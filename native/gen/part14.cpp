#include "game.hpp"
// ringed 7411
Value f8(Value p_7490, double x_7491, double y_7492, double r_7493, double f3_7494, Value c2_7495, Value hot3_7496) { Globals& G = *now_; 
Value a2_7497 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_154, undefined, t105, uint32_t(1)); }); Value b_7498 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_154, undefined, t106, uint32_t(1)); }); Value q2_7499 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7494)}; call(G.clamp3_152, undefined, t109, uint32_t(1)); })}; call(G.mix2_153, undefined, t108, uint32_t(3)); })}; call(G.rad_154, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7490; ({ const Value t111[] = {Value(x_7491), Value(y_7492), Value((r_7493 - 0.35)), Value(0.55), TX(22), a2_7497, b_7498}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7494 > 0.003)) {
(void)({ const Value t112 = p_7490; ({ const Value t113[] = {Value(x_7491), Value(y_7492), Value((r_7493 - 0.35)), Value(0.55), c2_7495, a2_7497, q2_7499}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C6_7500 = std::cos(num(q2_7499)); double s2_7501 = std::sin(num(q2_7499));
(void)({ const Value t114 = p_7490; ({ const Value t115[] = {hot3_7496, Value(0.5), Value((x_7491 + (C6_7500 * (r_7493 - 1.7)))), Value((y_7492 + (s2_7501 * (r_7493 - 1.7)))), Value((x_7491 + (C6_7500 * r_7493))), Value((y_7492 + (s2_7501 * r_7493)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// function 12283
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8998 = c.fn->held_()[0];  Value p_9032 = c[0]; Value e_9033 = c[1]; 
return ({ const Value t2546 = c2_8998; const Value t2547 = element(t2546, (truthy(e_9033) ? TX(106) : TX(107))); ({ const Value t2548[] = {({ const Value t2549[] = {element(p_9032, 0.0), element(p_9032, 3.0), Value(0.62)}; call(G.mix3_225, undefined, t2549, uint32_t(3)); }), ({ const Value t2550[] = {element(p_9032, 1.0), element(p_9032, 4.0), Value(0.62)}; call(G.mix3_225, undefined, t2550, uint32_t(3)); })}; call(t2547, t2546, t2548, uint32_t(2)); }); });
}
// form2 14882
Value f257(Value l_9455, Value q2_9456, Value c2_9397, Value at15_9449) { 
(void)({ const Value t3578 = c2_9397; invoke(t3578, NM(174), SITE(2311), nullptr, uint32_t(0)); });
for (Walk t3579(l_9455); t3579.next();) { Value p_9457 = t3579.now();
(void)({ const Value t3580 = c2_9397; ({ Arr* t3581 = array(1); spread(t3581, ({ Arr* t3582 = array(1); spread(t3582, p_9457); const Value t3582r = call(at15_9449, undefined, t3582->a, uint32_t(t3582->n)); keep(t3582); t3582r; })); const Value t3581r = invoke(t3580, NM(180), SITE(2312), t3581->a, uint32_t(t3581->n)); keep(t3581); t3581r; }); });
}
(void)({ const Value t3583 = c2_9397; invoke(t3583, NM(179), SITE(2313), nullptr, uint32_t(0)); });
(void)({ const Value t3584 = q2_9456; set(c2_9397, NM(25), t3584, SITE(2314)); t3584; });
(void)({ const Value t3585 = c2_9397; invoke(t3585, NM(176), SITE(2315), nullptr, uint32_t(0)); });
return undefined;
}
// function 19810
Value w310(const Call& c) { (void)c;     Value q2_9882 = c[0]; 
return Value((((equal(get(q2_9882, NM(56), SITE(2847)), TX(47)) || equal(get(q2_9882, NM(56), SITE(2848)), TX(60))) || equal(get(q2_9882, NM(56), SITE(2849)), TX(48))) || equal(get(q2_9882, NM(56), SITE(2850)), TX(195))));
}
// run9 19909
double f316(Value h4_10030, Value V4_10026, Value R4_9952) { 
return Jmax(900.0, ({ double t4958 = (1.5 * std::fabs((num(h4_10030) - num(V4_10026)))); (t4958 / ((num(get(R4_9952, NM(303), SITE(3154))) / 100.0) * 0.7)); }));
}
// kind3 19836
Value f378(Value j_10287, Box* JOURNEYS_9887, Box* seed2_9883) { 
Value n3_10288 = lengthOf(JOURNEYS_9887->v, SITE(3336)); double b_10289 = std::floor((num(j_10287) / num(n3_10288))); Value l_10290 = f376(b_10289, JOURNEYS_9887, seed2_9883); Value last4_10291 = ({ Value t5231 = f376((b_10289 - 1.0), JOURNEYS_9887, seed2_9883); element(t5231, (num(n3_10288) - 1.0)); });
if ((less(n3_10288, Value(2.0), 1) && equal(element(l_10290, 0.0), last4_10291))) {
(void)({ const Value t5232 = listed({element(l_10290, 1.0), element(l_10290, 0.0)}); const Value t5233 = listOf(t5232); ({ const Value t5234 = element(t5233, 0.0); put(l_10290, Value(0.0), t5234); t5234; }); ({ const Value t5235 = element(t5233, 1.0); put(l_10290, Value(1.0), t5235); t5235; }); t5232; });
}
return element(l_10290, (num(j_10287) - (b_10289 * num(n3_10288))));
}
// headingAt 19893
double f415(Value c2_10370, Box* seed2_9883) { Globals& G = *now_; 
return ({ double t5363 = (270.0 * G.RAD2_760); (t5363 + ({ double t5362 = ((num(({ const Value t5361[] = {seed2_9883->v, Value(41.0), get(c2_10370, NM(371), SITE(3423)), get(c2_10370, NM(135), SITE(3424))}; call(G.hash_228, undefined, t5361, uint32_t(4)); })) - 0.5) * 100.0); (t5362 * G.RAD2_760); })); });
}
// across3 20280
Value f423(Value s2_10389, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919, Box* land2_9885, Box* REG_9886) { Globals& G = *now_; 
Value c2_10390 = f417(s2_10389, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double x_10391 = (num(s2_10389) - num(get(c2_10390, NM(123), SITE(3450)))); Value l_10392 = get(c2_10390, NM(485), SITE(3451)); Value a2_10393 = ((x_10391 < 120.0) ? f422(f388(c2_10390, journeys9_9893, JOURNEYS_9887, seed2_9883), land2_9885, REG_9886, seed2_9883) : null); Value b_10394 = (((num(get(c2_10390, NM(75), SITE(3452))) - num(s2_10389)) < 120.0) ? f422(f387(c2_10390, journeys9_9893, JOURNEYS_9887, seed2_9883), land2_9885, REG_9886, seed2_9883) : null);
if (truthy(({ const Value t5377 = a2_10393; !truthy(t5377) ? t5377 : Value(!equal(a2_10393, get(element(l_10392, 0.0), NM(49), SITE(3453)))); }))) {
{
Value h4_10398 = ({ const Value t5378[] = {a2_10393, get(element(l_10392, 0.0), NM(49), SITE(3454))}; call(G.taper_254, undefined, t5378, uint32_t(2)); });
if (less(Value(x_10391), h4_10398, 0)) {
return ({ const Value t5379[] = {element(G.SHAPES_236, a2_10393), ({ Value t5380 = G.SHAPES_236; element(t5380, get(element(l_10392, 0.0), NM(49), SITE(3455))); }), Value((0.5 + (0.5 * num(({ const Value t5381[] = {Value((x_10391 / num(h4_10398)))}; call(G.S2_226, undefined, t5381, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5379, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5384 = b_10394; !truthy(t5384) ? t5384 : Value(!equal(b_10394, get(({ const Value t5382 = l_10392; ({ const Value t5383[] = {Value((-1.0))}; invoke(t5382, NM(53), SITE(3456), t5383, uint32_t(1)); }); }), NM(49), SITE(3457)))); }))) {
{
Value h4_10399 = ({ const Value t5385[] = {b_10394, get(({ const Value t5386 = l_10392; ({ const Value t5387[] = {Value((-1.0))}; invoke(t5386, NM(53), SITE(3458), t5387, uint32_t(1)); }); }), NM(49), SITE(3459))}; call(G.taper_254, undefined, t5385, uint32_t(2)); }); double d_10400 = (num(get(c2_10390, NM(75), SITE(3460))) - num(s2_10389));
if (less(Value(d_10400), h4_10399, 0)) {
return ({ const Value t5388[] = {({ Value t5391 = G.SHAPES_236; element(t5391, get(({ const Value t5389 = l_10392; ({ const Value t5390[] = {Value((-1.0))}; invoke(t5389, NM(53), SITE(3461), t5390, uint32_t(1)); }); }), NM(49), SITE(3462))); }), element(G.SHAPES_236, b_10394), Value((0.5 - (0.5 * num(({ const Value t5392[] = {Value((d_10400 / num(h4_10399)))}; call(G.S2_226, undefined, t5392, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5388, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10392, SITE(3463)), Value(1.0))) {
return ({ Value t5393 = G.SHAPES_236; element(t5393, get(element(l_10392, 0.0), NM(49), SITE(3464))); });
}
double i_10395 = (num(lengthOf(l_10392, SITE(3465))) - 1.0);
while (((i_10395 > 0.0) && less(get(element(l_10392, i_10395), NM(7), SITE(3466)), Value(x_10391), 1))) {
(i_10395 = (i_10395 - 1.0));
}
Value now4_10396 = element(l_10392, i_10395); Value q2_10397 = element(l_10392, (i_10395 + 1.0));
if (truthy(i_10395)) {
{
Value h4_10401 = ({ const Value t5394[] = {get(element(l_10392, (i_10395 - 1.0)), NM(49), SITE(3467)), get(now4_10396, NM(49), SITE(3468))}; call(G.taper_254, undefined, t5394, uint32_t(2)); });
if (less(Value((x_10391 - num(get(now4_10396, NM(7), SITE(3469))))), h4_10401, 0)) {
return ({ const Value t5395[] = {({ Value t5396 = G.SHAPES_236; element(t5396, get(element(l_10392, (i_10395 - 1.0)), NM(49), SITE(3470))); }), ({ Value t5397 = G.SHAPES_236; element(t5397, get(now4_10396, NM(49), SITE(3471))); }), Value((0.5 + (0.5 * num(({ const Value t5398[] = {Value(((x_10391 - num(get(now4_10396, NM(7), SITE(3472)))) / num(h4_10401)))}; call(G.S2_226, undefined, t5398, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5395, uint32_t(3)); });
}
}
}
if (truthy(q2_10397)) {
{
Value h4_10402 = ({ const Value t5399[] = {get(now4_10396, NM(49), SITE(3473)), get(q2_10397, NM(49), SITE(3474))}; call(G.taper_254, undefined, t5399, uint32_t(2)); });
if (less(Value((num(get(q2_10397, NM(7), SITE(3475))) - x_10391)), h4_10402, 0)) {
return ({ const Value t5400[] = {({ Value t5401 = G.SHAPES_236; element(t5401, get(now4_10396, NM(49), SITE(3476))); }), ({ Value t5402 = G.SHAPES_236; element(t5402, get(q2_10397, NM(49), SITE(3477))); }), Value((0.5 - (0.5 * num(({ const Value t5403[] = {Value(((num(get(q2_10397, NM(7), SITE(3478))) - x_10391) / num(h4_10402)))}; call(G.S2_226, undefined, t5403, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5400, uint32_t(3)); });
}
}
}
return ({ Value t5404 = G.SHAPES_236; element(t5404, get(now4_10396, NM(49), SITE(3479))); });
}
Value w423(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_9885 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f423(c[0], find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919, land2_9885, REG_9886)); }
// at15 21238
Value f491(Value x_10851, Value s2_10831, Value dir_10832, Value mid5_10835) { 
return add(s2_10831, Value((num(dir_10832) * (num(x_10851) - num(mid5_10835)))));
}
// stonesIn 22403
Value f523(Value w_11119, Value a2_11120, Value b_11121) { 
Value l_11122 = Value(array());
if (!equal(get(get(w_11119, NM(78), SITE(4724)), NM(49), SITE(4725)), TX(74))) {
return l_11122;
}
{ double k_11123 = std::ceil((num(a2_11120) / 1000.0));
for (; less(Value((k_11123 * 1000.0)), b_11121, 0); (k_11123 = (k_11123 + 1.0))) {
{
double s2_11124 = (k_11123 * 1000.0);
if (truthy(({ const Value t6946 = get(({ Value t6941 = get(get(w_11119, NM(78), SITE(4726)), NM(408), SITE(4727)); element(t6941, get(({ const Value t6939 = w_11119; ({ const Value t6940[] = {Value(s2_11124)}; invoke(t6939, NM(112), SITE(4728), t6940, uint32_t(1)); }); }), NM(114), SITE(4729))); }), NM(124), SITE(4730)); truthy(t6946) ? t6946 : ({ const Value t6944 = ({ const Value t6942 = w_11119; ({ const Value t6943[] = {Value((s2_11124 - 110.0)), Value((s2_11124 + 110.0))}; invoke(t6942, NM(74), SITE(4731), t6943, uint32_t(2)); }); }); ({ const Value t6945[] = {Value(function(w524, "", 1, {Value(s2_11124)}, 2))}; invoke(t6944, NM(55), SITE(4732), t6945, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t6947 = l_11122; ({ const Value t6948[] = {made(SHAPE(91), {TX(356), Value(s2_11124), Value(Jmod(std::fabs(k_11123), 1000.0))})}; invoke(t6947, NM(2), SITE(4733), t6948, uint32_t(1)); }); });
}
} }
return l_11122;
}
// bubble 26615
Value w576(const Call& c) { Globals& G = *now_; (void)c;     Value K_11533 = c[0]; const Value t7904 = listOf(c[1]); Value X_11534 = element(t7904, 0.0); Value Y_11535 = element(t7904, 1.0); Value R4_11536 = c[2]; Value col_11537 = c[3]; Value n3_11538 = c[4]; Value dark5_11539 = c[5]; 
const Value t7905 = K_11533; needObject(t7905); Value c2_11540 = get(t7905, NM(154), SITE(5446)); Value w_11541 = get(t7905, NM(4), SITE(5447)); bool big3_11542 = less(w_11541, Value(0.11), 0);
(void)({ const Value t7906 = c2_11540; invoke(t7906, NM(174), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const Value t7907 = c2_11540; ({ const Value t7908[] = {Value((num(X_11534) - (num(R4_11536) * 0.62))), Value((num(Y_11535) - (num(R4_11536) * 0.86)))}; invoke(t7907, NM(181), SITE(5449), t7908, uint32_t(2)); }); });
(void)({ const Value t7909 = c2_11540; ({ const Value t7910[] = {add(X_11534, Value((num(R4_11536) * 0.56))), Value((num(Y_11535) - (num(R4_11536) * 0.9)))}; invoke(t7909, NM(180), SITE(5450), t7910, uint32_t(2)); }); });
(void)({ const Value t7911 = col_11537; set(c2_11540, NM(173), t7911, SITE(5451)); t7911; });
(void)({ const Value t7913 = ({ const Value t7912[] = {Value(0.05), Value((1.1 * num(w_11541)))}; call(G.max2_1009, undefined, t7912, uint32_t(2)); }); set(c2_11540, NM(177), t7913, SITE(5452)); t7913; });
(void)({ const Value t7914 = c2_11540; invoke(t7914, NM(178), SITE(5453), nullptr, uint32_t(0)); });
(void)({ const Value t7915 = c2_11540; invoke(t7915, NM(174), SITE(5454), nullptr, uint32_t(0)); });
(void)({ const Value t7916 = c2_11540; ({ const Value t7917[] = {X_11534, Y_11535, R4_11536, Value(0.0), Value(G.TAU15_1005)}; invoke(t7916, NM(190), SITE(5455), t7917, uint32_t(5)); }); });
(void)({ const Value t7920 = (truthy(dark5_11539) ? TX(365) : glue({TX(89), Value(double(i32((178.0 + (77.0 * num(n3_11538)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_11538)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_11538)))) | i32(0.0))), TX(1), ({ const Value t7918 = Value((0.15 + (0.16 * num(n3_11538)))); ({ const Value t7919[] = {Value(3.0)}; invoke(t7918, NM(189), SITE(5456), t7919, uint32_t(1)); }); }), TX(21)})); set(c2_11540, NM(25), t7920, SITE(5457)); t7920; });
(void)({ const Value t7921 = c2_11540; invoke(t7921, NM(176), SITE(5458), nullptr, uint32_t(0)); });
(void)({ const Value t7922 = TX(366); set(c2_11540, NM(173), t7922, SITE(5459)); t7922; });
(void)({ const Value t7924 = ({ const Value t7923[] = {Value(0.011), Value((0.8 * num(w_11541)))}; call(G.max2_1009, undefined, t7923, uint32_t(2)); }); set(c2_11540, NM(177), t7924, SITE(5460)); t7924; });
(void)({ const Value t7925 = c2_11540; invoke(t7925, NM(178), SITE(5461), nullptr, uint32_t(0)); });
if (big3_11542) {
{
(void)({ const Value t7926 = c2_11540; invoke(t7926, NM(174), SITE(5462), nullptr, uint32_t(0)); });
(void)({ const Value t7927 = c2_11540; ({ const Value t7928[] = {X_11534, Y_11535, Value((num(R4_11536) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7927, NM(190), SITE(5463), t7928, uint32_t(5)); }); });
(void)({ const Value t7929 = TX(367); set(c2_11540, NM(173), t7929, SITE(5464)); t7929; });
(void)({ const Value t7931 = ({ const Value t7930[] = {Value(0.018), Value((0.9 * num(w_11541)))}; call(G.max2_1009, undefined, t7930, uint32_t(2)); }); set(c2_11540, NM(177), t7931, SITE(5465)); t7931; });
(void)({ const Value t7932 = c2_11540; invoke(t7932, NM(178), SITE(5466), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rag 27014
Value w612(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value o_11578 = c.fn->held_()[4];   
return ({ const Value t8356[] = {listed({listed({Value((num(x_11580) - 0.02)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.1)), add(y_11581, Value(0.04))}), listed({add(x_11580, Value(0.08)), Value((num(y_11581) - 0.1))}), listed({Value((num(x_11580) - 0.03)), Value((num(y_11581) - 0.08))})}), ({ const Value t8357[] = {({ const Value t8358 = get(o_11578, NM(165), SITE(5724)); truthy(t8358) ? t8358 : TX(415); })}; call(tint4_11572, undefined, t8357, uint32_t(1)); })}; call(area5_11575, undefined, t8356, uint32_t(2)); });
}
// fowl 28692
Value f716(Value c2_12021, Value name_12022, Value x_12023, Value y_12024, Value m0_12025, Value o_12026) { Globals& G = *now_; if (missing(o_12026)) o_12026 = Value(object()); 
Value q2_12027 = element(G.FOWL_1077, name_12022); double m3_12028 = (num(m0_12025) * num(({ const Value t10244 = get(o_12026, NM(158), SITE(6790)); truthy(t10244) ? t10244 : Value(1.0); }))); Value chick_12029 = ({ const bool t10246 = less(({ const Value t10245 = get(o_12026, NM(158), SITE(6791)); truthy(t10245) ? t10245 : Value(1.0); }), Value(0.5), 0); !t10246 ? Value(t10246) : get(q2_12027, NM(839), SITE(6792)); }); Value H6_12030 = ({ Value t10247 = element(get(q2_12027, NM(197), SITE(6793)), 1.0); add(t10247, element(get(q2_12027, NM(197), SITE(6794)), 2.0)); }); double px3_12031 = (num(H6_12030) * m3_12028); Value id_12032 = ({ const Value t10248[] = {o_12026}; call(G.seedOf_1068, undefined, t10248, uint32_t(1)); }); Value T5_12033 = ({ const Value t10249 = get(o_12026, NM(148), SITE(6795)); !t10249.none() ? t10249 : Value(0.0); }); bool fine_12034 = (px3_12031 > 9.0); bool near13_12035 = (px3_12031 > 17.0); bool close3_12036 = (px3_12031 > 34.0); double lw_12037 = (num(({ const Value t10250 = get(o_12026, NM(4), SITE(6796)); truthy(t10250) ? t10250 : Value(0.8); })) / m3_12028); Value line8_12038 = ({ const Value t10251 = get(o_12026, NM(48), SITE(6797)); truthy(t10251) ? t10251 : G.INK2_1074; }); Value w_12039 = ({ const Value t10252[] = {({ const Value t10253 = get(o_12026, NM(608), SITE(6798)); truthy(t10253) ? t10253 : Value(0.0); })}; call(G.clamp4_224, undefined, t10252, uint32_t(1)); }); Value fly3_12040 = ({ const Value t10254[] = {w_12039, Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t10254, uint32_t(3)); }); bool step4_12041 = (({ Value t10255 = get(o_12026, NM(136), SITE(6799)); !equal(t10255, ({ 0.0; undefined; })); }) && less(w_12039, Value(0.3), 0)); Value sexy_12042 = ({ const Value t10256[] = {id_12032, Value(71.0)}; call(G.hash_228, undefined, t10256, uint32_t(2)); });
Value suit2_12043 = get(o_12026, NM(671), SITE(6800)); Value coat3_12044 = ({ const Value t10264 = ({ const Value t10259 = ({ const Value t10258 = ({ const bool t10257 = !truthy(suit2_12043); !t10257 ? Value(t10257) : get(o_12026, NM(306), SITE(6801)); }); !truthy(t10258) ? t10258 : Value(!truthy(chick_12029)); }); !truthy(t10259) ? t10259 : Value(!truthy(get(o_12026, NM(785), SITE(6802)))); }); !truthy(t10264) ? t10264 : ({ Value t10263 = get(q2_12027, NM(840), SITE(6803)); element(t10263, ({ const Value t10260[] = {Value(({ Value t10262 = ({ const Value t10261[] = {id_12032, Value(41.0)}; call(G.hash_228, undefined, t10261, uint32_t(2)); }); (num(t10262) * num(lengthOf(get(q2_12027, NM(840), SITE(6804)), SITE(6805)))); }))}; call(G.floor_1036, undefined, t10260, uint32_t(1)); })); }); }); Value C6_12045 = (truthy(chick_12029) ? listed({({ const Value t10265 = get(o_12026, NM(176), SITE(6806)); truthy(t10265) ? t10265 : TX(575); }), TX(576), TX(577), ({ const Value t10266 = get(o_12026, NM(176), SITE(6807)); truthy(t10266) ? t10266 : TX(575); })}) : (truthy(coat3_12044) ? ({ const Value t10267 = coat3_12044; ({ const Value t10268[] = {Value(function(w717, "", 1, {o_12026}, 2))}; invoke(t10267, NM(16), SITE(6808), t10268, uint32_t(1)); }); }) : (truthy(({ const Value t10275 = suit2_12043; truthy(t10275) ? t10275 : ({ const bool t10274 = less(lengthOf(get(q2_12027, NM(840), SITE(6816)), SITE(6817)), Value(1.0), 1); !t10274 ? Value(t10274) : get(o_12026, NM(176), SITE(6818)); }); })) ? listed({get(o_12026, NM(176), SITE(6809)), ({ const Value t10269[] = {get(o_12026, NM(176), SITE(6810)), TX(578), Value(0.22)}; call(G.blend3_1042, undefined, t10269, uint32_t(3)); }), ({ const Value t10270[] = {get(o_12026, NM(176), SITE(6811)), TX(578), Value(0.6)}; call(G.blend3_1042, undefined, t10270, uint32_t(3)); }), ({ const Value t10271 = get(o_12026, NM(570), SITE(6812)); truthy(t10271) ? t10271 : get(o_12026, NM(176), SITE(6813)); })}) : ({ const Value t10272 = element(get(q2_12027, NM(840), SITE(6814)), 0.0); ({ const Value t10273[] = {Value(function(w718, "", 1, {o_12026}, 2))}; invoke(t10272, NM(16), SITE(6815), t10273, uint32_t(1)); }); })))); Value base10_12047 = element(C6_12045, 0.0); Value back5_12048 = element(C6_12045, 1.0); Value tipc_12049 = element(C6_12045, 2.0); Value headc_12050 = element(C6_12045, 3.0); Value breast_12051 = ({ const Value t10276 = element(C6_12045, 4.0); truthy(t10276) ? t10276 : element(C6_12045, 0.0); }); Value out10_12052 = ({ const Value t10277[] = {base10_12047, TX(486), Value(0.8)}; call(G.blend3_1042, undefined, t10277, uint32_t(3)); });
const Value t10278 = listOf(get(q2_12027, NM(121), SITE(6819))); Value bx2_12053 = element(t10278, 0.0); Value by0_12054 = element(t10278, 1.0); Value a2_12055 = element(t10278, 2.0); Value b_12056 = element(t10278, 3.0); Value tilt0_12057 = element(t10278, 4.0); double crouch_12058 = (({ Value t10280 = ({ const Value t10279 = get(o_12026, NM(664), SITE(6820)); truthy(t10279) ? t10279 : Value(0.0); }); (num(t10280) * num(element(get(q2_12027, NM(573), SITE(6821)), 1.0))); }) * 0.5); Value flare_12059 = ({ const Value t10281 = get(o_12026, NM(841), SITE(6822)); truthy(t10281) ? t10281 : Value(0.0); }); double by3_12060 = ({ double t10284 = (num(by0_12054) - crouch_12058); (t10284 + (step4_12041 ? ((num(({ const Value t10282[] = {({ const Value t10283[] = {get(o_12026, NM(136), SITE(6823))}; call(G.sin3_1028, undefined, t10283, uint32_t(1)); })}; call(G.abs2_1032, undefined, t10282, uint32_t(1)); })) * 0.012) * num(H6_12030)) : 0.0)); }); Value tilt2_12061 = ({ Value t10290 = ({ Value t10287 = ({ const Value t10285[] = {tilt0_12057, Value((0.04 + (num(({ const Value t10286 = get(o_12026, NM(842), SITE(6824)); truthy(t10286) ? t10286 : Value(0.0); })) * 0.35))), fly3_12040}; call(G.mix3_225, undefined, t10285, uint32_t(3)); }); add(t10287, Value((num(flare_12059) * 0.85))); }); add(t10290, Value((truthy(({ const bool t10289 = step4_12041; !t10289 ? Value(t10289) : get(q2_12027, NM(843), SITE(6826)); })) ? (0.05 * num(({ const Value t10288[] = {get(o_12026, NM(136), SITE(6825))}; call(G.sin3_1028, undefined, t10288, uint32_t(1)); }))) : 0.0))); }); Value ct_12062 = ({ const Value t10291[] = {tilt2_12061}; call(G.cos3_1029, undefined, t10291, uint32_t(1)); }); Value st4_12063 = ({ const Value t10292[] = {tilt2_12061}; call(G.sin3_1028, undefined, t10292, uint32_t(1)); }); Value legs_12065 = ({ const Value t10293 = get(o_12026, NM(92), SITE(6827)); !t10293.none() ? t10293 : Value((less(w_12039, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_12066 = ({ const Value t10294[] = {({ const Value t10295 = get(o_12026, NM(790), SITE(6828)); truthy(t10295) ? t10295 : Value(0.0); })}; call(G.clamp4_224, undefined, t10294, uint32_t(1)); }); Value jerk_12067 = ((((near13_12035 && !step4_12041) && !truthy(eat_12066)) && !truthy(w_12039)) ? ({ const Value t10296[] = {id_12032, ({ const Value t10297[] = {Value(({ double t10298 = (num(T5_12033) * 0.9); (t10298 + (num(id_12032) * 0.3)); }))}; call(G.floor_1036, undefined, t10297, uint32_t(1)); }), Value(72.0)}; call(G.hash_228, undefined, t10296, uint32_t(3)); }) : Value(0.5)); double bob_12068 = (truthy(({ const bool t10303 = step4_12041; !t10303 ? Value(t10303) : get(q2_12027, NM(167), SITE(6830)); })) ? ({ double t10302 = (0.035 * num(H6_12030)); (t10302 * num(({ const Value t10299 = Value(function(w721, "", 1, {}, 2)); ({ const Value t10300[] = {Value(Jmod(({ Value t10301 = get(o_12026, NM(136), SITE(6829)); (num(t10301) / num(G.PI4_1037)); }), 1.0))}; call(t10299, undefined, t10300, uint32_t(1)); }); }))); }) : 0.0); double pick7_12069 = (truthy(eat_12066) ? (0.5 + (0.5 * num(({ const Value t10304[] = {add(Value((num(T5_12033) * 9.0)), id_12032)}; call(G.sin3_1028, undefined, t10304, uint32_t(1)); })))) : 0.0); Value preen_12070 = ((((near13_12035 && !step4_12041) && !truthy(eat_12066)) && !truthy(w_12039)) ? ({ const Value t10305[] = {T5_12033, id_12032, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1067, undefined, t10305, uint32_t(8)); }) : Value(0.0));
Value hx7_12071 = add(element(get(q2_12027, NM(197), SITE(6831)), 0.0), Value(bob_12068)); Value hy2_12072 = Value((num(element(get(q2_12027, NM(197), SITE(6832)), 1.0)) - crouch_12058)); Value ha_12073 = Value(((num(jerk_12067) - 0.5) * 0.3));
const Value t10307 = listOf(({ Value t10306 = element(get(q2_12027, NM(844), SITE(6833)), 0.0); f720(t10306, element(get(q2_12027, NM(844), SITE(6834)), 1.0), bx2_12053, ct_12062, st4_12063, by3_12060); })); Value fx2_12074 = element(t10307, 0.0); Value fy2_12075 = element(t10307, 1.0);
(void)(hx7_12071 = ({ const Value t10308[] = {hx7_12071, fx2_12074, fly3_12040}; call(G.mix3_225, undefined, t10308, uint32_t(3)); }));
(void)(hy2_12072 = ({ const Value t10309[] = {hy2_12072, fy2_12075, fly3_12040}; call(G.mix3_225, undefined, t10309, uint32_t(3)); }));
(void)(ha_12073 = ({ const Value t10310[] = {ha_12073, Value(({ double t10311 = (num(tilt2_12061) * 0.3); (t10311 + (truthy(flare_12059) ? ((-0.35) * num(flare_12059)) : 0.0)); })), fly3_12040}; call(G.mix3_225, undefined, t10310, uint32_t(3)); }));
if (truthy(eat_12066)) {
{
(void)(hx7_12071 = ({ const Value t10312[] = {hx7_12071, ({ Value t10314 = ({ Value t10313 = add(bx2_12053, Value((num(a2_12055) * 0.75))); add(t10313, Value((num(element(get(q2_12027, NM(845), SITE(6835)), 0.0)) * 0.4))); }); add(t10314, Value((0.1 * num(H6_12030)))); }), eat_12066}; call(G.mix3_225, undefined, t10312, uint32_t(3)); }));
(void)(hy2_12072 = ({ const Value t10315[] = {hy2_12072, Value(({ double t10317 = ({ double t10316 = (num(element(get(q2_12027, NM(845), SITE(6836)), 0.0)) * 0.8); (t10316 + (num(element(get(q2_12027, NM(197), SITE(6837)), 2.0)) * 0.6)); }); (t10317 + ((0.1 * num(H6_12030)) * (1.0 - pick7_12069))); })), eat_12066}; call(G.mix3_225, undefined, t10315, uint32_t(3)); }));
(void)(ha_12073 = ({ const Value t10318[] = {ha_12073, Value((-1.15)), eat_12066}; call(G.mix3_225, undefined, t10318, uint32_t(3)); }));
}
}
if (truthy(preen_12070)) {
{
(void)(hx7_12071 = ({ const Value t10319[] = {hx7_12071, add(bx2_12053, Value((num(a2_12055) * 0.15))), preen_12070}; call(G.mix3_225, undefined, t10319, uint32_t(3)); }));
(void)(hy2_12072 = ({ const Value t10320[] = {hy2_12072, Value((by3_12060 + (num(b_12056) * 1.35))), preen_12070}; call(G.mix3_225, undefined, t10320, uint32_t(3)); }));
(void)(ha_12073 = ({ const Value t10321[] = {ha_12073, Value((-0.7)), preen_12070}; call(G.mix3_225, undefined, t10321, uint32_t(3)); }));
}
}
double turned3_12076 = (less(preen_12070, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t10322 = c2_12021; invoke(t10322, NM(31), SITE(6838), nullptr, uint32_t(0)); });
(void)({ const Value t10323 = c2_12021; ({ const Value t10324[] = {x_12023, y_12024}; invoke(t10323, NM(195), SITE(6839), t10324, uint32_t(2)); }); });
if (truthy(get(o_12026, NM(184), SITE(6840)))) {
(void)({ const Value t10325 = c2_12021; ({ const Value t10326[] = {Value((-num(get(o_12026, NM(184), SITE(6841)))))}; invoke(t10325, NM(583), SITE(6842), t10326, uint32_t(1)); }); });
}
(void)({ const Value t10327 = c2_12021; ({ const Value t10328[] = {Value((num(({ const Value t10329 = get(o_12026, NM(139), SITE(6843)); truthy(t10329) ? t10329 : Value(1.0); })) * m3_12028)), Value((-m3_12028))}; invoke(t10327, NM(170), SITE(6844), t10328, uint32_t(2)); }); });
(void)({ const Value t10331 = ({ const Value t10330 = TX(86); set(c2_12021, NM(172), t10330, SITE(6845)); t10330; }); set(c2_12021, NM(171), t10331, SITE(6846)); t10331; });
Value al_12077 = get(c2_12021, NM(45), SITE(6847));
if (truthy(({ const bool t10332 = step4_12041; !t10332 ? Value(t10332) : get(q2_12027, NM(846), SITE(6848)); }))) {
(void)({ const Value t10333 = c2_12021; ({ const Value t10334[] = {Value(0.0), Value((0.035 * num(({ const Value t10335[] = {({ const Value t10336[] = {get(o_12026, NM(136), SITE(6849))}; call(G.sin3_1028, undefined, t10336, uint32_t(1)); })}; call(G.abs2_1032, undefined, t10335, uint32_t(1)); }))))}; invoke(t10333, NM(195), SITE(6850), t10334, uint32_t(2)); }); });
}
const Value t10337 = listOf(get(q2_12027, NM(573), SITE(6851))); Value lx2_12079 = element(t10337, 0.0); Value heel_12080 = element(t10337, 1.0); Value lt_12081 = element(t10337, 2.0); Value lcol_12082 = element(t10337, 3.0); double hipY_12083 = (num(by0_12054) - (num(b_12056) * 0.55)); Value LEG_12084 = (truthy(suit2_12043) ? get(suit2_12043, NM(804), SITE(6852)) : (truthy(chick_12029) ? TX(579) : f719(lcol_12082, o_12026)));
double L3_12086 = ((num(get(q2_12027, NM(183), SITE(6853))) / 2.0) * 0.9); Value f3_12087 = ({ const Value t10338 = get(o_12026, NM(847), SITE(6854)); truthy(t10338) ? t10338 : Value(0.0); }); Value amp_12088 = ({ const Value t10339 = get(o_12026, NM(492), SITE(6855)); !t10339.none() ? t10339 : Value(0.9); }); double rise_12089 = (less(({ const Value t10341[] = {f3_12087}; call(G.cos3_1029, undefined, t10341, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t10340[] = {f3_12087}; call(G.cos3_1029, undefined, t10340, uint32_t(1)); }))) * num(amp_12088))) : 1.0); Value ph1_12090 = ({ const Value t10342[] = {({ Value t10345 = ({ const Value t10343 = get(q2_12027, NM(848), SITE(6856)); truthy(t10343) ? t10343 : Value(0.1); }); add(t10345, Value((num(amp_12088) * (0.12 + (0.85 * num(({ const Value t10344[] = {f3_12087}; call(G.sin3_1028, undefined, t10344, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t10346[] = {f3_12087}; call(G.sin3_1028, undefined, t10346, uint32_t(1)); }))))), flare_12059}; call(G.mix3_225, undefined, t10342, uint32_t(3)); }); Value ph2_12091 = ({ const Value t10347[] = {Value(({ double t10350 = (num(({ const Value t10348 = get(q2_12027, NM(848), SITE(6857)); truthy(t10348) ? t10348 : Value(0.05); })) * 1.2); (t10350 + (num(amp_12088) * (0.05 + (0.95 * num(({ const Value t10349[] = {Value((num(f3_12087) - 0.75))}; call(G.sin3_1028, undefined, t10349, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t10351[] = {Value((num(f3_12087) - 0.9))}; call(G.sin3_1028, undefined, t10351, uint32_t(1)); }))))), flare_12059}; call(G.mix3_225, undefined, t10347, uint32_t(3)); }); Value S110_12092 = ({ double t10352 = (num(a2_12055) * 0.5); f720(Value(t10352), Value((num(b_12056) * 0.45)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value S210_12093 = ({ double t10353 = ((-num(a2_12055)) * 0.5); f720(Value(t10353), Value((num(b_12056) * 0.3)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value F6_12094 = ({ double t10354 = ((-num(a2_12055)) * 1.12); f720(Value(t10354), Value((num(b_12056) * 0.1)), bx2_12053, ct_12062, st4_12063, by3_12060); });


if (less(w_12039, Value(0.02), 1)) {
(void)f724(true, L3_12086, rise_12089, S110_12092, a2_12055, flare_12059, ph1_12090, ph2_12091, w_12039, b_12056, F6_12094, q2_12027, S210_12093, c2_12021, near13_12035, back5_12048, fine_12034, tipc_12049, lw_12037, al_12077, line8_12038, o_12026);
}
(void)f723(true, lx2_12079, bx2_12053, b_12056, H6_12030, legs_12065, q2_12027, a2_12055, heel_12080, by3_12060, hipY_12083, step4_12041, o_12026, crouch_12058, LEG_12084, c2_12021, lt_12081, chick_12029, m3_12028, fine_12034, ct_12062, st4_12063);
(void)f725(q2_12027, flare_12059, fly3_12040, a2_12055, b_12056, w_12039, tilt2_12061, c2_12021, name_12022, base10_12047, tipc_12049, back5_12048, near13_12035, lw_12037, bx2_12053, ct_12062, st4_12063, by3_12060, fine_12034, al_12077, line8_12038);
(void)f723(false, lx2_12079, bx2_12053, b_12056, H6_12030, legs_12065, q2_12027, a2_12055, heel_12080, by3_12060, hipY_12083, step4_12041, o_12026, crouch_12058, LEG_12084, c2_12021, lt_12081, chick_12029, m3_12028, fine_12034, ct_12062, st4_12063);
Value N1_12097 = ({ double t10355 = (num(a2_12055) * 0.62); f720(Value(t10355), Value((num(b_12056) * 0.28)), bx2_12053, ct_12062, st4_12063, by3_12060); }); double hr_12098 = ({ Value t10356 = element(get(q2_12027, NM(197), SITE(6858)), 2.0); (num(t10356) * (truthy(chick_12029) ? 1.25 : 1.0)); }); Value ends4_12099 = listed({Value((num(hx7_12071) - ((hr_12098 * 0.3) * turned3_12076))), Value((num(hy2_12072) - (hr_12098 * 0.35)))});
(void)({ const Value t10357 = c2_12021; invoke(t10357, NM(174), SITE(6859), nullptr, uint32_t(0)); });
(void)f728(a2_12055, b_12056, c2_12021, bx2_12053, ct_12062, st4_12063, by3_12060);
(void)f726(q2_12027, eat_12066, fly3_12040, N1_12097, ends4_12099, H6_12030, c2_12021, a2_12055, b_12056, bx2_12053, ct_12062, st4_12063, by3_12060);
(void)({ const Value t10358 = c2_12021; ({ const Value t10359[] = {add(hx7_12071, Value(hr_12098)), hy2_12072}; invoke(t10358, NM(181), SITE(6860), t10359, uint32_t(2)); }); });
(void)({ const Value t10360 = c2_12021; ({ const Value t10361[] = {hx7_12071, hy2_12072, Value(hr_12098), Value(0.0), Value(G.TAU16_1027)}; invoke(t10360, NM(190), SITE(6861), t10361, uint32_t(5)); }); });
(void)f722(2.0, fine_12034, al_12077, c2_12021, line8_12038, lw_12037);
(void)({ const Value t10362 = c2_12021; invoke(t10362, NM(174), SITE(6862), nullptr, uint32_t(0)); });
(void)f728(a2_12055, b_12056, c2_12021, bx2_12053, ct_12062, st4_12063, by3_12060);
(void)({ const Value t10363 = breast_12051; set(c2_12021, NM(25), t10363, SITE(6863)); t10363; });
(void)({ const Value t10364 = c2_12021; invoke(t10364, NM(176), SITE(6864), nullptr, uint32_t(0)); });
(void)({ const Value t10365 = c2_12021; invoke(t10365, NM(174), SITE(6865), nullptr, uint32_t(0)); });
(void)f726(q2_12027, eat_12066, fly3_12040, N1_12097, ends4_12099, H6_12030, c2_12021, a2_12055, b_12056, bx2_12053, ct_12062, st4_12063, by3_12060);
(void)({ const Value t10367 = (truthy(get(q2_12027, NM(696), SITE(6867))) ? headc_12050 : (truthy(({ const Value t10366 = get(q2_12027, NM(849), SITE(6866)); truthy(t10366) ? t10366 : element(C6_12045, 4.0); })) ? headc_12050 : base10_12047)); set(c2_12021, NM(25), t10367, SITE(6868)); t10367; });
(void)({ const Value t10368 = c2_12021; invoke(t10368, NM(176), SITE(6869), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10369 = get(q2_12027, NM(696), SITE(6870)); !truthy(t10369) ? t10369 : Value(fine_12034); }))) {
{
(void)({ const Value t10370 = c2_12021; invoke(t10370, NM(174), SITE(6871), nullptr, uint32_t(0)); });
Value p_12172 = ({ double t10371 = (num(a2_12055) * 0.72); f720(Value(t10371), Value((num(b_12056) * 0.5)), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const Value t10372 = c2_12021; ({ const Value t10373[] = {element(p_12172, 0.0), element(p_12172, 1.0), Value((num(b_12056) * 0.42)), Value((num(b_12056) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_1027)}; invoke(t10372, NM(175), SITE(6872), t10373, uint32_t(7)); }); });
(void)({ const Value t10375 = (truthy(get(q2_12027, NM(777), SITE(6873))) ? base10_12047 : ({ const Value t10374[] = {back5_12048, TX(580), Value(0.15)}; call(G.blend3_1042, undefined, t10374, uint32_t(3)); })); set(c2_12021, NM(25), t10375, SITE(6874)); t10375; });
(void)({ const Value t10376 = c2_12021; invoke(t10376, NM(176), SITE(6875), nullptr, uint32_t(0)); });
}
}
if (fine_12034) {
{
Value G17_12173 = ({ const Value t10377 = c2_12021; ({ const Value t10378[] = {Value(0.0), add(Value(by3_12060), b_12056), Value(0.0), Value((by3_12060 - num(b_12056)))}; invoke(t10377, NM(280), SITE(6876), t10378, uint32_t(4)); }); });
(void)({ const Value t10379 = G17_12173; ({ const Value t10380[] = {Value(0.0), TX(572)}; invoke(t10379, NM(43), SITE(6877), t10380, uint32_t(2)); }); });
(void)({ const Value t10381 = G17_12173; ({ const Value t10382[] = {Value(0.5), TX(503)}; invoke(t10381, NM(43), SITE(6878), t10382, uint32_t(2)); }); });
(void)({ const Value t10383 = G17_12173; ({ const Value t10384[] = {Value(1.0), TX(504)}; invoke(t10383, NM(43), SITE(6879), t10384, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_12021; invoke(t10385, NM(174), SITE(6880), nullptr, uint32_t(0)); });
(void)f728(a2_12055, b_12056, c2_12021, bx2_12053, ct_12062, st4_12063, by3_12060);
(void)({ const Value t10386 = G17_12173; set(c2_12021, NM(25), t10386, SITE(6881)); t10386; });
(void)({ const Value t10387 = c2_12021; invoke(t10387, NM(176), SITE(6882), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10388 = get(q2_12027, NM(777), SITE(6883)); !truthy(t10388) ? t10388 : Value(!truthy(w_12039)); }))) {
{
(void)({ const Value t10389 = c2_12021; invoke(t10389, NM(174), SITE(6884), nullptr, uint32_t(0)); });
(void)({ const Value t10390 = c2_12021; ({ const Value t10391[] = {add(element(N1_12097, 0.0), Value(0.05)), add(element(N1_12097, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_1027)}; invoke(t10390, NM(175), SITE(6885), t10391, uint32_t(7)); }); });
(void)({ const Value t10392 = f719(TX(581), o_12026); set(c2_12021, NM(25), t10392, SITE(6886)); t10392; });
(void)({ const Value t10393 = c2_12021; invoke(t10393, NM(176), SITE(6887), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_12039, Value(0.45), 0)) {
{
double k_12174 = (1.0 - (num(w_12039) / 0.45)); Value s1_12175 = ({ double t10394 = (num(a2_12055) * 0.55); f720(Value(t10394), Value((num(b_12056) * 0.35)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value e_12176 = ({ double t10395 = ((-num(a2_12055)) * 1.18); f720(Value(t10395), Value(((-num(b_12056)) * 0.02)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value lo_12177 = ({ double t10396 = ((-num(a2_12055)) * 0.1); f720(Value(t10396), Value(((-num(b_12056)) * 0.62)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value hi_12178 = ({ double t10397 = ((-num(a2_12055)) * 0.1); f720(Value(t10397), Value((num(b_12056) * 0.98)), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const double t10398 = (num(al_12077) * k_12174); set(c2_12021, NM(45), Value(t10398), SITE(6888)); t10398; });
(void)({ const Value t10399 = c2_12021; invoke(t10399, NM(174), SITE(6889), nullptr, uint32_t(0)); });
(void)({ const Value t10400 = c2_12021; ({ Arr* t10401 = array(1); spread(t10401, s1_12175); const Value t10401r = invoke(t10400, NM(181), SITE(6890), t10401->a, uint32_t(t10401->n)); keep(t10401); t10401r; }); });
(void)({ const Value t10402[] = {c2_12021, element(hi_12178, 0.0), element(hi_12178, 1.0), e_12176}; call(G.curveTo_1078, undefined, t10402, uint32_t(4)); });
(void)({ const Value t10403[] = {c2_12021, element(lo_12177, 0.0), element(lo_12177, 1.0), s1_12175}; call(G.curveTo_1078, undefined, t10403, uint32_t(4)); });
(void)({ const Value t10404 = c2_12021; invoke(t10404, NM(179), SITE(6891), nullptr, uint32_t(0)); });
(void)({ const Value t10405 = back5_12048; set(c2_12021, NM(25), t10405, SITE(6892)); t10405; });
(void)({ const Value t10406 = c2_12021; invoke(t10406, NM(176), SITE(6893), nullptr, uint32_t(0)); });
if (fine_12034) {
{
(void)({ const Value t10407 = c2_12021; invoke(t10407, NM(31), SITE(6894), nullptr, uint32_t(0)); });
(void)({ const Value t10408 = c2_12021; invoke(t10408, NM(305), SITE(6895), nullptr, uint32_t(0)); });
Value d_12179 = f720(Value(((-num(a2_12055)) * 0.55)), Value(0.0), bx2_12053, ct_12062, st4_12063, by3_12060);
(void)({ const Value t10409 = c2_12021; invoke(t10409, NM(174), SITE(6896), nullptr, uint32_t(0)); });
(void)({ const Value t10410 = c2_12021; ({ Arr* t10411 = array(1); spread(t10411, d_12179); const Value t10411r = invoke(t10410, NM(181), SITE(6897), t10411->a, uint32_t(t10411->n)); keep(t10411); t10411r; }); });
(void)({ const Value t10412 = c2_12021; ({ Arr* t10413 = array(1); spread(t10413, ({ double t10414 = ((-num(a2_12055)) * 1.3); f720(Value(t10414), Value((num(b_12056) * 0.7)), bx2_12053, ct_12062, st4_12063, by3_12060); })); const Value t10413r = invoke(t10412, NM(180), SITE(6898), t10413->a, uint32_t(t10413->n)); keep(t10413); t10413r; }); });
(void)({ const Value t10415 = c2_12021; ({ Arr* t10416 = array(1); spread(t10416, ({ double t10417 = ((-num(a2_12055)) * 1.3); f720(Value(t10417), Value(((-num(b_12056)) * 0.7)), bx2_12053, ct_12062, st4_12063, by3_12060); })); const Value t10416r = invoke(t10415, NM(180), SITE(6899), t10416->a, uint32_t(t10416->n)); keep(t10416); t10416r; }); });
(void)({ const Value t10418 = c2_12021; invoke(t10418, NM(179), SITE(6900), nullptr, uint32_t(0)); });
(void)({ const Value t10419 = tipc_12049; set(c2_12021, NM(25), t10419, SITE(6901)); t10419; });
(void)({ const Value t10420 = c2_12021; invoke(t10420, NM(176), SITE(6902), nullptr, uint32_t(0)); });
if (near13_12035) {
{
(void)({ const Value t10421 = TX(582); set(c2_12021, NM(173), t10421, SITE(6903)); t10421; });
(void)({ const double t10422 = lw_12037; set(c2_12021, NM(177), Value(t10422), SITE(6904)); t10422; });
(void)({ const Value t10423 = c2_12021; invoke(t10423, NM(174), SITE(6905), nullptr, uint32_t(0)); });
for (Walk t10424(listed({Value(0.42), Value(0.12), Value((-0.16))})); t10424.next();) { Value v_12180 = t10424.now();
{
Value p_12181 = ({ double t10425 = (num(a2_12055) * 0.3); f720(Value(t10425), Value((num(b_12056) * num(v_12180))), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value r_12182 = ({ double t10426 = ((-num(a2_12055)) * 0.3); f720(Value(t10426), Value((num(b_12056) * (num(v_12180) - 0.12))), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value z_12183 = ({ double t10427 = ((-num(a2_12055)) * 1.05); f720(Value(t10427), Value((num(b_12056) * ((num(v_12180) * 0.25) - 0.02))), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const Value t10428 = c2_12021; ({ Arr* t10429 = array(1); spread(t10429, p_12181); const Value t10429r = invoke(t10428, NM(181), SITE(6906), t10429->a, uint32_t(t10429->n)); keep(t10429); t10429r; }); });
(void)({ const Value t10430[] = {c2_12021, element(r_12182, 0.0), element(r_12182, 1.0), z_12183}; call(G.curveTo_1078, undefined, t10430, uint32_t(4)); });
}
}
(void)({ const Value t10431 = c2_12021; invoke(t10431, NM(178), SITE(6907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10432 = c2_12021; invoke(t10432, NM(38), SITE(6908), nullptr, uint32_t(0)); });
(void)f722(0.9, fine_12034, al_12077, c2_12021, line8_12038, lw_12037);
}
}
(void)({ const Value t10433 = al_12077; set(c2_12021, NM(45), t10433, SITE(6909)); t10433; });
}
}
if (truthy(({ const Value t10434 = get(q2_12027, NM(850), SITE(6910)); !truthy(t10434) ? t10434 : Value(near13_12035); }))) {
{
(void)({ const Value t10435 = TX(583); set(c2_12021, NM(25), t10435, SITE(6911)); t10435; });
(void)({ const Value t10436 = c2_12021; invoke(t10436, NM(174), SITE(6912), nullptr, uint32_t(0)); });
{ double i_12184 = 0.0;
for (; (i_12184 < 34.0); (i_12184 = (i_12184 + 1.0))) {
{
Value p_12185 = ({ double t10440 = (num(a2_12055) * ((-0.85) + (1.5 * num(({ const Value t10438[] = {Value(3.0), Value(i_12184)}; call(G.hash_228, undefined, t10438, uint32_t(2)); }))))); f720(Value(t10440), Value((num(b_12056) * ((-0.7) + (1.4 * num(({ const Value t10439[] = {Value(4.0), Value(i_12184)}; call(G.hash_228, undefined, t10439, uint32_t(2)); })))))), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const Value t10441 = c2_12021; ({ const Value t10442[] = {add(element(p_12185, 0.0), Value(0.007)), element(p_12185, 1.0)}; invoke(t10441, NM(181), SITE(6913), t10442, uint32_t(2)); }); });
(void)({ const Value t10443 = c2_12021; ({ const Value t10444[] = {element(p_12185, 0.0), element(p_12185, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_1027)}; invoke(t10443, NM(190), SITE(6914), t10444, uint32_t(5)); }); });
}
} }
(void)({ const Value t10445 = c2_12021; invoke(t10445, NM(176), SITE(6915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10447 = ({ const Value t10446 = get(q2_12027, NM(851), SITE(6916)); truthy(t10446) ? t10446 : get(q2_12027, NM(828), SITE(6917)); }); !truthy(t10447) ? t10447 : Value(near13_12035); }))) {
{
(void)({ const Value t10448 = TX(584); set(c2_12021, NM(173), t10448, SITE(6918)); t10448; });
(void)({ const double t10449 = 0.008; set(c2_12021, NM(177), Value(t10449), SITE(6919)); t10449; });
(void)({ const Value t10450 = c2_12021; invoke(t10450, NM(174), SITE(6920), nullptr, uint32_t(0)); });
{ double i_12186 = 0.0;
for (; (i_12186 < 12.0); (i_12186 = (i_12186 + 1.0))) {
{
Value p_12187 = ({ double t10454 = (num(a2_12055) * ((-0.6) + (1.1 * num(({ const Value t10452[] = {Value(3.0), Value(i_12186)}; call(G.hash_228, undefined, t10452, uint32_t(2)); }))))); f720(Value(t10454), Value((num(b_12056) * ((-0.3) + (0.8 * num(({ const Value t10453[] = {Value(4.0), Value(i_12186)}; call(G.hash_228, undefined, t10453, uint32_t(2)); })))))), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const Value t10455 = c2_12021; ({ const Value t10456[] = {element(p_12187, 0.0), element(p_12187, 1.0)}; invoke(t10455, NM(181), SITE(6921), t10456, uint32_t(2)); }); });
(void)({ const Value t10457 = c2_12021; ({ const Value t10458[] = {Value((num(element(p_12187, 0.0)) - 0.02)), Value((num(element(p_12187, 1.0)) - 0.004))}; invoke(t10457, NM(180), SITE(6922), t10458, uint32_t(2)); }); });
}
} }
(void)({ const Value t10459 = c2_12021; invoke(t10459, NM(178), SITE(6923), nullptr, uint32_t(0)); });
}
}
Value hd_12102 = ha_12073;
(void)({ const Value t10460 = c2_12021; invoke(t10460, NM(31), SITE(6924), nullptr, uint32_t(0)); });
(void)({ const Value t10461 = c2_12021; ({ const Value t10462[] = {hx7_12071, hy2_12072}; invoke(t10461, NM(195), SITE(6925), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_12021; ({ const Value t10464[] = {Value(turned3_12076), Value(1.0)}; invoke(t10463, NM(170), SITE(6926), t10464, uint32_t(2)); }); });
(void)({ const Value t10465 = c2_12021; ({ const Value t10466[] = {hd_12102}; invoke(t10465, NM(583), SITE(6927), t10466, uint32_t(1)); }); });
const Value t10467 = listOf(get(q2_12027, NM(845), SITE(6928))); Value bl0_12103 = element(t10467, 0.0); Value bh_12104 = element(t10467, 1.0); Value bk_12105 = element(t10467, 2.0); Value bc_12106 = element(t10467, 3.0); Value bl_12107 = (truthy(chick_12029) ? Value((num(bl0_12103) * 1.4)) : bl0_12103); Value BC_12108 = (truthy(suit2_12043) ? ({ const Value t10468[] = {f719(bc_12106, o_12026), TX(585), Value(0.1)}; call(G.blend3_1042, undefined, t10468, uint32_t(3)); }) : (truthy(chick_12029) ? TX(586) : f719(bc_12106, o_12026))); double X02_12109 = (hr_12098 * 0.72);
(void)({ const Value t10469 = c2_12021; invoke(t10469, NM(174), SITE(6929), nullptr, uint32_t(0)); });
if (equal(bk_12105, TX(587))) {
{
(void)({ const Value t10470 = c2_12021; ({ const Value t10471[] = {Value(X02_12109), Value((num(bh_12104) * 0.7))}; invoke(t10470, NM(181), SITE(6930), t10471, uint32_t(2)); }); });
(void)({ const Value t10472 = c2_12021; ({ const Value t10473[] = {add(Value(X02_12109), bl_12107), Value(((-num(bh_12104)) * 0.15))}; invoke(t10472, NM(180), SITE(6931), t10473, uint32_t(2)); }); });
(void)({ const Value t10474 = c2_12021; ({ const Value t10475[] = {Value(X02_12109), Value(((-num(bh_12104)) * 0.7))}; invoke(t10474, NM(180), SITE(6932), t10475, uint32_t(2)); }); });
}
}
if (equal(bk_12105, TX(588))) {
{
(void)({ const Value t10476 = c2_12021; ({ const Value t10477[] = {Value(X02_12109), Value((num(bh_12104) * 0.5))}; invoke(t10476, NM(181), SITE(6933), t10477, uint32_t(2)); }); });
(void)({ const Value t10478 = c2_12021; ({ const Value t10479[] = {Value((X02_12109 + (num(bl_12107) * 0.8))), Value((num(bh_12104) * 0.55)), add(Value(X02_12109), bl_12107), Value(((-num(bh_12104)) * 0.35))}; invoke(t10478, NM(227), SITE(6934), t10479, uint32_t(4)); }); });
(void)({ const Value t10480 = c2_12021; ({ const Value t10481[] = {Value((X02_12109 + (num(bl_12107) * 0.8))), Value(((-num(bh_12104)) * 0.4))}; invoke(t10480, NM(180), SITE(6935), t10481, uint32_t(2)); }); });
(void)({ const Value t10482 = c2_12021; ({ const Value t10483[] = {Value((X02_12109 + (num(bl_12107) * 0.7))), Value(((-num(bh_12104)) * 0.7))}; invoke(t10482, NM(180), SITE(6936), t10483, uint32_t(2)); }); });
(void)({ const Value t10484 = c2_12021; ({ const Value t10485[] = {Value(X02_12109), Value(((-num(bh_12104)) * 0.5))}; invoke(t10484, NM(180), SITE(6937), t10485, uint32_t(2)); }); });
}
}
if (equal(bk_12105, TX(519))) {
{
(void)({ const Value t10486 = c2_12021; ({ const Value t10487[] = {Value((X02_12109 * 0.8)), Value((num(bh_12104) * 0.75))}; invoke(t10486, NM(181), SITE(6938), t10487, uint32_t(2)); }); });
(void)({ const Value t10488 = c2_12021; ({ const Value t10489[] = {Value((X02_12109 + (num(bl_12107) * 1.1))), Value((num(bh_12104) * 0.8)), Value((X02_12109 + (num(bl_12107) * 0.85))), Value(((-num(bh_12104)) * 0.95))}; invoke(t10488, NM(227), SITE(6939), t10489, uint32_t(4)); }); });
(void)({ const Value t10490 = c2_12021; ({ const Value t10491[] = {Value((X02_12109 + (num(bl_12107) * 0.5))), Value(((-num(bh_12104)) * 0.3))}; invoke(t10490, NM(180), SITE(6940), t10491, uint32_t(2)); }); });
(void)({ const Value t10492 = c2_12021; ({ const Value t10493[] = {Value((X02_12109 * 0.8)), Value(((-num(bh_12104)) * 0.6))}; invoke(t10492, NM(180), SITE(6941), t10493, uint32_t(2)); }); });
}
}
if (equal(bk_12105, TX(589))) {
{
(void)({ const Value t10494 = c2_12021; ({ const Value t10495[] = {Value(X02_12109), Value((num(bh_12104) * 0.6))}; invoke(t10494, NM(181), SITE(6942), t10495, uint32_t(2)); }); });
(void)({ const Value t10496 = c2_12021; ({ const Value t10497[] = {add(Value(X02_12109), bl_12107), Value(((-num(bh_12104)) * 0.3))}; invoke(t10496, NM(180), SITE(6943), t10497, uint32_t(2)); }); });
(void)({ const Value t10498 = c2_12021; ({ const Value t10499[] = {Value(X02_12109), Value(((-num(bh_12104)) * 0.6))}; invoke(t10498, NM(180), SITE(6944), t10499, uint32_t(2)); }); });
}
}
if (equal(bk_12105, TX(590))) {
{
(void)({ const Value t10500 = c2_12021; ({ const Value t10501[] = {Value((X02_12109 * 0.9)), Value((num(bh_12104) * 0.7))}; invoke(t10500, NM(181), SITE(6945), t10501, uint32_t(2)); }); });
(void)({ const Value t10502 = c2_12021; ({ const Value t10503[] = {Value((X02_12109 + (num(bl_12107) * 0.7))), Value((num(bh_12104) * 0.8)), add(Value(X02_12109), bl_12107), Value(((-num(bl_12107)) * 0.42))}; invoke(t10502, NM(227), SITE(6946), t10503, uint32_t(4)); }); });
(void)({ const Value t10504 = c2_12021; ({ const Value t10505[] = {Value((X02_12109 + (num(bl_12107) * 0.5))), Value(((-num(bh_12104)) * 0.4)), Value((X02_12109 * 0.9)), Value(((-num(bh_12104)) * 0.7))}; invoke(t10504, NM(227), SITE(6947), t10505, uint32_t(4)); }); });
}
}
if (equal(bk_12105, TX(184))) {
{
(void)({ const Value t10506 = c2_12021; ({ const Value t10507[] = {Value((X02_12109 * 0.85)), Value((num(bh_12104) * 0.75))}; invoke(t10506, NM(181), SITE(6948), t10507, uint32_t(2)); }); });
(void)({ const Value t10508 = c2_12021; ({ const Value t10509[] = {Value((X02_12109 + (num(bl_12107) * 0.4))), Value(((-num(bh_12104)) * 0.05)), add(Value(X02_12109), bl_12107), Value((num(bh_12104) * 0.02))}; invoke(t10508, NM(227), SITE(6949), t10509, uint32_t(4)); }); });
(void)({ const Value t10510 = c2_12021; ({ const Value t10511[] = {Value((X02_12109 + (num(bl_12107) * 1.12))), Value(((-num(bh_12104)) * 0.4)), Value((X02_12109 + (num(bl_12107) * 0.9))), Value(((-num(bh_12104)) * 0.5))}; invoke(t10510, NM(227), SITE(6950), t10511, uint32_t(4)); }); });
(void)({ const Value t10512 = c2_12021; ({ const Value t10513[] = {Value((X02_12109 * 0.85)), Value(((-num(bh_12104)) * 0.65))}; invoke(t10512, NM(180), SITE(6951), t10513, uint32_t(2)); }); });
}
}
if (equal(bk_12105, TX(591))) {
{
double d_12188 = (((-0.62) * (1.0 - num(fly3_12040))) - 0.18);
(void)({ const Value t10514 = c2_12021; ({ const Value t10515[] = {Value((d_12188 * (truthy(eat_12066) ? 0.3 : 1.0)))}; invoke(t10514, NM(583), SITE(6952), t10515, uint32_t(1)); }); });
(void)({ const Value t10516 = c2_12021; ({ const Value t10517[] = {Value((X02_12109 * 0.6)), Value((num(bh_12104) * 0.5))}; invoke(t10516, NM(181), SITE(6953), t10517, uint32_t(2)); }); });
(void)({ const Value t10518 = c2_12021; ({ const Value t10519[] = {add(Value(X02_12109), bl_12107), Value((num(bh_12104) * 0.1))}; invoke(t10518, NM(180), SITE(6954), t10519, uint32_t(2)); }); });
(void)({ const Value t10520 = c2_12021; ({ const Value t10521[] = {Value((X02_12109 + (num(bl_12107) * 1.02))), Value(((-num(bh_12104)) * 0.3))}; invoke(t10520, NM(180), SITE(6955), t10521, uint32_t(2)); }); });
(void)({ const Value t10522 = c2_12021; ({ const Value t10523[] = {Value((X02_12109 + (num(bl_12107) * 0.35))), Value(((-num(bh_12104)) * 1.5)), Value((X02_12109 * 0.4)), Value(((-num(bh_12104)) * 0.9))}; invoke(t10522, NM(227), SITE(6956), t10523, uint32_t(4)); }); });
}
}
(void)({ const Value t10524 = c2_12021; invoke(t10524, NM(179), SITE(6957), nullptr, uint32_t(0)); });
(void)f722(1.7, fine_12034, al_12077, c2_12021, line8_12038, lw_12037);
(void)({ const Value t10525 = BC_12108; set(c2_12021, NM(25), t10525, SITE(6958)); t10525; });
(void)({ const Value t10526 = c2_12021; invoke(t10526, NM(176), SITE(6959), nullptr, uint32_t(0)); });
if ((near13_12035 && !equal(bk_12105, TX(587)))) {
{
(void)({ const Value t10527 = c2_12021; invoke(t10527, NM(174), SITE(6960), nullptr, uint32_t(0)); });
(void)({ const Value t10528 = c2_12021; ({ const Value t10529[] = {Value(X02_12109), Value(((-num(bh_12104)) * 0.05))}; invoke(t10528, NM(181), SITE(6961), t10529, uint32_t(2)); }); });
if (equal(bk_12105, TX(590))) {
(void)({ const Value t10530 = c2_12021; ({ const Value t10531[] = {Value((X02_12109 + (num(bl_12107) * 0.6))), Value((num(bh_12104) * 0.15)), Value((X02_12109 + (num(bl_12107) * 0.95))), Value(((-num(bl_12107)) * 0.36))}; invoke(t10530, NM(227), SITE(6962), t10531, uint32_t(4)); }); });
} else {
(void)({ const Value t10532 = c2_12021; ({ const Value t10533[] = {Value((X02_12109 + (num(bl_12107) * 0.9))), Value(((-num(bh_12104)) * 0.2))}; invoke(t10532, NM(180), SITE(6963), t10533, uint32_t(2)); }); });
}
(void)({ const Value t10534 = TX(592); set(c2_12021, NM(173), t10534, SITE(6964)); t10534; });
(void)({ const double t10535 = (lw_12037 * 0.9); set(c2_12021, NM(177), Value(t10535), SITE(6965)); t10535; });
(void)({ const Value t10536 = c2_12021; invoke(t10536, NM(178), SITE(6966), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_12105, TX(588)) && near13_12035)) {
{
(void)({ const Value t10537 = c2_12021; invoke(t10537, NM(174), SITE(6967), nullptr, uint32_t(0)); });
(void)({ const Value t10538 = c2_12021; ({ const Value t10539[] = {Value((X02_12109 + (num(bl_12107) * 0.74))), Value(((-num(bh_12104)) * 0.4)), Value((num(bh_12104) * 0.22)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10538, NM(190), SITE(6968), t10539, uint32_t(5)); }); });
(void)({ const Value t10540 = f719(TX(593), o_12026); set(c2_12021, NM(25), t10540, SITE(6969)); t10540; });
(void)({ const Value t10541 = c2_12021; invoke(t10541, NM(176), SITE(6970), nullptr, uint32_t(0)); });
}
}
if (equal(bk_12105, TX(591))) {
(void)({ const Value t10542 = c2_12021; ({ const Value t10543[] = {Value(({ double t10544 = (-(((-0.62) * (1.0 - num(fly3_12040))) - 0.18)); (t10544 * (truthy(eat_12066) ? 0.3 : 1.0)); }))}; invoke(t10542, NM(583), SITE(6971), t10543, uint32_t(1)); }); });
}
(void)({ const Value t10545 = c2_12021; invoke(t10545, NM(174), SITE(6972), nullptr, uint32_t(0)); });
(void)({ const Value t10546 = c2_12021; ({ const Value t10547[] = {Value(((-hr_12098) * 0.05)), Value(0.0), Value((hr_12098 * 1.06)), Value((hr_12098 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10546, NM(175), SITE(6973), t10547, uint32_t(7)); }); });
(void)({ const Value t10548 = headc_12050; set(c2_12021, NM(25), t10548, SITE(6974)); t10548; });
(void)({ const Value t10549 = c2_12021; invoke(t10549, NM(176), SITE(6975), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10550 = get(q2_12027, NM(674), SITE(6976)); !truthy(t10550) ? t10550 : Value(near13_12035); }))) {
{
(void)({ const Value t10551 = c2_12021; invoke(t10551, NM(174), SITE(6977), nullptr, uint32_t(0)); });
(void)({ const Value t10552 = c2_12021; ({ const Value t10553[] = {Value((hr_12098 * 0.35)), Value(((-hr_12098) * 0.05)), Value((hr_12098 * 0.5)), Value((hr_12098 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10552, NM(175), SITE(6978), t10553, uint32_t(7)); }); });
(void)({ const Value t10554 = f719(TX(594), o_12026); set(c2_12021, NM(25), t10554, SITE(6979)); t10554; });
(void)({ const Value t10555 = c2_12021; invoke(t10555, NM(176), SITE(6980), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12027, NM(103), SITE(6981)))) {
{
(void)({ const Value t10556 = c2_12021; invoke(t10556, NM(174), SITE(6982), nullptr, uint32_t(0)); });
(void)({ const Value t10557 = c2_12021; ({ const Value t10558[] = {Value((hr_12098 * 0.25)), Value((hr_12098 * 0.5)), Value((hr_12098 * 0.75)), Value((hr_12098 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10557, NM(175), SITE(6983), t10558, uint32_t(7)); }); });
(void)({ const Value t10559 = f719(get(q2_12027, NM(103), SITE(6984)), o_12026); set(c2_12021, NM(25), t10559, SITE(6985)); t10559; });
(void)({ const Value t10560 = c2_12021; invoke(t10560, NM(176), SITE(6986), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10562 = ({ const Value t10561 = get(q2_12027, NM(839), SITE(6987)); !truthy(t10561) ? t10561 : Value(!truthy(chick_12029)); }); !truthy(t10562) ? t10562 : Value(fine_12034); }))) {
{
bool rooster2_12189 = less(sexy_12042, Value(0.25), 0); double z_12190 = (rooster2_12189 ? 1.5 : 0.85);
(void)({ const Value t10563 = f719(TX(595), o_12026); set(c2_12021, NM(25), t10563, SITE(6988)); t10563; });
(void)({ const Value t10564 = c2_12021; invoke(t10564, NM(174), SITE(6989), nullptr, uint32_t(0)); });
for (Walk t10565(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10565.next();) { const Value t10566 = listOf(t10565.now()); Value X_12191 = element(t10566, 0.0); Value Y_12192 = element(t10566, 1.0); Value r_12193 = element(t10566, 2.0);
{
(void)({ const Value t10567 = c2_12021; ({ const Value t10568[] = {Value(({ double t10569 = (num(X_12191) * hr_12098); (t10569 + ((num(r_12193) * hr_12098) * z_12190)); })), Value(((num(Y_12192) * hr_12098) * (0.9 + (z_12190 * 0.1))))}; invoke(t10567, NM(181), SITE(6990), t10568, uint32_t(2)); }); });
(void)({ const Value t10570 = c2_12021; ({ const Value t10571[] = {Value((num(X_12191) * hr_12098)), Value(((num(Y_12192) * hr_12098) * (0.9 + (z_12190 * 0.1)))), Value(((num(r_12193) * hr_12098) * z_12190)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10570, NM(190), SITE(6991), t10571, uint32_t(5)); }); });
}
}
(void)({ const Value t10572 = c2_12021; ({ const Value t10573[] = {Value((hr_12098 * 0.85)), Value(((-hr_12098) * 0.85)), Value(((hr_12098 * 0.28) * z_12190)), Value(((hr_12098 * 0.45) * z_12190)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10572, NM(175), SITE(6992), t10573, uint32_t(7)); }); });
(void)({ const Value t10574 = c2_12021; invoke(t10574, NM(176), SITE(6993), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10575 = get(q2_12027, NM(852), SITE(6994)); !truthy(t10575) ? t10575 : Value(fine_12034); }))) {
{
(void)({ const Value t10576 = f719(TX(596), o_12026); set(c2_12021, NM(25), t10576, SITE(6995)); t10576; });
(void)({ const Value t10577 = c2_12021; invoke(t10577, NM(174), SITE(6996), nullptr, uint32_t(0)); });
(void)({ const Value t10578 = c2_12021; ({ const Value t10579[] = {Value((hr_12098 * 0.5)), Value(((-hr_12098) * 1.1)), Value((hr_12098 * 0.3)), Value((hr_12098 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t10578, NM(175), SITE(6997), t10579, uint32_t(7)); }); });
(void)({ const Value t10580 = c2_12021; invoke(t10580, NM(176), SITE(6998), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10581 = get(q2_12027, NM(589), SITE(6999)); !truthy(t10581) ? t10581 : Value(fine_12034); }))) {
{
(void)({ const Value t10582 = c2_12021; invoke(t10582, NM(174), SITE(7000), nullptr, uint32_t(0)); });
(void)({ const Value t10583 = c2_12021; ({ const Value t10584[] = {Value((hr_12098 * 0.3)), Value((hr_12098 * 0.85))}; invoke(t10583, NM(181), SITE(7001), t10584, uint32_t(2)); }); });
(void)({ const Value t10585 = c2_12021; ({ const Value t10586[] = {Value((-hr_12098)), Value((hr_12098 * 1.3)), Value(((-hr_12098) * 2.4)), Value((hr_12098 * (truthy(get(q2_12027, NM(851), SITE(7002))) ? 1.3 : 0.35)))}; invoke(t10585, NM(227), SITE(7003), t10586, uint32_t(4)); }); });
(void)({ const Value t10587 = c2_12021; ({ const Value t10588[] = {Value(((-hr_12098) * 1.2)), Value((hr_12098 * 0.5)), Value(((-hr_12098) * 0.6)), Value((hr_12098 * 0.3))}; invoke(t10587, NM(227), SITE(7004), t10588, uint32_t(4)); }); });
(void)({ const Value t10589 = c2_12021; invoke(t10589, NM(179), SITE(7005), nullptr, uint32_t(0)); });
(void)({ const Value t10590 = (truthy(get(q2_12027, NM(851), SITE(7006))) ? back5_12048 : tipc_12049); set(c2_12021, NM(25), t10590, SITE(7007)); t10590; });
(void)({ const Value t10591 = c2_12021; invoke(t10591, NM(176), SITE(7008), nullptr, uint32_t(0)); });
}
}
if (fine_12034) {
{
double X_12194 = (hr_12098 * 0.32); double Y_12195 = (hr_12098 * 0.18); Value r_12196 = ({ const Value t10592[] = {Value((hr_12098 * (truthy(chick_12029) ? 0.22 : 0.17))), Value((0.55 / m3_12028))}; call(G.max3_1031, undefined, t10592, uint32_t(2)); });
if (((Jmod(({ double t10593 = (num(T5_12033) * 0.31); (t10593 + (num(id_12032) * 0.211)); }), 1.0) < 0.025) && near13_12035)) {
{
(void)({ const Value t10594 = c2_12021; invoke(t10594, NM(174), SITE(7009), nullptr, uint32_t(0)); });
(void)({ const Value t10595 = c2_12021; ({ const Value t10596[] = {Value((X_12194 - num(r_12196))), Value(Y_12195)}; invoke(t10595, NM(181), SITE(7010), t10596, uint32_t(2)); }); });
(void)({ const Value t10597 = c2_12021; ({ const Value t10598[] = {add(Value(X_12194), r_12196), Value(Y_12195)}; invoke(t10597, NM(180), SITE(7011), t10598, uint32_t(2)); }); });
(void)({ const Value t10599 = out10_12052; set(c2_12021, NM(173), t10599, SITE(7012)); t10599; });
(void)({ const double t10600 = (num(r_12196) * 0.6); set(c2_12021, NM(177), Value(t10600), SITE(7013)); t10600; });
(void)({ const Value t10601 = c2_12021; invoke(t10601, NM(178), SITE(7014), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_12036) {
{
(void)({ const Value t10602 = c2_12021; invoke(t10602, NM(174), SITE(7015), nullptr, uint32_t(0)); });
(void)({ const Value t10603 = c2_12021; ({ const Value t10604[] = {Value(X_12194), Value(Y_12195), Value((num(r_12196) * 1.45)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10603, NM(190), SITE(7016), t10604, uint32_t(5)); }); });
(void)({ const Value t10606 = (truthy(({ const Value t10605 = get(q2_12027, NM(853), SITE(7017)); truthy(t10605) ? t10605 : get(q2_12027, NM(849), SITE(7018)); })) ? f719(TX(597), o_12026) : TX(598)); set(c2_12021, NM(25), t10606, SITE(7019)); t10606; });
(void)({ const Value t10607 = c2_12021; invoke(t10607, NM(176), SITE(7020), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10608 = c2_12021; invoke(t10608, NM(174), SITE(7021), nullptr, uint32_t(0)); });
(void)({ const Value t10609 = c2_12021; ({ const Value t10610[] = {Value(X_12194), Value(Y_12195), r_12196, Value(0.0), Value(G.TAU16_1027)}; invoke(t10609, NM(190), SITE(7022), t10610, uint32_t(5)); }); });
(void)({ const Value t10611 = TX(599); set(c2_12021, NM(25), t10611, SITE(7023)); t10611; });
(void)({ const Value t10612 = c2_12021; invoke(t10612, NM(176), SITE(7024), nullptr, uint32_t(0)); });
if (close3_12036) {
{
(void)({ const Value t10613 = c2_12021; invoke(t10613, NM(174), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10614 = c2_12021; ({ const Value t10615[] = {Value((X_12194 + (num(r_12196) * 0.35))), Value((Y_12195 + (num(r_12196) * 0.35))), Value((num(r_12196) * 0.32)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10614, NM(190), SITE(7026), t10615, uint32_t(5)); }); });
(void)({ const Value t10616 = TX(600); set(c2_12021, NM(25), t10616, SITE(7027)); t10616; });
(void)({ const Value t10617 = c2_12021; invoke(t10617, NM(176), SITE(7028), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_12043)) {
{
Value r_12197 = ({ const Value t10618[] = {Value((hr_12098 * 1.6)), Value((num(add(Value(X02_12109), bl_12107)) * 0.8))}; call(G.max3_1031, undefined, t10618, uint32_t(2)); });
(void)({ const Value t10619 = c2_12021; invoke(t10619, NM(174), SITE(7029), nullptr, uint32_t(0)); });
(void)({ const Value t10620 = c2_12021; ({ const Value t10621[] = {Value((num(bl_12107) * 0.3)), Value(0.0), r_12197, Value(0.0), Value(G.TAU16_1027)}; invoke(t10620, NM(190), SITE(7030), t10621, uint32_t(5)); }); });
(void)({ const Value t10622 = TX(561); set(c2_12021, NM(25), t10622, SITE(7031)); t10622; });
(void)({ const Value t10623 = c2_12021; invoke(t10623, NM(176), SITE(7032), nullptr, uint32_t(0)); });
(void)({ const Value t10624 = TX(366); set(c2_12021, NM(173), t10624, SITE(7033)); t10624; });
(void)({ const Value t10626 = ({ const Value t10625[] = {Value(0.01), Value((0.8 / m3_12028))}; call(G.max3_1031, undefined, t10625, uint32_t(2)); }); set(c2_12021, NM(177), t10626, SITE(7034)); t10626; });
(void)({ const Value t10627 = c2_12021; invoke(t10627, NM(178), SITE(7035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10628 = c2_12021; invoke(t10628, NM(38), SITE(7036), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10629 = suit2_12043; !truthy(t10629) ? t10629 : Value(!truthy(w_12039)); }))) {
{
Value p_12198 = ({ double t10630 = ((-num(a2_12055)) * 0.4); f720(Value(t10630), Value((num(b_12056) * 0.9)), bx2_12053, ct_12062, st4_12063, by3_12060); }); Value r_12199 = ({ double t10631 = (num(a2_12055) * 0.15); f720(Value(t10631), Value((num(b_12056) * 1.0)), bx2_12053, ct_12062, st4_12063, by3_12060); });
(void)({ const Value t10632 = c2_12021; invoke(t10632, NM(174), SITE(7037), nullptr, uint32_t(0)); });
(void)({ const Value t10633 = c2_12021; ({ Arr* t10634 = array(1); spread(t10634, p_12198); const Value t10634r = invoke(t10633, NM(181), SITE(7038), t10634->a, uint32_t(t10634->n)); keep(t10634); t10634r; }); });
(void)({ const Value t10635 = c2_12021; ({ Arr* t10636 = array(1); spread(t10636, r_12199); const Value t10636r = invoke(t10635, NM(180), SITE(7039), t10636->a, uint32_t(t10636->n)); keep(t10636); t10636r; }); });
(void)({ const Value t10637 = get(suit2_12043, NM(163), SITE(7040)); set(c2_12021, NM(173), t10637, SITE(7041)); t10637; });
(void)({ const double t10638 = ((0.05 * num(H6_12030)) + 0.01); set(c2_12021, NM(177), Value(t10638), SITE(7042)); t10638; });
(void)({ const Value t10639 = c2_12021; invoke(t10639, NM(178), SITE(7043), nullptr, uint32_t(0)); });
}
}
if (less(w_12039, Value(0.02), 1)) {
(void)f724(false, L3_12086, rise_12089, S110_12092, a2_12055, flare_12059, ph1_12090, ph2_12091, w_12039, b_12056, F6_12094, q2_12027, S210_12093, c2_12021, near13_12035, back5_12048, fine_12034, tipc_12049, lw_12037, al_12077, line8_12038, o_12026);
}
(void)({ const Value t10640 = c2_12021; invoke(t10640, NM(38), SITE(7044), nullptr, uint32_t(0)); });
return undefined;
}
// set8 30679
Value f782(Value q2_12678, Value me_12680, Value mid5_12671) { Globals& G = *now_; 
(void)({ const Value t12464 = get(q2_12678, NM(77), SITE(8104)); set(me_12680, NM(7), t12464, SITE(8105)); t12464; });
(void)({ const Value t12466 = ({ const Value t12465[] = {Value((num(get(q2_12678, NM(77), SITE(8106))) - num(mid5_12671))), get(q2_12678, NM(878), SITE(8107))}; call(G.lat_1167, undefined, t12465, uint32_t(2)); }); set(me_12680, NM(8), t12466, SITE(8108)); t12466; });
Value a2_12687 = ({ Value t12470 = get(q2_12678, NM(632), SITE(8109)); add(t12470, (({ Value t12469 = ({ const Value t12468[] = {Value((num(get(q2_12678, NM(77), SITE(8112))) - num(mid5_12671)))}; call(G.abs4_1154, undefined, t12468, uint32_t(1)); }); less(t12469, Value((num(get(G.STOP_774, NM(522), SITE(8113))) - 2.0)), 1); }) ? ({ const Value t12467[] = {Value((num(get(q2_12678, NM(77), SITE(8110))) - num(mid5_12671))), get(q2_12678, NM(878), SITE(8111))}; call(G.slope_1171, undefined, t12467, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12472 = ({ const Value t12471[] = {a2_12687}; call(G.cos5_1156, undefined, t12471, uint32_t(1)); }); set(me_12680, NM(154), t12472, SITE(8114)); t12472; });
(void)({ const Value t12474 = ({ const Value t12473[] = {a2_12687}; call(G.sin5_1155, undefined, t12473, uint32_t(1)); }); set(me_12680, NM(77), t12474, SITE(8115)); t12474; });
return undefined;
}
// function 31249
Value w810(const Call& c) { (void)c;     Value v_12866 = c[0]; 
return Value((num(v_12866) * 0.8));
}
// function 31252
Value w811(const Call& c) { (void)c;   const Value x_12854 = c.fn->held_()[0]; const double y02_12864 = num(c.fn->held_()[1]); const double h4_12865 = num(c.fn->held_()[2]); const bool till2_12863 = truthy(c.fn->held_()[3]); const Value w_12855 = c.fn->held_()[4];  Value e_12867 = c[0]; 
return listed({listed({x_12854, Value((y02_12864 + ((num(e_12867) * h4_12865) / (till2_12863 ? 4.0 : 5.0))))}), listed({add(x_12854, w_12855), Value((y02_12864 + ((num(e_12867) * h4_12865) / (till2_12863 ? 4.0 : 5.0))))})});
}
// function 32011
Value w852(const Call& c) { (void)c;   const Value f3_13123 = c.fn->held_()[0]; const Value dz_13124 = c.fn->held_()[1]; const Value PX_13121 = c.fn->held_()[2]; const Value i_13114 = c.fn->held_()[3]; const Value PY_13122 = c.fn->held_()[4]; const Value K_13113 = c.fn->held_()[5]; const Value c2_13117 = c.fn->held_()[6]; const Value css12_13119 = c.fn->held_()[7]; const Value ink_13115 = c.fn->held_()[8]; const Value mixc17_13120 = c.fn->held_()[9]; const Value line8_13125 = c.fn->held_()[10]; const Value level2_13116 = c.fn->held_()[11]; const Value world_13118 = c.fn->held_()[12];  Value z_13128 = c[0]; 
double m3_13129 = (num(f3_13123) / num(add(z_13128, dz_13124)));
return made(SHAPE(110), {Value(m3_13129), z_13128, Value(function(w853, "X", 1, {PX_13121, i_13114, z_13128}, 2)), Value(function(w854, "Y", 1, {PY_13122, i_13114, z_13128, Value(m3_13129), level2_13116, world_13118}, 2)), Value(function(w855, "see", 2, {PX_13121, i_13114, z_13128, K_13113}, 2)), Value(function(w856, "rect", 5, {c2_13117, Value(m3_13129), css12_13119, ink_13115}, 0)), Value(function(w857, "poly", 2, {c2_13117, css12_13119, ink_13115}, 0)), Value(function(w859, "lines", 1, {c2_13117, css12_13119, mixc17_13120, line8_13125}, 0)), Value(function(w861, "disc", 4, {c2_13117, Value(m3_13129), css12_13119}, 0)), Value(function(w862, "text", 5, {K_13113, Value(m3_13129), c2_13117}, 0))});
}
// P15 32099
Value f867(Value q2_13209, Value mixc17_13197, Value L3_13198) { Globals& G = *now_; 
Value o_13210 = ({ const Value t13637[] = {({ const Value t13638 = L3_13198; ({ const Value t13639[] = {q2_13209}; invoke(t13638, NM(282), SITE(8860), t13639, uint32_t(1)); }); }), get(L3_13198, NM(78), SITE(8861)), Value(0.12)}; call(mixc17_13197, undefined, t13637, uint32_t(3)); });
return (less(get(L3_13198, NM(218), SITE(8863)), Value(0.01), 1) ? ({ const Value t13640[] = {o_13210, ({ const Value t13641[] = {q2_13209}; call(G.lampOn_1236, undefined, t13641, uint32_t(1)); }), Value((0.42 * num(get(L3_13198, NM(218), SITE(8862)))))}; call(mixc17_13197, undefined, t13640, uint32_t(3)); }) : o_13210);
}
Value w867(const Call& c) { (void)c; const Value mixc17_13197 = c.fn->held_()[0]; const Value L3_13198 = c.fn->held_()[1]; return Value(f867(c[0], mixc17_13197, L3_13198)); }
// function 32763
Value w890(const Call& c) { (void)c;   const Value c2_13286 = c.fn->held_()[0];   
return ({ const Value t13974 = c2_13286; invoke(t13974, NM(176), SITE(9106), nullptr, uint32_t(0)); });
}
// restFront 32801
Value f893(Value K_13340, Value i_13341) { Globals& G = *now_; 
const Value t13985 = K_13340; needObject(t13985); Value c2_13342 = get(t13985, NM(154), SITE(9111)); Value world_13343 = get(t13985, NM(144), SITE(9112)); Value css12_13344 = get(t13985, NM(248), SITE(9113)); Value mixc17_13345 = get(t13985, NM(249), SITE(9114)); Value L3_13346 = get(t13985, NM(186), SITE(9115)); Value dz_13347 = get(t13985, NM(300), SITE(9116)); Value line8_13348 = get(t13985, NM(48), SITE(9117)); Value ink_13349 = ({ const Value t13986[] = {({ const Value t13987[] = {line8_13348, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13345, undefined, t13987, uint32_t(3)); }), Value(0.9)}; call(css12_13344, undefined, t13986, uint32_t(2)); }); Value box10_13350 = f850(K_13340, i_13341, ink_13349, undefined); Value out10_13351 = Value(array()); Value look7_13352 = ({ Obj* t13988 = object(3); copyInto(t13988, ({ const Value t13989[] = {world_13343, i_13341}; call(G.lookOf3_1271, undefined, t13989, uint32_t(2)); })); t13988->put(NM(258), get(K_13340, NM(347), SITE(9118))); t13988->put(NM(918), ({ const Value t13990[] = {get(L3_13346, NM(78), SITE(9119)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13991 = (0.2 + (0.16 * num(get(L3_13346, NM(340), SITE(9120))))); (t13991 + (0.64 * num(get(L3_13346, NM(278), SITE(9121))))); }))}; call(mixc17_13345, undefined, t13990, uint32_t(3)); })); Value{t13988}; }); Value P15_13353 = ({ const Value t13992[] = {K_13340}; call(G.paintOf_1274, undefined, t13992, uint32_t(1)); }); Value r_13354 = Value(function(w894, "r", 1, {i_13341}, 2)); Value n3_13355 = get(L3_13346, NM(218), SITE(9122));
Value warm16_13358 = Value(function(w901, "warm16", 0, {css12_13344, n3_13355}, 2));
(void)({ Value t13993 = get(G.WC_1262, NM(133), SITE(9123)); double t13994 = (num(get(G.WC_1262, NM(120), SITE(9124))) - 1.0); Value t13995 = add(get(G.WC_1262, NM(121), SITE(9125)), Value(1.0)); f897(TX(700), t13993, t13994, t13995, 8.0, Value(function(w902, "", 2, {look7_13352, P15_13353, warm16_13358, i_13341}, 2)), 3.2, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
(void)({ const Value t13996 = G.TABLES_1259; ({ const Value t13997[] = {Value(function(w903, "", 2, {look7_13352, P15_13353, r_13354, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349}, 2))}; invoke(t13996, NM(21), SITE(9126), t13997, uint32_t(1)); }); });
(void)({ const Value t13998 = G.LAMPS3_1263; ({ const Value t13999[] = {Value(function(w907, "", 2, {P15_13353, css12_13344, mixc17_13345, n3_13355, c2_13342, look7_13352, K_13340, box10_13350, out10_13351}, 2))}; invoke(t13998, NM(21), SITE(9127), t13999, uint32_t(1)); }); });
(void)({ double t14000 = (G.BIN_1264 - 0.4); double t14001 = (G.BIN_1264 + 1.2); f895(24.5, t14000, Value(t14001), Value(function(w909, "", 1, {P15_13353}, 2)), box10_13350, out10_13351, c2_13342); });
(void)({ double t14002 = (G.BOARD2_1265 - 1.4); double t14003 = (G.BOARD2_1265 + 1.4); f897(TX(701), Value(25.4), t14002, Value(t14003), 4.0, Value(function(w910, "", 2, {look7_13352, P15_13353, r_13354}, 2)), MISSING, box10_13350, out10_13351, c2_13342, K_13340, i_13341, ink_13349); });
(void)({ double t14004 = (G.SCOPE_1266 - 0.6); double t14005 = (G.SCOPE_1266 + 0.6); f895(27.4, t14004, Value(t14005), Value(function(w911, "", 1, {P15_13353}, 2)), box10_13350, out10_13351, c2_13342); });
if (truthy(get(look7_13352, NM(919), SITE(9128)))) {
(void)f895(26.6, (-24.5), Value((-17.0)), Value(function(w912, "", 1, {K_13340, P15_13353, r_13354}, 2)), box10_13350, out10_13351, c2_13342);
}
if (truthy(get(look7_13352, NM(592), SITE(9129)))) {
(void)f895(26.6, (-25.0), Value((-16.8)), Value(function(w913, "", 1, {look7_13352, K_13340, P15_13353, r_13354}, 2)), box10_13350, out10_13351, c2_13342);
}
if (truthy(get(look7_13352, NM(920), SITE(9130)))) {
(void)f895(27.6, (-16.0), Value(6.0), Value(function(w914, "", 1, {P15_13353}, 2)), box10_13350, out10_13351, c2_13342);
}
Value kinds4_13359 = (truthy(get(look7_13352, NM(234), SITE(9138))) ? ({ const Value t14006 = get(look7_13352, NM(234), SITE(9131)); ({ const Value t14007[] = {Value(function(w915, "", 1, {K_13340}, 2))}; invoke(t14006, NM(52), SITE(9132), t14007, uint32_t(1)); }); }) : (truthy(({ Value t14013; t14013 = ({ const Value t14015 = ({ Value t14014 = get(K_13340, NM(389), SITE(9135)); element(t14014, get(K_13340, NM(390), SITE(9136))); }); if (t14015.none()) goto L14012; get(t14015, NM(921), SITE(9137)); }); L14012: t14013; })) ? ({ const Value t14010 = ({ const Value t14008 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t14009[] = {Value(function(w916, "", 2, {K_13340, r_13354, i_13341}, 2))}; invoke(t14008, NM(16), SITE(9133), t14009, uint32_t(1)); }); }); ({ const Value t14011[] = {Value(function(w917, "", 1, {K_13340}, 2))}; invoke(t14010, NM(52), SITE(9134), t14011, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_13359, SITE(9139)))) {
(void)({ const Value t14016 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t14017[] = {Value(function(w918, "", 2, {r_13354, look7_13352, kinds4_13359, K_13340, i_13341, box10_13350, out10_13351, c2_13342, ink_13349}, 2))}; invoke(t14016, NM(21), SITE(9140), t14017, uint32_t(1)); }); });
}
return out10_13351;
}
// function 32820
Value w904(const Call& c) { (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value x_13382 = c.fn->held_()[2];  Value K2_13384 = c[0]; Value B13_13385 = c[1]; 
return (truthy(get(look7_13352, NM(922), SITE(9159))) ? ({ const Value t14060 = look7_13352; ({ const Value t14061[] = {K2_13384, B13_13385, look7_13352, P15_13353, x_13382, Value(0.0)}; invoke(t14060, NM(922), SITE(9158), t14061, uint32_t(6)); }); }) : f932(B13_13385, look7_13352, P15_13353, x_13382, 0.0));
}
// function 33279
static Sleeper g940(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13571 = c[0]; 
Value o_13572 = ({ const Value t14624 = S37_13571; ({ const Value t14625[] = {({ Obj* t14626 = object(3); copyInto(t14626, ({ const Value t14627 = S37_13571; ({ const Value t14628[] = {TX(714)}; invoke(t14627, NM(936), SITE(9395), t14628, uint32_t(1)); }); })); t14626->put(NM(98), Value(2.0)); t14626->put(NM(99), TX(979)); Value{t14626}; }), ({ const Value t14629 = S37_13571; ({ const Value t14630[] = {TX(12), TX(9)}; invoke(t14629, NM(946), SITE(9396), t14630, uint32_t(2)); }); })}; invoke(t14624, NM(947), SITE(9397), t14625, uint32_t(2)); }); }); Value d_13573 = ({ const Value t14631 = S37_13571; ({ const Value t14632[] = {TX(738), o_13572}; invoke(t14631, NM(948), SITE(9398), t14632, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14633 = o_13572; ({ const Value t14634[] = {get(S37_13571, NM(7), SITE(9399)), get(S37_13571, NM(133), SITE(9400)), made(SHAPE(207), {Value(0.8)})}; invoke(t14633, NM(945), SITE(9401), t14634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14635[] = {S37_13571, d_13573, Value(2.0)}; call(G.sniff_6432, undefined, t14635, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14636[] = {S37_13571, d_13573, Value(true)}; call(G.pee_6433, undefined, t14636, uint32_t(3)); })});
(void)(co_await Each{({ const Value t14637 = o_13572; ({ const Value t14638[] = {TX(834), Value(3.0), made(SHAPE(118), {TX(826)})}; invoke(t14637, NM(949), SITE(9402), t14638, uint32_t(3)); }); })});
Value big3_13574 = ({ const Value t14639 = S37_13571; ({ const Value t14640[] = {TX(727), TX(9)}; invoke(t14639, NM(947), SITE(9403), t14640, uint32_t(2)); }); }); Value e_13575 = ({ const Value t14641 = S37_13571; ({ const Value t14642[] = {({ const Value t14643[] = {S37_13571}; call(G.breed_1310, undefined, t14643, uint32_t(1)); }), big3_13574}; invoke(t14641, NM(948), SITE(9404), t14642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14644 = big3_13574; ({ const Value t14645[] = {add(get(S37_13571, NM(7), SITE(9405)), Value(2.2)), get(S37_13571, NM(133), SITE(9406))}; invoke(t14644, NM(945), SITE(9407), t14645, uint32_t(2)); }); })});
(void)({ const Value t14646[] = {S37_13571, d_13573, Value((-14.0))}; call(G.bark_1311, undefined, t14646, uint32_t(3)); });
(void)({ const bool t14647 = true; set(d_13573, NM(950), Value(t14647), SITE(9408)); t14647; });
{ double i_13576 = 0.0;
for (; (i_13576 < 3.0); (i_13576 = (i_13576 + 1.0))) {
{
(void)(co_await Each{({ const Value t14649 = d_13573; ({ const Value t14650[] = {add(get(S37_13571, NM(7), SITE(9409)), Value(0.9)), Value((num(get(S37_13571, NM(133), SITE(9410))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t14649, NM(945), SITE(9411), t14650, uint32_t(3)); }); })});
(void)({ const Value t14651[] = {S37_13571, d_13573, Value((-16.0))}; call(G.bark_1311, undefined, t14651, uint32_t(3)); });
(void)(co_await Each{({ const Value t14652 = d_13573; ({ const Value t14653[] = {add(get(S37_13571, NM(7), SITE(9412)), Value(0.5)), Value((num(get(S37_13571, NM(133), SITE(9413))) - 0.1))}; invoke(t14652, NM(945), SITE(9414), t14653, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t14654 = S37_13571; ({ const Value t14655[] = {({ const Value t14656 = big3_13574; ({ const Value t14657[] = {TX(837), Value(2.0)}; invoke(t14656, NM(949), SITE(9415), t14657, uint32_t(2)); }); }), ({ const Value t14658 = o_13572; ({ const Value t14659[] = {TX(980), Value(2.0)}; invoke(t14658, NM(949), SITE(9416), t14659, uint32_t(2)); }); })}; invoke(t14654, NM(285), SITE(9417), t14655, uint32_t(2)); }); })});
(void)({ const bool t14660 = false; set(d_13573, NM(950), Value(t14660), SITE(9418)); t14660; });
(void)({ const Value t14661 = S37_13571; ({ const Value t14662[] = {({ const Value t14663 = big3_13574; ({ const Value t14664[] = {Value(1.0)}; invoke(t14663, NM(951), SITE(9419), t14664, uint32_t(1)); }); })}; invoke(t14661, NM(332), SITE(9420), t14662, uint32_t(1)); }); });
(void)({ e_13575; undefined; });
(void)(co_await Each{({ const Value t14665 = o_13572; ({ const Value t14666[] = {Value((-1.0)), made(SHAPE(207), {Value(0.9)})}; invoke(t14665, NM(951), SITE(9421), t14666, uint32_t(2)); }); })});
co_return undefined;
}
Value w940(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g940(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33964
static Sleeper g1054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13809 = c[0]; 
Value a2_13810 = ({ const Value t16090 = S37_13809; ({ const Value t16091[] = {TX(715), TX(12)}; invoke(t16090, NM(947), SITE(10399), t16091, uint32_t(2)); }); }); Value T5_13811 = ({ const Value t16092 = S37_13809; ({ const Value t16093[] = {listed({TX(1084)}), listed({TX(1085)}), listed({TX(1086)})}; invoke(t16092, NM(946), SITE(10400), t16093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16094 = a2_13810; ({ const Value t16095[] = {get(S37_13809, NM(7), SITE(10401)), get(S37_13809, NM(133), SITE(10402))}; invoke(t16094, NM(945), SITE(10403), t16095, uint32_t(2)); }); })});
Value c2_13812 = ({ const Value t16096 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16097[] = {Value(function(w1055, "", 1, {S37_13809}, 2))}; invoke(t16096, NM(16), SITE(10404), t16097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16098 = a2_13810; ({ const Value t16099[] = {TX(202), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t16098, NM(949), SITE(10405), t16099, uint32_t(3)); }); })});
(void)({ const Value t16100 = S37_13809; ({ const Value t16101[] = {TX(1087), Value((-14.0)), element(c2_13812, 1.0)}; invoke(t16100, NM(930), SITE(10406), t16101, uint32_t(3)); }); });
Value l_13813 = ({ const Value t16102 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16103[] = {Value(function(w1056, "", 1, {S37_13809, T5_13811}, 2))}; invoke(t16102, NM(16), SITE(10407), t16103, uint32_t(1)); }); });
(void)({ const double t16104 = 1.0; set(element(c2_13812, 2.0), NM(972), Value(t16104), SITE(10408)); t16104; });
(void)({ const double t16105 = 0.0; set(element(c2_13812, 2.0), NM(665), Value(t16105), SITE(10409)); t16105; });
(void)({ const Value t16106 = element(c2_13812, 2.0); const Value t16108 = get(t16106, NM(7), SITE(10410)); const Value t16109 = add(t16108, Value(0.9)); set(t16106, NM(7), t16109, SITE(10411)); t16109; });
(void)(co_await Each{({ const Value t16110 = S37_13809; ({ Arr* t16111 = array(2); t16111->push(({ const Value t16112 = a2_13810; ({ const Value t16113[] = {TX(983), Value(1.4)}; invoke(t16112, NM(949), SITE(10412), t16113, uint32_t(2)); }); })); spread(t16111, ({ const Value t16114 = l_13813; ({ const Value t16115[] = {Value(function(w1057, "", 2, {S37_13809}, 2))}; invoke(t16114, NM(16), SITE(10413), t16115, uint32_t(1)); }); })); const Value t16111r = invoke(t16110, NM(285), SITE(10414), t16111->a, uint32_t(t16111->n)); keep(t16111); t16111r; }); })});
for (Walk t16116(l_13813); t16116.next();) { Value h4_13818 = t16116.now();
{
(void)(co_await Each{({ const Value t16117 = a2_13810; ({ const Value t16118[] = {Value((num(get(h4_13818, NM(7), SITE(10415))) - 0.4)), get(S37_13809, NM(133), SITE(10416)), made(SHAPE(218), {Value(true)})}; invoke(t16117, NM(945), SITE(10417), t16118, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16119 = a2_13810; ({ const Value t16120[] = {TX(202), Value(0.8)}; invoke(t16119, NM(949), SITE(10418), t16120, uint32_t(2)); }); })});
if (truthy(({ const Value t16121 = S37_13809; ({ const Value t16122[] = {Value(0.6)}; invoke(t16121, NM(236), SITE(10419), t16122, uint32_t(1)); }); }))) {
{
(void)({ const Value t16123 = S37_13809; ({ const Value t16124[] = {TX(1087), Value((-16.0)), h4_13818}; invoke(t16123, NM(930), SITE(10420), t16124, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16125 = h4_13818; ({ const Value t16126[] = {({ Value t16129 = get(h4_13818, NM(7), SITE(10421)); add(t16129, ({ const Value t16127 = S37_13809; ({ const Value t16128[] = {Value((-2.0)), Value(2.0)}; invoke(t16127, NM(140), SITE(10422), t16128, uint32_t(2)); }); })); }), get(h4_13818, NM(133), SITE(10423)), made(SHAPE(207), {Value(3.0)})}; invoke(t16125, NM(945), SITE(10424), t16126, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16130 = a2_13810; ({ const Value t16131[] = {get(h4_13818, NM(7), SITE(10425)), get(S37_13809, NM(133), SITE(10426)), made(SHAPE(218), {Value(true)})}; invoke(t16130, NM(945), SITE(10427), t16131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16132 = a2_13810; ({ const Value t16133[] = {TX(1088), Value(0.8)}; invoke(t16132, NM(949), SITE(10428), t16133, uint32_t(2)); }); })});
}
}
(void)({ const bool t16134 = true; set(h4_13818, NM(955), Value(t16134), SITE(10429)); t16134; });
}
}
(void)(co_await Each{({ const Value t16135 = a2_13810; ({ const Value t16136[] = {get(S37_13809, NM(7), SITE(10430)), get(S37_13809, NM(133), SITE(10431))}; invoke(t16135, NM(945), SITE(10432), t16136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16137 = a2_13810; ({ const Value t16138[] = {TX(725), Value(3.0)}; invoke(t16137, NM(949), SITE(10433), t16138, uint32_t(2)); }); })});
(void)({ const Value t16139 = c2_13812; ({ const Value t16140[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t16139, NM(21), SITE(10434), t16140, uint32_t(1)); }); });
(void)({ const Value t16141 = TX(985); set(a2_13810, NM(57), t16141, SITE(10435)); t16141; });
(void)({ const Value t16143 = ({ const Value t16142 = TX(986); set(a2_13810, NM(476), t16142, SITE(10436)); t16142; }); set(a2_13810, NM(138), t16143, SITE(10437)); t16143; });
(void)(co_await Each{({ const Value t16144 = a2_13810; ({ const Value t16145[] = {Value((-1.0)), made(SHAPE(214), {Value(true)})}; invoke(t16144, NM(951), SITE(10438), t16145, uint32_t(2)); }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34196
Value w1095(const Call& c) { (void)c;     Value q2_13898 = c[0]; 
return Value(({ const bool t16617 = true; set(q2_13898, NM(955), Value(t16617), SITE(10776)); t16617; }));
}
// function 34374
static Sleeper g1131(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13967 = c[0]; 
const Value t17058 = listOf(({ const Value t17055[] = {S37_13967, ({ const Value t17056 = S37_13967; ({ const Value t17057[] = {TX(39), TX(943), TX(715)}; invoke(t17056, NM(946), SITE(11048), t17057, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1289, undefined, t17055, uint32_t(3)); })); Value a2_13968 = element(t17058, 0.0); Value b_13969 = element(t17058, 1.0);
(void)(co_await Each{({ const Value t17059 = S37_13967; ({ const Value t17060[] = {({ const Value t17061 = a2_13968; ({ const Value t17062[] = {add(get(S37_13967, NM(7), SITE(11049)), Value(0.5)), get(S37_13967, NM(133), SITE(11050))}; invoke(t17061, NM(945), SITE(11051), t17062, uint32_t(2)); }); }), ({ const Value t17063 = b_13969; ({ const Value t17064[] = {Value((num(get(S37_13967, NM(7), SITE(11052))) - 0.5)), get(S37_13967, NM(133), SITE(11053))}; invoke(t17063, NM(945), SITE(11054), t17064, uint32_t(2)); }); })}; invoke(t17059, NM(285), SITE(11055), t17060, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17065 = a2_13968; ({ const Value t17066[] = {TX(511), Value(2.4)}; invoke(t17065, NM(949), SITE(11056), t17066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17067 = S37_13967; ({ const Value t17068[] = {({ const Value t17069 = a2_13968; ({ const Value t17070[] = {TX(661), Value(5.0)}; invoke(t17069, NM(949), SITE(11057), t17070, uint32_t(2)); }); }), ({ const Value t17071 = b_13969; ({ const Value t17072[] = {TX(64), Value(5.0)}; invoke(t17071, NM(949), SITE(11058), t17072, uint32_t(2)); }); })}; invoke(t17067, NM(285), SITE(11059), t17068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17073 = S37_13967; ({ const Value t17074[] = {({ const Value t17075 = a2_13968; ({ const Value t17076[] = {TX(64), Value(2.0)}; invoke(t17075, NM(949), SITE(11060), t17076, uint32_t(2)); }); }), ({ const Value t17077 = b_13969; ({ const Value t17078[] = {TX(965), Value(1.7)}; invoke(t17077, NM(949), SITE(11061), t17078, uint32_t(2)); }); })}; invoke(t17073, NM(285), SITE(11062), t17074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17079[] = {S37_13967, a2_13968, b_13969, Value(10.0)}; call(G.chat_6438, undefined, t17079, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17080 = S37_13967; ({ const Value t17081[] = {({ const Value t17082 = a2_13968; ({ const Value t17083[] = {Value(1.0)}; invoke(t17082, NM(951), SITE(11063), t17083, uint32_t(1)); }); }), ({ const Value t17084 = b_13969; ({ const Value t17085[] = {Value(1.0)}; invoke(t17084, NM(951), SITE(11064), t17085, uint32_t(1)); }); })}; invoke(t17080, NM(285), SITE(11065), t17081, uint32_t(2)); }); })});
co_return undefined;
}
Value w1131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35942
static Sleeper g1308(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14386 = c[0]; 
Value a2_14387 = ({ const Value t20245 = S37_14386; ({ const Value t20246[] = {({ const Value t20247 = S37_14386; ({ const Value t20248[] = {TX(715), TX(969), TX(732)}; invoke(t20247, NM(946), SITE(13194), t20248, uint32_t(3)); }); }), ({ const Value t20249 = S37_14386; ({ const Value t20250[] = {TX(12), TX(9)}; invoke(t20249, NM(946), SITE(13195), t20250, uint32_t(2)); }); })}; invoke(t20245, NM(947), SITE(13196), t20246, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20251 = a2_14387; ({ const Value t20252[] = {Value((num(get(G.WC_1262, NM(886), SITE(13197))) - 0.5)), get(G.Z_1307, NM(356), SITE(13198)), made(SHAPE(218), {Value(true)})}; invoke(t20251, NM(945), SITE(13199), t20252, uint32_t(3)); }); })});
{ double i_14389 = 0.0;
for (; (i_14389 < 3.0); (i_14389 = (i_14389 + 1.0))) {
{
(void)({ const double t20254 = 1.0; set(a2_14387, NM(139), Value(t20254), SITE(13200)); t20254; });
(void)({ const Value t20255 = S37_14386; ({ const Value t20256[] = {TX(1264), Value((-22.0)), a2_14387}; invoke(t20255, NM(930), SITE(13201), t20256, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20257 = a2_14387; ({ const Value t20258[] = {TX(1203), Value(0.9)}; invoke(t20257, NM(949), SITE(13202), t20258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20259 = a2_14387; ({ const Value t20260[] = {TX(751), ({ const Value t20261 = S37_14386; ({ const Value t20262[] = {Value(2.0), Value(4.0)}; invoke(t20261, NM(140), SITE(13203), t20262, uint32_t(2)); }); })}; invoke(t20259, NM(949), SITE(13204), t20260, uint32_t(2)); }); })});
}
} }
(void)({ const Value t20263 = a2_14387; ({ const Value t20264[] = {TX(1108), Value((-20.0))}; invoke(t20263, NM(994), SITE(13205), t20264, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20265 = a2_14387; ({ const Value t20266[] = {TX(980), Value(2.4)}; invoke(t20265, NM(949), SITE(13206), t20266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20267 = a2_14387; ({ const Value t20268[] = {Value(16.5), get(G.Z_1307, NM(562), SITE(13207)), made(SHAPE(218), {Value(true)})}; invoke(t20267, NM(945), SITE(13208), t20268, uint32_t(3)); }); })});
(void)({ const Value t20269 = S37_14386; ({ const Value t20270[] = {TX(1259), Value((-27.0)), a2_14387}; invoke(t20269, NM(930), SITE(13209), t20270, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20271 = a2_14387; ({ const Value t20272[] = {TX(1260), Value(8.0), made(SHAPE(209), {Value(1.0)})}; invoke(t20271, NM(949), SITE(13210), t20272, uint32_t(3)); }); })});
Value o_14388 = ({ const Value t20273 = S37_14386; ({ const Value t20274[] = {TX(714), get(G.WC_1262, NM(886), SITE(13211)), get(G.Z_1307, NM(356), SITE(13212))}; invoke(t20273, NM(466), SITE(13213), t20274, uint32_t(3)); }); });
(void)({ const double t20275 = 1.0; set(o_14388, NM(139), Value(t20275), SITE(13214)); t20275; });
(void)({ const Value t20276 = S37_14386; ({ const Value t20277[] = {TX(1182), Value((-24.0)), o_14388}; invoke(t20276, NM(930), SITE(13215), t20277, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20278 = o_14388; ({ const Value t20279[] = {TX(807), Value(2.0)}; invoke(t20278, NM(949), SITE(13216), t20279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20280 = o_14388; ({ const Value t20281[] = {TX(837), Value(2.4)}; invoke(t20280, NM(949), SITE(13217), t20281, uint32_t(2)); }); })});
(void)({ const Value t20282 = S37_14386; ({ const Value t20283[] = {({ const Value t20284 = o_14388; ({ const Value t20285[] = {Value((-1.0))}; invoke(t20284, NM(951), SITE(13218), t20285, uint32_t(1)); }); })}; invoke(t20282, NM(332), SITE(13219), t20283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20286 = a2_14387; ({ const Value t20287[] = {TX(983), Value(2.0)}; invoke(t20286, NM(949), SITE(13220), t20287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20288 = a2_14387; ({ const Value t20289[] = {Value(1.0)}; invoke(t20288, NM(951), SITE(13221), t20289, uint32_t(1)); }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36320
Value w1352(const Call& c) { (void)c;   const Value S37_14509 = c.fn->held_()[0];  Value a2_14516 = c[0]; 
return ({ const Value t21133 = a2_14516; ({ const Value t21134[] = {get(a2_14516, NM(522), SITE(13778)), get(S37_14509, NM(133), SITE(13779))}; invoke(t21133, NM(945), SITE(13780), t21134, uint32_t(2)); }); });
}
// tone 39980
Value w1535(const Call& c) { (void)c;   const Value tint4_15155 = c.fn->held_()[0];  Value v_15162 = c[0]; 
return ({ const Value t24287[] = {add(TX(1395), ({ const Value t24290 = ({ const Value t24288 = v_15162; ({ const Value t24289[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t24288, NM(16), SITE(15893), t24289, uint32_t(1)); }); }); ({ const Value t24291[] = {TX(2)}; invoke(t24290, NM(17), SITE(15894), t24291, uint32_t(1)); }); }))}; call(tint4_15155, undefined, t24287, uint32_t(1)); });
}
// bow 46187
Value f1621(Value p_15959, Value a2_15960, Value b_15961) { 
double t_15962 = (4.0 * std::atan(num(get(b_15961, NM(121), SITE(17195))))); double d_15963 = ({ double t26051 = ({ Value t26049 = get(b_15961, NM(7), SITE(17196)); (num(t26049) - num(get(a2_15960, NM(7), SITE(17197)))); }); Jhypot(t26051, ({ Value t26050 = get(b_15961, NM(8), SITE(17198)); (num(t26050) - num(get(a2_15960, NM(8), SITE(17199)))); })); }); double R4_15964 = ((d_15963 / 2.0) / std::sin((t_15962 / 2.0))); double h4_15965 = ((({ double t26054 = ({ Value t26052 = get(b_15961, NM(8), SITE(17200)); (num(t26052) - num(get(a2_15960, NM(8), SITE(17201)))); }); std::atan2(t26054, ({ Value t26053 = get(b_15961, NM(7), SITE(17202)); (num(t26053) - num(get(a2_15960, NM(7), SITE(17203)))); })); }) + (M_PI / 2.0)) - (t_15962 / 2.0)); Value x_15966 = add(get(a2_15960, NM(7), SITE(17204)), Value((R4_15964 * std::cos(h4_15965)))); Value y_15967 = add(get(a2_15960, NM(8), SITE(17205)), Value((R4_15964 * std::sin(h4_15965)))); double s2_15968 = ({ double t26055 = (num(get(a2_15960, NM(8), SITE(17206))) - num(y_15967)); std::atan2(t26055, (num(get(a2_15960, NM(7), SITE(17207))) - num(x_15966))); });
(void)({ const Value t26056 = p_15959; ({ const Value t26057[] = {x_15966, y_15967, Value(std::fabs(R4_15964)), Value(s2_15968), Value((s2_15968 + t_15962)), Value((t_15962 < 0.0))}; invoke(t26056, NM(190), SITE(17208), t26057, uint32_t(6)); }); });
return undefined;
}
// edge5 46332
Value f1637(Value s2_16107, double g_16108, Value r0_16080, Value r12_16081) { 
return listed({f1636(s2_16107, r0_16080, ({ Value t26296 = get(s2_16107, NM(1092), SITE(17391)); add(t26296, Value((g_16108 * num(get(s2_16107, NM(1090), SITE(17392)))))); })), ({ double t26300 = std::sqrt(({ double t26298 = (num(r12_16081) * num(r12_16081)); (t26298 - Jpow(num(({ Value t26297 = get(s2_16107, NM(669), SITE(17393)); add(t26297, Value((g_16108 * num(get(s2_16107, NM(1091), SITE(17394)))))); })), 2.0)); })); f1636(s2_16107, Value(t26300), ({ Value t26299 = get(s2_16107, NM(669), SITE(17395)); add(t26299, Value((g_16108 * num(get(s2_16107, NM(1091), SITE(17396)))))); })); })});
}
// cyl2 54046
Value f1831(double a2_17888, Value p_17884, Value hot3_17886, Value s2_17885) { Globals& G = *now_; 
double c2_17889 = std::cos(a2_17888); double z_17890 = std::fabs(std::sin(a2_17888)); double y02_17891 = (0.2 * c2_17889); double y12_17892 = (0.62 * c2_17889); double w_17893 = 0.13; double lo_17894 = (Jmin(y02_17891, y12_17892) - ((w_17893 * z_17890) * 0.8)); double hi_17895 = (Jmax(y02_17891, y12_17892) + ((w_17893 * z_17890) * 0.8)); Value G17_17896 = ({ const Value t30357 = p_17884; ({ const Value t30358[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1709)}), listed({Value(0.45), TX(1731)}), listed({Value(1.0), TX(1730)})}; invoke(t30357, NM(251), SITE(19931), t30358, uint32_t(7)); }); });
(void)({ const Value t30359 = p_17884; ({ const Value t30360[] = {Value((-0.13)), Value(lo_17894), Value(0.26), Value((hi_17895 - lo_17894)), G17_17896, G.INK5_1749, Value(0.02)}; invoke(t30359, NM(152), SITE(19932), t30360, uint32_t(7)); }); });
{ double y_17897 = (lo_17894 + 0.02);
for (; (y_17897 < hi_17895); (void)(y_17897 = (y_17897 + 0.026))) {
(void)({ const Value t30362 = p_17884; ({ const Value t30363[] = {listed({listed({Value((-0.135)), Value(y_17897)}), listed({Value(0.135), Value(y_17897)})}), TX(1723), Value(0.007)}; invoke(t30362, NM(198), SITE(19933), t30363, uint32_t(3)); }); });
} }
if (less(hot3_17886, Value(0.02), 1)) {
(void)({ const Value t30364 = p_17884; ({ const Value t30365[] = {Value((num(hot3_17886) * 0.55)), Value(function(w1832, "", 1, {Value(lo_17894), Value(hi_17895)}, 2))}; invoke(t30364, NM(1012), SITE(19934), t30365, uint32_t(2)); }); });
}
if ((z_17890 > 0.7)) {
{
(void)({ const Value t30366 = p_17884; ({ const Value t30367[] = {Value(0.0), Value(((lo_17894 + hi_17895) / 2.0)), Value(0.085), TX(1732)}; invoke(t30366, NM(137), SITE(19935), t30367, uint32_t(4)); }); });
for (Walk t30368(listed({Value((-1.0)), Value(1.0)})); t30368.next();) { Value d_17899 = t30368.now();
(void)({ const Value t30369 = p_17884; ({ const Value t30370[] = {Value(((num(d_17899) * 0.075) - 0.04)), Value((((lo_17894 + hi_17895) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1707), G.INK5_1749, Value(0.02)}; invoke(t30369, NM(152), SITE(19936), t30370, uint32_t(7)); }); });
}
}
} else {
{
double q2_17900 = ((c2_17889 > 0.0) ? hi_17895 : lo_17894);
(void)({ const Value t30371 = p_17884; ({ const Value t30372[] = {Value((-0.11)), Value((q2_17900 - ((c2_17889 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1707), G.INK5_1749, Value(0.015)}; invoke(t30371, NM(152), SITE(19937), t30372, uint32_t(7)); }); });
(void)({ const Value t30373 = p_17884; ({ const Value t30374[] = {Value(0.01), Value((q2_17900 - ((c2_17889 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1707), G.INK5_1749, Value(0.015)}; invoke(t30373, NM(152), SITE(19938), t30374, uint32_t(7)); }); });
(void)({ const Value t30375 = p_17884; ({ const Value t30376[] = {listed({listed({Value(0.12), Value(((c2_17889 > 0.0) ? lo_17894 : hi_17895))}), listed({Value(0.1), Value(q2_17900)})}), TX(1724), Value(0.014)}; invoke(t30375, NM(198), SITE(19939), t30376, uint32_t(3)); }); });
}
}
if (((c2_17889 < 0.0) && !equal(get(s2_17885, NM(1300), SITE(19940)), Value(0.0)))) {
{
(void)({ const Value t30377 = p_17884; ({ const Value t30378[] = {Value((-0.12)), Value((lo_17894 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1752, Value(0.0)}; invoke(t30377, NM(152), SITE(19941), t30378, uint32_t(6)); }); });
(void)({ const Value t30379 = p_17884; ({ const Value t30380[] = {Value((-0.04)), Value((lo_17894 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1753, Value(0.0)}; invoke(t30379, NM(152), SITE(19942), t30380, uint32_t(6)); }); });
(void)({ const Value t30381 = p_17884; ({ const Value t30382[] = {Value((-0.13)), Value((lo_17894 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1752, Value(0.0)}; invoke(t30381, NM(152), SITE(19943), t30382, uint32_t(6)); }); });
}
}
return undefined;
}
// function 54389
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17944 = c.fn->held_()[0]; const Value A3_17945 = c.fn->held_()[1]; const Value o_17943 = c.fn->held_()[2];  Value p_17946 = c[0]; 
return ({ const Value t30527 = get(G.W3_1773, NM(1303), SITE(20012)); const Value t30528 = element(t30527, element(q2_17944, 0.0)); ({ const Value t30529[] = {p_17946, made(SHAPE(358), {get(A3_17945, NM(561), SITE(20013)), get(A3_17945, NM(563), SITE(20014)), get(element(get(A3_17945, NM(610), SITE(20015)), 0.0), NM(152), SITE(20016))}), ({ const Value t30530 = get(o_17943, NM(184), SITE(20017)); truthy(t30530) ? t30530 : Value(0.0); }), Value(0.0), made(SHAPE(359), {Value(!!truthy(get(o_17943, NM(351), SITE(20018)))), ({ const Value t30531 = get(o_17943, NM(147), SITE(20019)); truthy(t30531) ? t30531 : Value(0.0); }), Value(1.0), get(o_17943, NM(1049), SITE(20020)), ({ const Value t30532 = get(o_17943, NM(1304), SITE(20021)); truthy(t30532) ? t30532 : Value(0.0); }), get(o_17943, NM(291), SITE(20022))})}; call(t30528, t30527, t30529, uint32_t(5)); }); });
}
// function 54432
Value w1849(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17971 = c.fn->held_()[0];  Value X_18000 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t30830[] = {sd_17971, Value(1013.0), Value((num(X_18000) / 7.0))}; call(G.noise_229, undefined, t30830, uint32_t(3)); })))));
}
// function 55152
Value w1912(const Call& c) { (void)c;   const Value R4_18450 = c.fn->held_()[0]; const Value a2_18451 = c.fn->held_()[1]; const Value b_18452 = c.fn->held_()[2];  Value i_18465 = c[0]; 
Value X_18466 = ({ Value t31403 = get(R4_18450, NM(142), SITE(20558)); add(t31403, Value((num(i_18465) * num(get(R4_18450, NM(1321), SITE(20559)))))); });
return Value((less(X_18466, a2_18451, 3) && less(X_18466, b_18452, 2)));
}
// function 55201
Value w1920(const Call& c) { (void)c;   const Value z_18520 = c.fn->held_()[0]; const Value noise4_18488 = c.fn->held_()[1]; const Value sd_18492 = c.fn->held_()[2];  Value X_18521 = c[0]; 
return Value(({ double t31526 = (num(z_18520) - 0.2); (t31526 - (0.1 * num(({ const Value t31525[] = {sd_18492, Value((1754.0 + double(i32(num(z_18520)) | i32(0.0)))), Value((num(X_18521) / 5.0))}; call(noise4_18488, undefined, t31525, uint32_t(3)); })))); }));
}
// mid5 55339
double f1954(Value q2_18673) { Globals& G = *now_; 
return ({ double t31758 = ({ double t31757 = G.OURS_233; (t31757 + ({ double t31756 = G.LANE_232; (t31756 * (num(get(q2_18673, NM(140), SITE(20759))) - 0.5)); })); }); (t31758 + (num(get(q2_18673, NM(1331), SITE(20760))) / 2.0)); });
}
Value w1954(const Call& c) { (void)c;  return Value(f1954(c[0])); }
// function 58676
Value w2120(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35786 = c2_19412->v; invoke(t35786, NM(176), SITE(23046), nullptr, uint32_t(0)); });
}
// slab3 60614
Value f2258(Value X0__21330, Value X1__21331, double h0_21332, Value h1_21333, Value col_21334, double al_21335, Box* PX_19448, double TZ2_21271, Box* smear_19513, Box* k_19432, Box* PY_19449, Box* c2_19412, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value world_19414, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double x02_21336 = ({ Value t38645 = f2318(X0__21330, Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); (num(t38645) - ((num(smear_19513->v) * num(k_19432->v)) * 0.35)); }); Value x12_21337 = ({ Value t38646 = f2318(X1__21331, Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); add(t38646, Value(((num(smear_19513->v) * num(k_19432->v)) * 0.35))); }); double y_21338 = f2319(f2256(Value((num(add(X0__21330, X1__21331)) / 2.0)), world_19414), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ Value t38651 = c2_19412->v; ({ const Value t38650 = ({ const Value t38647[] = {col_21334, Value(({ double t38649 = (al_21335 * ({ Value t38648 = f2318(X1__21331, Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425); (num(t38648) - num(f2318(X0__21330, Value(TZ2_21271), carX_19443, s2_19435, f3_19433, dz_19425))); })); (t38649 / Jpow(Jmax(0.01, (num(x12_21337) - x02_21336)), 1.0)); }))}; call(G.css2_1815, undefined, t38647, uint32_t(2)); }); set(t38651, NM(25), t38650, SITE(24722)); t38650; }); });
(void)({ const Value t38652 = c2_19412->v; ({ const Value t38653[] = {Value(x02_21336), Value((y_21338 - (num(h1_21333) * num(k_19432->v)))), Value((num(x12_21337) - x02_21336)), Value(((num(h1_21333) - h0_21332) * num(k_19432->v)))}; invoke(t38652, NM(44), SITE(24723), t38653, uint32_t(4)); }); });
return undefined;
}
// function 63333
Value w2487(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22609 = c.fn->held_()[0];  Value t_22622 = c[0]; 
return ({ const Value t41197[] = {world_22609, Value((num(({ Value t41198 = get(t_22622, NM(77), SITE(26415)); add(t41198, get(t_22622, NM(75), SITE(26416))); })) / 2.0))}; call(G.lookOf4_2020, undefined, t41197, uint32_t(2)); });
}
// fill 65111
Value f2529(Value g_22918, Value col_22919, Value line8_22920, Value c2_22893) { 
(void)({ const Value t41710 = c2_22893; invoke(t41710, NM(174), SITE(26753), nullptr, uint32_t(0)); });
for (Walk t41711(g_22918); t41711.next();) { Value l_22921 = t41711.now();
(void)({ const Value t41712 = l_22921; ({ const Value t41713[] = {Value(function(w2530, "", 2, {c2_22893}, 2))}; invoke(t41712, NM(21), SITE(26754), t41713, uint32_t(1)); }); });
}
(void)({ const Value t41714 = col_22919; set(c2_22893, NM(25), t41714, SITE(26755)); t41714; });
(void)({ const Value t41715 = c2_22893; invoke(t41715, NM(176), SITE(26756), nullptr, uint32_t(0)); });
if (truthy(line8_22920)) {
{
(void)({ const Value t41716 = line8_22920; set(c2_22893, NM(173), t41716, SITE(26757)); t41716; });
(void)({ const double t41717 = 0.7; set(c2_22893, NM(177), Value(t41717), SITE(26758)); t41717; });
(void)({ const Value t41718 = c2_22893; invoke(t41718, NM(178), SITE(26759), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 65126
Value w2532(const Call& c) { (void)c;     Value i_22944 = c[0]; 
return Value((!equal(get(i_22944, NM(56), SITE(26774)), TX(194)) || less(get(i_22944, NM(133), SITE(26775)), Value(90.0), 0)));
}
// r 66169
Value f2545(Value n3_23026, Value world_23002, Box* i_23020) { Globals& G = *now_; 
return ({ const Value t41907[] = {get(world_23002, NM(131), SITE(26876)), add(Value(1900.0), n3_23026), i_23020->v}; call(G.hash_228, undefined, t41907, uint32_t(3)); });
}
// function 66726
Value w2584(const Call& c) { (void)c;   const Value d_23340 = c.fn->held_()[0];  Value i_23343 = c[0]; 
return Value(less(element(d_23340, i_23343), Value(0.03), 1));
}
// roof5 66796
Value f2592(Value q2_23403, Value K_23384, Value css12_23390, Value mixc17_23391, Value o_23388, Value L3_23392) { 
return (less(get(K_23384, NM(347), SITE(27334)), Value(0.3), 1) ? f2591(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23390, mixc17_23391, K_23384, o_23388, L3_23392) : ({ const Value t42689[] = {({ const Value t42690[] = {({ const Value t42691 = K_23384; ({ const Value t42692[] = {get(o_23388, NM(133), SITE(27329)), ({ const Value t42693 = L3_23392; ({ const Value t42694[] = {q2_23403}; invoke(t42693, NM(394), SITE(27330), t42694, uint32_t(1)); }); })}; invoke(t42691, NM(299), SITE(27331), t42692, uint32_t(2)); }); }), get(L3_23392, NM(78), SITE(27332)), Value((0.5 * (1.0 - num(get(L3_23392, NM(278), SITE(27333))))))}; call(mixc17_23391, undefined, t42690, uint32_t(3)); })}; call(css12_23390, undefined, t42689, uint32_t(1)); }));
}
// function 67184
Value w2628(const Call& c) { (void)c;     Value __23600 = c[0]; Value e_23601 = c[1]; 
return listed({listed({Value((num(e_23601) * 1.05)), Value(3.1)}), listed({Value((num(e_23601) * 1.05)), Value(4.0)})});
}
// function 67242
Value w2639(const Call& c) { (void)c;     Value b_23642 = c[0]; 
return listed({listed({Value(0.0), b_23642}), listed({Value(21.0), b_23642})});
}
// haul 69715
Value f2657(Value P15_23812, Value x_23813, double y_23814, double d_23815, bool full_23816) { 
Value q2_23817 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_23816) {
(void)({ const Value t43612 = P15_23812; ({ const Value t43613[] = {f2658(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_23813, d_23815, y_23814), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t43612, NM(260), SITE(27867), t43613, uint32_t(2)); }); });
}
(void)({ const Value t43614 = P15_23812; ({ const Value t43615[] = {f2658(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_23813, d_23815, y_23814), q2_23817}; invoke(t43614, NM(260), SITE(27868), t43615, uint32_t(2)); }); });
(void)({ const Value t43616 = P15_23812; ({ const Value t43617[] = {f2658(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_23813, d_23815, y_23814), q2_23817}; invoke(t43616, NM(260), SITE(27869), t43617, uint32_t(2)); }); });
(void)({ const Value t43618 = P15_23812; ({ const Value t43619[] = {f2658(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_23813, d_23815, y_23814), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t43618, NM(260), SITE(27870), t43619, uint32_t(2)); }); });
(void)({ const Value t43620 = P15_23812; ({ const Value t43621[] = {f2658(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_23813, d_23815, y_23814), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t43620, NM(260), SITE(27871), t43621, uint32_t(3)); }); });
for (Walk t43622(listed({Value((-3.6)), Value(3.8)})); t43622.next();) { Value a2_23822 = t43622.now();
{
(void)({ const Value t43623 = P15_23812; ({ const Value t43624[] = {add(x_23813, Value((num(a2_23822) * d_23815))), Value((y_23814 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t43623, NM(246), SITE(27872), t43624, uint32_t(4)); }); });
(void)({ const Value t43625 = P15_23812; ({ const Value t43626[] = {add(x_23813, Value((num(a2_23822) * d_23815))), Value((y_23814 + 1.75)), Value(0.8), q2_23817}; invoke(t43625, NM(246), SITE(27873), t43626, uint32_t(4)); }); });
}
}
(void)({ const Value t43627 = P15_23812; ({ const Value t43628[] = {add(x_23813, Value((6.4 * d_23815))), Value((y_23814 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t43627, NM(272), SITE(27874), t43628, uint32_t(4)); }); });
(void)({ const Value t43629 = P15_23812; ({ const Value t43630[] = {add(x_23813, Value((7.4 * d_23815))), Value((y_23814 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t43629, NM(274), SITE(27875), t43630, uint32_t(5)); }); });
return undefined;
}
// on13 71854
double f2686(double X_24010, Value K_23991) { 
return (equal(get(({ const Value t44122 = get(K_23991, NM(144), SITE(28202)); ({ const Value t44123[] = {Value(X_24010)}; invoke(t44122, NM(112), SITE(28203), t44123, uint32_t(1)); }); }), NM(114), SITE(28204)), TX(38)) ? 1.0 : 0.0);
}
// function 74238
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const double X_24320 = num(c.fn->held_()[0]);  Value q2_24325 = c[0]; 
return Value(((equal(get(q2_24325, NM(56), SITE(28585)), TX(194)) && less(get(q2_24325, NM(133), SITE(28586)), Value(90.0), 0)) && ({ double t44810 = std::fabs(((X_24320 + 5.0) - num(get(q2_24325, NM(77), SITE(28587))))); less(Value(t44810), add(({ const Value t44809 = ({ Value t44808 = G.ROOM5_2383; element(t44808, get(q2_24325, NM(110), SITE(28588))); }); !t44809.none() ? t44809 : Value(16.0); }), Value(5.0)), 0); })));
}
// T5 74366
Value f2752(double i_24435, Value T_2_24431) { 
return element(T_2_24431, i_24435);
}
// mat5 78223
Value f2891(Value q2_25630, Value css12_25626, Value mixc17_25625, Value tone3_25624, Value z_25608, Value L3_25623) { 
return ({ const Value t47522[] = {({ const Value t47523[] = {({ const Value t47524[] = {z_25608, ({ const Value t47525 = L3_25623; ({ const Value t47526[] = {q2_25630}; invoke(t47525, NM(282), SITE(30246), t47526, uint32_t(1)); }); })}; call(tone3_25624, undefined, t47524, uint32_t(2)); }), get(L3_25623, NM(78), SITE(30247)), Value((0.14 + (0.3 * (1.0 - num(get(L3_25623, NM(278), SITE(30248)))))))}; call(mixc17_25625, undefined, t47523, uint32_t(3)); })}; call(css12_25626, undefined, t47522, uint32_t(1)); });
}
Value w2891(const Call& c) { (void)c; const Value css12_25626 = c.fn->held_()[0]; const Value mixc17_25625 = c.fn->held_()[1]; const Value tone3_25624 = c.fn->held_()[2]; const Value z_25608 = c.fn->held_()[3]; const Value L3_25623 = c.fn->held_()[4]; return Value(f2891(c[0], css12_25626, mixc17_25625, tone3_25624, z_25608, L3_25623)); }
// sells 78440
Value f2912(double a2_25808, double b_25809, double h4_25810, Value P15_25793, bool open11_25803, Value K_25792, Value L3_25799, Value wood4_25805, double i_25796, Value mat5_25795, bool big3_25800, Value r_25794, double X_25798, double w_25801) { Globals& G = *now_; 
(void)({ const Value t47954 = P15_25793; ({ const Value t47955[] = {Value(a2_25808), Value(0.1), Value((b_25809 - a2_25808)), Value(h4_25810), (open11_25803 ? ({ const Value t47956 = K_25792; ({ const Value t47957[] = {({ const Value t47958 = K_25792; ({ const Value t47959[] = {({ const Value t47960 = L3_25799; ({ const Value t47961[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t47960, NM(282), SITE(30465), t47961, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_25799, NM(218), SITE(30466)))))}; invoke(t47958, NM(249), SITE(30467), t47959, uint32_t(3)); }); })}; invoke(t47956, NM(248), SITE(30468), t47957, uint32_t(1)); }); }) : wood4_25805)}; invoke(t47954, NM(107), SITE(30469), t47955, uint32_t(5)); }); });
if (open11_25803) {
{ double e_25811 = 0.0;
for (; (e_25811 < ((b_25809 - a2_25808) / 0.8)); (e_25811 = (e_25811 + 1.0))) {
{
double x_25812 = ((a2_25808 + 0.2) + (e_25811 * 0.78)); Value k_25813 = ({ const Value t47963[] = {Value(i_25796), Value(e_25811)}; call(G.hash_228, undefined, t47963, uint32_t(2)); });
if (less(k_25813, Value(0.55), 0)) {
(void)({ const Value t47964 = P15_25793; ({ const Value t47965[] = {Value(x_25812), Value((h4_25810 - 1.1)), Value(0.5), Value(1.0), ({ const Value t47966[] = {({ Value t47967 = G.FRUIT3_2486; element(t47967, Jmod(double(i32((i_25796 + e_25811)) & i32(255.0)), 5.0)); })}; call(mat5_25795, undefined, t47966, uint32_t(1)); }), Value(false)}; invoke(t47964, NM(107), SITE(30470), t47965, uint32_t(6)); }); });
} else {
(void)({ const Value t47968 = P15_25793; ({ const Value t47969[] = {Value(x_25812), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_25813)))), ({ const Value t47970[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25795, undefined, t47970, uint32_t(1)); }), Value(false)}; invoke(t47968, NM(107), SITE(30471), t47969, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_25800) {
(void)({ const Value t47971 = P15_25793; ({ const Value t47972[] = {({ const Value t47973 = global(NM(169), SITE(30472)); ({ const Value t47974[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2913, "", 2, {Value(a2_25808), Value(b_25809), Value(h4_25810)}, 2))}; invoke(t47973, NM(125), SITE(30473), t47974, uint32_t(2)); }); }), ({ const Value t47975[] = {K_25792, Value(0.3)}; call(G.shade5_2505, undefined, t47975, uint32_t(2)); }), Value(0.6)}; invoke(t47971, NM(261), SITE(30474), t47972, uint32_t(3)); }); });
}
}
if ((open11_25803 && less(({ const Value t47976[] = {Value(11.0)}; call(r_25794, undefined, t47976, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t47977 = K_25792; ({ const Value t47978[] = {Value((X_25798 + (w_25801 * (0.25 + (0.5 * num(({ const Value t47979[] = {Value(12.0)}; call(r_25794, undefined, t47979, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t47980 = object(3); copyInto(t47980, ({ const Value t47981 = K_25792; ({ const Value t47982[] = {Value(i_25796)}; invoke(t47981, NM(368), SITE(30475), t47982, uint32_t(1)); }); })); t47980->put(NM(138), (less(({ const Value t47983[] = {Value(13.0)}; call(r_25794, undefined, t47983, uint32_t(1)); }), Value(0.5), 0) ? TX(921) : TX(65))); t47980->put(NM(139), Value((less(({ const Value t47984[] = {Value(14.0)}; call(r_25794, undefined, t47984, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47980}; })}; invoke(t47977, NM(151), SITE(30476), t47978, uint32_t(3)); }); });
}
return undefined;
}
// function 84357
Value w3006(const Call& c) { (void)c;   const Value c2_26653 = c.fn->held_()[0]; const Value PX_26657 = c.fn->held_()[1]; const double z1_26665 = num(c.fn->held_()[2]); const Value PY_26658 = c.fn->held_()[3]; const Value K_26652 = c.fn->held_()[4]; const Value world_26659 = c.fn->held_()[5];  Value X_26679 = c[0]; Value i_26680 = c[1]; 
return ({ const Value t49768 = c2_26653; const Value t49769 = element(t49768, (truthy(i_26680) ? TX(106) : TX(107))); ({ const Value t49770[] = {({ const Value t49771[] = {X_26679, Value(z1_26665)}; call(PX_26657, undefined, t49771, uint32_t(2)); }), ({ const Value t49772[] = {f3003(X_26679, K_26652, world_26659), Value(z1_26665)}; call(PY_26658, undefined, t49772, uint32_t(2)); })}; call(t49769, t49768, t49770, uint32_t(2)); }); });
}
// function 86176
Value w3042(const Call& c) { (void)c;     Value x_27035 = c[0]; 
return listed({listed({x_27035, Value(0.0)}), listed({x_27035, Value(0.8)})});
}
// mover 86951
Value f3083(Value K_27429, Value t_27430) { Globals& G = *now_; 
const Value t51370 = K_27429; needObject(t51370); Value PX_27431 = get(t51370, NM(311), SITE(32278)); Value PY_27432 = get(t51370, NM(312), SITE(32279)); Value f3_27433 = get(t51370, NM(196), SITE(32280)); Value dz_27434 = get(t51370, NM(300), SITE(32281)); Value s2_27435 = get(t51370, NM(77), SITE(32282)); Value box10_27436 = get(t51370, NM(107), SITE(32283)); Value right_27437 = get(t51370, NM(315), SITE(32284)); Value world_27438 = get(t51370, NM(144), SITE(32285)); double z_27439 = 58.0; double m3_27440 = (num(f3_27433) / num(add(Value(z_27439), dz_27434))); Value a2_27441 = add(get(t_27430, NM(77), SITE(32286)), Value(160.0)); double b_27442 = (num(get(t_27430, NM(75), SITE(32287))) - 180.0);
if (((b_27442 - num(a2_27441)) < 200.0)) {
return undefined;
}
Value mat5_27443 = ({ const Value t51371[] = {K_27429}; call(G.near6_2426, undefined, t51371, uint32_t(1)); }); Value con_27445 = ({ const Value t51372[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_27443, undefined, t51372, uint32_t(1)); }); double x02_27446 = Jmax(num(a2_27441), (num(add(s2_27435, Value((({ Value t51374 = get(box10_27436, NM(7), SITE(32288)); (num(t51374) - num(({ const Value t51373[] = {s2_27435, Value(z_27439)}; call(PX_27431, undefined, t51373, uint32_t(2)); }))); }) / m3_27440)))) - 10.0)); double x12_27447 = Jmin(b_27442, num(add(add(s2_27435, Value(((num(right_27437) - num(({ const Value t51375[] = {s2_27435, Value(z_27439)}; call(PX_27431, undefined, t51375, uint32_t(2)); }))) / m3_27440))), Value(10.0))));
if ((x12_27447 <= x02_27446)) {
return undefined;
}
(void)({ const double t51376 = 0.9; set(get(K_27429, NM(154), SITE(32289)), NM(177), Value(t51376), SITE(32290)); t51376; });
{ double i_27452 = std::ceil(((x02_27446 - 4.0) / 27.0));
for (; ((i_27452 * 27.0) < (x12_27447 + 4.0)); (i_27452 = (i_27452 + 1.0))) {
{
double X_27453 = (i_27452 * 27.0);
if (((less(Value(X_27453), a2_27441, 0) || (X_27453 > b_27442)) || !truthy(({ const Value t51378 = K_27429; ({ const Value t51379[] = {Value(X_27453), Value(6.0)}; invoke(t51378, NM(320), SITE(32291), t51379, uint32_t(2)); }); })))) {
continue;
}
Value P15_27454 = ({ const Value t51380[] = {K_27429, ({ const Value t51381[] = {Value(X_27453), Value(z_27439)}; call(PX_27431, undefined, t51381, uint32_t(2)); }), f3084(Value(X_27453), PY_27432, world_27438, z_27439), Value(m3_27440), ({ const Value t51382 = K_27429; ({ const Value t51383[] = {get(K_27429, NM(48), SITE(32292)), Value(0.7)}; invoke(t51382, NM(248), SITE(32293), t51383, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t51380, uint32_t(5)); });
(void)({ const Value t51384 = P15_27454; ({ const Value t51385[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2773 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2773 - 0.2))}), listed({Value(1.3), Value((G.LINE_2773 - 0.2))}), listed({Value(0.45), Value((G.LINE_2773 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_27445}; invoke(t51384, NM(260), SITE(32294), t51385, uint32_t(2)); }); });
(void)({ const Value t51386 = P15_27454; ({ const Value t51387[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2773 - 1.2))}), listed({Value(0.45), Value((G.LINE_2773 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t51388[] = {K_27429, Value(0.13)}; call(G.dark2_2739, undefined, t51388, uint32_t(2)); }), Value(false)}; invoke(t51386, NM(260), SITE(32295), t51387, uint32_t(3)); }); });
}
} }
Value go4_27448 = ({ const Value t51389 = K_27429; ({ const Value t51390[] = {Value(x02_27446), Value(x12_27447), Value(12.0)}; invoke(t51389, NM(383), SITE(32296), t51390, uint32_t(3)); }); }); const Value t51391 = K_27429; needObject(t51391); Value c2_27449 = get(t51391, NM(154), SITE(32297));
for (Walk t51392(listed({Value(0.0), Value(1.0)})); t51392.next();) { Value k_27462 = t51392.now();
{
double L__27463 = ((b_27442 - num(a2_27441)) - 60.0); double u_27464 = Jmod(({ double t51394 = ({ double t51393 = (num(get(K_27429, NM(148), SITE(32298))) * 9.0); (t51393 + (Jmod(num(get(t_27430, NM(77), SITE(32299))), 97.0) * 7.0)); }); (t51394 + (num(k_27462) * L__27463)); }), (2.0 * L__27463)); Value on13_27465 = ({ const Value t51395[] = {Value(((Jmin(u_27464, ((2.0 * L__27463) - u_27464)) > L__27463) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t51395, uint32_t(3)); }); Value X_27466 = add(add(a2_27441, Value(30.0)), Value(((u_27464 < L__27463) ? u_27464 : (-1000000.0)))); Value ends4_27467 = ({ const Value t51396[] = {Value(({ double t51397 = ((num(X_27466) - num(a2_27441)) - 30.0); Jmin(t51397, ((b_27442 - 30.0) - num(X_27466))); })), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t51396, uint32_t(3)); });
if (((u_27464 > L__27463) || less(ends4_27467, Value(0.0), 2))) {
continue;
}
Value g_27468 = get(c2_27449, NM(45), SITE(32300));
(void)({ const double t51398 = ((num(g_27468) * num(ends4_27467)) * num(on13_27465)); set(c2_27449, NM(45), Value(t51398), SITE(32301)); t51398; });
for (Walk t51399(listed({Value((-6.1)), Value(6.1)})); t51399.next();) { Value d_27469 = t51399.now();
{
Value P15_27470 = ({ const Value t51400[] = {K_27429, ({ const Value t51401[] = {add(X_27466, d_27469), Value(z_27439)}; call(PX_27431, undefined, t51401, uint32_t(2)); }), f3084(add(X_27466, d_27469), PY_27432, world_27438, z_27439), Value(m3_27440), ({ const Value t51402 = K_27429; ({ const Value t51403[] = {get(K_27429, NM(48), SITE(32302)), Value(0.7)}; invoke(t51402, NM(248), SITE(32303), t51403, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t51400, uint32_t(5)); });
(void)({ const Value t51404 = P15_27470; ({ const Value t51405[] = {listed({listed({Value((-5.8)), Value((G.LINE_2773 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2773 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2773 + 3.5)), Value((-5.0)), Value((G.LINE_2773 + 3.5))}), listed({Value(5.0), Value((G.LINE_2773 + 3.5))}), listed({Value(5.6), Value((G.LINE_2773 + 3.5)), Value(5.8), Value((G.LINE_2773 + 2.9))}), listed({Value(5.8), Value((G.LINE_2773 + 0.3))})}), ({ const Value t51406[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_27443, undefined, t51406, uint32_t(1)); })}; invoke(t51404, NM(501), SITE(32304), t51405, uint32_t(2)); }); });
(void)({ const Value t51407 = P15_27470; ({ const Value t51408[] = {Value((-5.4)), Value((G.LINE_2773 + 1.4)), Value(10.8), Value(1.4), ({ const Value t51409 = K_27429; ({ const Value t51410[] = {({ const Value t51411 = K_27429; ({ const Value t51412[] = {({ const Value t51413 = get(K_27429, NM(186), SITE(32305)); ({ const Value t51414[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t51413, NM(282), SITE(32306), t51414, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_27429, NM(186), SITE(32307)), NM(218), SITE(32308)))))}; invoke(t51411, NM(249), SITE(32309), t51412, uint32_t(3)); }); })}; invoke(t51409, NM(248), SITE(32310), t51410, uint32_t(1)); }); })}; invoke(t51407, NM(107), SITE(32311), t51408, uint32_t(5)); }); });
(void)({ const Value t51415 = P15_27470; ({ const Value t51416[] = {Value((-5.8)), Value((G.LINE_2773 + 0.6)), Value(11.6), Value(0.35), ({ const Value t51417[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_27462)}; call(mat5_27443, undefined, t51417, uint32_t(1)); }), Value(false)}; invoke(t51415, NM(107), SITE(32312), t51416, uint32_t(6)); }); });
{ double e_27471 = 0.0;
for (; (e_27471 < 4.0); (e_27471 = (e_27471 + 1.0))) {
if (less(({ const Value t51419[] = {Value(double(i32(num(get(t_27430, NM(77), SITE(32313)))) | i32(0.0))), k_27462, add(Value(e_27471), d_27469)}; call(G.hash_228, undefined, t51419, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t51420[] = {K_27429, P15_27470, Value(((-4.0) + (e_27471 * 2.5))), Value((G.LINE_2773 + 1.3)), ({ const Value t51421[] = {({ Value t51423 = G.SHADE_2669; element(t51423, Jmod(({ double t51422 = e_27471; (t51422 + (num(k_27462) * 2.0)); }), 6.0)); })}; call(mat5_27443, undefined, t51421, uint32_t(1)); }), ({ const Value t51424[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27443, undefined, t51424, uint32_t(1)); }), Value(true)}; call(G.body_2747, undefined, t51420, uint32_t(7)); });
}
} }
(void)({ const Value t51425 = P15_27470; ({ const Value t51426[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2773 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2773 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2773 + 0.5))}), listed({Value(1.8), Value((G.LINE_2773 + 3.3))})})}), ({ const Value t51427[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_27443, undefined, t51427, uint32_t(1)); }), Value(1.4)}; invoke(t51425, NM(261), SITE(32314), t51426, uint32_t(3)); }); });
}
}
(void)({ const Value t51428 = g_27468; set(c2_27449, NM(45), t51428, SITE(32315)); t51428; });
}
}
(void)({ double t51429 = (G.LINE_2773 - 0.3); f3085(t51429, (G.LINE_2773 + 0.5), con_27445, Value(1.0), c2_27449, go4_27448, PX_27431, z_27439, m3_27440, K_27429, PY_27432, world_27438); });
(void)({ double t51431 = (G.LINE_2773 - 0.3); double t51432 = (G.LINE_2773 - 0.05); f3085(t51431, t51432, ({ const Value t51430[] = {K_27429, Value(0.16)}; call(G.dark2_2739, undefined, t51430, uint32_t(2)); }), undefined, c2_27449, go4_27448, PX_27431, z_27439, m3_27440, K_27429, PY_27432, world_27438); });
return undefined;
}
// tube5 91768
Value f3165(Value K_28077, Value Q5_28078, double z_28079, double H6_28080, Value o_28081) { Globals& G = *now_; if (missing(o_28081)) o_28081 = Value(object()); 
if (truthy(get(K_28077, NM(1619), SITE(33318)))) {
{
(void)({ const Value t52891 = K_28077; ({ const Value t52892[] = {TX(2156), made(SHAPE(494), {Value(z_28079), Value(H6_28080), ({ const Value t52893 = get(o_28081, NM(223), SITE(33319)); truthy(t52893) ? t52893 : Value(2.0); })})}; invoke(t52891, NM(1619), SITE(33320), t52892, uint32_t(2)); }); });
return undefined;
}
}
const Value t52894 = K_28077; needObject(t52894); Value c2_28082 = get(t52894, NM(154), SITE(33321)); Value f3_28083 = get(t52894, NM(196), SITE(33322)); Value dz_28084 = get(t52894, NM(300), SITE(33323)); Value time_28085 = get(t52894, NM(148), SITE(33324)); const Value t52896 = listOf(({ const Value t52895[] = {K_28077, Value(z_28079), Value(30.0)}; call(G.span3_2934, undefined, t52895, uint32_t(3)); })); Value x02_28086 = element(t52896, 0.0); Value x12_28087 = element(t52896, 1.0); double a2_28088 = Jmax(num(x02_28086), num(({ const Value t52897 = Q5_28078; ({ const Value t52898[] = {Value(z_28079)}; invoke(t52897, NM(120), SITE(33325), t52898, uint32_t(1)); }); }))); double b_28089 = Jmin(num(x12_28087), num(({ const Value t52899 = Q5_28078; ({ const Value t52900[] = {Value(z_28079)}; invoke(t52899, NM(121), SITE(33326), t52900, uint32_t(1)); }); })));
if ((b_28089 <= a2_28088)) {
return undefined;
}
double m3_28090 = (num(f3_28083) / num(add(Value(z_28079), dz_28084))); double G17_28091 = 46.0; Value st4_28094 = ({ const Value t52901 = K_28077; ({ const Value t52902[] = {({ const Value t52903 = get(K_28077, NM(186), SITE(33327)); ({ const Value t52904[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t52903, NM(282), SITE(33328), t52904, uint32_t(1)); }); }), get(get(K_28077, NM(186), SITE(33329)), NM(78), SITE(33330)), Value(0.15)}; invoke(t52901, NM(249), SITE(33331), t52902, uint32_t(3)); }); });
(void)({ const Value t52905 = c2_28082; invoke(t52905, NM(174), SITE(33332), nullptr, uint32_t(0)); });
{ double X_28101 = (std::ceil((a2_28088 / G17_28091)) * G17_28091);
for (; (X_28101 < b_28089); (void)(X_28101 = (X_28101 + G17_28091))) {
{
Value x_28102 = ({ const Value t52907 = K_28077; ({ const Value t52908[] = {Value(X_28101), Value(z_28079)}; invoke(t52907, NM(311), SITE(33333), t52908, uint32_t(2)); }); }); Value Y_28103 = ({ const Value t52909 = K_28077; ({ const Value t52910[] = {({ const Value t52911 = Q5_28078; ({ const Value t52912[] = {Value(X_28101)}; invoke(t52911, NM(381), SITE(33334), t52912, uint32_t(1)); }); }), Value(z_28079)}; invoke(t52909, NM(312), SITE(33335), t52910, uint32_t(2)); }); });
(void)({ const Value t52913 = c2_28082; ({ const Value t52914[] = {x_28102, f3166(X_28101, (-0.4), K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52913, NM(181), SITE(33336), t52914, uint32_t(2)); }); });
(void)({ const Value t52915 = c2_28082; ({ const Value t52916[] = {x_28102, Y_28103}; invoke(t52915, NM(180), SITE(33337), t52916, uint32_t(2)); }); });
(void)({ const Value t52917 = c2_28082; ({ const Value t52918[] = {Value((num(x_28102) - (4.0 * m3_28090))), f3166(X_28101, (-0.4), K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52917, NM(181), SITE(33338), t52918, uint32_t(2)); }); });
(void)({ const Value t52919 = c2_28082; ({ const Value t52920[] = {x_28102, f3166(X_28101, (-4.0), K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52919, NM(180), SITE(33339), t52920, uint32_t(2)); }); });
(void)({ const Value t52921 = c2_28082; ({ const Value t52922[] = {add(x_28102, Value((4.0 * m3_28090))), f3166(X_28101, (-0.4), K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52921, NM(180), SITE(33340), t52922, uint32_t(2)); }); });
}
} }
(void)({ const Value t52925 = ({ const Value t52923 = K_28077; ({ const Value t52924[] = {st4_28094}; invoke(t52923, NM(248), SITE(33341), t52924, uint32_t(1)); }); }); set(c2_28082, NM(173), t52925, SITE(33342)); t52925; });
(void)({ const double t52926 = Jmax(1.0, (0.9 * m3_28090)); set(c2_28082, NM(177), Value(t52926), SITE(33343)); t52926; });
(void)({ const Value t52927 = c2_28082; invoke(t52927, NM(178), SITE(33344), nullptr, uint32_t(0)); });
(void)f3167(1.7, (4.4 * m3_28090), ({ const Value t52928 = K_28077; ({ const Value t52929[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28077, NM(186), SITE(33345)), NM(218), SITE(33346))))))}; invoke(t52928, NM(248), SITE(33347), t52929, uint32_t(2)); }); }), c2_28082, K_28077, a2_28088, z_28079, G17_28091, b_28089, Q5_28078, H6_28080);
for (Walk t52930(({ const Value t52932[] = {Q5_28078, Value(z_28079), time_28085, ({ const Value t52933 = get(o_28081, NM(223), SITE(33350)); truthy(t52933) ? t52933 : Value(2.0); })}; call(G.tubesAt_2938, undefined, t52932, uint32_t(4)); })); t52930.next();) { const Value t52931 = t52930.now(); needObject(t52931); Value X_28104 = get(t52931, NM(108), SITE(33348)); Value d_28105 = get(t52931, NM(232), SITE(33349));
{
{ double e_28106 = 0.0;
for (; (e_28106 < 5.0); (e_28106 = (e_28106 + 1.0))) {
{
double xa_28107 = ((num(X_28104) - ((num(d_28105) * e_28106) * 13.4)) - 6.4); double xb_28108 = (xa_28107 + 12.8);
if (((xb_28108 < a2_28088) || (xa_28107 > b_28089))) {
continue;
}
Value p_28109 = ({ const Value t52935 = K_28077; ({ const Value t52936[] = {Value(Jmax(a2_28088, xa_28107)), Value(z_28079)}; invoke(t52935, NM(311), SITE(33351), t52936, uint32_t(2)); }); }); Value q2_28110 = ({ const Value t52937 = K_28077; ({ const Value t52938[] = {Value(Jmin(b_28089, xb_28108)), Value(z_28079)}; invoke(t52937, NM(311), SITE(33352), t52938, uint32_t(2)); }); }); Value Y_28111 = f3166(xa_28107, 0.2, K_28077, Q5_28078, H6_28080, z_28079);
(void)({ const Value t52945 = ({ const Value t52939 = K_28077; ({ const Value t52940[] = {({ const Value t52941 = K_28077; ({ const Value t52942[] = {({ const Value t52943 = get(K_28077, NM(186), SITE(33353)); ({ const Value t52944[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t52943, NM(282), SITE(33354), t52944, uint32_t(1)); }); }), G.WHITE19_2931, Value(0.2)}; invoke(t52941, NM(249), SITE(33355), t52942, uint32_t(3)); }); })}; invoke(t52939, NM(248), SITE(33356), t52940, uint32_t(1)); }); }); set(c2_28082, NM(25), t52945, SITE(33357)); t52945; });
(void)({ const Value t52946 = c2_28082; ({ const Value t52947[] = {p_28109, Value((num(Y_28111) - (3.0 * m3_28090))), Value((num(q2_28110) - num(p_28109))), Value((3.0 * m3_28090))}; invoke(t52946, NM(44), SITE(33358), t52947, uint32_t(4)); }); });
(void)({ const Value t52950 = ({ const Value t52948 = K_28077; ({ const Value t52949[] = {G.WARM20_2877, Value(0.95)}; invoke(t52948, NM(248), SITE(33359), t52949, uint32_t(2)); }); }); set(c2_28082, NM(25), t52950, SITE(33360)); t52950; });
(void)({ const Value t52951 = c2_28082; ({ const Value t52952[] = {add(p_28109, Value(1.0)), Value((num(Y_28111) - (2.3 * m3_28090))), Value(((num(q2_28110) - num(p_28109)) - 2.0)), Value((1.1 * m3_28090))}; invoke(t52951, NM(44), SITE(33361), t52952, uint32_t(4)); }); });
}
} }
}
}
(void)f3167(3.9, 0.9, ({ const Value t52953 = K_28077; ({ const Value t52954[] = {({ const Value t52955 = K_28077; ({ const Value t52956[] = {st4_28094, G.WHITE19_2931, Value(0.3)}; invoke(t52955, NM(249), SITE(33362), t52956, uint32_t(3)); }); }), Value(0.8)}; invoke(t52953, NM(248), SITE(33363), t52954, uint32_t(2)); }); }), c2_28082, K_28077, a2_28088, z_28079, G17_28091, b_28089, Q5_28078, H6_28080);
(void)f3167((-0.3), Jmax(1.0, (0.8 * m3_28090)), ({ const Value t52957 = K_28077; ({ const Value t52958[] = {st4_28094}; invoke(t52957, NM(248), SITE(33364), t52958, uint32_t(1)); }); }), c2_28082, K_28077, a2_28088, z_28079, G17_28091, b_28089, Q5_28078, H6_28080);
return undefined;
}
// t 91874
Value f3174(Value q2_28164, Value K_28154, Value n3_28162) { Globals& G = *now_; 
Value v_28165 = ({ const Value t53096[] = {q2_28164}; call(G.hx5_2933, undefined, t53096, uint32_t(1)); });
return ({ const Value t53097 = K_28154; ({ const Value t53098[] = {({ const Value t53099 = K_28154; ({ const Value t53100[] = {({ const Value t53101 = K_28154; ({ const Value t53102[] = {({ const Value t53103 = get(K_28154, NM(186), SITE(33472)); ({ const Value t53104[] = {v_28165}; invoke(t53103, NM(282), SITE(33473), t53104, uint32_t(1)); }); }), listed({Value(((num(element(v_28165, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_28165, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_28165, 2.0)) * 0.68) + 3.0))}), n3_28162}; invoke(t53101, NM(249), SITE(33474), t53102, uint32_t(3)); }); }), get(get(K_28154, NM(186), SITE(33475)), NM(78), SITE(33476)), Value(0.06)}; invoke(t53099, NM(249), SITE(33477), t53100, uint32_t(3)); }); })}; invoke(t53097, NM(248), SITE(33478), t53098, uint32_t(1)); }); });
}
Value w3174(const Call& c) { (void)c; const Value K_28154 = c.fn->held_()[0]; const Value n3_28162 = c.fn->held_()[1]; return Value(f3174(c[0], K_28154, n3_28162)); }
// function 91946
Value w3184(const Call& c) { (void)c;     Value v_28234 = c[0]; 
return Value(((num(v_28234) * 0.5) + 127.0));
}
// function 92126
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value X_28324 = c.fn->held_()[0]; const Value d_28325 = c.fn->held_()[1]; const Value a2_28316 = c.fn->held_()[2]; const Value Q5_28246 = c.fn->held_()[3]; const double z_28315 = num(c.fn->held_()[4]); const Value K_28245 = c.fn->held_()[5]; const Value j_28326 = c.fn->held_()[6]; const double zz_28327 = num(c.fn->held_()[7]); const Value L3_28249 = c.fn->held_()[8]; const double m3_28317 = num(c.fn->held_()[9]);   
{ Box* e_28328 = box(Value(0.0));
for (bool t53493 = false;; t53493 = true) { if (t53493) { e_28328 = box(e_28328->v); (e_28328->v = Value((num(e_28328->v) + 1.0)));
 } if (!less(e_28328->v, Value(3.0), 0)) break;
{
double C6_28329 = (num(X_28324) - ((num(d_28325) * num(e_28328->v)) * 9.7));
if (((C6_28329 < (num(a2_28316) - 2.0)) || less(Value(C6_28329), add(({ const Value t53494 = Q5_28246; ({ const Value t53495[] = {Value(z_28315)}; invoke(t53494, NM(121), SITE(33711), t53495, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t53496[] = {K_28245, glue({TX(2168), Value((equal(e_28328->v, Value(0.0)) ? 1.0 : (equal(e_28328->v, Value(2.0)) ? 2.0 : 0.0))), TX(529), j_28326}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t53497 = K_28245; ({ const Value t53498[] = {Value(C6_28329), Value(zz_28327)}; invoke(t53497, NM(311), SITE(33712), t53498, uint32_t(2)); }); }), ({ const Value t53499 = K_28245; ({ const Value t53500[] = {add(({ const Value t53501 = Q5_28246; ({ const Value t53502[] = {Value(C6_28329)}; invoke(t53501, NM(381), SITE(33713), t53502, uint32_t(1)); }); }), Value(0.3)), Value(zz_28327)}; invoke(t53499, NM(312), SITE(33714), t53500, uint32_t(2)); }); }), Value(({ Value t53503 = get(K_28245, NM(196), SITE(33715)); (num(t53503) / num(add(Value(zz_28327), get(K_28245, NM(300), SITE(33716))))); })), Value(function(w3199, "", 1, {Value(reinterpret_cast<uint64_t>(e_28328), 0), j_28326}, 2)), get(L3_28249, NM(218), SITE(33717)), made(SHAPE(490), {Value(less(d_28325, Value(0.0), 0))})}; call(G.lay_6725, undefined, t53496, uint32_t(11)); });
}
} }
(void)({ m3_28317; undefined; });
return undefined;
}
// P15 92496
Value f3257(Value q2_28588, Value mixc17_28569, Value L3_28567) { 
return ({ const Value t54251[] = {({ const Value t54252 = L3_28567; ({ const Value t54253[] = {q2_28588}; invoke(t54252, NM(282), SITE(34107), t54253, uint32_t(1)); }); }), get(L3_28567, NM(78), SITE(34108)), Value(0.12)}; call(mixc17_28569, undefined, t54251, uint32_t(3)); });
}
// function 92874
Value w3287(const Call& c) { (void)c;     Value v_28824 = c[0]; 
return Value((num(v_28824) * 0.5));
}
// function 97184
Value w3491(const Call& c) { (void)c;     Value q2_30353 = c[0]; 
return Value((truthy(get(q2_30353, NM(1576), SITE(36521))) ? 1.0 : 0.0));
}
// function 98504
Value w3620(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31300 = c.fn->held_()[0]; const Value P15_31301 = c.fn->held_()[1]; const Value G17_31304 = c.fn->held_()[2]; const double n3_31307 = num(c.fn->held_()[3]); const Value X_31305 = c.fn->held_()[4]; const Value r_31302 = c.fn->held_()[5];   
return ({ const Value t60371[] = {K_31300, P15_31301, Value((num(G17_31304) * 0.5)), Value((num(G17_31304) * 0.46)), Value((n3_31307 + 1.0)), X_31305, Value((6.0 + double(i32((num(({ const Value t60372[] = {Value(4.0)}; call(r_31302, undefined, t60372, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3239, undefined, t60371, uint32_t(7)); });
}
// function 98768
Value w3649(const Call& c) { (void)c;   const double x_31477 = num(c.fn->held_()[0]); const double w_31478 = num(c.fn->held_()[1]);  Value y_31486 = c[0]; 
return listed({listed({Value((x_31477 - (w_31478 * 0.165))), y_31486}), listed({Value((x_31477 + (w_31478 * 0.165))), y_31486})});
}
// shrines 99353
Value f3694(Value K_31835, Value i_31836, Value T5_31837) { Globals& G = *now_; 
Value P15_31838 = ({ const Value t61766[] = {K_31835, T5_31837}; call(G.at7_3266, undefined, t61766, uint32_t(2)); }); Value s2_31839 = get(i_31836, NM(131), SITE(38312)); Value f3_31840 = ({ const Value t61767[] = {K_31835}; call(G.near6_2426, undefined, t61767, uint32_t(1)); }); bool red_31841 = less(({ const Value t61768 = T5_31837; ({ const Value t61769[] = {Value(1.0)}; invoke(t61768, NM(152), SITE(38313), t61769, uint32_t(1)); }); }), Value(0.4), 0); double w_31842 = (8.0 + (3.0 * num(({ const Value t61770 = T5_31837; ({ const Value t61771[] = {Value(2.0)}; invoke(t61770, NM(152), SITE(38314), t61771, uint32_t(1)); }); }))));
(void)({ const Value t61772[] = {K_31835, P15_31838, listed({listed({Value((-12.0)), Value(16.0), TX(2372)}), listed({Value((-8.0)), Value(13.0), TX(2303)}), listed({Value(9.0), Value(15.0), TX(2372)}), listed({Value(13.0), Value(18.0), TX(2372)}), listed({Value(17.0), Value(11.0), TX(2303)})}), s2_31839}; call(G.trees_3271, undefined, t61772, uint32_t(4)); });
(void)f3657(K_31835, P15_31838, 2.0, w_31842, made(SHAPE(585), {s2_31839, Value(red_31841)}));
(void)({ const Value t61773[] = {K_31835, P15_31838, Value((-7.6)), Value(5.4), (red_31841 ? G.VERM_3144 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(586), {(less(({ const Value t61776 = T5_31837; ({ const Value t61777[] = {Value(3.0)}; invoke(t61776, NM(152), SITE(38315), t61777, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t61775 = listed({TX(2376), TX(2377), TX(2378), TX(2379)}); element(t61775, ({ const Value t61774[] = {s2_31839, Value(4.0)}; call(G.mod2_3213, undefined, t61774, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_31841)})}; call(G.torii_3170, undefined, t61773, uint32_t(6)); });
for (Walk t61778(listed({Value((-11.6)), Value((-4.0))})); t61778.next();) { Value a2_31843 = t61778.now();
(void)({ const Value t61779[] = {K_31835, P15_31838, a2_31843, Value(1.9)}; call(G.lantern_3260, undefined, t61779, uint32_t(4)); });
}
(void)({ const Value t61780 = P15_31838; ({ const Value t61781[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t61782[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_31840, undefined, t61782, uint32_t(1)); })}; invoke(t61780, NM(107), SITE(38316), t61781, uint32_t(5)); }); });
(void)({ const Value t61783 = P15_31838; ({ const Value t61784[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t61785[] = {element(G.WOOD4_3255, 0.0)}; call(f3_31840, undefined, t61785, uint32_t(1)); }), Value(1.6)}; invoke(t61783, NM(261), SITE(38317), t61784, uint32_t(3)); }); });
(void)({ const Value t61786 = P15_31838; ({ const Value t61787[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t61788[] = {element(G.TILE5_3254, 0.0)}; call(f3_31840, undefined, t61788, uint32_t(1)); })}; invoke(t61786, NM(260), SITE(38318), t61787, uint32_t(2)); }); });
if (((less(({ const Value t61789 = T5_31837; ({ const Value t61790[] = {Value(5.0)}; invoke(t61789, NM(152), SITE(38319), t61790, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t61791[] = {K_31835}; call(G.hourOf_3148, undefined, t61791, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t61792[] = {K_31835}; call(G.hourOf_3148, undefined, t61792, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t61793 = K_31835; ({ const Value t61794[] = {add(get(i_31836, NM(77), SITE(38320)), Value(1.0)), Value((num(get(i_31836, NM(133), SITE(38321))) - 0.3)), ({ Obj* t61795 = object(2); copyInto(t61795, ({ const Value t61796 = K_31835; ({ const Value t61797[] = {s2_31839}; invoke(t61796, NM(368), SITE(38322), t61797, uint32_t(1)); }); })); t61795->put(NM(139), Value(1.0)); Value{t61795}; })}; invoke(t61793, NM(151), SITE(38323), t61794, uint32_t(3)); }); });
}
return undefined;
}
Value w3694(const Call& c) { (void)c;  return Value(f3694(c[0], c[1], c[2])); }
// warehouses 99621
Value f3709(Value K_32030, Value i_32031, Value T5_32032) { Globals& G = *now_; 
Value P15_32033 = ({ const Value t62442[] = {K_32030, T5_32032}; call(G.at7_3266, undefined, t62442, uint32_t(2)); }); Value f3_32034 = ({ const Value t62443[] = {K_32030}; call(G.near6_2426, undefined, t62443, uint32_t(1)); }); Value s2_32035 = get(i_32031, NM(131), SITE(38653));
{ double e_32036 = 0.0;
for (; (e_32036 < 3.0); (e_32036 = (e_32036 + 1.0))) {
{
double a2_32037 = ((-25.0) + (e_32036 * 17.0));
(void)({ const Value t62445 = P15_32033; ({ const Value t62446[] = {Value(a2_32037), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62447[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32034, undefined, t62447, uint32_t(1)); })}; invoke(t62445, NM(107), SITE(38654), t62446, uint32_t(5)); }); });
(void)({ const Value t62448 = P15_32033; ({ const Value t62449[] = {listed({listed({Value((a2_32037 - 0.4)), Value(7.0)}), listed({Value((a2_32037 + 8.0)), Value(10.4)}), listed({Value((a2_32037 + 16.4)), Value(7.0)})}), ({ const Value t62450[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32034, undefined, t62450, uint32_t(1)); })}; invoke(t62448, NM(260), SITE(38655), t62449, uint32_t(2)); }); });
(void)({ const Value t62451 = P15_32033; ({ const Value t62452[] = {Value((a2_32037 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62453[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32034, undefined, t62453, uint32_t(1)); })}; invoke(t62451, NM(107), SITE(38656), t62452, uint32_t(5)); }); });
for (Walk t62454(listed({Value(1.6), Value(12.4)})); t62454.next();) { Value x_32038 = t62454.now();
(void)({ const Value t62455 = P15_32033; ({ const Value t62456[] = {add(Value(a2_32037), x_32038), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62457 = K_32030; ({ const Value t62458[] = {({ const Value t62459 = K_32030; ({ const Value t62460[] = {({ const Value t62461 = get(K_32030, NM(186), SITE(38657)); ({ const Value t62462[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62461, NM(282), SITE(38658), t62462, uint32_t(1)); }); }), G.WARM24_3140, Value((0.8 * num(({ const Value t62463[] = {K_32030, ({ const Value t62464[] = {s2_32035, Value(e_32036), x_32038}; call(G.hash_228, undefined, t62464, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3160, undefined, t62463, uint32_t(3)); }))))}; invoke(t62459, NM(249), SITE(38659), t62460, uint32_t(3)); }); })}; invoke(t62457, NM(248), SITE(38660), t62458, uint32_t(1)); }); })}; invoke(t62455, NM(107), SITE(38661), t62456, uint32_t(5)); }); });
}
(void)({ const Value t62465 = P15_32033; ({ const Value t62466[] = {Value(a2_32037), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62467[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32034, undefined, t62467, uint32_t(1)); }), Value(false)}; invoke(t62465, NM(107), SITE(38662), t62466, uint32_t(6)); }); });
(void)({ const Value t62468 = P15_32033; ({ const Value t62469[] = {add(({ Value t62470 = listed({TX(2393), TX(2394), TX(2395)}); element(t62470, e_32036); }), TX(2396)), Value((a2_32037 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62471[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32034, undefined, t62471, uint32_t(1)); })}; invoke(t62468, NM(37), SITE(38663), t62469, uint32_t(5)); }); });
}
} }
{ double e_32039 = 0.0;
for (; (e_32039 < 4.0); (e_32039 = (e_32039 + 1.0))) {
(void)({ const Value t62473 = P15_32033; ({ const Value t62474[] = {Value(((-26.0) + (e_32039 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62475[] = {({ Value t62477 = G.BAND_3146; element(t62477, ({ const Value t62476[] = {add(s2_32035, Value((e_32039 * 3.0))), Value(8.0)}; call(G.mod2_3213, undefined, t62476, uint32_t(2)); })); })}; call(f3_32034, undefined, t62475, uint32_t(1)); })}; invoke(t62473, NM(107), SITE(38664), t62474, uint32_t(5)); }); });
} }
(void)({ const Value t62478[] = {K_32030, add(get(i_32031, NM(77), SITE(38665)), Value(17.0)), Value((num(get(i_32031, NM(133), SITE(38666))) - 2.4)), TX(2045), Value(1.0), s2_32035}; call(G.park3_3269, undefined, t62478, uint32_t(6)); });
return undefined;
}
Value w3709(const Call& c) { (void)c;  return Value(f3709(c[0], c[1], c[2])); }
// nearwall 100732
Value f3732(Value K_32174) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62833 = get(K_32174, NM(389), SITE(38848)); element(t62833, get(K_32174, NM(390), SITE(38849))); }), NM(1173), SITE(38850))) && !truthy(get(({ Value t62834 = get(K_32174, NM(389), SITE(38851)); element(t62834, get(K_32174, NM(392), SITE(38852))); }), NM(1173), SITE(38853))))) {
return undefined;
}
Value F6_32175 = ({ const Value t62835[] = {K_32174}; call(G.near6_2426, undefined, t62835, uint32_t(1)); }); double z_32176 = 23.4; const Value t62836 = K_32174; needObject(t62836); Value c2_32177 = get(t62836, NM(154), SITE(38854)); Value PX_32178 = get(t62836, NM(311), SITE(38855)); Value PY_32179 = get(t62836, NM(312), SITE(38856)); Value world_32180 = get(t62836, NM(144), SITE(38857));
for (Walk t62837(({ const Value t62839[] = {K_32174, Value(10.0), Value(function(w3733, "", 1, {K_32174}, 2))}; call(G.runs2_3298, undefined, t62839, uint32_t(3)); })); t62837.next();) { const Value t62838 = listOf(t62837.now()); Value a2_32182 = element(t62838, 0.0); Value b_32183 = element(t62838, 1.0);
{
(void)({ const Value t62840 = c2_32177; invoke(t62840, NM(174), SITE(38858), nullptr, uint32_t(0)); });
{ Value X_32184 = a2_32182;
for (; less(X_32184, b_32183, 2); (void)(X_32184 = add(X_32184, Value(10.0)))) {
(void)({ const Value t62842 = c2_32177; ({ const Value t62843[] = {({ const Value t62844[] = {X_32184, Value(z_32176)}; call(PX_32178, undefined, t62844, uint32_t(2)); }), ({ const Value t62845[] = {add(({ const Value t62846 = world_32180; ({ const Value t62847[] = {X_32184}; invoke(t62846, NM(40), SITE(38859), t62847, uint32_t(1)); }); }), Value(0.62)), Value(z_32176)}; call(PY_32179, undefined, t62845, uint32_t(2)); })}; invoke(t62842, NM(180), SITE(38860), t62843, uint32_t(2)); }); });
} }
(void)({ const Value t62848 = c2_32177; ({ const Value t62849[] = {({ const Value t62850[] = {b_32183, Value(z_32176)}; call(PX_32178, undefined, t62850, uint32_t(2)); }), add(get(K_32174, NM(309), SITE(38861)), Value(6.0))}; invoke(t62848, NM(180), SITE(38862), t62849, uint32_t(2)); }); });
(void)({ const Value t62851 = c2_32177; ({ const Value t62852[] = {({ const Value t62853[] = {a2_32182, Value(z_32176)}; call(PX_32178, undefined, t62853, uint32_t(2)); }), add(get(K_32174, NM(309), SITE(38863)), Value(6.0))}; invoke(t62851, NM(180), SITE(38864), t62852, uint32_t(2)); }); });
(void)({ const Value t62854 = c2_32177; invoke(t62854, NM(179), SITE(38865), nullptr, uint32_t(0)); });
(void)({ const Value t62856 = ({ const Value t62855[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_32175, undefined, t62855, uint32_t(1)); }); set(c2_32177, NM(25), t62856, SITE(38866)); t62856; });
(void)({ const Value t62857 = c2_32177; invoke(t62857, NM(176), SITE(38867), nullptr, uint32_t(0)); });
for (Walk t62858(listed({listed({a2_32182, Value((-1.0))}), listed({b_32183, Value(1.0)})})); t62858.next();) { const Value t62859 = listOf(t62858.now()); Value q2_32185 = element(t62859, 0.0); Value d_32186 = element(t62859, 1.0);
if ((less(({ const Value t62860[] = {K_32174, add(q2_32185, Value((6.0 * num(d_32186))))}; call(G.deckAt2_3297, undefined, t62860, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t62861[] = {K_32174, add(q2_32185, Value((6.0 * num(d_32186))))}; call(G.deckAt2_3297, undefined, t62861, uint32_t(2)); })))) {
{
Value h4_32187 = ({ const Value t62862 = world_32180; ({ const Value t62863[] = {q2_32185}; invoke(t62862, NM(40), SITE(38868), t62863, uint32_t(1)); }); });
(void)({ const Value t62864 = c2_32177; invoke(t62864, NM(174), SITE(38869), nullptr, uint32_t(0)); });
(void)({ const Value t62865 = c2_32177; ({ const Value t62866[] = {({ const Value t62867[] = {q2_32185, Value(z_32176)}; call(PX_32178, undefined, t62867, uint32_t(2)); }), ({ const Value t62868[] = {add(h4_32187, Value(0.62)), Value(z_32176)}; call(PY_32179, undefined, t62868, uint32_t(2)); })}; invoke(t62865, NM(181), SITE(38870), t62866, uint32_t(2)); }); });
(void)({ const Value t62869 = c2_32177; ({ const Value t62870[] = {({ const Value t62871[] = {add(q2_32185, Value((1.6 * num(d_32186)))), Value(z_32176)}; call(PX_32178, undefined, t62871, uint32_t(2)); }), ({ const Value t62872[] = {add(h4_32187, Value(0.62)), Value(z_32176)}; call(PY_32179, undefined, t62872, uint32_t(2)); })}; invoke(t62869, NM(180), SITE(38871), t62870, uint32_t(2)); }); });
(void)({ const Value t62873 = c2_32177; ({ const Value t62874[] = {({ const Value t62875[] = {add(q2_32185, Value((13.0 * num(d_32186)))), Value(z_32176)}; call(PX_32178, undefined, t62875, uint32_t(2)); }), ({ const Value t62876[] = {Value((num(h4_32187) - 4.4)), Value(z_32176)}; call(PY_32179, undefined, t62876, uint32_t(2)); })}; invoke(t62873, NM(180), SITE(38872), t62874, uint32_t(2)); }); });
(void)({ const Value t62877 = c2_32177; ({ const Value t62878[] = {({ const Value t62879[] = {q2_32185, Value(z_32176)}; call(PX_32178, undefined, t62879, uint32_t(2)); }), ({ const Value t62880[] = {Value((num(h4_32187) - 4.4)), Value(z_32176)}; call(PY_32179, undefined, t62880, uint32_t(2)); })}; invoke(t62877, NM(180), SITE(38873), t62878, uint32_t(2)); }); });
(void)({ const Value t62881 = c2_32177; invoke(t62881, NM(179), SITE(38874), nullptr, uint32_t(0)); });
(void)({ const Value t62882 = c2_32177; invoke(t62882, NM(176), SITE(38875), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t62883[] = {K_32174, a2_32182, b_32183, Value(z_32176), Value(0.5), Value(0.62), ({ const Value t62884[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_32175, undefined, t62884, uint32_t(1)); })}; call(G.band2_3299, undefined, t62883, uint32_t(7)); });
(void)({ const Value t62885[] = {K_32174, a2_32182, b_32183, Value(z_32176), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t62886 = K_32174; ({ const Value t62887[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t62888[] = {get(K_32174, NM(387), SITE(38876))}; call(G.clamp4_224, undefined, t62888, uint32_t(1)); }))))))}; invoke(t62886, NM(248), SITE(38877), t62887, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3300, undefined, t62885, uint32_t(9)); });
}
}
return undefined;
}
// either3 102109
Value f3748(Value k_32328, Value A3_32325, Value B13_32326) { 
return ({ const Value t63209 = element(A3_32325, k_32328); truthy(t63209) ? t63209 : element(B13_32326, k_32328); });
}
// function 104139
Value w3836(const Call& c) { (void)c;   const double X_33105 = num(c.fn->held_()[0]);  Value q2_33121 = c[0]; 
return Value((std::fabs((X_33105 - num(get(q2_33121, NM(77), SITE(39722))))) < 150.0));
}
// function 104635
Value w3935(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33629 = c[0]; 
return ({ const Value t65286[] = {sc_33548, get(e_33629, NM(1016), SITE(40467))}; call(G.A__3462, undefined, t65286, uint32_t(2)); });
}
// wall2 105208
Value w3988(const Call& c) { (void)c;     Value T5_34004 = c[0]; Value L3_34005 = c[1]; Value i_34006 = c[2]; Value tar5_34007 = c[3]; const Value t65837 = listOf(c[4]); Value b0_34008 = element(t65837, 0.0); Value b1_34009 = element(t65837, 1.0); 
const Value t65838 = T5_34004; needObject(t65838); Value a2_34010 = get(t65838, NM(120), SITE(40897)); Value up6_34011 = get(t65838, NM(665), SITE(40898)); Value m3_34012 = get(i_34006, NM(77), SITE(40899)); double H6_34013 = 2.15; Value c2_34014 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f3989((-60.0), ((-num(b1_34009)) - 0.3), m3_34012, tar5_34007, i_34006, up6_34011, L3_34005, a2_34010, H6_34013, c2_34014);
(void)f3989(((-num(b0_34008)) + 0.3), 60.0, m3_34012, tar5_34007, i_34006, up6_34011, L3_34005, a2_34010, H6_34013, c2_34014);
return undefined;
}
// wx 106062
double f4040(Value s2_34406, Value t_34349, Value K_34353) { 
return ({ double t66896 = Jmod((num(s2_34406) - num(get(t_34349, NM(77), SITE(41384)))), 3600.0); (t66896 + (truthy(get(K_34353, NM(65), SITE(41385))) ? 10000.0 : 1.0)); });
}
// stroke 108632
Value f4104(Value a3_34968, Value b2_34969, double w_34970, Value c2_34971, double z_34972, double v_34973, Value out10_34903) { if (missing(v_34973)) v_34973 = w_34970; 
return f4103(listed({listed({element(a3_34968, 0.0), Value((num(element(a3_34968, 1.0)) - (w_34970 / 2.0)))}), listed({element(b2_34969, 0.0), Value((num(element(b2_34969, 1.0)) - (v_34973 / 2.0)))}), listed({element(b2_34969, 0.0), add(element(b2_34969, 1.0), Value((v_34973 / 2.0)))}), listed({element(a3_34968, 0.0), add(element(a3_34968, 1.0), Value((w_34970 / 2.0)))})}), c2_34971, z_34972, undefined, out10_34903);
}
// r 109143
Value f4175(double q2_35469, Value e_35470, Value sd_35448, double n3_35452) { Globals& G = *now_; if (missing(e_35470)) e_35470 = Value(0.0); 
return ({ const Value t68041[] = {sd_35448, Value((2030.0 + q2_35469)), Value(n3_35452), e_35470}; call(G.hash_228, undefined, t68041, uint32_t(4)); });
}
// H6 109353
Value f4193(double u_35687, Value g_35672) { 
return add(add(g_35672, Value(2.36)), Value((0.34 * (1.0 - (u_35687 * u_35687)))));
}
// function 111391
Value w4232(const Call& c) { (void)c;     Value s2_35995 = c[0]; Value i_35996 = c[1]; 
return i_35996;
}
// cuts2 111731
Value f4284(Value b_36252, Box* over22_36085, Value s2_36067, Value f3_36045) { Globals& G = *now_; 
if (truthy(({ const Value t69739 = ({ const Value t69738 = lengthOf(over22_36085->v, SITE(43288)); truthy(t69738) ? t69738 : get(over22_36085->v, NM(885), SITE(43289)); }); truthy(t69739) ? t69739 : Value(equal(get(s2_36067, NM(56), SITE(43290)), TX(672))); }))) {
return over22_36085->v;
}
for (Walk t69740(get(f3_36045, NM(198), SITE(43291))); t69740.next();) { Value q2_36253 = t69740.now();
{
if (((equal(q2_36253, s2_36067) || ({ Value t69741 = get(q2_36253, NM(140), SITE(43292)); less(t69741, get(s2_36067, NM(140), SITE(43293)), 0); })) || equal(get(q2_36253, NM(1767), SITE(43294)), TX(2460)))) {
continue;
}
Value bs_36254 = ({ const Value t69742[] = {Value(({ Value t69743 = get(q2_36253, NM(239), SITE(43295)); Jmax(num(t69743), num(get(s2_36067, NM(239), SITE(43296)))); }))}; call(b_36252, undefined, t69742, uint32_t(1)); });
bool level2_36255 = (less(({ const Value t69744[] = {Value((num(get(q2_36253, NM(121), SITE(43297))) - num(bs_36254)))}; call(G.abs10_3691, undefined, t69744, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t69745[] = {get(q2_36253, NM(240), SITE(43298))}; call(b_36252, undefined, t69745, uint32_t(1)); }), bs_36254));
for (Walk t69746(listed({(level2_36255 ? null : q2_36253), get(q2_36253, NM(264), SITE(43299))})); t69746.next();) { Value e_36256 = t69746.now();
if (truthy(({ const Value t69748 = e_36256; !truthy(t69748) ? t69748 : Value(less(({ const Value t69747[] = {get(e_36256, NM(237), SITE(43300)), get(e_36256, NM(238), SITE(43301)), Value((num(get(s2_36067, NM(237), SITE(43302))) - 2.0)), add(get(s2_36067, NM(238), SITE(43303)), Value(2.0))}; call(G.cross3_3700, undefined, t69747, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t69749 = over22_36085->v; ({ const Value t69750[] = {({ const Value t69751[] = {e_36256}; call(G.hull3_3712, undefined, t69751, uint32_t(1)); })}; invoke(t69749, NM(2), SITE(43304), t69750, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t69752 = 1.0; set(over22_36085->v, NM(885), Value(t69752), SITE(43305)); t69752; });
return over22_36085->v;
}
// at15 112250
Value f4365(Value x_36724, Value b_36725, Value X_36682, Value ex_36688, Value eb_36689, Value Z6_36683) { 
return listed({({ Value t70346 = add(X_36682, Value((num(element(ex_36688, 0.0)) * num(x_36724)))); add(t70346, Value((num(element(eb_36689, 0.0)) * num(b_36725)))); }), ({ Value t70347 = add(Z6_36683, Value((num(element(ex_36688, 1.0)) * num(x_36724)))); add(t70347, Value((num(element(eb_36689, 1.0)) * num(b_36725)))); })});
}
// sheet 112326
Value w4383(const Call& c) { (void)c;   const Value at15_36775 = c.fn->held_()[0]; const Value out10_36765 = c.fn->held_()[1]; const Value off3_36767 = c.fn->held_()[2]; const Value sg_36771 = c.fn->held_()[3]; const Value cols2_36773 = c.fn->held_()[4]; const Value sc_36763 = c.fn->held_()[5]; const Value M7_36772 = c.fn->held_()[6]; const Value lots_36777 = c.fn->held_()[7]; const Value drawn2_36769 = c.fn->held_()[8]; const Value ground5_36768 = c.fn->held_()[9];  Value x_36816 = c[0]; Value b_36817 = c[1]; 
Value q2_36818 = f4376(x_36816, b_36817, off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772, out10_36765);
return listed({element(q2_36818, 0.0), Value(({ Value t70428 = element(f4378(x_36816, lots_36777, drawn2_36769, ground5_36768, off3_36767, sg_36771, M7_36772, cols2_36773, sc_36763, out10_36765), 0.0); (num(t70428) - num(get(out10_36765, NM(8), SITE(43873)))); })), element(q2_36818, 1.0)});
}
// sx 117314
Value f4620(Value z_38300, Value A3_38268) { 
return ({ Value t73111 = get(A3_38268, NM(7), SITE(45557)); add(t73111, Value((num(z_38300) * num(get(A3_38268, NM(158), SITE(45558)))))); });
}
// front 117609
Value w4680(const Call& c) { (void)c;   const Value box10_38576 = c.fn->held_()[0]; const double W9_38577 = num(c.fn->held_()[1]); const double h4_38574 = num(c.fn->held_()[2]); const Value glass3_38580 = c.fn->held_()[3]; const double low9_38581 = num(c.fn->held_()[4]); const Value sec7_38578 = c.fn->held_()[5];  Value P15_38588 = c[0]; 
(void)({ const Value t73334 = P15_38588; ({ const Value t73335[] = {f4674(undefined, sec7_38578)}; invoke(t73334, NM(196), SITE(45711), t73335, uint32_t(1)); }); });
(void)({ const Value t73336 = P15_38588; ({ const Value t73337[] = {(truthy(box10_38576) ? glue({TX(1694), Value(((-W9_38577) * 0.86)), TX(1), Value((h4_38574 * 0.45)), TX(2551), Value((W9_38577 * 1.72)), TX(2552), Value((h4_38574 * 0.3)), TX(2551), Value(((-W9_38577) * 1.72)), TX(2548)}) : glass3_38580), TX(1477)}; invoke(t73336, NM(196), SITE(45712), t73337, uint32_t(2)); }); });
(void)({ const Value t73338 = P15_38588; ({ const Value t73339[] = {TX(202), glue({TX(1694), Value((W9_38577 * 0.6)), TX(1), Value((low9_38581 * 0.62)), TX(2551), Value((W9_38577 * 0.3)), TX(2552), Value((low9_38581 * 0.16)), TX(2551), Value(((-W9_38577) * 0.3)), TX(2548)})}; invoke(t73338, NM(272), SITE(45713), t73339, uint32_t(2)); }); });
(void)({ const Value t73340 = P15_38588; ({ const Value t73341[] = {glue({TX(1694), Value(((-W9_38577) * 0.5)), TX(1), Value((low9_38581 * 0.3)), TX(2551), Value(W9_38577), TX(2552), Value((low9_38581 * 0.14)), TX(2551), Value((-W9_38577)), TX(2548)}), TX(1477)}; invoke(t73340, NM(196), SITE(45714), t73341, uint32_t(2)); }); });
(void)({ const Value t73342 = P15_38588; ({ const Value t73343[] = {glue({TX(1694), Value(((-W9_38577) * 0.8)), TX(2553), Value((W9_38577 * 1.6)), TX(2556), Value(((-W9_38577) * 1.6)), TX(2548)}), TX(2555)}; invoke(t73342, NM(196), SITE(45715), t73343, uint32_t(2)); }); });
return undefined;
}
// function 117775
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_38623 = c.fn->held_()[0]; const Value wideOf3_38635 = c.fn->held_()[1]; const Value form2_38632 = c.fn->held_()[2]; const Value E2_38591 = c.fn->held_()[3];  Value x_38718 = c[0]; Value y_38719 = c[1]; 
Value v_38720 = ({ const Value t74262[] = {y_38719, Value(0.0), Value((num(Lh_38623) - 1.0))}; call(G.clamp4_224, undefined, t74262, uint32_t(3)); }); Value W9_38721 = ({ const Value t74263[] = {element(wideOf3_38635, std::floor(num(v_38720))), element(wideOf3_38635, (std::floor(num(v_38720)) + 1.0)), Value(Jmod(num(v_38720), 1.0))}; call(G.mix3_225, undefined, t74263, uint32_t(3)); }); double a2_38722 = std::fabs(num(x_38718)); double q2_38723 = Jmin(1.0, (a2_38722 / num(W9_38721)));
double h5_38724 = 0.0;
for (Walk t74264(form2_38632); t74264.next();) { Value e_38725 = t74264.now();
{
Value t_38726 = ({ const Value t74265[] = {Value(({ double t74267 = (num(y_38719) - num(get(e_38725, NM(239), SITE(46235)))); (t74267 / ({ Value t74266 = get(e_38725, NM(240), SITE(46236)); (num(t74266) - num(get(e_38725, NM(239), SITE(46237)))); })); }))}; call(G.clamp4_224, undefined, t74265, uint32_t(1)); }); Value m3_38727 = ({ Value t74272 = ({ const Value t74268[] = {get(e_38725, NM(237), SITE(46238)), get(e_38725, NM(238), SITE(46239)), t_38726}; call(G.mix3_225, undefined, t74268, uint32_t(3)); }); add(t74272, Value(({ double t74271 = ({ double t74269 = (2.0 * num(t_38726)); (t74269 * (1.0 - num(t_38726))); }); (t74271 * num(({ const Value t74270 = get(e_38725, NM(1849), SITE(46240)); truthy(t74270) ? t74270 : Value(0.0); }))); }))); }); double b_38728 = (truthy(get(e_38725, NM(53), SITE(46242))) ? ({ double t74273 = std::fabs((a2_38722 - num(m3_38727))); (t74273 / num(get(e_38725, NM(77), SITE(46241)))); }) : 0.0);
(void)(h5_38724 = ({ double t74282 = h5_38724; (t74282 + ({ double t74281 = ({ double t74278 = ({ Value t74275 = get(e_38725, NM(197), SITE(46243)); (num(t74275) * (truthy(get(e_38725, NM(53), SITE(46245))) ? ((b_38728 < 1.0) ? ((1.0 + std::cos((b_38728 * M_PI))) / 2.0) : 0.0) : (1.0 - f4698(Value((({ double t74274 = (a2_38722 - num(m3_38727)); (t74274 / num(get(e_38725, NM(77), SITE(46244)))); }) + 0.5)))))); }); (t74278 * (less(get(e_38725, NM(239), SITE(46248)), Value(0.0), 1) ? f4698(Value(({ double t74277 = (num(y_38719) - num(get(e_38725, NM(239), SITE(46246)))); (t74277 / num(({ const Value t74276 = get(e_38725, NM(1850), SITE(46247)); truthy(t74276) ? t74276 : Value(8.0); }))); }))) : 1.0)); }); (t74281 * f4698(Value(({ double t74280 = (num(get(e_38725, NM(240), SITE(46249))) - num(y_38719)); (t74280 / num(({ const Value t74279 = get(e_38725, NM(231), SITE(46250)); truthy(t74279) ? t74279 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74286 = ({ double t74284 = h5_38724; (t74284 * num(({ const Value t74283[] = {Value(((num(W9_38721) - a2_38722) / 5.0))}; call(G.clamp4_224, undefined, t74283, uint32_t(1)); }))); }); (t74286 + (num(({ const Value t74285 = get(get(E2_38591, NM(1304), SITE(46251)), NM(1851), SITE(46252)); !t74285.none() ? t74285 : Value(2.4); })) * (1.0 - (q2_38723 * q2_38723)))); }));
}
// function 118288
Value w4807(const Call& c) { (void)c;   const Value a2_39374 = c.fn->held_()[0];  Value v_39382 = c[0]; Value i_39383 = c[1]; 
return Value((num(v_39382) - num(element(a2_39374, i_39383))));
}
// rl 118533
Value f4854(Value P15_39609, Value kind3_39610, Value x_39611, double y_39612, double r_39613, Value rim4_39614, Value col_39615) { Globals& G = *now_; if (missing(rim4_39614)) rim4_39614 = TX(1476); 
(void)({ const Value t74903 = P15_39609; ({ const Value t74904[] = {({ const Value t74905[] = {x_39611, Value(y_39612), Value((r_39613 + 1.4))}; call(G.ov_3924, undefined, t74905, uint32_t(3)); }), rim4_39614}; invoke(t74903, NM(121), SITE(46519), t74904, uint32_t(2)); }); });
(void)({ const Value t74906 = P15_39609; ({ const Value t74907[] = {({ const Value t74908[] = {x_39611, Value(y_39612), Value((r_39613 + 1.4))}; call(G.ov_3924, undefined, t74908, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t74906, NM(1855), SITE(46520), t74907, uint32_t(4)); }); });
Value e_39616 = ({ const Value t74909[] = {x_39611, Value(y_39612), Value(r_39613)}; call(G.ov_3924, undefined, t74909, uint32_t(3)); });
(void)({ const Value t74910 = P15_39609; ({ const Value t74911[] = {kind3_39610, e_39616, col_39615}; invoke(t74910, NM(272), SITE(46521), t74911, uint32_t(3)); }); });
if (truthy(({ const Value t74912[] = {P15_39609}; call(G.dim12_3932, undefined, t74912, uint32_t(1)); }))) {
(void)({ const Value t74913 = P15_39609; ({ const Value t74914[] = {e_39616, Value((y_39612 - r_39613)), Value((y_39612 + r_39613)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t74913, NM(1856), SITE(46522), t74914, uint32_t(4)); }); });
}
return undefined;
}
// rlf 118997
Value f4867(Value P15_39665, double x_39666, double y_39667, double r_39668) { Globals& G = *now_; 
(void)({ const Value t75129 = P15_39665; ({ const Value t75130[] = {({ const Value t75131[] = {Value(x_39666), Value(y_39667), Value(r_39668)}; call(G.ov_3924, undefined, t75131, uint32_t(3)); }), TX(1648), Value(0.75)}; invoke(t75129, NM(121), SITE(46629), t75130, uint32_t(3)); }); });
(void)({ const Value t75132 = P15_39665; ({ const Value t75133[] = {({ const Value t75134[] = {Value(x_39666), Value(y_39667), Value(r_39668)}; call(G.ov_3924, undefined, t75134, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t75132, NM(1855), SITE(46630), t75133, uint32_t(4)); }); });
return undefined;
}
// at15 135795
Value w4919(const Call& c) { (void)c;   const Value x_39961 = c.fn->held_()[0]; const Value d_39962 = c.fn->held_()[1];  Value a2_39966 = c[0]; Value b_39967 = c[1]; Value t76122 = c[2]; if (t76122.undef()) t76122 = Value(1.0); Value k_39968 = t76122; 
return listed({Value((num(add(x_39961, Value(((num(d_39962) * ({ double t76123 = (num(a2_39966) * 0.87); (t76123 + (num(b_39967) * 0.5)); })) * 0.76)))) * num(k_39968))), Value((((-7.4) + (({ double t76124 = (num(b_39967) * 0.87); (t76124 - (num(a2_39966) * 0.5)); }) * 0.76)) * num(k_39968)))});
}
// function 136380
Value w4937(const Call& c) { (void)c;      
return Value(1.0);
}
// function 140123
Value w4982(const Call& c) { (void)c;   const Value a2_40452 = c.fn->held_()[0]; const Value n3_40454 = c.fn->held_()[1]; const Value e_40453 = c.fn->held_()[2];  Value p_40455 = c[0]; Value i_40456 = c[1]; 
Value b_40457 = element(a2_40452, Jmod(num(add(i_40456, Value(1.0))), num(n3_40454))); Value c2_40458 = element(a2_40452, Jmod((num(add(i_40456, n3_40454)) - 1.0), num(n3_40454))); double x_40459 = ({ Value t77014 = element(b_40457, 0.0); (num(t77014) - num(element(c2_40458, 0.0))); }); double y_40460 = ({ Value t77015 = element(b_40457, 1.0); (num(t77015) - num(element(c2_40458, 1.0))); }); double l_40461 = ({ const double t77016 = Jhypot(x_40459, y_40460); truthy(t77016) ? t77016 : 1.0; });
return listed({Value(({ Value t77017 = element(p_40455, 0.0); (num(t77017) - ((y_40460 / l_40461) * num(e_40453))); })), ({ Value t77018 = element(p_40455, 1.0); add(t77018, Value(((x_40459 / l_40461) * num(e_40453)))); })});
}
// function 142186
Value w4995(const Call& c) { Globals& G = *now_; (void)c;     Value n3_40520 = c[0]; 
return Value(Jround(num(({ const Value t77235[] = {n3_40520, Value(0.0), Value(255.0)}; call(G.clamp17_4509, undefined, t77235, uint32_t(3)); }))));
}
// sheet8 146932
Value f5037(Value i_40909) { Globals& G = *now_; 
Value b_40910 = element(G.BOOK_4635, i_40909);
if (!truthy(b_40910)) {
return TX(2);
}
Value table10_40912 = Value(function(w5039, "table10", 1, {}, 2));
bool mph_40914 = less(get(G.U_21, NM(158), SITE(48242)), Value(1.0), 0); Value sprint_40915 = (truthy(({ const bool t77917 = mph_40914; !t77917 ? Value(t77917) : get(b_40910, NM(1894), SITE(48248)); })) ? listed({TX(2688), get(b_40910, NM(1894), SITE(48243))}) : (truthy(get(b_40910, NM(1895), SITE(48247))) ? listed({(mph_40914 ? TX(2689) : TX(2690)), get(b_40910, NM(1895), SITE(48244))}) : (truthy(get(b_40910, NM(1894), SITE(48246))) ? listed({(mph_40914 ? TX(2688) : TX(2691)), get(b_40910, NM(1894), SITE(48245))}) : null)));
return ({ Value t77978 = ({ Value t77976 = ({ Value t77969 = ({ Value t77952 = ({ Value t77939 = glue({TX(2692), ({ const Value t77918[] = {get(b_40910, NM(64), SITE(48249))}; call(G.esc_4637, undefined, t77918, uint32_t(1)); }), TX(2693), (truthy(get(b_40910, NM(1896), SITE(48251))) ? glue({TX(2694), ({ const Value t77919[] = {get(b_40910, NM(1896), SITE(48250))}; call(G.esc_4637, undefined, t77919, uint32_t(1)); }), TX(2695)}) : TX(2)), ({ const Value t77923 = ({ const Value t77921 = ({ const Value t77920 = get(b_40910, NM(1897), SITE(48252)); truthy(t77920) ? t77920 : Value(array()); }); ({ const Value t77922[] = {Value(function(w5041, "", 1, {}, 2))}; invoke(t77921, NM(16), SITE(48253), t77922, uint32_t(1)); }); }); ({ const Value t77924[] = {TX(2)}; invoke(t77923, NM(17), SITE(48254), t77924, uint32_t(1)); }); }), TX(2696)}); add(t77939, ({ const Value t77925[] = {TX(2697), f5038(TX(2698), get(b_40910, NM(125), SITE(48255))), f5038(TX(2699), get(b_40910, NM(1898), SITE(48256))), f5038(TX(2700), (truthy(get(b_40910, NM(475), SITE(48261))) ? ({ Value t77929 = ({ const Value t77926 = element(get(b_40910, NM(475), SITE(48257)), 0.0); invoke(t77926, NM(1588), SITE(48258), nullptr, uint32_t(0)); }); add(t77929, ({ const Value t77927 = get(b_40910, NM(475), SITE(48259)); ({ const Value t77928[] = {Value(1.0)}; invoke(t77927, NM(226), SITE(48260), t77928, uint32_t(1)); }); })); }) : TX(2))), f5038(TX(2701), (equal(Value(kindOf(get(b_40910, NM(1899), SITE(48267)))), TX(104)) ? ({ Value t77933 = ({ const Value t77930 = element(get(b_40910, NM(1899), SITE(48262)), 0.0); invoke(t77930, NM(1588), SITE(48263), nullptr, uint32_t(0)); }); add(t77933, ({ const Value t77931 = get(b_40910, NM(1899), SITE(48264)); ({ const Value t77932[] = {Value(1.0)}; invoke(t77931, NM(226), SITE(48265), t77932, uint32_t(1)); }); })); }) : ({ const Value t77934[] = {get(b_40910, NM(1899), SITE(48266))}; call(G.th_4638, undefined, t77934, uint32_t(1)); }))), f5038(TX(2702), get(b_40910, NM(1900), SITE(48268))), f5038(TX(2703), (truthy(get(b_40910, NM(953), SITE(48273))) ? ({ Value t77938 = ({ const Value t77935 = element(get(b_40910, NM(953), SITE(48269)), 0.0); invoke(t77935, NM(1588), SITE(48270), nullptr, uint32_t(0)); }); add(t77938, ({ const Value t77936 = get(b_40910, NM(953), SITE(48271)); ({ const Value t77937[] = {Value(1.0)}; invoke(t77936, NM(226), SITE(48272), t77937, uint32_t(1)); }); })); }) : TX(2))), f5038(TX(2704), get(b_40910, NM(496), SITE(48274)))}; call(table10_40912, undefined, t77925, uint32_t(8)); })); }); add(t77952, ({ const Value t77940[] = {TX(2705), f5038(TX(2706), get(b_40910, NM(1901), SITE(48275))), f5038(TX(2707), get(b_40910, NM(1284), SITE(48276))), f5038(TX(2708), (truthy(({ const Value t77941 = get(b_40910, NM(1887), SITE(48279)); !truthy(t77941) ? t77941 : get(b_40910, NM(178), SITE(48280)); })) ? glue({get(b_40910, NM(1887), SITE(48277)), TX(2709), get(b_40910, NM(178), SITE(48278)), TX(2710)}) : TX(2))), f5038(TX(2711), (truthy(get(b_40910, NM(1665), SITE(48282))) ? glue({get(b_40910, NM(1665), SITE(48281)), TX(2712)}) : TX(2))), ({ Value t77945 = (truthy(get(b_40910, NM(1902), SITE(48283))) ? TX(2713) : TX(2714)); f5038(t77945, (truthy(get(b_40910, NM(1903), SITE(48287))) ? ({ Value t77944 = ({ const Value t77942 = G.U_21; ({ const Value t77943[] = {TX(2715), get(b_40910, NM(1903), SITE(48284))}; invoke(t77942, NM(77), SITE(48285), t77943, uint32_t(2)); }); }); add(t77944, f5040(get(b_40910, NM(1904), SITE(48286)))); }) : TX(2))); }), ({ Value t77949 = (truthy(get(b_40910, NM(1902), SITE(48288))) ? TX(2716) : TX(2717)); f5038(t77949, (truthy(get(b_40910, NM(1), SITE(48292))) ? ({ Value t77948 = ({ const Value t77946 = G.U_21; ({ const Value t77947[] = {TX(2718), get(b_40910, NM(1), SITE(48289))}; invoke(t77946, NM(77), SITE(48290), t77947, uint32_t(2)); }); }); add(t77948, f5040(get(b_40910, NM(1905), SITE(48291)))); }) : TX(2))); }), f5038(TX(2719), (truthy(get(b_40910, NM(1906), SITE(48296))) ? glue({({ const Value t77950[] = {get(b_40910, NM(1906), SITE(48293))}; call(G.th_4638, undefined, t77950, uint32_t(1)); }), TX(2720), (truthy(get(b_40910, NM(1907), SITE(48295))) ? glue({TX(2721), ({ const Value t77951[] = {get(b_40910, NM(1907), SITE(48294))}; call(G.th_4638, undefined, t77951, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_40912, undefined, t77940, uint32_t(8)); })); }); add(t77969, ({ const Value t77953[] = {TX(2722), f5038(TX(2723), get(b_40910, NM(1908), SITE(48297))), f5038(TX(2724), (truthy(get(b_40910, NM(1909), SITE(48302))) ? ({ Value t77957 = ({ const Value t77954 = element(get(b_40910, NM(1909), SITE(48298)), 0.0); invoke(t77954, NM(1588), SITE(48299), nullptr, uint32_t(0)); }); add(t77957, ({ const Value t77955 = get(b_40910, NM(1909), SITE(48300)); ({ const Value t77956[] = {Value(1.0)}; invoke(t77955, NM(226), SITE(48301), t77956, uint32_t(1)); }); })); }) : TX(2))), ({ Value t77960 = glue({TX(2725), (truthy(get(b_40910, NM(1910), SITE(48304))) ? add(TX(2726), get(b_40910, NM(1910), SITE(48303))) : TX(2))}); f5038(t77960, (truthy(get(b_40910, NM(1911), SITE(48307))) ? ({ const Value t77958 = G.U_21; ({ const Value t77959[] = {TX(2727), get(b_40910, NM(1911), SITE(48305))}; invoke(t77958, NM(77), SITE(48306), t77959, uint32_t(2)); }); }) : TX(2))); }), f5038(TX(2728), (truthy(get(b_40910, NM(1912), SITE(48311))) ? glue({({ const Value t77961 = G.U_21; ({ const Value t77962[] = {get(b_40910, NM(1912), SITE(48308))}; invoke(t77961, NM(182), SITE(48309), t77962, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(48310))}) : TX(2))), (truthy(sprint_40915) ? ({ Value t77965 = element(sprint_40915, 0.0); f5038(t77965, add(({ const Value t77963 = element(sprint_40915, 1.0); ({ const Value t77964[] = {Value(1.0)}; invoke(t77963, NM(189), SITE(48312), t77964, uint32_t(1)); }); }), TX(2729))); }) : TX(2)), (truthy(get(b_40910, NM(1913), SITE(48315))) ? f5038(TX(2730), add(({ const Value t77966 = get(b_40910, NM(1913), SITE(48313)); ({ const Value t77967[] = {Value(1.0)}; invoke(t77966, NM(189), SITE(48314), t77967, uint32_t(1)); }); }), TX(2729))) : TX(2)), (truthy(({ const Value t77968 = get(b_40910, NM(1913), SITE(48317)); !truthy(t77968) ? t77968 : get(b_40910, NM(1914), SITE(48318)); })) ? f5038(TX(2731), get(b_40910, NM(1914), SITE(48316))) : TX(2))}; call(table10_40912, undefined, t77953, uint32_t(8)); })); }); add(t77976, ({ const Value t77970[] = {TX(2732), f5038(TX(2733), (truthy(get(b_40910, NM(90), SITE(48320))) ? ({ const Value t77971[] = {get(b_40910, NM(90), SITE(48319))}; call(G.len_4639, undefined, t77971, uint32_t(1)); }) : TX(2))), f5038(TX(2734), (truthy(get(b_40910, NM(314), SITE(48322))) ? ({ const Value t77972[] = {get(b_40910, NM(314), SITE(48321))}; call(G.len_4639, undefined, t77972, uint32_t(1)); }) : TX(2))), f5038(TX(2735), (truthy(get(b_40910, NM(444), SITE(48324))) ? ({ const Value t77973[] = {get(b_40910, NM(444), SITE(48323))}; call(G.len_4639, undefined, t77973, uint32_t(1)); }) : TX(2))), f5038(TX(2736), (truthy(get(b_40910, NM(113), SITE(48326))) ? ({ const Value t77974[] = {get(b_40910, NM(113), SITE(48325))}; call(G.len_4639, undefined, t77974, uint32_t(1)); }) : TX(2))), ({ Value t77975 = (truthy(get(b_40910, NM(1915), SITE(48327))) ? TX(2737) : TX(2738)); f5038(t77975, get(b_40910, NM(1745), SITE(48328))); }), f5038(TX(2739), get(b_40910, NM(1915), SITE(48329)))}; call(table10_40912, undefined, t77970, uint32_t(7)); })); }); add(t77978, glue({TX(2740), (equal(i_40909, Value(1.0)) ? TX(2) : glue({TX(2741), (truthy(get(b_40910, NM(1902), SITE(48330))) ? TX(2742) : TX(2)), (truthy(({ const bool t77977 = less(i_40909, Value(0.0), 0); !t77977 ? Value(t77977) : get(b_40910, NM(1896), SITE(48331)); })) ? TX(2743) : TX(2744)), TX(2695)})), TX(2745)})); });
}
// on13 156772
Value f5114(Value f3_41364, Box* canHave2_41289, Value place9_41354) { 
return ({ const Value t78697 = ({ const Value t78696[] = {place9_41354}; call(canHave2_41289->v, undefined, t78696, uint32_t(1)); }); ({ const Value t78698[] = {f3_41364}; invoke(t78697, NM(292), SITE(48869), t78698, uint32_t(1)); }); });
}
// mine5 156826
Value f5184(Value x_41560, Box* FAULTS2_41251) { 
return ({ const Value t79262 = listed({TX(2796), TX(2797)}); ({ const Value t79263[] = {get(element(FAULTS2_41251->v, get(x_41560, NM(196), SITE(49461))), NM(1836), SITE(49462))}; invoke(t79262, NM(292), SITE(49463), t79263, uint32_t(1)); }); });
}
Value w5184(const Call& c) { (void)c; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5184(c[0], FAULTS2_41251)); }
// seen2 157097
Value f5215(Value s2_41634, Value c2_41635, Box* cond2_41270) { 
if ((!truthy(get(c2_41635, NM(419), SITE(49661))) || less(get(c2_41635, NM(1901), SITE(49662)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_41635, NM(419));
return glue({TX(2992), ({ const Value t79501[] = {get(c2_41635, NM(1901), SITE(49663))}; call(cond2_41270->v, undefined, t79501, uint32_t(1)); }), TX(2846)});
}
Value w5215(const Call& c) { (void)c; Box* cond2_41270 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5215(c[0], c[1], cond2_41270)); }
// level 158313
Value w5267(const Call& c) { (void)c;   Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41667 = c.fn->held_()[1];  Value s2_41806 = c[0]; 
return Value((!!truthy(({ Value t79839; t79839 = get(({ const Value t79840 = get(s2_41806, NM(2047), SITE(50016)); if (t79840.none()) goto L79838; get(t79840, NM(196), SITE(50017)); }), NM(438), SITE(50018)); L79838: t79839; })) || (f5250(s2_41806, D10_41667) > 8.0)));
}
// standings 158790
Value f5297(Value s2_41933, Value cls_41934) { 
Value l_41935 = ({ const Value t80213 = ({ const Value t80211 = global(NM(50), SITE(50320)); ({ const Value t80212[] = {element(get(s2_41933, NM(2094), SITE(50321)), cls_41934)}; invoke(t80211, NM(51), SITE(50322), t80212, uint32_t(1)); }); }); ({ const Value t80214[] = {Value(function(w5298, "", 1, {s2_41933}, 2))}; invoke(t80213, NM(16), SITE(50323), t80214, uint32_t(1)); }); });
return ({ const Value t80215 = l_41935; ({ const Value t80216[] = {Value(function(w5299, "", 2, {}, 2))}; invoke(t80215, NM(67), SITE(50324), t80216, uint32_t(1)); }); });
}
// memory 160818
Value f5432(Value s2_42418, Value id_42419, Value won_42420, Value car3_42421, Value e_42422) { Globals& G = *now_; 
Value m3_42423 = element(get(s2_42418, NM(2014), SITE(52135)), id_42419);
if (truthy(won_42420)) {
{
({ const Value t82080 = m3_42423; const Value t82082 = get(t82080, NM(198), SITE(52136)); const double t82083 = (num(t82082) + 1.0); set(t82080, NM(198), Value(t82083), SITE(52137)); t82083; });
(void)({ const Value t82084 = (less(get(m3_42423, NM(351), SITE(52139)), Value(0.0), 1) ? add(get(m3_42423, NM(351), SITE(52138)), Value(1.0)) : Value(1.0)); set(m3_42423, NM(351), t82084, SITE(52140)); t82084; });
(void)({ const double t82085 = Jmin(5.0, num(add(get(m3_42423, NM(2105), SITE(52141)), Value(1.0)))); set(m3_42423, NM(2105), Value(t82085), SITE(52142)); t82085; });
}
} else {
{
({ const Value t82086 = m3_42423; const Value t82088 = get(t82086, NM(4), SITE(52143)); const double t82089 = (num(t82088) + 1.0); set(t82086, NM(4), Value(t82089), SITE(52144)); t82089; });
(void)({ const double t82090 = (less(get(m3_42423, NM(351), SITE(52146)), Value(0.0), 0) ? (num(get(m3_42423, NM(351), SITE(52145))) - 1.0) : (-1.0)); set(m3_42423, NM(351), Value(t82090), SITE(52147)); t82090; });
(void)({ const double t82092 = Jmax(0.0, ({ Value t82091 = get(m3_42423, NM(2105), SITE(52148)); (num(t82091) - (less(get(m3_42423, NM(351), SITE(52149)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42423, NM(2105), Value(t82092), SITE(52150)); t82092; });
}
}
if (truthy(({ const Value t82094 = ({ const Value t82093 = get(get(e_42422, NM(2046), SITE(52151)), NM(2115), SITE(52152)); !truthy(t82093) ? t82093 : Value(!truthy(get(e_42422, NM(2171), SITE(52153)))); }); !truthy(t82094) ? t82094 : element(G.RIVALS_5005, id_42419); }))) {
(void)({ const Value t82101 = ({ const Value t82095[] = {Value(({ double t82100 = ({ Value t82097 = get(get(e_42422, NM(2046), SITE(52154)), NM(2115), SITE(52155)); (num(t82097) * num(element(get(({ Value t82096 = G.T4_4957; element(t82096, get(element(G.RIVALS_5005, id_42419), NM(135), SITE(52156))); }), NM(1922), SITE(52157)), 0.0))); }); (t82100 / num(({ Value t82099 = get(({ Value t82098 = G.T4_4957; element(t82098, get(element(G.RIVALS_5005, id_42419), NM(135), SITE(52158))); }), NM(1922), SITE(52159)); element(t82099, get(e_42422, NM(1360), SITE(52160))); }))); }))}; call(G.r2_4938, undefined, t82095, uint32_t(1)); }); set(m3_42423, NM(1154), t82101, SITE(52161)); t82101; });
}
Value t_42424 = get(({ const Value t82102 = get(e_42422, NM(1977), SITE(52162)); ({ const Value t82103[] = {Value((-1.0))}; invoke(t82102, NM(53), SITE(52163), t82103, uint32_t(1)); }); }), NM(2115), SITE(52164));
if (truthy(({ const Value t82104 = t_42424; !truthy(t82104) ? t82104 : Value(equal(get(e_42422, NM(1360), SITE(52165)), Value(0.0))); }))) {
(void)({ Value t82112 = get(s2_42418, NM(344), SITE(52172)); Value t82113 = get(car3_42421, NM(135), SITE(52173)); ({ const double t82111 = ({ Value t82110 = ({ const Value t82106 = ({ Value t82105 = get(s2_42418, NM(344), SITE(52166)); element(t82105, get(car3_42421, NM(135), SITE(52167))); }); !t82106.none() ? t82106 : Value(99.0); }); Jmin(num(t82110), ({ double t82109 = (num(t_42424) / num(element(get(({ Value t82107 = G.T4_4957; element(t82107, get(car3_42421, NM(135), SITE(52168))); }), NM(1922), SITE(52169)), 0.0))); (t82109 * num(element(get(({ Value t82108 = G.T4_4957; element(t82108, get(car3_42421, NM(135), SITE(52170))); }), NM(1922), SITE(52171)), 2.0))); })); }); put(t82112, t82113, Value(t82111)); t82111; }); });
}
return undefined;
}
// function 161061
Value w5453(const Call& c) { (void)c;     Value c2_42510 = c[0]; 
return Value(!truthy(get(c2_42510, NM(2150), SITE(52662))));
}
// function 162320
Value w5555(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p5_42861 = c[0]; 
return f5520(p5_42861, get(s2_42816, NM(2236), SITE(53467)), undefined);
}
// function 162380
Value w5582(const Call& c) { (void)c;     Value p2_42894 = c[0]; 
return ({ const Value t83693 = p2_42894; ({ const Value t83694[] = {Value(0.115), Value(0.014), Value(function(w5583, "", 1, {}, 2))}; invoke(t83693, NM(447), SITE(53509), t83694, uint32_t(3)); }); });
}
// function 163232
Value w5628(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43097 = c.fn->held_()[0]; const double v_43096 = num(c.fn->held_()[1]);  Value p2_43103 = c[0]; 
(void)({ const Value t84122 = p2_43103; ({ const Value t84123[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t84122, NM(330), SITE(53817), t84123, uint32_t(3)); }); });
(void)({ const Value t84124[] = {p2_43103, Value(Jmax(0.14, (num(y_43097) - 0.035))), Value((0.4 + (0.4 * v_43096)))}; call(G.jack_1698, undefined, t84124, uint32_t(3)); });
(void)({ const Value t84125[] = {p2_43103, Value(Jmax(0.14, (num(y_43097) - 0.035)))}; call(G.wood3_5278, undefined, t84125, uint32_t(2)); });
return undefined;
}
// at 166579
Value w5903(const Call& c) { Globals& G = *now_; (void)c;   const double t1_43943 = num(c.fn->held_()[0]); const Value z_43948 = c.fn->held_()[1]; const Value r_43947 = c.fn->held_()[2]; const Value G17_43942 = c.fn->held_()[3]; const Value t2_43949 = c.fn->held_()[4]; const Value w_43946 = c.fn->held_()[5]; const Value d_43940 = c.fn->held_()[6]; const Value P15_43941 = c.fn->held_()[7]; const double run9_43944 = num(c.fn->held_()[8]);  Value t_43956 = c[0]; 
double dx_43957 = f5901(Jmin(num(t_43956), t1_43943), run9_43944, t1_43943); bool going2_43958 = less(t_43956, Value(t1_43943), 0); Value M7_43959 = listed({({ const Value t86630 = z_43948; ({ const Value t86631[] = {t_43956}; invoke(t86630, NM(53), SITE(55106), t86631, uint32_t(1)); }); }), ({ const Value t86632 = r_43947; ({ const Value t86633[] = {t_43956}; invoke(t86632, NM(53), SITE(55107), t86633, uint32_t(1)); }); })});
if (going2_43958) {
{
(void)({ const Value t86634 = M7_43959; ({ const Value t86635[] = {Value(function(w5904, "", 2, {G17_43942, Value(dx_43957)}, 2))}; invoke(t86634, NM(21), SITE(55108), t86635, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t86636[] = {t_43956, t2_43949, add(t2_43949, Value(1.4))}; call(G.on6_5426, undefined, t86636, uint32_t(3)); }))) {
(void)({ Value t86637 = element(M7_43959, 1.0); Value t86638 = add(element(w_43946, 0.0), Value(0.1)); Value t86639 = add(element(w_43946, 1.0), Value(0.06)); f5623(t86637, t86638, t86639, made(SHAPE(897), {Value(1.0)})); });
}
}
return made(SHAPE(930), {({ Obj* t86640 = object(5); t86640->put(NM(252), Value(dx_43957)); t86640->put(NM(553), Value((dx_43957 / num(get(get(G17_43942, NM(376), SITE(55109)), NM(152), SITE(55110)))))); t86640->put(NM(488), Value((dx_43957 / num(get(get(G17_43942, NM(376), SITE(55111)), NM(152), SITE(55112)))))); t86640->put(NM(476), Value(0.0)); copyInto(t86640, ({ const Value t86641[] = {d_43940}; call(G.low7_5447, undefined, t86641, uint32_t(1)); })); Value{t86640}; }), ({ const Value t86642 = M7_43959; ({ const Value t86643[] = {global(NM(519), SITE(55113))}; invoke(t86642, NM(52), SITE(55114), t86643, uint32_t(1)); }); }), made(SHAPE(931), {Value(1.0), Value((less(t_43956, Value((num(get(z_43948, NM(147), SITE(55115))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t86644[] = {d_43940, G17_43942, get(({ const Value t86645[] = {d_43940}; call(G.low7_5447, undefined, t86645, uint32_t(1)); }), NM(184), SITE(55116)), Value(dx_43957)}; call(G.ghost_5450, undefined, t86644, uint32_t(4)); })}), listed({Value(function(w5905, "", 1, {t_43956, t2_43949, G17_43942, z_43948, P15_43941}, 2))})});
}
// function 166846
Value w5976(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44181 = c.fn->held_()[0]; const double push_44193 = num(c.fn->held_()[1]); const Value t_44191 = c.fn->held_()[2];  Value p_44200 = c[0]; 
(void)({ const Value t86996[] = {p_44200, add(get(P15_44181, NM(356), SITE(55396)), Value(0.6)), Value(5.0), Value((push_44193 * 0.3)), Value(1.0)}; call(G.tyres_5436, undefined, t86996, uint32_t(5)); });
if (less(t_44191, Value(9.6), 0)) {
(void)({ const Value t86997 = p_44200; ({ const Value t86998[] = {add(get(P15_44181, NM(198), SITE(55397)), Value(0.72)), Value(0.02), Value(function(w5977, "", 1, {}, 2))}; invoke(t86997, NM(447), SITE(55398), t86998, uint32_t(3)); }); });
}
if (truthy(({ const Value t86999[] = {t_44191, Value(9.0), Value(10.2)}; call(G.on6_5426, undefined, t86999, uint32_t(3)); }))) {
(void)({ const Value t87000 = p_44200; ({ const Value t87001[] = {add(get(P15_44181, NM(198), SITE(55399)), Value(0.62)), Value((0.3 + (num(({ const Value t87002[] = {t_44191, Value(9.4), Value(10.2)}; call(G.S19_5425, undefined, t87002, uint32_t(3)); })) * 1.3))), Value(function(w5978, "", 1, {}, 2))}; invoke(t87000, NM(447), SITE(55400), t87001, uint32_t(3)); }); });
}
return undefined;
}
// function 167145
Value w6053(const Call& c) { (void)c;   const Value X_44461 = c.fn->held_()[0]; const double py2_44462 = num(c.fn->held_()[1]); const Value hot3_44460 = c.fn->held_()[2];  Value x_44468 = c[0]; Value V4_44469 = c[1]; Value X__44470 = c[2]; 
(void)({ const Value t87456 = x_44468; invoke(t87456, NM(31), SITE(55723), nullptr, uint32_t(0)); });
(void)({ const Value t87457 = TX(332); set(x_44468, NM(235), t87457, SITE(55724)); t87457; });
Value cx_44471 = ({ const Value t87458[] = {Value((num(X_44461) - 1.05))}; call(X__44470, undefined, t87458, uint32_t(1)); }); double y_44472 = ({ Value t87459 = get(V4_44469, NM(8), SITE(55725)); (num(t87459) - ((py2_44462 - 0.3) * num(get(V4_44469, NM(158), SITE(55726))))); });
(void)({ double t87460 = (0.85 * num(get(V4_44469, NM(158), SITE(55727)))); double t87461 = (0.5 * num(get(V4_44469, NM(158), SITE(55728)))); Value t87462 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1813(x_44468, cx_44471, Value(y_44472), Value(t87460), Value(t87461), t87462, Value((0.4 * num(hot3_44460)))); });
(void)({ double t87464 = ({ Value t87463 = get(V4_44469, NM(8), SITE(55729)); (num(t87463) - ((py2_44462 - 0.06) * num(get(V4_44469, NM(158), SITE(55730))))); }); double t87465 = (0.55 * num(get(V4_44469, NM(158), SITE(55731)))); double t87466 = (0.12 * num(get(V4_44469, NM(158), SITE(55732)))); Value t87467 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1813(x_44468, cx_44471, Value(t87464), Value(t87465), Value(t87466), t87467, Value((0.55 * num(hot3_44460)))); });
(void)({ const Value t87468 = x_44468; invoke(t87468, NM(38), SITE(55733), nullptr, uint32_t(0)); });
return undefined;
}
// function 167426
Value w6108(const Call& c) { (void)c;   const bool engine3_44681 = truthy(c.fn->held_()[0]); const Value G17_44677 = c.fn->held_()[1]; const double down5_44689 = num(c.fn->held_()[2]);  Value p2_44697 = c[0]; 
return (engine3_44681 ? ({ Value t87908 = get(G17_44677, NM(135), SITE(55963)); f1820(p2_44697, t87908, made(SHAPE(876), {Value(0.0)})); }) : ({ const Value t87909 = p2_44697; ({ const Value t87910[] = {Value(0.0), Value(0.0), Value(function(w6109, "", 1, {G17_44677, Value(down5_44689)}, 2)), Value(0.0), get(G17_44677, NM(2242), SITE(55964)), Value(1.0)}; invoke(t87909, NM(447), SITE(55965), t87910, uint32_t(6)); }); }));
}
// function 167442
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44705 = c.fn->held_()[0];  Value p2_44714 = c[0]; 
return ({ const Value t87942[] = {p2_44714, made(SHAPE(1015), {Value(less(t_44705, Value(2.18), 1)), Value((less(t_44705, Value(2.1), 0) ? (num(t_44705) * 9.0) : (num(t_44705) * 3.0)))})}; call(G.turbo_1707, undefined, t87942, uint32_t(2)); });
}
// function 170156
Value w6211(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45168 = c[0]; 
(void)({ const Value t88757 = p2_45168; ({ const Value t88758[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4623), G.INK15_5568, Value(0.02)}; invoke(t88757, NM(152), SITE(56555), t88758, uint32_t(7)); }); });
(void)({ const Value t88759 = p2_45168; ({ const Value t88760[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4624), G.INK15_5568, Value(0.01)}; invoke(t88759, NM(152), SITE(56556), t88760, uint32_t(7)); }); });
return undefined;
}
// at 170217
Value w6232(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45205 = c.fn->held_()[0]; const Value b_45206 = c.fn->held_()[1]; const double cut3_45207 = num(c.fn->held_()[2]); const Value e_45204 = c.fn->held_()[3];  Value t_45210 = c[0]; 
double j_45211 = (0.006 * std::sin((num(t_45210) * 88.0))); Value men_45212 = listed({made(SHAPE(963), {TX(2925), a2_45205, Value((-1.0)), (less(t_45210, Value(4.0), 0) ? TX(997) : TX(861)), t_45210}), made(SHAPE(963), {TX(4380), add(a2_45205, Value(1.2)), Value((-1.0)), (less(t_45210, Value(3.2), 0) ? TX(807) : TX(4405)), t_45210})});
if (!equal(b_45206, TX(2925))) {
(void)({ const Value t88849 = men_45212; ({ const Value t88850[] = {made(SHAPE(1053), {b_45206, add(a2_45205, Value(0.56)), Value((-1.0)), (less(t_45210, Value(3.4), 0) ? TX(997) : TX(861)), Value(Jmax(0.0, (num(t_45210) - 3.4))), Value(1.0)})}; invoke(t88849, NM(2), SITE(56633), t88850, uint32_t(1)); }); });
}
return made(SHAPE(1056), {made(SHAPE(1057), {Value(1.0), Value(true), Value(j_45211)}), men_45212, made(SHAPE(939), {({ const Value t88851[] = {t_45210, Value((cut3_45207 - 0.4)), Value((cut3_45207 + 1.0))}; call(G.S35_5595, undefined, t88851, uint32_t(3)); })}), Value(function(w6233, "fx", 2, {t_45210, e_45204}, 2))});
}
// function 176046
Value w6300(const Call& c) { (void)c;     Value p2_45529 = c[0]; 
return ({ const Value t89478 = p2_45529; ({ const Value t89479[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89480 = p2_45529; ({ const Value t89481[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4764)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4766)})}; invoke(t89480, NM(251), SITE(57118), t89481, uint32_t(7)); }); })}; invoke(t89478, NM(152), SITE(57119), t89479, uint32_t(5)); }); });
}
// function 732
Value w6518(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_46132 = num(c.fn->held_()[0]); const double fs_46135 = num(c.fn->held_()[1]); const Value cw_46131 = c.fn->held_()[2]; const Value row7_46130 = c.fn->held_()[3]; const Value h4_46128 = c.fn->held_()[4]; const double L3_46129 = num(c.fn->held_()[5]); const Value w_46127 = c.fn->held_()[6]; const double y02_46133 = num(c.fn->held_()[7]);  Value b_46149 = c[0]; 
return ({ const Value t92188 = get(self, NM(154), SITE(60073)); ({ const Value t92189[] = {Value(function(w6519, "", 2, {Value(ch2_46132), b_46149, Value(fs_46135), cw_46131, row7_46130, h4_46128, Value(L3_46129), w_46127, Value(y02_46133)}, 2))}; invoke(t92188, NM(21), SITE(60074), t92189, uint32_t(1)); }); });
}
// clamp2 3822
Value w6756(const Call& c) { (void)c;     Value x_47711 = c[0]; Value t95928 = c[1]; if (t95928.undef()) t95928 = Value(0.0); Value a2_47712 = t95928; Value t95929 = c[2]; if (t95929.undef()) t95929 = Value(1.0); Value b_47713 = t95929; 
return (less(x_47711, a2_47712, 0) ? a2_47712 : (less(x_47711, b_47713, 1) ? b_47713 : x_47711));
}
// volt 4513
Value w6848(const Call& c) { (void)c;     Value t_48251 = c[0]; 
return Value((truthy(get(t_48251, NM(2378), SITE(63004))) ? 0.72 : (truthy(get(t_48251, NM(1420), SITE(63003))) ? 0.52 : 0.0)));
}
// function 4559
Value w6854(const Call& c) { (void)c;     Value q2_48270 = c[0]; Value i_48271 = c[1]; 
return Value((truthy(double(i32(num(i_48271)) & i32(1.0))) ? (num(q2_48270) * 0.945) : ((-40.0) + (num(add(q2_48270, Value(40.0))) * 0.945))));
}
// function 4675
Value w6863(const Call& c) { (void)c;   const Value S37_48304 = c.fn->held_()[0];  Value i_48308 = c[0]; Value f3_48309 = c[1]; 
return (less(f3_48309, get(S37_48304, NM(1126), SITE(63150)), 3) ? TX(5887) : TX(1604));
}
// live 4953
Value w6882(const Call& c) { Globals& G = *now_; (void)c;     Value p_48429 = c[0]; Value S37_48430 = c[1]; Value D10_48431 = c[2]; Value v_48432 = c[3]; 
(void)({ const Value t97484 = p_48429; ({ const Value t97485[] = {get(v_48432, NM(35), SITE(63408)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t97486 = v_48432; ({ const Value t97487[] = {TX(5981), TX(5982)}; invoke(t97486, NM(254), SITE(63409), t97487, uint32_t(2)); }); }), TX(5983), made(SHAPE(1160), {Value(18.0)})}; invoke(t97484, NM(2573), SITE(63410), t97485, uint32_t(7)); }); });
(void)({ const Value t97488 = p_48429; ({ const Value t97489[] = {get(v_48432, NM(927), SITE(63411)), Value((-24.0)), Value(55.0), Value(13.0), TX(5981), TX(5983), made(SHAPE(1161), {Value(3.0), Value(32.0)})}; invoke(t97488, NM(2573), SITE(63412), t97489, uint32_t(7)); }); });
(void)({ const Value t97490 = p_48429; ({ const Value t97491[] = {get(v_48432, NM(2574), SITE(63413)), Value((-24.0)), Value(68.6), Value(6.4), TX(5981), made(SHAPE(1209), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t97490, NM(37), SITE(63414), t97491, uint32_t(6)); }); });
(void)({ const Value t97492 = p_48429; ({ const Value t97493[] = {Value(75.0), Value((-12.0)), ({ const Value t97494[] = {Value((118.0 - (56.0 * num(({ const Value t97495[] = {({ const Value t97496[] = {get(v_48432, NM(147), SITE(63415))}; call(G.water_120, undefined, t97496, uint32_t(1)); })}; call(G.clamp2_100, undefined, t97495, uint32_t(1)); })))))}; call(G.clk_101, undefined, t97494, uint32_t(1)); }), TX(5223), Value(33.0), Value(4.4), TX(5976), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97492, NM(579), SITE(63416), t97493, uint32_t(9)); }); });
(void)({ const Value t97497 = p_48429; ({ const Value t97498[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5977)}; invoke(t97497, NM(246), SITE(63417), t97498, uint32_t(4)); }); });
(void)({ const Value t97499 = p_48429; ({ const Value t97500[] = {Value(75.0), Value(45.0), ({ const Value t97501[] = {Value((118.0 - (56.0 * num(({ const Value t97502[] = {get(v_48432, NM(147), SITE(63418)), D10_48431}; call(G.fuel_121, undefined, t97502, uint32_t(2)); })))))}; call(G.clk_101, undefined, t97501, uint32_t(1)); }), TX(5223), Value(33.0), Value(4.4), TX(5976), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97499, NM(579), SITE(63419), t97500, uint32_t(9)); }); });
(void)({ const Value t97503 = p_48429; ({ const Value t97504[] = {Value(75.0), Value(45.0), Value(8.0), TX(5977)}; invoke(t97503, NM(246), SITE(63420), t97504, uint32_t(4)); }); });
(void)({ const Value t97505 = p_48429; ({ const Value t97506[] = {Value((-36.0)), Value(4.0), ({ const Value t97507 = p_48429; ({ const Value t97508[] = {S37_48430, get(v_48432, NM(0), SITE(63421))}; invoke(t97507, NM(1411), SITE(63422), t97508, uint32_t(2)); }); }), TX(5223), Value(82.0), Value(6.6), TX(5976), Value(14.0)}; invoke(t97505, NM(579), SITE(63423), t97506, uint32_t(8)); }); });
(void)({ const Value t97509 = p_48429; ({ const Value t97510[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5977)}; invoke(t97509, NM(246), SITE(63424), t97510, uint32_t(4)); }); });
return undefined;
}
// cell 5921
Value w6962(const Call& c) { (void)c; Value self = c.self;    Value p_48842 = c[0]; Value f3_48843 = c[1]; Value c2_48844 = c[2]; 
(void)({ const Value t98926 = p_48842; ({ const Value t98927[] = {Value((num(({ const Value t98928 = self; ({ const Value t98929[] = {f3_48843}; invoke(t98928, NM(108), SITE(64320), t98929, uint32_t(1)); }); })) - 2.3)), ({ const Value t98930 = self; ({ const Value t98931[] = {f3_48843}; invoke(t98930, NM(550), SITE(64321), t98931, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t98932 = self; ({ const Value t98933[] = {f3_48843}; invoke(t98932, NM(550), SITE(64322), t98933, uint32_t(1)); }); })))), c2_48844}; invoke(t98926, NM(229), SITE(64323), t98927, uint32_t(5)); }); });
return undefined;
}
// live 5977
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48884 = c[0]; Value S37_48885 = c[1]; Value D10_48886 = c[2]; Value v_48887 = c[3]; 
Value x_48888 = get(p_48884, NM(7), SITE(64376));
if (truthy(get(v_48887, NM(126), SITE(64377)))) {
{
(void)({ const double t99017 = Jmod(num(({ Value t99016 = ({ const Value t99013 = get(D10_48886, NM(537), SITE(64378)); truthy(t99013) ? t99013 : Value(0.0); }); add(t99016, Value(({ Value t99015 = ({ const Value t99014[] = {Value((num(get(v_48887, NM(1891), SITE(64379))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_100, undefined, t99014, uint32_t(3)); }); (num(t99015) * num(get(v_48887, NM(2468), SITE(64380)))); }))); })), 1.0); set(D10_48886, NM(537), Value(t99017), SITE(64381)); t99017; });
{ double i_48890 = 0.0;
for (; (i_48890 < 4.0); (i_48890 = (i_48890 + 1.0))) {
{
double f3_48891 = Jpow((num(({ double t99019 = i_48890; add(Value(t99019), get(D10_48886, NM(537), SITE(64382))); })) / 4.0), 2.0); double y_48892 = ((-32.0) + (122.0 * f3_48891)); double h4_48893 = (2.0 + (15.0 * f3_48891));
(void)({ const Value t99020 = p_48884; ({ const Value t99021[] = {Value(((-0.6) - (2.0 * f3_48891))), Value(y_48892), Value((1.2 + (4.0 * f3_48891))), Value(Jmin(h4_48893, (89.0 - y_48892))), TX(6254)}; invoke(t99020, NM(229), SITE(64383), t99021, uint32_t(5)); }); });
}
} }
(void)({ const Value t99022 = p_48884; ({ const Value t99023[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6246), TX(6250), Value(1.8)}; invoke(t99022, NM(293), SITE(64384), t99023, uint32_t(5)); }); });
(void)({ const Value t99024 = p_48884; ({ const Value t99025[] = {TX(6250), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t99024, NM(48), SITE(64385), t99025, uint32_t(6)); }); });
for (Walk t99026(listed({Value((-1.0)), Value(1.0)})); t99026.next();) { Value m3_48894 = t99026.now();
{
(void)({ const Value t99027 = p_48884; ({ const Value t99028[] = {Value(((num(m3_48894) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_48887, NM(147), SITE(64386)), NM(564), SITE(64387)), Value(0.05), 1) ? TX(6255) : TX(6250))}; invoke(t99027, NM(229), SITE(64388), t99028, uint32_t(5)); }); });
(void)({ const Value t99029 = p_48884; ({ const Value t99030[] = {Value(((num(m3_48894) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6250)}; invoke(t99029, NM(229), SITE(64389), t99030, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t99031[] = {Value(26.0), Value(function(w6974, "", 2, {v_48887, S37_48885, p_48884, self}, 2))}; call(G.rowOf_139, undefined, t99031, uint32_t(2)); });
Value b_48889 = (truthy(get(v_48887, NM(225), SITE(64392))) ? Value(1.0) : (truthy(get(v_48887, NM(126), SITE(64391))) ? ({ const Value t99032[] = {({ const Value t99033[] = {get(v_48887, NM(147), SITE(64390)), D10_48886}; call(G.press_122, undefined, t99033, uint32_t(2)); })}; call(G.clamp2_100, undefined, t99032, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t99034[] = {Value(14.0), Value(function(w6975, "", 2, {b_48889, p_48884, self}, 2))}; call(G.rowOf_139, undefined, t99034, uint32_t(2)); });
(void)({ const Value t99035 = p_48884; ({ const Value t99036[] = {get(v_48887, NM(2596), SITE(64393)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6256), TX(6257), made(SHAPE(1161), {Value(4.0), Value(60.0)})}; invoke(t99035, NM(2573), SITE(64394), t99036, uint32_t(7)); }); });
(void)({ const Value t99037 = p_48884; ({ const Value t99038[] = {get(v_48887, NM(927), SITE(64395)), Value(30.0), Value((-69.0)), Value(27.0), TX(6256), TX(6257), made(SHAPE(1161), {Value(3.0), Value(58.0)})}; invoke(t99037, NM(2573), SITE(64396), t99038, uint32_t(7)); }); });
(void)({ const Value t99039 = p_48884; ({ const Value t99040[] = {get(v_48887, NM(2574), SITE(64397)), Value(75.0), Value((-60.0)), Value(8.4), TX(6251), made(SHAPE(1160), {Value(26.0)})}; invoke(t99039, NM(37), SITE(64398), t99040, uint32_t(6)); }); });
(void)({ const Value t99041 = p_48884; ({ const Value t99042[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6258), TX(6247), Value(1.2)}; invoke(t99041, NM(107), SITE(64399), t99042, uint32_t(8)); }); });
(void)({ const Value t99043 = p_48884; ({ const Value t99044[] = {get(v_48887, NM(35), SITE(64400)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t99045 = v_48887; ({ const Value t99046[] = {TX(6256), TX(6259)}; invoke(t99045, NM(254), SITE(64401), t99046, uint32_t(2)); }); }), TX(6253), made(SHAPE(1160), {Value(28.0)})}; invoke(t99043, NM(2573), SITE(64402), t99044, uint32_t(7)); }); });
return undefined;
}
// on 7285
Value w7110(const Call& c) { Globals& G = *now_; (void)c;     Value p_49526 = c[0]; Value v_49527 = c[1]; Value t_49528 = c[2]; Value c2_49529 = c[3]; Value D10_49530 = c[4]; 

(void)f7111(v_49527, p_49526);
if (truthy(get(D10_49530, NM(119), SITE(65724)))) {
return undefined;
}
double q2_49533 = ({ Value t100542 = get(v_49527, NM(0), SITE(65725)); (num(t100542) / num(get(v_49527, NM(303), SITE(65726)))); }); double R4_49534 = 9.2;
(void)({ const Value t100543 = p_49526; ({ const Value t100544[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6426)}; invoke(t100543, NM(47), SITE(65727), t100544, uint32_t(5)); }); });
(void)({ const Value t100545[] = {p_49526, Value(0.0), Value(0.0), Value((R4_49534 - 0.9)), Value(R4_49534), f7113(({ Value t100546 = get(v_49527, NM(1126), SITE(65728)); (num(t100546) / num(get(v_49527, NM(303), SITE(65729)))); })), f7113(1.0), TX(5565)}; call(G.wedge_181, undefined, t100545, uint32_t(8)); });
{ double i_49544 = 0.0;
for (; ({ double t100548 = i_49544; (t100548 <= (num(get(v_49527, NM(303), SITE(65730))) / 500.0)); }); (i_49544 = (i_49544 + 1.0))) {
{
Value g2_49545 = f7113(({ double t100549 = (i_49544 * 500.0); (t100549 / num(get(v_49527, NM(303), SITE(65731)))); })); double C7_49546 = std::cos(num(g2_49545)); double s3_49547 = std::sin(num(g2_49545)); bool b_49548 = (Jmod(i_49544, 2.0) == 0.0);
(void)({ const Value t100550 = p_49526; ({ const Value t100551[] = {(({ double t100552 = (i_49544 * 500.0); less(Value(t100552), get(v_49527, NM(1126), SITE(65732)), 3); }) ? TX(6407) : TX(5894)), Value((b_49548 ? 0.32 : 0.18)), Value((C7_49546 * R4_49534)), Value((s3_49547 * R4_49534)), Value((C7_49546 * (R4_49534 - (b_49548 ? 1.3 : 0.9)))), Value((s3_49547 * (R4_49534 - (b_49548 ? 1.3 : 0.9))))}; invoke(t100550, NM(48), SITE(65733), t100551, uint32_t(6)); }); });
if (b_49548) {
(void)({ const Value t100553 = p_49526; ({ const Value t100554[] = {Value((i_49544 / 2.0)), Value((C7_49546 * 6.8)), Value((s3_49547 * 6.8)), Value(1.35), (({ double t100555 = (i_49544 * 500.0); less(Value(t100555), get(v_49527, NM(1126), SITE(65734)), 3); }) ? TX(6407) : TX(5894)), G.LEAN_167}; invoke(t100553, NM(2495), SITE(65735), t100554, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100556 = p_49526; ({ const Value t100557[] = {get(v_49527, NM(35), SITE(65736)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t100558 = get(v_49527, NM(0), SITE(65737)); less(t100558, get(v_49527, NM(1126), SITE(65738)), 1); }) ? TX(5891) : TX(288)), G.LEAN_167}; invoke(t100556, NM(2495), SITE(65739), t100557, uint32_t(6)); }); });
(void)({ const Value t100559 = p_49526; ({ const Value t100560[] = {get(v_49527, NM(927), SITE(65740)), Value(0.0), Value(3.2), Value(2.2), TX(288), G.LEAN_167}; invoke(t100559, NM(2495), SITE(65741), t100560, uint32_t(6)); }); });
(void)({ const Value t100561 = p_49526; ({ const Value t100562[] = {get(G.U_21, NM(140), SITE(65742)), Value(0.0), Value(5.7), Value(1.0), TX(1716)}; invoke(t100561, NM(2610), SITE(65743), t100562, uint32_t(5)); }); });
Value g_49535 = f7113(q2_49533); double C6_49536 = std::cos(num(g_49535)); double s2_49537 = std::sin(num(g_49535));
(void)({ const Value t100563 = p_49526; ({ const Value t100564[] = {TX(5340), Value(0.5), Value((C6_49536 * 4.6)), Value((s2_49537 * 4.6)), Value((C6_49536 * 8.9)), Value((s2_49537 * 8.9))}; invoke(t100563, NM(48), SITE(65744), t100564, uint32_t(6)); }); });
return undefined;
}
// function 7287
Value w7112(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49526 = c.fn->held_()[0];  const Value t100567 = listOf(c[0]); Value k_49538 = element(t100567, 0.0); Value f3_49539 = element(t100567, 1.0); Value hot3_49540 = element(t100567, 2.0); Value m3_49541 = element(t100567, 3.0); 
double x_49542 = (num(m3_49541) * 13.6);
(void)({ const Value t100568 = p_49526; ({ const Value t100569[] = {k_49538, Value(x_49542), Value(6.6), Value(1.5), (truthy(hot3_49540) ? TX(6389) : TX(1716))}; invoke(t100568, NM(1528), SITE(65750), t100569, uint32_t(5)); }); });
(void)({ const Value t100570 = p_49526; ({ const Value t100571[] = {Value((x_49542 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2675)}; invoke(t100570, NM(229), SITE(65751), t100571, uint32_t(5)); }); });
(void)({ const Value t100572 = p_49526; ({ const Value t100573[] = {Value((x_49542 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t100574[] = {f3_49539}; call(G.clamp3_152, undefined, t100574, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t100575[] = {f3_49539}; call(G.clamp3_152, undefined, t100575, uint32_t(1)); })))), (truthy(hot3_49540) ? TX(6389) : TX(3801))}; invoke(t100572, NM(229), SITE(65752), t100573, uint32_t(5)); }); });
return undefined;
}
// function 8068
Value w7209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49988 = c[0]; 
return ({ const Value t101700 = self; ({ const Value t101701[] = {TX(5008), t_49988}; invoke(t101700, NM(2655), SITE(66856), t101701, uint32_t(2)); }); });
}
// mirrored 9448
Value w7366(const Call& c) { (void)c;     Value t_50718 = c[0]; Value X_50719 = c[1]; Value W9_50720 = c[2]; 
return Value(((num(({ Value t103209 = get(t_50718, NM(120), SITE(68083)); add(t103209, get(t_50718, NM(121), SITE(68084))); })) - num(X_50719)) - num(W9_50720)));
}
// constructor 9726
Value w7377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103247 = construct(global(NM(412), SITE(68119)), nullptr, uint32_t(0)); set(self, NM(250), t103247, SITE(68120)); t103247; });
(void)({ const double t103248 = 0.0; set(self, NM(2468), Value(t103248), SITE(68121)); t103248; });
(void)({ const double t103249 = 0.0; set(self, NM(140), Value(t103249), SITE(68122)); t103249; });
return self;
}
// near 11562
Value w7477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51149 = c[0]; Value b_51150 = c[1]; 
return ({ const Value t103874 = ({ const Value t103872 = self; ({ const Value t103873[] = {a2_51149, b_51150}; invoke(t103872, NM(74), SITE(68605), t103873, uint32_t(2)); }); }); ({ const Value t103875[] = {Value(function(w7478, "", 1, {}, 2))}; invoke(t103874, NM(55), SITE(68606), t103875, uint32_t(1)); }); });
}
// schnucken 12402
Value w7534(const Call& c) { (void)c;     Value K_51522 = c[0]; Value q2_51523 = c[1]; Value T5_51524 = c[2]; 
(void)({ const Value t104798 = K_51522; ({ const Value t104799[] = {q2_51523, TX(1288), made(SHAPE(1278), {Value((11.0 + double(i32((num(({ const Value t104800 = T5_51524; ({ const Value t104801[] = {Value(2.0)}; invoke(t104800, NM(152), SITE(69234), t104801, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6511), TX(6512)}), listed({TX(6513), TX(6514)}), listed({TX(6515), TX(6512)})})})}; invoke(t104798, NM(1473), SITE(69235), t104799, uint32_t(3)); }); });
if (less(get(get(K_51522, NM(186), SITE(69236)), NM(367), SITE(69237)), Value((-3.0)), 1)) {
{
Value X_51525 = ({ Value t104804 = add(get(T5_51524, NM(108), SITE(69238)), Value(21.0)); add(t104804, Value((4.0 * num(({ const Value t104802 = T5_51524; ({ const Value t104803[] = {Value(3.0)}; invoke(t104802, NM(152), SITE(69239), t104803, uint32_t(1)); }); }))))); });
(void)({ const Value t104805 = K_51522; ({ const Value t104806[] = {X_51525, get(T5_51524, NM(133), SITE(69240)), made(SHAPE(1279), {TX(6516), TX(6517), TX(787), TX(339), Value(2.0), TX(6518), TX(990), TX(65), Value((-1.0))})}; invoke(t104805, NM(151), SITE(69241), t104806, uint32_t(3)); }); });
(void)({ const Value t104807 = K_51522; ({ const Value t104808[] = {TX(554), Value(({ double t104810 = (num(X_51525) - 3.0); (t104810 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t104809 = (num(get(K_51522, NM(148), SITE(69242))) * 0.07); add(Value(t104809), get(q2_51523, NM(135), SITE(69243))); }))))))); })), get(T5_51524, NM(133), SITE(69244)), made(SHAPE(1280), {TX(6519), Value((num(get(K_51522, NM(148), SITE(69245))) * 3.0))})}; invoke(t104807, NM(973), SITE(69246), t104808, uint32_t(4)); }); });
}
}
return undefined;
}
// r 13036
Value w7603(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51844 = c.fn->held_()[0]; const Value e_51846 = c.fn->held_()[1];  Value q2_51848 = c[0]; 
return ({ const Value t105644[] = {get(i_51844, NM(131), SITE(69725)), e_51846, q2_51848}; call(G.hash_228, undefined, t105644, uint32_t(3)); });
}
// near 13490
Value w7644(const Call& c) { Globals& G = *now_; (void)c;     Value x_52083 = c[0]; 
return ({ const Value t106276[] = {Value(5.4), Value(7.0), Value((num(add(x_52083, Value(19.0))) / 35.0))}; call(G.mix3_225, undefined, t106276, uint32_t(3)); });
}
// lit7 13764
Value f7702(double n3_52311, Value K_52298, Value P15_52302, Value L3_52309) { Globals& G = *now_; 
return ({ const Value t106942 = K_52298; ({ const Value t106943[] = {({ const Value t106944 = K_52298; ({ const Value t106945[] = {({ const Value t106946[] = {G.GLASS_626}; call(P15_52302, undefined, t106946, uint32_t(1)); }), G.WARM6_627, Value((0.85 * num(({ const Value t106947 = L3_52309; ({ const Value t106948[] = {Value((0.2 + (0.3 * n3_52311))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t106947, NM(126), SITE(70536), t106948, uint32_t(4)); }); }))))}; invoke(t106944, NM(249), SITE(70537), t106945, uint32_t(3)); }); })}; invoke(t106942, NM(248), SITE(70538), t106943, uint32_t(1)); }); });
}
// function 13853
Value w7717(const Call& c) { (void)c;     Value __52372 = c[0]; Value e_52373 = c[1]; 
return listed({listed({add(Value((-8.8)), e_52373), Value(3.2)}), listed({add(Value((-8.8)), e_52373), Value(5.2)})});
}
// hospice 14336
Value w7752(const Call& c) { Globals& G = *now_; (void)c;     Value K_52541 = c[0]; Value i_52542 = c[1]; Value T5_52543 = c[2]; 
const Value t107496 = K_52541; needObject(t107496); Value c2_52544 = get(t107496, NM(154), SITE(70912)); Value css12_52545 = get(t107496, NM(248), SITE(70913)); Value L3_52546 = get(t107496, NM(186), SITE(70914)); const Value t107497 = T5_52543; needObject(t107497); Value m3_52547 = get(t107497, NM(250), SITE(70915)); Value X_52548 = get(t107497, NM(108), SITE(70916)); Value y_52549 = get(t107497, NM(8), SITE(70917)); Value mat5_52550 = ({ const Value t107498[] = {K_52541}; call(G.near2_644, undefined, t107498, uint32_t(1)); }); double nw_52551 = (6.0 + Jmod(num(get(i_52542, NM(131), SITE(70918))), 4.0)); double nf_52552 = (2.0 + Jmod(double(i32(num(get(i_52542, NM(131), SITE(70919)))) >> (u32(2.0) & 31)), 3.0)); double w_52553 = (1.0 + (nw_52551 * 2.9)); double H0_52554 = (0.4 + (nf_52552 * 2.6)); double form2_52555 = Jmod(double(i32(num(get(i_52542, NM(131), SITE(70920)))) >> (u32(4.0) & 31)), 3.0); Value side7_52556 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_52555); Value shut3_52557 = ({ Value t107499 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t107499, Jmod(double(i32(num(get(i_52542, NM(131), SITE(70921)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t107500 = get(K_52541, NM(254), SITE(70922)); set(c2_52544, NM(173), t107500, SITE(70923)); t107500; });
(void)({ const double t107501 = 1.0; set(c2_52544, NM(177), Value(t107501), SITE(70924)); t107501; });

(void)({ Value t107504 = ((form2_52555 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_52554)}), listed({Value((w_52553 / 2.0)), Value((H0_52554 + (w_52553 * 0.2)))}), listed({Value(w_52553), Value(H0_52554)}), listed({Value(w_52553), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_52554)}), listed({Value(w_52553), Value(H0_52554)}), listed({Value(w_52553), Value(0.0)})})); f7753(t107504, ({ const Value t107502[] = {({ Value t107503 = G.PLASTER2_641; element(t107503, Jmod(num(get(i_52542, NM(131), SITE(70925))), 4.0)); })}; call(mat5_52550, undefined, t107502, uint32_t(1)); }), c2_52544, X_52548, m3_52547, y_52549); });
(void)({ Value t107507 = ((form2_52555 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_52554 - 0.6))}), listed({Value((w_52553 / 2.0)), Value(((H0_52554 + (w_52553 * 0.2)) + 0.5))}), listed({Value((w_52553 + 1.0)), Value((H0_52554 - 0.6))}), listed({Value((w_52553 / 2.0)), Value(((H0_52554 + (w_52553 * 0.2)) - 0.5))})}) : ((form2_52555 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_52554 - 0.2))}), listed({Value(0.6), Value((H0_52554 + 2.6))}), listed({Value(2.4), Value((H0_52554 + 4.0))}), listed({Value((w_52553 - 2.4)), Value((H0_52554 + 4.0))}), listed({Value((w_52553 - 0.6)), Value((H0_52554 + 2.6))}), listed({Value((w_52553 + 0.5)), Value((H0_52554 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_52554 - 0.2))}), listed({Value(1.6), Value((H0_52554 + 3.4))}), listed({Value((w_52553 - 1.6)), Value((H0_52554 + 3.4))}), listed({Value((w_52553 + 0.8)), Value((H0_52554 - 0.2))})}))); f7753(t107507, (less(get(K_52541, NM(347), SITE(70926)), Value(0.3), 1) ? ({ const Value t107505[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52550, undefined, t107505, uint32_t(1)); }) : ({ const Value t107506[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_52550, undefined, t107506, uint32_t(1)); })), c2_52544, X_52548, m3_52547, y_52549); });
(void)({ Value t107509 = listed({listed({Value(w_52553), Value(0.0)}), listed({Value(w_52553), Value(3.2)}), listed({Value((w_52553 + 7.0)), Value(3.2)}), listed({Value((w_52553 + 7.0)), Value(0.0)})}); f7753(t107509, ({ const Value t107508[] = {side7_52556}; call(mat5_52550, undefined, t107508, uint32_t(1)); }), c2_52544, X_52548, m3_52547, y_52549); });
{ double f3_52564 = 0.0;
for (; (f3_52564 < nf_52552); (f3_52564 = (f3_52564 + 1.0))) {
{ double e_52565 = 0.0;
for (; (e_52565 < nw_52551); (e_52565 = (e_52565 + 1.0))) {
{
(void)({ const Value t107522 = ({ const Value t107512[] = {({ const Value t107513[] = {K_52541, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t107514 = L3_52546; ({ const Value t107515[] = {({ const Value t107516 = T5_52543; ({ const Value t107517[] = {Value(4.0), Value(({ double t107518 = (e_52565 * 3.0); (t107518 + f3_52564); }))}; invoke(t107516, NM(152), SITE(70927), t107517, uint32_t(2)); }); }), ({ const Value t107519 = T5_52543; ({ const Value t107520[] = {Value(14.0), Value(({ double t107521 = (e_52565 * 3.0); (t107521 + f3_52564); }))}; invoke(t107519, NM(152), SITE(70928), t107520, uint32_t(2)); }); })}; invoke(t107514, NM(284), SITE(70929), t107515, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107513, uint32_t(3)); })}; call(css12_52545, undefined, t107512, uint32_t(1)); }); set(c2_52544, NM(25), t107522, SITE(70930)); t107522; });
(void)({ const Value t107523 = c2_52544; ({ const Value t107524[] = {add(X_52548, Value(((1.2 + (e_52565 * 2.9)) * num(m3_52547)))), Value((num(y_52549) - ((2.2 + (f3_52564 * 2.6)) * num(m3_52547)))), Value((1.0 * num(m3_52547))), Value((1.3 * num(m3_52547)))}; invoke(t107523, NM(44), SITE(70931), t107524, uint32_t(4)); }); });
(void)({ const Value t107526 = ({ const Value t107525[] = {shut3_52557}; call(mat5_52550, undefined, t107525, uint32_t(1)); }); set(c2_52544, NM(25), t107526, SITE(70932)); t107526; });
(void)({ const Value t107527 = c2_52544; ({ const Value t107528[] = {add(X_52548, Value(((0.75 + (e_52565 * 2.9)) * num(m3_52547)))), Value((num(y_52549) - ((2.2 + (f3_52564 * 2.6)) * num(m3_52547)))), Value((0.38 * num(m3_52547))), Value((1.3 * num(m3_52547)))}; invoke(t107527, NM(44), SITE(70933), t107528, uint32_t(4)); }); });
(void)({ const Value t107529 = c2_52544; ({ const Value t107530[] = {add(X_52548, Value(((2.27 + (e_52565 * 2.9)) * num(m3_52547)))), Value((num(y_52549) - ((2.2 + (f3_52564 * 2.6)) * num(m3_52547)))), Value((0.38 * num(m3_52547))), Value((1.3 * num(m3_52547)))}; invoke(t107529, NM(44), SITE(70934), t107530, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t107533 = ({ const Value t107531 = K_52541; ({ const Value t107532[] = {Value(Jmin(15.0, (1.9 * num(m3_52547)))), Value(700.0)}; invoke(t107531, NM(298), SITE(70935), t107532, uint32_t(2)); }); }); set(c2_52544, NM(24), t107533, SITE(70936)); t107533; });
(void)({ const Value t107536 = (less(get(K_52541, NM(347), SITE(70937)), Value(0.3), 1) ? ({ const Value t107534[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_52550, undefined, t107534, uint32_t(1)); }) : ({ const Value t107535[] = {((form2_52555 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_52550, undefined, t107535, uint32_t(1)); })); set(c2_52544, NM(25), t107536, SITE(70938)); t107536; });
(void)({ const Value t107537 = TX(11); set(c2_52544, NM(28), t107537, SITE(70939)); t107537; });
(void)({ const Value t107538 = c2_52544; ({ const Value t107539[] = {({ Value t107540 = listed({TX(6588), TX(6589), TX(6590), TX(6591), TX(6592)}); element(t107540, Jmod(num(get(i_52542, NM(131), SITE(70940))), 5.0)); }), add(X_52548, Value(((w_52553 / 2.0) * num(m3_52547)))), Value((num(y_52549) - (((form2_52555 == 1.0) ? (H0_52554 - 0.1) : (H0_52554 + 0.8)) * num(m3_52547))))}; invoke(t107538, NM(29), SITE(70941), t107539, uint32_t(3)); }); });
(void)({ const Value t107541 = TX(12); set(c2_52544, NM(28), t107541, SITE(70942)); t107541; });
(void)({ const Value t107543 = ({ const Value t107542[] = {G.WARM7_639, Value((0.25 + (0.6 * num(get(L3_52546, NM(218), SITE(70943))))))}; call(css12_52545, undefined, t107542, uint32_t(2)); }); set(c2_52544, NM(25), t107543, SITE(70944)); t107543; });
(void)({ const Value t107544 = c2_52544; ({ const Value t107545[] = {add(X_52548, Value(((w_52553 + 1.0) * num(m3_52547)))), Value((num(y_52549) - (2.5 * num(m3_52547)))), Value((5.0 * num(m3_52547))), Value((1.5 * num(m3_52547)))}; invoke(t107544, NM(44), SITE(70945), t107545, uint32_t(4)); }); });
(void)({ double t107546 = (num(X_52548) - (3.0 * num(m3_52547))); f238(K_52541, Value(t107546), y_52549, m3_52547, 8.0, get(i_52542, NM(131), SITE(70946))); });
(void)({ double t107547 = (num(X_52548) - (5.5 * num(m3_52547))); f238(K_52541, Value(t107547), y_52549, m3_52547, 8.0, add(get(i_52542, NM(131), SITE(70947)), Value(1.0))); });
if (less(get(K_52541, NM(347), SITE(70948)), Value(0.6), 0)) {
{
Value P15_52566 = get(get(get(get(K_52541, NM(144), SITE(70949)), NM(78), SITE(70950)), NM(613), SITE(70951)), NM(282), SITE(70952)); Value H6_52567 = Value(function(w7755, "H6", 1, {K_52541, i_52542}, 2));
{ double e_52569 = 0.0;
for (; (e_52569 < 5.0); (e_52569 = (e_52569 + 1.0))) {
{
Value k_52570 = ({ Value t107550 = listed({TX(1343), TX(1342), TX(2099), TX(2100), TX(2016)}); element(t107550, Jmod(num(({ double t107549 = e_52569; add(Value(t107549), get(i_52542, NM(131), SITE(70953))); })), 5.0)); });
if (!equal(k_52570, TX(2016))) {
(void)({ const Value t107551 = K_52541; ({ const Value t107552[] = {made(SHAPE(460), {k_52570, ({ Value t107553 = add(get(i_52542, NM(77), SITE(70954)), Value(11.0)); add(t107553, Value((e_52569 * 5.6))); }), Value((truthy(double(i32(e_52569) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_52566, ({ Value t107555 = ({ double t107554 = (e_52569 * 5.0); add(Value(t107554), get(i_52542, NM(131), SITE(70955))); }); Jmod(num(t107555), num(lengthOf(P15_52566, SITE(70956)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_52542, NM(133), SITE(70957))) - 3.0)), H6_52567}; invoke(t107551, NM(1501), SITE(70958), t107552, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_52571 = 0.0;
for (; (e_52571 < 6.0); (e_52571 = (e_52571 + 1.0))) {
if (({ Value t107559 = get(L3_52546, NM(367), SITE(70959)); less(t107559, Value(((-1.0) - (5.0 * num(({ const Value t107557 = T5_52543; ({ const Value t107558[] = {Value(8.0), Value(e_52571)}; invoke(t107557, NM(152), SITE(70960), t107558, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_52572 = ({ const Value t107560[] = {K_52541, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t107561 = T5_52543; ({ const Value t107562[] = {Value(9.0), Value(e_52571)}; invoke(t107561, NM(152), SITE(70961), t107562, uint32_t(2)); }); })) * 2.0))}; call(G.loop_647, undefined, t107560, uint32_t(5)); });
(void)({ const Value t107563 = K_52541; ({ const Value t107564[] = {({ Value t107566 = ({ Value t107565 = add(get(i_52542, NM(77), SITE(70962)), Value(2.0)); add(t107565, Value((e_52571 * 5.0))); }); add(t107566, (truthy(double(i32(e_52571) & i32(1.0))) ? get(a2_52572, NM(7), SITE(70963)) : Value(0.0))); }), Value((num(get(i_52542, NM(133), SITE(70964))) - 4.2)), ({ Obj* t107567 = object(6); copyInto(t107567, ({ const Value t107568 = K_52541; ({ const Value t107569[] = {({ Value t107570 = get(i_52542, NM(131), SITE(70965)); add(t107570, Value(e_52571)); })}; invoke(t107568, NM(368), SITE(70966), t107569, uint32_t(1)); }); })); t107567->put(NM(139), get(a2_52572, NM(139), SITE(70967))); t107567->put(NM(136), (truthy(double(i32(e_52571) & i32(1.0))) ? Value(((num(get(a2_52572, NM(105), SITE(70968))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t107567->put(NM(138), (truthy(double(i32(e_52571) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t107571 = listed({TX(664), TX(665), TX(63)}); element(t107571, Jmod(e_52571, 3.0)); }), TX(63)) ? TX(63) : TX(65)))); t107567->put(NM(57), ({ Value t107572 = listed({TX(664), ({ 0.0; undefined; }), TX(665)}); element(t107572, Jmod(e_52571, 3.0)); })); t107567->put(NM(98), Value(Jmod(e_52571, 3.0))); Value{t107567}; })}; invoke(t107563, NM(151), SITE(70969), t107564, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// sleigh 15241
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value K_53010 = c[0]; Value q2_53011 = c[1]; Value T5_53012 = c[2]; 
Value a2_53013 = ({ const Value t108850[] = {K_53010, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t108851 = T5_53012; ({ const Value t108852[] = {Value(1.0)}; invoke(t108851, NM(152), SITE(71896), t108852, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108850, uint32_t(5)); }); Value X_53014 = ({ Value t108853 = get(q2_53011, NM(77), SITE(71897)); add(t108853, get(a2_53013, NM(7), SITE(71898))); }); Value d_53015 = get(a2_53013, NM(139), SITE(71899)); const Value t108854 = K_53010; needObject(t108854); Value c2_53016 = get(t108854, NM(154), SITE(71900)); const Value t108855 = T5_53012; needObject(t108855); Value m3_53017 = get(t108855, NM(250), SITE(71901)); const Value t108858 = listOf(({ const Value t108856 = T5_53012; ({ const Value t108857[] = {Value((num(X_53014) - (num(d_53015) * 3.2)))}; invoke(t108856, NM(53), SITE(71902), t108857, uint32_t(1)); }); })); Value x_53018 = element(t108858, 0.0); Value y_53019 = element(t108858, 1.0);
(void)({ const Value t108859 = K_53010; ({ const Value t108860[] = {TX(1033), X_53014, get(q2_53011, NM(133), SITE(71903)), made(SHAPE(425), {d_53015, Value((num(get(a2_53013, NM(105), SITE(71904))) * 1.6)), TX(6609), get(K_53010, NM(148), SITE(71905))})}; invoke(t108859, NM(973), SITE(71906), t108860, uint32_t(4)); }); });
(void)({ const Value t108861 = c2_53016; invoke(t108861, NM(31), SITE(71907), nullptr, uint32_t(0)); });
(void)({ const Value t108862 = c2_53016; invoke(t108862, NM(174), SITE(71908), nullptr, uint32_t(0)); });
(void)({ const Value t108863 = c2_53016; ({ const Value t108864[] = {Value((num(x_53018) - (4.0 * num(m3_53017)))), Value((num(y_53019) - (4.0 * num(m3_53017)))), Value((8.0 * num(m3_53017))), Value((3.5 * num(m3_53017)))}; invoke(t108863, NM(229), SITE(71909), t108864, uint32_t(4)); }); });
(void)({ const Value t108865 = c2_53016; invoke(t108865, NM(305), SITE(71910), nullptr, uint32_t(0)); });
for (Walk t108866(listed({Value((-0.7)), Value(0.5)})); t108866.next();) { Value e_53020 = t108866.now();
(void)({ const Value t108867 = K_53010; ({ const Value t108868[] = {Value((num(X_53014) - (num(d_53015) * (3.2 - num(e_53020))))), get(q2_53011, NM(133), SITE(71911)), ({ Obj* t108869 = object(6); copyInto(t108869, ({ const Value t108870 = K_53010; ({ const Value t108871[] = {({ Value t108872 = get(q2_53011, NM(135), SITE(71912)); add(t108872, Value((less(e_53020, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t108870, NM(368), SITE(71913), t108871, uint32_t(1)); }); })); t108869->put(NM(138), TX(921)); t108869->put(NM(139), d_53015); t108869->put(NM(98), Value(3.0)); t108869->put(NM(99), ({ Value t108873 = G.HATS_654; element(t108873, (less(e_53020, Value(0.0), 1) ? 1.0 : 3.0)); })); t108869->put(NM(158), Value(0.95)); Value{t108869}; })}; invoke(t108867, NM(151), SITE(71914), t108868, uint32_t(3)); }); });
}
(void)({ const Value t108874 = c2_53016; invoke(t108874, NM(38), SITE(71915), nullptr, uint32_t(0)); });
(void)({ const Value t108875 = get(T5_53012, NM(254), SITE(71916)); set(c2_53016, NM(173), t108875, SITE(71917)); t108875; });
(void)({ const double t108876 = 1.0; set(c2_53016, NM(177), Value(t108876), SITE(71918)); t108876; });
(void)({ const Value t108879 = ({ const Value t108877 = T5_53012; ({ const Value t108878[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t108877, NM(176), SITE(71919), t108878, uint32_t(1)); }); }); set(c2_53016, NM(25), t108879, SITE(71920)); t108879; });
(void)({ const Value t108880 = c2_53016; invoke(t108880, NM(174), SITE(71921), nullptr, uint32_t(0)); });
(void)({ const Value t108881 = c2_53016; ({ const Value t108882[] = {Value((num(x_53018) - ((num(d_53015) * 1.5) * num(m3_53017)))), Value((num(y_53019) - (1.3 * num(m3_53017))))}; invoke(t108881, NM(181), SITE(71922), t108882, uint32_t(2)); }); });
(void)({ const Value t108883 = c2_53016; ({ const Value t108884[] = {Value((num(x_53018) - ((num(d_53015) * 1.4) * num(m3_53017)))), Value((num(y_53019) - (0.35 * num(m3_53017)))), x_53018, Value((num(y_53019) - (0.4 * num(m3_53017))))}; invoke(t108883, NM(227), SITE(71923), t108884, uint32_t(4)); }); });
(void)({ const Value t108885 = c2_53016; ({ const Value t108886[] = {add(x_53018, Value(((num(d_53015) * 1.1) * num(m3_53017)))), Value((num(y_53019) - (0.45 * num(m3_53017))))}; invoke(t108885, NM(180), SITE(71924), t108886, uint32_t(2)); }); });
(void)({ const Value t108887 = c2_53016; ({ const Value t108888[] = {add(x_53018, Value(((num(d_53015) * 1.3) * num(m3_53017)))), Value((num(y_53019) - (1.05 * num(m3_53017))))}; invoke(t108887, NM(180), SITE(71925), t108888, uint32_t(2)); }); });
(void)({ const Value t108889 = c2_53016; ({ const Value t108890[] = {add(x_53018, Value(((num(d_53015) * 0.4) * num(m3_53017)))), Value((num(y_53019) - (0.8 * num(m3_53017))))}; invoke(t108889, NM(180), SITE(71926), t108890, uint32_t(2)); }); });
(void)({ const Value t108891 = c2_53016; ({ const Value t108892[] = {Value((num(x_53018) - ((num(d_53015) * 0.6) * num(m3_53017)))), Value((num(y_53019) - (0.8 * num(m3_53017))))}; invoke(t108891, NM(180), SITE(71927), t108892, uint32_t(2)); }); });
(void)({ const Value t108893 = c2_53016; invoke(t108893, NM(179), SITE(71928), nullptr, uint32_t(0)); });
(void)({ const Value t108894 = c2_53016; invoke(t108894, NM(176), SITE(71929), nullptr, uint32_t(0)); });
(void)({ const Value t108895 = c2_53016; invoke(t108895, NM(178), SITE(71930), nullptr, uint32_t(0)); });
(void)({ const Value t108896 = c2_53016; invoke(t108896, NM(174), SITE(71931), nullptr, uint32_t(0)); });
(void)({ const Value t108897 = c2_53016; ({ const Value t108898[] = {Value((num(x_53018) - ((num(d_53015) * 1.5) * num(m3_53017)))), y_53019}; invoke(t108897, NM(181), SITE(71932), t108898, uint32_t(2)); }); });
(void)({ const Value t108899 = c2_53016; ({ const Value t108900[] = {add(x_53018, Value(((num(d_53015) * 1.3) * num(m3_53017)))), y_53019}; invoke(t108899, NM(180), SITE(71933), t108900, uint32_t(2)); }); });
(void)({ const Value t108901 = c2_53016; ({ const Value t108902[] = {add(x_53018, Value(((num(d_53015) * 1.8) * num(m3_53017)))), Value((num(y_53019) - (0.1 * num(m3_53017)))), add(x_53018, Value(((num(d_53015) * 1.7) * num(m3_53017)))), Value((num(y_53019) - (0.6 * num(m3_53017))))}; invoke(t108901, NM(227), SITE(71934), t108902, uint32_t(4)); }); });
for (Walk t108903(listed({Value((-0.9)), Value(0.7)})); t108903.next();) { Value e_53021 = t108903.now();
{
(void)({ const Value t108904 = c2_53016; ({ const Value t108905[] = {add(x_53018, Value(((num(d_53015) * num(e_53021)) * num(m3_53017)))), y_53019}; invoke(t108904, NM(181), SITE(71935), t108905, uint32_t(2)); }); });
(void)({ const Value t108906 = c2_53016; ({ const Value t108907[] = {add(x_53018, Value(((num(d_53015) * num(e_53021)) * num(m3_53017)))), Value((num(y_53019) - (0.45 * num(m3_53017))))}; invoke(t108906, NM(180), SITE(71936), t108907, uint32_t(2)); }); });
}
}
(void)({ const Value t108908 = c2_53016; ({ const Value t108909[] = {add(x_53018, Value(((num(d_53015) * 1.2) * num(m3_53017)))), Value((num(y_53019) - (0.6 * num(m3_53017))))}; invoke(t108908, NM(181), SITE(71937), t108909, uint32_t(2)); }); });
(void)({ const Value t108910 = c2_53016; ({ const Value t108911[] = {add(x_53018, Value(((num(d_53015) * 3.6) * num(m3_53017)))), Value((num(y_53019) - (1.05 * num(m3_53017))))}; invoke(t108910, NM(180), SITE(71938), t108911, uint32_t(2)); }); });
(void)({ const Value t108912 = c2_53016; invoke(t108912, NM(178), SITE(71939), nullptr, uint32_t(0)); });
return undefined;
}
// race 15654
Value w7846(const Call& c) { (void)c;     Value K_53208 = c[0]; Value q2_53209 = c[1]; Value T5_53210 = c[2]; 
{ double j_53211 = 0.0;
for (; (j_53211 < 9.0); (j_53211 = (j_53211 + 1.0))) {
(void)({ const Value t109609 = K_53208; ({ const Value t109610[] = {({ Value t109611 = get(q2_53209, NM(77), SITE(72483)); add(t109611, Value(((j_53211 - 4.0) * 1.5))); }), get(q2_53209, NM(133), SITE(72484)), ({ Obj* t109612 = object(4); copyInto(t109612, ({ const Value t109613 = K_53208; ({ const Value t109614[] = {({ Value t109615 = get(q2_53209, NM(135), SITE(72485)); add(t109615, Value(j_53211)); })}; invoke(t109613, NM(368), SITE(72486), t109614, uint32_t(1)); }); })); t109612->put(NM(138), ((Jmod(({ double t109621 = ({ Value t109618 = get(K_53208, NM(148), SITE(72487)); (num(t109618) * (1.0 + (0.6 * num(({ const Value t109616 = T5_53210; ({ const Value t109617[] = {Value((40.0 + j_53211))}; invoke(t109616, NM(152), SITE(72488), t109617, uint32_t(1)); }); }))))); }); (t109621 + (9.0 * num(({ const Value t109619 = T5_53210; ({ const Value t109620[] = {Value((50.0 + j_53211))}; invoke(t109619, NM(152), SITE(72489), t109620, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1015) : TX(65))); t109612->put(NM(139), Value((truthy(double(i32(j_53211) & i32(1.0))) ? 1.0 : (-1.0)))); t109612->put(NM(158), Value(((Jmod(j_53211, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t109612}; })}; invoke(t109609, NM(151), SITE(72490), t109610, uint32_t(3)); }); });
} }
(void)({ Value t109623 = ({ Value t109622 = get(T5_53210, NM(7), SITE(72491)); add(t109622, Value((7.0 * num(get(T5_53210, NM(250), SITE(72492)))))); }); Value t109624 = get(T5_53210, NM(8), SITE(72493)); f238(K_53208, t109623, t109624, get(T5_53210, NM(250), SITE(72494)), 3.0, Value(1.0)); });
(void)({ double t109626 = ({ Value t109625 = get(T5_53210, NM(7), SITE(72495)); (num(t109625) - (8.0 * num(get(T5_53210, NM(250), SITE(72496))))); }); Value t109627 = get(T5_53210, NM(8), SITE(72497)); f238(K_53208, Value(t109626), t109627, get(T5_53210, NM(250), SITE(72498)), 3.0, Value(2.0)); });
return undefined;
}
// function 17109
Value w7928(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_53917 = c.fn->held_()[0]; const Value i_53909 = c.fn->held_()[1]; const Value type_53914 = c.fn->held_()[2];   
return ({ const Value t111812[] = {P1_53917, Value(({ double t111815 = Jmod(num(get(i_53909, NM(131), SITE(73834))), 5.0); (t111815 + (truthy(({ const Value t111813 = G.SOUTH_680; ({ const Value t111814[] = {type_53914}; invoke(t111813, NM(292), SITE(73835), t111814, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t111817 = G.BRICKED_679; ({ const Value t111818[] = {type_53914}; invoke(t111817, NM(292), SITE(73837), t111818, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t111816 = G.PALE_678; element(t111816, Jmod(num(get(i_53909, NM(131), SITE(73836))), 3.0)); })), (truthy(({ const Value t111819 = listed({TX(6640), TX(6573)}); ({ const Value t111820[] = {type_53914}; invoke(t111819, NM(292), SITE(73838), t111820, uint32_t(1)); }); })) ? G.SLATE_425 : G.TILE_426)}; call(G.kirk_682, undefined, t111812, uint32_t(4)); });
}
// function 17314
Value w7953(const Call& c) { (void)c;     Value __54088 = c[0]; Value s2_54089 = c[1]; 
return ({ const Value t112219 = global(NM(169), SITE(74014)); ({ const Value t112220[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7954, "", 2, {s2_54089}, 2))}; invoke(t112219, NM(125), SITE(74015), t112220, uint32_t(2)); }); });
}
// behind 17582
Value w7975(const Call& c) { (void)c;     Value name_54267 = c[0]; 
return Value(function(w7976, "", 3, {name_54267}, 2));
}
// function 18892
Value w8079(const Call& c) { (void)c;     Value b_54691 = c[0]; 
return listed({listed({Value((-8.0)), b_54691}), listed({Value((-2.6)), b_54691})});
}
// meadow 20530
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55084 = c[0]; Value l_55085 = c[1]; 
double u_55086 = (truthy(({ const Value t114540 = element(l_55085, 0.0); truthy(t114540) ? t114540 : element(l_55085, 2.0); })) ? ({ Value t114539 = ({ const Value t114534[] = {Value(({ Value t114536 = element(c2_55084, 1.0); (num(t114536) - ({ Value t114535 = element(c2_55084, 0.0); Jmax(num(t114535), num(element(c2_55084, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_227, undefined, t114534, uint32_t(3)); }); (num(t114539) * num(({ const Value t114537[] = {Value(({ Value t114538 = element(c2_55084, 1.0); (num(t114538) - num(element(c2_55084, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_227, undefined, t114537, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_55086)) {
return c2_55084;
}
double m3_55087 = ({ double t114542 = (0.5 * num(element(l_55085, 1.0))); (t114542 * (1.0 - num(({ const Value t114541[] = {element(c2_55084, 1.0), Value(84.0), Value(120.0)}; call(G.ease_227, undefined, t114541, uint32_t(3)); })))); });
return listed({Value(({ Value t114543 = element(c2_55084, 0.0); (num(t114543) * (1.0 + (u_55086 * num(add(element(l_55085, 0.0), Value(m3_55087)))))); })), Value(({ Value t114544 = element(c2_55084, 1.0); (num(t114544) * (1.0 + (u_55086 * num(add(element(l_55085, 1.0), Value(m3_55087)))))); })), Value(({ Value t114545 = element(c2_55084, 2.0); (num(t114545) * (1.0 + (u_55086 * num(add(element(l_55085, 2.0), Value((0.8 * m3_55087))))))); }))});
}
// P3 21141
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value t_55179 = c[0]; 
return (G.DOM_844 ? ({ const Value t114653[] = {t_55179}; construct(global(NM(386), SITE(75526)), t114653, uint32_t(1)); }) : t_55179);
}
// box2 21146
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value more7_55182 = c[0]; 
return ({ Obj* t114655 = object(9); t114655->put(NM(561), Value(1.5)); t114655->put(NM(562), Value((-12.1))); t114655->put(NM(444), Value(4.0)); t114655->put(NM(121), TX(6710)); t114655->put(NM(584), G.UNDER_849); t114655->put(NM(198), TX(6711)); t114655->put(NM(4), G.BOG_848); t114655->put(NM(563), listed({Value((-12.1)), Value(1.0)})); copyInto(t114655, more7_55182); Value{t114655}; });
}
// alone 23738
Value w8386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56106 = c[0]; Value f3_56107 = c[1]; 
Value was_56108 = get(self, NM(310), SITE(77837));
(void)({ const Value t116965 = (less(get(q2_56106, NM(139), SITE(77838)), Value(0.0), 1) ? q2_56106 : was_56108); set(self, NM(310), t116965, SITE(77839)); t116965; });
Value r_56109 = call(f3_56107, undefined, nullptr, uint32_t(0));
(void)({ const Value t116966 = was_56108; set(self, NM(310), t116966, SITE(77840)); t116966; });
return r_56109;
}
// backs 24247
Value w8434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56372 = c[0]; Value t_56373 = c[1]; Value me_56374 = c[2]; Value g_56375 = c[3]; Value rel_56376 = c[4]; 
Value T5_56377 = get(self, NM(550), SITE(78602));
if (({ Value t117697 = get(o_56372, NM(2831), SITE(78603)); less(t117697, get(T5_56377, NM(148), SITE(78604)), 1); })) {
return undefined;
}
Value r_56378 = ({ const Value t117698 = self; ({ const Value t117699[] = {o_56372, t_56373, me_56374, Value(Jmin(9.0, num(add(add(t_56373, Value((num(add(({ Value t117700 = get(o_56372, NM(58), SITE(78605)); add(t117700, get(T5_56377, NM(58), SITE(78606))); }), Value(6.0))) / Jmax(2.0, num(rel_56376))))), Value(1.0)))))}; invoke(t117698, NM(105), SITE(78607), t117699, uint32_t(4)); }); });
if (((!truthy(r_56378) || less(get(r_56378, NM(881), SITE(78608)), Value(0.0), 1)) || (({ Value t117703 = get(r_56378, NM(2817), SITE(78609)); less(t117703, add(({ const Value t117701 = self; ({ const Value t117702[] = {o_56372}; invoke(t117701, NM(2829), SITE(78610), t117702, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_56375, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t117704 = add(get(T5_56377, NM(148), SITE(78611)), Value(1.6)); set(o_56372, NM(2831), t117704, SITE(78612)); t117704; });
Value why_56379 = (truthy(get(r_56378, NM(879), SITE(78618))) ? TX(6747) : (truthy(get(r_56378, NM(2818), SITE(78617))) ? TX(2820) : (truthy(({ const Value t117705[] = {get(r_56378, NM(133), SITE(78613)), ({ const Value t117706 = get(T5_56377, NM(4), SITE(78614)); ({ const Value t117707[] = {get(o_56372, NM(77), SITE(78615))}; invoke(t117706, NM(141), SITE(78616), t117707, uint32_t(1)); }); })}; call(G.S__972, undefined, t117705, uint32_t(2)); })) ? TX(2183) : TX(1006))));
(void)({ const Value t117708 = self; ({ const Value t117709[] = {o_56372, r_56378, t_56373, why_56379, Value(G.LONG_882)}; invoke(t117708, NM(2832), SITE(78619), t117709, uint32_t(5)); }); });
return undefined;
}
// comes 24543
Value w8450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56506 = c[0]; Value c2_56507 = c[1]; 
Value T5_56508 = get(self, NM(550), SITE(79084)); double gap3_56509 = ({ double t118134 = ({ double t118132 = ({ Value t118131 = get(({ const Value t118129 = self; ({ const Value t118130[] = {c2_56507, get(o_56506, NM(139), SITE(79085))}; invoke(t118129, NM(1297), SITE(79086), t118130, uint32_t(2)); }); }), NM(77), SITE(79087)); (num(t118131) - num(get(o_56506, NM(77), SITE(79088)))); }); (t118132 * num(get(o_56506, NM(139), SITE(79089)))); }); (t118134 + (num(({ Value t118133 = get(o_56506, NM(58), SITE(79090)); add(t118133, get(c2_56507, NM(58), SITE(79091))); })) / 2.0)); }); double t_56510 = (gap3_56509 / Jmax(2.0, ({ Value t118135 = get(o_56506, NM(182), SITE(79092)); (num(t118135) - num(get(c2_56507, NM(182), SITE(79093)))); })));
if ((({ double t118139 = ({ double t118137 = ({ Value t118136 = get(c2_56507, NM(77), SITE(79094)); (num(t118136) - num(get(o_56506, NM(77), SITE(79095)))); }); (t118137 * num(get(o_56506, NM(139), SITE(79096)))); }); (t118139 - (num(({ Value t118138 = get(o_56506, NM(58), SITE(79097)); add(t118138, get(c2_56507, NM(58), SITE(79098))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t118140(get(T5_56508, NM(198), SITE(79099))); t118140.next();) { Value q2_56516 = t118140.now();
if ((((({ Value t118141 = get(q2_56516, NM(139), SITE(79100)); !equal(t118141, get(o_56506, NM(139), SITE(79101))); }) && !truthy(get(q2_56516, NM(541), SITE(79102)))) && !truthy(({ const Value t118142[] = {q2_56516}; call(G.slow_976, undefined, t118142, uint32_t(1)); }))) && ({ Value t118143 = get(q2_56516, NM(77), SITE(79103)); Value t118144 = get(q2_56516, NM(182), SITE(79104)); f8451(t118143, t118144, get(q2_56516, NM(58), SITE(79105)), o_56506, t_56510); }))) {
return Value(true);
}
}
return Value((((!equal(o_56506, T5_56508) && less(get(o_56506, NM(139), SITE(79106)), Value(0.0), 0)) && !equal(get(T5_56508, NM(2846), SITE(79107)), null)) && ({ Value t118145 = get(T5_56508, NM(77), SITE(79108)); double t118146 = Jmax(0.0, num(get(T5_56508, NM(182), SITE(79109)))); f8451(t118145, Value(t118146), get(T5_56508, NM(58), SITE(79110)), o_56506, t_56510); })));
}
// kiss 26279
Value w8618(const Call& c) { (void)c;      
return made(SHAPE(1427), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// golf 26289
Value w8625(const Call& c) { Globals& G = *now_; (void)c;     Value t_57184 = c[0]; 
double u_57185 = Jmod(num(t_57184), 5.0); double a2_57186 = ({ Value t120375 = ({ const Value t120373[] = {Value(u_57185), Value(0.8), Value(1.8)}; call(G.ease2_1016, undefined, t120373, uint32_t(3)); }); (num(t120375) * (1.0 - num(({ const Value t120374[] = {Value(u_57185), Value(2.1), Value(2.3)}; call(G.ease2_1016, undefined, t120374, uint32_t(3)); })))); }); double b_57187 = ({ Value t120378 = ({ const Value t120376[] = {Value(u_57185), Value(2.1), Value(2.5)}; call(G.ease2_1016, undefined, t120376, uint32_t(3)); }); (num(t120378) * (1.0 - num(({ const Value t120377[] = {Value(u_57185), Value(3.6), Value(4.4)}; call(G.ease2_1016, undefined, t120377, uint32_t(3)); })))); });
return made(SHAPE(1421), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_57186)) + (0.25 * b_57187))), Value((((-0.4) + (0.55 * a2_57186)) + (0.6 * b_57187)))}), listed({Value(((0.28 - (0.5 * a2_57186)) + (0.25 * b_57187))), Value((((-0.38) + (0.5 * a2_57186)) + (0.58 * b_57187)))}), Value((0.25 - (0.4 * b_57187)))});
}
// over 26331
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value t_57214 = c[0]; 
return made(SHAPE(1413), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t120430[] = {Value((num(t_57214) * 6.0))}; call(G.sin2_1006, undefined, t120430, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// leads 30526
Value w8751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_57656 = c[0]; 
return ({ const Value t121195 = ({ const Value t121193 = G.TRACKS_1149; ({ const Value t121194[] = {name_57656}; invoke(t121193, NM(57), SITE(81965), t121194, uint32_t(1)); }); }); !truthy(t121195) ? t121195 : Value(!(equal(name_57656, TX(6778)) && !equal(get(get(get(self, NM(4), SITE(81966)), NM(78), SITE(81967)), NM(49), SITE(81968)), TX(57)))); });
}
// tube 31609
Value w8855(const Call& c) { Globals& G = *now_; (void)c;     Value K_58053 = c[0]; Value i_58054 = c[1]; Value B13_58055 = c[2]; Value T5_58056 = c[3]; 
Value P15_58057 = get(T5_58056, NM(663), SITE(82766)); Value wall5_58058 = ({ Value t122357 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t122357, Jmod(num(get(i_58054, NM(131), SITE(82767))), 4.0)); }); Value white2_58059 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_58060 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_58061 = get(get(K_58053, NM(186), SITE(82768)), NM(218), SITE(82769));
(void)({ const Value t122358 = B13_58055; ({ const Value t122359[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t122360[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_58057, undefined, t122360, uint32_t(1)); })}; invoke(t122358, NM(229), SITE(82770), t122359, uint32_t(5)); }); });
(void)({ const Value t122361 = B13_58055; ({ const Value t122362[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t122363[] = {sheet10_58060}; call(P15_58057, undefined, t122363, uint32_t(1)); })}; invoke(t122361, NM(293), SITE(82771), t122362, uint32_t(2)); }); });
(void)({ const Value t122364 = B13_58055; ({ const Value t122365[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t122366[] = {wall5_58058}; call(P15_58057, undefined, t122366, uint32_t(1)); })}; invoke(t122364, NM(229), SITE(82772), t122365, uint32_t(5)); }); });
(void)({ const Value t122367 = T5_58056; ({ const Value t122368[] = {B13_58055}; invoke(t122367, NM(435), SITE(82773), t122368, uint32_t(1)); }); });
(void)({ const Value t122369 = B13_58055; ({ const Value t122370[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t122371 = K_58053; ({ const Value t122372[] = {({ const Value t122373[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_58057, undefined, t122373, uint32_t(1)); })}; invoke(t122371, NM(248), SITE(82774), t122372, uint32_t(1)); }); })}; invoke(t122369, NM(229), SITE(82775), t122370, uint32_t(5)); }); });
(void)({ const Value t122374[] = {K_58053, B13_58055, T5_58056, TX(6800), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1221, undefined, t122374, uint32_t(8)); });
{ double f3_58062 = 0.0;
for (; (f3_58062 < 3.0); (f3_58062 = (f3_58062 + 1.0))) {
{
double y_58063 = (4.1 + (f3_58062 * 3.0));
(void)({ const Value t122376[] = {B13_58055, Value((-2.3)), Value((y_58063 + 0.1)), Value(1.5), Value(2.1), ({ const Value t122377[] = {K_58053, T5_58056, ({ const Value t122378[] = {get(i_58054, NM(131), SITE(82776)), Value(f3_58062)}; call(G.hash_228, undefined, t122378, uint32_t(2)); })}; call(G.lit4_1220, undefined, t122377, uint32_t(3)); })}; call(G.lone2_1228, undefined, t122376, uint32_t(6)); });
(void)({ const Value t122379[] = {B13_58055, Value(0.2), Value((y_58063 + 0.1)), Value(1.7), Value(2.1), ({ const Value t122380[] = {K_58053, T5_58056, ({ const Value t122381[] = {get(i_58054, NM(131), SITE(82777)), Value((f3_58062 + 5.0))}; call(G.hash_228, undefined, t122381, uint32_t(2)); })}; call(G.lit4_1220, undefined, t122380, uint32_t(3)); })}; call(G.lone2_1228, undefined, t122379, uint32_t(6)); });
(void)({ const Value t122382 = B13_58055; ({ const Value t122383[] = {listed({listed({listed({Value((-1.55)), Value((y_58063 + 0.1))}), listed({Value((-1.55)), Value((y_58063 + 2.2))})}), listed({listed({Value(1.05), Value((y_58063 + 0.1))}), listed({Value(1.05), Value((y_58063 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t122382, NM(261), SITE(82778), t122383, uint32_t(4)); }); });
(void)({ const Value t122384 = B13_58055; ({ const Value t122385[] = {Value((-3.1)), Value((y_58063 - 0.22)), Value(5.8), Value(0.24), ({ const Value t122386[] = {white2_58059}; call(P15_58057, undefined, t122386, uint32_t(1)); })}; invoke(t122384, NM(229), SITE(82779), t122385, uint32_t(5)); }); });
if (less(get(B13_58055, NM(250), SITE(82780)), Value(5.0), 1)) {
(void)({ const Value t122387 = B13_58055; ({ const Value t122388[] = {({ Arr* t122389 = array(2); spread(t122389, ({ const Value t122390[] = {Value(y_58063), Value((y_58063 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1223, undefined, t122390, uint32_t(5)); })); t122389->push(listed({listed({Value((-3.0)), Value((y_58063 + 0.85))}), listed({Value(2.6), Value((y_58063 + 0.85))})})); Value{t122389}; }), Value(0.9), Value(0.95), white2_58059}; invoke(t122387, NM(261), SITE(82781), t122388, uint32_t(4)); }); });
}
{ double e_58064 = 0.0;
for (; (e_58064 < 5.0); (e_58064 = (e_58064 + 1.0))) {
if (less(({ const Value t122392[] = {get(i_58054, NM(131), SITE(82782)), Value(f3_58062), Value((e_58064 + 9.0))}; call(G.hash_228, undefined, t122392, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t122393 = B13_58055; ({ const Value t122394[] = {Value(((-2.6) + (e_58064 * 1.15))), Value(((y_58063 + 0.95) + (0.1 * double(i32(e_58064) & i32(1.0))))), Value(0.26), ({ const Value t122395[] = {((Jmod(e_58064, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_58057, undefined, t122395, uint32_t(1)); })}; invoke(t122393, NM(246), SITE(82783), t122394, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t122396 = B13_58055; ({ const Value t122397[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t122398[] = {white2_58059}; call(P15_58057, undefined, t122398, uint32_t(1)); })}; invoke(t122396, NM(293), SITE(82784), t122397, uint32_t(2)); }); });
(void)({ const Value t122399[] = {K_58053, B13_58055, T5_58056, TX(6801), Value(6.2), Value(3.02), Value(0.44), white2_58059}; call(G.say2_1221, undefined, t122399, uint32_t(8)); });
{ double e_58065 = 0.0;
for (; (e_58065 < 4.0); (e_58065 = (e_58065 + 1.0))) {
(void)({ const Value t122401 = B13_58055; ({ const Value t122402[] = {Value(9.6), Value((e_58065 * 0.24)), Value(0.86), Value(0.24), ({ const Value t122403[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_58057, undefined, t122403, uint32_t(1)); })}; invoke(t122401, NM(229), SITE(82785), t122402, uint32_t(5)); }); });
} }
if (!truthy(get(T5_58056, NM(414), SITE(82786)))) {
{
(void)({ const Value t122404 = B13_58055; ({ const Value t122405[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t122406[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_58057, undefined, t122406, uint32_t(1)); })}; invoke(t122404, NM(229), SITE(82787), t122405, uint32_t(5)); }); });
(void)({ const Value t122407 = B13_58055; ({ const Value t122408[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t122409[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_58057, undefined, t122409, uint32_t(1)); })}; invoke(t122407, NM(229), SITE(82788), t122408, uint32_t(5)); }); });
(void)({ const Value t122410 = B13_58055; ({ const Value t122411[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t122412[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58057, undefined, t122412, uint32_t(1)); })}; invoke(t122410, NM(246), SITE(82789), t122411, uint32_t(4)); }); });
(void)({ const Value t122413 = B13_58055; ({ const Value t122414[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t122415[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_58057, undefined, t122415, uint32_t(1)); })}; invoke(t122413, NM(246), SITE(82790), t122414, uint32_t(4)); }); });
{ double e_58066 = 0.0;
for (; (e_58066 < 4.0); (e_58066 = (e_58066 + 1.0))) {
{
double x_58067 = ((-4.4) - (e_58066 * 0.62)); Value q2_58068 = ({ const Value t122417[] = {(truthy(double(i32(e_58066) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_58057, undefined, t122417, uint32_t(1)); });
(void)({ const Value t122418 = B13_58055; ({ const Value t122419[] = {listed({listed({Value(x_58067), Value(0.0)}), listed({Value((x_58067 + 0.06)), Value(0.42)}), listed({Value((x_58067 + 0.4)), Value(0.42)}), listed({Value((x_58067 + 0.46)), Value(0.0)})}), q2_58068}; invoke(t122418, NM(293), SITE(82791), t122419, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t122420 = B13_58055; ({ const Value t122421[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t122422[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_58057, undefined, t122422, uint32_t(1)); })}; invoke(t122420, NM(293), SITE(82792), t122421, uint32_t(2)); }); });
(void)({ const Value t122423 = B13_58055; ({ const Value t122424[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t122425 = K_58053; ({ const Value t122426[] = {({ const Value t122427 = K_58053; ({ const Value t122428[] = {({ const Value t122429[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_58057, undefined, t122429, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_58061)))}; invoke(t122427, NM(249), SITE(82793), t122428, uint32_t(3)); }); })}; invoke(t122425, NM(248), SITE(82794), t122426, uint32_t(1)); }); }), Value(false)}; invoke(t122423, NM(229), SITE(82795), t122424, uint32_t(6)); }); });
(void)({ const Value t122430 = B13_58055; ({ const Value t122431[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t122430, NM(261), SITE(82796), t122431, uint32_t(4)); }); });
(void)({ const Value t122432[] = {B13_58055, T5_58056, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1226, undefined, t122432, uint32_t(6)); });
return undefined;
}
// berth 32399
Value w8910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_58314 = c[0]; Value len2_58315 = c[1]; Value t123232 = c[2]; if (t123232.undef()) t123232 = Value(less(({ const Value t123233 = self; invoke(t123233, NM(152), SITE(83268), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_58316 = t123232; Value t123234 = c[3]; if (t123234.undef()) t123234 = null; Value but_58317 = t123234; 
Value i_58318 = get(self, NM(135), SITE(83269)); bool rest5_58319 = equal(get(i_58318, NM(56), SITE(83270)), TX(41)); Value us_58320 = (less(get(self, NM(914), SITE(83272)), Value(0.0), 3) ? get(self, NM(914), SITE(83271)) : Value(2.0)); Value l_58321 = ({ const Value t123237 = ({ const Value t123235 = get(self, NM(198), SITE(83273)); ({ const Value t123236[] = {Value(function(w8911, "", 1, {but_58317, lane3_58314}, 2))}; invoke(t123235, NM(52), SITE(83274), t123236, uint32_t(1)); }); }); ({ const Value t123238[] = {Value(function(w8912, "", 1, {lane3_58314, self}, 2))}; invoke(t123237, NM(16), SITE(83275), t123238, uint32_t(1)); }); });
if (truthy(({ const Value t123240 = ({ const Value t123239 = get(self, NM(872), SITE(83276)); !truthy(t123239) ? t123239 : Value(equal(lane3_58314, TX(6765))); }); !truthy(t123240) ? t123240 : Value(less(get(get(self, NM(872), SITE(83277)), NM(879), SITE(83278)), Value(4.0), 1)); }))) {
(void)({ const Value t123241 = l_58321; ({ const Value t123242[] = {listed({get(get(self, NM(872), SITE(83279)), NM(77), SITE(83280)), get(get(self, NM(872), SITE(83281)), NM(58), SITE(83282))})}; invoke(t123241, NM(2), SITE(83283), t123242, uint32_t(1)); }); });
}
if (rest5_58319) {
{
for (Walk t123243(get(self, NM(198), SITE(83284))); t123243.next();) { Value g_58329 = t123243.now();
if (truthy(get(g_58329, NM(2888), SITE(83285)))) {
(void)({ const Value t123244 = l_58321; ({ const Value t123245[] = {listed({get(g_58329, NM(77), SITE(83286)), Value((num(get(g_58329, NM(58), SITE(83287))) - 4.0))})}; invoke(t123244, NM(2), SITE(83288), t123245, uint32_t(1)); }); });
}
}
}
}
Value docks_58323 = (rest5_58319 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t123250 = ({ const Value t123249 = ({ Arr* t123246 = array(1); spread(t123246, ({ const Value t123248 = ({ const Value t123247[] = {get(G.STOP_774, NM(904), SITE(83290))}; call(global(NM(169), SITE(83289)), undefined, t123247, uint32_t(1)); }); invoke(t123248, NM(458), SITE(83291), nullptr, uint32_t(0)); })); Value{t123246}; }); invoke(t123249, NM(216), SITE(83292), nullptr, uint32_t(0)); }); ({ const Value t123251[] = {Value(function(w8916, "", 1, {lane3_58314, us_58320, ahead3_58316}, 2))}; invoke(t123250, NM(52), SITE(83293), t123251, uint32_t(1)); }); })); Value beside5_58325 = Value(function(w8918, "beside5", 1, {len2_58315, l_58321, self}, 2));
for (Walk t123252(docks_58323); t123252.next();) { Value q2_58339 = t123252.now();
{
Box* x_58340 = box(f8917(q2_58339, i_58318));
for (Walk t123253(l_58321); t123253.next();) { const Value t123254 = listOf(t123253.now()); Value s2_58341 = element(t123254, 0.0); Value n3_58342 = element(t123254, 1.0); Value t123255 = element(t123254, 2.0); if (t123255.undef()) t123255 = Value(0.0); Value in__58343 = t123255;
if (less(s2_58341, x_58340->v, 1)) {
(void)(x_58340->v = Value(({ Value t123259 = x_58340->v; Jmin(num(t123259), ({ double t123258 = (num(s2_58341) - (num(add(n3_58342, len2_58315)) / 2.0)); (t123258 - ({ double t123257 = G.KEEP3_1164; Jmax(Jmax(t123257, num(add(({ const Value t123256[] = {len2_58315}; call(G.need_1185, undefined, t123256, uint32_t(1)); }), Value(0.15)))), num(in__58343)); })); })); })));
}
}
if (truthy(({ const Value t123271 = ({ const Value t123266 = ({ const Value t123263 = ({ const bool t123261 = (({ Value t123260 = f8917(q2_58339, i_58318); (num(t123260) - num(x_58340->v)); }) < 1.6); !t123261 ? Value(t123261) : f8914(x_58340->v, l_58321, len2_58315, lane3_58314, rest5_58319); }); !truthy(t123263) ? t123263 : Value(((!equal(lane3_58314, TX(1163)) || rest5_58319) || !truthy(({ const Value t123262[] = {x_58340->v}; call(beside5_58325, undefined, t123262, uint32_t(1)); })))); }); !truthy(t123266) ? t123266 : ({ const bool t123265 = (!equal(lane3_58314, TX(6765)) || rest5_58319); t123265 ? Value(t123265) : ({ const Value t123264[] = {x_58340->v, len2_58315, get(i_58318, NM(77), SITE(83294)), get(self, NM(785), SITE(83295))}; call(G.opens_1186, undefined, t123264, uint32_t(4)); }); }); }); !truthy(t123271) ? t123271 : ({ const Value t123270 = ({ const Value t123267 = ahead3_58316; truthy(t123267) ? t123267 : Value(rest5_58319); }); truthy(t123270) ? t123270 : Value(!truthy(({ const Value t123268 = l_58321; ({ const Value t123269[] = {Value(function(w8921, "", 1, {Value(reinterpret_cast<uint64_t>(x_58340), 0)}, 2))}; invoke(t123268, NM(55), SITE(83296), t123269, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1475), {q2_58339, x_58340->v});
}
}
}
return null;
}
// function 39750
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_59338 = c.fn->held_()[0]; const Value only2_59339 = c.fn->held_()[1];  Value p_59350 = c[0]; 
return ({ const Value t128035 = ({ const Value t128032 = ({ const bool t128029 = equal(get(p_59350, NM(152), SITE(87196)), r_59338); !t128029 ? Value(t128029) : ({ const bool t128028 = !truthy(only2_59339); t128028 ? Value(t128028) : ({ const Value t128026 = only2_59339; ({ const Value t128027[] = {get(p_59350, NM(49), SITE(87197))}; invoke(t128026, NM(57), SITE(87198), t128027, uint32_t(1)); }); }); }); }); !truthy(t128032) ? t128032 : ({ const Value t128030 = self; ({ const Value t128031[] = {p_59350}; invoke(t128030, NM(2807), SITE(87199), t128031, uint32_t(1)); }); }); }); !truthy(t128035) ? t128035 : Value(!truthy(({ const Value t128033 = get(self, NM(2913), SITE(87200)); ({ const Value t128034[] = {Value(function(w9232, "", 1, {p_59350}, 2))}; invoke(t128033, NM(55), SITE(87201), t128034, uint32_t(1)); }); }))); });
}
// function 39758
Value w9242(const Call& c) { (void)c;   const Value like_59349 = c.fn->held_()[0];  Value a2_59365 = c[0]; Value b_59366 = c[1]; 
return Value(({ Value t128055 = ({ const Value t128053[] = {a2_59365}; call(like_59349, undefined, t128053, uint32_t(1)); }); (num(t128055) - num(({ const Value t128054[] = {b_59366}; call(like_59349, undefined, t128054, uint32_t(1)); }))); }));
}
// room_ 39800
Value w9247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59392 = c[0]; Value z_59393 = c[1]; Value w_59394 = c[2]; Value crowd4_59395 = c[3]; 
Value h4_59396 = ({ const Value t128111[] = {Value(0.4), Value(((num(w_59394) / 2.0) - 0.2))}; call(G.max8_1345, undefined, t128111, uint32_t(2)); });
return ({ const bool t128118 = !truthy(({ const Value t128113 = ({ const Value t128112 = self; invoke(t128112, NM(1008), SITE(87294), nullptr, uint32_t(0)); }); ({ const Value t128114[] = {Value(function(w9248, "", 1, {x_59392, h4_59396, z_59393}, 2))}; invoke(t128113, NM(55), SITE(87295), t128114, uint32_t(1)); }); })); !t128118 ? Value(t128118) : ({ const Value t128117 = crowd4_59395; truthy(t128117) ? t128117 : Value(!truthy(({ const Value t128115 = f1519(self); ({ const Value t128116[] = {Value(function(w9249, "", 1, {x_59392, h4_59396, z_59393}, 2))}; invoke(t128115, NM(55), SITE(87296), t128116, uint32_t(1)); }); }))); }); });
}
// function 39802
Value w9249(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59392 = c.fn->held_()[0]; const Value h4_59396 = c.fn->held_()[1]; const Value z_59393 = c.fn->held_()[2];  Value b_59398 = c[0]; 
return Value(((({ Value t128123 = get(get(b_59398, NM(120), SITE(87302)), NM(136), SITE(87303)); equal(t128123, ({ 0.0; undefined; })); }) && ({ Value t128125 = ({ const Value t128124[] = {Value((num(get(get(b_59398, NM(120), SITE(87304)), NM(7), SITE(87305))) - num(x_59392)))}; call(G.abs7_1346, undefined, t128124, uint32_t(1)); }); less(t128125, add(get(b_59398, NM(4), SITE(87306)), h4_59396), 0); })) && ({ Value t128127 = ({ const Value t128126[] = {Value((num(get(get(b_59398, NM(120), SITE(87307)), NM(133), SITE(87308))) - num(z_59393)))}; call(G.abs7_1346, undefined, t128126, uint32_t(1)); }); less(t128127, add(get(b_59398, NM(232), SITE(87309)), Value(0.22)), 0); })));
}
// pen2 40005
Value w9289(const Call& c) { (void)c;     Value K_59538 = c[0]; Value a2_59539 = c[1]; Value x_59540 = c[2]; Value y_59541 = c[3]; Value m3_59542 = c[4]; Value line8_59543 = c[5]; 
Value c2_59544 = get(K_59538, NM(154), SITE(87578)); Value d_59545 = ({ const Value t128450 = get(a2_59539, NM(139), SITE(87579)); truthy(t128450) ? t128450 : Value(1.0); }); Value X_59546 = Value(function(w9290, "X", 1, {x_59540, m3_59542, d_59545}, 2)); Value Y_59547 = Value(function(w9291, "Y", 1, {y_59541, m3_59542}, 2));
return made(SHAPE(1525), {c2_59544, X_59546, Y_59547, m3_59542, Value(function(w9292, "box", 5, {c2_59544, X_59546, Y_59547, m3_59542, line8_59543, x_59540, d_59545, y_59541}, 0)), Value(function(w9293, "poly", 2, {c2_59544, X_59546, Y_59547, line8_59543, x_59540, m3_59542, d_59545, y_59541}, 0)), Value(function(w9295, "disc", 4, {c2_59544, X_59546, Y_59547, m3_59542, line8_59543, x_59540, d_59545, y_59541}, 0)), Value(function(w9296, "line", 2, {c2_59544, X_59546, Y_59547, m3_59542, x_59540, d_59545, y_59541}, 0)), Value(function(w9298, "oval", 5, {c2_59544, X_59546, Y_59547, m3_59542, x_59540, d_59545, y_59541}, 0))});
}
// foldtable 40157
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value K_59699 = c[0]; Value a2_59700 = c[1]; Value x_59701 = c[2]; Value y_59702 = c[3]; Value m3_59703 = c[4]; Value t_59704 = c[5]; Value line8_59705 = c[6]; 
Value P15_59706 = ({ const Value t128669[] = {K_59699, a2_59700, x_59701, y_59702, m3_59703, line8_59705}; call(G.pen2_1368, undefined, t128669, uint32_t(6)); });
(void)({ const Value t128670 = P15_59706; ({ const Value t128671[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t128672[] = {TX(6890)}; call(t_59704, undefined, t128672, uint32_t(1)); })}; invoke(t128670, NM(107), SITE(87684), t128671, uint32_t(5)); }); });
(void)({ const Value t128673 = P15_59706; ({ const Value t128674[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t128675[] = {TX(436)}; call(t_59704, undefined, t128675, uint32_t(1)); })}; invoke(t128673, NM(48), SITE(87685), t128674, uint32_t(2)); }); });
(void)({ const Value t128676 = P15_59706; ({ const Value t128677[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t128678[] = {TX(436)}; call(t_59704, undefined, t128678, uint32_t(1)); })}; invoke(t128676, NM(48), SITE(87686), t128677, uint32_t(2)); }); });
for (Walk t128679(listed({listed({Value((-0.3)), TX(6888), Value(0.07)}), listed({Value((-0.08)), TX(472), Value(0.12)}), listed({Value(0.16), TX(84), Value(0.16)})})); t128679.next();) { const Value t128680 = listOf(t128679.now()); Value u_59707 = element(t128680, 0.0); Value q2_59708 = element(t128680, 1.0); Value h4_59709 = element(t128680, 2.0);
(void)({ const Value t128681 = P15_59706; ({ const Value t128682[] = {u_59707, Value(0.7), Value(0.11), h4_59709, ({ const Value t128683[] = {q2_59708}; call(t_59704, undefined, t128683, uint32_t(1)); })}; invoke(t128681, NM(107), SITE(87687), t128682, uint32_t(5)); }); });
}
return undefined;
}
// pram 40280
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value K_59916 = c[0]; Value a2_59917 = c[1]; Value x_59918 = c[2]; Value y_59919 = c[3]; Value m3_59920 = c[4]; Value t_59921 = c[5]; Value line8_59922 = c[6]; 
Value P15_59923 = ({ const Value t128895[] = {K_59916, a2_59917, x_59918, y_59919, m3_59920, line8_59922}; call(G.pen2_1368, undefined, t128895, uint32_t(6)); });
(void)({ const Value t128896[] = {P15_59923, t_59921, Value((-0.26)), Value(0.13)}; call(G.wheel3_1369, undefined, t128896, uint32_t(4)); });
(void)({ const Value t128897[] = {P15_59923, t_59921, Value(0.26), Value(0.13)}; call(G.wheel3_1369, undefined, t128897, uint32_t(4)); });
(void)({ const Value t128898 = P15_59923; ({ const Value t128899[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.2)), Value(0.42)}), listed({Value(0.26), Value(0.42)}), listed({Value(0.38), Value(0.7)})}), ({ const Value t128900[] = {({ const Value t128901 = get(a2_59917, NM(165), SITE(87771)); truthy(t128901) ? t128901 : TX(6822); })}; call(t_59921, undefined, t128900, uint32_t(1)); })}; invoke(t128898, NM(293), SITE(87772), t128899, uint32_t(2)); }); });
(void)({ const Value t128902 = P15_59923; ({ const Value t128903[] = {listed({listed({Value((-0.36)), Value(0.72)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t128904[] = {TX(85)}; call(t_59921, undefined, t128904, uint32_t(1)); }), Value(0.03)}; invoke(t128902, NM(48), SITE(87773), t128903, uint32_t(3)); }); });
(void)({ const Value t128905 = get(P15_59923, NM(154), SITE(87774)); invoke(t128905, NM(174), SITE(87775), nullptr, uint32_t(0)); });
(void)({ const Value t128906 = get(P15_59923, NM(154), SITE(87776)); ({ const Value t128907[] = {({ const Value t128908 = P15_59923; ({ const Value t128909[] = {Value(0.1)}; invoke(t128908, NM(108), SITE(87777), t128909, uint32_t(1)); }); }), ({ const Value t128910 = P15_59923; ({ const Value t128911[] = {Value(0.7)}; invoke(t128910, NM(256), SITE(87778), t128911, uint32_t(1)); }); }), Value((0.28 * num(m3_59920))), (less(get(a2_59917, NM(139), SITE(87779)), Value(0.0), 1) ? Value(((-num(G.PI8_1348)) / 2.0)) : G.PI8_1348), Value((less(get(a2_59917, NM(139), SITE(87780)), Value(0.0), 1) ? 0.0 : (num(G.PI8_1348) * 1.5)))}; invoke(t128906, NM(190), SITE(87781), t128907, uint32_t(5)); }); });
(void)({ const Value t128912 = get(P15_59923, NM(154), SITE(87782)); ({ const Value t128913[] = {({ const Value t128914 = P15_59923; ({ const Value t128915[] = {Value(0.1)}; invoke(t128914, NM(108), SITE(87783), t128915, uint32_t(1)); }); }), ({ const Value t128916 = P15_59923; ({ const Value t128917[] = {Value(0.7)}; invoke(t128916, NM(256), SITE(87784), t128917, uint32_t(1)); }); })}; invoke(t128912, NM(180), SITE(87785), t128913, uint32_t(2)); }); });
(void)({ Value t128921 = get(P15_59923, NM(154), SITE(87787)); ({ const Value t128920 = ({ const Value t128918[] = {({ const Value t128919 = get(a2_59917, NM(165), SITE(87786)); truthy(t128919) ? t128919 : TX(6822); })}; call(t_59921, undefined, t128918, uint32_t(1)); }); set(t128921, NM(25), t128920, SITE(87788)); t128920; }); });
(void)({ const Value t128922 = get(P15_59923, NM(154), SITE(87789)); invoke(t128922, NM(176), SITE(87790), nullptr, uint32_t(0)); });
return undefined;
}
// function 46800
Value w9543(const Call& c) { (void)c;   const Value h4_60843 = c.fn->held_()[0];  Value n3_60844 = c[0]; 
return ({ const Value t131099[] = {({ const Value t131100 = h4_60843; ({ const Value t131101[] = {n3_60844, add(n3_60844, Value(2.0))}; invoke(t131100, NM(226), SITE(89295), t131101, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(89294)), undefined, t131099, uint32_t(2)); });
}
// hung 48143
Value w9559(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1760;
}
// function 48542
Value w9702(const Call& c) { (void)c;   const Value area5_61044 = c.fn->held_()[0]; const Value rubble2_61133 = c.fn->held_()[1]; const Value out10_61035 = c.fn->held_()[2];  Value p_61200 = c[0]; 
return f9676(p_61200, rubble2_61133, made(SHAPE(223), {Value(1.4)}), out10_61035);
}
// kh 49137
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61636 = c[0]; Value seed2_61637 = c[1]; Value ph_61638 = c[2]; 
Value r_61639 = ({ const Value t132448[] = {seed2_61637, Value(17.0)}; call(G.dice3_1568, undefined, t132448, uint32_t(2)); }); Value P15_61640 = ({ const Value t132449[] = {Value(0.72), Value(0.92)}; call(r_61639, undefined, t132449, uint32_t(2)); }); Value s2_61641 = ({ const Value t132450[] = {seed2_61637, Value(4.0)}; call(G.hash_228, undefined, t132450, uint32_t(2)); }); Value C6_61642 = Value(array()); double turn5_61643 = (2.7 + (0.2 * std::sin((num(ph_61638) * 0.7))));
{ double i_61644 = (-1.0);
for (; ({ double t132452 = i_61644; (t132452 < ((num(W9_61636) / num(P15_61640)) + 1.0)); }); (i_61644 = (i_61644 + 1.0))) {
(void)({ const Value t132453 = C6_61642; ({ const Value t132454[] = {listed({Value((num(({ double t132456 = (i_61644 + 0.5); add(Value(t132456), ({ const Value t132455[] = {Value((-0.13)), Value(0.13)}; call(r_61639, undefined, t132455, uint32_t(2)); })); })) * num(P15_61640))), add(Value(0.56), ({ const Value t132457[] = {Value((-0.03)), Value(0.05)}; call(r_61639, undefined, t132457, uint32_t(2)); })), ({ const Value t132458[] = {Value(0.75), Value(1.12)}; call(r_61639, undefined, t132458, uint32_t(2)); })})}; invoke(t132453, NM(2), SITE(89724), t132454, uint32_t(1)); }); });
} }
return Value(function(w9766, "", 2, {s2_61641, ph_61638, C6_61642, P15_61640, Value(turn5_61643), W9_61636}, 2));
}
// frac 49224
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61770 = c[0]; Value seed2_61771 = c[1]; Value ph_61772 = c[2]; 
Value r_61773 = ({ const Value t132602[] = {seed2_61771, Value(25.0)}; call(G.dice3_1568, undefined, t132602, uint32_t(2)); }); Value s2_61774 = ({ const Value t132603[] = {Value(0.0), Value(9.0)}; call(r_61773, undefined, t132603, uint32_t(2)); }); Value s22_61775 = ({ const Value t132604[] = {Value(0.0), Value(9.0)}; call(r_61773, undefined, t132604, uint32_t(2)); }); Value lean5_61776 = ({ const Value t132605[] = {Value(0.25), Value(0.6)}; call(r_61773, undefined, t132605, uint32_t(2)); });
return Value(function(w9776, "", 2, {lean5_61776, s2_61774, ph_61772, s22_61775, W9_61770}, 2));
}
// show 50160
Value w9829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_62013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_62100 = c[0]; Value d_62101 = c[1]; 
if (truthy(get(d_62101, NM(1177), SITE(90203)))) {
{
if (!truthy(get(q2_62100, NM(1299), SITE(90204)))) {
{
Value e_62102 = ({ Value t133226 = get(q2_62100, NM(649), SITE(90205)); Value t133227 = get(q2_62100, NM(1181), SITE(90206)); Value t133228 = get(q2_62100, NM(705), SITE(90207)); f1767(t133226, t133227, t133228, get(q2_62100, NM(251), SITE(90208))); });
(void)({ const Value t133229 = get(e_62102, NM(705), SITE(90209)); set(q2_62100, NM(705), t133229, SITE(90210)); t133229; });
(void)({ const Value t133230 = get(e_62102, NM(251), SITE(90211)); set(q2_62100, NM(251), t133230, SITE(90212)); t133230; });
}
}
(void)({ const Value t133231 = get(q2_62100, NM(251), SITE(90213)); ({ const Value t133232[] = {get(d_62101, NM(1177), SITE(90214)), Value(0.0), Value(0.0)}; invoke(t133231, NM(660), SITE(90215), t133232, uint32_t(3)); }); });
}
}
if (truthy(get(q2_62100, NM(1299), SITE(90216)))) {
{
(void)({ const bool t133233 = false; set(q2_62100, NM(1299), Value(t133233), SITE(90217)); t133233; });
(void)({ const Value t133237 = (truthy(({ const Value t133236 = get(_Heaven_62013->v, NM(976), SITE(90219)); truthy(t133236) ? t133236 : Value(({ Value t133235 = get(self, NM(140), SITE(90220)); less(t133235, add(({ const Value t133234 = get(self, NM(2660), SITE(90221)); truthy(t133234) ? t133234 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(148), SITE(90218))); set(q2_62100, NM(1230), t133237, SITE(90222)); t133237; });
}
}
(void)({ const Value t133238 = get(d_62101, NM(140), SITE(90223)); set(q2_62100, NM(140), t133238, SITE(90224)); t133238; });
(void)({ const Value t133239 = get(self, NM(140), SITE(90225)); set(q2_62100, NM(53), t133239, SITE(90226)); t133239; });
(void)({ const Value t133240 = get(self, NM(148), SITE(90227)); set(q2_62100, NM(2941), t133240, SITE(90228)); t133240; });
if (less(get(d_62101, NM(878), SITE(90229)), Value(1.0), 3)) {
{
(void)({ const Value t133241 = get(q2_62100, NM(121), SITE(90230)); set(q2_62100, NM(120), t133241, SITE(90231)); t133241; });
(void)({ const Value t133242 = null; set(q2_62100, NM(121), t133242, SITE(90232)); t133242; });
({ const Value t133243 = q2_62100; const Value t133245 = get(t133243, NM(2698), SITE(90233)); const double t133246 = (num(t133245) + 1.0); set(t133243, NM(2698), Value(t133246), SITE(90234)); t133246; });
(void)({ const Value t133247 = self; const Value t133249 = get(t133247, NM(1470), SITE(90235)); const double t133250 = (num(t133249) - ({ Value t133251 = get(q2_62100, NM(649), SITE(90236)); (num(t133251) * num(get(q2_62100, NM(1181), SITE(90237)))); })); set(t133247, NM(1470), Value(t133250), SITE(90238)); t133250; });
}
}
return undefined;
}
// function 50710
Value w9847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t133479 = listOf(c[0]); Value k_62192 = element(t133479, 0.0); Value w_62193 = element(t133479, 1.0); 
return listed({k_62192, Value((num(w_62193) * num(({ const Value t133480 = self; ({ const Value t133481[] = {k_62192}; invoke(t133480, NM(2807), SITE(90444), t133481, uint32_t(1)); }); }))))});
}
// floods 51072
Value w9869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62350 = c[0]; Value b_62351 = c[1]; 
Value out10_62352 = Value(array()); double G17_62353 = 900.0; Value w_62354 = get(self, NM(144), SITE(91065));
if (less(get(get(self, NM(381), SITE(91066)), NM(267), SITE(91067)), Value(2.0), 0)) {
return out10_62352;
}
{ double i_62355 = (std::floor((num(a2_62350) / G17_62353)) - 1.0);
for (; ({ double t134185 = i_62355; (t134185 <= (std::floor((num(b_62351) / G17_62353)) + 1.0)); }); (i_62355 = (i_62355 + 1.0))) {
{
Box* d_62356 = box(({ const Value t134186 = get(self, NM(2959), SITE(91068)); ({ const Value t134187[] = {Value(i_62355)}; invoke(t134186, NM(191), SITE(91069), t134187, uint32_t(1)); }); }));
if (({ Value t134188 = d_62356->v; equal(t134188, ({ 0.0; undefined; })); })) {
{
(void)(d_62356->v = null);
Value lo_62361 = Value(1000000000.0); Value at15_62362 = Value(0.0);
{ double q2_62365 = 0.0;
for (; (q2_62365 <= G17_62353); (void)(q2_62365 = (q2_62365 + 30.0))) {
{
Value h4_62366 = ({ const Value t134190 = w_62354; ({ const Value t134191[] = {Value(({ double t134192 = (i_62355 * G17_62353); (t134192 + q2_62365); }))}; invoke(t134190, NM(40), SITE(91070), t134191, uint32_t(1)); }); });
if (less(h4_62366, lo_62361, 0)) {
{
(void)(lo_62361 = h4_62366);
(void)(at15_62362 = Value(({ double t134193 = (i_62355 * G17_62353); (t134193 + q2_62365); })));
}
}
}
} }
{ double e_62367 = 15.0;
for (; (e_62367 > 0.4); (void)(e_62367 = (e_62367 / 2.0))) {
for (Walk t134195(listed({Value(({ Value t134196 = at15_62362; (num(t134196) - e_62367); })), ({ Value t134197 = at15_62362; add(t134197, Value(e_62367)); })})); t134195.next();) { Value q2_62368 = t134195.now();
if (({ Value t134200 = ({ const Value t134198 = w_62354; ({ const Value t134199[] = {q2_62368}; invoke(t134198, NM(40), SITE(91071), t134199, uint32_t(1)); }); }); less(t134200, lo_62361, 0); })) {
{
(void)(lo_62361 = ({ const Value t134201 = w_62354; ({ const Value t134202[] = {q2_62368}; invoke(t134201, NM(40), SITE(91072), t134202, uint32_t(1)); }); }));
(void)(at15_62362 = q2_62368);
}
}
}
} }
Value p_62363 = ({ const Value t134203 = w_62354; ({ const Value t134204[] = {at15_62362, Value(12.0)}; invoke(t134203, NM(53), SITE(91073), t134204, uint32_t(2)); }); }); double slope2_62364 = ({ double t134210 = ({ Value t134209 = ({ const Value t134205 = w_62354; ({ const Value t134206[] = {Value((num(at15_62362) - 120.0))}; invoke(t134205, NM(40), SITE(91074), t134206, uint32_t(1)); }); }); Jmin(num(t134209), num(({ const Value t134207 = w_62354; ({ const Value t134208[] = {add(at15_62362, Value(120.0))}; invoke(t134207, NM(40), SITE(91075), t134208, uint32_t(1)); }); }))); }); (t134210 - num(lo_62361)); });
if ((((((((({ Value t134211 = at15_62362; less(t134211, Value(((i_62355 * G17_62353) + 30.0)), 1); }) && ({ Value t134212 = at15_62362; less(t134212, Value((((i_62355 * G17_62353) + G17_62353) - 30.0)), 0); })) && (slope2_62364 > 0.5)) && !truthy(get(p_62363, NM(471), SITE(91076)))) && !truthy(get(p_62363, NM(505), SITE(91077)))) && !truthy(get(p_62363, NM(124), SITE(91078)))) && !truthy(lengthOf(({ const Value t134213 = w_62354; ({ const Value t134214[] = {Value((num(at15_62362) - 160.0)), add(at15_62362, Value(160.0)), TX(40)}; invoke(t134213, NM(74), SITE(91079), t134214, uint32_t(3)); }); }), SITE(91080)))) && less(get(p_62363, NM(40), SITE(91081)), Value(1500.0), 0))) {
(void)(d_62356->v = made(SHAPE(1599), {at15_62362, lo_62361}));
}
if (less(get(get(self, NM(2959), SITE(91082)), NM(192), SITE(91083)), Value(60.0), 1)) {
(void)({ const Value t134215 = get(self, NM(2959), SITE(91084)); invoke(t134215, NM(193), SITE(91085), nullptr, uint32_t(0)); });
}
(void)({ const Value t134216 = get(self, NM(2959), SITE(91086)); ({ const Value t134217[] = {Value(i_62355), d_62356->v}; invoke(t134216, NM(194), SITE(91087), t134217, uint32_t(2)); }); });
}
}
if (!truthy(d_62356->v)) {
continue;
}
Value top3_62357 = ({ Value t134218 = get(d_62356->v, NM(1084), SITE(91088)); add(t134218, Value((num(get(get(self, NM(381), SITE(91089)), NM(267), SITE(91090))) / 100.0))); }); double l_62359 = f9870((-1.0), w_62354, d_62356, top3_62357); double r_62360 = f9870(1.0, w_62354, d_62356, top3_62357);
if (((less(add(get(d_62356->v, NM(77), SITE(91091)), Value(r_62360)), a2_62350, 1) && less(Value((num(get(d_62356->v, NM(77), SITE(91092))) - l_62359)), b_62351, 0)) && ((l_62359 + r_62360) > 6.0))) {
(void)({ const Value t134219 = out10_62352; ({ const Value t134220[] = {made(SHAPE(1600), {get(d_62356->v, NM(77), SITE(91093)), Value((num(get(d_62356->v, NM(77), SITE(91094))) - l_62359)), add(get(d_62356->v, NM(77), SITE(91095)), Value(r_62360)), top3_62357})}; invoke(t134219, NM(2), SITE(91096), t134220, uint32_t(1)); }); });
}
}
} }
return out10_62352;
}
// seat 51402
Value w9904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62492 = c[0]; Value col_62493 = c[1]; Value y_62494 = c[2]; 
(void)({ const Value t134592 = col_62493; set(c2_62492, NM(173), t134592, SITE(91427)); t134592; });
Value w_62495 = get(c2_62492, NM(177), SITE(91428));
(void)({ const double t134593 = Jmax(0.07, (num(w_62495) * 1.3)); set(c2_62492, NM(177), Value(t134593), SITE(91429)); t134593; });
(void)({ const Value t134594 = c2_62492; invoke(t134594, NM(174), SITE(91430), nullptr, uint32_t(0)); });
(void)({ const Value t134595 = c2_62492; ({ const Value t134596[] = {Value((-0.22)), y_62494}; invoke(t134595, NM(181), SITE(91431), t134596, uint32_t(2)); }); });
(void)({ const Value t134597 = c2_62492; ({ const Value t134598[] = {Value((-0.18)), add(y_62494, Value(0.45))}; invoke(t134597, NM(180), SITE(91432), t134598, uint32_t(2)); }); });
(void)({ const Value t134599 = c2_62492; ({ const Value t134600[] = {Value((-0.3)), add(y_62494, Value(0.95))}; invoke(t134599, NM(180), SITE(91433), t134600, uint32_t(2)); }); });
(void)({ const Value t134601 = c2_62492; ({ const Value t134602[] = {Value(0.24), y_62494}; invoke(t134601, NM(181), SITE(91434), t134602, uint32_t(2)); }); });
(void)({ const Value t134603 = c2_62492; ({ const Value t134604[] = {Value(0.2), add(y_62494, Value(0.45))}; invoke(t134603, NM(180), SITE(91435), t134604, uint32_t(2)); }); });
(void)({ const Value t134605 = c2_62492; ({ const Value t134606[] = {Value((-0.18)), add(y_62494, Value(0.45))}; invoke(t134605, NM(180), SITE(91436), t134606, uint32_t(2)); }); });
(void)({ const Value t134607 = c2_62492; ({ const Value t134608[] = {Value(0.2), add(y_62494, Value(0.45))}; invoke(t134607, NM(181), SITE(91437), t134608, uint32_t(2)); }); });
(void)({ const Value t134609 = c2_62492; ({ const Value t134610[] = {Value(0.2), add(y_62494, Value(0.66))}; invoke(t134609, NM(180), SITE(91438), t134610, uint32_t(2)); }); });
(void)({ const Value t134611 = c2_62492; ({ const Value t134612[] = {Value((-0.23)), add(y_62494, Value(0.66))}; invoke(t134611, NM(180), SITE(91439), t134612, uint32_t(2)); }); });
(void)({ const Value t134613 = c2_62492; invoke(t134613, NM(178), SITE(91440), nullptr, uint32_t(0)); });
(void)({ const Value t134614 = w_62495; set(c2_62492, NM(177), t134614, SITE(91441)); t134614; });
return undefined;
}
// some2 52543
double f9997(Value X_63075, Value world_63031) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t136323[] = {get(world_63031, NM(131), SITE(92796)), Value(2116.0), Value(Jround(num(X_63075)))}; call(G.hash_228, undefined, t136323, uint32_t(3)); }))));
}
Value w9997(const Call& c) { (void)c; const Value world_63031 = c.fn->held_()[0]; return Value(f9997(c[0], world_63031)); }
// clamp8 53102
Value w10030(const Call& c) { (void)c;     Value x_63712 = c[0]; Value t137299 = c[1]; if (t137299.undef()) t137299 = Value(0.0); Value a2_63713 = t137299; Value t137300 = c[2]; if (t137300.undef()) t137300 = Value(1.0); Value b_63714 = t137300; 
return (less(x_63712, a2_63713, 0) ? a2_63713 : (less(x_63712, b_63714, 1) ? b_63714 : x_63712));
}
// function 54271
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64213 = c[0]; 
return ({ const Value t138576[] = {p2_64213, Value(0.04)}; call(G.spud_1758, undefined, t138576, uint32_t(2)); });
}
// tan 56824
Value w10309(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_64906 = c.fn->held_()[0]; const Value H6_64921 = c.fn->held_()[1];  Value q2_64925 = c[0]; 
return Value(((num(({ const Value t140054 = self; ({ const Value t140055[] = {get(i_64906, NM(77), SITE(95329)), q2_64925}; invoke(t140054, NM(53), SITE(95330), t140055, uint32_t(2)); }); })) - num(H6_64921)) / num(q2_64925)));
}
// airOf 57218
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65173 = c[0]; Value open11_65174 = c[1]; 
Value o_65175 = ({ Obj* t140511 = object(2); copyInto(t140511, place9_65173); t140511->put(NM(471), ({ 0.0; undefined; })); Value{t140511}; });
for (Walk t140512(G.AIRS_1947); t140512.next();) { Value k_65176 = t140512.now();
if (({ Value t140513 = element(open11_65174, k_65176); !equal(t140513, ({ 0.0; undefined; })); })) {
(void)({ const Value t140514 = element(open11_65174, k_65176); put(o_65175, k_65176, t140514); t140514; });
}
}
return o_65175;
}
// romanchurch 61973
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value K_65340 = c[0]; Value i_65341 = c[1]; Value T5_65342 = c[2]; 
Value P15_65343 = ({ const Value t140839[] = {K_65340, T5_65342, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t140840 = T5_65342; ({ const Value t140841[] = {Value(1.0)}; invoke(t140840, NM(152), SITE(95728), t140841, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1963, undefined, t140839, uint32_t(3)); }); Value q2_65344 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t140842 = P15_65343; ({ const Value t140843[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_65344, G.TERRA_1954, Value(0.0)}; invoke(t140842, NM(90), SITE(95729), t140843, uint32_t(8)); }); });
(void)({ const Value t140844 = P15_65343; ({ const Value t140845[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_65341, NM(131), SITE(95730)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t140844, NM(269), SITE(95731), t140845, uint32_t(10)); }); });
(void)({ const Value t140846 = P15_65343; ({ const Value t140847[] = {listed({({ const Value t140848 = global(NM(169), SITE(95732)); ({ const Value t140849[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w10376, "", 2, {}, 2))}; invoke(t140848, NM(125), SITE(95733), t140849, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t140846, NM(261), SITE(95734), t140847, uint32_t(3)); }); });
(void)({ const Value t140850 = P15_65343; ({ const Value t140851[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_65344}; invoke(t140850, NM(260), SITE(95735), t140851, uint32_t(2)); }); });
(void)({ const Value t140852[] = {P15_65343, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t140853 = T5_65342; ({ const Value t140854[] = {Value(2.0)}; invoke(t140853, NM(152), SITE(95736), t140854, uint32_t(1)); }); }))))), Value(5.4), get(i_65341, NM(131), SITE(95737)), Value((less(({ const Value t140855 = T5_65342; ({ const Value t140856[] = {Value(3.0)}; invoke(t140855, NM(152), SITE(95738), t140856, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_65344}; call(G.bell3_1965, undefined, t140852, uint32_t(8)); });
(void)({ const Value t140857 = P15_65343; ({ const Value t140858[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t140857, NM(260), SITE(95739), t140858, uint32_t(2)); }); });
(void)({ const Value t140859 = P15_65343; ({ const Value t140860[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t140859, NM(267), SITE(95740), t140860, uint32_t(3)); }); });
for (Walk t140861(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t140861.next();) { Value a2_65347 = t140861.now();
if (less(get(get(K_65340, NM(145), SITE(95741)), NM(40), SITE(95742)), Value(900.0), 0)) {
(void)({ const Value t140862[] = {P15_65343, a2_65347, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t140863[] = {get(i_65341, NM(131), SITE(95743)), a2_65347}; call(G.hash_228, undefined, t140863, uint32_t(2)); }))))), Value(double(i32(num(a2_65347)) & i32(3.0)))}; call(G.cypress_1961, undefined, t140862, uint32_t(5)); });
} else {
(void)({ const Value t140864 = P15_65343; ({ const Value t140865[] = {a2_65347, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t140866[] = {get(i_65341, NM(131), SITE(95744)), a2_65347}; call(G.hash_228, undefined, t140866, uint32_t(2)); }))))), TX(109), Value(double(i32(num(a2_65347)) & i32(3.0)))}; invoke(t140864, NM(276), SITE(95745), t140865, uint32_t(5)); }); });
}
}
return undefined;
}
// malga 62215
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value K_65480 = c[0]; Value i_65481 = c[1]; Value T5_65482 = c[2]; 
Value P15_65483 = f128(K_65480, T5_65482, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t141271 = T5_65482; ({ const Value t141272[] = {Value(1.0)}; invoke(t141271, NM(152), SITE(95995), t141272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_65484 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t141273 = P15_65483; ({ const Value t141274[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1955, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t141273, NM(90), SITE(95996), t141274, uint32_t(9)); }); });
(void)({ const Value t141275 = P15_65483; ({ const Value t141276[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_65484, Value(false)}; invoke(t141275, NM(107), SITE(95997), t141276, uint32_t(6)); }); });
(void)({ const Value t141277 = P15_65483; ({ const Value t141278[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_65481, NM(131), SITE(95998))}; invoke(t141277, NM(269), SITE(95999), t141278, uint32_t(9)); }); });
(void)({ const Value t141279 = P15_65483; ({ const Value t141280[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t141279, NM(90), SITE(96000), t141280, uint32_t(9)); }); });
(void)({ const Value t141281 = P15_65483; ({ const Value t141282[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_65484}; invoke(t141281, NM(107), SITE(96001), t141282, uint32_t(5)); }); });
(void)({ const Value t141283 = P15_65483; ({ const Value t141284[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_65481, NM(131), SITE(96002)), Value(1.0))}; invoke(t141283, NM(269), SITE(96003), t141284, uint32_t(9)); }); });
(void)({ const Value t141285 = P15_65483; ({ const Value t141286[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_65481, NM(131), SITE(96004)), Value(2.0))}; invoke(t141285, NM(269), SITE(96005), t141286, uint32_t(9)); }); });
(void)({ const Value t141287 = P15_65483; ({ const Value t141288[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t141287, NM(107), SITE(96006), t141288, uint32_t(5)); }); });
(void)({ const Value t141289 = P15_65483; ({ const Value t141290[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t141289, NM(107), SITE(96007), t141290, uint32_t(5)); }); });
(void)({ const Value t141291 = P15_65483; ({ const Value t141292[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t141291, NM(275), SITE(96008), t141292, uint32_t(7)); }); });
(void)({ const Value t141293 = P15_65483; ({ const Value t141294[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_65483, NM(254), SITE(96009)), Value(0.9)}; invoke(t141293, NM(261), SITE(96010), t141294, uint32_t(3)); }); });
(void)({ const Value t141295 = P15_65483; ({ const Value t141296[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t141295, NM(260), SITE(96011), t141296, uint32_t(3)); }); });
{ double e_65485 = 0.0;
for (; (e_65485 < 4.0); (e_65485 = (e_65485 + 1.0))) {
(void)({ const Value t141298 = P15_65483; ({ const Value t141299[] = {Value(((-5.0) + (e_65485 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t141298, NM(107), SITE(96012), t141299, uint32_t(6)); }); });
} }
if (less(get(K_65480, NM(347), SITE(96013)), Value(0.3), 0)) {
(void)({ Value t141301; t141301 = ({ const Value t141302 = K_65480; const Value t141303 = get(t141302, NM(1473), SITE(96014)); if (t141303.none()) goto L141300; ({ const Value t141304[] = {made(SHAPE(1633), {get(i_65481, NM(77), SITE(96015)), get(i_65481, NM(133), SITE(96016)), Value(double(i32(num(get(i_65481, NM(131), SITE(96017)))) & i32(4095.0))), get(T5_65482, NM(152), SITE(96018))}), TX(6593), made(SHAPE(1001), {Value(5.0)})}; call(t141303, t141302, t141304, uint32_t(3)); }); }); L141300: t141301; });
}
return undefined;
}
// skijump 62452
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_65637 = c[0]; Value i_65638 = c[1]; Value T5_65639 = c[2]; 
Value g_65640 = ({ const Value t141747 = K_65637; ({ const Value t141748[] = {Value(0.5), get(T5_65639, NM(250), SITE(96256))}; invoke(t141747, NM(30), SITE(96257), t141748, uint32_t(2)); }); }); Value P15_65641 = f128(K_65637, T5_65639, made(SHAPE(1321), {g_65640, Value((less(({ const Value t141749 = T5_65639; ({ const Value t141750[] = {Value(1.0)}; invoke(t141749, NM(152), SITE(96258), t141750, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__65642 = ({ const Value t141751 = K_65637; ({ const Value t141752[] = {(less(get(K_65637, NM(347), SITE(96266)), Value(0.3), 1) ? ({ const Value t141753 = K_65637; ({ const Value t141754[] = {get(get(K_65637, NM(186), SITE(96259)), NM(78), SITE(96260)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_65637, NM(186), SITE(96261)), NM(278), SITE(96262))))))}; invoke(t141753, NM(249), SITE(96263), t141754, uint32_t(3)); }); }) : ({ const Value t141755 = get(K_65637, NM(186), SITE(96264)); ({ const Value t141756[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t141755, NM(282), SITE(96265), t141756, uint32_t(1)); }); }))}; invoke(t141751, NM(248), SITE(96267), t141752, uint32_t(1)); }); });
(void)({ const Value t141757 = P15_65641; ({ const Value t141758[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t141759[] = {K_65637, get(i_65638, NM(133), SITE(96268)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__651, undefined, t141759, uint32_t(3)); })}; invoke(t141757, NM(260), SITE(96269), t141758, uint32_t(2)); }); });
(void)({ const Value t141760 = P15_65641; ({ const Value t141761[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t141760, NM(260), SITE(96270), t141761, uint32_t(2)); }); });
(void)({ const Value t141762 = P15_65641; ({ const Value t141763[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__65642}; invoke(t141762, NM(260), SITE(96271), t141763, uint32_t(2)); }); });
(void)({ const Value t141764 = P15_65641; ({ const Value t141765[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t141764, NM(107), SITE(96272), t141765, uint32_t(5)); }); });
(void)({ const Value t141766 = P15_65641; ({ const Value t141767[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t141766, NM(260), SITE(96273), t141767, uint32_t(2)); }); });
(void)({ const Value t141768 = P15_65641; ({ const Value t141769[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_65638, NM(131), SITE(96274)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141768, NM(269), SITE(96275), t141769, uint32_t(10)); }); });
(void)({ const Value t141770 = P15_65641; ({ const Value t141771[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t141770, NM(260), SITE(96276), t141771, uint32_t(2)); }); });
(void)({ const Value t141772 = P15_65641; ({ const Value t141773[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_65641, NM(250), SITE(96277))))))}; invoke(t141772, NM(261), SITE(96278), t141773, uint32_t(3)); }); });
(void)({ const Value t141774 = P15_65641; ({ const Value t141775[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t141774, NM(272), SITE(96279), t141775, uint32_t(4)); }); });
(void)({ const Value t141776 = P15_65641; ({ const Value t141777[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_422, Value(0.3)}; invoke(t141776, NM(274), SITE(96280), t141777, uint32_t(5)); }); });
if ((less(get(K_65637, NM(347), SITE(96281)), Value(0.4), 1) && less(get(get(K_65637, NM(186), SITE(96282)), NM(367), SITE(96283)), Value((-6.0)), 1))) {
{
double u_65643 = Jmod(num(({ double t141780 = (num(get(K_65637, NM(148), SITE(96284))) / 9.0); add(Value(t141780), ({ const Value t141778 = T5_65639; ({ const Value t141779[] = {Value(6.0)}; invoke(t141778, NM(152), SITE(96285), t141779, uint32_t(1)); }); })); })), 1.0); Value v_65644 = ({ const Value t141781[] = {Value((u_65643 / 0.5))}; call(G.clamp4_224, undefined, t141781, uint32_t(1)); });
if ((u_65643 < 0.5)) {
{
Value a2_65645 = ({ const Value t141782[] = {Value(118.0), Value(20.0), v_65644}; call(G.mix3_225, undefined, t141782, uint32_t(3)); }); Value b_65646 = (less(v_65644, Value(0.45), 0) ? ({ const Value t141783[] = {Value(112.0), Value(60.0), Value((num(v_65644) / 0.45))}; call(G.mix3_225, undefined, t141783, uint32_t(3)); }) : ({ const Value t141784[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_65644) - 0.45) / 0.55), 1.4))}; call(G.mix3_225, undefined, t141784, uint32_t(3)); }));
(void)({ const Value t141785 = P15_65641; ({ const Value t141786[] = {a2_65645, b_65646, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t141785, NM(107), SITE(96286), t141786, uint32_t(6)); }); });
(void)({ const Value t141787 = P15_65641; ({ const Value t141788[] = {listed({listed({listed({Value((num(a2_65645) - 2.6)), Value((num(b_65646) - 0.2))}), listed({add(a2_65645, Value(2.0)), add(b_65646, Value(0.7))})})}), get(P15_65641, NM(254), SITE(96287)), Value(1.0)}; invoke(t141787, NM(261), SITE(96288), t141788, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// room 64467
Value w10634(const Call& c) { (void)c;      
return made(SHAPE(1663), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(94)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// yucca 64792
Value w10683(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144335[] = {Value(5.0), G.yucca_2095}; call(G.set4_2086, undefined, t144335, uint32_t(2)); });
}
// flat3 66408
Value w10815(const Call& c) { (void)c;     Value r_67613 = c[0]; Value rough_67614 = c[1]; 
return Value(function(w10816, "", 5, {rough_67614, r_67613}, 2));
}
// badlands 66426
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value X_67635 = c[0]; Value z_67636 = c[1]; Value base10_67637 = c[2]; Value k_67638 = c[3]; Value sd_67639 = c[4]; 
double off3_67640 = Jmax(0.0, (num(z_67636) - 36.0)); double R4_67641 = (0.5 + (0.5 * num(({ const Value t146797[] = {sd_67639, add(Value(1430.0), k_67638), Value((num(X_67635) / ((num(z_67636) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t146797, uint32_t(3)); }))));
if (less(z_67636, Value(60.0), 0)) {
return base10_67637;
}
if (less(z_67636, Value(5000.0), 1)) {
return ({ const Value t146799 = ({ const Value t146798[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2140, undefined, t146798, uint32_t(3)); }); ({ const Value t146800[] = {X_67635, z_67636, base10_67637, k_67638, sd_67639}; call(t146799, undefined, t146800, uint32_t(5)); }); });
}
Value on13_67642 = ({ const Value t146801[] = {({ const Value t146802[] = {sd_67639, Value((1435.0 + (less(z_67636, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_67635) / (900.0 + (num(z_67636) * 0.4))))}; call(G.noise_229, undefined, t146802, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_227, undefined, t146801, uint32_t(3)); }); double w_67643 = (less(z_67636, Value(120.0), 0) ? 26.0 : ((num(z_67636) * 0.16) + 22.0)); double h4_67644 = (less(z_67636, Value(120.0), 0) ? 3.0 : (less(z_67636, Value(200.0), 0) ? 8.0 : (less(z_67636, Value(300.0), 0) ? 19.0 : (less(z_67636, Value(600.0), 0) ? 36.0 : (less(z_67636, Value(1200.0), 0) ? 62.0 : (less(z_67636, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t146805 = add(base10_67637, Value((off3_67640 * 0.004))); add(t146805, Value((({ double t146804 = ((h4_67644 * 0.1) + (h4_67644 * num(({ const Value t146803[] = {sd_67639, Value((1770.0 + (num(k_67638) * 3.0))), X_67635, Value(w_67643)}; call(G.cone3_2139, undefined, t146803, uint32_t(4)); })))); (t146804 * (0.12 + (0.88 * num(on13_67642)))); }) * (0.6 + (0.5 * R4_67641))))); });
}
// function 66981
Value w10857(const Call& c) { (void)c;     Value a2_67813 = c[0]; Value b_67814 = c[1]; 
return Value(({ Value t147048 = element(a2_67813, 0.0); (num(t147048) - num(element(b_67814, 0.0))); }));
}
// night 67284
Value w10880(const Call& c) { (void)c;     Value e_67878 = c[0]; 
return Value(less(get(e_67878, NM(218), SITE(99655)), Value(0.75), 1));
}
// species 68070
Value w10922(const Call& c) { (void)c;     Value r_67974 = c[0]; 
return (less(r_67974, Value(0.55), 0) ? listed({TX(7619), Value(0.8), Value(2.0)}) : (less(r_67974, Value(0.8), 0) ? listed({TX(7800), Value(7.0), Value(12.0)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// day6 68253
Value w10934(const Call& c) { (void)c;     Value K_68018 = c[0]; 
return Value((less(get(get(K_68018, NM(186), SITE(99731)), NM(367), SITE(99732)), Value((-3.0)), 1) && less(get(get(K_68018, NM(145), SITE(99733)), NM(128), SITE(99734)), Value(0.3), 0)));
}
// aspencarving 70434
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value K_69417 = c[0]; Value q2_69418 = c[1]; Value T5_69419 = c[2]; 
Value P15_69420 = f128(K_69417, T5_69419, undefined); double q0_69421 = std::fabs(num(get(q2_69418, NM(135), SITE(102011)))); Value S37_69422 = get(get(K_69417, NM(290), SITE(102012)), NM(1545), SITE(102013)); Value leafy_69423 = ({ const Value t151026 = K_69417; ({ const Value t151027[] = {({ const Value t151028 = K_69417; ({ const Value t151029[] = {({ const Value t151030 = K_69417; ({ const Value t151031[] = {get(q2_69418, NM(133), SITE(102014)), ({ const Value t151032 = K_69417; ({ const Value t151033[] = {({ const Value t151034 = get(K_69417, NM(186), SITE(102015)); ({ const Value t151035[] = {get(({ Value t151037 = G.leaf2_2158; f2557(t151037, ({ const Value t151036[] = {K_69417}; call(G.doyOf_430, undefined, t151036, uint32_t(1)); })); }), NM(1545), SITE(102016))}; invoke(t151034, NM(282), SITE(102017), t151035, uint32_t(1)); }); }), Value(0.45)}; invoke(t151032, NM(296), SITE(102018), t151033, uint32_t(2)); }); })}; invoke(t151030, NM(299), SITE(102019), t151031, uint32_t(2)); }); }), get(get(K_69417, NM(186), SITE(102020)), NM(78), SITE(102021)), Value((0.5 * (1.0 - num(get(get(K_69417, NM(186), SITE(102022)), NM(278), SITE(102023))))))}; invoke(t151028, NM(249), SITE(102024), t151029, uint32_t(3)); }); })}; invoke(t151026, NM(248), SITE(102025), t151027, uint32_t(1)); }); });
for (Walk t151038(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t151038.next();) { const Value t151039 = listOf(t151038.now()); Value a2_69424 = element(t151039, 0.0); Value w_69425 = element(t151039, 1.0); Value h4_69426 = element(t151039, 2.0); Value j_69427 = element(t151039, 3.0);
{
(void)({ const Value t151040 = get(K_69417, NM(154), SITE(102026)); invoke(t151040, NM(174), SITE(102027), nullptr, uint32_t(0)); });
(void)({ const Value t151041 = K_69417; ({ const Value t151042[] = {get(K_69417, NM(154), SITE(102028)), element(S37_69422, ({ Value t151043 = add(Value(q0_69421), j_69427); Jmod(num(t151043), num(lengthOf(S37_69422, SITE(102029)))); })), ({ const Value t151044 = P15_69420; ({ const Value t151045[] = {a2_69424}; invoke(t151044, NM(108), SITE(102030), t151045, uint32_t(1)); }); }), ({ const Value t151046 = P15_69420; ({ const Value t151047[] = {Value(0.0)}; invoke(t151046, NM(256), SITE(102031), t151047, uint32_t(1)); }); }), Value((num(h4_69426) * num(get(T5_69419, NM(250), SITE(102032)))))}; invoke(t151041, NM(293), SITE(102033), t151042, uint32_t(5)); }); });
(void)({ const Value t151048 = leafy_69423; set(get(K_69417, NM(154), SITE(102034)), NM(25), t151048, SITE(102035)); t151048; });
(void)({ const Value t151049 = get(K_69417, NM(154), SITE(102036)); invoke(t151049, NM(176), SITE(102037), nullptr, uint32_t(0)); });
(void)({ Value t151051 = get(K_69417, NM(154), SITE(102039)); ({ const Value t151050 = get(P15_69420, NM(254), SITE(102038)); set(t151051, NM(173), t151050, SITE(102040)); t151050; }); });
(void)({ const double t151052 = 0.7; set(get(K_69417, NM(154), SITE(102041)), NM(177), Value(t151052), SITE(102042)); t151052; });
(void)({ const Value t151053 = get(K_69417, NM(154), SITE(102043)); invoke(t151053, NM(31), SITE(102044), nullptr, uint32_t(0)); });
(void)({ const Value t151054 = get(K_69417, NM(154), SITE(102045)); const Value t151056 = get(t151054, NM(45), SITE(102046)); const double t151057 = (num(t151056) * 0.5); set(t151054, NM(45), Value(t151057), SITE(102047)); t151057; });
(void)({ const Value t151058 = get(K_69417, NM(154), SITE(102048)); invoke(t151058, NM(178), SITE(102049), nullptr, uint32_t(0)); });
(void)({ const Value t151059 = get(K_69417, NM(154), SITE(102050)); invoke(t151059, NM(38), SITE(102051), nullptr, uint32_t(0)); });
(void)({ const Value t151060 = P15_69420; ({ const Value t151061[] = {listed({listed({Value((num(a2_69424) - (num(w_69425) / 2.0))), Value(0.0)}), listed({Value((num(a2_69424) - (num(w_69425) * 0.34))), Value((num(h4_69426) * 0.46))}), listed({add(a2_69424, Value((num(w_69425) * 0.34))), Value((num(h4_69426) * 0.46))}), listed({add(a2_69424, Value((num(w_69425) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t151060, NM(260), SITE(102052), t151061, uint32_t(2)); }); });
{ double e_69428 = 0.0;
for (; (e_69428 < 7.0); (e_69428 = (e_69428 + 1.0))) {
(void)({ const Value t151063 = P15_69420; ({ const Value t151064[] = {listed({listed({listed({Value((num(a2_69424) - (num(w_69425) * 0.36))), Value((0.7 + ((e_69428 * num(h4_69426)) * 0.06)))}), listed({Value(({ double t151065 = (num(a2_69424) - (num(w_69425) * 0.36)); (t151065 + (num(w_69425) * 0.4)); })), Value((0.74 + ((e_69428 * num(h4_69426)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t151063, NM(261), SITE(102053), t151064, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t151066 = P15_69420; ({ const Value t151067[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t151066, NM(261), SITE(102054), t151067, uint32_t(3)); }); });
if (truthy(({ const Value t151068[] = {K_69417}; call(G.out5_2256, undefined, t151068, uint32_t(1)); }))) {
{
(void)({ const Value t151069[] = {K_69417, q2_69418, Value((-3.0)), made(SHAPE(213), {Value(1.0), TX(665)})}; call(G.one4_2259, undefined, t151069, uint32_t(4)); });
(void)({ const Value t151070[] = {K_69417, q2_69418, Value(1.2), made(SHAPE(1335), {Value((-1.0)), TX(1015)}), Value(1.0)}; call(G.one4_2259, undefined, t151070, uint32_t(5)); });
}
}
return undefined;
}
// minerstatue 70656
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value K_69558 = c[0]; Value q2_69559 = c[1]; Value T5_69560 = c[2]; 
Value P15_69561 = f128(K_69558, T5_69560, undefined); Value c2_69562 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t151355 = P15_69561; ({ const Value t151356[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t151355, NM(107), SITE(102211), t151356, uint32_t(5)); }); });
(void)({ const Value t151357 = P15_69561; ({ const Value t151358[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t151357, NM(107), SITE(102212), t151358, uint32_t(5)); }); });
{
Value b_69563 = TX(7940);
(void)({ const Value t151359[] = {K_69558, get(q2_69559, NM(133), SITE(102213)), ({ const Value t151360 = P15_69561; ({ const Value t151361[] = {Value((-0.2))}; invoke(t151360, NM(108), SITE(102214), t151361, uint32_t(1)); }); }), ({ const Value t151362 = P15_69561; ({ const Value t151363[] = {Value(1.4)}; invoke(t151362, NM(256), SITE(102215), t151363, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1744), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_69563, b_69563, b_69563, b_69563, Value(4.0), b_69563, made(SHAPE(1420), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2260, undefined, t151359, uint32_t(6)); });
}
(void)({ const Value t151364 = P15_69561; ({ const Value t151365[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_69562, Value(Jmax(1.6, (0.11 * num(get(T5_69560, NM(250), SITE(102216))))))}; invoke(t151364, NM(261), SITE(102217), t151365, uint32_t(3)); }); });
(void)({ const Value t151366 = P15_69561; ({ const Value t151367[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_69562, Value(Jmax(1.8, (0.13 * num(get(T5_69560, NM(250), SITE(102218))))))}; invoke(t151366, NM(261), SITE(102219), t151367, uint32_t(3)); }); });
return undefined;
}
// farmstand 70793
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K_69656 = c[0]; Value q2_69657 = c[1]; Value T5_69658 = c[2]; 
Value P15_69659 = f128(K_69656, T5_69658, undefined);
(void)({ const Value t151593 = P15_69659; ({ const Value t151594[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t151593, NM(261), SITE(102358), t151594, uint32_t(3)); }); });
(void)({ const Value t151595 = P15_69659; ({ const Value t151596[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t151595, NM(260), SITE(102359), t151596, uint32_t(2)); }); });
(void)({ const Value t151597[] = {P15_69659, Value((-2.2)), Value(4.4)}; call(G.table5_2267, undefined, t151597, uint32_t(3)); });
{ double e_69660 = 0.0;
for (; (e_69660 < 6.0); (e_69660 = (e_69660 + 1.0))) {
(void)({ const Value t151599 = P15_69659; ({ const Value t151600[] = {Value(((-1.9) + (e_69660 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t151599, NM(263), SITE(102360), t151600, uint32_t(6)); }); });
} }
{ double e_69661 = 0.0;
for (; (e_69661 < 6.0); (e_69661 = (e_69661 + 1.0))) {
(void)({ const Value t151602 = P15_69659; ({ const Value t151603[] = {Value((0.4 + (e_69661 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t151602, NM(107), SITE(102361), t151603, uint32_t(6)); }); });
} }
(void)({ const Value t151604 = P15_69659; ({ const Value t151605[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t151604, NM(263), SITE(102362), t151605, uint32_t(6)); }); });
(void)({ const Value t151606[] = {P15_69659, TX(7953), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2265, undefined, t151606, uint32_t(7)); });
if (truthy(({ const Value t151607[] = {K_69656}; call(G.out5_2256, undefined, t151607, uint32_t(1)); }))) {
{
(void)({ const Value t151608[] = {K_69656, q2_69657, Value((-3.2)), made(SHAPE(1645), {Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2259, undefined, t151608, uint32_t(4)); });
(void)({ const Value t151609[] = {K_69656, q2_69657, Value(2.9), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t151609, uint32_t(5)); });
}
}
return undefined;
}
// function 71021
Value w11239(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69810 = c.fn->held_()[0]; const Value a2_69806 = c.fn->held_()[1]; const Value d_69808 = c.fn->held_()[2]; const Value b_69807 = c.fn->held_()[3]; const Value e_69809 = c.fn->held_()[4]; const Value K2_69814 = c.fn->held_()[5]; const Value v_69813 = c.fn->held_()[6];  Value k_69816 = c[0]; 
double u_69817 = (num(add(k_69816, Value(0.5))) / num(n3_69810));
return listed({({ const Value t151984[] = {a2_69806, d_69808, Value(u_69817)}; call(G.mix3_225, undefined, t151984, uint32_t(3)); }), ({ const Value t151985[] = {b_69807, e_69809, Value(u_69817)}; call(G.mix3_225, undefined, t151985, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t151986 = (num(get(K2_69814, NM(148), SITE(102626))) * num(v_69813)); (t151986 - (num(k_69816) * 0.85)); })))))});
}
// irontower 71230
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_69935 = c[0]; Value i_69936 = c[1]; Value T5_69937 = c[2]; 
Value P15_69938 = ({ const Value t152316[] = {K_69935, T5_69937}; call(G.kit4_2275, undefined, t152316, uint32_t(2)); }); Value d_69939 = get(get(K_69935, NM(186), SITE(102819)), NM(218), SITE(102820)); Value q2_69940 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_69941 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t152317 = P15_69938; ({ const Value t152318[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_69941}; invoke(t152317, NM(107), SITE(102821), t152318, uint32_t(5)); }); });
(void)({ const Value t152319 = P15_69938; ({ const Value t152320[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_69941}; invoke(t152319, NM(107), SITE(102822), t152320, uint32_t(5)); }); });
(void)({ const Value t152321 = P15_69938; ({ const Value t152322[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_69936, NM(131), SITE(102823))}; invoke(t152321, NM(269), SITE(102824), t152322, uint32_t(9)); }); });
(void)({ const Value t152323 = P15_69938; ({ const Value t152324[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t152325 = P15_69938; ({ const Value t152326[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t152325, NM(264), SITE(102825), t152326, uint32_t(1)); }); })}; invoke(t152323, NM(260), SITE(102826), t152324, uint32_t(2)); }); });
(void)({ const Value t152327 = P15_69938; ({ const Value t152328[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_69936, NM(131), SITE(102827)), Value(3.0))}; invoke(t152327, NM(269), SITE(102828), t152328, uint32_t(9)); }); });
(void)({ const Value t152329[] = {K_69935, P15_69938, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2280, undefined, t152329, uint32_t(5)); });
(void)({ const Value t152330 = P15_69938; ({ const Value t152331[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_69941}; invoke(t152330, NM(107), SITE(102829), t152331, uint32_t(5)); }); });
(void)({ const Value t152332 = P15_69938; ({ const Value t152333[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_69936, NM(131), SITE(102830)), Value(5.0)), made(SHAPE(453), {Value(1.0)})}; invoke(t152332, NM(269), SITE(102831), t152333, uint32_t(10)); }); });

(void)f11253((-1.0), P15_69938, K_69935, i_69936, q2_69940);
(void)f11253(1.0, P15_69938, K_69935, i_69936, q2_69940);
(void)({ const Value t152334 = P15_69938; ({ const Value t152335[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_69940}; invoke(t152334, NM(107), SITE(102832), t152335, uint32_t(5)); }); });
(void)({ const Value t152336 = P15_69938; ({ const Value t152337[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_69940}; invoke(t152336, NM(107), SITE(102833), t152337, uint32_t(5)); }); });
{
Value o_69953 = ({ const Value t152338[] = {Value(14.0), Value(function(w11256, "", 1, {}, 2))}; call(G.ring_2284, undefined, t152338, uint32_t(2)); }); Value n3_69954 = ({ const Value t152339 = o_69953; ({ const Value t152340[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t152339, NM(16), SITE(102834), t152340, uint32_t(1)); }); });
(void)({ const Value t152341 = P15_69938; ({ const Value t152342[] = {({ Arr* t152343 = array(2); spread(t152343, o_69953); spread(t152343, ({ const Value t152345 = ({ const Value t152344 = n3_69954; invoke(t152344, NM(226), SITE(102835), nullptr, uint32_t(0)); }); invoke(t152345, NM(216), SITE(102836), nullptr, uint32_t(0)); })); Value{t152343}; }), ({ const Value t152346 = K_69935; ({ const Value t152347[] = {({ const Value t152348 = K_69935; ({ const Value t152349[] = {({ const Value t152350 = K_69935; ({ const Value t152351[] = {get(i_69936, NM(133), SITE(102837)), ({ const Value t152352 = get(K_69935, NM(186), SITE(102838)); ({ const Value t152353[] = {q2_69940}; invoke(t152352, NM(282), SITE(102839), t152353, uint32_t(1)); }); })}; invoke(t152350, NM(299), SITE(102840), t152351, uint32_t(2)); }); }), get(get(K_69935, NM(186), SITE(102841)), NM(78), SITE(102842)), Value(0.3)}; invoke(t152348, NM(249), SITE(102843), t152349, uint32_t(3)); }); }), Value(0.4)}; invoke(t152346, NM(248), SITE(102844), t152347, uint32_t(2)); }); }), Value(false)}; invoke(t152341, NM(260), SITE(102845), t152342, uint32_t(3)); }); });
(void)({ const Value t152354 = P15_69938; ({ const Value t152355[] = {o_69953, n3_69954, Value(18.0), q2_69940, Value(1.0)}; invoke(t152354, NM(271), SITE(102846), t152355, uint32_t(5)); }); });
}
(void)({ const Value t152356 = P15_69938; ({ const Value t152357[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_69940}; invoke(t152356, NM(107), SITE(102847), t152357, uint32_t(5)); }); });
(void)({ const Value t152358 = P15_69938; ({ const Value t152359[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_69940, Value(1.6)}; invoke(t152358, NM(261), SITE(102848), t152359, uint32_t(3)); }); });
(void)f11250(P15_69938, q2_69940);
if (less(d_69939, Value(0.02), 1)) {
{
(void)({ const Value t152360[] = {K_69935, P15_69938, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2280, undefined, t152360, uint32_t(5)); });
double u_69958 = (Jmod(num(get(K_69935, NM(148), SITE(102849))), 60.0) / 60.0);
{ double e_69959 = 0.0;
for (; (e_69959 < 34.0); (e_69959 = (e_69959 + 1.0))) {
{
double y_69960 = (160.0 * num(({ const Value t152362[] = {Value(e_69959), Value(3.0)}; call(G.hash_228, undefined, t152362, uint32_t(2)); }))); double v_69961 = std::sin(({ double t152365 = ({ Value t152364 = get(K_69935, NM(148), SITE(102850)); (num(t152364) * (2.0 + (2.0 * num(({ const Value t152363[] = {Value(e_69959), Value(5.0)}; call(G.hash_228, undefined, t152363, uint32_t(2)); }))))); }); (t152365 + (e_69959 * 2.1)); }));
if (((u_69958 < 0.5) && (v_69961 > 0.2))) {
(void)({ const Value t152366 = P15_69938; ({ const Value t152367[] = {Value(({ double t152369 = ((num(({ const Value t152368[] = {Value(e_69959), Value(4.0)}; call(G.hash_228, undefined, t152368, uint32_t(2)); })) - 0.5) * 2.0); (t152369 * num(f11252(y_69960))); })), Value(y_69960), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t152372 = ((v_69961 - 0.2) * num(({ const Value t152370[] = {Value(u_69958), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t152370, uint32_t(3)); }))); (t152372 * (1.0 - num(({ const Value t152371[] = {Value(u_69958), Value(0.42), Value(0.5)}; call(G.ease_227, undefined, t152371, uint32_t(3)); })))); }))}; invoke(t152366, NM(272), SITE(102851), t152367, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t152373 = P15_69938; ({ const Value t152374[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t152373, NM(272), SITE(102852), t152374, uint32_t(5)); }); });
(void)({ const Value t152375 = P15_69938; ({ const Value t152376[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t152375, NM(274), SITE(102853), t152376, uint32_t(5)); }); });
}
}
(void)({ const Value t152377 = P15_69938; ({ const Value t152378[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_69941}; invoke(t152377, NM(107), SITE(102854), t152378, uint32_t(5)); }); });
(void)({ const Value t152379 = P15_69938; ({ const Value t152380[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_69941}; invoke(t152379, NM(107), SITE(102855), t152380, uint32_t(5)); }); });
(void)({ const Value t152381 = P15_69938; ({ const Value t152382[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_69941}; invoke(t152381, NM(107), SITE(102856), t152382, uint32_t(5)); }); });
(void)({ const Value t152383 = P15_69938; ({ const Value t152384[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_69941, Value(false)}; invoke(t152383, NM(260), SITE(102857), t152384, uint32_t(3)); }); });
(void)({ const Value t152385 = P15_69938; ({ const Value t152386[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t152385, NM(107), SITE(102858), t152386, uint32_t(5)); }); });
(void)({ const Value t152387[] = {K_69935, P15_69938, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2280, undefined, t152387, uint32_t(5)); });
for (Walk t152388(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t152388.next();) { Value a2_69962 = t152388.now();
(void)({ const Value t152389[] = {P15_69938, a2_69962, Value(0.0), Value(10.0), Value(double(i32(num(a2_69962)) & i32(15.0)))}; call(G.palm2_1962, undefined, t152389, uint32_t(5)); });
}
return undefined;
}
// function 71432
Value w11269(const Call& c) { (void)c;     Value __70063 = c[0]; Value e_70064 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_70064) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_70064) * 4.0))), Value(1.9)})});
}
// function 71461
Value w11272(const Call& c) { (void)c;   const Value K_70073 = c.fn->held_()[0]; const Value i_70074 = c.fn->held_()[1];  Value X_70085 = c[0]; 
return Value((num(({ const Value t152796 = get(K_70073, NM(78), SITE(103090)); ({ const Value t152797[] = {X_70085, get(i_70074, NM(133), SITE(103091))}; invoke(t152796, NM(53), SITE(103092), t152797, uint32_t(2)); }); })) - 2.4));
}
// h4 71564
Value f11282(double q2_70164, Value i_70145, Box* e_70156, Value z_70151) { Globals& G = *now_; 
return ({ const Value t153033[] = {get(i_70145, NM(131), SITE(103233)), e_70156->v, add(Value(q2_70164), z_70151)}; call(G.hash_228, undefined, t153033, uint32_t(3)); });
}
// camel 72382
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70367 = c[0]; 
Value L3_70369 = Value(array()); Value W9_70370 = listed({({ const Value t153300[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2310, undefined, t153300, uint32_t(6)); })}); double n3_70371 = 5.0;
{ double i_70373 = 0.0;
for (; (i_70373 < n3_70371); (i_70373 = (i_70373 + 1.0))) {
{
double u_70374 = (((i_70373 / (n3_70371 - 1.0)) * 2.0) - 1.0); double x_70375 = (u_70374 * 0.56); double y_70376 = ((0.66 + (0.16 * (1.0 - (u_70374 * u_70374)))) + (0.06 * num(f11328((4.0 + i_70373), s2_70367))));
(void)({ const Value t153302 = W9_70370; ({ const Value t153303[] = {({ const Value t153304[] = {Value(0.05), Value(0.28), Value((x_70375 * 0.5)), Value((y_70376 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2310, undefined, t153304, uint32_t(6)); }), ({ const Value t153305[] = {Value((x_70375 * 0.5)), Value((y_70376 - 0.2)), Value(x_70375), Value(y_70376), Value(0.02), Value(0.008)}; call(G.stick2_2310, undefined, t153305, uint32_t(6)); })}; invoke(t153302, NM(2), SITE(103375), t153303, uint32_t(2)); }); });
(void)({ const Value t153306 = L3_70369; ({ const Value t153307[] = {({ const Value t153308[] = {Value(({ double t153309 = (num(s2_70367) * 9.0); (t153309 + i_70373); })), Value(x_70375), Value((y_70376 - 0.04)), Value((0.25 + (0.06 * num(f11328((20.0 + i_70373), s2_70367))))), Value((0.2 + (0.06 * num(f11328((30.0 + i_70373), s2_70367)))))}; call(G.cushion_2312, undefined, t153308, uint32_t(5)); })}; invoke(t153306, NM(2), SITE(103376), t153307, uint32_t(1)); }); });
}
} }
return ({ const Value t153310[] = {({ const Value t153311[] = {L3_70369, W9_70370}; call(G.many2_2309, undefined, t153311, uint32_t(2)); }), G.flat4_2314}; call(G.far3_2313, undefined, t153310, uint32_t(2)); });
}
// flamingos 73006
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value K_70803 = c[0]; Value q2_70804 = c[1]; Value T5_70805 = c[2]; 
const Value t153940 = K_70803; needObject(t153940); Value c2_70806 = get(t153940, NM(154), SITE(103674)); Value L3_70807 = get(t153940, NM(186), SITE(103675)); Value e_70808 = Value(array());
{ double j_70810 = 0.0;
for (; (j_70810 <= 24.0); (j_70810 = (j_70810 + 1.0))) {
{
double a2_70811 = ({ double t153942 = (j_70810 / 24.0); (t153942 * G.TAU38_2339); }); Value X_70812 = ({ Value t153944 = get(q2_70804, NM(77), SITE(103676)); add(t153944, Value((std::cos(a2_70811) * ({ double t153943 = (21.0 + (3.0 * std::sin(num(add(Value((a2_70811 * 3.0)), get(q2_70804, NM(135), SITE(103677))))))); (t153943 + (2.0 * std::sin(((a2_70811 * 5.0) + (num(get(q2_70804, NM(135), SITE(103678))) * 2.0))))); })))); }); Value z_70813 = ({ Value t153945 = add(get(q2_70804, NM(133), SITE(103679)), Value(1.6)); add(t153945, Value((std::sin(a2_70811) * (4.2 + (0.7 * std::sin(num(add(Value((a2_70811 * 4.0)), get(q2_70804, NM(135), SITE(103680)))))))))); });
(void)({ const Value t153946 = e_70808; ({ const Value t153947[] = {listed({({ const Value t153948 = K_70803; ({ const Value t153949[] = {X_70812, z_70813}; invoke(t153948, NM(311), SITE(103681), t153949, uint32_t(2)); }); }), ({ const Value t153950 = K_70803; ({ const Value t153951[] = {({ const Value t153952 = get(K_70803, NM(78), SITE(103682)); ({ const Value t153953[] = {X_70812, z_70813}; invoke(t153952, NM(53), SITE(103683), t153953, uint32_t(2)); }); }), z_70813}; invoke(t153950, NM(312), SITE(103684), t153951, uint32_t(2)); }); })})}; invoke(t153946, NM(2), SITE(103685), t153947, uint32_t(1)); }); });
}
} }

(void)f11444(({ const Value t153954 = K_70803; ({ const Value t153955[] = {({ const Value t153956 = K_70803; ({ const Value t153957[] = {({ const Value t153958 = K_70803; ({ const Value t153959[] = {get(L3_70807, NM(13), SITE(103686)), get(L3_70807, NM(289), SITE(103687)), Value(0.7)}; invoke(t153958, NM(249), SITE(103688), t153959, uint32_t(3)); }); }), get(L3_70807, NM(78), SITE(103689)), Value(0.3)}; invoke(t153956, NM(249), SITE(103690), t153957, uint32_t(3)); }); }), Value(0.9)}; invoke(t153954, NM(248), SITE(103691), t153955, uint32_t(2)); }); }), c2_70806, e_70808);
(void)({ Value t153961 = ({ const Value t153960[] = {T5_70805, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2353, undefined, t153960, uint32_t(4)); }); f2712(K_70803, q2_70804, T5_70805, TX(844), t153961, 30.0, made(SHAPE(1770), {Value(1.0), Value(0.1)})); });
return undefined;
}
// bathing 73820
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value K_71365 = c[0]; Value i_71366 = c[1]; Value T5_71367 = c[2]; 
if (!truthy(({ const Value t155749[] = {K_71365, i_71366, Value((-20.0)), Value(20.0)}; call(G.wide2_2373, undefined, t155749, uint32_t(4)); }))) {
return undefined;
}
Value y_71368 = ({ const Value t155750 = K_71365; ({ const Value t155751[] = {Value(G.RIVER2_2381), get(i_71366, NM(133), SITE(104874))}; invoke(t155750, NM(312), SITE(104875), t155751, uint32_t(2)); }); }); Value P15_71369 = ({ const Value t155752[] = {K_71365, get(T5_71367, NM(108), SITE(104876)), y_71368, get(T5_71367, NM(250), SITE(104877)), get(T5_71367, NM(48), SITE(104878))}; call(G.pen4_2081, undefined, t155752, uint32_t(5)); });
Value lit7_71370 = ({ const Value t155753[] = {K_71365, get(i_71366, NM(131), SITE(104879)), Value((-1.0))}; call(G.day10_2335, undefined, t155753, uint32_t(3)); });
(void)({ const Value t155754[] = {K_71365, Value((1.0 - num(lit7_71370))), Value(function(w11547, "", 0, {K_71365, i_71366, T5_71367}, 2))}; call(G.show_2337, undefined, t155754, uint32_t(3)); });
(void)({ const Value t155755[] = {K_71365, lit7_71370, Value(function(w11548, "", 0, {i_71366, K_71365, y_71368, T5_71367, P15_71369}, 2))}; call(G.show_2337, undefined, t155755, uint32_t(3)); });
return undefined;
}
// camping 73846
Value w11549(const Call& c) { Globals& G = *now_; (void)c;     Value K_71376 = c[0]; Value i_71377 = c[1]; Value T5_71378 = c[2]; 
if (truthy(({ const Value t155799[] = {K_71376, i_71377, Value((-14.0)), Value(16.0)}; call(G.wide2_2373, undefined, t155799, uint32_t(4)); }))) {
(void)({ Value t155800 = get(i_71377, NM(77), SITE(104925)); Value t155801 = get(i_71377, NM(133), SITE(104926)); Value t155802 = get(i_71377, NM(131), SITE(104927)); f2723(K_71376, t155800, t155801, t155802, made(SHAPE(1806), {get(T5_71378, NM(255), SITE(104928)), get(T5_71378, NM(48), SITE(104929))})); });
}
return undefined;
}
// r 74564
Value f11584(double n3_71619, Value i_71609) { Globals& G = *now_; 
return ({ const Value t156668[] = {get(i_71609, NM(131), SITE(105485)), Value(n3_71619)}; call(G.hash_228, undefined, t156668, uint32_t(2)); });
}
// grill 75058
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71862 = c[0]; 
const Value t157280 = S37_71862; needObject(t157280); Value P15_71863 = get(t157280, NM(663), SITE(105865)); Value mat5_71864 = get(t157280, NM(255), SITE(105866)); Value K_71865 = get(t157280, NM(1016), SITE(105867));
(void)({ const Value t157281[] = {S37_71862, Value(0.3), ({ const Value t157282 = S37_71862; ({ const Value t157283[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157282, NM(946), SITE(105868), t157283, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157281, uint32_t(3)); });
(void)({ const Value t157284 = P15_71863; ({ const Value t157285[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t157286[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_71864, undefined, t157286, uint32_t(1)); })}; invoke(t157284, NM(107), SITE(105869), t157285, uint32_t(5)); }); });
(void)({ const Value t157287 = P15_71863; ({ const Value t157288[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_71862, NM(254), SITE(105870)), Value(1.3)}; invoke(t157287, NM(261), SITE(105871), t157288, uint32_t(3)); }); });
(void)({ const Value t157289 = S37_71862; ({ const Value t157290[] = {Value(function(w11657, "", 0, {P15_71863, K_71865, S37_71862, mat5_71864}, 2))}; invoke(t157289, NM(1064), SITE(105872), t157290, uint32_t(1)); }); });
(void)f2782(S37_71862, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_71862, NM(219), SITE(105873)), Value(0.03), 1)) {
(void)({ const Value t157291[] = {K_71865, ({ const Value t157292 = P15_71863; ({ const Value t157293[] = {Value(0.0)}; invoke(t157292, NM(108), SITE(105874), t157293, uint32_t(1)); }); }), ({ const Value t157294 = P15_71863; ({ const Value t157295[] = {Value(0.9)}; invoke(t157294, NM(256), SITE(105875), t157295, uint32_t(1)); }); }), Value((3.6 * num(get(S37_71862, NM(250), SITE(105876))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_71862, NM(219), SITE(105877)))))}; call(G.glow2_2082, undefined, t157291, uint32_t(6)); });
}
(void)({ const Value t157296 = S37_71862; ({ const Value t157297[] = {Value((-1.5)), made(SHAPE(1813), {Value(0.2), TX(666), Value(1.0), Value(1.0)})}; invoke(t157296, NM(151), SITE(105878), t157297, uint32_t(2)); }); });
(void)({ const Value t157298[] = {S37_71862, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2408, undefined, t157298, uint32_t(2)); });
(void)({ const Value t157299 = S37_71862; ({ const Value t157300[] = {Value(0.3), Value(1.9)}; invoke(t157299, NM(1572), SITE(105879), t157300, uint32_t(2)); }); });
return undefined;
}
// lanterns 75187
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71917 = c[0]; 
const Value t157471 = S37_71917; needObject(t157471); Value P15_71918 = get(t157471, NM(663), SITE(105964)); Value mat5_71919 = get(t157471, NM(255), SITE(105965)); Value K_71920 = get(t157471, NM(1016), SITE(105966));
(void)({ const Value t157472 = P15_71918; ({ const Value t157473[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_71917, NM(651), SITE(105967)), get(S37_71917, NM(573), SITE(105968))}; invoke(t157472, NM(261), SITE(105969), t157473, uint32_t(3)); }); });
{ double e_71921 = 0.0;
for (; (e_71921 < 5.0); (e_71921 = (e_71921 + 1.0))) {
{
double x_71922 = ((-1.5) + (e_71921 * 0.76)); double h4_71923 = (1.9 - (0.28 * double(i32(e_71921) & i32(1.0)))); Value q2_71924 = ({ Value t157475 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t157475, Jmod(e_71921, 3.0)); });
(void)({ const Value t157476 = P15_71918; ({ const Value t157477[] = {listed({listed({listed({Value(x_71922), Value(2.35)}), listed({Value(x_71922), Value((h4_71923 + 0.26))})})}), get(S37_71917, NM(254), SITE(105970)), Value(0.8)}; invoke(t157476, NM(261), SITE(105971), t157477, uint32_t(3)); }); });
(void)({ const Value t157478 = P15_71918; ({ const Value t157479[] = {listed({listed({Value((x_71922 - 0.09)), Value((h4_71923 - 0.3))}), listed({Value((x_71922 - 0.2)), Value(h4_71923)}), listed({Value((x_71922 - 0.1)), Value((h4_71923 + 0.26))}), listed({Value((x_71922 + 0.1)), Value((h4_71923 + 0.26))}), listed({Value((x_71922 + 0.2)), Value(h4_71923)}), listed({Value((x_71922 + 0.09)), Value((h4_71923 - 0.3))})}), ({ const Value t157480 = K_71920; ({ const Value t157481[] = {({ const Value t157482 = K_71920; ({ const Value t157483[] = {({ const Value t157484 = get(K_71920, NM(186), SITE(105972)); ({ const Value t157485[] = {q2_71924}; invoke(t157484, NM(282), SITE(105973), t157485, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t157486 = (0.8 * num(get(S37_71917, NM(219), SITE(105974)))); (t157486 * num(get(S37_71917, NM(951), SITE(105975)))); }))}; invoke(t157482, NM(249), SITE(105976), t157483, uint32_t(3)); }); })}; invoke(t157480, NM(248), SITE(105977), t157481, uint32_t(1)); }); })}; invoke(t157478, NM(260), SITE(105978), t157479, uint32_t(2)); }); });
if (less(get(S37_71917, NM(219), SITE(105979)), Value(0.03), 1)) {
(void)({ const Value t157487[] = {K_71920, ({ const Value t157488 = P15_71918; ({ const Value t157489[] = {Value(x_71922)}; invoke(t157488, NM(108), SITE(105980), t157489, uint32_t(1)); }); }), ({ const Value t157490 = P15_71918; ({ const Value t157491[] = {Value(h4_71923)}; invoke(t157490, NM(256), SITE(105981), t157491, uint32_t(1)); }); }), Value((1.3 * num(get(S37_71917, NM(250), SITE(105982))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t157492 = (0.34 * num(get(S37_71917, NM(219), SITE(105983)))); (t157492 * num(get(S37_71917, NM(951), SITE(105984)))); }))}; call(G.glow2_2082, undefined, t157487, uint32_t(6)); });
}
}
} }
(void)({ const Value t157493 = S37_71917; ({ const Value t157494[] = {Value(function(w11674, "", 0, {P15_71918, mat5_71919, S37_71917}, 2))}; invoke(t157493, NM(1064), SITE(105985), t157494, uint32_t(1)); }); });
(void)({ const Value t157495[] = {S37_71917, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2398, undefined, t157495, uint32_t(4)); });
(void)({ const Value t157496[] = {S37_71917, Value(2.5)}; call(G.seller_2407, undefined, t157496, uint32_t(2)); });
(void)({ const Value t157497[] = {S37_71917, listed({Value((-0.6))})}; call(G.buyers_2408, undefined, t157497, uint32_t(2)); });
return undefined;
}
// function 75732
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_72266 = c.fn->held_()[0];  Value s2_72267 = c[0]; 
Value g_72268 = ({ const Value t158150[] = {s2_72267}; call(f3_72266, undefined, t158150, uint32_t(1)); });
(void)(G.FINE2_2441 = 0.0);
(void)({ const Value t158152 = ({ const Value t158151[] = {s2_72267}; call(f3_72266, undefined, t158151, uint32_t(1)); }); set(g_72268, NM(580), t158152, SITE(106296)); t158152; });
(void)(G.FINE2_2441 = 1.0);
return g_72268;
}
// planters 77379
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_73042 = c[0]; Value q2_73043 = c[1]; Value T5_73044 = c[2]; 
Value k_73045 = element(f2805(({ const Value t160505[] = {K_73042}; call(G.dayOf_2427, undefined, t160505, uint32_t(1)); }), undefined), 0.0); bool gold2_73046 = (equal(k_73045, TX(2032)) || equal(k_73045, TX(2033))); double n3_73047 = (4.0 + double(i32((num(({ const Value t160506 = T5_73044; ({ const Value t160507[] = {Value(1.0)}; invoke(t160506, NM(152), SITE(107843), t160507, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_73048 = 0.0;
for (; (j_73048 < n3_73047); (j_73048 = (j_73048 + 1.0))) {
{
Value X_73049 = ({ Value t160512 = ({ Value t160509 = get(q2_73043, NM(77), SITE(107844)); add(t160509, Value(((j_73048 - (n3_73047 / 2.0)) * 2.4))); }); add(t160512, Value((0.5 * num(({ const Value t160510 = T5_73044; ({ const Value t160511[] = {Value((3.0 + j_73048))}; invoke(t160510, NM(152), SITE(107845), t160511, uint32_t(1)); }); }))))); }); bool up6_73050 = (std::sin(({ double t160513 = (num(get(K_73042, NM(148), SITE(107846))) * 0.21); (t160513 + (j_73048 * 1.9)); })) > 0.82);
(void)({ const Value t160514[] = {K_73042, X_73049, ({ Value t160515 = get(q2_73043, NM(133), SITE(107847)); add(t160515, Value(double(i32(j_73048) & i32(1.0)))); }), Value(({ double t160516 = (num(get(q2_73043, NM(135), SITE(107848))) * 3.0); (t160516 + j_73048); })), made(SHAPE(1697), {(up6_73050 ? TX(65) : TX(666)), Value((truthy(Jmod(j_73048, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2477, undefined, t160514, uint32_t(5)); });
const Value t160518 = listOf(({ const Value t160517[] = {K_73042, add(X_73049, Value(0.9)), get(q2_73043, NM(133), SITE(107849))}; call(G.foot4_2475, undefined, t160517, uint32_t(3)); })); Value x_73051 = element(t160518, 0.0); Value y_73052 = element(t160518, 1.0); Value m3_73053 = element(t160518, 2.0); Value P15_73054 = ({ const Value t160519[] = {K_73042, x_73051, y_73052, m3_73053, get(T5_73044, NM(254), SITE(107850))}; call(G.pen5_2429, undefined, t160519, uint32_t(5)); });
if ((less(m3_73053, Value(3.0), 1) && (Jmod(j_73048, 2.0) == 0.0))) {
(void)({ const Value t160520 = P15_73054; ({ const Value t160521[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t160522 = T5_73044; ({ const Value t160523[] = {(gold2_73046 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t160522, NM(176), SITE(107851), t160523, uint32_t(1)); }); })}; invoke(t160520, NM(260), SITE(107852), t160521, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// shade 77966
Value w11876(const Call& c) { (void)c;      
return undefined;
}
// ash 78130
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value X_73396 = c[0]; Value z_73397 = c[1]; Value base10_73398 = c[2]; Value k_73399 = c[3]; Value sd_73400 = c[4]; 
double n3_73401 = ({ double t161451 = (num(({ const Value t161449[] = {sd_73400, k_73399, Value((num(X_73396) / ((num(z_73397) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t161449, uint32_t(3)); })) * 0.6); (t161451 + (num(({ const Value t161450[] = {sd_73400, add(k_73399, Value(40.0)), Value((num(X_73396) / ((num(z_73397) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t161450, uint32_t(3)); })) * 0.3)); }); double off3_73402 = Jmax(0.0, (num(z_73397) - 60.0)); Value farm2_73403 = ({ const Value t161452[] = {({ const Value t161453[] = {sd_73400, Value(611.0), Value((num(X_73396) / 4200.0))}; call(G.noise_229, undefined, t161453, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t161452, uint32_t(3)); }); double r_73404 = (1.05 - Jhypot(num(({ const Value t161454[] = {sd_73400, add(k_73399, Value(100.0)), Value((num(X_73396) / ((num(z_73397) * 0.3) + 500.0)))}; call(G.noise_229, undefined, t161454, uint32_t(3)); })), 0.2));
double h4_73405 = ({ double t161456 = (num(base10_73398) - (less(z_73397, Value(60.0), 0) ? 0.5 : 1.0)); (t161456 + (less(z_73397, Value(60.0), 0) ? 0.0 : ({ double t161455 = (((num(farm2_73403) * Jmin(off3_73402, 1500.0)) * 0.15) * ((0.5 + (r_73404 * r_73404)) + (0.5 * n3_73401))); (t161455 + ((((1.0 - num(farm2_73403)) * Jmin(off3_73402, 600.0)) * 0.006) * (1.0 + (3.0 * n3_73401)))); }))); });
if (less(z_73397, Value(2500.0), 1)) {
{
(void)(h4_73405 = ({ double t161457 = h4_73405; (t161457 + ((((less(z_73397, Value(12000.0), 1) ? 420.0 : 120.0) * r_73404) * r_73404) * (0.5 + (0.5 * n3_73401)))); }));
for (Walk t161458(({ const Value t161460[] = {sd_73400, X_73396}; call(G.cones_2514, undefined, t161460, uint32_t(2)); })); t161458.next();) { const Value t161459 = listOf(t161458.now()); Value cx_73406 = element(t161459, 0.0); Value H6_73407 = element(t161459, 1.0);
(void)(h4_73405 = ({ double t161463 = h4_73405; Jmax(t161463, num(add(base10_73398, ({ const Value t161461[] = {Value(({ double t161462 = (num(X_73396) - num(cx_73406)); Jhypot(t161462, (num(z_73397) - G.PEAK2_2513)); })), H6_73407, Value(n3_73401)}; call(G.coneAt_2515, undefined, t161461, uint32_t(3)); })))); }));
}
}
}
return Value(h4_73405);
}
// grapepickers 81081
Value w12093(const Call& c) { Globals& G = *now_; (void)c;     Value K_74911 = c[0]; Value q2_74912 = c[1]; Value T5_74913 = c[2]; 
Value f3_74914 = get(T5_74913, NM(176), SITE(111109));
{ double j_74916 = 0.0;
for (; (j_74916 < 4.0); (j_74916 = (j_74916 + 1.0))) {
(void)({ const Value t165869 = K_74911; ({ const Value t165870[] = {Value(({ double t165871 = (num(get(q2_74912, NM(77), SITE(111110))) - 6.0); (t165871 + (j_74916 * 3.2)); })), ({ Value t165872 = get(q2_74912, NM(133), SITE(111111)); add(t165872, Value(double(i32(j_74916) & i32(1.0)))); }), ({ Obj* t165873 = object(5); copyInto(t165873, ({ const Value t165874 = K_74911; ({ const Value t165875[] = {({ Value t165876 = get(q2_74912, NM(135), SITE(111112)); add(t165876, Value(j_74916)); })}; invoke(t165874, NM(368), SITE(111113), t165875, uint32_t(1)); }); })); t165873->put(NM(138), TX(666)); t165873->put(NM(139), Value((truthy(double(i32(j_74916) & i32(1.0))) ? (-1.0) : 1.0))); t165873->put(NM(98), Value(1.0)); t165873->put(NM(99), ({ Value t165877 = listed({TX(8077), TX(8047), TX(8191)}); element(t165877, Jmod(j_74916, 3.0)); })); Value{t165873}; })}; invoke(t165869, NM(151), SITE(111114), t165870, uint32_t(3)); }); });
} }
Value P15_74915 = ({ const Value t165878[] = {K_74911, get(T5_74913, NM(7), SITE(111115)), get(T5_74913, NM(8), SITE(111116)), get(T5_74913, NM(250), SITE(111117)), get(T5_74913, NM(254), SITE(111118))}; call(G.pen5_2429, undefined, t165878, uint32_t(5)); });
{ double e_74917 = 0.0;
for (; (e_74917 < 5.0); (e_74917 = (e_74917 + 1.0))) {
{
(void)({ const Value t165880 = P15_74915; ({ const Value t165881[] = {Value((4.6 + (Jmod(e_74917, 3.0) * 0.72))), Value((double(i32((e_74917 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t165882[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_74914, undefined, t165882, uint32_t(1)); })}; invoke(t165880, NM(107), SITE(111119), t165881, uint32_t(5)); }); });
(void)({ const Value t165883 = P15_74915; ({ const Value t165884[] = {({ const Value t165885[] = {Value(double(i32(num(({ Value t165886 = get(q2_74912, NM(135), SITE(111120)); add(t165886, Value(e_74917)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_74917, 3.0) * 0.72))), Value(((double(i32((e_74917 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t165885, uint32_t(7)); }), ({ const Value t165887[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_74914, undefined, t165887, uint32_t(1)); }), Value(false)}; invoke(t165883, NM(260), SITE(111121), t165884, uint32_t(3)); }); });
}
} }
(void)({ const Value t165888 = K_74911; ({ const Value t165889[] = {made(SHAPE(460), {TX(1848), add(get(q2_74912, NM(77), SITE(111122)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8192), Value(0.0), Value(1.0), Value(true)}), get(q2_74912, NM(133), SITE(111123)), Value(function(w12094, "", 1, {q2_74912, K_74911}, 2))}; invoke(t165888, NM(1501), SITE(111124), t165889, uint32_t(3)); }); });
return undefined;
}
// species 82418
Value w12180(const Call& c) { (void)c;     Value r_75244 = c[0]; 
return (less(r_75244, Value(0.66), 0) ? listed({TX(2090), Value(8.0), Value(16.0)}) : (less(r_75244, Value(0.8), 0) ? listed({TX(2028), Value(7.0), Value(12.0)}) : (less(r_75244, Value(0.92), 0) ? listed({TX(8207), Value(2.4), Value(4.2)}) : listed({TX(92), Value(1.0), Value(2.4)}))));
}
// fish 82705
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75298 = c[0]; 
const Value t166639 = S37_75298; needObject(t166639); Value P15_75299 = get(t166639, NM(663), SITE(111561)); Value mat5_75300 = get(t166639, NM(255), SITE(111562)); Value K_75301 = get(t166639, NM(1016), SITE(111563));
if (less(({ const Value t166640 = S37_75298; ({ const Value t166641[] = {Value(1.0)}; invoke(t166640, NM(152), SITE(111564), t166641, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t166642[] = {S37_75298, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6627, undefined, t166642, uint32_t(5)); });
}
(void)({ const Value t166643 = S37_75298; ({ const Value t166644[] = {Value(function(w12202, "", 0, {P15_75299, mat5_75300, S37_75298, K_75301}, 2))}; invoke(t166643, NM(1064), SITE(111565), t166644, uint32_t(1)); }); });
(void)({ const Value t166645[] = {S37_75298, Value(0.1)}; call(G.seller2_2610, undefined, t166645, uint32_t(2)); });
(void)({ const Value t166646[] = {S37_75298, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2611, undefined, t166646, uint32_t(2)); });
(void)({ const Value t166647 = S37_75298; ({ const Value t166648[] = {Value(0.0), Value(1.85)}; invoke(t166647, NM(1572), SITE(111566), t166648, uint32_t(2)); }); });
return undefined;
}
// function 83163
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value e_75595 = c[0]; 
return ({ const Value t167366 = ({ const Value t167365[] = {e_75595}; call(G.day12_2635, undefined, t167365, uint32_t(1)); }); !truthy(t167366) ? t167366 : Value(less(get(get(e_75595, NM(145), SITE(111937)), NM(508), SITE(111938)), Value(0.1), 0)); });
}
// cathedral 87397
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_77357 = c[0]; Value i_77358 = c[1]; Value T5_77359 = c[2]; 
Value P15_77360 = ({ const Value t172405[] = {K_77357, i_77358, T5_77359}; call(G.PT3_2738, undefined, t172405, uint32_t(3)); }); Value mat5_77361 = ({ const Value t172406[] = {K_77357}; call(G.near6_2426, undefined, t172406, uint32_t(1)); }); Value wall5_77362 = ({ const Value t172407[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_77361, undefined, t172407, uint32_t(1)); }); Value dk_77363 = ({ const Value t172408[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_77361, undefined, t172408, uint32_t(1)); }); Value tile_77364 = ({ const Value t172409[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77361, undefined, t172409, uint32_t(1)); });
(void)({ const Value t172410 = P15_77360; ({ const Value t172411[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall5_77362}; invoke(t172410, NM(107), SITE(114981), t172411, uint32_t(5)); }); });
(void)({ const Value t172412 = P15_77360; ({ const Value t172413[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall5_77362}; invoke(t172412, NM(260), SITE(114982), t172413, uint32_t(2)); }); });
for (Walk t172414(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t172414.next();) { const Value t172415 = listOf(t172414.now()); Value x_77365 = element(t172415, 0.0); Value y_77366 = element(t172415, 1.0); Value r_77367 = element(t172415, 2.0);
{
(void)({ const Value t172416 = P15_77360; ({ const Value t172417[] = {listed({listed({Value((num(x_77365) - num(r_77367))), y_77366}), listed({Value((num(x_77365) - num(r_77367))), add(y_77366, Value(1.2))}), listed({x_77365, add(y_77366, Value(2.3)), add(x_77365, r_77367), add(y_77366, Value(1.2))}), listed({add(x_77365, r_77367), y_77366})}), dk_77363}; invoke(t172416, NM(501), SITE(114983), t172417, uint32_t(2)); }); });
(void)({ const Value t172418 = P15_77360; ({ const Value t172419[] = {listed({listed({Value((num(x_77365) - 0.45)), add(y_77366, Value(0.3))}), listed({Value((num(x_77365) - 0.3)), add(y_77366, Value(1.2)), x_77365, add(y_77366, Value(1.3))}), listed({add(x_77365, Value(0.3)), add(y_77366, Value(1.2)), add(x_77365, Value(0.45)), add(y_77366, Value(0.3))})}), ({ const Value t172420[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_77361, undefined, t172420, uint32_t(1)); })}; invoke(t172418, NM(501), SITE(114984), t172419, uint32_t(2)); }); });
}
}
(void)({ const Value t172421 = P15_77360; ({ const Value t172422[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t172423[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_77361, undefined, t172423, uint32_t(1)); }), Value(1.6)}; invoke(t172421, NM(261), SITE(114985), t172422, uint32_t(3)); }); });
(void)({ const Value t172424 = P15_77360; ({ const Value t172425[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t172426[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_77361, undefined, t172426, uint32_t(1)); })}; invoke(t172424, NM(107), SITE(114986), t172425, uint32_t(5)); }); });
(void)({ const Value t172427 = P15_77360; ({ const Value t172428[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172429[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_77361, undefined, t172429, uint32_t(1)); })}; invoke(t172427, NM(501), SITE(114987), t172428, uint32_t(2)); }); });
(void)({ const Value t172430 = P15_77360; ({ const Value t172431[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t172432[] = {K_77357, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2428, undefined, t172432, uint32_t(3)); })}; invoke(t172430, NM(246), SITE(114988), t172431, uint32_t(4)); }); });
(void)({ const Value t172433 = P15_77360; ({ const Value t172434[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall5_77362}; invoke(t172433, NM(107), SITE(114989), t172434, uint32_t(5)); }); });
(void)({ const Value t172435 = P15_77360; ({ const Value t172436[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_77364}; invoke(t172435, NM(260), SITE(114990), t172436, uint32_t(2)); }); });
for (Walk t172437(listed({Value(11.4), Value(15.0), Value(18.6)})); t172437.next();) { Value x_77368 = t172437.now();
(void)({ const Value t172438 = P15_77360; ({ const Value t172439[] = {listed({listed({Value((num(x_77368) - 0.8)), Value(2.0)}), listed({Value((num(x_77368) - 0.8)), Value(4.6)}), listed({x_77368, Value(6.0), add(x_77368, Value(0.8)), Value(4.6)}), listed({add(x_77368, Value(0.8)), Value(2.0)})}), ({ const Value t172440[] = {K_77357, Value((num(x_77368) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2428, undefined, t172440, uint32_t(3)); })}; invoke(t172438, NM(501), SITE(114991), t172439, uint32_t(2)); }); });
}
(void)({ const Value t172441[] = {K_77357, P15_77360, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172441, uint32_t(6)); });
if (less(get(get(K_77357, NM(186), SITE(114992)), NM(218), SITE(114993)), Value(0.01), 1)) {
(void)({ const Value t172442[] = {K_77357, ({ const Value t172443 = P15_77360; ({ const Value t172444[] = {Value(0.0)}; invoke(t172443, NM(108), SITE(114994), t172444, uint32_t(1)); }); }), ({ const Value t172445 = P15_77360; ({ const Value t172446[] = {Value(8.0)}; invoke(t172445, NM(256), SITE(114995), t172446, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77360, NM(250), SITE(114996))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_77357, NM(186), SITE(114997)), NM(218), SITE(114998)))))}; call(G.glow3_2430, undefined, t172442, uint32_t(6)); });
}
(void)({ Value t172448 = get(i_77358, NM(131), SITE(114999)); f3015(K_77357, P15_77360, Value((-13.0)), Value(9.0), t172448, ({ const Value t172447[] = {G.LEAF2_2733}; call(mat5_77361, undefined, t172447, uint32_t(1)); }), TX(2101)); });
return undefined;
}
// tubers 88226
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_77959 = c[0]; Value q2_77960 = c[1]; Value T5_77961 = c[2]; 
Value f3_77962 = get(T5_77961, NM(176), SITE(116018)); const Value t174379 = listOf(({ const Value t174378[] = {K_77959, T5_77961, Value(0.5), Value(30.0)}; call(G.pace3_2780, undefined, t174378, uint32_t(4)); })); Value u_77963 = element(t174379, 0.0); Value a2_77964 = element(t174379, 1.0);
(void)({ const Value t174380[] = {K_77959, a2_77964, Value(function(w12656, "", 0, {q2_77960, u_77963, K_77959, T5_77961, f3_77962}, 2))}; call(G.faded2_2781, undefined, t174380, uint32_t(3)); });
return undefined;
}
// species 89294
Value w12755(const Call& c) { (void)c;     Value r_78374 = c[0]; 
return (less(r_78374, Value(0.5), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : (less(r_78374, Value(0.8), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(10.0)})));
}
// garden 90759
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78944 = c[0]; Value w_78945 = c[1]; Value h4_78946 = c[2]; Value sd_78947 = c[3]; 
double W9_78949 = (7.6 + (num(f12896(Value(1.0), sd_78947)) * 1.6)); double x_78950 = ((-6.6) + (num(f12896(Value(2.0), sd_78947)) * 1.2)); double H6_78951 = (less(h4_78946, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_78952 = ({ Value t176339 = G.PLASTER3_2907; element(t176339, std::floor((6.0 * num(f12896(Value(3.0), sd_78947))))); }); Value roof5_78953 = (less(f12896(Value(4.0), sd_78947), Value(0.4), 0) ? null : ({ Value t176340 = G.ROOFS4_2908; element(t176340, std::floor((4.0 * num(f12896(Value(5.0), sd_78947))))); }));
(void)({ const Value t176341 = B13_78944; ({ const Value t176342[] = {Value(x_78950), Value(0.0), Value(W9_78949), Value(H6_78951), wall5_78952}; invoke(t176341, NM(107), SITE(117170), t176342, uint32_t(5)); }); });
(void)({ const Value t176343[] = {B13_78944, Value((x_78950 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2877, Value(less(f12896(Value(6.0), sd_78947), Value(0.8), 0))}; call(G.win2_2904, undefined, t176343, uint32_t(7)); });
(void)({ const Value t176344[] = {B13_78944, Value((x_78950 + 3.0)), Value(1.0), Value(2.1), ({ Value t176345 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t176345, std::floor((3.0 * num(f12896(Value(7.0), sd_78947))))); })}; call(G.door2_2905, undefined, t176344, uint32_t(5)); });
(void)({ const Value t176346[] = {B13_78944, Value((x_78950 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2877, Value(less(f12896(Value(8.0), sd_78947), Value(0.7), 0))}; call(G.win2_2904, undefined, t176346, uint32_t(7)); });
if ((H6_78951 > 4.0)) {
for (Walk t176347(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t176347.next();) { const Value t176348 = listOf(t176347.now()); Value e_78957 = element(t176348, 0.0); Value k_78958 = element(t176348, 1.0);
(void)({ const Value t176349[] = {B13_78944, add(Value(x_78950), e_78957), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2877, Value(less(f12896(k_78958, sd_78947), Value(0.6), 0))}; call(G.win2_2904, undefined, t176349, uint32_t(7)); });
}
}
if (truthy(roof5_78953)) {
{
(void)({ const Value t176350[] = {B13_78944, listed({listed({Value((x_78950 - 0.5)), Value(H6_78951)}), listed({Value((x_78950 + (W9_78949 * 0.2))), Value((H6_78951 + 2.4))}), listed({Value((x_78950 + (W9_78949 * 0.8))), Value((H6_78951 + 2.4))}), listed({Value(((x_78950 + W9_78949) + 0.5)), Value(H6_78951)})}), roof5_78953}; call(G.tiles2_2906, undefined, t176350, uint32_t(3)); });
(void)({ const Value t176351[] = {B13_78944, Value((x_78950 + (W9_78949 * 0.42))), Value((H6_78951 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2877, Value(less(f12896(Value(12.0), sd_78947), Value(0.5), 0))}; call(G.win2_2904, undefined, t176351, uint32_t(7)); });
}
} else {
{
(void)({ const Value t176352 = B13_78944; ({ const Value t176353[] = {Value((x_78950 - 0.3)), Value(H6_78951), Value((W9_78949 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t176352, NM(107), SITE(117171), t176353, uint32_t(5)); }); });
(void)({ const Value t176354 = B13_78944; ({ const Value t176355[] = {Value((x_78950 - 0.2)), Value((H6_78951 + 0.3)), Value((W9_78949 + 0.4)), Value(1.0), sd_78947, Value(1.0)}; invoke(t176354, NM(71), SITE(117172), t176355, uint32_t(6)); }); });
}
}
double gx_78954 = ((x_78950 + W9_78949) + 0.7); double gw_78955 = (6.9 - gx_78954);
if ((gw_78955 > 3.0)) {
{
if (less(f12896(Value(13.0), sd_78947), Value(0.5), 0)) {
{
(void)({ const Value t176356 = B13_78944; ({ const Value t176357[] = {listed({listed({Value(gx_78954), Value(0.0)}), listed({Value(gx_78954), Value(1.7)}), listed({Value((gx_78954 + (gw_78955 / 2.0))), Value(2.6)}), listed({Value((gx_78954 + gw_78955)), Value(1.7)}), listed({Value((gx_78954 + gw_78955)), Value(0.0)})}), ({ const Value t176358 = B13_78944; ({ const Value t176359[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t176358, NM(126), SITE(117173), t176359, uint32_t(3)); }); }), Value(0.7)}; invoke(t176356, NM(260), SITE(117174), t176357, uint32_t(3)); }); });
(void)({ const Value t176360 = B13_78944; ({ const Value t176361[] = {Value((gx_78954 + 0.2)), Value(0.1), Value((gw_78955 - 0.4)), Value(0.9), add(sd_78947, Value(2.0)), Value(1.0)}; invoke(t176360, NM(71), SITE(117175), t176361, uint32_t(6)); }); });
{ double e_78959 = (gx_78954 + 0.9);
for (; (e_78959 < (gx_78954 + gw_78955)); (void)(e_78959 = (e_78959 + 0.9))) {
(void)({ const Value t176363 = B13_78944; ({ const Value t176364[] = {listed({listed({Value(e_78959), Value(0.0)}), listed({Value(e_78959), Value(2.1)})}), G.WHITE18_2897, Value(0.05), Value(0.8)}; invoke(t176363, NM(48), SITE(117176), t176364, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t176365 = B13_78944; ({ const Value t176366[] = {listed({listed({Value((gx_78954 + (gw_78955 / 2.0))), Value(0.0)}), listed({Value((gx_78954 + (gw_78955 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t176365, NM(48), SITE(117177), t176366, uint32_t(3)); }); });
for (Walk t176367(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t176367.next();) { const Value t176368 = listOf(t176367.now()); Value a2_78960 = element(t176368, 0.0); Value b_78961 = element(t176368, 1.0); Value q2_78962 = element(t176368, 2.0);
(void)({ const Value t176369 = B13_78944; ({ const Value t176370[] = {add(Value((gx_78954 + (gw_78955 / 2.0))), a2_78960), b_78961, q2_78962, ({ Value t176371 = G.LEAFS_2883; element(t176371, double(i32(num(add(sd_78947, Value(less(a2_78960, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t176369, NM(246), SITE(117178), t176370, uint32_t(4)); }); });
}
{ double i_78963 = 0.0;
for (; (i_78963 < 12.0); (i_78963 = (i_78963 + 1.0))) {
(void)({ const Value t176373 = B13_78944; ({ const Value t176374[] = {Value(((gx_78954 + (gw_78955 / 2.0)) + (1.5 * ((num(f12896(Value((20.0 + i_78963)), sd_78947)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f12896(Value((40.0 + i_78963)), sd_78947))))), Value(0.13), (less(f12896(Value(14.0), sd_78947), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t176373, NM(246), SITE(117179), t176374, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t176375 = B13_78944; ({ const Value t176376[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_78947, Value(5.0)), Value(1.3)}; invoke(t176375, NM(71), SITE(117180), t176376, uint32_t(6)); }); });
{ double e_78964 = (x_78950 + 2.6);
for (; (e_78964 < (x_78950 + 4.4)); (void)(e_78964 = (e_78964 + 0.26))) {
(void)({ const Value t176378 = B13_78944; ({ const Value t176379[] = {Value(e_78964), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t176378, NM(107), SITE(117181), t176379, uint32_t(6)); }); });
} }
return undefined;
}
// bed 90953
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79067 = c[0]; Value w_79068 = c[1]; Value h4_79069 = c[2]; Value sd_79070 = c[3]; 
(void)({ const Value t176632 = B13_79067; ({ const Value t176633[] = {Value(((-num(w_79068)) / 2.0)), Value(0.0), w_79068, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t176632, NM(107), SITE(117274), t176633, uint32_t(5)); }); });
{ double i_79071 = 0.0;
for (; ({ double t176635 = i_79071; (t176635 < ((num(w_79068) / 0.5) - 0.5)); }); (i_79071 = (i_79071 + 1.0))) {
{
double x_79072 = ({ double t176636 = (((-num(w_79068)) / 2.0) + 0.3); (t176636 + (i_79071 * 0.5)); }); double k_79073 = Jmod(num(sd_79070), 4.0);
if ((k_79073 == 0.0)) {
{
(void)({ const Value t176637 = B13_79067; ({ const Value t176638[] = {Value(x_79072), Value(0.44), Value(0.2), element(G.LEAFS_2883, 1.0)}; invoke(t176637, NM(246), SITE(117275), t176638, uint32_t(4)); }); });
(void)({ const Value t176639 = B13_79067; ({ const Value t176640[] = {Value(x_79072), Value(0.5), Value(0.12), element(G.LEAFS_2883, 3.0)}; invoke(t176639, NM(246), SITE(117276), t176640, uint32_t(4)); }); });
}
} else {
if ((k_79073 == 1.0)) {
{
(void)({ const Value t176641 = B13_79067; ({ const Value t176642[] = {listed({listed({Value(x_79072), Value(0.3)}), listed({Value(x_79072), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t176641, NM(48), SITE(117277), t176642, uint32_t(3)); }); });
(void)({ const Value t176643 = B13_79067; ({ const Value t176644[] = {Value((x_79072 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_79070, Value(i_79071)), Value(1.0)}; invoke(t176643, NM(71), SITE(117278), t176644, uint32_t(6)); }); });
(void)({ const Value t176645 = B13_79067; ({ const Value t176646[] = {Value((x_79072 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t176645, NM(246), SITE(117279), t176646, uint32_t(4)); }); });
(void)({ const Value t176647 = B13_79067; ({ const Value t176648[] = {Value((x_79072 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t176647, NM(246), SITE(117280), t176648, uint32_t(4)); }); });
}
} else {
if ((k_79073 == 2.0)) {
{
(void)({ const Value t176649 = B13_79067; ({ const Value t176650[] = {listed({listed({Value(x_79072), Value(0.3)}), listed({Value((x_79072 - 0.12)), Value(0.75)})}), element(G.LEAFS_2883, 3.0), Value(0.06)}; invoke(t176649, NM(48), SITE(117281), t176650, uint32_t(3)); }); });
(void)({ const Value t176651 = B13_79067; ({ const Value t176652[] = {listed({listed({Value(x_79072), Value(0.3)}), listed({Value((x_79072 + 0.12)), Value(0.8)})}), element(G.LEAFS_2883, 3.0), Value(0.06)}; invoke(t176651, NM(48), SITE(117282), t176652, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176653 = B13_79067; ({ const Value t176654[] = {Value(x_79072), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t176653, NM(246), SITE(117283), t176654, uint32_t(4)); }); });
(void)({ const Value t176655 = B13_79067; ({ const Value t176656[] = {Value((x_79072 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2883, 0.0)}; invoke(t176655, NM(246), SITE(117284), t176656, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// slide 91178
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79196 = c[0]; 
(void)({ const Value t176977 = E2_79196; ({ const Value t176978[] = {TX(684), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t176977, NM(466), SITE(117449), t176978, uint32_t(5)); }); });
if (truthy(({ const bool t176979 = less(get(E2_79196, NM(950), SITE(117450)), Value(0.3), 1); !t176979 ? Value(t176979) : get(E2_79196, NM(278), SITE(117451)); }))) {
{
double u_79197 = Jmod(num(({ double t176982 = (num(get(E2_79196, NM(147), SITE(117452))) / 6.0); add(Value(t176982), ({ const Value t176980 = E2_79196; ({ const Value t176981[] = {Value(4.0)}; invoke(t176980, NM(152), SITE(117453), t176981, uint32_t(1)); }); })); })), 1.0);
if ((u_79197 < 0.45)) {
{
double q2_79198 = Jpow(num(({ const Value t176983[] = {Value(u_79197), Value(0.0), Value(0.45)}; call(G.ease_227, undefined, t176983, uint32_t(3)); })), 1.3);
(void)({ const Value t176984[] = {E2_79196, Value(1.0), ({ const Value t176985[] = {Value((-1.0)), Value(3.1), Value(q2_79198)}; call(G.mix3_225, undefined, t176985, uint32_t(3)); }), made(SHAPE(1893), {TX(921), Value(1.0), ({ const Value t176986[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_79198 * 1.12)))}; call(G.mix3_225, undefined, t176986, uint32_t(3)); })})}; call(G.kid2_2923, undefined, t176984, uint32_t(4)); });
}
} else {
if ((u_79197 < 0.7)) {
(void)({ const Value t176987[] = {E2_79196, Value(1.0), Value(3.6), made(SHAPE(4), {TX(836), Value((-1.0))})}; call(G.kid2_2923, undefined, t176987, uint32_t(4)); });
}
}
(void)({ const Value t176988[] = {E2_79196, Value(2.0), Value((-1.6)), made(SHAPE(1893), {TX(835), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_79197 - 0.5)))))})}; call(G.kid2_2923, undefined, t176988, uint32_t(4)); });
}
}
return undefined;
}
// painter 91230
Value w12951(const Call& c) { (void)c;     Value E2_79217 = c[0]; 
if ((less(get(E2_79217, NM(950), SITE(117507)), Value(0.35), 0) || !truthy(get(E2_79217, NM(278), SITE(117508))))) {
return undefined;
}
(void)({ const Value t177051 = E2_79217; ({ const Value t177052[] = {TX(8603), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t177051, NM(466), SITE(117509), t177052, uint32_t(5)); }); });
(void)({ const Value t177053 = E2_79217; ({ const Value t177054[] = {Value(1.0), Value((-0.95)), made(SHAPE(1897), {TX(977), Value(1.0), Value(2.0), TX(8604), Value(0.0)})}; invoke(t177053, NM(936), SITE(117510), t177054, uint32_t(3)); }); });
if (less(({ const Value t177055 = E2_79217; ({ const Value t177056[] = {Value(4.0)}; invoke(t177055, NM(152), SITE(117511), t177056, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t177057 = E2_79217; ({ const Value t177058[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(807), Value(1.0)})}; invoke(t177057, NM(936), SITE(117512), t177058, uint32_t(3)); }); });
}
return undefined;
}
// ground 91583
Value w12991(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79361 = c.fn->held_()[0]; const Value h4_79362 = c.fn->held_()[1];  Value X_79366 = c[0]; 
return Value((num(({ const Value t177371 = w_79361; ({ const Value t177372[] = {({ const Value t177373[] = {X_79366, get(h4_79362, NM(120), SITE(117740)), get(h4_79362, NM(121), SITE(117741))}; call(G.clamp4_224, undefined, t177373, uint32_t(3)); })}; invoke(t177371, NM(40), SITE(117742), t177372, uint32_t(1)); }); })) - 0.3));
}
// p 94098
Value f13092(Value z_79680, Value h4_79681, Value d_79682, Value K_79676, Value X_79677, Value G17_79678) { if (missing(d_79682)) d_79682 = Value(0.0); 
return listed({({ const Value t178029 = K_79676; ({ const Value t178030[] = {add(X_79677, d_79682), z_79680}; invoke(t178029, NM(311), SITE(118130), t178030, uint32_t(2)); }); }), ({ const Value t178031 = K_79676; ({ const Value t178032[] = {add(G17_79678, h4_79681), z_79680}; invoke(t178031, NM(312), SITE(118131), t178032, uint32_t(2)); }); })});
}
Value w13092(const Call& c) { (void)c; const Value K_79676 = c.fn->held_()[0]; const Value X_79677 = c.fn->held_()[1]; const Value G17_79678 = c.fn->held_()[2]; return Value(f13092(c[0], c[1], c[2], K_79676, X_79677, G17_79678)); }
// measures 94767
Value w13137(const Call& c) { (void)c;     Value B13_79945 = c[0]; 
return made(SHAPE(1931), {({ const Value t178778[] = {Value(900.0), Value(900.0), Value(190.0), TX(1464), TX(2463), TX(94)}; call(B13_79945, undefined, t178778, uint32_t(6)); }), ({ const Value t178779[] = {Value(80.0), Value(16.0), Value(12.0), TX(1811), TX(1479), TX(2463)}; call(B13_79945, undefined, t178779, uint32_t(6)); }), ({ const Value t178780[] = {Value(184.0), Value(60.0), Value(62.0), TX(1811), TX(1464), TX(2463)}; call(B13_79945, undefined, t178780, uint32_t(6)); }), ({ const Value t178781[] = {Value(120.0), Value(10.0), Value(30.0), TX(8646), TX(2576)}; call(B13_79945, undefined, t178781, uint32_t(5)); }), ({ const Value t178782[] = {Value(96.0), Value(20.0), Value(26.0), TX(2463), TX(2576), TX(1659)}; call(B13_79945, undefined, t178782, uint32_t(6)); }), ({ const Value t178783[] = {Value(170.0), Value(50.0), Value(18.0), TX(2576), TX(1811), TX(1479)}; call(B13_79945, undefined, t178783, uint32_t(6)); }), ({ const Value t178784[] = {Value(200.0), Value(60.0), Value(90.0), TX(1409)}; call(B13_79945, undefined, t178784, uint32_t(4)); }), ({ const Value t178785[] = {Value(8.0), Value(2.0), Value(2.0), TX(969), TX(2463)}; call(B13_79945, undefined, t178785, uint32_t(5)); }), ({ const Value t178786[] = {Value(15.0), Value(1.0), Value(2.6), TX(969), TX(1479)}; call(B13_79945, undefined, t178786, uint32_t(5)); }), ({ const Value t178787[] = {Value(16.0), Value(2.0), Value(2.2), TX(1479), TX(969)}; call(B13_79945, undefined, t178787, uint32_t(5)); }), ({ const Value t178788[] = {Value(3.0), Value(1.4), Value(7.2), TX(2576), TX(1479)}; call(B13_79945, undefined, t178788, uint32_t(5)); }), ({ const Value t178789[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(969)}; call(B13_79945, undefined, t178789, uint32_t(5)); }), ({ const Value t178790[] = {Value(1.0), Value(1.0), Value(1.95), TX(969)}; call(B13_79945, undefined, t178790, uint32_t(4)); }), ({ const Value t178791[] = {Value(7.0), Value(2.0), Value(2.0), TX(1659), TX(1479)}; call(B13_79945, undefined, t178791, uint32_t(5)); })});
}
// deepdish 95748
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value K_80253 = c[0]; Value i_80254 = c[1]; Value T5_80255 = c[2]; 
Value P15_80256 = ({ const Value t179626[] = {K_80253, i_80254, T5_80255}; call(G.begin2_3094, undefined, t179626, uint32_t(3)); }); Value mat5_80257 = ({ const Value t179627[] = {K_80253, T5_80255}; call(G.matOf_3111, undefined, t179627, uint32_t(2)); }); double R4_80258 = 95.0; const Value t179628 = K_80253; needObject(t179628); Value c2_80259 = get(t179628, NM(154), SITE(119083)); Value L3_80260 = get(t179628, NM(186), SITE(119084));
(void)({ const Value t179629 = c2_80259; invoke(t179629, NM(174), SITE(119085), nullptr, uint32_t(0)); });
(void)({ const Value t179630 = c2_80259; ({ const Value t179631[] = {({ const Value t179632 = P15_80256; ({ const Value t179633[] = {Value(0.0)}; invoke(t179632, NM(108), SITE(119086), t179633, uint32_t(1)); }); }), ({ const Value t179634 = P15_80256; ({ const Value t179635[] = {Value(6.0)}; invoke(t179634, NM(256), SITE(119087), t179635, uint32_t(1)); }); }), Value(((R4_80258 * 1.12) * num(get(P15_80256, NM(250), SITE(119088))))), Value((14.0 * num(get(P15_80256, NM(250), SITE(119089))))), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t179630, NM(175), SITE(119090), t179631, uint32_t(7)); }); });
(void)({ const Value t179637 = ({ const Value t179636[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_80257, undefined, t179636, uint32_t(1)); }); set(c2_80259, NM(25), t179637, SITE(119091)); t179637; });
(void)({ const Value t179638 = c2_80259; invoke(t179638, NM(176), SITE(119092), nullptr, uint32_t(0)); });
(void)({ const Value t179639 = c2_80259; invoke(t179639, NM(178), SITE(119093), nullptr, uint32_t(0)); });
(void)({ const Value t179640 = c2_80259; invoke(t179640, NM(174), SITE(119094), nullptr, uint32_t(0)); });
(void)({ const Value t179641 = c2_80259; ({ const Value t179642[] = {({ const Value t179643 = P15_80256; ({ const Value t179644[] = {Value(0.0)}; invoke(t179643, NM(108), SITE(119095), t179644, uint32_t(1)); }); }), ({ const Value t179645 = P15_80256; ({ const Value t179646[] = {Value(7.0)}; invoke(t179645, NM(256), SITE(119096), t179646, uint32_t(1)); }); }), Value((R4_80258 * num(get(P15_80256, NM(250), SITE(119097))))), Value((10.5 * num(get(P15_80256, NM(250), SITE(119098))))), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t179641, NM(175), SITE(119099), t179642, uint32_t(7)); }); });
(void)({ const Value t179648 = ({ const Value t179647[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_80257, undefined, t179647, uint32_t(1)); }); set(c2_80259, NM(25), t179648, SITE(119100)); t179648; });
(void)({ const Value t179649 = c2_80259; invoke(t179649, NM(176), SITE(119101), nullptr, uint32_t(0)); });
(void)({ const Value t179650 = c2_80259; invoke(t179650, NM(178), SITE(119102), nullptr, uint32_t(0)); });
(void)({ const Value t179651 = c2_80259; invoke(t179651, NM(31), SITE(119103), nullptr, uint32_t(0)); });
(void)({ const Value t179652 = c2_80259; invoke(t179652, NM(305), SITE(119104), nullptr, uint32_t(0)); });
(void)({ const Value t179653 = c2_80259; const Value t179655 = get(t179653, NM(45), SITE(119105)); const double t179656 = (num(t179655) * 0.5); set(t179653, NM(45), Value(t179656), SITE(119106)); t179656; });
{ double e_80261 = 1.0;
for (; (e_80261 < 6.0); (e_80261 = (e_80261 + 1.0))) {
{
(void)({ const Value t179658 = c2_80259; invoke(t179658, NM(174), SITE(119107), nullptr, uint32_t(0)); });
(void)({ const Value t179659 = c2_80259; ({ const Value t179660[] = {({ const Value t179661 = P15_80256; ({ const Value t179662[] = {Value(0.0)}; invoke(t179661, NM(108), SITE(119108), t179662, uint32_t(1)); }); }), ({ const Value t179663 = P15_80256; ({ const Value t179664[] = {Value((7.0 - (e_80261 * 1.1)))}; invoke(t179663, NM(256), SITE(119109), t179664, uint32_t(1)); }); }), Value(({ double t179665 = (R4_80258 * num(get(P15_80256, NM(250), SITE(119110)))); (t179665 * (1.0 - (e_80261 * 0.17))); })), Value(({ double t179666 = (10.5 * num(get(P15_80256, NM(250), SITE(119111)))); (t179666 * (1.0 - (e_80261 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t179659, NM(175), SITE(119112), t179660, uint32_t(7)); }); });
(void)({ const Value t179667 = c2_80259; invoke(t179667, NM(178), SITE(119113), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t179668 = P15_80256; ({ const Value t179669[] = {({ const Value t179670 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t179671[] = {Value(function(w13198, "", 1, {Value(R4_80258)}, 2))}; invoke(t179670, NM(16), SITE(119114), t179671, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t179668, NM(261), SITE(119115), t179669, uint32_t(3)); }); });
(void)({ const Value t179672 = c2_80259; invoke(t179672, NM(38), SITE(119116), nullptr, uint32_t(0)); });
for (Walk t179673(listed({Value(((-R4_80258) * 1.1)), Value((R4_80258 * 1.1)), Value(14.0)})); t179673.next();) { Value x_80263 = t179673.now();
(void)({ const Value t179674 = P15_80256; ({ const Value t179675[] = {f3458(P15_80256, x_80263, 3.0, 1.2, Value((equal(x_80263, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t179674, NM(261), SITE(119117), t179675, uint32_t(3)); }); });
}
(void)({ const Value t179676 = P15_80256; ({ const Value t179677[] = {listed({listed({listed({Value(((-R4_80258) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R4_80258 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t179676, NM(261), SITE(119118), t179677, uint32_t(3)); }); });
(void)({ const Value t179678 = P15_80256; ({ const Value t179679[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t179680[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80257, undefined, t179680, uint32_t(1)); })}; invoke(t179678, NM(260), SITE(119119), t179679, uint32_t(2)); }); });
for (Walk t179681(listed({Value(((-R4_80258) * 1.1)), Value(14.0), Value((R4_80258 * 1.1))})); t179681.next();) { Value x_80264 = t179681.now();
(void)({ const Value t179682[] = {K_80253, P15_80256, x_80264, Value((equal(x_80264, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_80264}; call(G.blinker_3112, undefined, t179682, uint32_t(7)); });
}
(void)({ L3_80260; undefined; });
return undefined;
}
// highland 96358
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value X_80620 = c[0]; Value z_80621 = c[1]; Value base10_80622 = c[2]; Value k_80623 = c[3]; Value sd_80624 = c[4]; 
double u_80625 = ({ double t180607 = ({ double t180605 = (num(({ const Value t180603[] = {sd_80624, k_80623, Value((num(X_80620) / ((num(z_80621) * 0.5) + 260.0)))}; call(G.noise_229, undefined, t180603, uint32_t(3)); })) * 0.74); (t180605 + (num(({ const Value t180604[] = {sd_80624, add(k_80623, Value(40.0)), Value((num(X_80620) / ((num(z_80621) * 0.19) + 90.0)))}; call(G.noise_229, undefined, t180604, uint32_t(3)); })) * 0.24)); }); (t180607 + (0.03 * num(({ const Value t180606[] = {sd_80624, add(k_80623, Value(80.0)), Value((num(X_80620) / ((num(z_80621) * 0.05) + 30.0)))}; call(G.noise_229, undefined, t180606, uint32_t(3)); })))); });
return Value(({ double t180616 = ({ double t180611 = (num(base10_80622) - 0.5); (t180611 - ({ double t180610 = (5.0 * num(({ const Value t180608[] = {z_80621, Value(62.0), Value(180.0)}; call(G.ease_227, undefined, t180608, uint32_t(3)); }))); (t180610 * (1.0 - num(({ const Value t180609[] = {z_80621, Value(300.0), Value(900.0)}; call(G.ease_227, undefined, t180609, uint32_t(3)); })))); })); }); (t180616 + (({ Value t180615 = ({ const Value t180612[] = {z_80621}; call(G.upTo_3127, undefined, t180612, uint32_t(1)); }); (num(t180615) * num(({ const Value t180613[] = {({ const Value t180614[] = {Value(u_80625), Value((-0.42)), Value(0.62)}; call(G.ease_227, undefined, t180614, uint32_t(3)); })}; call(G.S12_3124, undefined, t180613, uint32_t(1)); }))); }) * 0.95)); }));
}
// quay3 99488
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K_81548 = c[0]; Value P15_81549 = c[1]; Value w_81550 = c[2]; Value T5_81551 = c[3]; Value s2_81552 = c[4]; 
(void)({ const Value t182134 = P15_81549; ({ const Value t182135[] = {Value((-num(w_81550))), Value((-9.0)), Value((2.0 * num(w_81550))), Value(11.0), ({ const Value t182136 = T5_81551; ({ const Value t182137[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t182136, NM(255), SITE(120368), t182137, uint32_t(1)); }); })}; invoke(t182134, NM(107), SITE(120369), t182135, uint32_t(5)); }); });
(void)({ const Value t182138 = P15_81549; ({ const Value t182139[] = {Value((-num(w_81550))), Value(0.6), Value((2.0 * num(w_81550))), Value(1.6), ({ const Value t182140 = T5_81551; ({ const Value t182141[] = {(equal(s2_81552, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t182140, NM(255), SITE(120370), t182141, uint32_t(1)); }); }), Value(false)}; invoke(t182138, NM(107), SITE(120371), t182139, uint32_t(6)); }); });
if (!equal(s2_81552, ({ 0.0; undefined; }))) {
{
{ double e_81553 = 0.0;
for (; (e_81553 < 14.0); (e_81553 = (e_81553 + 1.0))) {
if ((std::fabs((e_81553 - 6.5)) > 2.4)) {
(void)({ const Value t182143[] = {K_81548, P15_81549, Value(({ double t182145 = ((-num(w_81550)) + 8.0); (t182145 + (({ double t182144 = e_81553; (t182144 * ((2.0 * num(w_81550)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t182146[] = {s2_81552, Value(e_81553)}; call(G.hash_228, undefined, t182146, uint32_t(2)); }))))), TX(2303), Value(Jmod(e_81553, 6.0)), null, Value(1.6)}; call(G.grow2_3200, undefined, t182143, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// sobaya 99851
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K_81653 = c[0]; Value i_81654 = c[1]; Value T5_81655 = c[2]; 
Value P15_81656 = ({ const Value t182431[] = {K_81653, T5_81655}; call(G.at7_3266, undefined, t182431, uint32_t(2)); }); Value f3_81657 = ({ const Value t182432[] = {K_81653}; call(G.near6_2426, undefined, t182432, uint32_t(1)); }); Value s2_81658 = get(i_81654, NM(131), SITE(120553)); Value wood4_81659 = ({ const Value t182433[] = {({ Value t182435 = G.WOOD4_3255; element(t182435, ({ const Value t182434[] = {s2_81658, Value(3.0)}; call(G.mod2_3213, undefined, t182434, uint32_t(2)); })); })}; call(f3_81657, undefined, t182433, uint32_t(1)); }); Value t_81660 = ({ const Value t182436[] = {K_81653}; call(G.hourOf_3148, undefined, t182436, uint32_t(1)); }); bool open11_81661 = (less(t_81660, Value(10.5), 1) && less(t_81660, Value(20.5), 0));
(void)({ const Value t182437 = P15_81656; ({ const Value t182438[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t182439[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_81657, undefined, t182439, uint32_t(1)); })}; invoke(t182437, NM(107), SITE(120554), t182438, uint32_t(5)); }); });
(void)({ const Value t182440[] = {K_81653, P15_81656, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_81659, s2_81658}; call(G.lattice2_3259, undefined, t182440, uint32_t(8)); });
(void)({ const Value t182441[] = {K_81653, P15_81656, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_81659, add(s2_81658, Value(1.0))}; call(G.lattice2_3259, undefined, t182441, uint32_t(8)); });
(void)({ const Value t182442 = P15_81656; ({ const Value t182443[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t182444 = K_81653; ({ const Value t182445[] = {({ const Value t182446 = K_81653; ({ const Value t182447[] = {({ const Value t182448 = get(K_81653, NM(186), SITE(120555)); ({ const Value t182449[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t182448, NM(282), SITE(120556), t182449, uint32_t(1)); }); }), G.WARM24_3140, Value((open11_81661 ? ((0.85 * num(({ const Value t182450[] = {K_81653}; call(G.eve3_3159, undefined, t182450, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t182446, NM(249), SITE(120557), t182447, uint32_t(3)); }); })}; invoke(t182444, NM(248), SITE(120558), t182445, uint32_t(1)); }); })}; invoke(t182442, NM(107), SITE(120559), t182443, uint32_t(5)); }); });
if (open11_81661) {
(void)({ const Value t182451[] = {K_81653, P15_81656, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2260)}; call(G.noren_3173, undefined, t182451, uint32_t(8)); });
}
(void)({ const Value t182452[] = {K_81653, P15_81656, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t182453[] = {(less(({ const Value t182456 = T5_81655; ({ const Value t182457[] = {Value(1.0)}; invoke(t182456, NM(152), SITE(120560), t182457, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3281 : ({ Value t182455 = G.TILE5_3254; element(t182455, ({ const Value t182454[] = {s2_81658, Value(3.0)}; call(G.mod2_3213, undefined, t182454, uint32_t(2)); })); }))}; call(f3_81657, undefined, t182453, uint32_t(1)); }), made(SHAPE(1956), {Value(1.2), Value(less(({ const Value t182458 = T5_81655; ({ const Value t182459[] = {Value(1.0)}; invoke(t182458, NM(152), SITE(120561), t182459, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3168, undefined, t182452, uint32_t(8)); });
(void)({ const Value t182460[] = {K_81653, P15_81656, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2279), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(555), {Value((open11_81661 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3165, undefined, t182460, uint32_t(9)); });
(void)({ const Value t182461[] = {K_81653, P15_81656, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2260), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(566), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_81661 ? 1.0 : 0.1))})}; call(G.pole_3272, undefined, t182461, uint32_t(9)); });
{ double e_81662 = 0.0;
for (; (e_81662 < 3.0); (e_81662 = (e_81662 + 1.0))) {
(void)({ double t182465 = ((-9.0) - (e_81662 * 1.3)); Value t182466 = ({ Value t182463 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t182463, e_81662); }); f3698(K_81653, P15_81656, t182465, 2.9, t182466, ({ Value t182464 = listed({TX(2260), TX(8692), TX(8693)}); element(t182464, e_81662); }), undefined); });
} }
(void)f3557(K_81653, P15_81656, Value(7.6), s2_81658, MISSING);
(void)({ const Value t182467[] = {K_81653, P15_81656, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8694), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_81661 ? 1.0 : 0.0))}; call(G.chochin_3172, undefined, t182467, uint32_t(10)); });
if (open11_81661) {
{
{ double e_81663 = 0.0;
for (; (e_81663 < 3.0); (e_81663 = (e_81663 + 1.0))) {
if (less(({ const Value t182469 = T5_81655; ({ const Value t182470[] = {Value((10.0 + e_81663))}; invoke(t182469, NM(152), SITE(120562), t182470, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t182471[] = {K_81653, Value(({ double t182472 = (num(get(i_81654, NM(77), SITE(120563))) - 8.0); (t182472 + (e_81663 * 6.0)); })), Value((num(get(i_81654, NM(133), SITE(120564))) - 3.4)), ({ Value t182474 = listed({TX(2294), TX(2295), TX(2388), TX(2297)}); element(t182474, ({ const Value t182473[] = {add(s2_81658, Value(e_81663)), Value(4.0)}; call(G.mod2_3213, undefined, t182473, uint32_t(2)); })); }), Value((truthy(double(i32(e_81663) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_81658, Value(e_81663))}; call(G.park3_3269, undefined, t182471, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// rockpair 100216
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value K_81930 = c[0]; Value i_81931 = c[1]; Value T5_81932 = c[2]; 
Value P15_81933 = ({ const Value t183265[] = {K_81930, get(T5_81932, NM(108), SITE(120955)), ({ const Value t183266 = K_81930; ({ const Value t183267[] = {Value(0.0), get(i_81931, NM(133), SITE(120956))}; invoke(t183266, NM(312), SITE(120957), t183267, uint32_t(2)); }); }), get(T5_81932, NM(250), SITE(120958)), get(T5_81932, NM(48), SITE(120959))}; call(G.pen6_3150, undefined, t183265, uint32_t(5)); }); Value q2_81934 = ({ const Value t183268 = T5_81932; ({ const Value t183269[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t183268, NM(255), SITE(120960), t183269, uint32_t(1)); }); }); Value g_81935 = ({ const Value t183270 = T5_81932; ({ const Value t183271[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t183270, NM(255), SITE(120961), t183271, uint32_t(1)); }); });
(void)({ const Value t183272 = P15_81933; ({ const Value t183273[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_81934}; invoke(t183272, NM(260), SITE(120962), t183273, uint32_t(2)); }); });
(void)({ const Value t183274 = P15_81933; ({ const Value t183275[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_81935, Value(false)}; invoke(t183274, NM(260), SITE(120963), t183275, uint32_t(3)); }); });
(void)({ const Value t183276 = P15_81933; ({ const Value t183277[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_81934}; invoke(t183276, NM(260), SITE(120964), t183277, uint32_t(2)); }); });
(void)({ const Value t183278 = P15_81933; ({ const Value t183279[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t183280 = T5_81932; ({ const Value t183281[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t183280, NM(255), SITE(120965), t183281, uint32_t(1)); }); }), Value(1.0)}; invoke(t183278, NM(261), SITE(120966), t183279, uint32_t(3)); }); });
(void)({ const Value t183282[] = {K_81930, P15_81933, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3171, undefined, t183282, uint32_t(7)); });
(void)({ const Value t183283[] = {K_81930, P15_81933, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1959), {Value(1.0)})}; call(G.torii_3170, undefined, t183283, uint32_t(6)); });
(void)({ const Value t183284 = get(K_81930, NM(154), SITE(120967)); invoke(t183284, NM(31), SITE(120968), nullptr, uint32_t(0)); });
(void)({ const Value t183285 = get(K_81930, NM(154), SITE(120969)); ({ const Value t183286[] = {Value(0.0), Value(((-9.0) * num(get(P15_81933, NM(250), SITE(120970)))))}; invoke(t183285, NM(195), SITE(120971), t183286, uint32_t(2)); }); });
(void)({ const Value t183287 = get(K_81930, NM(154), SITE(120972)); invoke(t183287, NM(38), SITE(120973), nullptr, uint32_t(0)); });
(void)({ const Value t183288[] = {K_81930, P15_81933, Value((-10.0)), Value(11.0)}; call(G.surf_3290, undefined, t183288, uint32_t(4)); });
return undefined;
}
// fishmarket 100270
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value K_81967 = c[0]; Value i_81968 = c[1]; Value T5_81969 = c[2]; 
Value P15_81970 = ({ const Value t183397[] = {K_81967, T5_81969}; call(G.at7_3266, undefined, t183397, uint32_t(2)); }); Value f3_81971 = ({ const Value t183398[] = {K_81967}; call(G.near6_2426, undefined, t183398, uint32_t(1)); }); Value s2_81972 = get(i_81968, NM(131), SITE(121048)); Value t_81973 = ({ const Value t183399[] = {K_81967}; call(G.hourOf_3148, undefined, t183399, uint32_t(1)); });
(void)({ const Value t183400 = P15_81970; ({ const Value t183401[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t183402[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_81971, undefined, t183402, uint32_t(1)); })}; invoke(t183400, NM(107), SITE(121049), t183401, uint32_t(5)); }); });
(void)({ const Value t183403 = P15_81970; ({ const Value t183404[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t183405 = K_81967; ({ const Value t183406[] = {({ const Value t183407 = K_81967; ({ const Value t183408[] = {({ const Value t183409 = get(K_81967, NM(186), SITE(121050)); ({ const Value t183410[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t183409, NM(282), SITE(121051), t183410, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t183411[] = {K_81967}; call(G.eve3_3159, undefined, t183411, uint32_t(1)); }))))}; invoke(t183407, NM(249), SITE(121052), t183408, uint32_t(3)); }); })}; invoke(t183405, NM(248), SITE(121053), t183406, uint32_t(1)); }); })}; invoke(t183403, NM(107), SITE(121054), t183404, uint32_t(5)); }); });
(void)({ const Value t183412 = P15_81970; ({ const Value t183413[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t183414[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_81971, undefined, t183414, uint32_t(1)); })}; invoke(t183412, NM(260), SITE(121055), t183413, uint32_t(2)); }); });
(void)({ const Value t183415 = P15_81970; ({ const Value t183416[] = {TX(8711), Value(0.0), Value(4.25), Value(1.05), ({ const Value t183417[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_81971, undefined, t183417, uint32_t(1)); })}; invoke(t183415, NM(37), SITE(121056), t183416, uint32_t(5)); }); });
{ double e_81974 = 0.0;
for (; (e_81974 < 14.0); (e_81974 = (e_81974 + 1.0))) {
{
double a2_81975 = ((-13.0) + (e_81974 * 1.9));
(void)({ const Value t183419 = P15_81970; ({ const Value t183420[] = {Value(a2_81975), Value(0.0), Value(1.5), Value(0.5), ({ const Value t183421[] = {({ Value t183422 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t183422, double(i32(e_81974) & i32(1.0))); })}; call(f3_81971, undefined, t183421, uint32_t(1)); })}; invoke(t183419, NM(107), SITE(121057), t183420, uint32_t(5)); }); });
(void)({ const Value t183423 = P15_81970; ({ const Value t183424[] = {listed({listed({listed({Value((a2_81975 + 0.2)), Value(0.55)}), listed({Value((a2_81975 + 1.2)), Value(0.6)})})}), ({ const Value t183425[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_81971, undefined, t183425, uint32_t(1)); }), Value(1.6)}; invoke(t183423, NM(261), SITE(121058), t183424, uint32_t(3)); }); });
}
} }
if ((less(t_81973, Value(3.0), 1) && less(t_81973, Value(13.0), 0))) {
(void)({ const Value t183426[] = {K_81967, get(i_81968, NM(77), SITE(121059)), Value((num(get(i_81968, NM(133), SITE(121060))) - 0.6)), Value(5.0), s2_81972, Value(22.0), made(SHAPE(1962), {Value(1.0), TX(8712), TX(8135)})}; call(G.crowd_3268, undefined, t183426, uint32_t(7)); });
}
(void)({ const Value t183427[] = {K_81967, add(get(i_81968, NM(77), SITE(121061)), Value(19.0)), Value((num(get(i_81968, NM(133), SITE(121062))) - 2.0)), TX(2388), Value((-1.0)), s2_81972}; call(G.park3_3269, undefined, t183427, uint32_t(6)); });
{ double e_81976 = 0.0;
for (; (e_81976 < 4.0); (e_81976 = (e_81976 + 1.0))) {
(void)G.goes_3270;
} }
(void)({ const Value t183429[] = {K_81967, P15_81970, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8713), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(554), {Value(0.8)})}; call(G.plate4_3165, undefined, t183429, uint32_t(9)); });
return undefined;
}
// stonelantern 101018
Value w13555(const Call& c) { Globals& G = *now_; (void)c;     Value K_82419 = c[0]; Value q2_82420 = c[1]; Value T5_82421 = c[2]; 
Value P15_82422 = ({ const Value t184655[] = {K_82419, T5_82421}; call(G.at8_3305, undefined, t184655, uint32_t(2)); }); double n3_82423 = (1.0 + double(i32((num(({ const Value t184656 = T5_82421; ({ const Value t184657[] = {Value(1.0)}; invoke(t184656, NM(152), SITE(121684), t184657, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t184658 = T5_82421; ({ const Value t184659[] = {get(T5_82421, NM(7), SITE(121685)), get(T5_82421, NM(8), SITE(121686)), Value(0.6)}; invoke(t184658, NM(330), SITE(121687), t184659, uint32_t(3)); }); });
{ double e_82424 = 0.0;
for (; (e_82424 < n3_82423); (e_82424 = (e_82424 + 1.0))) {
(void)({ const Value t184661[] = {K_82419, P15_82422, Value(((e_82424 - ((n3_82423 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t184662[] = {get(q2_82420, NM(135), SITE(121688)), Value(e_82424)}; call(G.hash_228, undefined, t184662, uint32_t(2)); })))))}; call(G.lantern_3260, undefined, t184661, uint32_t(4)); });
} }
return undefined;
}
// truckshow 101496
Value w13607(const Call& c) { Globals& G = *now_; (void)c;     Value K_82782 = c[0]; Value q2_82783 = c[1]; Value T5_82784 = c[2]; 
Value H6_82785 = get(get(K_82782, NM(144), SITE(122352)), NM(40), SITE(122353)); Value P15_82786 = get(get(get(get(K_82782, NM(144), SITE(122354)), NM(78), SITE(122355)), NM(613), SITE(122356)), NM(282), SITE(122357));
{ double e_82787 = 0.0;
for (; (e_82787 < 1.0); (e_82787 = (e_82787 + 1.0))) {
(void)({ const Value t185785 = K_82782; ({ const Value t185786[] = {made(SHAPE(503), {TX(8788), add(Value(40.0), ({ const Value t185787[] = {get(q2_82783, NM(135), SITE(122358)), Value(60.0)}; call(G.mod2_3213, undefined, t185787, uint32_t(2)); })), ({ Value t185788 = get(q2_82783, NM(77), SITE(122359)); add(t185788, Value((e_82787 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_82786, ({ const Value t185789[] = {get(q2_82783, NM(135), SITE(122360)), lengthOf(P15_82786, SITE(122361))}; call(G.mod2_3213, undefined, t185789, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_82783, NM(133), SITE(122362)), H6_82785}; invoke(t185785, NM(1501), SITE(122363), t185786, uint32_t(3)); }); });
} }
return undefined;
}
// white 102309
Value w13685(const Call& c) { (void)c;     Value e_83204 = c[0]; 
return Value(less(get(e_83204, NM(347), SITE(122974)), Value(0.4), 1));
}
// function 103613
Value w13794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_83642 = c.fn->held_()[0];  Value K_83644 = c[0]; 
(void)({ const Value t187589 = get(K_83644, NM(78), SITE(123499)); set(self, NM(78), t187589, SITE(123500)); t187589; });
{ double i_83645 = 6.0;
for (; (i_83645 < 12.0); (i_83645 = (i_83645 + 1.0))) {
(void)({ Value t187594 = get(self, NM(3158), SITE(123502)); double t187595 = i_83645; ({ const Value t187593 = ({ const Value t187591 = K_83644; ({ const Value t187592[] = {Value(i_83645), element(Z6_83642, i_83645)}; invoke(t187591, NM(234), SITE(123501), t187592, uint32_t(2)); }); }); put(t187594, Value(t187595), t187593); t187593; }); });
} }
return Value(1.0);
}
// around 105156
Value w13884(const Call& c) { (void)c;     Value x02_84174 = c[0]; Value x12_84175 = c[1]; Value o0_84176 = c[2]; Value o1_84177 = c[3]; Value y_84178 = c[4]; 
return made(SHAPE(334), {listed({listed({x02_84174, o0_84176}), listed({x12_84175, o0_84176}), listed({x12_84175, o1_84177}), listed({x02_84174, o1_84177})}), y_84178});
}
// ground 105542
Value w13908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84265 = c[0]; Value lat2_84266 = c[1]; 
Value c2_84267 = get(self, NM(154), SITE(124009)); Value p_84268 = ({ Obj* t188552 = object(4); t188552->put(NM(77), X_84265); t188552->put(NM(215), ({ const Value t188553 = get(c2_84267, NM(4), SITE(124010)); ({ const Value t188554[] = {X_84265}; invoke(t188553, NM(40), SITE(124011), t188554, uint32_t(1)); }); })); t188552->put(NM(1688), Value((num(({ const Value t188555[] = {({ const Value t188556 = get(c2_84267, NM(4), SITE(124012)); ({ const Value t188557[] = {X_84265}; invoke(t188556, NM(141), SITE(124013), t188557, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t188555, uint32_t(1)); })) - 30.0))); copyInto(t188552, ({ const Value t188558 = get(c2_84267, NM(147), SITE(124014)); ({ const Value t188559[] = {X_84265, Value(object())}; invoke(t188558, NM(1009), SITE(124015), t188559, uint32_t(2)); }); })); Value{t188552}; }); Value h4_84269 = ({ const Value t188560 = c2_84267; ({ const Value t188561[] = {p_84268, Value((-1.0)), Value((-num(lat2_84266))), X_84265}; invoke(t188560, NM(1194), SITE(124016), t188561, uint32_t(4)); }); }); Value w_84270 = ({ const Value t188562 = c2_84267; ({ const Value t188563[] = {X_84265, ({ const Value t188564 = c2_84267; ({ const Value t188565[] = {p_84268, lat2_84266}; invoke(t188564, NM(1697), SITE(124017), t188565, uint32_t(2)); }); }), h4_84269}; invoke(t188562, NM(1497), SITE(124018), t188563, uint32_t(3)); }); });
return (equal(w_84270, null) ? h4_84269 : Value(Jmax(num(h4_84269), num(w_84270))));
}
// speakers 106952
Value w13997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84826 = c[0]; Value d_84827 = c[1]; Value t189379 = c[2]; if (t189379.undef()) t189379 = Value(3.0); Value n3_84828 = t189379; 
(void)({ const Value t189380 = self; ({ const Value t189381[] = {X_84826, d_84827}; invoke(t189380, NM(53), SITE(124516), t189381, uint32_t(2)); }); });
{ double i_84829 = 0.0;
for (; less(Value(i_84829), n3_84828, 0); (i_84829 = (i_84829 + 1.0))) {
{
double y_84830 = (i_84829 * 1.02);
(void)({ const Value t189383 = self; ({ const Value t189384[] = {X_84826, add(X_84826, Value(1.2)), d_84827, add(d_84827, Value(0.9)), Value(y_84830), Value((y_84830 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t189383, NM(107), SITE(124517), t189384, uint32_t(7)); }); });
(void)({ const Value t189385 = self; ({ const Value t189386[] = {add(X_84826, Value(0.6)), Value((y_84830 + 0.4)), Value(0.34), Value((num(d_84827) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t189385, NM(246), SITE(124518), t189386, uint32_t(5)); }); });
(void)({ const Value t189387 = self; ({ const Value t189388[] = {add(X_84826, Value(0.6)), Value((y_84830 + 0.82)), Value(0.11), Value((num(d_84827) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t189387, NM(246), SITE(124519), t189388, uint32_t(5)); }); });
}
} }
return undefined;
}
// write 106962
Value w13998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84831 = c[0]; Value X_84832 = c[1]; Value y_84833 = c[2]; Value d_84834 = c[3]; Value h4_84835 = c[4]; Value c2_84836 = c[5]; Value t189389 = c[6]; if (t189389.undef()) t189389 = Value(object()); const Value t189390 = t189389; needObject(t189390); Value t189391 = get(t189390, NM(141), SITE(124520)); if (t189391.undef()) t189391 = Value(0.0); Value across3_84837 = t189391; Value t189392 = get(t189390, NM(1028), SITE(124521)); if (t189392.undef()) t189392 = Value(0.13); Value thick_84838 = t189392; Value t189393 = get(t189390, NM(158), SITE(124522)); if (t189393.undef()) t189393 = Value(3.0); Value k_84839 = t189393; 
Value S37_84840 = get(self, NM(77), SITE(124523)); double e_84841 = (num(h4_84835) / 6.0); Value W9_84842 = ({ const Value t189394[] = {t_84831, h4_84835}; call(G.lettersWide_3581, undefined, t189394, uint32_t(2)); }); double w_84843 = ((num(h4_84835) * num(thick_84838)) / 2.0);
double u0_84844 = ((-num(W9_84842)) / 2.0);

for (Walk t189395(t_84831); t189395.next();) { Value q2_84848 = t189395.now();
{
Value n3_84849 = ({ const Value t189396 = element(G.NARROW_3580, q2_84848); !t189396.none() ? t189396 : Value(4.0); }); double off3_84850 = ((4.0 - num(n3_84849)) / 2.0);
for (Walk t189397(({ const Value t189398 = element(G.STROKES2_3579, q2_84848); truthy(t189398) ? t189398 : Value(array()); })); t189397.next();) { Value l_84851 = t189397.now();
{ double i_84852 = 1.0;
for (; ({ double t189400 = i_84852; less(Value(t189400), lengthOf(l_84851, SITE(124524)), 0); }); (i_84852 = (i_84852 + 1.0))) {
{
const Value t189401 = listOf(element(l_84851, (i_84852 - 1.0))); Value x02_84853 = element(t189401, 0.0); Value y02_84854 = element(t189401, 1.0); const Value t189402 = listOf(element(l_84851, i_84852)); Value x12_84855 = element(t189402, 0.0); Value y12_84856 = element(t189402, 1.0); double L3_84857 = ({ double t189403 = (num(x12_84855) - num(x02_84853)); Jhypot(t189403, (num(y12_84856) - num(y02_84854))); }); double tx_84858 = (((num(x12_84855) - num(x02_84853)) / L3_84857) * w_84843); double ty_84859 = (((num(y12_84856) - num(y02_84854)) / L3_84857) * w_84843); Value a2_84860 = listed({Value(({ double t189404 = u0_84844; (t189404 + ((num(x02_84853) - off3_84850) * e_84841)); })), Value((num(y02_84854) * e_84841))}); Value b_84861 = listed({Value(({ double t189405 = u0_84844; (t189405 + ((num(x12_84855) - off3_84850) * e_84841)); })), Value((num(y12_84856) * e_84841))});
(void)({ const Value t189406 = self; ({ const Value t189407[] = {listed({({ double t189408 = ((num(element(a2_84860, 0.0)) - tx_84858) - ty_84859); f13999(Value(t189408), Value(((num(element(a2_84860, 1.0)) - ty_84859) + tx_84858)), across3_84837, X_84832, y_84833, d_84834, S37_84840); }), ({ double t189409 = (num(add(element(b_84861, 0.0), Value(tx_84858))) - ty_84859); f13999(Value(t189409), add(add(element(b_84861, 1.0), Value(ty_84859)), Value(tx_84858)), across3_84837, X_84832, y_84833, d_84834, S37_84840); }), ({ Value t189410 = add(add(element(b_84861, 0.0), Value(tx_84858)), Value(ty_84859)); f13999(t189410, Value((num(add(element(b_84861, 1.0), Value(ty_84859))) - tx_84858)), across3_84837, X_84832, y_84833, d_84834, S37_84840); }), ({ double t189411 = ((num(element(a2_84860, 0.0)) - tx_84858) + ty_84859); f13999(Value(t189411), Value(((num(element(a2_84860, 1.0)) - ty_84859) - tx_84858)), across3_84837, X_84832, y_84833, d_84834, S37_84840); })}), c2_84836, k_84839}; invoke(t189406, NM(674), SITE(124525), t189407, uint32_t(3)); }); });
}
} }
}
(void)(u0_84844 = ({ double t189412 = u0_84844; (t189412 + (num(add(n3_84849, Value(1.4))) * e_84841)); }));
}
}
return undefined;
}
// r 109036
Value w14135(const Call& c) { Globals& G = *now_; (void)c;   const Value w_85710 = c.fn->held_()[0]; const Value v_85717 = c.fn->held_()[1];  Value n4_85721 = c[0]; 
return ({ const Value t191787[] = {get(w_85710, NM(131), SITE(125700)), add(Value(964.0), n4_85721), get(v_85717, NM(135), SITE(125701))}; call(G.hash_228, undefined, t191787, uint32_t(3)); });
}
// q2 110053
Value w14240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_86196 = c.fn->held_()[0];  Value p_86202 = c[0]; Value k_86203 = c[1]; 
return ({ const Value t192554 = get(self, NM(882), SITE(126313)); ({ const Value t192555[] = {element(p_86202, 0.0), element(p_86202, 1.0), element(p_86202, 2.0), Value(0.0), Value(0.0), Value((num(element(col_86196, 0.0)) / 255.0)), Value((num(element(col_86196, 1.0)) / 255.0)), Value((num(element(col_86196, 2.0)) / 255.0)), k_86203}; invoke(t192554, NM(2), SITE(126314), t192555, uint32_t(9)); }); });
}
// add10 110394
Value f14323(Value p_86662, Value q2_86663, double k2_86664) { 
return listed({({ Value t193297 = element(p_86662, 0.0); add(t193297, Value((num(element(q2_86663, 0.0)) * k2_86664))); }), ({ Value t193298 = element(p_86662, 1.0); add(t193298, Value((num(element(q2_86663, 1.0)) * k2_86664))); }), ({ Value t193299 = element(p_86662, 2.0); add(t193299, Value((num(element(q2_86663, 2.0)) * k2_86664))); })});
}
// function 110559
Value w14378(const Call& c) { (void)c;   const Value h4_86911 = c.fn->held_()[0];  Value s2_86921 = c[0]; 
return Value((less(s2_86921, add(get(h4_86911, NM(120), SITE(126846)), Value(12.0)), 1) && less(s2_86921, Value((num(get(h4_86911, NM(121), SITE(126847))) - 12.0)), 0)));
}
// v 111069
Value w14475(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_87405 = c.fn->held_()[0];  Value h4_87416 = c[0]; 
return Value(({ Value t194281 = ({ Value t194280 = get(d_87405, NM(8), SITE(127501)); add(t194280, Value(({ double t194279 = (num(element(get(d_87405, NM(107), SITE(127502)), 3.0)) - num(h4_87416)); (t194279 * num(get(d_87405, NM(581), SITE(127503)))); }))); }); (num(t194281) / num(get(self, NM(3210), SITE(127504)))); }));
}
// key2 112136
Value w14511(const Call& c) { (void)c;     Value q2_87556 = c[0]; 
return ({ const Value t194539 = ({ const Value t194537 = listed({get(q2_87556, NM(237), SITE(127672)), get(q2_87556, NM(239), SITE(127673)), get(q2_87556, NM(238), SITE(127674)), get(q2_87556, NM(240), SITE(127675))}); ({ const Value t194538[] = {Value(function(w14512, "", 1, {}, 2))}; invoke(t194537, NM(16), SITE(127676), t194538, uint32_t(1)); }); }); invoke(t194539, NM(17), SITE(127677), nullptr, uint32_t(0)); });
}
// function 112145
Value w14515(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_87566 = c.fn->held_()[0];  Value c2_87567 = c[0]; 
Value f3_87568 = f4209(get(c2_87567, NM(1780), SITE(127695)), H6_87566);
if ((!truthy(lengthOf(get(f3_87568, NM(198), SITE(127696)), SITE(127697))) || !truthy(({ const Value t194557 = get(f3_87568, NM(198), SITE(127698)); ({ const Value t194558[] = {Value(function(w14516, "", 1, {}, 2))}; invoke(t194557, NM(55), SITE(127699), t194558, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t194559 = get(get(c2_87567, NM(1780), SITE(127700)), NM(245), SITE(127701)); set(f3_87568, NM(245), t194559, SITE(127702)); t194559; });
(void)({ const Value t194561 = ({ Value t194560 = get(c2_87567, NM(1194), SITE(127703)); f4341(t194560, c2_87567, f3_87568, G.sheet4_3725, H6_87566); }); set(f3_87568, NM(1434), t194561, SITE(127704)); t194561; });
if (truthy(({ const Value t194562 = get(f3_87568, NM(198), SITE(127705)); ({ const Value t194563[] = {Value(function(w14517, "", 1, {}, 2))}; invoke(t194562, NM(55), SITE(127706), t194563, uint32_t(1)); }); }))) {
{

(void)({ const Value t194566 = ({ const Value t194564 = get(f3_87568, NM(198), SITE(127707)); ({ const Value t194565[] = {Value(function(w14519, "", 1, {}, 2))}; invoke(t194564, NM(52), SITE(127708), t194565, uint32_t(1)); }); }); set(f3_87568, NM(198), t194566, SITE(127709)); t194566; });
if (!truthy(({ const Value t194567 = get(f3_87568, NM(198), SITE(127710)); ({ const Value t194568[] = {Value(function(w14520, "", 1, {}, 2))}; invoke(t194567, NM(55), SITE(127711), t194568, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t194570 = ({ Value t194569 = get(c2_87567, NM(1194), SITE(127712)); f4341(t194569, c2_87567, f3_87568, G.sheet4_3725, H6_87566); }); set(f3_87568, NM(1434), t194570, SITE(127713)); t194570; });
}
}
for (Walk t194571(get(f3_87568, NM(198), SITE(127714))); t194571.next();) { Value s2_87575 = t194571.now();
for (Walk t194572(listed({s2_87575, get(s2_87575, NM(264), SITE(127715)), get(s2_87575, NM(1196), SITE(127716))})); t194572.next();) { Value q2_87576 = t194572.now();
if (truthy(q2_87576)) {
(void)({ const Value t194573 = get(q2_87576, NM(154), SITE(127717)); set(q2_87576, NM(3156), t194573, SITE(127718)); t194573; });
}
}
}
return f3_87568;
}
// now 114631
Value w14636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87920 = c[0]; 
return (equal(Value(kindOf(q2_87920)), TX(115)) ? ({ const Value t195497[] = {get(self, NM(348), SITE(128390))}; call(q2_87920, undefined, t195497, uint32_t(1)); }) : q2_87920);
}
// function 115211
Value w14723(const Call& c) { Globals& G = *now_; (void)c;   const Value y_88478 = c.fn->held_()[0]; const double u_88474 = num(c.fn->held_()[1]);  Value v_88479 = c[0]; Value k2_88480 = c[1]; 
return ({ const Value t196863[] = {v_88479, element(get(y_88478, NM(236), SITE(129577)), k2_88480), Value(u_88474)}; call(G.mix3_225, undefined, t196863, uint32_t(3)); });
}
// function 115223
Value w14725(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_88481 = c.fn->held_()[0];  Value q2_88483 = c[0]; 
return Value(({ double t196872 = std::fabs((num(X2_88481) - num(get(q2_88483, NM(77), SITE(129580))))); less(Value(t196872), add(get(G.STOP_774, NM(125), SITE(129581)), Value(40.0)), 0); }));
}
// function 115267
Value w14738(const Call& c) { (void)c;   const Value col_88418 = c.fn->held_()[0]; const Value side7_88416 = c.fn->held_()[1];  Value p_88525 = c[0]; Value i_88526 = c[1]; 
(void)({ Value t196896 = (less(side7_88416, Value(0.0), 0) ? TX(8922) : TX(8923)); ({ const Value t196895 = element(element(col_88418, i_88526), 0.0); put(p_88525, t196896, t196895); t196895; }); });
return undefined;
}
// function 115714
Value w14826(const Call& c) { (void)c;   const Value i_88907 = c.fn->held_()[0]; const Value s2_88908 = c.fn->held_()[1]; const Value f3_88910 = c.fn->held_()[2];  Value o_88912 = c[0]; 
return Value(((!equal(o_88912, i_88907) && less(get(o_88912, NM(77), SITE(130156)), Value(Jmax(num(s2_88908), num(f3_88910))), 0)) && less(get(o_88912, NM(75), SITE(130157)), Value(Jmin(num(s2_88908), num(f3_88910))), 1)));
}
// W9 115796
Value f14843(Value X_89002, double k_89003, Value side7_88901) { Globals& G = *now_; 
return listed({({ const Value t197601[] = {X_89002}; call(G.toFro3_3884, undefined, t197601, uint32_t(1)); }), Value((num(side7_88901) * (3.0 + (3.4 * k_89003))))});
}
// function 116605
Value w14950(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89831 = c[0]; 
return ({ const Value t199224 = self; ({ const Value t199225[] = {k_89831}; invoke(t199224, NM(2319), SITE(131983), t199225, uint32_t(1)); }); });
}
// pan2 118459
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value y02_90243 = c[0]; Value w0_90244 = c[1]; Value y12_90245 = c[2]; Value w1_90246 = c[3]; Value t200317 = c[4]; if (t200317.undef()) t200317 = Value(4.0); Value r_90247 = t200317; Value t200318 = c[5]; if (t200318.undef()) t200318 = Value(0.0); Value b0_90248 = t200318; Value t200319 = c[6]; if (t200319.undef()) t200319 = Value(0.0); Value b1_90249 = t200319; 
double l_90250 = ({ double t200320 = (num(w1_90246) - num(w0_90244)); Jhypot(t200320, (num(y12_90245) - num(y02_90243))); }); double k_90251 = (Jmin(num(r_90247), (l_90250 / 2.0)) / l_90250); Value X_90253 = f15047(w0_90244, w1_90246, k_90251); Value Y_90254 = f15047(y02_90243, y12_90245, k_90251); Value U2_90255 = f15047(w1_90246, w0_90244, k_90251); Value V4_90256 = f15047(y12_90245, y02_90243, k_90251); Value p_90257 = ({ const Value t200321[] = {Value((num(w0_90244) - num(r_90247)))}; call(G.N4_3920, undefined, t200321, uint32_t(1)); }); Value q2_90258 = ({ const Value t200322[] = {Value((num(w1_90246) - num(r_90247)))}; call(G.N4_3920, undefined, t200322, uint32_t(1)); });
return glue({TX(1694), Value((-num(p_90257))), TX(1), y02_90243, TX(2574), ({ const Value t200323[] = {add(y02_90243, Value((2.0 * num(b0_90248))))}; call(G.N4_3920, undefined, t200323, uint32_t(1)); }), TX(220), p_90257, TX(1), y02_90243, TX(8934), w0_90244, TX(1), y02_90243, TX(220), X_90253, TX(1), Y_90254, TX(2547), U2_90255, TX(1), V4_90256, TX(8934), w1_90246, TX(1), y12_90245, TX(220), q2_90258, TX(1), y12_90245, TX(2574), ({ const Value t200324[] = {add(y12_90245, Value((2.0 * num(b1_90249))))}; call(G.N4_3920, undefined, t200324, uint32_t(1)); }), TX(220), Value((-num(q2_90258))), TX(1), y12_90245, TX(8934), Value((-num(w1_90246))), TX(1), y12_90245, TX(220), Value((-num(U2_90255))), TX(1), V4_90256, TX(2547), Value((-num(X_90253))), TX(1), Y_90254, TX(8934), Value((-num(w0_90244))), TX(1), y02_90243, TX(220), Value((-num(p_90257))), TX(1), y02_90243, TX(2548)});
}
// back 120050
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90555 = c[0]; 
(void)({ const Value t201857[] = {P15_90555, ({ const Value t201858[] = {G.OLDP_3991}; call(G.shell2_3928, undefined, t201858, uint32_t(1)); }), Value(function(w15164, "", 0, {P15_90555}, 2))}; call(G.inside10_3930, undefined, t201857, uint32_t(3)); });
for (Walk t201859(listed({Value(30.0)})); t201859.next();) { Value x_90556 = t201859.now();
(void)({ const Value t201860 = P15_90555; ({ const Value t201861[] = {glue({TX(1694), x_90556, TX(8994), x_90556, TX(9045)}), Value(1.6), TX(2555), Value(1.0)}; invoke(t201860, NM(1855), SITE(133444), t201861, uint32_t(4)); }); });
}
(void)({ const Value t201862 = P15_90555; ({ const Value t201863[] = {TX(9046), Value(3.0), TX(2555), Value(1.0)}; invoke(t201862, NM(198), SITE(133445), t201863, uint32_t(4)); }); });
(void)({ const Value t201864 = P15_90555; ({ const Value t201865[] = {TX(9047), Value(2.0), TX(2555), Value(1.0)}; invoke(t201864, NM(198), SITE(133446), t201865, uint32_t(4)); }); });
(void)({ const Value t201866[] = {P15_90555, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(9048), Value(true), Value(1.0), TX(2555)}; call(G.lam_7076, undefined, t201866, uint32_t(6)); });
(void)({ const Value t201867 = P15_90555; ({ const Value t201868[] = {({ const Value t201869[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3923, undefined, t201869, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.9)}; invoke(t201867, NM(198), SITE(133447), t201868, uint32_t(4)); }); });
for (Walk t201870(listed({Value(72.0), Value(100.0)})); t201870.next();) { Value y_90557 = t201870.now();
(void)({ const Value t201871 = P15_90555; ({ const Value t201872[] = {glue({TX(9049), y_90557, TX(9050), y_90557}), Value(0.8), TX(2550), Value(0.55)}; invoke(t201871, NM(198), SITE(133448), t201872, uint32_t(4)); }); });
}
(void)({ const Value t201873 = P15_90555; ({ const Value t201874[] = {({ const Value t201875[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3923, undefined, t201875, uint32_t(5)); }), TX(2555)}; invoke(t201873, NM(121), SITE(133449), t201874, uint32_t(2)); }); });
(void)({ const Value t201876 = P15_90555; ({ const Value t201877[] = {({ const Value t201878[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3923, undefined, t201878, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t201876, NM(251), SITE(133450), t201877, uint32_t(4)); }); });
return undefined;
}
// function 120407
Value w15199(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90626 = c.fn->held_()[0];   
(void)({ const Value t202401 = P15_90626; ({ const Value t202402[] = {({ const Value t202403[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3923, undefined, t202403, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t202401, NM(196), SITE(133601), t202402, uint32_t(2)); }); });
(void)({ const Value t202404 = P15_90626; ({ const Value t202405[] = {({ const Value t202406[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3923, undefined, t202406, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202404, NM(251), SITE(133602), t202405, uint32_t(4)); }); });
return undefined;
}
// nose 121111
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90730 = c[0]; 
(void)({ const Value t202910 = P15_90730; ({ const Value t202911[] = {({ const Value t202912[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3923, undefined, t202912, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t202910, NM(196), SITE(133741), t202911, uint32_t(3)); }); });
(void)({ const Value t202913[] = {P15_90730, Value(100.0), Value(312.0), TX(1479)}; call(G.tops_4002, undefined, t202913, uint32_t(4)); });
(void)f4891(P15_90730, made(SHAPE(2113), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15247, "lamps", 1, {}, 0))}));
(void)({ const Value t202914 = P15_90730; ({ const Value t202915[] = {({ const Value t202916[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3925, undefined, t202916, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t202914, NM(198), SITE(133742), t202915, uint32_t(4)); }); });
(void)({ const Value t202917 = P15_90730; ({ const Value t202918[] = {({ const Value t202919[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3923, undefined, t202919, uint32_t(5)); }), TX(1479), Value(0.9)}; invoke(t202917, NM(196), SITE(133743), t202918, uint32_t(3)); }); });
return undefined;
}
// nose 121371
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90784 = c[0]; 
Value f3_90785 = ({ const Value t203202[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3922, undefined, t203202, uint32_t(4)); });
(void)({ const Value t203203 = P15_90784; ({ const Value t203204[] = {f3_90785, TX(2577)}; invoke(t203203, NM(196), SITE(133838), t203204, uint32_t(2)); }); });
(void)({ const Value t203205 = P15_90784; ({ const Value t203206[] = {f3_90785, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t203205, NM(251), SITE(133839), t203206, uint32_t(4)); }); });
(void)({ const Value t203207 = P15_90784; ({ const Value t203208[] = {TX(9124), Value(5.0), TX(2607), Value(0.8)}; invoke(t203207, NM(198), SITE(133840), t203208, uint32_t(4)); }); });
(void)f4891(P15_90784, made(SHAPE(2121), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2607), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2594), listed({Value(46.0), Value(98.0), TX(1499)}), ({ const Value t203209[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4008, undefined, t203209, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t203210[] = {P15_90784, Value(58.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7080, undefined, t203210, uint32_t(5)); });
(void)({ const Value t203211[] = {P15_90784, Value(92.0), Value(274.0), TX(1479)}; call(G.tops_4002, undefined, t203211, uint32_t(4)); });
return undefined;
}
// nose 121664
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90852 = c[0]; 
{ double x_90853 = 14.0;
for (; (x_90853 < 116.0); (void)(x_90853 = (x_90853 + 25.0))) {
(void)({ const Value t203490 = P15_90852; ({ const Value t203491[] = {glue({TX(1694), Value(x_90853), TX(9135), ({ const Value t203492[] = {Value((x_90853 * 1.07))}; call(G.N4_3920, undefined, t203492, uint32_t(1)); }), TX(9136)}), Value(3.0), TX(1470), Value(0.8)}; invoke(t203490, NM(1855), SITE(133927), t203491, uint32_t(4)); }); });
} }
(void)({ const Value t203493 = P15_90852; ({ const Value t203494[] = {({ const Value t203495[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3923, undefined, t203495, uint32_t(5)); }), TX(1409)}; invoke(t203493, NM(196), SITE(133928), t203494, uint32_t(2)); }); });
return undefined;
}
// lid 121944
Value w15313(const Call& c) { (void)c;     Value P15_90903 = c[0]; 
(void)({ const Value t203827 = P15_90903; ({ const Value t203828[] = {TX(9154), TX(2607), Value(0.92)}; invoke(t203827, NM(196), SITE(134032), t203828, uint32_t(3)); }); });
(void)({ const Value t203829 = P15_90903; ({ const Value t203830[] = {TX(9155), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t203829, NM(196), SITE(134033), t203830, uint32_t(3)); }); });
return undefined;
}
// nose 123079
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91133 = c[0]; 
(void)({ const Value t205259 = P15_91133; ({ const Value t205260[] = {({ const Value t205261[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3923, undefined, t205261, uint32_t(5)); }), TX(2594)}; invoke(t205259, NM(196), SITE(134513), t205260, uint32_t(2)); }); });
(void)({ const Value t205262 = P15_91133; ({ const Value t205263[] = {({ const Value t205264[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3923, undefined, t205264, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t205262, NM(251), SITE(134514), t205263, uint32_t(4)); }); });
(void)({ Value t205266 = ({ const Value t205265[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3923, undefined, t205265, uint32_t(5)); }); f4855(P15_91133, t205266, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t205267 = P15_91133; ({ const Value t205268[] = {TX(1905), ({ const Value t205269[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3923, undefined, t205269, uint32_t(5)); })}; invoke(t205267, NM(272), SITE(134515), t205268, uint32_t(2)); }); });
(void)({ const Value t205270 = P15_91133; ({ const Value t205271[] = {({ const Value t205272[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3923, undefined, t205272, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t205270, NM(196), SITE(134516), t205271, uint32_t(3)); }); });
return undefined;
}
// bonnet 123802
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91292 = c[0]; 
Value d_91293 = ({ const Value t206294[] = {TX(9425)}; call(G.s_4052, undefined, t206294, uint32_t(1)); });
(void)({ const Value t206295 = P15_91292; ({ const Value t206296[] = {d_91293}; invoke(t206295, NM(196), SITE(134843), t206296, uint32_t(1)); }); });
(void)({ const Value t206297 = P15_91292; ({ const Value t206298[] = {d_91293, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.52)})})}; invoke(t206297, NM(251), SITE(134844), t206298, uint32_t(4)); }); });
(void)({ const Value t206299 = P15_91292; ({ const Value t206300[] = {({ const Value t206301[] = {TX(9426)}; call(G.s_4052, undefined, t206301, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206299, NM(198), SITE(134845), t206300, uint32_t(4)); }); });
(void)({ const Value t206302 = P15_91292; ({ const Value t206303[] = {({ const Value t206304[] = {TX(9427)}; call(G.s_4052, undefined, t206304, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t206302, NM(198), SITE(134846), t206303, uint32_t(4)); }); });
return undefined;
}
// function 125718
Value w15530(const Call& c) { (void)c;   const Value b_91845 = c.fn->held_()[0]; const double t_91846 = num(c.fn->held_()[1]);  Value q2_91847 = c[0]; Value i_91848 = c[1]; 
return add(q2_91847, Value(((num(element(b_91845, i_91848)) - num(q2_91847)) * t_91846)));
}
// vent3 125736
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91867 = c[0]; Value x_91868 = c[1]; Value y_91869 = c[2]; Value w_91870 = c[3]; Value h4_91871 = c[4]; Value t210259 = c[5]; if (t210259.undef()) t210259 = Value(3.0); Value n3_91872 = t210259; Value t210260 = c[6]; if (t210260.undef()) t210260 = Value(1.0); Value m3_91873 = t210260; 
(void)({ const Value t210261 = P15_91867; ({ const Value t210262[] = {({ const Value t210263[] = {x_91868, y_91869, w_91870, h4_91871, Value(0.8)}; call(G.box6_4082, undefined, t210263, uint32_t(5)); }), TX(1477)}; invoke(t210261, NM(196), SITE(136206), t210262, uint32_t(2)); }); });
(void)({ const Value t210264 = P15_91867; ({ const Value t210265[] = {({ const Value t210266[] = {x_91868, y_91869, w_91870, h4_91871, Value(0.8)}; call(G.box6_4082, undefined, t210266, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t210264, NM(198), SITE(136207), t210265, uint32_t(4)); }); });
{ double i_91874 = 1.0;
for (; less(Value(i_91874), n3_91872, 2); (i_91874 = (i_91874 + 1.0))) {
(void)({ const Value t210268 = P15_91867; ({ const Value t210269[] = {glue({TX(1694), add(x_91868, Value(0.6)), TX(1), ({ const Value t210270[] = {add(y_91869, Value(({ double t210271 = (num(h4_91871) * i_91874); (t210271 / num(add(n3_91872, Value(1.0)))); })))}; call(G.R_4073, undefined, t210270, uint32_t(1)); }), TX(2551), Value((num(w_91870) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t210268, NM(198), SITE(136208), t210269, uint32_t(4)); }); });
} }
{ double i_91875 = 1.0;
for (; less(Value(i_91875), m3_91873, 2); (i_91875 = (i_91875 + 1.0))) {
(void)({ const Value t210273 = P15_91867; ({ const Value t210274[] = {glue({TX(1694), ({ const Value t210275[] = {add(x_91868, Value(({ double t210276 = (num(w_91870) * i_91875); (t210276 / num(add(m3_91873, Value(1.0)))); })))}; call(G.R_4073, undefined, t210275, uint32_t(1)); }), TX(1), add(y_91869, Value(0.6)), TX(2552), Value((num(h4_91871) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t210273, NM(198), SITE(136209), t210274, uint32_t(4)); }); });
} }
return undefined;
}
// rear 127428
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92203 = c[0]; 
(void)({ const Value t213803 = P15_92203; ({ const Value t213804[] = {TX(10852), Value(0.9), TX(1476), Value(1.0)}; invoke(t213803, NM(1855), SITE(137397), t213804, uint32_t(4)); }); });
(void)({ const Value t213805 = P15_92203; ({ const Value t213806[] = {({ const Value t213807[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_4081, undefined, t213807, uint32_t(4)); }), TX(2576)}; invoke(t213805, NM(121), SITE(137398), t213806, uint32_t(2)); }); });
(void)({ const Value t213808 = P15_92203; ({ const Value t213809[] = {({ const Value t213810[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_4081, undefined, t213810, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t213808, NM(1856), SITE(137399), t213809, uint32_t(4)); }); });
(void)({ const Value t213811[] = {P15_92203, ({ const Value t213812[] = {TX(10853)}; call(G.run4_4080, undefined, t213812, uint32_t(1)); }), Value(2.5), TX(1476)}; call(G.tube6_4103, undefined, t213811, uint32_t(4)); });
(void)({ const Value t213813[] = {P15_92203, TX(10854), Value(3.8), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t213813, uint32_t(5)); });
(void)({ const Value t213814 = P15_92203; ({ const Value t213815[] = {({ const Value t213816[] = {TX(10855)}; call(G.half2_4077, undefined, t213816, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t213814, NM(196), SITE(137400), t213815, uint32_t(2)); }); });
(void)({ const Value t213817 = P15_92203; ({ const Value t213818[] = {({ const Value t213819[] = {TX(10856)}; call(G.shut_4079, undefined, t213819, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213817, NM(1856), SITE(137401), t213818, uint32_t(4)); }); });
(void)({ const Value t213820 = P15_92203; ({ const Value t213821[] = {({ const Value t213822[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_4082, undefined, t213822, uint32_t(5)); }), TX(1477)}; invoke(t213820, NM(121), SITE(137402), t213821, uint32_t(2)); }); });
(void)({ const Value t213823 = P15_92203; ({ const Value t213824[] = {TX(10857), Value(0.4), TX(1476), Value(0.6)}; invoke(t213823, NM(1855), SITE(137403), t213824, uint32_t(4)); }); });
(void)({ const Value t213825[] = {P15_92203, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t213825, uint32_t(3)); });
(void)({ const Value t213826[] = {P15_92203, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t213826, uint32_t(2)); });
(void)({ const Value t213827[] = {P15_92203, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_4095, undefined, t213827, uint32_t(2)); });
(void)({ const Value t213828[] = {P15_92203, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t213828, uint32_t(3)); });
(void)({ const Value t213829[] = {P15_92203, ({ const Value t213830[] = {TX(10858)}; call(G.half2_4077, undefined, t213830, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4096, undefined, t213829, uint32_t(4)); });
(void)({ const Value t213831[] = {P15_92203, Value(143.0)}; call(G.hat2_4098, undefined, t213831, uint32_t(2)); });
(void)({ const Value t213832 = P15_92203; ({ const Value t213833[] = {({ const Value t213834[] = {TX(10859)}; call(G.half2_4077, undefined, t213834, uint32_t(1)); }), TX(10860)}; invoke(t213832, NM(196), SITE(137404), t213833, uint32_t(2)); }); });
(void)({ const Value t213835 = P15_92203; ({ const Value t213836[] = {({ const Value t213837[] = {TX(10859)}; call(G.half2_4077, undefined, t213837, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t213835, NM(251), SITE(137405), t213836, uint32_t(4)); }); });
(void)({ const Value t213838 = P15_92203; ({ const Value t213839[] = {({ const Value t213840[] = {TX(10861)}; call(G.shut_4079, undefined, t213840, uint32_t(1)); }), TX(1477)}; invoke(t213838, NM(121), SITE(137406), t213839, uint32_t(2)); }); });
(void)({ const Value t213841 = P15_92203; ({ const Value t213842[] = {({ const Value t213843[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_4081, undefined, t213843, uint32_t(3)); }), TX(1476)}; invoke(t213841, NM(121), SITE(137407), t213842, uint32_t(2)); }); });
for (Walk t213844(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t213844.next();) { const Value t213845 = listOf(t213844.now()); Value x_92205 = element(t213845, 0.0); Value y_92206 = element(t213845, 1.0);
{
(void)({ const Value t213846 = P15_92203; ({ const Value t213847[] = {({ const Value t213848[] = {x_92205, y_92206, Value(5.0)}; call(G.ov2_4081, undefined, t213848, uint32_t(3)); }), TX(1476)}; invoke(t213846, NM(196), SITE(137408), t213847, uint32_t(2)); }); });
(void)({ const Value t213849 = P15_92203; ({ const Value t213850[] = {({ const Value t213851[] = {x_92205, y_92206, Value(5.0)}; call(G.ov2_4081, undefined, t213851, uint32_t(3)); }), Value((num(y_92206) - 5.0)), add(y_92206, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213849, NM(251), SITE(137409), t213850, uint32_t(4)); }); });
(void)({ const Value t213852 = P15_92203; ({ const Value t213853[] = {({ const Value t213854[] = {x_92205, y_92206, Value(5.0)}; call(G.ov2_4081, undefined, t213854, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213852, NM(198), SITE(137410), t213853, uint32_t(4)); }); });
(void)({ const Value t213855 = P15_92203; ({ const Value t213856[] = {({ const Value t213857[] = {x_92205, Value((num(y_92206) - 0.3)), Value(3.6)}; call(G.ov2_4081, undefined, t213857, uint32_t(3)); }), TX(1477)}; invoke(t213855, NM(196), SITE(137411), t213856, uint32_t(2)); }); });
(void)({ const Value t213858 = P15_92203; ({ const Value t213859[] = {({ const Value t213860[] = {x_92205, Value((num(y_92206) - 0.3)), Value(3.6)}; call(G.ov2_4081, undefined, t213860, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t213858, NM(198), SITE(137412), t213859, uint32_t(4)); }); });
}
}
(void)({ const Value t213861[] = {P15_92203, Value(32.2), Value(15.4)}; call(G.tread_4102, undefined, t213861, uint32_t(3)); });
(void)({ const Value t213862 = P15_92203; ({ const Value t213863[] = {TX(10862), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t213862, NM(1855), SITE(137413), t213863, uint32_t(4)); }); });
Value g_92204 = ({ const Value t213864[] = {TX(10863)}; call(G.half2_4077, undefined, t213864, uint32_t(1)); });
(void)({ const Value t213865 = P15_92203; ({ const Value t213866[] = {g_92204}; invoke(t213865, NM(196), SITE(137414), t213866, uint32_t(1)); }); });
(void)({ const Value t213867 = P15_92203; ({ const Value t213868[] = {g_92204, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.4), TX(1816), Value(0.15)}), listed({Value(0.8), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213867, NM(251), SITE(137415), t213868, uint32_t(4)); }); });
(void)({ const Value t213869 = P15_92203; ({ const Value t213870[] = {g_92204, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.25), TX(1816), Value(0.0)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(0.55), TX(1816), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t213869, NM(1854), SITE(137416), t213870, uint32_t(4)); }); });
(void)({ const Value t213871 = P15_92203; ({ const Value t213872[] = {g_92204, Value(0.45), TX(2550), Value(0.8)}; invoke(t213871, NM(198), SITE(137417), t213872, uint32_t(4)); }); });
(void)({ const Value t213873 = P15_92203; ({ const Value t213874[] = {({ const Value t213875[] = {TX(10864)}; call(G.half2_4077, undefined, t213875, uint32_t(1)); }), TX(1476)}; invoke(t213873, NM(196), SITE(137418), t213874, uint32_t(2)); }); });
(void)({ const Value t213876 = P15_92203; ({ const Value t213877[] = {({ const Value t213878[] = {TX(10865)}; call(G.arch2_4078, undefined, t213878, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.5)}; invoke(t213876, NM(198), SITE(137419), t213877, uint32_t(4)); }); });
(void)({ const Value t213879 = P15_92203; ({ const Value t213880[] = {({ const Value t213881[] = {TX(10866)}; call(G.shut_4079, undefined, t213881, uint32_t(1)); }), TX(1476)}; invoke(t213879, NM(121), SITE(137420), t213880, uint32_t(2)); }); });
(void)({ const Value t213882 = P15_92203; ({ const Value t213883[] = {TX(10867), Value(0.3), TX(1477), Value(0.6)}; invoke(t213882, NM(1855), SITE(137421), t213883, uint32_t(4)); }); });
(void)({ const Value t213884 = P15_92203; ({ const Value t213885[] = {({ const Value t213886[] = {TX(10868)}; call(G.half2_4077, undefined, t213886, uint32_t(1)); }), TX(10860)}; invoke(t213884, NM(196), SITE(137422), t213885, uint32_t(2)); }); });
(void)({ const Value t213887 = P15_92203; ({ const Value t213888[] = {({ const Value t213889[] = {TX(10868)}; call(G.half2_4077, undefined, t213889, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213887, NM(251), SITE(137423), t213888, uint32_t(4)); }); });
(void)({ const Value t213890 = P15_92203; ({ const Value t213891[] = {({ const Value t213892[] = {TX(10868)}; call(G.half2_4077, undefined, t213892, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213890, NM(198), SITE(137424), t213891, uint32_t(4)); }); });
(void)({ const Value t213893[] = {P15_92203, ({ const Value t213894[] = {TX(10869)}; call(G.run4_4080, undefined, t213894, uint32_t(1)); }), Value(1.2), TX(1476)}; call(G.tube6_4103, undefined, t213893, uint32_t(4)); });
(void)({ const Value t213895 = P15_92203; ({ const Value t213896[] = {({ const Value t213897[] = {TX(10870)}; call(G.run4_4080, undefined, t213897, uint32_t(1)); }), Value(1.6), TX(1476), Value(1.0)}; invoke(t213895, NM(1855), SITE(137425), t213896, uint32_t(4)); }); });
(void)({ const Value t213898 = P15_92203; ({ const Value t213899[] = {({ const Value t213900[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_4081, undefined, t213900, uint32_t(3)); }), TX(1476)}; invoke(t213898, NM(121), SITE(137426), t213899, uint32_t(2)); }); });
(void)({ const Value t213901 = P15_92203; ({ const Value t213902[] = {({ const Value t213903[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_4081, undefined, t213903, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213901, NM(1856), SITE(137427), t213902, uint32_t(4)); }); });
(void)({ const Value t213904 = P15_92203; ({ const Value t213905[] = {TX(1905), ({ const Value t213906[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_4081, undefined, t213906, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t213904, NM(272), SITE(137428), t213905, uint32_t(3)); }); });
(void)({ const Value t213907 = P15_92203; ({ const Value t213908[] = {({ const Value t213909[] = {TX(10871)}; call(G.half2_4077, undefined, t213909, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213907, NM(251), SITE(137429), t213908, uint32_t(4)); }); });
(void)({ const Value t213910 = P15_92203; ({ const Value t213911[] = {TX(46), ({ const Value t213912[] = {TX(10872)}; call(G.shut_4079, undefined, t213912, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t213910, NM(272), SITE(137430), t213911, uint32_t(3)); }); });
(void)({ const Value t213913 = P15_92203; ({ const Value t213914[] = {TX(10873), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t213913, NM(198), SITE(137431), t213914, uint32_t(4)); }); });
(void)({ const Value t213915 = P15_92203; ({ const Value t213916[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t213915, NM(600), SITE(137432), t213916, uint32_t(4)); }); });
return undefined;
}
// c2 131455
Value f15779(Value u_93217, Value v_93218, Value x02_93208, Box* x_93215, Value y12_93211, Value y02_93210, Value x12_93209, Value P15_93207, Value col_93213, Value a2_93214) { 
double k0_93219 = Jmax(0.0, ({ double t220700 = (num(x02_93208) - num(x_93215->v)); (t220700 / (num(y12_93211) - num(y02_93210))); })); double k1_93220 = Jmin(1.0, ({ double t220701 = (num(x12_93209) - num(x_93215->v)); (t220701 / (num(y12_93211) - num(y02_93210))); }));
if ((k1_93220 > k0_93219)) {
(void)({ const Value t220702 = P15_93207; ({ const Value t220703[] = {glue({TX(1694), ({ Value t220704 = x_93215->v; add(t220704, Value(((num(y12_93211) - num(y02_93210)) * k0_93219))); }), TX(1), add(u_93217, Value(((num(v_93218) - num(u_93217)) * k0_93219))), TX(2547), ({ Value t220705 = x_93215->v; add(t220705, Value(((num(y12_93211) - num(y02_93210)) * k1_93220))); }), TX(1), add(u_93217, Value(((num(v_93218) - num(u_93217)) * k1_93220)))}), Value(0.4), col_93213, a2_93214}; invoke(t220702, NM(1855), SITE(140042), t220703, uint32_t(4)); }); });
}
return undefined;
}
// front 133313
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93719 = c[0]; 
(void)({ const Value t223978 = P15_93719; ({ const Value t223979[] = {({ const Value t223980[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4082, undefined, t223980, uint32_t(4)); }), TX(1477)}; invoke(t223978, NM(196), SITE(141301), t223979, uint32_t(2)); }); });
(void)({ const Value t223981 = P15_93719; ({ const Value t223982[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t223981, NM(568), SITE(141302), t223982, uint32_t(3)); }); });
(void)({ const Value t223983[] = {P15_93719, ({ const Value t223984[] = {G.E47f_4218}; call(G.half2_4077, undefined, t223984, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint2_4084, undefined, t223983, uint32_t(6)); });
(void)({ const Value t223985 = P15_93719; ({ const Value t223986[] = {({ const Value t223987[] = {TX(12885)}; call(G.half2_4077, undefined, t223987, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t223985, NM(251), SITE(141303), t223986, uint32_t(4)); }); });
(void)({ const Value t223988[] = {P15_93719, ({ const Value t223989[] = {TX(12886)}; call(G.half2_4077, undefined, t223989, uint32_t(1)); }), ({ const Value t223990[] = {TX(12887)}; call(G.half2_4077, undefined, t223990, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane5_4086, undefined, t223988, uint32_t(5)); });
(void)({ const Value t223991 = P15_93719; ({ const Value t223992[] = {({ const Value t223993[] = {TX(12888)}; call(G.run4_4080, undefined, t223993, uint32_t(1)); }), Value(0.8), TX(1476), Value(0.85)}; invoke(t223991, NM(1855), SITE(141304), t223992, uint32_t(4)); }); });
(void)({ const Value t223994 = P15_93719; ({ const Value t223995[] = {({ const Value t223996[] = {TX(12889)}; call(G.shut_4079, undefined, t223996, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t223994, NM(121), SITE(141305), t223995, uint32_t(3)); }); });
(void)({ const Value t223997 = P15_93719; ({ const Value t223998[] = {({ const Value t223999[] = {Value((-9.6)), Value(106.0), Value(19.2), Value(5.6), Value(1.8)}; call(G.box6_4082, undefined, t223999, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t223997, NM(196), SITE(141306), t223998, uint32_t(3)); }); });
(void)({ const Value t224000 = P15_93719; ({ const Value t224001[] = {({ const Value t224002[] = {TX(12890)}; call(G.run4_4080, undefined, t224002, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t224000, NM(198), SITE(141307), t224001, uint32_t(4)); }); });
(void)({ const Value t224003 = P15_93719; ({ const Value t224004[] = {({ const Value t224005[] = {TX(12891)}; call(G.run4_4080, undefined, t224005, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t224003, NM(198), SITE(141308), t224004, uint32_t(4)); }); });
(void)({ const Value t224006 = P15_93719; ({ const Value t224007[] = {({ const Value t224008[] = {TX(12892)}; call(G.half2_4077, undefined, t224008, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(1409), Value(0.42)}), listed({Value(0.5), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1470), Value(0.08)})})}; invoke(t224006, NM(251), SITE(141309), t224007, uint32_t(4)); }); });
(void)({ const Value t224009 = P15_93719; ({ const Value t224010[] = {({ const Value t224011[] = {TX(12893)}; call(G.run4_4080, undefined, t224011, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t224009, NM(1855), SITE(141310), t224010, uint32_t(4)); }); });
(void)({ const Value t224012 = P15_93719; ({ const Value t224013[] = {({ const Value t224014[] = {TX(12894)}; call(G.shut_4079, undefined, t224014, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t224012, NM(1856), SITE(141311), t224013, uint32_t(4)); }); });
if (truthy(({ const Value t224015[] = {P15_93719}; call(G.LIT4_4092, undefined, t224015, uint32_t(1)); }))) {
{
(void)({ const Value t224016 = P15_93719; ({ const Value t224017[] = {({ const Value t224018[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box6_4082, undefined, t224018, uint32_t(5)); }), TX(1477)}; invoke(t224016, NM(121), SITE(141312), t224017, uint32_t(2)); }); });
(void)({ const Value t224019 = P15_93719; ({ const Value t224020[] = {({ const Value t224021[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box6_4082, undefined, t224021, uint32_t(5)); }), TX(1499)}; invoke(t224019, NM(121), SITE(141313), t224020, uint32_t(2)); }); });
(void)({ const Value t224022 = P15_93719; ({ const Value t224023[] = {TX(202), ({ const Value t224024[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov2_4081, undefined, t224024, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t224022, NM(272), SITE(141314), t224023, uint32_t(3)); }); });
(void)({ const Value t224025 = P15_93719; ({ const Value t224026[] = {({ const Value t224027[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov2_4081, undefined, t224027, uint32_t(3)); }), Value(0.9), TX(1476), Value(0.9)}; invoke(t224025, NM(1855), SITE(141315), t224026, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t224028 = P15_93719; ({ const Value t224029[] = {({ const Value t224030[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4082, undefined, t224030, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224028, NM(1856), SITE(141316), t224029, uint32_t(4)); }); });
(void)({ const Value t224031 = P15_93719; ({ const Value t224032[] = {({ const Value t224033[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box6_4082, undefined, t224033, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t224031, NM(1855), SITE(141317), t224032, uint32_t(4)); }); });
}
}
(void)({ const Value t224034 = P15_93719; ({ const Value t224035[] = {({ const Value t224036[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov2_4081, undefined, t224036, uint32_t(4)); }), TX(1477), Value(0.9)}; invoke(t224034, NM(121), SITE(141318), t224035, uint32_t(3)); }); });
(void)({ const Value t224037 = P15_93719; ({ const Value t224038[] = {TX(1905), TX(12895), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t224037, NM(272), SITE(141319), t224038, uint32_t(3)); }); });
(void)({ const Value t224039 = P15_93719; ({ const Value t224040[] = {TX(8932), TX(12896), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t224039, NM(272), SITE(141320), t224040, uint32_t(3)); }); });
(void)({ const Value t224041 = P15_93719; ({ const Value t224042[] = {TX(12897), Value(0.4), TX(1628), Value(0.25)}; invoke(t224041, NM(1855), SITE(141321), t224042, uint32_t(4)); }); });
(void)({ const Value t224043 = P15_93719; ({ const Value t224044[] = {({ const Value t224045[] = {TX(12898)}; call(G.half2_4077, undefined, t224045, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1476)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t224043, NM(251), SITE(141322), t224044, uint32_t(4)); }); });
(void)({ const Value t224046 = P15_93719; ({ const Value t224047[] = {({ const Value t224048[] = {TX(12899)}; call(G.half2_4077, undefined, t224048, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t224046, NM(251), SITE(141323), t224047, uint32_t(4)); }); });
(void)({ const Value t224049 = P15_93719; ({ const Value t224050[] = {({ const Value t224051[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box6_4082, undefined, t224051, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t224049, NM(121), SITE(141324), t224050, uint32_t(2)); }); });
for (Walk t224052(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t224052.next();) { Value y_93720 = t224052.now();
(void)({ const Value t224053 = P15_93719; ({ const Value t224054[] = {glue({TX(12900), y_93720, TX(10353)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t224053, NM(1855), SITE(141325), t224054, uint32_t(4)); }); });
}
(void)({ const Value t224055 = P15_93719; ({ const Value t224056[] = {({ const Value t224057[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov2_4081, undefined, t224057, uint32_t(3)); }), TX(1477)}; invoke(t224055, NM(121), SITE(141326), t224056, uint32_t(2)); }); });
(void)({ const Value t224058 = P15_93719; ({ const Value t224059[] = {({ const Value t224060[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4081, undefined, t224060, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t224058, NM(121), SITE(141327), t224059, uint32_t(2)); }); });
(void)({ const Value t224061 = P15_93719; ({ const Value t224062[] = {({ const Value t224063[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4081, undefined, t224063, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t224061, NM(1856), SITE(141328), t224062, uint32_t(4)); }); });
(void)({ const Value t224064 = P15_93719; ({ const Value t224065[] = {({ const Value t224066[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov2_4081, undefined, t224066, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.8)}; invoke(t224064, NM(1855), SITE(141329), t224065, uint32_t(4)); }); });
(void)({ const Value t224067 = P15_93719; ({ const Value t224068[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t224067, NM(600), SITE(141330), t224068, uint32_t(4)); }); });
(void)({ const Value t224069 = P15_93719; ({ const Value t224070[] = {({ const Value t224071[] = {TX(12901)}; call(G.half2_4077, undefined, t224071, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t224069, NM(251), SITE(141331), t224070, uint32_t(4)); }); });
(void)({ const Value t224072 = P15_93719; ({ const Value t224073[] = {({ const Value t224074[] = {TX(12902)}; call(G.arch2_4078, undefined, t224074, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t224072, NM(198), SITE(141332), t224073, uint32_t(4)); }); });
(void)({ const Value t224075 = P15_93719; ({ const Value t224076[] = {({ const Value t224077[] = {TX(12903)}; call(G.run4_4080, undefined, t224077, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t224075, NM(1855), SITE(141333), t224076, uint32_t(4)); }); });
return undefined;
}
// draw 134142
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93888 = c[0]; 
(void)({ const Value t225700[] = {P15_93888, Value(2.0), Value(25.0)}; call(G.stalks_4091, undefined, t225700, uint32_t(3)); });
Value c2_93889 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t225701(listed({Value((-1.0)), Value(1.0)})); t225701.next();) { Value k_93891 = t225701.now();
{
(void)({ const Value t225702[] = {P15_93888, listed({listed({Value((num(k_93891) * 6.0)), Value(1.8)}), listed({Value((num(k_93891) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_93889}; call(G.spoke2_4089, undefined, t225702, uint32_t(5)); });
(void)({ const Value t225703 = P15_93888; ({ const Value t225704[] = {({ const Value t225705[] = {Value((num(k_93891) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov2_4081, undefined, t225705, uint32_t(3)); }), TX(1477)}; invoke(t225703, NM(196), SITE(141881), t225704, uint32_t(2)); }); });
}
}
(void)({ const Value t225706[] = {P15_93888, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_93889}; call(G.spoke2_4089, undefined, t225706, uint32_t(5)); });
(void)({ const Value t225707 = P15_93888; ({ const Value t225708[] = {({ const Value t225709[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov2_4081, undefined, t225709, uint32_t(3)); }), TX(1477)}; invoke(t225707, NM(196), SITE(141882), t225708, uint32_t(2)); }); });
(void)({ const Value t225710[] = {P15_93888, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4088, undefined, t225710, uint32_t(4)); });
Value h4_93890 = ({ const Value t225711[] = {TX(13200)}; call(G.shut_4079, undefined, t225711, uint32_t(1)); });
(void)({ const Value t225712 = P15_93888; ({ const Value t225713[] = {h4_93890, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t225712, NM(196), SITE(141883), t225713, uint32_t(2)); }); });
(void)({ const Value t225714 = P15_93888; ({ const Value t225715[] = {h4_93890, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225714, NM(251), SITE(141884), t225715, uint32_t(4)); }); });
(void)({ const Value t225716 = P15_93888; ({ const Value t225717[] = {h4_93890, Value(0.4), TX(1477), Value(0.7)}; invoke(t225716, NM(198), SITE(141885), t225717, uint32_t(4)); }); });
(void)({ const Value t225718 = P15_93888; ({ const Value t225719[] = {({ const Value t225720[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov2_4081, undefined, t225720, uint32_t(3)); }), TX(1477)}; invoke(t225718, NM(196), SITE(141886), t225719, uint32_t(2)); }); });
(void)({ const Value t225721 = P15_93888; ({ const Value t225722[] = {({ const Value t225723[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov2_4081, undefined, t225723, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t225721, NM(198), SITE(141887), t225722, uint32_t(4)); }); });
return undefined;
}
// function 134342
Value w15879(const Call& c) { (void)c;     Value v_93936 = c[0]; 
return Value(Jmin(255.0, num(add(v_93936, Value(60.0)))));
}
// at0 135353
Value f15961(Value l_94427, Value X_94420, Value L3_94419) { 
return ({ const Value t227926 = l_94427; ({ const Value t227927[] = {Value(function(w15962, "", 1, {X_94420, L3_94419}, 2))}; invoke(t227926, NM(16), SITE(142561), t227927, uint32_t(1)); }); });
}
// draw 135468
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94512 = c[0]; Value L3_94513 = c[1]; Value X_94514 = c[2]; 
const Value t228108 = listOf(({ const Value t228107[] = {P15_94512, L3_94513, X_94514, made(SHAPE(2139), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4251, undefined, t228107, uint32_t(4)); })); Value x_94515 = element(t228108, 0.0); Value y_94516 = element(t228108, 1.0); double a2_94517 = (num(x_94515) * 0.66); double b_94518 = (num(x_94515) * 0.52);
(void)({ const Value t228109[] = {P15_94512, ({ const Value t228110[] = {Value(a2_94517), Value(0.0), Value(b_94518), Value((num(y_94516) - 3.0))}; call(G.between4_4262, undefined, t228110, uint32_t(4)); }), Value(0.0), y_94516, Value(0.11)}; call(G.raise_4254, undefined, t228109, uint32_t(5)); });
(void)({ const Value t228111[] = {P15_94512, ({ const Value t228112[] = {Value(a2_94517), Value(0.0), Value(b_94518), Value((num(y_94516) - 3.0))}; call(G.two7_4260, undefined, t228112, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4253, undefined, t228111, uint32_t(4)); });
(void)({ const Value t228113[] = {P15_94512, ({ const Value t228114[] = {Value((a2_94517 + 2.4)), Value(0.0), Value((b_94518 + 2.4)), Value((num(y_94516) - 3.0))}; call(G.two7_4260, undefined, t228114, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4250, undefined, t228113, uint32_t(4)); });
(void)({ const Value t228115[] = {P15_94512, Value(a2_94517), Value(b_94518), Value(0.0), Value((num(y_94516) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4248, undefined, t228115, uint32_t(7)); });
(void)({ const Value t228116[] = {P15_94512, Value(0.0), Value(5.0), Value(12.0), Value((num(x_94515) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4256, undefined, t228116, uint32_t(7)); });
(void)({ const Value t228117[] = {P15_94512, Value(0.0), Value((num(y_94516) * 0.62)), Value((num(y_94516) * 0.82)), Value((num(x_94515) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4256, undefined, t228117, uint32_t(7)); });
(void)({ const Value t228118[] = {P15_94512, Value((num(x_94515) * 0.76)), Value((num(y_94516) * 0.72)), Value((num(y_94516) * 0.84)), Value((num(x_94515) * 0.1)), Value(4.0)}; call(G.slits_4256, undefined, t228118, uint32_t(6)); });
(void)({ const Value t228119[] = {P15_94512, Value((num(x_94515) * 0.3)), Value(2.6)}; call(G.jets_4259, undefined, t228119, uint32_t(3)); });
return undefined;
}
// constructor 135860
Value w16047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_94791 = c[0]; 
(void)({ const Value t228508 = say6_94791; set(self, NM(994), t228508, SITE(142783)); t228508; });
(void)({ const Value t228509 = null; set(self, NM(251), t228509, SITE(142784)); t228509; });
(void)({ const Value t228510 = Value(array()); set(self, NM(3323), t228510, SITE(142785)); t228510; });
return self;
}
// mips 135895
Value w16051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94815 = c[0]; 
(void)({ const Value t228542 = self; ({ const Value t228543[] = {TX(13498), get(t_94815, NM(49), SITE(142810))}; invoke(t228542, NM(994), SITE(142811), t228543, uint32_t(2)); }); });
return undefined;
}
// warm13 136089
Value w16074(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4288) && !equal(Value(kindOf(globalOr(NM(3330)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1932)))), TX(0)))) {
(void)(G.spare2_4288 = call(G.born_4287, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t228774 = G.spare2_4288; !truthy(t228774) ? t228774 : Value(!truthy(G.spare22_4289)); }))) {
(void)(G.spare22_4289 = call(G.born_4287, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t228773) { (void)t228773; 
(void)(G.spare22_4289 = null);
} }
return undefined;
}
// A_2 136612
Value w16131(const Call& c) { (void)c;     Value K_95084 = c[0]; Value X_95085 = c[1]; 
return ({ const Value t229428 = get(K_95084, NM(144), SITE(143748)); ({ const Value t229429[] = {X_95085}; invoke(t229428, NM(40), SITE(143749), t229429, uint32_t(1)); }); });
}
// function 136787
Value w16158(const Call& c) { (void)c;     Value v_95239 = c[0]; 
return Value((num(v_95239) / 255.0));
}
// on13 137272
Value w16199(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_95565 = c.fn->held_()[0]; const Value st4_95564 = c.fn->held_()[1]; const Value len2_95570 = c.fn->held_()[2]; const Value v_95568 = c.fn->held_()[3];  Value x_95572 = c[0]; Value o_95573 = c[1]; 
double e_95574 = (num(x_95572) - num(s2_95565)); double g_95575 = (less(get(st4_95564, NM(182), SITE(144552)), Value(0.0), 0) ? (-e_95574) : e_95574);
(void)({ const double t230488 = ({ double t230487 = ({ Value t230480 = ({ const Value t230472 = get(st4_95564, NM(879), SITE(144553)); truthy(t230472) ? t230472 : Value(0.0); }); (num(t230480) * ((({ Value t230478 = ({ const Value t230477[] = {Value(e_95574)}; call(G.abs11_4333, undefined, t230477, uint32_t(1)); }); less(t230478, Value((num(len2_95570) / 2.0)), 0); }) || less(({ const Value t230479 = get(st4_95564, NM(879), SITE(144558)); truthy(t230479) ? t230479 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t230476 = ({ const Value t230473[] = {Value((num(x_95572) - num(get(get(self, NM(53), SITE(144554)), NM(77), SITE(144555))))), Value(14.1)}; call(G.lat_1167, undefined, t230473, uint32_t(2)); }); (num(t230476) / num(({ const Value t230474[] = {Value(1.0), ({ const Value t230475[] = {Value((num(s2_95565) - num(get(get(self, NM(53), SITE(144556)), NM(77), SITE(144557))))), Value(14.1)}; call(G.lat_1167, undefined, t230475, uint32_t(2)); })}; call(G.max11_4336, undefined, t230474, uint32_t(2)); }))); }))); }); (t230487 + ((({ Value t230485 = ({ const Value t230484[] = {Value(e_95574)}; call(G.abs11_4333, undefined, t230484, uint32_t(1)); }); less(t230485, Value((num(len2_95570) / 2.0)), 0); }) || less(({ const Value t230486 = get(st4_95564, NM(879), SITE(144563)); truthy(t230486) ? t230486 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t230483 = ({ const Value t230481[] = {Value((num(x_95572) - num(get(get(self, NM(53), SITE(144559)), NM(77), SITE(144560))))), Value(14.1)}; call(G.lat_1167, undefined, t230481, uint32_t(2)); }); (num(t230483) - num(({ const Value t230482[] = {Value((num(s2_95565) - num(get(get(self, NM(53), SITE(144561)), NM(77), SITE(144562))))), Value(14.1)}; call(G.lat_1167, undefined, t230482, uint32_t(2)); }))); }))); }); set(self, NM(537), Value(t230488), SITE(144564)); t230488; });
return Value((((g_95575 > (((-num(len2_95570)) / 2.0) - 0.4)) && (g_95575 < ({ double t230489 = ((num(len2_95570) / 2.0) + 1.2); (t230489 + (num(v_95568) * 2.5)); }))) && less(({ const Value t230490[] = {Value((num(o_95573) - num(get(self, NM(537), SITE(144565)))))}; call(G.abs11_4333, undefined, t230490, uint32_t(1)); }), Value(1.4), 0)));
}
// list 137280
Value w16200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95576 = c[0]; Value K_95577 = c[1]; Value st4_95578 = c[2]; Value s2_95579 = c[3]; 
Value at15_95580 = get(self, NM(53), SITE(144566)); Value out10_95581 = Value(array()); Value time_95582 = ({ const Value t230491 = get(st4_95578, NM(148), SITE(144567)); truthy(t230491) ? t230491 : Value(0.0); }); Value dt_95583 = ({ const Value t230492[] = {Value(0.1), ({ const Value t230493[] = {Value(0.0), Value((num(time_95582) - num(get(self, NM(148), SITE(144568)))))}; call(G.max11_4336, undefined, t230493, uint32_t(2)); })}; call(G.min11_4335, undefined, t230492, uint32_t(2)); });
(void)({ const Value t230494 = time_95582; set(self, NM(148), t230494, SITE(144569)); t230494; });
if (!truthy(at15_95580)) {
{
(void)({ const Value t230495 = get(self, NM(198), SITE(144570)); invoke(t230495, NM(193), SITE(144571), nullptr, uint32_t(0)); });
return out10_95581;
}
}
if (({ Value t230496 = get(self, NM(77), SITE(144572)); !equal(t230496, get(at15_95580, NM(77), SITE(144573))); })) {
{
(void)({ const Value t230497 = get(self, NM(198), SITE(144574)); invoke(t230497, NM(193), SITE(144575), nullptr, uint32_t(0)); });
(void)({ const Value t230498 = get(at15_95580, NM(77), SITE(144576)); set(self, NM(77), t230498, SITE(144577)); t230498; });
}
}
Value life_95584 = get(get(K_95577, NM(78), SITE(144578)), NM(896), SITE(144579)); const Value t230499 = A3_95576; needObject(t230499); Value T5_95585 = get(t230499, NM(1459), SITE(144580)); Value eye4_95586 = get(t230499, NM(832), SITE(144581)); Value w_95587 = get(t230499, NM(4), SITE(144582)); Value all6_95588 = ({ Arr* t230500 = array(2); spread(t230500, get(life_95584, NM(12), SITE(144583))); spread(t230500, ({ const Value t230501 = life_95584; invoke(t230501, NM(285), SITE(144584), nullptr, uint32_t(0)); })); Value{t230500}; }); Value seen2_95589 = construct(global(NM(472), SITE(144585)), nullptr, uint32_t(0));
for (Walk t230502(all6_95588); t230502.next();) { Value a2_95590 = t230502.now();
{
Value q2_95591 = ({ const Value t230503 = get(self, NM(198), SITE(144586)); ({ const Value t230504[] = {get(a2_95590, NM(49), SITE(144587))}; invoke(t230503, NM(191), SITE(144588), t230504, uint32_t(1)); }); }); Value inside13_95592 = ({ const Value t230507 = ({ const Value t230506 = ({ const Value t230505 = get(a2_95590, NM(447), SITE(144589)); truthy(t230505) ? t230505 : get(a2_95590, NM(979), SITE(144590)); }); truthy(t230506) ? t230506 : get(a2_95590, NM(955), SITE(144591)); }); truthy(t230507) ? t230507 : get(a2_95590, NM(1005), SITE(144592)); });
(void)({ const Value t230508 = seen2_95589; ({ const Value t230509[] = {get(a2_95590, NM(49), SITE(144593))}; invoke(t230508, NM(247), SITE(144594), t230509, uint32_t(1)); }); });
if (!truthy(q2_95591)) {
{
if (truthy(inside13_95592)) {
continue;
}
const Value t230512 = listOf(({ const Value t230510 = self; ({ const Value t230511[] = {a2_95590}; invoke(t230510, NM(3356), SITE(144595), t230511, uint32_t(1)); }); })); Value x_95593 = element(t230512, 0.0); Value o_95594 = element(t230512, 1.0);
(void)({ const Value t230513 = get(self, NM(198), SITE(144596)); ({ const Value t230514[] = {get(a2_95590, NM(49), SITE(144597)), (q2_95591 = made(SHAPE(2191), {a2_95590, x_95593, o_95594, x_95593, o_95594, Value(0.0), ({ const Value t230515 = get(a2_95590, NM(139), SITE(144598)); truthy(t230515) ? t230515 : Value(1.0); })}))}; invoke(t230513, NM(194), SITE(144599), t230514, uint32_t(2)); }); });
}
}
(void)({ const Value t230516 = a2_95590; set(q2_95591, NM(120), t230516, SITE(144600)); t230516; });
(void)({ const Value t230517 = inside13_95592; set(q2_95591, NM(1009), t230517, SITE(144601)); t230517; });
if (!truthy(inside13_95592)) {
(void)({ const Value t230518 = ({ const Value t230522 = self; ({ const Value t230523[] = {a2_95590}; invoke(t230522, NM(3356), SITE(144604), t230523, uint32_t(1)); }); }); const Value t230519 = listOf(t230518); ({ const Value t230520 = element(t230519, 0.0); set(q2_95591, NM(2610), t230520, SITE(144602)); t230520; }); ({ const Value t230521 = element(t230519, 1.0); set(q2_95591, NM(522), t230521, SITE(144603)); t230521; }); t230518; });
}
}
}
for (Walk t230524(get(self, NM(198), SITE(144605))); t230524.next();) { const Value t230525 = listOf(t230524.now()); Value id_95595 = element(t230525, 0.0); Value q2_95596 = element(t230525, 1.0);
{
Value a2_95597 = get(q2_95596, NM(120), SITE(144606));
if (!truthy(({ const Value t230526 = seen2_95589; ({ const Value t230527[] = {id_95595}; invoke(t230526, NM(57), SITE(144607), t230527, uint32_t(1)); }); }))) {
(void)({ const bool t230528 = true; set(q2_95596, NM(1009), Value(t230528), SITE(144608)); t230528; });
}
const Value t230537 = listOf((truthy(({ const Value t230536 = ({ const Value t230535 = get(a2_95597, NM(963), SITE(144612)); truthy(t230535) ? t230535 : Value(equal(get(a2_95597, NM(56), SITE(144613)), TX(674))); }); truthy(t230536) ? t230536 : Value(less(get(a2_95597, NM(665), SITE(144614)), Value(0.4), 1)); })) ? ({ const Value t230529 = self; ({ const Value t230530[] = {q2_95596}; invoke(t230529, NM(15), SITE(144609), t230530, uint32_t(1)); }); }) : ({ const Value t230531 = self; ({ const Value t230532[] = {q2_95596, ({ const Value t230533 = self; ({ const Value t230534[] = {q2_95596}; invoke(t230533, NM(15), SITE(144610), t230534, uint32_t(1)); }); }), st4_95578, s2_95579}; invoke(t230531, NM(2815), SITE(144611), t230532, uint32_t(4)); }); }))); Value gx_95598 = element(t230537, 0.0); Value go__95599 = element(t230537, 1.0); double dx_95600 = (num(gx_95598) - num(get(q2_95596, NM(7), SITE(144615)))); double dz_95601 = (num(go__95599) - num(get(q2_95596, NM(137), SITE(144616)))); Value d_95602 = ({ const Value t230538[] = {Value(dx_95600), Value(dz_95601)}; call(G.hypot6_4334, undefined, t230538, uint32_t(2)); }); double pace5_95603 = (truthy(({ const Value t230541 = get(a2_95597, NM(963), SITE(144618)); truthy(t230541) ? t230541 : ({ const Value t230540 = get(a2_95597, NM(665), SITE(144619)); !truthy(t230540) ? t230540 : get(a2_95597, NM(973), SITE(144620)); }); })) ? 1000.0 : ({ double t230539 = (truthy(get(a2_95597, NM(351), SITE(144617))) ? 3.8 : 1.5); (t230539 * (less(d_95602, Value(7.0), 1) ? 1.7 : (less(d_95602, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_95604 = (truthy(({ const Value t230545 = ({ const Value t230544 = get(a2_95597, NM(963), SITE(144622)); truthy(t230544) ? t230544 : Value(equal(get(a2_95597, NM(56), SITE(144623)), TX(674))); }); truthy(t230545) ? t230545 : Value(less(get(a2_95597, NM(665), SITE(144624)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t230542 = self; ({ const Value t230543[] = {q2_95596, st4_95578, s2_95579, Value((less(d_95602, Value(0.0001), 1) ? (dx_95600 / num(d_95602)) : 0.0)), Value((less(d_95602, Value(0.0001), 1) ? (dz_95601 / num(d_95602)) : 0.0))}; invoke(t230542, NM(130), SITE(144621), t230543, uint32_t(5)); }); })); Value go4_95605 = (less(ours3_95604, Value(0.0), 0) ? Value(0.0) : ({ const Value t230546[] = {d_95602, Value((pace5_95603 * num(dt_95583)))}; call(G.min11_4335, undefined, t230546, uint32_t(2)); }));
if (less(ours3_95604, Value(0.0), 1)) {
(void)({ const Value t230547 = q2_95596; const Value t230549 = get(t230547, NM(137), SITE(144625)); const Value t230550 = add(t230549, Value((((({ Value t230551 = get(q2_95596, NM(137), SITE(144626)); less(t230551, get(self, NM(537), SITE(144627)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_95583)))); set(t230547, NM(137), t230550, SITE(144628)); t230550; });
} else {
if (less(d_95602, Value(0.0001), 1)) {
{
(void)({ const Value t230552 = q2_95596; const Value t230554 = get(t230552, NM(7), SITE(144629)); const Value t230555 = add(t230554, Value(((dx_95600 / num(d_95602)) * num(go4_95605)))); set(t230552, NM(7), t230555, SITE(144630)); t230555; });
(void)({ const Value t230556 = q2_95596; const Value t230558 = get(t230556, NM(137), SITE(144631)); const Value t230559 = add(t230558, Value(((dz_95601 / num(d_95602)) * num(go4_95605)))); set(t230556, NM(137), t230559, SITE(144632)); t230559; });
}
}
}
(void)({ const Value t230560 = q2_95596; const Value t230562 = get(t230560, NM(105), SITE(144633)); const Value t230563 = add(t230562, (truthy(get(a2_95597, NM(963), SITE(144634))) ? Value(0.0) : go4_95605)); set(t230560, NM(105), t230563, SITE(144635)); t230563; });
Value moves_95606 = (less(dt_95583, Value(0.0), 1) ? Value(((num(go4_95605) / num(dt_95583)) > 0.25)) : get(q2_95596, NM(2110), SITE(144636)));
(void)({ const Value t230564 = moves_95606; set(q2_95596, NM(2110), t230564, SITE(144637)); t230564; });
if (truthy(({ const Value t230565 = get(q2_95596, NM(1009), SITE(144638)); !truthy(t230565) ? t230565 : Value(((num(d_95602) - num(go4_95605)) < 0.05)); }))) {
{
(void)({ const Value t230566 = get(self, NM(198), SITE(144639)); ({ const Value t230567[] = {id_95595}; invoke(t230566, NM(516), SITE(144640), t230567, uint32_t(1)); }); });
continue;
}
}
Value X_95607 = ({ Value t230568 = get(at15_95580, NM(77), SITE(144641)); add(t230568, get(q2_95596, NM(7), SITE(144642))); }); Value lay3_95608 = (truthy(({ const Value t230569[] = {get(q2_95596, NM(7), SITE(144645)), Value(1.0)}; call(G.lat_1167, undefined, t230569, uint32_t(2)); })) ? get(q2_95596, NM(137), SITE(144643)) : get(q2_95596, NM(137), SITE(144644))); Value p_95609 = ({ const Value t230570 = T5_95585; ({ const Value t230571[] = {X_95607, Value(object())}; invoke(t230570, NM(53), SITE(144646), t230571, uint32_t(2)); }); }); double c2_95610 = std::cos(num(get(p_95609, NM(120), SITE(144647)))); double n3_95611 = std::sin(num(get(p_95609, NM(120), SITE(144648)))); double ex_95612 = ({ Value t230573 = ({ Value t230572 = get(p_95609, NM(7), SITE(144649)); add(t230572, Value((c2_95610 * num(lay3_95608)))); }); (num(t230573) - num(element(eye4_95586, 0.0))); }); double ez_95613 = ({ Value t230575 = ({ Value t230574 = get(p_95609, NM(133), SITE(144650)); add(t230574, Value((n3_95611 * num(lay3_95608)))); }); (num(t230575) - num(element(eye4_95586, 2.0))); }); Value r_95614 = ({ const Value t230577 = ({ const Value t230576[] = {Value(ex_95612), Value(ez_95613)}; call(G.hypot6_4334, undefined, t230576, uint32_t(2)); }); truthy(t230577) ? t230577 : Value(1.0); });
Value mx_95615 = (truthy(moves_95606) ? Value(dx_95600) : ({ const Value t230578 = get(a2_95597, NM(139), SITE(144651)); truthy(t230578) ? t230578 : Value(1.0); })); double mo_95616 = (truthy(moves_95606) ? dz_95601 : 0.0); double wx_95617 = ((n3_95611 * num(mx_95615)) + (c2_95610 * mo_95616)); double wz_95618 = (((-c2_95610) * num(mx_95615)) + (n3_95611 * mo_95616)); double see3_95619 = (((wx_95617 * (-ez_95613)) + (wz_95618 * ex_95612)) / num(r_95614));
if (({ Value t230581 = ({ const Value t230579[] = {Value(see3_95619)}; call(G.abs11_4333, undefined, t230579, uint32_t(1)); }); less(t230581, Value((0.12 * num(({ const Value t230580[] = {mx_95615, Value(mo_95616)}; call(G.hypot6_4334, undefined, t230580, uint32_t(2)); })))), 1); })) {
(void)({ const Value t230583 = ({ const Value t230582[] = {Value(see3_95619)}; call(G.sign3_4337, undefined, t230582, uint32_t(1)); }); set(q2_95596, NM(139), t230583, SITE(144652)); t230583; });
}
Value walk6_95620 = (!truthy(moves_95606) ? ({ 0.0; undefined; }) : (truthy(get(a2_95597, NM(973), SITE(144657))) ? get(q2_95596, NM(105), SITE(144653)) : Value(({ double t230587 = ({ double t230585 = ({ Value t230584 = get(q2_95596, NM(105), SITE(144654)); (num(t230584) / (truthy(get(a2_95597, NM(351), SITE(144655))) ? 1.05 : 0.72)); }); (t230585 * num(G.PI9_4338)); }); (t230587 / num(({ const Value t230586 = get(a2_95597, NM(158), SITE(144656)); truthy(t230586) ? t230586 : Value(1.0); }))); })))); Value pose3_95621 = ((less(d_95602, Value(0.6), 1) && !truthy(get(a2_95597, NM(973), SITE(144659)))) ? TX(65) : get(a2_95597, NM(138), SITE(144658)));
Value B13_95622 = ({ const Value t230589 = get(a2_95597, NM(973), SITE(144660)); !truthy(t230589) ? t230589 : ({ Value t230588 = G.BEASTS_1112; element(t230588, get(a2_95597, NM(973), SITE(144661))); }); }); Value k_95623 = ({ const Value t230590 = get(a2_95597, NM(158), SITE(144662)); truthy(t230590) ? t230590 : Value(1.0); }); Value air_95624 = (truthy(({ const Value t230591 = B13_95622; !truthy(t230591) ? t230591 : get(a2_95597, NM(665), SITE(144664)); })) ? get(a2_95597, NM(665), SITE(144663)) : Value(0.0)); double span7_95625 = (less(get(a2_95597, NM(608), SITE(144667)), Value(0.02), 1) ? (num(({ const Value t230596 = ({ Value t230593; t230593 = ({ const Value t230595 = ({ Value t230594 = G.FOWL_1077; element(t230594, get(a2_95597, NM(973), SITE(144665))); }); if (t230595.none()) goto L230592; get(t230595, NM(183), SITE(144666)); }); L230592: t230593; }); truthy(t230596) ? t230596 : Value(0.0); })) * num(k_95623)) : 0.0); Value up6_95626 = (truthy(span7_95625) ? Value((((num(get(B13_95622, NM(444), SITE(144668))) * num(k_95623)) + (span7_95625 * 0.55)) + 0.1)) : (truthy(get(a2_95597, NM(963), SITE(144673))) ? ({ const Value t230597[] = {Value(2.4), Value((num(({ const Value t230598 = get(a2_95597, NM(314), SITE(144669)); truthy(t230598) ? t230598 : Value(0.0); })) * 0.8))}; call(G.max11_4336, undefined, t230597, uint32_t(2)); }) : (truthy(B13_95622) ? Value(((num(({ const Value t230599[] = {({ const Value t230600 = get(B13_95622, NM(1029), SITE(144670)); truthy(t230600) ? t230600 : Value(0.0); }), Value((num(get(B13_95622, NM(444), SITE(144671))) * 1.35))}; call(G.max11_4336, undefined, t230599, uint32_t(2)); })) * num(k_95623)) + 0.3)) : ({ double t230602 = (2.55 * num(k_95623)); add(Value(t230602), ({ const Value t230601 = get(a2_95597, NM(665), SITE(144672)); truthy(t230601) ? t230601 : Value(0.0); })); })))); Value wide4_95627 = (truthy(span7_95625) ? ({ const Value t230603[] = {Value(((num(get(B13_95622, NM(444), SITE(144674))) * 2.4) * num(k_95623))), Value((span7_95625 * 1.2))}; call(G.max11_4336, undefined, t230603, uint32_t(2)); }) : (truthy(get(a2_95597, NM(963), SITE(144680))) ? ({ const Value t230604[] = {Value(3.0), Value((num(({ const Value t230605 = get(a2_95597, NM(314), SITE(144675)); truthy(t230605) ? t230605 : Value(0.0); })) * 1.2))}; call(G.max11_4336, undefined, t230604, uint32_t(2)); }) : Value((truthy(B13_95622) ? ((num(({ const Value t230606[] = {({ const Value t230607 = get(B13_95622, NM(314), SITE(144676)); truthy(t230607) ? t230607 : Value(0.0); }), get(B13_95622, NM(444), SITE(144677)), Value(0.5)}; call(G.max11_4336, undefined, t230606, uint32_t(3)); })) * 2.4) * num(k_95623)) : (truthy(({ const bool t230608 = equal(get(a2_95597, NM(57), SITE(144678)), TX(77)); t230608 ? Value(t230608) : get(a2_95597, NM(126), SITE(144679)); })) ? 3.0 : 2.3)))));
Value dir_95628 = get(q2_95596, NM(139), SITE(144681));
(void)({ const Value t230609 = out10_95581; ({ const Value t230610[] = {made(SHAPE(2192), {add(TX(2893), id_95595), X_95607, lay3_95608, ({ Value t230611 = get(at15_95580, NM(77), SITE(144682)); add(t230611, get(a2_95597, NM(7), SITE(144683))); }), get(a2_95597, NM(133), SITE(144684)), wide4_95627, up6_95626, Value((truthy(span7_95625) ? (0.25 + (span7_95625 * 0.3)) : 0.25)), ({ Value t230617 = ({ const Value t230612 = w_95587; ({ const Value t230613[] = {X_95607}; invoke(t230612, NM(40), SITE(144685), t230613, uint32_t(1)); }); }); add(t230617, ({ const Value t230616 = air_95624; truthy(t230616) ? t230616 : ({ const Value t230614 = self; ({ const Value t230615[] = {get(q2_95596, NM(7), SITE(144686)), lay3_95608}; invoke(t230614, NM(675), SITE(144687), t230615, uint32_t(2)); }); }); })); }), Value(function(w16201, "paint", 0, {life_95584, K_95577, a2_95597, dir_95628, air_95624, walk6_95620, pose3_95621}, 2))})}; invoke(t230609, NM(2), SITE(144688), t230610, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t230618 = get(st4_95578, NM(457), SITE(144689)); !truthy(t230618) ? t230618 : Value(!equal(get(at15_95580, NM(56), SITE(144690)), TX(41))); }))) {
{
Value len2_95629 = ({ const Value t230619 = get(st4_95578, NM(58), SITE(144691)); truthy(t230619) ? t230619 : Value(4.5); }); Value f3_95630 = f879(K_95577, at15_95580, get(st4_95578, NM(457), SITE(144692)), s2_95579, len2_95629, Value(true));
if (truthy(f3_95630)) {
{
Value off3_95631 = (less(get(self, NM(1786), SITE(144695)), Value(6.0), 1) ? get(self, NM(1786), SITE(144693)) : ({ const Value t230620 = get(st4_95578, NM(879), SITE(144694)); truthy(t230620) ? t230620 : Value(9.0); })); const Value t230622 = listOf(({ const Value t230621[] = {len2_95629}; call(G.capOf_1258, undefined, t230621, uint32_t(1)); })); Value cap4_95632 = element(t230622, 0.0); Value near13_95633 = element(t230622, 1.0);
(void)({ const Value t230623 = out10_95581; ({ const Value t230624[] = {made(SHAPE(2193), {TX(13520), ({ Value t230625 = add(s2_95579, cap4_95632); add(t230625, Value((0.55 * (truthy(near13_95633) ? 0.0 : 1.0)))); }), add(off3_95631, Value(({ Value t230627 = ({ const Value t230626[] = {Value((11.8 - num(off3_95631)))}; call(G.sign3_4337, undefined, t230626, uint32_t(1)); }); (num(t230627) * (1.45 - num(near13_95633))); }))), add(add(s2_95579, cap4_95632), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_95630, 1.0)})}; invoke(t230623, NM(2), SITE(144696), t230624, uint32_t(1)); }); });
}
}
}
}
return out10_95581;
}
// H6 138131
Value f16238(Value X_95829, Value w_95821) { 
return ({ const Value t231402 = w_95821; ({ const Value t231403[] = {X_95829}; invoke(t231402, NM(40), SITE(145368), t231403, uint32_t(1)); }); });
}
Value w16238(const Call& c) { (void)c; const Value w_95821 = c.fn->held_()[0]; return Value(f16238(c[0], w_95821)); }
// function 141754
Value w16568(const Call& c) { (void)c;   const Value L3_97433 = c.fn->held_()[0];  Value v_97434 = c[0]; 
Value q2_97435 = ({ const Value t236424 = L3_97433; ({ const Value t236425[] = {v_97434}; invoke(t236424, NM(282), SITE(148884), t236425, uint32_t(1)); }); });
return ({ const Value t236426 = q2_97435; ({ const Value t236427[] = {Value(function(w16569, "", 2, {v_97434, L3_97433}, 2))}; invoke(t236426, NM(16), SITE(148885), t236427, uint32_t(1)); }); });
}
// blades 142044
Value w16596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_97596 = c[0]; 
return (equal(side7_97596, TX(1475)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_97596, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// function 142598
Value w16635(const Call& c) { (void)c;     Value p_97810 = c[0]; 
return element(p_97810, 0.0);
}
// beckon 142849
Value w16673(const Call& c) { Globals& G = *now_; (void)c;     Value o_97914 = c[0]; Value u_97915 = c[1]; 
(void)({ const Value t237577[] = {o_97914, Value(G.STAND2_4551), Value(0.0), Value(0.0), TX(1015), TX(1015)}; call(G.pose2_4567, undefined, t237577, uint32_t(6)); });
double s2_97916 = std::sin(((num(u_97915) * G.TAU63_4524) * 0.9));
(void)({ const Value t237578 = o_97914; const Value t237579 = Value(10.0); const Value t237580 = element(t237578, t237579); const double t237581 = (num(t237580) - (0.16 + (0.16 * s2_97916))); put(t237578, t237579, Value(t237581)); t237581; });
(void)({ const Value t237582 = o_97914; const Value t237583 = Value(12.0); const Value t237584 = element(t237582, t237583); const double t237585 = (num(t237584) - (0.16 + (0.16 * s2_97916))); put(t237582, t237583, Value(t237585)); t237585; });
(void)({ const Value t237586 = o_97914; const Value t237587 = Value(9.0); const Value t237588 = element(t237586, t237587); const Value t237589 = add(t237588, Value(0.1)); put(t237586, t237587, t237589); t237589; });
(void)({ const Value t237590 = o_97914; const Value t237591 = Value(11.0); const Value t237592 = element(t237590, t237591); const Value t237593 = add(t237592, Value(0.1)); put(t237590, t237591, t237593); t237593; });
return undefined;
}
// doused 144113
Value w16753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3506), SITE(151196));
}
// function 144302
Value w16763(const Call& c) { (void)c;     Value h4_98471 = c[0]; 
return h4_98471;
}
// pace 145394
Value w16832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98987 = c[0]; Value v_98988 = c[1]; 
Value m3_98989 = get(self, NM(250), SITE(152805));
if (truthy(m3_98989)) {
{
(void)({ const bool t241074 = true; set(self, NM(3567), Value(t241074), SITE(152806)); t241074; });
(void)({ const Value t241075 = x_98987; set(m3_98989, NM(7), t241075, SITE(152807)); t241075; });
(void)({ const Value t241076 = v_98988; set(m3_98989, NM(2701), t241076, SITE(152808)); t241076; });
(void)({ const double t241078 = ({ const double t241077 = 0.0; set(m3_98989, NM(4), Value(t241077), SITE(152809)); t241077; }); set(m3_98989, NM(3568), Value(t241078), SITE(152810)); t241078; });
}
}
return undefined;
}
// look 145550
Value w16839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_99099 = c[0]; Value e_99100 = c[1]; Value t241369 = c[2]; if (t241369.undef()) t241369 = Value(object()); Value q2_99101 = t241369; 
Value p_99102 = get(self, NM(236), SITE(153057)); Value C6_99103 = get(self, NM(154), SITE(153058)); double u_99104 = Jmax(0.0, num(get(self, NM(147), SITE(153059)))); Value o_99105 = ({ const Value t241371 = self; Value t241370 = get(t241371, NM(371), SITE(153060)); if (!truthy(t241370)) { t241370 = Value(object()); set(t241371, NM(371), t241370, SITE(153061)); } t241370; });
(void)({ const Value t241372 = global(NM(50), SITE(153062)); ({ const Value t241373[] = {o_99105, made(SHAPE(2274), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t241372, NM(443), SITE(153063), t241373, uint32_t(2)); }); });
if ((less(get(self, NM(147), SITE(153064)), Value(0.0), 0) && !truthy(get(p_99102, NM(184), SITE(153065))))) {
return null;
}
Value crash2_99106 = ({ const bool t241377 = equal(get(self, NM(56), SITE(153066)), TX(2679)); t241377 ? Value(t241377) : ({ const Value t241376 = get(self, NM(119), SITE(153067)); !truthy(t241376) ? t241376 : ({ const Value t241374 = listed({TX(5028), TX(1133), TX(13889)}); ({ const Value t241375[] = {get(self, NM(56), SITE(153068))}; invoke(t241374, NM(292), SITE(153069), t241375, uint32_t(1)); }); }); }); });
if (equal(eye4_99099, TX(347))) {
{
if (!truthy(crash2_99106)) {
return null;
}
bool k_99124 = equal(get(self, NM(56), SITE(153070)), TX(2679)); Value s2_99125 = ({ const Value t241378[] = {Value(((u_99104 - (k_99124 ? 0.04 : 0.25)) / (k_99124 ? 1.05 : 2.2)))}; call(G.ease10_4607, undefined, t241378, uint32_t(1)); }); Value free4_99126 = ({ const Value t241379 = get(q2_99101, NM(488), SITE(153071)); truthy(t241379) ? t241379 : Value((-1.0)); }); Value deep4_99127 = (k_99124 ? ({ const Value t241380[] = {Value(((num(get(p_99102, NM(383), SITE(153072))) - 0.9) / 2.0))}; call(G.clamp20_4605, undefined, t241380, uint32_t(1)); }) : Value(0.0)); double al_99128 = (({ double t241381 = (num(s2_99125) * (k_99124 ? (64.0 - (26.0 * num(deep4_99127))) : 34.0)); (t241381 * G.D7_4609); }) * num(free4_99126)); Value far7_99129 = ({ const Value t241382[] = {Value((-num(element(e_99100, 2.0)))), Value((k_99124 ? (2.9 + (num(get(C6_99103, NM(58), SITE(153073))) * 0.5)) : (6.2 + (num(get(C6_99103, NM(58), SITE(153074))) * 0.25)))), s2_99125}; call(G.mix14_4606, undefined, t241382, uint32_t(3)); }); Value high4_99130 = ({ const Value t241383[] = {element(e_99100, 1.0), Value((k_99124 ? ({ double t241384 = (1.2 + (num(get(C6_99103, NM(197), SITE(153075))) * 0.55)); (t241384 + (1.0 * num(deep4_99127))); }) : 2.5)), s2_99125}; call(G.mix14_4606, undefined, t241383, uint32_t(3)); }); Value tz_99131 = ({ const Value t241385[] = {Value(0.0), Value((k_99124 ? (num(get(C6_99103, NM(58), SITE(153076))) * 0.2) : 0.0)), s2_99125}; call(G.mix14_4606, undefined, t241385, uint32_t(3)); });
(void)({ const double t241387 = ({ double t241386 = (num(tz_99131) - (std::cos(al_99128) * num(far7_99129))); (t241386 - num(element(e_99100, 2.0))); }); set(o_99105, NM(196), Value(t241387), SITE(153077)); t241387; });
(void)({ const double t241389 = ({ double t241388 = (std::sin(al_99128) * num(far7_99129)); (t241388 + (num(get(p_99102, NM(109), SITE(153078))) * (k_99124 ? 0.5 : 1.0))); }); set(o_99105, NM(152), Value(t241389), SITE(153079)); t241389; });
(void)({ const double t241390 = (num(high4_99130) - num(element(e_99100, 1.0))); set(o_99105, NM(878), Value(t241390), SITE(153080)); t241390; });
double df_99132 = (num(tz_99131) - num(({ Value t241391 = element(e_99100, 2.0); add(t241391, get(o_99105, NM(196), SITE(153081))); }))); double dr_99133 = ({ Value t241392 = get(p_99102, NM(109), SITE(153082)); (num(t241392) - num(get(o_99105, NM(152), SITE(153083)))); });
(void)({ const double t241393 = (num(s2_99125) * std::atan2(dr_99133, Jmax(0.5, df_99132))); set(o_99105, NM(632), Value(t241393), SITE(153084)); t241393; });
(void)({ const double t241395 = (({ double t241394 = (-num(s2_99125)); (t241394 * std::atan2((num(high4_99130) - (num(get(C6_99103, NM(197), SITE(153085))) * 0.45)), Jhypot(df_99132, dr_99133))); }) * 0.62); set(o_99105, NM(184), Value(t241395), SITE(153086)); t241395; });
return o_99105;
}
}
Value a2_99107 = get(p_99102, NM(632), SITE(153087)); double ca_99108 = std::cos(num(a2_99107)); double sa_99109 = std::sin(num(a2_99107)); double cp_99110 = std::cos(num(get(p_99102, NM(184), SITE(153088)))); double sp_99111 = std::sin(num(get(p_99102, NM(184), SITE(153089)))); double cr_99112 = std::cos(num(get(p_99102, NM(553), SITE(153090)))); double sr_99113 = std::sin(num(get(p_99102, NM(553), SITE(153091))));
const Value t241396 = listOf(e_99100); Value x_99114 = element(t241396, 0.0); Value y_99115 = element(t241396, 1.0); Value z_99116 = element(t241396, 2.0); double head6_99117 = 0.0; double hp_99118 = 0.0; double hy2_99119 = 0.0;
if (truthy(({ const Value t241397 = crash2_99106; !truthy(t241397) ? t241397 : Value(equal(eye4_99099, TX(13555))); }))) {
{
double T5_99134 = (truthy(get(self, NM(1109), SITE(153094))) ? Jmax(0.09, (num(get(get(self, NM(1109), SITE(153092)), NM(550), SITE(153093))) * 1.15)) : 0.12); double h4_99135 = Jmin(1.0, num(get(self, NM(1330), SITE(153095)))); double w_99136 = (u_99104 - T5_99134);
(void)(head6_99117 = ((u_99104 < T5_99134) ? std::sin((((u_99104 / T5_99134) * M_PI) / 2.0)) : (std::exp(((-w_99136) * 5.5)) * std::cos((w_99136 * 7.5)))));
if (!truthy(get(self, NM(1109), SITE(153096)))) {
(void)(head6_99117 = (head6_99117 * 0.25));
}
(void)(hp_99118 = (((-head6_99117) * 0.3) * h4_99135));
(void)(hy2_99119 = ((({ double t241398 = head6_99117; (t241398 * num(element(get(self, NM(131), SITE(153097)), 2.0))); }) * 0.1) * h4_99135));
(void)(head6_99117 = (head6_99117 * (0.24 * std::sqrt(h4_99135))));
(void)(z_99116 = ({ Value t241399 = z_99116; add(t241399, Value(head6_99117)); }));
(void)(y_99115 = Value(({ Value t241400 = y_99115; (num(t241400) - (std::fabs(head6_99117) * 0.25)); })));
}
}
double X_99120 = ({ double t241401 = (num(x_99114) * cr_99112); (t241401 - (num(y_99115) * sr_99113)); }); double Y_99121 = ({ double t241402 = (num(x_99114) * sr_99113); (t241402 + (num(y_99115) * cr_99112)); }); double F6_99122 = ((num(z_99116) * cp_99110) - (Y_99121 * sp_99111)); double U2_99123 = ((num(z_99116) * sp_99111) + (Y_99121 * cp_99110));
(void)({ const double t241403 = (((F6_99122 * ca_99108) - (X_99120 * sa_99109)) - num(element(e_99100, 2.0))); set(o_99105, NM(196), Value(t241403), SITE(153098)); t241403; });
(void)({ const double t241405 = ({ Value t241404 = add(Value(((F6_99122 * sa_99109) + (X_99120 * ca_99108))), get(p_99102, NM(109), SITE(153099))); (num(t241404) - num(element(e_99100, 0.0))); }); set(o_99105, NM(152), Value(t241405), SITE(153100)); t241405; });
(void)({ const double t241407 = ({ Value t241406 = add(Value(U2_99123), get(p_99102, NM(665), SITE(153101))); (num(t241406) - num(element(e_99100, 1.0))); }); set(o_99105, NM(878), Value(t241407), SITE(153102)); t241407; });
(void)({ const Value t241408 = add(a2_99107, Value(hy2_99119)); set(o_99105, NM(632), t241408, SITE(153103)); t241408; });
(void)({ const Value t241411 = ({ const Value t241409[] = {({ Value t241410 = get(p_99102, NM(184), SITE(153104)); add(t241410, Value(hp_99118)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4605, undefined, t241409, uint32_t(3)); }); set(o_99105, NM(184), t241411, SITE(153105)); t241411; });
(void)({ const Value t241413 = ({ const Value t241412[] = {get(p_99102, NM(553), SITE(153106)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4605, undefined, t241412, uint32_t(3)); }); set(o_99105, NM(553), t241413, SITE(153107)); t241413; });
if ((equal(eye4_99099, TX(2439)) && equal(get(self, NM(56), SITE(153108)), TX(2679)))) {
{
(void)({ const Value t241414 = o_99105; const Value t241416 = get(t241414, NM(878), SITE(153109)); const Value t241417 = add(t241416, Value((0.15 * num(get(p_99102, NM(1890), SITE(153110)))))); set(t241414, NM(878), t241417, SITE(153111)); t241417; });
(void)({ const Value t241418 = o_99105; const Value t241420 = get(t241418, NM(184), SITE(153112)); const double t241421 = (num(t241420) - (0.03 * num(get(p_99102, NM(1890), SITE(153113))))); set(t241418, NM(184), Value(t241421), SITE(153114)); t241421; });
}
}
(void)({ const Value t241423 = made(SHAPE(2275), {Value((-hy2_99119)), Value((-hp_99118)), Value(head6_99117), Value((truthy(crash2_99106) ? ((({ double t241422 = (num(element(get(self, NM(131), SITE(153115)), 3.0)) * 1.5); (t241422 * Jmin(1.0, num(get(self, NM(1330), SITE(153116))))); }) * (1.0 - std::exp(((-u_99104) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_99104) * 3.0))))) : 0.0))}); set(o_99105, NM(1477), t241423, SITE(153117)); t241423; });
return o_99105;
}
// right 146132
Value w16895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t242071; t242071 = ({ const Value t242074 = ({ const Value t242073 = ({ Value t242072 = G.ENDS_4266; element(t242072, get(self, NM(957), SITE(153688))); }); if (t242073.none()) goto L242070; get(t242073, NM(1477), SITE(153689)); }); if (t242074.none()) goto L242070; get(t242074, NM(109), SITE(153690)); }); L242070: t242071; }), TX(9)));
}
// function 146951
Value w16963(const Call& c) { (void)c;   const Value c2_99826 = c.fn->held_()[0];  Value h4_99827 = c[0]; 
return ({ const Value t243389 = h4_99827; const Value t243390 = element(t243389, Value(1.0)); ({ const Value t243391[] = {c2_99826}; call(t243390, t243389, t243391, uint32_t(1)); }); });
}
// function 146962
Value w16966(const Call& c) { (void)c;     Value c2_99831 = c[0]; 
return get(c2_99831, NM(135), SITE(155056));
}
// decode 148576
Value w17150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100328 = c[0]; 
return ({ const Value t245382 = ({ const Value t245380 = ({ const Value t245378 = self; ({ const Value t245379[] = {id_100328}; invoke(t245378, NM(1234), SITE(156994), t245379, uint32_t(1)); }); }); ({ const Value t245381[] = {Value(function(w17151, "", 1, {self}, 2))}; invoke(t245380, NM(1245), SITE(156995), t245381, uint32_t(1)); }); }); ({ const Value t245383[] = {Value(function(w17153, "", 0, {}, 2))}; invoke(t245382, NM(2651), SITE(156996), t245383, uint32_t(1)); }); });
}
// fade 148625
Value w17157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_100348 = c[0]; Value to_100349 = c[1]; Value s2_100350 = c[2]; Value end_100351 = c[3]; 
if (!truthy(({ Value t245456; t245456 = ({ const Value t245457 = b_100348; if (t245457.none()) goto L245455; get(t245457, NM(657), SITE(157073)); }); L245455: t245456; }))) {
{
if (truthy(b_100348)) {
(void)({ const bool t245458 = true; set(b_100348, NM(2195), Value(t245458), SITE(157074)); t245458; });
}
return undefined;
}
}
Value a2_100352 = get(get(self, NM(2055), SITE(157075)), NM(3701), SITE(157076));
(void)({ const Value t245459 = get(get(b_100348, NM(657), SITE(157077)), NM(657), SITE(157078)); ({ const Value t245460[] = {to_100349, a2_100352, Value(Jmax(0.02, (num(s2_100350) / 3.0)))}; invoke(t245459, NM(3703), SITE(157079), t245460, uint32_t(3)); }); });
if (truthy(end_100351)) {
{ try {
(void)({ const Value t245462 = get(b_100348, NM(871), SITE(157080)); ({ const Value t245463[] = {add(a2_100352, Value((num(s2_100350) * 1.6)))}; invoke(t245462, NM(971), SITE(157081), t245463, uint32_t(1)); }); });
}
 catch (Thrown& t245461) { (void)t245461; 
} }
}
return undefined;
}
// function 148916
Value w17324(const Call& c) { Globals& G = *now_; (void)c;     Value e_100554 = c[0]; 
return Value(({ double t246810 = ({ Value t246809 = (equal(get(e_100554, NM(78), SITE(157801)), TX(57)) ? ({ const Value t246801[] = {e_100554, TX(14140), TX(8070), TX(14143)}; call(G.at13_4714, undefined, t246801, uint32_t(4)); }) : (equal(get(e_100554, NM(78), SITE(157800)), TX(136)) ? Value(({ Value t246806 = ({ const Value t246802 = e_100554; ({ const Value t246803[] = {TX(3378)}; invoke(t246802, NM(53), SITE(157798), t246803, uint32_t(1)); }); }); (num(t246806) * num(({ const Value t246804 = e_100554; ({ const Value t246805[] = {Value(100.0), Value(300.0)}; invoke(t246804, NM(411), SITE(157799), t246805, uint32_t(2)); }); }))); })) : ({ const Value t246807[] = {e_100554, TX(1956), TX(8541), TX(6783)}; call(G.at13_4714, undefined, t246807, uint32_t(4)); }))); (num(t246809) * num(({ const Value t246808[] = {e_100554, Value(7.0), Value(17.5)}; call(G.hours_4715, undefined, t246808, uint32_t(3)); }))); }); (t246810 * (equal(get(e_100554, NM(1965), SITE(157802)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 148986
Value w17383(const Call& c) { (void)c;     Value e_100616 = c[0]; 
return Value(1.0);
}
// function 148996
Value w17390(const Call& c) { Globals& G = *now_; (void)c;     Value e_100623 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t247088[] = {e_100623}; call(G.warm15_4729, undefined, t247088, uint32_t(1)); })))));
}
// function 149076
Value w17424(const Call& c) { (void)c;     Value e_100662 = c[0]; 
return Value((({ double t247336 = ({ double t247333 = ({ double t247330 = ({ double t247329 = (equal(get(e_100662, NM(78), SITE(158058)), TX(42)) ? 1.0 : double(equal(get(e_100662, NM(393), SITE(158057)), TX(197)))); (t247329 * num(({ const Value t247327 = e_100662; ({ const Value t247328[] = {TX(14126), TX(1849)}; invoke(t247327, NM(53), SITE(158059), t247328, uint32_t(2)); }); }))); }); (t247330 * double(less(get(e_100662, NM(197), SITE(158060)), Value(2350.0), 0))); }); (t247333 * num(({ const Value t247331 = e_100662; ({ const Value t247332[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t247331, NM(411), SITE(158061), t247332, uint32_t(3)); }); }))); }); (t247336 * num(add(({ const Value t247334 = e_100662; ({ const Value t247335[] = {Value((-6.0)), Value(0.0)}; invoke(t247334, NM(394), SITE(158062), t247335, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 149149
Value w17491(const Call& c) { (void)c;     Value e_100729 = c[0]; 
return Value((({ double t247776 = ({ Value t247773 = ({ const Value t247770 = e_100729; ({ const Value t247771[] = {TX(1902), TX(61)}; invoke(t247770, NM(53), SITE(158308), t247771, uint32_t(2)); }); }); (num(t247773) * num(({ Value t247772 = get(e_100729, NM(341), SITE(158309)); add(t247772, Value((0.4 * num(get(e_100729, NM(3740), SITE(158310)))))); }))); }); (t247776 * num(add(Value(0.6), ({ const Value t247774 = e_100729; ({ const Value t247775[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t247774, NM(411), SITE(158311), t247775, uint32_t(3)); }); })))); }) * 1.2));
}
// function 149177
Value w17522(const Call& c) { Globals& G = *now_; (void)c;     Value e_100760 = c[0]; 
return Value(({ double t248020 = ({ double t248017 = ({ Value t248014 = ({ const Value t248011[] = {get(e_100760, NM(129), SITE(158438)), Value(25.0), Value(31.0)}; call(G.up4_4734, undefined, t248011, uint32_t(3)); }); (num(t248014) * num(({ const Value t248012 = e_100760; ({ const Value t248013[] = {Value(15.0), Value(28.0)}; invoke(t248012, NM(394), SITE(158439), t248013, uint32_t(2)); }); }))); }); (t248017 * num(({ const Value t248015 = e_100760; ({ const Value t248016[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t248015, NM(411), SITE(158440), t248016, uint32_t(3)); }); }))); }); (t248020 * num(({ const Value t248018 = e_100760; ({ const Value t248019[] = {TX(92), TX(1950), TX(1902)}; invoke(t248018, NM(53), SITE(158441), t248019, uint32_t(3)); }); }))); }));
}
// sounding 149913
Value w17624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t249382 = ({ const Value t249380 = get(self, NM(1382), SITE(159696)); ({ const Value t249381[] = {Value(function(w17625, "", 1, {}, 2))}; invoke(t249380, NM(52), SITE(159697), t249381, uint32_t(1)); }); }); ({ const Value t249383[] = {Value(function(w17626, "", 1, {}, 2))}; invoke(t249382, NM(16), SITE(159698), t249383, uint32_t(1)); }); });
}
// sound 150570
static Sleeper g17704(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_101385 = c[0]; 
if (!truthy(({ const Value t250450 = self; invoke(t250450, NM(818), SITE(160754), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t250451 = self; invoke(t250451, NM(3522), SITE(160755), nullptr, uint32_t(0)); });
Value c2_101386 = get(self, NM(2055), SITE(160756)); Value p_101387 = get(v_101385, NM(236), SITE(160757)); Value t0_101388 = get(self, NM(147), SITE(160758)); Value buf2_101389 = (co_await Wait{({ const Value t250452 = self; ({ const Value t250453[] = {get(v_101385, NM(158), SITE(160759))}; invoke(t250452, NM(3723), SITE(160760), t250453, uint32_t(1)); }); })});
if (truthy(({ const Value t250457 = ({ const Value t250455 = ({ const bool t250454 = (!truthy(buf2_101389) || !equal(c2_101386, get(self, NM(2055), SITE(160761)))); t250454 ? Value(t250454) : get(v_101385, NM(2195), SITE(160762)); }); truthy(t250455) ? t250455 : Value(((num(get(self, NM(147), SITE(160763))) - num(t0_101388)) > 0.8)); }); truthy(t250457) ? t250457 : Value(!truthy(({ const Value t250456 = self; invoke(t250456, NM(818), SITE(160764), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_101390 = ({ const Value t250458 = c2_101386; invoke(t250458, NM(3724), SITE(160765), nullptr, uint32_t(0)); }); Value f3_101391 = ({ const Value t250459 = c2_101386; invoke(t250459, NM(3720), SITE(160766), nullptr, uint32_t(0)); }); Value g_101392 = ({ const Value t250460 = c2_101386; invoke(t250460, NM(3719), SITE(160767), nullptr, uint32_t(0)); }); Value a2_101393 = add(get(c2_101386, NM(3701), SITE(160768)), Value(0.005));
(void)({ const Value t250461 = buf2_101389; set(s2_101390, NM(1685), t250461, SITE(160769)); t250461; });
(void)({ const Value t250462 = TX(14117); set(f3_101391, NM(114), t250462, SITE(160770)); t250462; });
(void)({ const Value t250463 = s2_101390; ({ const Value t250464[] = {f3_101391}; invoke(t250463, NM(3711), SITE(160771), t250464, uint32_t(1)); }); });
(void)({ const Value t250465 = s2_101390; set(v_101385, NM(871), t250465, SITE(160772)); t250465; });
(void)({ const Value t250466 = g_101392; set(v_101385, NM(657), t250466, SITE(160773)); t250466; });
Value last4_101394 = f3_101391; Box* extra2_101395 = box(Value(array()));
if (truthy(get(p_101387, NM(53), SITE(160774)))) {
{
Value w_101396 = ({ const Value t250467 = self; ({ const Value t250468[] = {v_101385}; invoke(t250467, NM(3816), SITE(160775), t250468, uint32_t(1)); }); }); Value f22_101397 = ({ const Value t250469 = c2_101386; invoke(t250469, NM(3720), SITE(160776), nullptr, uint32_t(0)); }); Value n3_101398 = ({ Value t250471; t250471 = ({ const Value t250472 = c2_101386; const Value t250473 = get(t250472, NM(3729), SITE(160777)); if (t250473.none()) goto L250470; call(t250473, t250472, nullptr, uint32_t(0)); }); L250470: t250471; }); Value e_101399 = ({ const Value t250474 = c2_101386; invoke(t250474, NM(3719), SITE(160778), nullptr, uint32_t(0)); }); Value i_101400 = ({ const Value t250475 = get(p_101387, NM(485), SITE(160779)); truthy(t250475) ? t250475 : Value(0.004); }); Value gr_101401 = ({ const Value t250476 = c2_101386; invoke(t250476, NM(3720), SITE(160780), nullptr, uint32_t(0)); });
(void)({ const Value t250477 = TX(14117); set(f22_101397, NM(114), t250477, SITE(160781)); t250477; });
(void)({ const Value t250478 = TX(14226); set(gr_101401, NM(114), t250478, SITE(160782)); t250478; });
(void)({ Value t250483 = get(gr_101401, NM(3721), SITE(160786)); ({ const double t250482 = (truthy(({ Value t250480; t250480 = ({ const Value t250481 = get(get(self, NM(3786), SITE(160783)), NM(231), SITE(160784)); if (t250481.none()) goto L250479; get(t250481, NM(3752), SITE(160785)); }); L250479: t250480; })) ? 260.0 : 420.0); set(t250483, NM(515), Value(t250482), SITE(160787)); t250482; }); });
(void)({ const double t250484 = 0.8; set(get(gr_101401, NM(1182), SITE(160788)), NM(515), Value(t250484), SITE(160789)); t250484; });
(void)({ Value t250486 = get(gr_101401, NM(657), SITE(160791)); ({ const Value t250485 = get(w_101396, NM(3813), SITE(160790)); set(t250486, NM(515), t250485, SITE(160792)); t250485; }); });
(void)({ Value t250489 = get(f3_101391, NM(1182), SITE(160795)); ({ const double t250488 = ({ const double t250487 = (-6.02); set(get(f22_101397, NM(1182), SITE(160793)), NM(515), Value(t250487), SITE(160794)); t250487; }); set(t250489, NM(515), Value(t250488), SITE(160796)); t250488; }); });
(void)({ Value t250493 = get(f3_101391, NM(3721), SITE(160800)); ({ const Value t250492 = ({ Value t250491 = get(f22_101397, NM(3721), SITE(160798)); ({ const Value t250490 = get(w_101396, NM(196), SITE(160797)); set(t250491, NM(515), t250490, SITE(160799)); t250490; }); }); set(t250493, NM(515), t250492, SITE(160801)); t250492; }); });
(void)({ const Value t250494 = f3_101391; ({ const Value t250495[] = {f22_101397}; invoke(t250494, NM(3711), SITE(160802), t250495, uint32_t(1)); }); });
(void)({ const Value t250496 = f22_101397; ({ const Value t250497[] = {gr_101401}; invoke(t250496, NM(3711), SITE(160803), t250497, uint32_t(1)); }); });
(void)({ const Value t250498 = gr_101401; ({ const Value t250499[] = {g_101392}; invoke(t250498, NM(3711), SITE(160804), t250499, uint32_t(1)); }); });
(void)({ Value t250501 = get(s2_101390, NM(3725), SITE(160806)); ({ const Value t250500 = get(w_101396, NM(1614), SITE(160805)); set(t250501, NM(515), t250500, SITE(160807)); t250500; }); });
(void)({ const Value t250502 = get(g_101392, NM(657), SITE(160808)); ({ const Value t250503[] = {Value(0.0), a2_101393}; invoke(t250502, NM(3726), SITE(160809), t250503, uint32_t(2)); }); });
(void)({ const Value t250504 = get(g_101392, NM(657), SITE(160810)); ({ const Value t250505[] = {({ const Value t250506[] = {get(w_101396, NM(931), SITE(160811))}; call(G.db2_4747, undefined, t250506, uint32_t(1)); }), add(a2_101393, i_101400)}; invoke(t250504, NM(3727), SITE(160812), t250505, uint32_t(2)); }); });
if (truthy(get(p_101387, NM(485), SITE(160813)))) {
{
Value end_101402 = add(a2_101393, Value(({ Value t250507 = get(buf2_101389, NM(3728), SITE(160814)); (num(t250507) / num(get(w_101396, NM(1614), SITE(160815)))); })));
(void)({ const Value t250508 = get(g_101392, NM(657), SITE(160816)); ({ const Value t250509[] = {Value(0.0), Value((num(end_101402) - num(i_101400))), Value((num(i_101400) / 3.0))}; invoke(t250508, NM(3703), SITE(160817), t250509, uint32_t(3)); }); });
(void)({ const double t250510 = (num(end_101402) - num(i_101400)); set(v_101385, NM(3817), Value(t250510), SITE(160818)); t250510; });
}
}
if (truthy(n3_101398)) {
(void)({ Value t250512 = get(n3_101398, NM(770), SITE(160820)); ({ const Value t250511 = get(w_101396, NM(770), SITE(160819)); set(t250512, NM(515), t250511, SITE(160821)); t250511; }); });
}
(void)({ Value t250515 = get(e_101399, NM(657), SITE(160823)); ({ const Value t250514 = ({ const Value t250513[] = {get(w_101396, NM(508), SITE(160822))}; call(G.db2_4747, undefined, t250513, uint32_t(1)); }); set(t250515, NM(515), t250514, SITE(160824)); t250514; }); });
if (truthy(n3_101398)) {
(void)({ const Value t250516 = g_101392; ({ const Value t250517[] = {n3_101398}; invoke(t250516, NM(3711), SITE(160825), t250517, uint32_t(1)); }); });
}
(void)({ const Value t250519 = ({ const Value t250518 = n3_101398; truthy(t250518) ? t250518 : g_101392; }); ({ const Value t250520[] = {get(self, NM(2215), SITE(160826))}; invoke(t250519, NM(3711), SITE(160827), t250520, uint32_t(1)); }); });
(void)({ const Value t250521 = g_101392; ({ const Value t250522[] = {e_101399}; invoke(t250521, NM(3711), SITE(160828), t250522, uint32_t(1)); }); });
(void)({ const Value t250523 = e_101399; ({ const Value t250524[] = {({ const Value t250525 = self; invoke(t250525, NM(1608), SITE(160829), nullptr, uint32_t(0)); })}; invoke(t250523, NM(3711), SITE(160830), t250524, uint32_t(1)); }); });
(void)({ const Value t250526 = made(SHAPE(2398), {f3_101391, f22_101397, n3_101398, e_101399}); set(v_101385, NM(3819), t250526, SITE(160831)); t250526; });
(void)({ const Value t250527 = add(add(get(self, NM(147), SITE(160832)), i_101400), Value(0.05)); set(v_101385, NM(1942), t250527, SITE(160833)); t250527; });
(void)(extra2_101395->v = listed({f22_101397, gr_101401, n3_101398, e_101399}));
}
} else {
{
(void)({ Value t250529 = get(s2_101390, NM(3725), SITE(160835)); ({ const Value t250528 = get(p_101387, NM(1614), SITE(160834)); set(t250529, NM(515), t250528, SITE(160836)); t250528; }); });
if (truthy(get(p_101387, NM(454), SITE(160837)))) {
{
(void)({ const Value t250530 = get(s2_101390, NM(3725), SITE(160838)); ({ const Value t250531[] = {Value((num(get(p_101387, NM(1614), SITE(160839))) * 1.12)), a2_101393}; invoke(t250530, NM(3726), SITE(160840), t250531, uint32_t(2)); }); });
(void)({ const Value t250532 = get(s2_101390, NM(3725), SITE(160841)); ({ const Value t250533[] = {Value((num(get(p_101387, NM(1614), SITE(160842))) * 0.84)), add(a2_101393, Value((num(get(buf2_101389, NM(3728), SITE(160843))) * 0.8)))}; invoke(t250532, NM(3727), SITE(160844), t250533, uint32_t(2)); }); });
}
}
(void)({ Value t250536 = get(f3_101391, NM(3721), SITE(160851)); ({ const double t250535 = (truthy(get(self, NM(944), SITE(160850))) ? (truthy(({ const Value t250534 = get(p_101387, NM(2388), SITE(160845)); truthy(t250534) ? t250534 : Value(equal(get(p_101387, NM(158), SITE(160846)), TX(1185))); })) ? 2700.0 : 420.0) : (truthy(get(p_101387, NM(232), SITE(160849))) ? f5081(get(p_101387, NM(232), SITE(160847)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_101387, NM(352), SITE(160848)))), 1.7)) + 900.0))); set(t250536, NM(515), Value(t250535), SITE(160852)); t250535; }); });
(void)({ const Value t250537 = get(g_101392, NM(657), SITE(160853)); ({ const Value t250538[] = {Value(0.0), a2_101393}; invoke(t250537, NM(3726), SITE(160854), t250538, uint32_t(2)); }); });
(void)({ const Value t250539 = get(g_101392, NM(657), SITE(160855)); ({ const Value t250540[] = {({ const Value t250541[] = {get(p_101387, NM(931), SITE(160856))}; call(G.db2_4747, undefined, t250541, uint32_t(1)); }), add(a2_101393, Value(0.004))}; invoke(t250539, NM(3727), SITE(160857), t250540, uint32_t(2)); }); });
(void)({ const Value t250542 = f3_101391; ({ const Value t250543[] = {g_101392}; invoke(t250542, NM(3711), SITE(160858), t250543, uint32_t(1)); }); });
Value end_101403 = g_101392;
if (truthy(({ const Value t250544 = get(c2_101386, NM(3729), SITE(160859)); !truthy(t250544) ? t250544 : Value((std::fabs(num(get(p_101387, NM(770), SITE(160860)))) > 0.04)); }))) {
{
(void)(end_101403 = ({ const Value t250545 = c2_101386; invoke(t250545, NM(3729), SITE(160861), nullptr, uint32_t(0)); }));
(void)({ Value t250547 = get(end_101403, NM(770), SITE(160863)); ({ const Value t250546 = get(p_101387, NM(770), SITE(160862)); set(t250547, NM(515), t250546, SITE(160864)); t250546; }); });
(void)({ const Value t250548 = g_101392; ({ const Value t250549[] = {end_101403}; invoke(t250548, NM(3711), SITE(160865), t250549, uint32_t(1)); }); });
(void)(extra2_101395->v = listed({end_101403}));
}
}
(void)({ const Value t250550 = end_101403; ({ const Value t250551[] = {get(self, NM(2215), SITE(160866))}; invoke(t250550, NM(3711), SITE(160867), t250551, uint32_t(1)); }); });
Value hall5_101404 = ({ const Value t250552 = regex(TX(14228), ""); ({ const Value t250553[] = {({ Value t250555; t250555 = ({ const Value t250556 = get(get(self, NM(3786), SITE(160868)), NM(231), SITE(160869)); if (t250556.none()) goto L250554; get(t250556, NM(3753), SITE(160870)); }); L250554: t250555; })}; invoke(t250552, NM(225), SITE(160871), t250553, uint32_t(1)); }); });
if (truthy(({ const Value t250558 = ({ const bool t250557 = less(get(p_101387, NM(232), SITE(160872)), Value(40.0), 1); t250557 ? Value(t250557) : hall5_101404; }); !truthy(t250558) ? t250558 : Value(!truthy(get(self, NM(944), SITE(160873)))); }))) {
{
Value e_101405 = ({ const Value t250559 = c2_101386; invoke(t250559, NM(3719), SITE(160874), nullptr, uint32_t(0)); });
(void)({ Value t250569 = get(e_101405, NM(657), SITE(160880)); ({ const Value t250568 = ({ const Value t250560[] = {({ Value t250567 = get(({ Value t250565 = G.ECHO_4738; element(t250565, ({ const Value t250564 = ({ Value t250562; t250562 = ({ const Value t250563 = get(get(self, NM(3786), SITE(160875)), NM(231), SITE(160876)); if (t250563.none()) goto L250561; get(t250563, NM(3753), SITE(160877)); }); L250561: t250562; }); truthy(t250564) ? t250564 : TX(228); })); }), NM(508), SITE(160878)); add(t250567, Value((7.0 * std::log10((({ double t250566 = (truthy(hall5_101404) ? 14.0 : 1.0); Jmax(t250566, num(get(p_101387, NM(232), SITE(160879)))); }) / 300.0))))); })}; call(G.db2_4747, undefined, t250560, uint32_t(1)); }); set(t250569, NM(515), t250568, SITE(160881)); t250568; }); });
(void)({ const Value t250570 = g_101392; ({ const Value t250571[] = {e_101405}; invoke(t250570, NM(3711), SITE(160882), t250571, uint32_t(1)); }); });
(void)({ const Value t250572 = e_101405; ({ const Value t250573[] = {({ const Value t250574 = self; invoke(t250574, NM(1608), SITE(160883), nullptr, uint32_t(0)); })}; invoke(t250572, NM(3711), SITE(160884), t250573, uint32_t(1)); }); });
(void)({ const Value t250575 = extra2_101395->v; ({ const Value t250576[] = {e_101405}; invoke(t250575, NM(2), SITE(160885), t250576, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t250577 = Value(function(w17705, "", 0, {s2_101390, f3_101391, g_101392, Value(reinterpret_cast<uint64_t>(extra2_101395), 0)}, 2)); set(s2_101390, NM(3731), t250577, SITE(160886)); t250577; });
(void)({ const Value t250578 = s2_101390; ({ const Value t250579[] = {a2_101393}; invoke(t250578, NM(959), SITE(160887), t250579, uint32_t(1)); }); });
co_return undefined;
}
Value w17704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 150768
Value w17715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101469 = c[0]; Value buf2_101470 = c[1]; const Value t250737 = listOf(c[2]); Value i_101471 = element(t250737, 0.0); Value o_101472 = element(t250737, 1.0); Value dr_101473 = c[3]; 
Value c2_101474 = get(self, NM(2055), SITE(161019)); Value g_101475 = ({ const Value t250738 = c2_101474; invoke(t250738, NM(3719), SITE(161020), nullptr, uint32_t(0)); }); Value f3_101476 = ({ const Value t250739 = c2_101474; invoke(t250739, NM(3720), SITE(161021), nullptr, uint32_t(0)); }); Value f22_101477 = ({ const Value t250740 = c2_101474; invoke(t250740, NM(3720), SITE(161022), nullptr, uint32_t(0)); }); double L3_101478 = (num(o_101472) - num(i_101471)); Value S37_101479 = Value(array()); Value a2_101480 = add(i_101471, Value((num(({ const Value t250741 = self; invoke(t250741, NM(1295), SITE(161023), nullptr, uint32_t(0)); })) * L3_101478)));
(void)({ const double t250742 = 0.0; set(get(g_101475, NM(657), SITE(161024)), NM(515), Value(t250742), SITE(161025)); t250742; });
(void)({ const Value t250744 = ({ const Value t250743 = TX(14117); set(f22_101477, NM(114), t250743, SITE(161026)); t250743; }); set(f3_101476, NM(114), t250744, SITE(161027)); t250744; });
(void)({ Value t250747 = get(f3_101476, NM(1182), SITE(161030)); ({ const double t250746 = ({ const double t250745 = (-6.02); set(get(f22_101477, NM(1182), SITE(161028)), NM(515), Value(t250745), SITE(161029)); t250745; }); set(t250747, NM(515), Value(t250746), SITE(161031)); t250746; }); });
(void)({ Value t250750 = get(f3_101476, NM(3721), SITE(161034)); ({ const double t250749 = ({ const double t250748 = 16000.0; set(get(f22_101477, NM(3721), SITE(161032)), NM(515), Value(t250748), SITE(161033)); t250748; }); set(t250750, NM(515), Value(t250749), SITE(161035)); t250749; }); });
(void)({ const Value t250751 = f3_101476; ({ const Value t250752[] = {f22_101477}; invoke(t250751, NM(3711), SITE(161036), t250752, uint32_t(1)); }); });
(void)({ const Value t250753 = f22_101477; ({ const Value t250754[] = {g_101475}; invoke(t250753, NM(3711), SITE(161037), t250754, uint32_t(1)); }); });
Value n3_101481 = ({ const Value t250759 = dr_101473; !truthy(t250759) ? t250759 : ({ Value t250756; t250756 = ({ const Value t250757 = c2_101474; const Value t250758 = get(t250757, NM(3729), SITE(161038)); if (t250758.none()) goto L250755; call(t250758, t250757, nullptr, uint32_t(0)); }); L250755: t250756; }); });
if (truthy(n3_101481)) {
{
(void)({ const Value t250760 = g_101475; ({ const Value t250761[] = {n3_101481}; invoke(t250760, NM(3711), SITE(161039), t250761, uint32_t(1)); }); });
(void)({ const Value t250762 = n3_101481; ({ const Value t250763[] = {get(self, NM(2215), SITE(161040))}; invoke(t250762, NM(3711), SITE(161041), t250763, uint32_t(1)); }); });
}
} else {
(void)({ const Value t250764 = g_101475; ({ const Value t250765[] = {get(self, NM(2215), SITE(161042))}; invoke(t250764, NM(3711), SITE(161043), t250765, uint32_t(1)); }); });
}
Box* h4_101482 = box(null);
if (equal(({ Value t250767; t250767 = ({ const Value t250768 = dr_101473; if (t250768.none()) goto L250766; get(t250768, NM(158), SITE(161044)); }); L250766: t250767; }), TX(3825))) {
{
(void)(h4_101482->v = ({ const Value t250769 = c2_101474; invoke(t250769, NM(3720), SITE(161045), nullptr, uint32_t(0)); }));
(void)({ const Value t250770 = TX(14227); set(h4_101482->v, NM(114), t250770, SITE(161046)); t250770; });
(void)({ const double t250771 = 1250.0; set(get(h4_101482->v, NM(3721), SITE(161047)), NM(515), Value(t250771), SITE(161048)); t250771; });
(void)({ const double t250772 = 0.9; set(get(h4_101482->v, NM(1182), SITE(161049)), NM(515), Value(t250772), SITE(161050)); t250772; });
(void)({ const Value t250773 = h4_101482->v; ({ const Value t250774[] = {f3_101476}; invoke(t250773, NM(3711), SITE(161051), t250774, uint32_t(1)); }); });
}
}
for (Walk t250775((truthy(dr_101473) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t250775.next();) { Value side7_101483 = t250775.now();
{
Value s2_101484 = ({ const Value t250776 = c2_101474; invoke(t250776, NM(3724), SITE(161052), nullptr, uint32_t(0)); });
(void)({ const Value t250777 = buf2_101470; set(s2_101484, NM(1685), t250777, SITE(161053)); t250777; });
(void)({ const bool t250778 = true; set(s2_101484, NM(964), Value(t250778), SITE(161054)); t250778; });
(void)({ const Value t250779 = i_101471; set(s2_101484, NM(3733), t250779, SITE(161055)); t250779; });
(void)({ const Value t250780 = o_101472; set(s2_101484, NM(3734), t250780, SITE(161056)); t250780; });
(void)({ Value t250786 = get(s2_101484, NM(3725), SITE(161062)); ({ const Value t250785 = (truthy(dr_101473) ? get(dr_101473, NM(1614), SITE(161057)) : Value(({ double t250784 = (1.0 + (num(side7_101483) * 0.02)); (t250784 * num((equal(get(b_101469, NM(158), SITE(161061)), TX(862)) ? Value(1.0) : ({ const Value t250782 = b_101469; Value t250781 = get(t250782, NM(2180), SITE(161058)); if (t250781.none()) { t250781 = Value((0.94 + (0.12 * num(({ const Value t250783 = self; invoke(t250783, NM(1295), SITE(161060), nullptr, uint32_t(0)); }))))); set(t250782, NM(2180), t250781, SITE(161059)); } t250781; })))); }))); set(t250786, NM(515), t250785, SITE(161063)); t250785; }); });
if (truthy(({ const Value t250787 = dr_101473; truthy(t250787) ? t250787 : Value(!truthy(get(c2_101474, NM(3729), SITE(161064)))); }))) {
(void)({ const Value t250788 = s2_101484; ({ const Value t250789[] = {({ const Value t250790 = h4_101482->v; truthy(t250790) ? t250790 : f3_101476; })}; invoke(t250788, NM(3711), SITE(161065), t250789, uint32_t(1)); }); });
} else {
{
Value p_101485 = ({ const Value t250791 = c2_101474; invoke(t250791, NM(3729), SITE(161066), nullptr, uint32_t(0)); });
(void)({ const Value t250792 = side7_101483; set(get(p_101485, NM(770), SITE(161067)), NM(515), t250792, SITE(161068)); t250792; });
Value w_101486 = ({ const Value t250793 = c2_101474; invoke(t250793, NM(3719), SITE(161069), nullptr, uint32_t(0)); });
(void)({ const double t250794 = 0.7; set(get(w_101486, NM(657), SITE(161070)), NM(515), Value(t250794), SITE(161071)); t250794; });
(void)({ const Value t250795 = s2_101484; ({ const Value t250796[] = {p_101485}; invoke(t250795, NM(3711), SITE(161072), t250796, uint32_t(1)); }); });
(void)({ const Value t250797 = p_101485; ({ const Value t250798[] = {w_101486}; invoke(t250797, NM(3711), SITE(161073), t250798, uint32_t(1)); }); });
(void)({ const Value t250799 = w_101486; ({ const Value t250800[] = {f3_101476}; invoke(t250799, NM(3711), SITE(161074), t250800, uint32_t(1)); }); });
(void)({ const Value t250803 = ({ const Value t250802 = b_101469; Value t250801 = get(t250802, NM(1438), SITE(161075)); if (!truthy(t250801)) { t250801 = Value(array()); set(t250802, NM(1438), t250801, SITE(161076)); } t250801; }); ({ const Value t250804[] = {w_101486}; invoke(t250803, NM(2), SITE(161077), t250804, uint32_t(1)); }); });
}
}
(void)({ const Value t250805 = s2_101484; ({ const Value t250806[] = {Value(0.0), add(i_101471, Value(Jmod(({ double t250807 = (num(a2_101480) - num(i_101471)); (t250807 + (less(side7_101483, Value(0.0), 1) ? (L3_101478 * 0.47) : 0.0)); }), L3_101478)))}; invoke(t250805, NM(959), SITE(161078), t250806, uint32_t(2)); }); });
(void)({ const Value t250808 = S37_101479; ({ const Value t250809[] = {s2_101484}; invoke(t250808, NM(2), SITE(161079), t250809, uint32_t(1)); }); });
}
}
(void)({ const Value t250810 = made(SHAPE(271), {Value(function(w17716, "stop", 1, {S37_101479}, 2))}); set(b_101469, NM(871), t250810, SITE(161080)); t250810; });
(void)({ Value t250812 = element(S37_101479, 0.0); ({ const Value t250811 = Value(function(w17718, "", 0, {g_101475, f3_101476, f22_101477, n3_101481, Value(reinterpret_cast<uint64_t>(h4_101482), 0)}, 2)); set(t250812, NM(3731), t250811, SITE(161081)); t250811; }); });
(void)({ const Value t250813 = g_101475; set(b_101469, NM(657), t250813, SITE(161082)); t250813; });
(void)({ const Value t250814 = made(SHAPE(2401), {f3_101476, f22_101477, n3_101481, element(S37_101479, 0.0)}); set(b_101469, NM(3819), t250814, SITE(161083)); t250814; });
return undefined;
}
// function 150811
Value w17718(const Call& c) { (void)c;   const Value g_101475 = c.fn->held_()[0]; const Value f3_101476 = c.fn->held_()[1]; const Value f22_101477 = c.fn->held_()[2]; const Value n3_101481 = c.fn->held_()[3]; Box* h4_101482 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t250819(listed({g_101475, f3_101476, f22_101477, n3_101481, h4_101482->v})); t250819.next();) { Value q2_101489 = t250819.now();
{ try {
(void)({ Value t250822; t250822 = ({ const Value t250823 = q2_101489; if (t250823.none()) goto L250821; invoke(t250823, NM(3638), SITE(161086), nullptr, uint32_t(0)); }); L250821: t250822; });
}
 catch (Thrown& t250820) { (void)t250820; 
} }
}
return undefined;
}
// build 151124
Value w17754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101640 = c[0]; 
(void)({ const Value t251252 = c2_101640; set(self, NM(2055), t251252, SITE(161497)); t251252; });

(void)({ const Value t251253 = f17755(Value(1.0), c2_101640); set(self, NM(447), t251253, SITE(161498)); t251253; });
(void)({ const double t251254 = 1.0; set(get(self, NM(447), SITE(161499)), NM(3831), Value(t251254), SITE(161500)); t251254; });
(void)({ const Value t251255 = TX(14230); set(get(self, NM(447), SITE(161501)), NM(3832), t251255, SITE(161502)); t251255; });
Value w_101644 = ({ const Value t251256 = c2_101640; invoke(t251256, NM(3809), SITE(161503), nullptr, uint32_t(0)); }); Value l_101645 = ({ const Value t251257[] = {Value(513.0)}; construct(global(NM(528), SITE(161504)), t251257, uint32_t(1)); });
{ double i_101658 = 0.0;
for (; (i_101658 < 513.0); (i_101658 = (i_101658 + 1.0))) {
{
double x_101659 = ((i_101658 / 256.0) - 1.0);
(void)({ const double t251259 = (std::tanh((1.5 * (x_101659 + ((0.1 * x_101659) * x_101659)))) / 1.5); put(l_101645, Value(i_101658), Value(t251259)); t251259; });
}
} }
(void)({ const Value t251260 = l_101645; set(w_101644, NM(501), t251260, SITE(161505)); t251260; });
Value n3_101646 = get(self, NM(447), SITE(161506));
for (Walk t251261(listed({f17756(TX(14118), Value(260.0), MISSING, MISSING, c2_101640), f17756(TX(14118), Value(220.0), MISSING, MISSING, c2_101640), w_101644, f17756(TX(14226), Value(1500.0), 0.8, 4.0, c2_101640), f17756(TX(14117), Value(4600.0), MISSING, MISSING, c2_101640), f17756(TX(14117), Value(5600.0), MISSING, MISSING, c2_101640)})); t251261.next();) { Value f3_101660 = t251261.now();
{
(void)({ const Value t251262 = n3_101646; ({ const Value t251263[] = {f3_101660}; invoke(t251262, NM(3711), SITE(161507), t251263, uint32_t(1)); }); });
(void)(n3_101646 = f3_101660);
}
}
(void)({ const Value t251264 = f17755(Value(0.0), c2_101640); set(self, NM(951), t251264, SITE(161508)); t251264; });
Value lev_101647 = f17755(({ const Value t251265[] = {Value(G.LEVEL9_4764)}; call(G.db3_4767, undefined, t251265, uint32_t(1)); }), c2_101640);
(void)({ const Value t251267 = f17756(TX(14117), element(({ Value t251266 = G.PLACE3_4765; element(t251266, get(self, NM(755), SITE(161509))); }), 1.0), MISSING, MISSING, c2_101640); set(self, NM(356), t251267, SITE(161510)); t251267; });
(void)({ const Value t251268 = lev_101647; ({ const Value t251269[] = {get(self, NM(356), SITE(161511))}; invoke(t251268, NM(3711), SITE(161512), t251269, uint32_t(1)); }); });
(void)({ const Value t251270 = get(self, NM(356), SITE(161513)); ({ const Value t251271[] = {get(self, NM(951), SITE(161514))}; invoke(t251270, NM(3711), SITE(161515), t251271, uint32_t(1)); }); });
(void)({ const Value t251272 = get(self, NM(951), SITE(161516)); ({ const Value t251273[] = {get(c2_101640, NM(3709), SITE(161517))}; invoke(t251272, NM(3711), SITE(161518), t251273, uint32_t(1)); }); });
(void)({ const Value t251274 = f17757(n3_101646, Value((-0.45)), c2_101640); ({ const Value t251275[] = {lev_101647}; invoke(t251274, NM(3711), SITE(161519), t251275, uint32_t(1)); }); });
for (Walk t251276(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t251276.next();) { const Value t251277 = listOf(t251276.now()); Value s2_101661 = element(t251277, 0.0); Value g_101662 = element(t251277, 1.0); Value p_101663 = element(t251277, 2.0);
{
Value d_101664 = ({ const Value t251278 = c2_101640; ({ const Value t251279[] = {Value(0.2)}; invoke(t251278, NM(3716), SITE(161520), t251279, uint32_t(1)); }); }); Value f3_101665 = f17756(TX(14117), Value(2800.0), MISSING, MISSING, c2_101640); Value e_101666 = f17755(g_101662, c2_101640);
(void)({ const Value t251280 = s2_101661; set(get(d_101664, NM(3717), SITE(161521)), NM(515), t251280, SITE(161522)); t251280; });
(void)({ const Value t251281 = n3_101646; ({ const Value t251282[] = {d_101664}; invoke(t251281, NM(3711), SITE(161523), t251282, uint32_t(1)); }); });
(void)({ const Value t251283 = d_101664; ({ const Value t251284[] = {f3_101665}; invoke(t251283, NM(3711), SITE(161524), t251284, uint32_t(1)); }); });
(void)({ const Value t251285 = f3_101665; ({ const Value t251286[] = {e_101666}; invoke(t251285, NM(3711), SITE(161525), t251286, uint32_t(1)); }); });
(void)({ const Value t251287 = f17757(e_101666, p_101663, c2_101640); ({ const Value t251288[] = {lev_101647}; invoke(t251287, NM(3711), SITE(161526), t251288, uint32_t(1)); }); });
}
}
(void)({ const Value t251289 = self; ({ const Value t251290[] = {Value(0.01)}; invoke(t251289, NM(380), SITE(161527), t251290, uint32_t(1)); }); });
return undefined;
}
// function 151251
Value w17771(const Call& c) { (void)c;     Value w_101694 = c[0]; 
return Value(!equal(w_101694, TX(1816)));
}
// function 151355
Value w17794(const Call& c) { (void)c;      
return null;
}
// function 151467
Value w17829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_101867 = c[0]; 
return ({ const Value t251935 = ({ const Value t251933 = G.ONCE2_4783; ({ const Value t251934[] = {w_101867}; invoke(t251933, NM(57), SITE(162008), t251934, uint32_t(1)); }); }); !truthy(t251935) ? t251935 : element(get(get(self, NM(663), SITE(162009)), NM(549), SITE(162010)), w_101867); });
}
// step 153973
Value w18092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255543 = c[0]; needObject(t255543); Value v_103231 = get(t255543, NM(182), SITE(165137)); Value dt_103232 = get(t255543, NM(2468), SITE(165138)); Value dock_103233 = get(t255543, NM(914), SITE(165139)); Value t255544 = get(t255543, NM(1927), SITE(165140)); if (t255544.undef()) t255544 = Value(0.0); Value gas_103234 = t255544; Value t255545 = get(t255543, NM(107), SITE(165141)); if (t255545.undef()) t255545 = Value(0.0); Value box10_103235 = t255545; Value t255546 = get(t255543, NM(35), SITE(165142)); if (t255546.undef()) t255546 = Value(1.0); Value gear_103236 = t255546; Value t255547 = get(t255543, NM(0), SITE(165143)); if (t255547.undef()) t255547 = Value(2000.0); Value rpm_103237 = t255547; Value t255548 = get(t255543, NM(1925), SITE(165144)); if (t255548.undef()) t255548 = Value(800.0); Value idle5_103238 = t255548; Value t255549 = get(t255543, NM(1906), SITE(165145)); if (t255549.undef()) t255549 = Value(6000.0); Value redline_103239 = t255549; Value t255550 = get(t255543, NM(2443), SITE(165146)); if (t255550.undef()) t255550 = Value(0.0); Value shifting_103240 = t255550; Value t255551 = get(t255543, NM(1740), SITE(165147)); if (t255551.undef()) t255551 = Value(false); Value stall3_103241 = t255551; Value t255552 = get(t255543, NM(2437), SITE(165148)); if (t255552.undef()) t255552 = Value(0.0); Value cruise_103242 = t255552; Value t255553 = get(t255543, NM(203), SITE(165149)); if (t255553.undef()) t255553 = Value(0.0); Value foot8_103243 = t255553; Value t255554 = get(t255543, NM(119), SITE(165150)); if (t255554.undef()) t255554 = Value(false); Value own9_103244 = t255554; Value t255555 = get(t255543, NM(953), SITE(165151)); if (t255555.undef()) t255555 = null; Value lead_103245 = t255555; 
Value i_103246 = ({ Value t255557; t255557 = ({ const Value t255558 = get(dock_103233, NM(457), SITE(165152)); if (t255558.none()) goto L255556; get(t255558, NM(540), SITE(165153)); }); L255556: t255557; }); Value going2_103247 = ({ const Value t255559 = get(dock_103233, NM(380), SITE(165154)); truthy(t255559) ? t255559 : get(dock_103233, NM(447), SITE(165155)); });
if ((!truthy(going2_103247) || !truthy(i_103246))) {
{
Value v0_103257 = (truthy(({ const Value t255560 = get(self, NM(126), SITE(165157)); !truthy(t255560) ? t255560 : Value(!truthy(get(self, NM(3865), SITE(165158)))); })) ? get(self, NM(1665), SITE(165156)) : Value(0.0));
if (truthy(({ const Value t255562 = ({ const Value t255561 = get(self, NM(126), SITE(165159)); truthy(t255561) ? t255561 : get(self, NM(1786), SITE(165160)); }); truthy(t255562) ? t255562 : get(self, NM(3864), SITE(165161)); }))) {
(void)({ const Value t255563 = self; invoke(t255563, NM(193), SITE(165162), nullptr, uint32_t(0)); });
}
return (((less(v0_103257, Value(0.0), 1) && less(gas_103234, Value(0.05), 0)) && less(foot8_103243, Value(0.05), 0)) ? made(SHAPE(2457), {Value(0.0), Value(0.0), Value(false), listed({TX(4778)}), v0_103257}) : null);
}
}
if (!equal(get(self, NM(3864), SITE(165163)), i_103246)) {
{
(void)({ const Value t255564 = self; invoke(t255564, NM(193), SITE(165164), nullptr, uint32_t(0)); });
(void)({ const Value t255565 = i_103246; set(self, NM(3864), t255565, SITE(165165)); t255565; });
}
}
Value act5_103248 = Value(array());
if (less(dt_103232, Value(0.0), 1)) {
{
(void)({ const Value t255566 = self; const Value t255568 = get(t255566, NM(147), SITE(165166)); const Value t255569 = add(t255568, dt_103232); set(t255566, NM(147), t255569, SITE(165167)); t255569; });
(void)({ const Value t255570 = self; const Value t255572 = get(t255570, NM(881), SITE(165168)); const Value t255573 = add(t255572, dt_103232); set(t255570, NM(881), t255573, SITE(165169)); t255573; });
if (looseEqual(get(self, NM(1226), SITE(165170)), null)) {
{
(void)({ const Value t255574 = v_103231; set(self, NM(1226), t255574, SITE(165171)); t255574; });
(void)({ const double t255575 = 0.0; set(self, NM(881), Value(t255575), SITE(165172)); t255575; });
}
} else {
if (less(get(self, NM(881), SITE(165173)), Value(0.25), 1)) {
{
(void)({ const Value t255576 = self; const Value t255578 = get(t255576, NM(2494), SITE(165174)); const Value t255579 = add(t255578, Value((({ Value t255582 = ({ const Value t255580[] = {Value(({ double t255581 = (num(get(self, NM(1226), SITE(165175))) - num(v_103231)); (t255581 / num(get(self, NM(881), SITE(165176)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp25_4834, undefined, t255580, uint32_t(3)); }); (num(t255582) - num(get(self, NM(2494), SITE(165177)))); }) * 0.6))); set(t255576, NM(2494), t255579, SITE(165178)); t255579; });
(void)({ const Value t255583 = v_103231; set(self, NM(1226), t255583, SITE(165179)); t255583; });
(void)({ const double t255584 = 0.0; set(self, NM(881), Value(t255584), SITE(165180)); t255584; });
if (truthy(shifting_103240)) {
{
}
} else {
if (less(v_103231, Value(5.0), 0)) {
{
if (truthy(({ const Value t255588 = ({ const bool t255585 = (less(v_103231, Value(0.4), 1) && less(get(self, NM(121), SITE(165181)), Value(0.003), 1)); !t255585 ? Value(t255585) : get(self, NM(1439), SITE(165182)); }); !truthy(t255588) ? t255588 : Value(({ Value t255587 = get(self, NM(2494), SITE(165183)); less(t255587, Value((num(({ const Value t255586 = get(self, NM(2370), SITE(165184)); truthy(t255586) ? t255586 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t255590 = Jmin(0.6, ({ Value t255589 = get(self, NM(158), SITE(165185)); (num(t255589) * (less(get(self, NM(121), SITE(165186)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(158), Value(t255590), SITE(165187)); t255590; });
}
}
} else {
if ((less(get(self, NM(121), SITE(165188)), Value(0.008), 0) && less(get(self, NM(251), SITE(165189)), Value(0.02), 0))) {
{
(void)({ const Value t255591 = self; const Value t255593 = get(t255591, NM(3863), SITE(165190)); const Value t255594 = add(t255593, Value((({ Value t255596 = ({ const Value t255595[] = {get(self, NM(2494), SITE(165191)), Value(0.0), Value(9.0)}; call(G.clamp25_4834, undefined, t255595, uint32_t(3)); }); (num(t255596) - num(get(self, NM(3863), SITE(165192)))); }) * 0.5))); set(t255591, NM(3863), t255594, SITE(165193)); t255594; });
(void)({ const Value t255597 = v_103231; set(self, NM(3866), t255597, SITE(165194)); t255597; });
}
} else {
if ((less(get(self, NM(121), SITE(165195)), Value(0.015), 1) && ({ Value t255600 = get(self, NM(2494), SITE(165196)); less(t255600, add(({ const Value t255598 = self; ({ const Value t255599[] = {v_103231}; invoke(t255598, NM(510), SITE(165197), t255599, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t255601 = self; const Value t255603 = get(t255601, NM(158), SITE(165198)); const Value t255604 = add(t255603, Value((({ Value t255610 = ({ const Value t255605[] = {Value(({ Value t255609 = get(self, NM(121), SITE(165199)); (num(t255609) / ({ Value t255608 = get(self, NM(2494), SITE(165200)); (num(t255608) - num(({ const Value t255606 = self; ({ const Value t255607[] = {v_103231}; invoke(t255606, NM(510), SITE(165201), t255607, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp25_4834, undefined, t255605, uint32_t(3)); }); (num(t255610) - num(get(self, NM(158), SITE(165202)))); }) * 0.25))); set(t255601, NM(158), t255604, SITE(165203)); t255604; });
} else {
if (less(get(self, NM(121), SITE(165204)), Value(0.03), 1)) {
(void)({ const double t255615 = ({ double t255614 = (truthy(({ const Value t255613 = get(self, NM(1439), SITE(165206)); !truthy(t255613) ? t255613 : Value(({ Value t255612 = get(self, NM(2494), SITE(165207)); less(t255612, Value((num(({ const Value t255611 = get(self, NM(2370), SITE(165208)); truthy(t255611) ? t255611 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(158), SITE(165205))))); Jmin(t255614, (num(get(self, NM(158), SITE(165209))) * 1.15)); }); set(self, NM(158), Value(t255615), SITE(165210)); t255615; });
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
if (truthy(get(self, NM(1786), SITE(165211)))) {
return null;
}
Value left_103249 = get(get(dock_103233, NM(457), SITE(165212)), NM(12), SITE(165213)); double gate3_103250 = ((num(left_103249) - num(get(G.STOP_774, NM(125), SITE(165214)))) + 6.0); Value inside13_103251 = ({ const Value t255616 = get(dock_103233, NM(447), SITE(165215)); truthy(t255616) ? t255616 : Value((gate3_103250 < 0.0)); });
if (less(v_103231, Value((-0.3)), 0)) {
return null;
}
double a2_103252 = ({ double t255617 = (num(v_103231) * num(v_103231)); (t255617 / (2.0 * Jmax(0.25, (num(left_103249) - 0.2)))); }); double a3_103253 = (truthy(({ const Value t255620 = lead_103245; !truthy(t255620) ? t255620 : Value(less(get(lead_103245, NM(182), SITE(165219)), v_103231, 0)); })) ? Jmin(3.5, ({ double t255619 = ({ double t255618 = Jpow((num(v_103231) - num(get(lead_103245, NM(182), SITE(165216)))), 2.0); (t255618 / (2.0 * Jmax(0.5, (num(get(lead_103245, NM(232), SITE(165217))) - 3.0)))); }); (t255619 + (less(get(lead_103245, NM(232), SITE(165218)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_103254 = Jmax(a2_103252, a3_103253); bool push_103255 = less(gas_103234, Value(0.05), 1);
if (truthy(({ const Value t255621 = inside13_103251; !truthy(t255621) ? t255621 : Value(!truthy(get(self, NM(3865), SITE(165220)))); }))) {
{
(void)({ const bool t255622 = true; set(self, NM(3865), Value(t255622), SITE(165221)); t255622; });
(void)({ const bool t255623 = less(gas_103234, Value(0.05), 1); set(self, NM(1470), Value(t255623), SITE(165222)); t255623; });
(void)({ const bool t255624 = less(foot8_103243, Value(0.05), 1); set(self, NM(2914), Value(t255624), SITE(165223)); t255624; });
}
}
if (less(foot8_103243, Value(0.05), 0)) {
(void)({ const bool t255625 = false; set(self, NM(2914), Value(t255625), SITE(165224)); t255625; });
}
if (less(gas_103234, Value(0.05), 0)) {
(void)({ const bool t255626 = false; set(self, NM(1470), Value(t255626), SITE(165225)); t255626; });
} else {
if (truthy(({ const Value t255628 = ({ const Value t255627 = inside13_103251; !truthy(t255627) ? t255627 : Value(!truthy(get(self, NM(1470), SITE(165226)))); }); !truthy(t255628) ? t255628 : Value(less(gas_103234, Value(0.25), 1)); }))) {
(void)({ const bool t255629 = true; set(self, NM(1786), Value(t255629), SITE(165227)); t255629; });
}
}
if (truthy(get(self, NM(1786), SITE(165228)))) {
{
(void)({ const bool t255630 = false; set(self, NM(126), Value(t255630), SITE(165229)); t255630; });
(void)({ const double t255631 = 0.0; set(self, NM(121), Value(t255631), SITE(165230)); t255631; });
return null;
}
}
if (!truthy(get(self, NM(126), SITE(165231)))) {
{
if ((truthy(inside13_103251) ? ((a2_103252 > (push_103255 ? G.MOST17_4833 : 9.5)) && (a3_103253 < G.EASY_4831)) : (push_103255 && (a3_103253 < G.EASY_4831)))) {
return null;
}
if (((need3_103254 < (truthy(({ const Value t255632 = inside13_103251; truthy(t255632) ? t255632 : Value((a3_103253 >= G.EASY_4831)); })) ? G.EASY_4831 : G.FIRM_4832)) || less(v_103231, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1403), SITE(165232))) && less(gas_103234, Value(0.05), 0)) && less(foot8_103243, Value(0.05), 0)) && !less(cruise_103242, Value(0.0), 1)) && less(v_103231, Value(6.0), 1)) && less(gear_103236, Value(0.0), 1))) {
{
(void)({ const bool t255633 = true; set(self, NM(1403), Value(t255633), SITE(165233)); t255633; });
return made(SHAPE(2458), {Value(0.0), Value(0.0), Value(false), listed({TX(2913)})});
}
}
return null;
}
}
(void)({ const bool t255634 = true; set(self, NM(126), Value(t255634), SITE(165234)); t255634; });
(void)({ const Value t255635 = cruise_103242; set(self, NM(1665), t255635, SITE(165235)); t255635; });
(void)({ const double t255636 = 0.0; set(self, NM(121), Value(t255636), SITE(165236)); t255636; });
(void)({ const Value t255637 = gas_103234; set(self, NM(251), t255637, SITE(165237)); t255637; });
(void)({ const Value t255638 = act5_103248; ({ const Value t255639[] = {TX(4935)}; invoke(t255638, NM(2), SITE(165238), t255639, uint32_t(1)); }); });
}
}
if ((!truthy(inside13_103251) && (push_103255 ? (a3_103253 < 1.0) : (need3_103254 < 1.0)))) {
{
(void)({ const bool t255641 = ({ const bool t255640 = false; set(self, NM(1403), Value(t255640), SITE(165239)); t255640; }); set(self, NM(126), Value(t255641), SITE(165240)); t255641; });
(void)({ const double t255642 = 0.0; set(self, NM(121), Value(t255642), SITE(165241)); t255642; });
return null;
}
}
if (truthy(({ const Value t255645 = ({ const Value t255644 = ({ const Value t255643 = own9_103244; !truthy(t255643) ? t255643 : inside13_103251; }); !truthy(t255644) ? t255644 : Value(!truthy(get(self, NM(2914), SITE(165242)))); }); !truthy(t255645) ? t255645 : Value(less(foot8_103243, Value(0.15), 1)); }))) {
(void)({ const bool t255646 = true; set(self, NM(1786), Value(t255646), SITE(165243)); t255646; });
}
if (truthy(get(self, NM(1786), SITE(165244)))) {
{
(void)({ const bool t255647 = false; set(self, NM(126), Value(t255647), SITE(165245)); t255647; });
(void)({ const double t255648 = 0.0; set(self, NM(121), Value(t255648), SITE(165246)); t255648; });
return null;
}
}
Value wait_103256 = ({ const Value t255652 = ({ const Value t255650 = lead_103245; !truthy(t255650) ? t255650 : Value(({ Value t255649 = get(lead_103245, NM(232), SITE(165247)); less(t255649, Value((4.0 + (num(v_103231) * 0.9))), 0); })); }); !truthy(t255652) ? t255652 : Value(({ Value t255651 = get(lead_103245, NM(182), SITE(165248)); less(t255651, add(v_103231, Value(1.0)), 0); })); });
if (truthy(({ const bool t255653 = less(v_103231, Value(0.12), 0); !t255653 ? Value(t255653) : lead_103245; }))) {
{
(void)({ const double t255654 = (less(get(lead_103245, NM(232), SITE(165249)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(121), Value(t255654), SITE(165250)); t255654; });
(void)({ const double t255656 = (less(get(lead_103245, NM(232), SITE(165252)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t255655 = get(self, NM(251), SITE(165251)); add(t255655, Value((num(dt_103232) * 0.35))); })))); set(self, NM(251), Value(t255656), SITE(165253)); t255656; });
}
} else {
if (less(v_103231, Value(0.12), 0)) {
{
(void)({ const double t255657 = 0.4; set(self, NM(121), Value(t255657), SITE(165254)); t255657; });
if (!truthy(get(self, NM(2888), SITE(165255)))) {
{
(void)({ const bool t255658 = true; set(self, NM(2888), Value(t255658), SITE(165256)); t255658; });
(void)({ const Value t255659 = act5_103248; ({ const Value t255660[] = {(truthy(({ const bool t255662 = equal(box10_103235, Value(2.0)); t255662 ? Value(t255662) : ({ const Value t255661 = box10_103235; !truthy(t255661) ? t255661 : stall3_103241; }); })) ? TX(14323) : TX(2)), TX(8490)}; invoke(t255659, NM(2), SITE(165257), t255660, uint32_t(2)); }); });
}
}
}
} else {
{
double want_103258 = ({ const double t255663 = (less(left_103249, Value(0.4), 0) ? 2.3 : (less(v_103231, Value(2.6), 0) ? Jmin(3.2, need3_103254) : (less(v_103231, Value(6.0), 0) ? Jmin(5.6, need3_103254) : need3_103254))); set(self, NM(2370), Value(t255663), SITE(165258)); t255663; });
Value b_103259 = ((want_103258 < 0.6) ? Value(0.0) : ({ const Value t255664[] = {Value(({ double t255667 = (want_103258 - (0.8 * num(({ const Value t255665 = self; ({ const Value t255666[] = {v_103231}; invoke(t255665, NM(510), SITE(165259), t255666, uint32_t(1)); }); })))); (t255667 * num(get(self, NM(158), SITE(165260)))); }))}; call(G.clamp25_4834, undefined, t255664, uint32_t(1)); })); double slow5_103260 = (num(dt_103232) * ((want_103258 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t255668 = self; const Value t255670 = get(t255668, NM(121), SITE(165261)); const Value t255671 = add(t255670, ({ const Value t255672[] = {Value((num(b_103259) - num(get(self, NM(121), SITE(165262))))), Value((-Jmax(slow5_103260, ((less(v_103231, Value(4.0), 0) && less(get(self, NM(2494), SITE(165263)), Value((want_103258 + 0.8)), 1)) ? (num(dt_103232) * 4.0) : 0.0)))), Value(slow5_103260)}; call(G.clamp25_4834, undefined, t255672, uint32_t(3)); })); set(t255668, NM(121), t255671, SITE(165264)); t255671; });
(void)({ const Value t255674 = ((std::fabs((num(b_103259) - num(get(self, NM(121), SITE(165266))))) < 0.04) ? add(({ const Value t255673 = get(self, NM(194), SITE(165265)); truthy(t255673) ? t255673 : Value(0.0); }), dt_103232) : Value(0.0)); set(self, NM(194), t255674, SITE(165267)); t255674; });
(void)({ const bool t255675 = less(get(self, NM(194), SITE(165268)), Value(0.3), 1); set(self, NM(1439), Value(t255675), SITE(165269)); t255675; });
double more7_103261 = ((num(get(self, NM(2494), SITE(165270))) - want_103258) - 0.2);
if (truthy(wait_103256)) {
(void)({ const double t255677 = Jmax(0.0, ({ Value t255676 = get(self, NM(251), SITE(165271)); (num(t255676) - (num(dt_103232) * 2.5)); })); set(self, NM(251), Value(t255677), SITE(165272)); t255677; });
} else {
if (truthy(({ const Value t255679 = ({ const Value t255678 = inside13_103251; !truthy(t255678) ? t255678 : Value(less(left_103249, Value(30.0), 1)); }); !truthy(t255679) ? t255679 : Value(less(v_103231, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_103249) - 14.0))))), 0)); }))) {
(void)({ const Value t255682 = ({ const Value t255680[] = {({ Value t255681 = get(self, NM(251), SITE(165273)); add(t255681, Value((num(dt_103232) * (less(get(self, NM(2494), SITE(165274)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp25_4834, undefined, t255680, uint32_t(3)); }); set(self, NM(251), t255682, SITE(165275)); t255682; });
} else {
if ((less(v_103231, Value(2.2), 0) && less(left_103249, Value(2.5), 1))) {
(void)({ const Value t255685 = ({ const Value t255683[] = {({ Value t255684 = get(self, NM(251), SITE(165276)); add(t255684, Value((num(dt_103232) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp25_4834, undefined, t255683, uint32_t(3)); }); set(self, NM(251), t255685, SITE(165277)); t255685; });
} else {
if ((less(left_103249, Value(4.0), 0) || less(get(self, NM(121), SITE(165278)), Value(0.03), 1))) {
(void)({ const double t255687 = Jmax(0.0, ({ Value t255686 = get(self, NM(251), SITE(165279)); (num(t255686) - (num(dt_103232) * 2.5)); })); set(self, NM(251), Value(t255687), SITE(165280)); t255687; });
} else {
if (!truthy(shifting_103240)) {
(void)({ const Value t255691 = ({ const Value t255688[] = {({ Value t255690 = get(self, NM(251), SITE(165281)); add(t255690, Value((num(dt_103232) * num(({ const Value t255689[] = {Value((more7_103261 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp25_4834, undefined, t255689, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp25_4834, undefined, t255688, uint32_t(3)); }); set(self, NM(251), t255691, SITE(165282)); t255691; });
}
}
}
}
}
if (truthy(({ const Value t255696 = ({ const Value t255694 = ({ const Value t255693 = ({ const Value t255692 = box10_103235; !truthy(t255692) ? t255692 : Value(less(gear_103236, Value(1.0), 1)); }); !truthy(t255693) ? t255693 : Value(!truthy(shifting_103240)); }); !truthy(t255694) ? t255694 : Value(less(get(self, NM(147), SITE(165283)), Value(0.45), 1)); }); !truthy(t255696) ? t255696 : Value(less(rpm_103237, Value(({ double t255695 = (num(idle5_103238) * 1.7); Jmax(t255695, (num(redline_103239) * 0.24)); })), 0)); }))) {
{
(void)({ const double t255697 = 0.0; set(self, NM(147), Value(t255697), SITE(165284)); t255697; });
(void)({ const Value t255698 = act5_103248; ({ const Value t255699[] = {TX(2770)}; invoke(t255698, NM(2), SITE(165285), t255699, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t255703 = ({ const Value t255702 = ({ const bool t255701 = equal(box10_103235, Value(2.0)); t255701 ? Value(t255701) : ({ const Value t255700 = box10_103235; !truthy(t255700) ? t255700 : stall3_103241; }); }); !truthy(t255702) ? t255702 : Value(less(v_103231, Value(3.0), 0)); }); !truthy(t255703) ? t255703 : Value(less(gear_103236, Value(0.0), 1)); }))) {
(void)({ const Value t255704 = act5_103248; ({ const Value t255705[] = {TX(14323)}; invoke(t255704, NM(2), SITE(165286), t255705, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2458), {get(self, NM(121), SITE(165287)), ((less(v_103231, Value(0.12), 0) && !truthy(lead_103245)) ? Value(0.0) : get(self, NM(251), SITE(165288))), Value(true), ({ const Value t255706 = act5_103248; ({ const Value t255707[] = {global(NM(519), SITE(165289))}; invoke(t255706, NM(52), SITE(165290), t255707, uint32_t(1)); }); })});
}
// line 155007
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_103591 = c[0]; Value e_103592 = c[1]; Value y_103593 = c[2]; Value m3_103594 = c[3]; 
Value cab3_103595 = ({ const Value t257011 = ({ const Value t257009 = get(get(global(NM(5), SITE(166890)), NM(6), SITE(166891)), NM(18), SITE(166892)); ({ const Value t257010[] = {TX(4865)}; invoke(t257009, NM(2401), SITE(166893), t257010, uint32_t(1)); }); }); !truthy(t257011) ? t257011 : get(self, NM(1500), SITE(166894)); }); Value x_103596 = (truthy(cab3_103595) ? Value(({ double t257014 = (num(e_103592) - 210.0); Jmin(t257014, num(({ const Value t257012 = get(self, NM(1500), SITE(166895)); ({ const Value t257013[] = {l_103591, Value((num(y_103593) - 17.0)), e_103592, y_103593, Value(1.0)}; invoke(t257012, NM(488), SITE(166896), t257013, uint32_t(5)); }); }))); })) : l_103591);
return made(SHAPE(2307), {x_103596, Value((num(e_103592) - num(x_103596))), y_103593, Value((num(e_103592) - num((truthy(m3_103594) ? (truthy(cab3_103595) ? Value(Jmin(num(x_103596), num(({ const Value t257015 = get(self, NM(1500), SITE(166897)); ({ const Value t257016[] = {m3_103594, Value((num(y_103593) - 17.0)), x_103596, y_103593, Value(1.0)}; invoke(t257015, NM(488), SITE(166898), t257016, uint32_t(5)); }); })))) : m3_103594) : x_103596))))});
}
// function 155144
Value w18203(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0];  Value q2_103732 = c[0]; 
return ({ double t257518 = (truthy(element(q2_103732, 3.0)) ? 16.0 : 0.0); add(Value(t257518), get(({ const Value t257516 = x_103608; ({ const Value t257517[] = {element(q2_103732, 1.0)}; invoke(t257516, NM(26), SITE(167534), t257517, uint32_t(1)); }); }), NM(27), SITE(167535))); });
}
// wedge2 155179
Value w18209(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_103608 = c.fn->held_()[0]; const Value soft9_103631 = c.fn->held_()[1];  Value X_103747 = c[0]; Value y2_103748 = c[1]; 
return f18206((truthy(get(self, NM(1187), SITE(167555))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_103747, y2_103748, x_103608, soft9_103631);
}
// loop2 155772
Value w18275(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_103983 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_104015 = c[0]; 
if (truthy(get(self, NM(499), SITE(168014)))) {
return undefined;
}
(void)({ const Value t258131[] = {loop2_103983->v}; call(global(NM(2467), SITE(168015)), undefined, t258131, uint32_t(1)); });
if ((((num(now4_104015) - num(get(self, NM(1225), SITE(168016)))) < 11.5) && less(now4_104015, get(self, NM(1225), SITE(168017)), 3))) {
return undefined;
}
(void)({ const Value t258132 = now4_104015; set(self, NM(1225), t258132, SITE(168018)); t258132; });
(void)({ const Value t258133 = self; ({ const Value t258134[] = {now4_104015}; invoke(t258133, NM(3924), SITE(168019), t258134, uint32_t(1)); }); });
return undefined;
}
// function 155802
Value w18282(const Call& c) { (void)c;   const Value on13_104021 = c.fn->held_()[0]; const Value a2_104020 = c.fn->held_()[1];  Value p_104023 = c[0]; Value i_104024 = c[1]; 
Value s2_104025 = ({ const Value t258155[] = {i_104024}; call(on13_104021, undefined, t258155, uint32_t(1)); });
if (equal(get(p_104023, NM(979), SITE(168045)), s2_104025)) {
(void)({ const bool t258156 = !truthy(s2_104025); set(p_104023, NM(979), Value(t258156), SITE(168046)); t258156; });
}
if (!truthy(s2_104025)) {
return undefined;
}
Value t_104026 = ((std::fabs((num(i_104024) - num(a2_104020))) < 0.0001) ? TX(226) : glue({TX(13965), ({ const Value t258157 = Value(((num(i_104024) - num(a2_104020)) * 100.0)); ({ const Value t258158[] = {Value(3.0)}; invoke(t258157, NM(189), SITE(168047), t258158, uint32_t(1)); }); }), TX(14471)}));
if (!equal(get(get(p_104023, NM(2418), SITE(168048)), NM(147), SITE(168049)), t_104026)) {
{
(void)({ const Value t258159 = t_104026; set(get(p_104023, NM(2418), SITE(168050)), NM(147), t258159, SITE(168051)); t258159; });
(void)({ const Value t258160 = t_104026; set(get(p_104023, NM(22), SITE(168052)), NM(1524), t258160, SITE(168053)); t258160; });
}
}
return undefined;
}
// tease 157312
Value w18400(const Call& c) { (void)c;      
return TX(14672);
}
// ask 157352
Value w18410(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14715), TX(14716), TX(14717)}), listed({TX(2828), TX(14718), TX(14719)})})});
}
// log 157501
Value w18458(const Call& c) { (void)c;     Value x_104439 = c[0]; Value k_104440 = c[1]; 
return glue({TX(14924), (equal(k_104440, TX(3002)) ? TX(14925) : (equal(get(get(x_104439, NM(196), SITE(168965)), NM(2045), SITE(168966)), TX(3003)) ? TX(14926) : TX(14927)))});
}
// function 158070
Value w18622(const Call& c) { (void)c;     Value x_104593 = c[0]; 
return Value(equal(get(get(x_104593, NM(196), SITE(169201)), NM(2045), SITE(169202)), TX(3004)));
}
// newPrice 158658
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104760 = c[0]; Value i_104761 = c[1]; 
return ({ const Value t259487[] = {Value((num(({ Value t259490 = ({ Value t259489 = get(element(G.CARS4_4952, i_104761), NM(2079), SITE(169368)); add(t259489, Value((0.14 * num(({ Value t259488 = get(element(G.CARS4_4952, i_104761), NM(1980), SITE(169369)); add(t259488, get(element(G.CARS4_4952, i_104761), NM(107), SITE(169370))); }))))); }); add(t259490, Value((0.2 * num(get(element(G.CARS4_4952, i_104761), NM(2080), SITE(169371)))))); })) * 1.28))}; call(G.round52_4942, undefined, t259487, uint32_t(1)); });
}
// function 158718
Value w18741(const Call& c) { (void)c;   const Value dist_104807 = c.fn->held_()[0];  Value l2_104813 = c[0]; 
return Value(equal(get(l2_104813, NM(232), SITE(169448)), dist_104807));
}
// toRace 158729
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104823 = c[0]; Value c2_104824 = c[1]; 
Value q2_104825 = ({ const Value t259609[] = {c2_104824}; call(G.expected_5049, undefined, t259609, uint32_t(1)); }); Value l_104826 = f5287(s2_104823, c2_104824, q2_104825, ({ const Value t259610[] = {c2_104824, q2_104825}; call(G.trapOf_5039, undefined, t259610, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_104826, SITE(169465))) ? glue({TX(15556), ({ const Value t259613 = ({ const Value t259611 = l_104826; ({ const Value t259612[] = {Value(function(w18750, "", 1, {}, 2))}; invoke(t259611, NM(16), SITE(169463), t259612, uint32_t(1)); }); }); ({ const Value t259614[] = {TX(2726)}; invoke(t259613, NM(17), SITE(169464), t259614, uint32_t(1)); }); }), TX(2846)}) : TX(15557));
}
// function 159095
Value w18809(const Call& c) { (void)c;     Value q2_104917 = c[0]; 
return Value(equal(get(q2_104917, NM(158), SITE(169593)), TX(1339)));
}
// quick 159205
Value w18825(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104947 = c[0]; 
Value c2_104948 = element(get(s2_104947, NM(1417), SITE(169635)), 0.0);
if (!truthy(c2_104948)) {
return ({ const Value t259852 = G.GOALS_5116; ({ const Value t259853[] = {s2_104947}; invoke(t259852, NM(1064), SITE(169636), t259853, uint32_t(1)); }); });
}
Value t_104949 = ({ const Value t259854[] = {Value((({ Value t259856 = ({ const Value t259855[] = {c2_104948}; call(G.expected_5049, undefined, t259855, uint32_t(1)); }); Jmin(num(t259856), f5286(c2_104948, undefined, undefined)); }) * 0.985))}; call(G.r2_4938, undefined, t259854, uint32_t(1)); });
return made(SHAPE(2533), {TX(3221), get(c2_104948, NM(135), SITE(169637)), t_104949, Value(1.0), glue({TX(15579), ({ const Value t259857[] = {t_104949}; call(G.sec5_4943, undefined, t259857, uint32_t(1)); }), TX(15580), ({ const Value t259858[] = {get(c2_104948, NM(135), SITE(169638))}; call(G.ours2_4961, undefined, t259858, uint32_t(1)); })})});
}
// function 159441
Value w18928(const Call& c) { (void)c;   const Value id_105039 = c.fn->held_()[0];  Value x_105045 = c[0]; 
return Value(({ Value t260058 = get(x_105045, NM(49), SITE(169801)); equal(t260058, Value(num(id_105039))); }));
}
// unhorn 159689
Value w18957(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105144 = c[0]; Value id_105145 = c[1]; 
(void)({ const Value t260470[] = {s2_105144}; call(G.free2_5129, undefined, t260470, uint32_t(1)); });
Value c2_105146 = ({ const Value t260471[] = {s2_105144, id_105145}; call(G.own8_5056, undefined, t260471, uint32_t(2)); });
(void)({ const Value t260472[] = {({ const Value t260478 = ({ const Value t260475 = ({ const Value t260474 = c2_105146; !truthy(t260474) ? t260474 : ({ const Value t260473[] = {c2_105146}; call(G.hornOf_5069, undefined, t260473, uint32_t(1)); }); }); !truthy(t260475) ? t260475 : Value(!truthy(get(c2_105146, NM(1979), SITE(170114)))); }); !truthy(t260478) ? t260478 : Value(({ Value t260477 = get(c2_105146, NM(951), SITE(170115)); less(t260477, ({ const Value t260476[] = {s2_105144}; call(G.stamp2_5055, undefined, t260476, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5128, undefined, t260472, uint32_t(2)); });
(void)({ const Value t260481 = ({ const Value t260480 = s2_105144; Value t260479 = get(t260480, NM(3177), SITE(170116)); if (!truthy(t260479)) { t260479 = Value(array()); set(t260480, NM(3177), t260479, SITE(170117)); } t260479; }); ({ const Value t260482[] = {get(c2_105146, NM(815), SITE(170118))}; invoke(t260481, NM(2), SITE(170119), t260482, uint32_t(1)); }); });
(void)({ const double t260483 = 0.0; set(c2_105146, NM(815), Value(t260483), SITE(170120)); t260483; });
return undefined;
}
// function 160055
Value w18992(const Call& c) { (void)c;     Value x_105247 = c[0]; 
return Value(!truthy(get(x_105247, NM(1960), SITE(170481))));
}
// function 161519
Value w19204(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_105681 = c.fn->held_()[1]; const Value s2_105679 = c.fn->held_()[2];  Value q2_105686 = c[0]; Value n3_105687 = c[1]; 
return ({ const Value t262619[] = {get(q2_105686, NM(140), SITE(172085)), listed({TX(16246), i_105680->v, n3_105687}), made(SHAPE(2602), {p_105681, n3_105687, (less(p_105681, get(s2_105679, NM(1950), SITE(172088)), 1) ? TX(3245) : (less(lengthOf(get(s2_105679, NM(1417), SITE(172086)), SITE(172087)), Value(3.0), 1) ? TX(16253) : TX(2)))})}; call(G.ch_5198, undefined, t262619, uint32_t(3)); });
}
// function 162505
Value w19333(const Call& c) { (void)c;   const Value c2_105969 = c.fn->held_()[0];  Value p_105970 = c[0]; 
return ({ const Value t263497 = p_105970; ({ const Value t263498[] = {Value(0.19), Value(0.19), Value(function(w19334, "", 1, {c2_105969}, 2))}; invoke(t263497, NM(447), SITE(173170), t263498, uint32_t(3)); }); });
}
// drawing 163060
Value w19416(const Call& c) { (void)c;     Value p_106205 = c[0]; Value t264105 = c[1]; if (t264105.undef()) t264105 = Value(0.0); Value askew_106206 = t264105; 
return ({ const Value t264106 = p_106205; ({ const Value t264107[] = {Value(0.21), Value(0.3), Value(function(w19417, "", 1, {}, 2)), askew_106206}; invoke(t264106, NM(447), SITE(173802), t264107, uint32_t(4)); }); });
}
// function 164325
Value w19618(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106665 = c.fn->held_()[0];  Value p2_106667 = c[0]; 
double f3_106668 = (less(t_106665, element(G.RING_5344, 0.0), 0) ? 9.0 : (less(t_106665, element(G.RING_5344, 1.0), 0) ? (num(t_106665) - num(element(G.RING_5344, 0.0))) : (num(t_106665) - num(element(G.RING_5344, 1.0)))));
(void)({ const Value t265226 = p2_106667; ({ const Value t265227[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7165), Value(0.004)}; invoke(t265226, NM(198), SITE(174583), t265227, uint32_t(3)); }); });
{ double q2_106669 = 0.0;
for (; (q2_106669 < 14.0); (q2_106669 = (q2_106669 + 1.0))) {
(void)({ const Value t265229 = p2_106667; ({ const Value t265230[] = {Value(0.0), Value(0.0), Value(function(w19619, "", 1, {}, 2)), Value(({ double t265232 = (({ double t265231 = q2_106669; (t265231 * num(G.TAU72_5282)); }) / 14.0); (t265232 + (0.02 * std::sin((num(t_106665) * 40.0)))); }))}; invoke(t265229, NM(447), SITE(174584), t265230, uint32_t(4)); }); });
} }
(void)({ const Value t265233 = p2_106667; ({ const Value t265234[] = {Value(0.0), Value(0.0), Value(0.052), TX(4087)}; invoke(t265233, NM(137), SITE(174585), t265234, uint32_t(4)); }); });
(void)({ const Value t265235 = p2_106667; ({ const Value t265236[] = {Value(0.0), Value(0.0), Value(0.015), TX(4053), Value(0.0)}; invoke(t265235, NM(137), SITE(174586), t265236, uint32_t(5)); }); });
if ((f3_106668 < 0.6)) {
for (Walk t265237(listed({Value(0.09), Value(0.13), Value(0.17)})); t265237.next();) { Value e_106671 = t265237.now();
(void)({ const Value t265238 = p2_106667; ({ const Value t265239[] = {Value(0.0), Value(0.0), add(e_106671, Value((f3_106668 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16582), Value((0.7 - f3_106668)), TX(21)}), Value(0.006)}; invoke(t265238, NM(190), SITE(174587), t265239, uint32_t(7)); }); });
}
}
return undefined;
}
// lift 164421
Value w19671(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5367;
}
// function 164894
Value w19708(const Call& c) { (void)c;     Value c2_106784 = c[0]; 
if (truthy(({ const Value t265551 = ({ const Value t265549 = listed({TX(2013), TX(3360)}); ({ const Value t265550[] = {get(get(c2_106784, NM(663), SITE(174869)), NM(956), SITE(174870))}; invoke(t265549, NM(292), SITE(174871), t265550, uint32_t(1)); }); }); truthy(t265551) ? t265551 : get(get(c2_106784, NM(77), SITE(174872)), NM(508), SITE(174873)); }))) {
return undefined;
}
{ Box* n3_106785 = box(Value(0.0));
for (bool t265552 = false;; t265552 = true) { if (t265552) { n3_106785 = box(n3_106785->v); (n3_106785->v = Value((num(n3_106785->v) + 1.0)));
 } if (!less(n3_106785->v, Value(4.0), 0)) break;
{
Value u_106786 = ({ Value t265553 = get(c2_106784, NM(147), SITE(174874)); f60(t265553, 0.08, num(n3_106785->v), Value(4.0), undefined); });
(void)({ const Value t265554 = get(c2_106784, NM(236), SITE(174875)); ({ const Value t265555[] = {({ const Value t265556 = c2_106784; ({ const Value t265557[] = {add(get(get(c2_106784, NM(663), SITE(174876)), NM(12), SITE(174877)), Value(0.55))}; invoke(t265556, NM(108), SITE(174878), t265557, uint32_t(1)); }); }), Value(({ Value t265559 = get(get(c2_106784, NM(549), SITE(174879)), NM(113), SITE(174880)); (num(t265559) - ({ double t265558 = (1.95 + (num(u_106786) * 1.5)); (t265558 * num(get(get(c2_106784, NM(549), SITE(174881)), NM(158), SITE(174882)))); })); })), Value(function(w19709, "", 1, {u_106786, c2_106784, Value(reinterpret_cast<uint64_t>(n3_106785), 0)}, 2))}; invoke(t265554, NM(53), SITE(174883), t265555, uint32_t(3)); }); });
}
} }
return undefined;
}
// kin2 165925
Value w19866(const Call& c) { Globals& G = *now_; (void)c;     Value d_107151 = c[0]; 
return Value(equal(get(({ Value t266654 = G.DOOMED_95; element(t266654, get(d_107151, NM(158), SITE(175638))); }), NM(1531), SITE(175639)), TX(2840)));
}
// state 166204
Value w19889(const Call& c) { (void)c;     Value shop2_107229 = c[0]; Value s2_107230 = c[1]; 
return made(SHAPE(2671), {Value(1.0)});
}
// tyres 166296
Value w19906(const Call& c) { Globals& G = *now_; (void)c;     Value p_107279 = c[0]; Value x02_107280 = c[1]; Value n3_107281 = c[2]; Value hit2_107282 = c[3]; Value near13_107283 = c[4]; 
{ double q2_107284 = 0.0;
for (; less(Value(q2_107284), n3_107281, 0); (q2_107284 = (q2_107284 + 1.0))) {
{
double x_107285 = ({ double t267089 = (num(x02_107280) - (0.58 * q2_107284)); (t267089 - (num((truthy(q2_107284) ? Value(0.0) : hit2_107282)) * 0.8)); });
{ double e_107286 = 0.0;
for (; (e_107286 < 4.0); (e_107286 = (e_107286 + 1.0))) {
{
double y_107287 = (e_107286 * 0.215); double j_107288 = ((q2_107284 == 0.0) ? ({ double t267091 = (num(hit2_107282) * 0.12); (t267091 * std::sin((e_107286 * 2.4))); }) : 0.0);
(void)({ const Value t267092 = p_107279; ({ const Value t267093[] = {Value(((x_107285 - 0.57) + j_107288)), Value(y_107287), Value(0.56), Value(0.21), TX(1761), G.INK14_5424, Value(0.08)}; invoke(t267092, NM(152), SITE(175895), t267093, uint32_t(7)); }); });
(void)({ const Value t267094 = p_107279; ({ const Value t267095[] = {Value(((x_107285 - 0.57) + j_107288)), Value((y_107287 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t267096 = q2_107284; (t267096 + e_107286); })) & i32(1.0))) ? TX(5503) : TX(4484)), Value(0.0)}; invoke(t267094, NM(152), SITE(175896), t267095, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t267097 = p_107279; ({ const Value t267098[] = {Value((num(x02_107280) - (0.58 * num(n3_107281)))), Value(0.24), Value(({ double t267099 = ((0.58 * num(n3_107281)) - 0.02); (t267099 - (num(hit2_107282) * 0.5)); })), Value(0.05), TX(4163), Value(0.0)}; invoke(t267097, NM(152), SITE(175897), t267098, uint32_t(6)); }); });
return undefined;
}
// function 168287
Value w20129(const Call& c) { (void)c;     Value c2_107911 = c[0]; 
return ({ const Value t268435 = get(get(c2_107911, NM(441), SITE(176844)), NM(957), SITE(176845)); !truthy(t268435) ? t268435 : Value(equal(get(get(c2_107911, NM(441), SITE(176846)), NM(56), SITE(176847)), TX(2570))); });
}
// load 168443
static Sleeper g20165(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_107954 = c[0]; Value place9_107955 = c[1]; 
if (truthy(({ const Value t268507 = ctx_107954; !truthy(t268507) ? t268507 : Value(!equal(ctx_107954, get(self, NM(2055), SITE(176912)))); }))) {
{
(void)({ const Value t268508 = self; invoke(t268508, NM(971), SITE(176913), nullptr, uint32_t(0)); });
(void)({ const Value t268509 = ctx_107954; set(self, NM(2055), t268509, SITE(176914)); t268509; });
(void)({ const Value t268510 = Value(object()); set(self, NM(1610), t268510, SITE(176915)); t268510; });
(void)({ const Value t268511 = null; set(self, NM(951), t268511, SITE(176916)); t268511; });
}
}
if ((({ Value t268513 = get(self, NM(1583), SITE(176917)); less(t268513, ({ const Value t268512 = global(NM(529), SITE(176918)); invoke(t268512, NM(966), SITE(176919), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(438), SITE(176920))))) {
co_return Value(false);
}
(void)({ const Value t268515 = add(({ const Value t268514 = get(self, NM(2750), SITE(176921)); truthy(t268514) ? t268514 : Value(0.0); }), Value(1.0)); set(self, NM(2750), t268515, SITE(176922)); t268515; });
{ Finally fin_268516([&] {
({ const Value t268517 = self; const Value t268519 = get(t268517, NM(2750), SITE(176923)); const double t268520 = (num(t268519) - 1.0); set(t268517, NM(2750), Value(t268520), SITE(176924)); t268520; });
});
bool t268523 = false; Value t268522; try {
(void)({ const Value t268525 = self; Value t268524 = get(t268525, NM(74), SITE(176925)); if (!truthy(t268524)) { t268524 = ({ const Value t268528 = ({ const Value t268526[] = {({ const Value t268527[] = {get(self, NM(3830), SITE(176928)), get(self, NM(113), SITE(176929))}; construct(global(NM(3329), SITE(176930)), t268527, uint32_t(2)); })}; call(global(NM(1234), SITE(176927)), undefined, t268526, uint32_t(1)); }); ({ const Value t268529[] = {Value(function(w20166, "", 1, {}, 2))}; invoke(t268528, NM(1245), SITE(176931), t268529, uint32_t(1)); }); }); set(t268525, NM(74), t268524, SITE(176926)); } t268524; });
Value d_107956 = ({ const Value t268530 = (co_await Wait{get(self, NM(74), SITE(176932))}); set(self, NM(16), t268530, SITE(176933)); t268530; }); Value want_107957 = (truthy(({ const Value t268533 = global(NM(169), SITE(176934)); ({ const Value t268534[] = {place9_107955}; invoke(t268533, NM(1492), SITE(176935), t268534, uint32_t(1)); }); })) ? place9_107955 : ({ const Value t268532 = place9_107955; !truthy(t268532) ? t268532 : ({ const Value t268531 = element(G.HERE2_5524, place9_107955); truthy(t268531) ? t268531 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t268535 = global(NM(3011), SITE(176936)); ({ const Value t268536[] = {({ const Value t268537 = get(d_107956, NM(560), SITE(176937)); ({ const Value t268538[] = {Value(function(w20167, "", 2, {want_107957, d_107956, self}, 2))}; invoke(t268537, NM(16), SITE(176938), t268538, uint32_t(1)); }); })}; invoke(t268535, NM(285), SITE(176939), t268536, uint32_t(1)); }); })});
Value p_107958 = get(self, NM(1668), SITE(176940));
(void)({ const Value t268539 = null; set(self, NM(1668), t268539, SITE(176941)); t268539; });
if (truthy(({ const Value t268542 = p_107958; !truthy(t268542) ? t268542 : Value(({ Value t268541 = get(p_107958, NM(962), SITE(176942)); less(t268541, ({ const Value t268540 = global(NM(529), SITE(176943)); invoke(t268540, NM(966), SITE(176944), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t268543 = self; ({ const Value t268544[] = {get(p_107958, NM(49), SITE(176945)), ({ Obj* t268545 = object(2); copyInto(t268545, get(p_107958, NM(137), SITE(176946))); t268545->put(NM(881), Value(Jmax(0.0, (({ Value t268547 = get(p_107958, NM(53), SITE(176947)); (num(t268547) - num(({ const Value t268546 = global(NM(529), SITE(176948)); invoke(t268546, NM(966), SITE(176949), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t268545}; })}; invoke(t268543, NM(994), SITE(176950), t268544, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t268521) { t268523 = true; t268522 = t268521.v; } if (t268523) { Value e_107962 = t268522;
(void)({ const Value t268548 = (truthy(get(self, NM(16), SITE(176952))) ? get(self, NM(74), SITE(176951)) : null); set(self, NM(74), t268548, SITE(176953)); t268548; });
for (Keys t268549(get(self, NM(950), SITE(176954))); t268549.next();) { Value k_107963 = t268549.now();
if (!truthy(element(get(self, NM(4050), SITE(176955)), k_107963))) {
(void)eraseAt(get(self, NM(950), SITE(176956)), k_107963);
}
}
(void)({ const Value t268551 = add(({ const Value t268550 = global(NM(529), SITE(176957)); invoke(t268550, NM(966), SITE(176958), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1583), t268551, SITE(176959)); t268551; });
(void)({ const Value t268552 = global(NM(2338), SITE(176960)); ({ const Value t268553[] = {TX(16914), get(self, NM(3830), SITE(176961)), e_107962}; invoke(t268552, NM(36), SITE(176962), t268553, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168792
Value w20203(const Call& c) { (void)c;   const Value I2_108047 = c.fn->held_()[0];  Value a2_108067 = c[0]; Value b_108068 = c[1]; 
return Value(({ Value t268904 = get(element(I2_108047, a2_108067), NM(3704), SITE(177268)); (num(t268904) - num(get(element(I2_108047, b_108068), NM(3704), SITE(177269)))); }));
}
// silence 169026
Value w20227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t269210(({ Arr* t269211 = array(1); spread(t269211, get(self, NM(1382), SITE(177566))); Value{t269211}; })); t269210.next();) { Value v_108155 = t269210.now();
(void)({ const Value t269212 = self; ({ const Value t269213[] = {v_108155, Value(0.05)}; invoke(t269212, NM(940), SITE(177567), t269213, uint32_t(2)); }); });
}
(void)({ const Value t269214 = Value(object()); set(self, NM(1470), t269214, SITE(177568)); t269214; });
return undefined;
}
// function 169500
Value w20309(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108386 = c[0]; 
return f5601(p2_108386, G17_108326, Value(up6_108334), Value(true));
}
// function 169665
Value w20334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108492 = c[0]; 
return ({ const Value t270469[] = {p2_108492, made(SHAPE(2737), {Value(1.0)})}; call(G.mug_1720, undefined, t270469, uint32_t(2)); });
}
// function 169757
Value w20359(const Call& c) { (void)c;   const Value room8_108527 = c.fn->held_()[0];  Value b_108528 = c[0]; 
return ({ const Value t270631 = b_108528; ({ const Value t270632[] = {TX(4895), Value(equal(get(get(b_108528, NM(2418), SITE(178992)), NM(435), SITE(178993)), room8_108527))}; invoke(t270631, NM(2412), SITE(178994), t270632, uint32_t(2)); }); });
}
// job 169765
Value w20362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108531 = c[0]; Value was_108532 = c[1]; Value next3_108533 = c[2]; 
Value gone2_108534 = ({ const Value t270641 = get(was_108532, NM(1417), SITE(179003)); ({ const Value t270642[] = {Value(function(w20363, "", 1, {next3_108533}, 2))}; invoke(t270641, NM(370), SITE(179004), t270642, uint32_t(1)); }); }); Value m3_108535 = get(get(self, NM(377), SITE(179005)), NM(2679), SITE(179006));
if (truthy(({ const Value t270643 = gone2_108534; !truthy(t270643) ? t270643 : Value(!truthy(get(m3_108535, NM(475), SITE(179007)))); }))) {
{
(void)({ const Value t270645 = made(SHAPE(1085), {get(gone2_108534, NM(135), SITE(179008)), ({ const Value t270644[] = {gone2_108534}; call(G.coatOf_5031, undefined, t270644, uint32_t(1)); })}); set(m3_108535, NM(475), t270645, SITE(179009)); t270645; });
(void)({ const Value t270646 = get(self, NM(377), SITE(179010)); invoke(t270646, NM(31), SITE(179011), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t270653 = ({ const Value t270648 = ({ const bool t270647 = equal(element(a2_108531, 0.0), TX(2461)); !t270647 ? Value(t270647) : get(was_108532, NM(2057), SITE(179012)); }); !truthy(t270648) ? t270648 : Value(!truthy(get(get(was_108532, NM(2057), SITE(179013)), NM(428), SITE(179014)))); }); !truthy(t270653) ? t270653 : ({ Value t270650; t270650 = ({ const Value t270651 = get(get(was_108532, NM(2057), SITE(179015)), NM(1977), SITE(179016)); if (t270651.none()) goto L270649; ({ const Value t270652[] = {Value(function(w20365, "", 1, {}, 2))}; invoke(t270651, NM(55), SITE(179017), t270652, uint32_t(1)); }); }); L270649: t270650; }); }))) {
{
(void)({ const Value t270654 = (truthy(get(get(was_108532, NM(2057), SITE(179024)), NM(2186), SITE(179025))) ? TX(16972) : (truthy(get(get(was_108532, NM(2057), SITE(179022)), NM(2071), SITE(179023))) ? glue({get(get(was_108532, NM(2057), SITE(179018)), NM(2071), SITE(179019)), TX(16973), (less(get(get(was_108532, NM(2057), SITE(179020)), NM(2071), SITE(179021)), Value(1.0), 1) ? TX(7971) : TX(2))}) : TX(16974))); set(m3_108535, NM(1297), t270654, SITE(179026)); t270654; });
(void)({ const Value t270655 = get(self, NM(377), SITE(179027)); invoke(t270655, NM(31), SITE(179028), nullptr, uint32_t(0)); });
}
}
Value own9_108536 = ({ const Value t270656 = self; ({ const Value t270657[] = {a2_108531, was_108532, next3_108533}; invoke(t270656, NM(1896), SITE(179029), t270657, uint32_t(3)); }); });
if (!equal(own9_108536, ({ 0.0; undefined; }))) {
return own9_108536;
}
Value id_108537 = (equal(element(a2_108531, 0.0), TX(2676)) ? element(a2_108531, 2.0) : element(a2_108531, 1.0)); Value b_108538 = ({ const Value t270658 = get(was_108532, NM(1417), SITE(179030)); ({ const Value t270659[] = {Value(function(w20366, "", 1, {id_108537}, 2))}; invoke(t270658, NM(370), SITE(179031), t270659, uint32_t(1)); }); }); Value c2_108539 = ({ const Value t270660 = get(next3_108533, NM(1417), SITE(179032)); ({ const Value t270661[] = {Value(function(w20367, "", 1, {id_108537}, 2))}; invoke(t270660, NM(370), SITE(179033), t270661, uint32_t(1)); }); }); Value spare4_108540 = ({ const bool t270665 = equal(element(a2_108531, 0.0), TX(2910)); !t270665 ? Value(t270665) : ({ Value t270663; t270663 = ({ const Value t270664 = b_108538; if (t270664.none()) goto L270662; get(t270664, NM(1979), SITE(179034)); }); L270662: t270663; }); }); Value act5_108541 = (truthy(spare4_108540) ? f6161(listed({TX(666), id_108537, get(get(b_108538, NM(1979), SITE(179035)), NM(110), SITE(179036))})) : f6161(a2_108531));
if ((!truthy(act5_108541) || !truthy(c2_108539))) {
return null;
}
Value who4_108542 = (truthy(spare4_108540) ? TX(2925) : ({ const Value t270667 = ({ const Value t270666[] = {a2_108531}; call(G.whoFor_5502, undefined, t270666, uint32_t(1)); }); truthy(t270667) ? t270667 : null; })); Value room8_108543 = ({ const Value t270668 = self; ({ const Value t270669[] = {who4_108542}; invoke(t270668, NM(53), SITE(179037), t270669, uint32_t(1)); }); });
return ({ const Value t270670 = self; ({ const Value t270671[] = {next3_108533, id_108537, room8_108543, act5_108541, made(SHAPE(2741), {(equal(element(a2_108531, 0.0), TX(2676)) ? element(a2_108531, 1.0) : element(a2_108531, 2.0)), (equal(element(a2_108531, 0.0), TX(811)) ? ({ const Value t270672[] = {b_108538}; call(G.coatOf_5031, undefined, t270672, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_108531, 0.0), TX(4575)) ? Value(num(element(a2_108531, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_108542, TX(2925)) && !equal(({ const Value t270673[] = {room8_108543}; call(G.HOST_5556, undefined, t270673, uint32_t(1)); }), who4_108542)) ? who4_108542 : null), Value((equal(who4_108542, TX(2929)) && ({ Value t270676 = ({ const Value t270674[] = {c2_108539}; call(G.loose2_5562, undefined, t270674, uint32_t(1)); }); less(t270676, ({ const Value t270675[] = {b_108538}; call(G.loose2_5562, undefined, t270675, uint32_t(1)); }), 1); }))), Value(function(w20368, "engine", 1, {next3_108533, c2_108539, self}, 2))})}; invoke(t270670, NM(919), SITE(179038), t270671, uint32_t(5)); }); });
}
// back 169994
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value p_108647 = c[0]; Value P15_108648 = c[1]; 
double x_108649 = (num(get(P15_108648, NM(315), SITE(179270))) - 0.95);
(void)({ const Value t270926[] = {p_108647, Value(x_108649), Value(0.02), Value(0.5), Value(0.42), TX(16997)}; call(G.carton_5576, undefined, t270926, uint32_t(6)); });
(void)({ const Value t270927[] = {p_108647, Value((x_108649 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16998)}; call(G.carton_5576, undefined, t270927, uint32_t(6)); });
(void)({ const Value t270928[] = {p_108647, Value((x_108649 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16999)}; call(G.carton_5576, undefined, t270928, uint32_t(6)); });
(void)({ const Value t270929 = p_108647; ({ const Value t270930[] = {Value((x_108649 + 0.16)), Value(0.78), Value(function(w20404, "", 1, {}, 2))}; invoke(t270929, NM(447), SITE(179271), t270930, uint32_t(3)); }); });
return undefined;
}
// function 170013
Value w20410(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108660 = c.fn->held_()[0]; const Value kick_108661 = c.fn->held_()[1];  Value p2_108664 = c[0]; 
(void)({ const Value t270955 = p2_108664; ({ const Value t270956[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5254), Value(0.0)}; invoke(t270955, NM(152), SITE(179298), t270956, uint32_t(6)); }); });
double j_108665 = (less(t_108660, kick_108661, 1) ? ({ double t270957 = (0.012 * std::sin((num(t_108660) * 40.0))); (t270957 * Jmax(0.0, (1.0 - (num(t_108660) - num(kick_108661))))); }) : 0.0);
Value R4_108666 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16991)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4172)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4171)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3895)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4183)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16991)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4111)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17002)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1681)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16991)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3913)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16604)})});
for (Walk t270958(R4_108666); t270958.next();) { const Value t270959 = listOf(t270958.now()); Value a2_108667 = element(t270959, 0.0); Value b_108668 = element(t270959, 1.0); Value w_108669 = element(t270959, 2.0); Value h4_108670 = element(t270959, 3.0); Value f3_108671 = element(t270959, 4.0);
(void)({ const Value t270960 = p2_108664; ({ const Value t270961[] = {add(a2_108667, Value((j_108665 * num(b_108668)))), b_108668, w_108669, h4_108670, f3_108671, G.INK15_5568, Value(0.02)}; invoke(t270960, NM(152), SITE(179299), t270961, uint32_t(7)); }); });
}
(void)({ const Value t270962 = p2_108664; ({ const Value t270963[] = {Value(1.2), Value(1.74), Value(function(w20411, "", 1, {}, 2))}; invoke(t270962, NM(447), SITE(179300), t270963, uint32_t(3)); }); });
(void)({ const Value t270964 = p2_108664; ({ const Value t270965[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4183), G.INK15_5568, Value(0.01)}; invoke(t270964, NM(152), SITE(179301), t270965, uint32_t(7)); }); });
return undefined;
}
// title 170385
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value d_108805 = c[0]; 
return made(SHAPE(2672), {glue({get(d_108805, NM(2121), SITE(179460)), TX(17042), get(d_108805, NM(411), SITE(179461))}), listed({({ const Value t271188[] = {d_108805, made(SHAPE(2752), {TX(3379), Value(17.7), Value(0.0), Value(function(w20467, "play", 1, {d_108805}, 2))})}; call(G.at14_5609, undefined, t271188, uint32_t(2)); })})});
}
// moth 172756
Value w20783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110077 = c[0]; 
double u_110078 = ({ Value t274614 = get(self, NM(147), SITE(182033)); (num(t274614) - num(get(get(self, NM(663), SITE(182034)), NM(2341), SITE(182035)))); });
if (((u_110078 < 0.0) || (u_110078 > 2.7))) {
return undefined;
}
double a2_110079 = ((((G.TIN5_5712 + 0.2) + (0.06 * std::sin((u_110078 * 3.1)))) - (0.13 * u_110078)) + (0.012 * std::sin((u_110078 * 11.0)))); double b_110080 = ((0.07 + (0.15 * u_110078)) + (0.022 * std::sin((u_110078 * 7.3)))); double f3_110081 = std::fabs(std::sin((u_110078 * 19.0)));
(void)({ const Value t274615 = p_110077; ({ const Value t274616[] = {Value(a2_110079), Value(b_110080), Value(function(w20784, "", 1, {Value(f3_110081)}, 2)), Value((0.3 * std::sin((u_110078 * 5.0))))}; invoke(t274615, NM(447), SITE(182036), t274616, uint32_t(4)); }); });
return undefined;
}
// block6 173190
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     Value p_110374 = c[0]; Value a2_110375 = c[1]; Value w_110376 = c[2]; Value h4_110377 = c[3]; Value c2_110378 = c[4]; Value t275199 = c[5]; if (t275199.undef()) t275199 = TX(532); Value line8_110379 = t275199; Value t275200 = c[6]; if (t275200.undef()) t275200 = Value(0.2); Value bh_110380 = t275200; Value t275201 = c[7]; if (t275201.undef()) t275201 = Value(0.42); Value bw_110381 = t275201; 
(void)({ const Value t275202 = p_110374; ({ const Value t275203[] = {a2_110375, Value(0.0), w_110376, h4_110377, c2_110378, Value(0.0)}; invoke(t275202, NM(152), SITE(182377), t275203, uint32_t(6)); }); });
{ double r_110382 = 0.0;
for (; less(Value((r_110382 * num(bh_110380))), h4_110377, 0); (r_110382 = (r_110382 + 1.0))) {
{
(void)({ const Value t275205 = p_110374; ({ const Value t275206[] = {listed({listed({a2_110375, Value((r_110382 * num(bh_110380)))}), listed({add(a2_110375, w_110376), Value((r_110382 * num(bh_110380)))})}), line8_110379, Value(0.008)}; invoke(t275205, NM(198), SITE(182378), t275206, uint32_t(3)); }); });
{ double q2_110383 = 0.0;
for (; less(Value((q2_110383 * num(bw_110381))), w_110376, 0); (q2_110383 = (q2_110383 + 1.0))) {
{
Value x_110384 = ({ Value t275208 = add(a2_110375, Value((q2_110383 * num(bw_110381)))); add(t275208, Value((truthy(double(i32(r_110382) & i32(1.0))) ? (num(bw_110381) / 2.0) : 0.0))); });
if (less(x_110384, add(a2_110375, w_110376), 0)) {
(void)({ const Value t275209 = p_110374; ({ const Value t275210[] = {listed({listed({x_110384, Value((r_110382 * num(bh_110380)))}), listed({x_110384, Value(Jmin(num(h4_110377), num(add(Value((r_110382 * num(bh_110380))), bh_110380))))})}), line8_110379, Value(0.008)}; invoke(t275209, NM(198), SITE(182379), t275210, uint32_t(3)); }); });
}
if (less(({ const Value t275211[] = {Value(r_110382), Value(q2_110383), Value(7.0)}; call(G.hash_228, undefined, t275211, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t275212 = p_110374; ({ const Value t275213[] = {x_110384, Value((r_110382 * num(bh_110380))), Value(Jmin(num(bw_110381), (num(add(a2_110375, w_110376)) - num(x_110384)))), Value(Jmin(num(bh_110380), (num(h4_110377) - (r_110382 * num(bh_110380))))), (less(({ const Value t275214[] = {Value(r_110382), Value(q2_110383), Value(8.0)}; call(G.hash_228, undefined, t275214, uint32_t(3)); }), Value(0.5), 0) ? TX(17464) : TX(4059)), Value(0.0)}; invoke(t275212, NM(152), SITE(182380), t275213, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// shed3 175036
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p_111223 = c[0]; Value w_111224 = c[1]; Value h4_111225 = c[2]; Value wet7_111226 = c[3]; 
(void)({ const Value t277381[] = {p_111223, Value((-0.1)), add(w_111224, Value(0.2)), add(h4_111225, Value(0.2)), TX(17800), Value(0.26)}; call(G.planks3_5781, undefined, t277381, uint32_t(6)); });
(void)({ const Value t277382 = p_111223; ({ const Value t277383[] = {Value((-0.1)), Value((-2.0)), add(w_111224, Value(0.2)), Value(2.0), ({ const Value t277384 = p_111223; ({ const Value t277385[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17801)}), listed({Value(1.0), TX(17802)})}; invoke(t277384, NM(251), SITE(183341), t277385, uint32_t(6)); }); }), Value(0.0)}; invoke(t277382, NM(152), SITE(183342), t277383, uint32_t(6)); }); });
{ double i_111227 = 0.0;
for (; (i_111227 < 6.0); (i_111227 = (i_111227 + 1.0))) {
(void)({ const Value t277387 = p_111223; ({ const Value t277388[] = {Value((num(({ const Value t277389[] = {Value(i_111227), Value(1.0)}; call(G.hash_228, undefined, t277389, uint32_t(2)); })) * num(w_111224))), Value(((-0.1) - (0.25 * num(({ const Value t277390[] = {Value(i_111227), Value(2.0)}; call(G.hash_228, undefined, t277390, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(17803), Value(0.0)}; invoke(t277387, NM(231), SITE(183343), t277388, uint32_t(6)); }); });
} }
(void)({ const Value t277391 = p_111223; ({ const Value t277392[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_111226) ? ({ const Value t277393 = p_111223; ({ const Value t277394[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17804)}), listed({Value(1.0), TX(17805)})}; invoke(t277393, NM(251), SITE(183344), t277394, uint32_t(6)); }); }) : ({ const Value t277395 = p_111223; ({ const Value t277396[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(17806)}), listed({Value(0.4), TX(17807)}), listed({Value(1.0), TX(17808)})}; invoke(t277395, NM(251), SITE(183345), t277396, uint32_t(7)); }); })), TX(7104), Value(0.0), Value(0.07)}; invoke(t277391, NM(152), SITE(183346), t277392, uint32_t(8)); }); });
(void)({ const Value t277397 = p_111223; ({ const Value t277398[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_111226) ? TX(17809) : TX(17810)), Value(0.0)}; invoke(t277397, NM(152), SITE(183347), t277398, uint32_t(6)); }); });
(void)({ const Value t277399 = p_111223; ({ const Value t277400[] = {Value(2.15), Value(1.3), Value(function(w21105, "", 1, {}, 2))}; invoke(t277399, NM(447), SITE(183348), t277400, uint32_t(3)); }); });
(void)({ const Value t277401 = p_111223; ({ const Value t277402[] = {Value(2.0), Value(0.0), Value(function(w21106, "", 1, {}, 2))}; invoke(t277401, NM(447), SITE(183349), t277402, uint32_t(3)); }); });
(void)({ const Value t277403 = p_111223; ({ const Value t277404[] = {Value(4.05), Value(0.0), Value(function(w21107, "", 1, {}, 2))}; invoke(t277403, NM(447), SITE(183350), t277404, uint32_t(3)); }); });
(void)({ const Value t277405 = p_111223; ({ const Value t277406[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(17811)}; invoke(t277405, NM(152), SITE(183351), t277406, uint32_t(5)); }); });
(void)({ const Value t277407 = p_111223; ({ const Value t277408[] = {TX(3880), Value(4.78), Value(2.36), Value(0.16), TX(3866)}; invoke(t277407, NM(147), SITE(183352), t277408, uint32_t(5)); }); });
(void)({ const Value t277409 = p_111223; ({ const Value t277410[] = {TX(17812), Value(4.78), Value(2.14), Value(0.11), TX(17377)}; invoke(t277409, NM(147), SITE(183353), t277410, uint32_t(5)); }); });
(void)({ const Value t277411 = p_111223; ({ const Value t277412[] = {TX(17813), Value(4.78), Value(1.98), Value(0.11), TX(17377)}; invoke(t277411, NM(147), SITE(183354), t277412, uint32_t(5)); }); });
return undefined;
}
// since 176101
Value w21278(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111640 = c[0]; Value t_111641 = c[1]; Value t278756 = c[2]; if (t278756.undef()) t278756 = Value(0.0); Value a2_111642 = t278756; Value t278757 = c[3]; if (t278757.undef()) t278757 = Value(1.0); Value b_111643 = t278757; 
return (truthy(({ const Value t278759 = get(q2_111640, NM(541), SITE(183955)); truthy(t278759) ? t278759 : get(q2_111640, NM(1720), SITE(183956)); })) ? Value(1.0) : ({ const Value t278758[] = {t_111641, a2_111642, add(a2_111642, b_111643)}; call(G.st3_5707, undefined, t278758, uint32_t(3)); }));
}
// back 176241
Value w21315(const Call& c) { Globals& G = *now_; (void)c;     Value p_111767 = c[0]; Value w_111768 = c[1]; Value h4_111769 = c[2]; 
(void)({ const Value t279001[] = {p_111767, w_111768, h4_111769, made(SHAPE(2893), {Value(0.34), listed({TX(18084), TX(18085)}), listed({TX(18086), TX(18087)}), TX(18088), TX(18089), Value(0.0), Value(16.0)})}; call(G.FAR13_5856, undefined, t279001, uint32_t(4)); });
(void)({ const Value t279002[] = {p_111767, w_111768, TX(18015), Value((num(h4_111769) * 0.3))}; call(G.tarmac2_5771, undefined, t279002, uint32_t(4)); });
(void)({ const Value t279003 = p_111767; ({ const Value t279004[] = {Value((-0.1)), Value((-0.12)), add(w_111768, Value(0.2)), Value(0.05), TX(18090), Value(0.0)}; invoke(t279003, NM(152), SITE(184079), t279004, uint32_t(6)); }); });
return undefined;
}
// function 177353
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value __112386 = c[0]; Value n3_112387 = c[1]; 
return glue({TX(15533), ({ const Value t280729 = Value(({ double t280728 = num(n3_112387); (t280728 / num(element(get(get(G.U_21, NM(581), SITE(185233)), NM(2386), SITE(185234)), 0.0))); })); ({ const Value t280730[] = {Value(2.0)}; invoke(t280729, NM(189), SITE(185235), t280730, uint32_t(1)); }); }), TX(18308)});
}
// home 177876
Value w21623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112564 = c[0]; 
Value s2_112565 = get(self, NM(77), SITE(186120)); Value now4_112566 = f5477(s2_112565); Value car3_112567 = get(now4_112566, NM(957), SITE(186121)); Value q2_112568 = get(self, NM(4119), SITE(186122)); Value out10_112569 = listed({(truthy(({ const Value t281542 = q2_112568; !truthy(t281542) ? t281542 : Value(({ Value t281541 = get(q2_112568, NM(1965), SITE(186126)); equal(t281541, get(s2_112565, NM(1965), SITE(186127))); })); })) ? ({ const Value t281539 = self; ({ const Value t281540[] = {get(q2_112568, NM(208), SITE(186123)), get(q2_112568, NM(2110), SITE(186124)), listed({TX(3068)})}; invoke(t281539, NM(893), SITE(186125), t281540, uint32_t(3)); }); }) : TX(2)), ({ const Value t281543 = self; invoke(t281543, NM(2136), SITE(186128), nullptr, uint32_t(0)); })});
Value fresh4_112570 = ({ const Value t281544 = get(now4_112566, NM(2220), SITE(186129)); !truthy(t281544) ? t281544 : Value(!truthy(get(get(now4_112566, NM(2220), SITE(186130)), NM(2010), SITE(186131)))); });
for (Walk t281545(get(now4_112566, NM(2221), SITE(186132))); t281545.next();) { Value g_112573 = t281545.now();
if ((equal(get(g_112573, NM(56), SITE(186133)), TX(921)) && !truthy(fresh4_112570))) {
(void)({ const Value t281546 = out10_112569; ({ const Value t281547[] = {Value((less(lengthOf(get(g_112573, NM(37), SITE(186134)), SITE(186135)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18394), ({ const Value t281548 = self; ({ const Value t281549[] = {g_112573}; invoke(t281548, NM(4128), SITE(186136), t281549, uint32_t(1)); }); }), TX(18371), ({ const Value t281550[] = {get(g_112573, NM(2002), SITE(186137))}; call(G.h3_5881, undefined, t281550, uint32_t(1)); }), TX(18395), ({ const Value t281551[] = {get(g_112573, NM(37), SITE(186138))}; call(G.h3_5881, undefined, t281551, uint32_t(1)); }), TX(18396), ({ const Value t281554 = ({ const Value t281552 = get(g_112573, NM(2016), SITE(186139)); ({ const Value t281553[] = {Value(function(w21624, "", 1, {self}, 2))}; invoke(t281552, NM(16), SITE(186140), t281553, uint32_t(1)); }); }); ({ const Value t281555[] = {TX(2)}; invoke(t281554, NM(17), SITE(186141), t281555, uint32_t(1)); }); }), TX(18339)})}; invoke(t281546, NM(333), SITE(186142), t281547, uint32_t(3)); }); });
}
}
if (truthy(get(now4_112566, NM(2220), SITE(186143)))) {
if (truthy(fresh4_112570)) { (void)({ const Value t281556 = out10_112569; ({ Arr* t281557 = array(4); t281557->push(Value(1.0)); t281557->push(Value(0.0)); t281557->push(({ const Value t281558 = get(self, NM(2396), SITE(186144)); ({ const Value t281559[] = {get(now4_112566, NM(2220), SITE(186145))}; invoke(t281558, NM(1720), SITE(186146), t281559, uint32_t(1)); }); })); spread(t281557, ({ const Value t281562 = ({ const Value t281560 = get(now4_112566, NM(2221), SITE(186147)); ({ const Value t281561[] = {Value(function(w21625, "", 1, {}, 2))}; invoke(t281560, NM(52), SITE(186148), t281561, uint32_t(1)); }); }); ({ const Value t281563[] = {Value(function(w21626, "", 1, {now4_112566}, 2))}; invoke(t281562, NM(16), SITE(186149), t281563, uint32_t(1)); }); })); const Value t281557r = invoke(t281556, NM(333), SITE(186150), t281557->a, uint32_t(t281557->n)); keep(t281557); t281557r; }); });
 } else { (void)({ const Value t281564 = out10_112569; ({ const Value t281565[] = {({ const Value t281566 = get(self, NM(2396), SITE(186151)); ({ const Value t281567[] = {get(now4_112566, NM(2220), SITE(186152))}; invoke(t281566, NM(1720), SITE(186153), t281567, uint32_t(1)); }); })}; invoke(t281564, NM(2), SITE(186154), t281565, uint32_t(1)); }); });
 }
}
if (truthy(car3_112567)) {
(void)({ const Value t281568 = out10_112569; ({ const Value t281569[] = {glue({TX(18397), (truthy(get(car3_112567, NM(2015), SITE(186156))) ? TX(18398) : glue({TX(18399), get(car3_112567, NM(49), SITE(186155)), TX(18400)})), TX(18401), ({ const Value t281570[] = {(truthy(get(car3_112567, NM(2015), SITE(186159))) ? ({ const Value t281571[] = {get(car3_112567, NM(135), SITE(186157))}; call(G.carName_4958, undefined, t281571, uint32_t(1)); }) : ({ const Value t281572[] = {get(car3_112567, NM(135), SITE(186158))}; call(G.ours2_4961, undefined, t281572, uint32_t(1)); }))}; call(G.h3_5881, undefined, t281570, uint32_t(1)); }), TX(16392), ({ const Value t281573[] = {made(SHAPE(1085), {get(car3_112567, NM(135), SITE(186160)), ({ const Value t281574[] = {car3_112567}; call(G.coatOf_5031, undefined, t281574, uint32_t(1)); })})}; call(G.pic2_5874, undefined, t281573, uint32_t(1)); }), TX(17244), ({ const Value t281575[] = {get(now4_112566, NM(538), SITE(186161))}; call(G.h3_5881, undefined, t281575, uint32_t(1)); }), (truthy(({ const Value t281581 = ({ const Value t281579 = get(car3_112567, NM(2015), SITE(186163)); truthy(t281579) ? t281579 : Value(looseEqual(get(car3_112567, NM(2036), SITE(186164)), null)); }); truthy(t281581) ? t281581 : Value(!truthy(({ const Value t281580[] = {get(car3_112567, NM(135), SITE(186165))}; call(G.roadable_5028, undefined, t281580, uint32_t(1)); }))); })) ? TX(2) : glue({TX(220), ({ const Value t281576[] = {get(({ Value t281578 = G.FEEL_5072; element(t281578, ({ const Value t281577[] = {car3_112567}; call(G.feelAt_5073, undefined, t281577, uint32_t(1)); })); }), NM(64), SITE(186162))}; call(G.h3_5881, undefined, t281576, uint32_t(1)); }), TX(2846)})), TX(4842), ({ const Value t281582[] = {({ const Value t281583[] = {s2_112565, car3_112567}; call(G.asLeft_5204, undefined, t281583, uint32_t(2)); })}; call(G.bars5_5887, undefined, t281582, uint32_t(1)); }), TX(4882)})}; invoke(t281568, NM(2), SITE(186166), t281569, uint32_t(1)); }); });
} else {
(void)({ const Value t281584 = out10_112569; ({ const Value t281585[] = {glue({TX(18402), (truthy(lengthOf(get(s2_112565, NM(1417), SITE(186167)), SITE(186168))) ? TX(18403) : TX(18404)), TX(18405)})}; invoke(t281584, NM(2), SITE(186169), t281585, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_112565, NM(1417), SITE(186170)), SITE(186171)), Value(1.0), 1)) {
(void)({ const Value t281586 = out10_112569; ({ const Value t281587[] = {glue({TX(18406), ({ const Value t281592 = ({ const Value t281590 = ({ const Value t281588 = get(s2_112565, NM(1417), SITE(186172)); ({ const Value t281589[] = {Value(function(w21627, "", 1, {car3_112567}, 2))}; invoke(t281588, NM(52), SITE(186173), t281589, uint32_t(1)); }); }); ({ const Value t281591[] = {Value(function(w21628, "", 1, {}, 2))}; invoke(t281590, NM(16), SITE(186174), t281591, uint32_t(1)); }); }); ({ const Value t281593[] = {TX(2)}; invoke(t281592, NM(17), SITE(186175), t281593, uint32_t(1)); }); }), TX(2740)})}; invoke(t281586, NM(2), SITE(186176), t281587, uint32_t(1)); }); });
}
for (Walk t281594(get(now4_112566, NM(2221), SITE(186177))); t281594.next();) { Value g_112579 = t281594.now();
if (!equal(get(g_112579, NM(56), SITE(186178)), TX(921))) {
(void)({ const Value t281595 = out10_112569; ({ const Value t281596[] = {({ const Value t281597 = self; ({ const Value t281598[] = {TX(3977), get(g_112579, NM(2002), SITE(186179)), TX(2), TX(15919), Value(function(w21629, "", 0, {g_112579, self}, 2))}; invoke(t281597, NM(4129), SITE(186180), t281598, uint32_t(5)); }); })}; invoke(t281595, NM(2), SITE(186181), t281596, uint32_t(1)); }); });
}
}
for (Walk t281599(get(now4_112566, NM(2222), SITE(186182))); t281599.next();) { Value d_112581 = t281599.now();
{
Value x_112582 = get(d_112581, NM(2070), SITE(186183));
if (truthy(get(d_112581, NM(885), SITE(186184)))) {
continue;
}
Value rows4_112583 = (truthy(x_112582) ? listed({({ Obj* t281600 = object(2); copyInto(t281600, x_112582); t281600->put(NM(2017), glue({get(d_112581, NM(64), SITE(186185)), TX(2810), get(x_112582, NM(2017), SITE(186186))})); Value{t281600}; })}) : Value(array()));
(void)({ const Value t281601 = out10_112569; ({ const Value t281602[] = {glue({TX(18384), ({ const Value t281605 = ({ const Value t281603 = rows4_112583; ({ const Value t281604[] = {Value(function(w21631, "", 1, {self}, 2))}; invoke(t281603, NM(16), SITE(186187), t281604, uint32_t(1)); }); }); ({ const Value t281606[] = {TX(2)}; invoke(t281605, NM(17), SITE(186188), t281606, uint32_t(1)); }); }), (truthy(lengthOf(get(d_112581, NM(1639), SITE(186206)), SITE(186207))) ? ({ Value t281614 = (truthy(({ Value t281611 = get(self, NM(1890), SITE(186192)); element(t281611, get(d_112581, NM(64), SITE(186193))); })) ? ({ const Value t281609 = ({ const Value t281607 = get(d_112581, NM(1639), SITE(186189)); ({ const Value t281608[] = {Value(function(w21632, "", 1, {self}, 2))}; invoke(t281607, NM(16), SITE(186190), t281608, uint32_t(1)); }); }); ({ const Value t281610[] = {TX(2)}; invoke(t281609, NM(17), SITE(186191), t281610, uint32_t(1)); }); }) : TX(2)); add(t281614, glue({TX(18385), get(d_112581, NM(64), SITE(186194)), TX(18407), (truthy(x_112582) ? (truthy(({ Value t281612 = get(self, NM(1890), SITE(186198)); element(t281612, get(d_112581, NM(64), SITE(186199))); })) ? TX(18408) : glue({lengthOf(get(d_112581, NM(1639), SITE(186195)), SITE(186196)), TX(18409), get(d_112581, NM(64), SITE(186197))})) : glue({get(d_112581, NM(64), SITE(186200)), TX(2810), get(d_112581, NM(2118), SITE(186201))})), TX(18410), (truthy(({ Value t281613 = get(self, NM(1890), SITE(186202)); element(t281613, get(d_112581, NM(64), SITE(186203))); })) ? TX(4837) : TX(4836)), TX(18411)})); }) : (truthy(x_112582) ? TX(2) : glue({TX(18412), get(d_112581, NM(64), SITE(186204)), TX(2810), ({ const Value t281615[] = {get(d_112581, NM(2118), SITE(186205))}; call(G.h3_5881, undefined, t281615, uint32_t(1)); }), TX(2695)}))), TX(2740)})}; invoke(t281601, NM(2), SITE(186208), t281602, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_112566, NM(1216), SITE(186209)), SITE(186210)))) {
(void)({ const Value t281616 = out10_112569; ({ const Value t281617[] = {glue({TX(18384), ({ const Value t281620 = ({ const Value t281618 = get(now4_112566, NM(1216), SITE(186211)); ({ const Value t281619[] = {Value(function(w21633, "", 1, {self}, 2))}; invoke(t281618, NM(16), SITE(186212), t281619, uint32_t(1)); }); }); ({ const Value t281621[] = {TX(2)}; invoke(t281620, NM(17), SITE(186213), t281621, uint32_t(1)); }); }), TX(2740)})}; invoke(t281616, NM(2), SITE(186214), t281617, uint32_t(1)); }); });
}
for (Walk t281622(get(now4_112566, NM(2223), SITE(186215))); t281622.next();) { Value p_112587 = t281622.now();
(void)({ const Value t281623 = out10_112569; ({ const Value t281624[] = {glue({TX(18413), ({ const Value t281625[] = {get(p_112587, NM(1531), SITE(186216))}; call(G.h3_5881, undefined, t281625, uint32_t(1)); }), TX(18358), ({ const Value t281626[] = {get(p_112587, NM(37), SITE(186217))}; call(G.h3_5881, undefined, t281626, uint32_t(1)); }), TX(2807), get(p_112587, NM(966), SITE(186218)), TX(2789), get(p_112587, NM(1395), SITE(186219)), TX(15934), get(p_112587, NM(894), SITE(186220)), TX(16384)})}; invoke(t281623, NM(2), SITE(186221), t281624, uint32_t(1)); }); });
}
if (truthy(get(now4_112566, NM(2152), SITE(186222)))) {
(void)({ const Value t281627 = out10_112569; ({ const Value t281628[] = {glue({TX(18414), ({ const Value t281629[] = {get(now4_112566, NM(2152), SITE(186223))}; call(G.h3_5881, undefined, t281629, uint32_t(1)); }), TX(2695)})}; invoke(t281627, NM(2), SITE(186224), t281628, uint32_t(1)); }); });
}
Value wide4_112571 = ({ const Value t281632 = ({ const Value t281630 = get(get(self, NM(339), SITE(186225)), NM(18), SITE(186226)); ({ const Value t281631[] = {TX(4572)}; invoke(t281630, NM(2401), SITE(186227), t281631, uint32_t(1)); }); }); !truthy(t281632) ? t281632 : Value(less(global(NM(10), SITE(186228)), Value(520.0), 2)); }); Value tiles3_112572 = glue({TX(18415), ({ const Value t281635 = ({ const Value t281633 = get(now4_112566, NM(2225), SITE(186229)); ({ const Value t281634[] = {Value(function(w21634, "", 1, {}, 2))}; invoke(t281633, NM(16), SITE(186230), t281634, uint32_t(1)); }); }); ({ const Value t281636[] = {TX(2)}; invoke(t281635, NM(17), SITE(186231), t281636, uint32_t(1)); }); }), TX(2740)});
if (!truthy(wide4_112571)) {
(void)({ const Value t281637 = out10_112569; ({ const Value t281638[] = {tiles3_112572}; invoke(t281637, NM(2), SITE(186232), t281638, uint32_t(1)); }); });
}
if (truthy(get(now4_112566, NM(1960), SITE(186233)))) {
(void)({ const Value t281639 = out10_112569; ({ const Value t281640[] = {({ const Value t281641 = get(self, NM(2396), SITE(186234)); ({ const Value t281642[] = {get(now4_112566, NM(1960), SITE(186235))}; invoke(t281641, NM(1960), SITE(186236), t281642, uint32_t(1)); }); })}; invoke(t281639, NM(2), SITE(186237), t281640, uint32_t(1)); }); });
}
if (truthy(({ const bool t281644 = !truthy(({ const Value t281643[] = {s2_112565, TX(2937)}; call(G.hint_7239, undefined, t281643, uint32_t(2)); })); !t281644 ? Value(t281644) : lengthOf(get(s2_112565, NM(2099), SITE(186238)), SITE(186239)); }))) {
(void)({ const Value t281645 = out10_112569; ({ const Value t281646[] = {glue({TX(18414), ({ const Value t281647[] = {get(({ const Value t281648 = get(s2_112565, NM(2099), SITE(186240)); ({ const Value t281649[] = {Value((-1.0))}; invoke(t281648, NM(53), SITE(186241), t281649, uint32_t(1)); }); }), NM(147), SITE(186242))}; call(G.h3_5881, undefined, t281647, uint32_t(1)); }), TX(2695)})}; invoke(t281645, NM(2), SITE(186243), t281646, uint32_t(1)); }); });
}
return made(SHAPE(2942), {glue({TX(18416), get(s2_112565, NM(1965), SITE(186244)), TX(2789), Value(G.WEEKS_4935)}), glue({TX(3642), get(s2_112565, NM(411), SITE(186245))}), ({ const Value t281650 = out10_112569; ({ const Value t281651[] = {TX(2)}; invoke(t281650, NM(17), SITE(186246), t281651, uint32_t(1)); }); }), ({ Value t281664 = ({ Value t281654 = (truthy(wide4_112571) ? tiles3_112572 : TX(2)); add(t281654, ({ const Value t281652 = self; ({ const Value t281653[] = {get(now4_112566, NM(2025), SITE(186247)), get(get(now4_112566, NM(2025), SITE(186248)), NM(87), SITE(186249))}; invoke(t281652, NM(2025), SITE(186250), t281653, uint32_t(2)); }); })); }); add(t281664, (truthy(get(now4_112566, NM(2224), SITE(186263))) ? glue({TX(18417), Value((num(({ const Value t281655 = get(self, NM(74), SITE(186251)); ({ const Value t281656[] = {get(now4_112566, NM(2224), SITE(186252))}; invoke(t281655, NM(2), SITE(186253), t281656, uint32_t(1)); }); })) - 1.0)), TX(4839), ({ const Value t281657[] = {get(get(now4_112566, NM(2224), SITE(186254)), NM(2017), SITE(186255))}; call(G.h3_5881, undefined, t281657, uint32_t(1)); }), (truthy(get(get(now4_112566, NM(2224), SITE(186261)), NM(87), SITE(186262))) ? glue({TX(18292), ({ const Value t281662 = ({ const Value t281660 = ({ const Value t281658 = get(get(now4_112566, NM(2224), SITE(186256)), NM(87), SITE(186257)); ({ const Value t281659[] = {TX(1912)}; invoke(t281658, NM(20), SITE(186258), t281659, uint32_t(1)); }); }); ({ const Value t281661[] = {Value(function(w21635, "", 1, {}, 2))}; invoke(t281660, NM(16), SITE(186259), t281661, uint32_t(1)); }); }); ({ const Value t281663[] = {TX(2)}; invoke(t281662, NM(17), SITE(186260), t281663, uint32_t(1)); }); }), TX(18279)}) : TX(2)), TX(4882)}) : TX(2))); })});
}
// function 177932
Value w21655(const Call& c) { (void)c;   const Value q2_112630 = c.fn->held_()[0];  Value a2_112633 = c[0]; Value c2_112634 = c[1]; 
return (({ double t281854 = std::fabs((num(get(c2_112634, NM(2117), SITE(186429))) - num(q2_112630))); (t281854 < (std::fabs((num(get(a2_112633, NM(2117), SITE(186430))) - num(q2_112630))) - 1e-9)); }) ? c2_112634 : a2_112633);
}
// function 178077
Value w21722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_112779 = c.fn->held_()[0];   
return ({ const Value t282335 = ({ const Value t282333 = l_112779; ({ const Value t282334[] = {Value(function(w21723, "", 1, {self}, 2))}; invoke(t282333, NM(16), SITE(186924), t282334, uint32_t(1)); }); }); ({ const Value t282336[] = {TX(2)}; invoke(t282335, NM(17), SITE(186925), t282336, uint32_t(1)); }); });
}
// gearAuto 179523
Value w21888(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t283370 = !less(get(get(G.host3_5902, NM(966), SITE(187907)), NM(35), SITE(187908)), Value(0.0), 1); !t283370 ? Value(t283370) : get(G.S36_5921, NM(1799), SITE(187909)); }))) {
return call(G.down4_6073, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t283371 = true; set(G.S36_5921, NM(1775), Value(t283371), SITE(187910)); t283371; });
(void)({ const Value t283372 = G.host3_5902; ({ const Value t283373[] = {TX(4930), made(SHAPE(67), {Value((less(get(get(G.host3_5902, NM(966), SITE(187911)), NM(35), SITE(187912)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t283372, NM(2374), SITE(187913), t283373, uint32_t(2)); }); });
return undefined;
}
// function 179581
Value w21907(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_113003 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_113004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_113005 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_113006 = c[0]; 
(void)(x02_113003->v = get(e_113006, NM(2408), SITE(187957)));
(void)(y02_113004->v = get(e_113006, NM(2409), SITE(187958)));
(void)(t0_113005->v = ({ const Value t283427[] = {e_113006}; call(G.fingerTime_46, undefined, t283427, uint32_t(1)); }));
return undefined;
}
// function 179906
Value w21964(const Call& c) { (void)c;   const Value fr_113070 = c.fn->held_()[0]; const Value m3_113069 = c.fn->held_()[1];  const Value t283701 = listOf(c[0]); Value g_113071 = element(t283701, 0.0); Value ks_113072 = element(t283701, 1.0); 
Value q2_113073 = ({ const Value t283704 = ({ const Value t283702 = ks_113072; ({ const Value t283703[] = {Value(function(w21965, "", 1, {fr_113070, m3_113069}, 2))}; invoke(t283702, NM(16), SITE(188266), t283703, uint32_t(1)); }); }); ({ const Value t283705[] = {TX(2)}; invoke(t283704, NM(17), SITE(188267), t283705, uint32_t(1)); }); });
return ({ const Value t283706 = q2_113073; !truthy(t283706) ? t283706 : glue({TX(4818), g_113071, TX(2693), q2_113073}); });
}
// doing 179938
Value w21985(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113101 = c[0]; 
return ({ const Value t283867 = ({ const Value t283865 = G.ACTIONS_4887; ({ const Value t283866[] = {Value(function(w21986, "", 1, {c2_113101}, 2))}; invoke(t283865, NM(52), SITE(188445), t283866, uint32_t(1)); }); }); ({ const Value t283868[] = {Value(function(w21987, "", 1, {}, 2))}; invoke(t283867, NM(16), SITE(188446), t283868, uint32_t(1)); }); });
}
// changed 180485
Value w22080(const Call& c) { (void)c;      
(void)f6317(Value(false));
return undefined;
}
// function 180527
Value w22111(const Call& c) { Globals& G = *now_; (void)c;     Value e_113233 = c[0]; 
if (truthy(({ const Value t284502 = ({ const Value t284501 = ({ const Value t284500 = ({ Value t284496; t284496 = ({ const Value t284497 = get(e_113233, NM(3624), SITE(188980)); const Value t284498 = get(t284497, NM(2421), SITE(188981)); if (t284498.none()) goto L284495; ({ const Value t284499[] = {TX(19107)}; call(t284498, t284497, t284499, uint32_t(1)); }); }); L284495: t284496; }); truthy(t284500) ? t284500 : get(e_113233, NM(4155), SITE(188982)); }); truthy(t284501) ? t284501 : get(e_113233, NM(4156), SITE(188983)); }); truthy(t284502) ? t284502 : get(e_113233, NM(4157), SITE(188984)); }))) {
return undefined;
}
Value k_113234 = get(e_113233, NM(1284), SITE(188985));
if (truthy(({ const Value t284503 = listed({TX(19108), TX(19109), TX(14477), TX(14475), TX(19044)}); ({ const Value t284504[] = {k_113234}; invoke(t284503, NM(292), SITE(188986), t284504, uint32_t(1)); }); }))) {
(void)({ const Value t284505 = e_113233; invoke(t284505, NM(2413), SITE(188987), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t284506 = G.held5_6177; ({ const Value t284507[] = {k_113234}; invoke(t284506, NM(57), SITE(188988), t284507, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t284508 = G.held5_6177; ({ const Value t284509[] = {k_113234}; invoke(t284508, NM(247), SITE(188989), t284509, uint32_t(1)); }); });
if (truthy(G.hello_6115)) {
return ({ const Value t284510 = G.hello_6115; ({ const Value t284511[] = {k_113234}; invoke(t284510, NM(208), SITE(188990), t284511, uint32_t(1)); }); });
}
if (truthy(({ const bool t284512 = !truthy(get(G.S36_5921, NM(2393), SITE(188991))); t284512 ? Value(t284512) : call(G.away2_6166, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_113234, TX(19110)) || equal(k_113234, TX(19108)))) {
(void)({ const Value t284513[] = {Value(1.0)}; call(G.setGas_5979, undefined, t284513, uint32_t(1)); });
} else {
if ((equal(k_113234, TX(19111)) || equal(k_113234, TX(19109)))) {
(void)({ const Value t284514[] = {Value((truthy(get(e_113233, NM(4158), SITE(188992))) ? 1.0 : 0.8))}; call(G.setBrake_5980, undefined, t284514, uint32_t(1)); });
} else {
if ((equal(k_113234, TX(19112)) || equal(k_113234, TX(14475)))) {
(void)call(G.upDown_6005, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_113234, TX(19113)) || equal(k_113234, TX(14477)))) {
(void)call(G.downDown_6076, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19044))) {
(void)call(G.aDown_6059, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19114))) {
{
(void)(G.byKey_6003 = 1.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_113234, TX(19115))) {
(void)({ const Value t284515 = G.host3_5902; ({ const Value t284516[] = {TX(3080)}; invoke(t284515, NM(2374), SITE(188993), t284516, uint32_t(1)); }); });
} else {
if (equal(k_113234, TX(19116))) {
(void)call(G.handDown_6025, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19117))) {
(void)({ const Value t284517[] = {Value(true)}; call(G.horn2_6037, undefined, t284517, uint32_t(1)); });
} else {
if ((equal(k_113234, TX(19118)) && equal(get(G.S36_5921, NM(337), SITE(188994)), TX(2832)))) {
(void)f6372();
} else {
if (equal(k_113234, TX(19119))) {
(void)call(G.lampDown_6043, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19120))) {
(void)call(G.togLights_6045, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(14478))) {
(void)({ const Value t284518 = G.tour_6167; ({ const Value t284519[] = {Value((-1.0))}; invoke(t284518, NM(2440), SITE(188995), t284519, uint32_t(1)); }); });
} else {
if (equal(k_113234, TX(14476))) {
(void)({ const Value t284520 = G.tour_6167; ({ const Value t284521[] = {Value(1.0)}; invoke(t284520, NM(2440), SITE(188996), t284521, uint32_t(1)); }); });
} else {
if ((equal(k_113234, TX(19121)) && equal(get(G.S36_5921, NM(1047), SITE(188997)), TX(38)))) {
(void)f6344();
} else {
if (equal(k_113234, TX(19122))) {
(void)call(G.cycBox_6103, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19123))) {
(void)call(G.togTc_6104, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19124))) {
(void)call(G.togAbs_6105, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19125))) {
(void)({ const Value t284522[] = {Value(!less(get(get(G.host3_5902, NM(966), SITE(188998)), NM(1420), SITE(188999)), Value(0.0), 1))}; call(G.power_6056, undefined, t284522, uint32_t(1)); });
} else {
if (equal(k_113234, TX(19126))) {
{
if (!less(get(get(G.host3_5902, NM(966), SITE(189000)), NM(1420), SITE(189001)), Value(0.0), 1)) {
(void)({ const Value t284523[] = {Value(true)}; call(G.power_6056, undefined, t284523, uint32_t(1)); });
}
(void)({ const Value t284524[] = {Value(true)}; call(G.crank6_6064, undefined, t284524, uint32_t(1)); });
}
} else {
if (equal(k_113234, TX(19127))) {
(void)call(G.cycMic_6106, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19128))) {
(void)call(G.nextMuch_6097, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19129))) {
(void)call(G.togThree_6101, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t284526 = ({ const bool t284525 = equal(get(G.S36_5921, NM(337), SITE(189002)), TX(2832)); !t284525 ? Value(t284525) : get(G.tour_6167, NM(1750), SITE(189003)); }); !truthy(t284526) ? t284526 : Value((equal(k_113234, TX(14473)) || equal(k_113234, TX(14474)))); }))) {
(void)({ const Value t284527 = G.tour_6167; ({ const Value t284528[] = {Value((equal(k_113234, TX(14474)) ? 1.0 : (-1.0)))}; invoke(t284527, NM(2440), SITE(189004), t284528, uint32_t(1)); }); });
} else {
if ((equal(k_113234, TX(19130)) && !equal(get(G.S36_5921, NM(1047), SITE(189005)), TX(38)))) {
(void)call(G.togDemo_6107, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_113234, TX(19131))) {
(void)({ const Value t284529[] = {Value(1.0)}; call(G.next2_6083, undefined, t284529, uint32_t(1)); });
} else {
if (equal(k_113234, TX(19132))) {
(void)({ const Value t284530[] = {Value((-1.0))}; call(G.next2_6083, undefined, t284530, uint32_t(1)); });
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
return undefined;
}
// function 180686
Value w22164(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6189, undefined, nullptr, uint32_t(0))) ? ({ const Value t284643[] = {Value(1.0)}; call(G.next2_6083, undefined, t284643, uint32_t(1)); }) : ({ const bool t284644 = equal(get(G.S36_5921, NM(337), SITE(189078)), TX(2832)); !t284644 ? Value(t284644) : call(G.togDemo_6107, undefined, nullptr, uint32_t(0)); }));
}
// send 181585
Value w22206(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6228, SITE(189336)))) {
{
(void)({ const Value t284863[] = {G.buf_6228, G.move2_6229}; call(global(NM(2640), SITE(189337)), undefined, t284863, uint32_t(2)); });
(void)(G.buf_6228 = Value(array()));
(void)(G.move2_6229 = Value(array()));
}
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)w202, "germanyview.js:108 function"},
{(const void*)f257, "alpsview.js:121 form2"},
{(const void*)w310, "road.js:10 function"},
{(const void*)f316, "road.js:65 run9"},
{(const void*)f378, "road.js:24 kind3"},
{(const void*)f415, "road.js:53 headingAt"},
{(const void*)f423, "road.js:177 across3"}, {(const void*)w423, "road.js:177 across3"},
{(const void*)f491, "roadcars.js:75 at15"},
{(const void*)f523, "roadkit.js:74 stonesIn"},
{(const void*)w576, "figure.js:179 bubble"},
{(const void*)w612, "figure.js:210 rag"},
{(const void*)f716, "fauna.js:273 fowl"},
{(const void*)f782, "roadyard.js:43 set8"},
{(const void*)w810, "stationroom.js:89 function"},
{(const void*)w811, "stationroom.js:89 function"},
{(const void*)w852, "roadstop.js:34 function"},
{(const void*)f867, "roadstop.js:52 P15"}, {(const void*)w867, "roadstop.js:52 P15"},
{(const void*)w890, "restplace.js:25 function"},
{(const void*)f893, "restplace.js:36 restFront"},
{(const void*)w904, "restplace.js:43 function"},
{(const void*)g940, "stationlocal.js:50 function"}, {(const void*)w940, "stationlocal.js:50 function"},
{(const void*)g1054, "stationlocal.js:124 function"}, {(const void*)w1054, "stationlocal.js:124 function"},
{(const void*)w1095, "stationlocal.js:141 function"},
{(const void*)g1131, "stationlocal.js:168 function"}, {(const void*)w1131, "stationlocal.js:168 function"},
{(const void*)g1308, "stationrest.js:53 function"}, {(const void*)w1308, "stationrest.js:53 function"},
{(const void*)w1352, "stationrest.js:71 function"},
{(const void*)w1535, "stationlife.js:238 tone"},
{(const void*)f1621, "carart.js:1177 bow"},
{(const void*)f1637, "carart.js:1220 edge5"},
{(const void*)f1831, "shopwrecks.js:35 cyl2"},
{(const void*)w1841, "outside.js:17 function"},
{(const void*)w1849, "roadcut.js:18 function"},
{(const void*)w1912, "roadpaint.js:41 function"},
{(const void*)w1920, "roadpaint.js:48 function"},
{(const void*)f1954, "roadpaint.js:74 mid5"}, {(const void*)w1954, "roadpaint.js:74 mid5"},
{(const void*)w2120, "roadview.js:444 function"},
{(const void*)f2258, "roadview.js:702 slab3"},
{(const void*)w2487, "alpsland.js:73 function"},
{(const void*)f2529, "nevadaview.js:127 fill"},
{(const void*)w2532, "nevadaview.js:131 function"},
{(const void*)f2545, "nevadaview.js:315 r"},
{(const void*)w2584, "nevadaland.js:69 function"},
{(const void*)f2592, "nevadaland.js:90 roof5"},
{(const void*)w2628, "nevadaland.js:163 function"},
{(const void*)w2639, "nevadaland.js:176 function"},
{(const void*)f2657, "nevadasights.js:168 haul"},
{(const void*)f2686, "nevadacity.js:160 on13"},
{(const void*)w2740, "africaview.js:97 function"},
{(const void*)f2752, "africaview.js:126 T5"},
{(const void*)f2891, "asiaplaces.js:51 mat5"}, {(const void*)w2891, "asiaplaces.js:51 mat5"},
{(const void*)f2912, "asiaplaces.js:89 sells"},
{(const void*)w3006, "floridaview.js:92 function"},
{(const void*)w3042, "floridaview.js:342 function"},
{(const void*)f3083, "floridaplaces.js:125 mover"},
{(const void*)f3165, "mooncity.js:52 tube5"},
{(const void*)f3174, "mooncity.js:63 t"}, {(const void*)w3174, "mooncity.js:63 t"},
{(const void*)w3184, "mooncity.js:82 function"},
{(const void*)w3198, "mooncity.js:106 function"},
{(const void*)f3257, "mooncity.js:147 P15"},
{(const void*)w3287, "mooncity.js:188 function"},
{(const void*)w3491, "japankit.js:143 function"},
{(const void*)w3620, "japantokyo.js:204 function"},
{(const void*)w3649, "japantowns.js:16 function"},
{(const void*)f3694, "japansights.js:60 shrines"}, {(const void*)w3694, "japansights.js:60 shrines"},
{(const void*)f3709, "japansights.js:87 warehouses"}, {(const void*)w3709, "japansights.js:87 warehouses"},
{(const void*)f3732, "japanroad.js:21 nearwall"},
{(const void*)f3748, "japanview.js:10 either3"},
{(const void*)w3836, "gorge.js:81 function"},
{(const void*)w3935, "earth.js:79 function"},
{(const void*)w3988, "roofs.js:138 wall2"},
{(const void*)f4040, "borewall.js:11 wx"},
{(const void*)f4104, "sites.js:317 stroke"},
{(const void*)f4175, "canyon.js:39 r"},
{(const void*)f4193, "stop.js:41 H6"},
{(const void*)w4232, "form3.js:69 function"},
{(const void*)f4284, "form3.js:111 cuts2"},
{(const void*)f4365, "houses.js:21 at15"},
{(const void*)w4383, "houses.js:36 sheet"},
{(const void*)f4620, "skin.js:18 sx"},
{(const void*)w4680, "solid.js:24 front"},
{(const void*)w4701, "solid.js:47 function"},
{(const void*)w4807, "solid.js:130 function"},
{(const void*)f4854, "traffic.js:31 rl"},
{(const void*)f4867, "traffic.js:109 rlf"},
{(const void*)w4919, "out.js:79 at15"},
{(const void*)w4937, "rows.js:12 function"},
{(const void*)w4982, "room.js:84 function"},
{(const void*)w4995, "fork.js:14 function"},
{(const void*)f5037, "carbook.js:17 sheet8"},
{(const void*)f5114, "builder.js:30 on13"},
{(const void*)f5184, "builder.js:41 mine5"}, {(const void*)w5184, "builder.js:41 mine5"},
{(const void*)f5215, "builder.js:95 seen2"}, {(const void*)w5215, "builder.js:95 seen2"},
{(const void*)w5267, "story.js:588 level"},
{(const void*)f5297, "career.js:288 standings"},
{(const void*)f5432, "career.js:802 memory"},
{(const void*)w5453, "career.js:866 function"},
{(const void*)w5555, "shoprudy.js:31 function"},
{(const void*)w5582, "shoprudy.js:40 function"},
{(const void*)w5628, "shopunder.js:19 function"},
{(const void*)w5903, "shopshed.js:164 at"},
{(const void*)w5976, "shopshed.js:254 function"},
{(const void*)w6053, "shoppaint.js:47 function"},
{(const void*)w6108, "shopacts.js:76 function"},
{(const void*)w6114, "shopacts.js:84 function"},
{(const void*)w6211, "shopdeal.js:100 function"},
{(const void*)w6232, "shopbig.js:15 at"},
{(const void*)w6300, "storyart.js:152 function"},
{(const void*)w6518, "draw.js:191 function"},
{(const void*)w6756, "dials.js:6 clamp2"},
{(const void*)w6848, "dials.js:151 volt"},
{(const void*)w6854, "dials.js:169 function"},
{(const void*)w6863, "dials.js:191 function"},
{(const void*)w6882, "dials.js:245 live"},
{(const void*)w6962, "dials.js:407 cell"},
{(const void*)w6973, "dials.js:414 live"},
{(const void*)w7110, "clocks.js:150 on"},
{(const void*)w7112, "clocks.js:151 function"},
{(const void*)w7209, "report.js:17 function"},
{(const void*)w7366, "built.js:28 mirrored"},
{(const void*)w7377, "flow.js:20 constructor"},
{(const void*)w7477, "water.js:86 near"},
{(const void*)w7534, "germanyview.js:126 schnucken"},
{(const void*)w7603, "germanydom.js:58 r"},
{(const void*)w7644, "pumproofs.js:28 near"},
{(const void*)f7702, "germanystation.js:56 lit7"},
{(const void*)w7717, "germanystation.js:75 function"},
{(const void*)w7752, "alpsview.js:42 hospice"},
{(const void*)w7822, "alpsview.js:146 sleigh"},
{(const void*)w7846, "alpsview.js:169 race"},
{(const void*)w7928, "germanysights.js:152 function"},
{(const void*)w7953, "germanyland.js:25 function"},
{(const void*)w7975, "germanyland.js:56 behind"},
{(const void*)w8079, "germanylittles.js:54 function"},
{(const void*)w8158, "meadow.js:13 meadow"},
{(const void*)w8179, "roadcars.js:5 P3"},
{(const void*)w8181, "roadcars.js:8 box2"},
{(const void*)w8386, "roadroom.js:65 alone"},
{(const void*)w8434, "roadhand.js:106 backs"},
{(const void*)w8450, "roadround.js:30 comes"},
{(const void*)w8618, "figure.js:97 kiss"},
{(const void*)w8625, "figure.js:104 golf"},
{(const void*)w8648, "figure.js:128 over"},
{(const void*)w8751, "roadside.js:75 leads"},
{(const void*)w8855, "stationkinds.js:74 tube"},
{(const void*)w8910, "roadstop.js:127 berth"},
{(const void*)w9231, "stationlife.js:177 function"},
{(const void*)w9242, "stationlife.js:179 function"},
{(const void*)w9247, "stationlife.js:190 room_"},
{(const void*)w9249, "stationlife.js:190 function"},
{(const void*)w9289, "stationlife.js:246 pen2"},
{(const void*)w9313, "stationlife.js:261 foldtable"},
{(const void*)w9340, "stationlife.js:264 pram"},
{(const void*)w9543, "carart.js:1339 function"},
{(const void*)w9559, "shopwrecks.js:1 hung"},
{(const void*)w9702, "roadage.js:120 function"},
{(const void*)w9765, "cloudpaint.js:131 kh"},
{(const void*)w9775, "cloudpaint.js:155 frac"},
{(const void*)w9829, "clouds.js:158 show"},
{(const void*)w9847, "weather.js:87 function"},
{(const void*)w9869, "weather.js:191 floods"},
{(const void*)w9904, "wild.js:57 seat"},
{(const void*)f9997, "weatherview.js:83 some2"}, {(const void*)w9997, "weatherview.js:83 some2"},
{(const void*)w10030, "shopthings.js:5 clamp8"},
{(const void*)w10177, "shopwrecks.js:101 function"},
{(const void*)w10309, "roadview.js:116 tan"},
{(const void*)w10356, "roadview.js:187 airOf"},
{(const void*)w10375, "alpssights.js:33 romanchurch"},
{(const void*)w10393, "alpssights.js:57 malga"},
{(const void*)w10410, "alpssights.js:87 skijump"},
{(const void*)w10634, "alps.js:79 room"},
{(const void*)w10683, "nevadaview.js:42 yucca"},
{(const void*)w10815, "nevadaland.js:9 flat3"},
{(const void*)w10819, "nevadaland.js:17 badlands"},
{(const void*)w10857, "nevadaland.js:125 function"},
{(const void*)w10880, "nevadaregions.js:6 night"},
{(const void*)w10922, "nevadathird.js:10 species"},
{(const void*)w10934, "nevadasights.js:6 day6"},
{(const void*)w11166, "nevadalittles.js:116 aspencarving"},
{(const void*)w11193, "nevadalittles.js:144 minerstatue"},
{(const void*)w11209, "nevadalittles.js:164 farmstand"},
{(const void*)w11239, "nevadacity.js:11 function"},
{(const void*)w11249, "nevadacity.js:47 irontower"},
{(const void*)w11269, "nevadacity.js:79 function"},
{(const void*)w11272, "nevadacity.js:84 function"},
{(const void*)f11282, "nevadacity.js:110 h4"},
{(const void*)w11327, "africaplants.js:17 camel"},
{(const void*)w11443, "africalittles.js:56 flamingos"},
{(const void*)w11546, "africaview.js:55 bathing"},
{(const void*)w11549, "africaview.js:56 camping"},
{(const void*)f11584, "africaview.js:158 r"},
{(const void*)w11656, "africamarket.js:30 grill"},
{(const void*)w11673, "africamarket.js:43 lanterns"},
{(const void*)w11740, "asiaview.js:60 function"},
{(const void*)w11840, "asiaview.js:340 planters"},
{(const void*)w11876, "asiaview.js:430 shade"},
{(const void*)w11895, "asiaplaces.js:25 ash"},
{(const void*)w12093, "africaplaces.js:205 grapepickers"},
{(const void*)w12180, "africa.js:161 species"},
{(const void*)w12201, "asiabazaar.js:19 fish"},
{(const void*)w12277, "asia.js:25 function"},
{(const void*)w12570, "floridaplaces.js:176 cathedral"},
{(const void*)w12655, "floridaplaces.js:258 tubers"},
{(const void*)w12755, "florida.js:67 species"},
{(const void*)w12895, "moontown.js:25 garden"},
{(const void*)w12913, "moontown.js:51 bed"},
{(const void*)w12945, "moontown.js:86 slide"},
{(const void*)w12951, "moontown.js:93 painter"},
{(const void*)w12991, "mooncity.js:15 ground"},
{(const void*)f13092, "moonlockview.js:73 p"}, {(const void*)w13092, "moonlockview.js:73 p"},
{(const void*)w13137, "moonsights.js:62 measures"},
{(const void*)w13197, "dreamview.js:107 deepdish"},
{(const void*)w13252, "dream.js:12 highland"},
{(const void*)w13432, "japansights.js:78 quay3"},
{(const void*)w13444, "japanplaces.js:30 sobaya"},
{(const void*)w13478, "japanplaces.js:60 rockpair"},
{(const void*)w13483, "japanplaces.js:65 fishmarket"},
{(const void*)w13555, "japanlittles.js:58 stonelantern"},
{(const void*)w13607, "japanlittles.js:106 truckshow"},
{(const void*)w13685, "japan.js:4 white"},
{(const void*)w13794, "stamps.js:75 function"},
{(const void*)w13884, "roofs.js:118 around"},
{(const void*)w13908, "rails.js:22 ground"},
{(const void*)w13997, "sites.js:65 speakers"},
{(const void*)w13998, "sites.js:67 write"},
{(const void*)w14135, "alive.js:13 r"},
{(const void*)w14240, "moon.js:62 q2"},
{(const void*)f14323, "moon.js:130 add10"},
{(const void*)w14378, "moon.js:158 function"},
{(const void*)w14475, "moon.js:244 v"},
{(const void*)w14511, "houses.js:4 key2"},
{(const void*)w14515, "houses.js:8 function"},
{(const void*)w14636, "scene.js:40 now"},
{(const void*)w14723, "scene.js:172 function"},
{(const void*)w14725, "scene.js:173 function"},
{(const void*)w14738, "scene.js:178 function"},
{(const void*)w14826, "scene.js:257 function"},
{(const void*)f14843, "scene.js:268 W9"},
{(const void*)w14950, "scene.js:423 function"},
{(const void*)w15046, "traffic.js:12 pan2"},
{(const void*)w15163, "traffic.js:263 back"},
{(const void*)w15199, "traffic.js:295 function"},
{(const void*)w15246, "traffic.js:406 nose"},
{(const void*)w15265, "traffic.js:431 nose"},
{(const void*)w15291, "traffic.js:471 nose"},
{(const void*)w15313, "traffic.js:509 lid"},
{(const void*)w15390, "traffic.js:645 nose"},
{(const void*)w15451, "eight.js:142 bonnet"},
{(const void*)w15530, "young.js:22 function"},
{(const void*)w15533, "young.js:27 vent3"},
{(const void*)w15598, "young.js:605 rear"},
{(const void*)f15779, "cars3.js:19 c2"},
{(const void*)w15839, "cars2.js:104 front"},
{(const void*)w15869, "cars2.js:386 draw"},
{(const void*)w15879, "groupc.js:5 function"},
{(const void*)f15961, "hoods.js:87 at0"},
{(const void*)w15977, "hoods.js:106 draw"},
{(const void*)w16047, "maker.js:5 constructor"},
{(const void*)w16051, "maker.js:9 mips"},
{(const void*)w16074, "mirror.js:7 warm13"},
{(const void*)w16131, "herd.js:40 A_2"},
{(const void*)w16158, "moonview.js:56 function"},
{(const void*)w16199, "yard.js:29 on13"},
{(const void*)w16200, "yard.js:31 list"},
{(const void*)f16238, "others.js:37 H6"}, {(const void*)w16238, "others.js:37 H6"},
{(const void*)w16568, "cab.js:44 function"},
{(const void*)w16596, "glass.js:7 blades"},
{(const void*)w16635, "scene.js:87 function"},
{(const void*)w16673, "scene.js:153 beckon"},
{(const void*)w16753, "scene.js:484 doused"},
{(const void*)w16763, "scene.js:536 function"},
{(const void*)w16832, "crash.js:40 pace"},
{(const void*)w16839, "crash.js:68 look"},
{(const void*)w16895, "ride.js:55 right"},
{(const void*)w16963, "order.js:7 function"},
{(const void*)w16966, "order.js:15 function"},
{(const void*)w17150, "crowd.js:278 decode"},
{(const void*)w17157, "crowd.js:287 fade"},
{(const void*)w17324, "surroundlife.js:169 function"},
{(const void*)w17383, "surroundlife.js:210 function"},
{(const void*)w17390, "surroundlife.js:211 function"},
{(const void*)w17424, "surround.js:63 function"},
{(const void*)w17491, "surround.js:134 function"},
{(const void*)w17522, "surround.js:163 function"},
{(const void*)w17624, "station.js:37 sounding"},
{(const void*)g17704, "station.js:182 sound"}, {(const void*)w17704, "station.js:182 sound"},
{(const void*)w17715, "station.js:210 wide"},
{(const void*)w17718, "station.js:213 function"},
{(const void*)w17754, "radio.js:52 build"},
{(const void*)w17771, "announcer.js:31 function"},
{(const void*)w17794, "announcer.js:64 function"},
{(const void*)w17829, "announcer.js:93 function"},
{(const void*)w18092, "roadaid.js:14 step"},
{(const void*)w18182, "tour.js:171 line"},
{(const void*)w18203, "tour.js:200 function"},
{(const void*)w18209, "tour.js:203 wedge2"},
{(const void*)w18275, "hello.js:35 loop2"},
{(const void*)w18282, "hello.js:42 function"},
{(const void*)w18400, "story.js:86 tease"},
{(const void*)w18410, "story.js:106 ask"},
{(const void*)w18458, "story.js:194 log"},
{(const void*)w18622, "story.js:480 function"},
{(const void*)w18718, "career.js:213 newPrice"},
{(const void*)w18741, "career.js:245 function"},
{(const void*)w18749, "career.js:254 toRace"},
{(const void*)w18809, "career.js:407 function"},
{(const void*)w18825, "career.js:462 quick"},
{(const void*)w18928, "career.js:554 function"},
{(const void*)w18957, "career.js:576 unhorn"},
{(const void*)w18992, "career.js:618 function"},
{(const void*)w19204, "career.js:1040 function"},
{(const void*)w19333, "shoprudy.js:65 function"},
{(const void*)w19416, "shopmarta.js:50 drawing"},
{(const void*)w19618, "shopollie.js:184 function"},
{(const void*)w19671, "shopdrive.js:1 lift"},
{(const void*)w19708, "shopdrive.js:66 function"},
{(const void*)w19866, "shopshed.js:6 kin2"},
{(const void*)w19889, "shopshed.js:55 state"},
{(const void*)w19906, "shopshed.js:75 tyres"},
{(const void*)w20129, "shoplife.js:48 function"},
{(const void*)g20165, "shopvoice.js:36 load"}, {(const void*)w20165, "shopvoice.js:36 load"},
{(const void*)w20203, "shopsound.js:31 function"},
{(const void*)w20227, "shopsound.js:67 silence"},
{(const void*)w20309, "shop.js:92 function"},
{(const void*)w20334, "shop.js:116 function"},
{(const void*)w20359, "shopview.js:30 function"},
{(const void*)w20362, "shopview.js:33 job"},
{(const void*)w20403, "shopdeal.js:48 back"},
{(const void*)w20410, "shopdeal.js:54 function"},
{(const void*)w20466, "shopbig.js:67 title"},
{(const void*)w20783, "tin.js:118 moth"},
{(const void*)w20840, "weekcard.js:35 block6"},
{(const void*)w21104, "storyart.js:59 shed3"},
{(const void*)w21278, "storyart.js:157 since"},
{(const void*)w21315, "storyart.js:180 back"},
{(const void*)w21528, "careerview.js:13 function"},
{(const void*)w21623, "careerview.js:173 home"},
{(const void*)w21655, "careerview.js:201 function"},
{(const void*)w21722, "careerview.js:270 function"},
{(const void*)w21888, "main.js:295 gearAuto"},
{(const void*)w21907, "main.js:300 function"},
{(const void*)w21964, "main.js:367 function"},
{(const void*)w21985, "main.js:380 doing"},
{(const void*)w22080, "main.js:475 changed"},
{(const void*)w22111, "main.js:482 function"},
{(const void*)w22164, "main.js:504 function"},
{(const void*)w22206, "makerwork.js:3 send"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
