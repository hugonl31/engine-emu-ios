#include "game.hpp"
// function 9489
Value w35(const Call& c) { (void)c;     Value p_7637 = c[0]; Value q2_7638 = c[1]; 
return Value(({ const double t435 = ({ Value t433 = get(p_7637, NM(108), SITE(334)); (num(t433) - num(get(q2_7638, NM(108), SITE(335)))); }); truthy(t435) ? t435 : ({ Value t434 = get(p_7637, NM(135), SITE(336)); (num(t434) - num(get(q2_7638, NM(135), SITE(337)))); }); }));
}
// P15 10268
Value f98(double a2_8088, double b_8089, Value x_8076, double ax2_8081, double w_8080, Box* nx_8083, double z_8079, Value y_8077, double ay2_8082, Box* ny_8084) { 
return listed({({ Value t1028 = add(x_8076, Value(((ax2_8081 * a2_8088) * w_8080))); add(t1028, Value(((num(nx_8083->v) * b_8089) * z_8079))); }), ({ Value t1029 = add(y_8077, Value(((ay2_8082 * a2_8088) * w_8080))); add(t1029, Value(((num(ny_8084->v) * b_8089) * z_8079))); })});
}
// art 10596
Value f128(Value K_8315, Value T5_8316, Value o_8317) { Globals& G = *now_; if (missing(o_8317)) o_8317 = Value(object()); 
Box* ox_8335 = box();
Box* P15_8336 = box();
const Value t1251 = K_8315; needObject(t1251); Value c2_8318 = get(t1251, NM(154), SITE(847)); Value css12_8319 = get(t1251, NM(248), SITE(848)); Value mixc17_8320 = get(t1251, NM(249), SITE(849)); Value L3_8321 = get(t1251, NM(186), SITE(850)); bool small11_8322 = !!truthy(get(T5_8316, NM(53), SITE(851))); double m3_8323 = ({ Value t1253 = get(T5_8316, NM(250), SITE(852)); (num(t1253) * num(({ const Value t1252 = get(o_8317, NM(251), SITE(853)); truthy(t1252) ? t1252 : Value(1.0); }))); }); Value dir_8324 = ({ const Value t1254 = get(o_8317, NM(139), SITE(854)); truthy(t1254) ? t1254 : Value(1.0); }); Value x_8325 = ({ Value t1256 = (small11_8322 ? get(T5_8316, NM(7), SITE(855)) : get(T5_8316, NM(108), SITE(856))); add(t1256, Value(((num(({ const Value t1255 = get(o_8317, NM(252), SITE(857)); truthy(t1255) ? t1255 : Value(0.0); })) * m3_8323) * num(dir_8324)))); }); double y_8326 = ({ Value t1258 = get(T5_8316, NM(8), SITE(858)); (num(t1258) - (num(({ const Value t1257 = get(o_8317, NM(253), SITE(859)); truthy(t1257) ? t1257 : Value(0.0); })) * m3_8323)); }); Value ink_8327 = ({ const Value t1259 = get(T5_8316, NM(48), SITE(860)); truthy(t1259) ? t1259 : get(T5_8316, NM(254), SITE(861)); }); Value mat5_8328 = (small11_8322 ? get(T5_8316, NM(176), SITE(862)) : get(T5_8316, NM(255), SITE(863))); Value X_8329 = Value(function(w129, "X", 1, {x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(m3_8323), dir_8324}, 2)); Value Y_8330 = Value(function(w130, "Y", 1, {Value(y_8326), Value(m3_8323)}, 2)); double w0_8331 = ((m3_8323 > 2.5) ? 1.0 : 0.7); bool edge5_8332 = (m3_8323 > 0.5); Value snow2_8333 = ({ const Value t1260[] = {K_8315}; call(G.snowOn_427, undefined, t1260, uint32_t(1)); }); Value col_8334 = Value(function(w131, "col", 1, {mat5_8328}, 2));
ox_8335->v = Value(0.0);
P15_8336->v = made(SHAPE(21), {Value(m3_8323), X_8329, Y_8330, dir_8324, col_8334, Value(function(w132, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_8335), 0)}, 0)), ({ const Value t1261[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_8328, undefined, t1261, uint32_t(1)); }), snow2_8333, get(T5_8316, NM(152), SITE(864)), c2_8318, Value(function(w133, "path", 1, {c2_8318, X_8329, Y_8330, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(m3_8323), dir_8324, Value(y_8326)}, 0)), Value(function(w134, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_8336), 0), col_8334, c2_8318, Value(edge5_8332), ink_8327, Value(w0_8331), mat5_8328}, 0)), Value(function(w135, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_8336), 0)}, 0)), Value(function(w136, "lines", 1, {ink_8327, Value(w0_8331), c2_8318, X_8329, Y_8330, col_8334, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(m3_8323), dir_8324, Value(y_8326), mat5_8328}, 0)), Value(function(w137, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_8336), 0), Value(m3_8323)}, 0)), Value(function(w138, "disc", 4, {c2_8318, X_8329, Y_8330, Value(m3_8323), col_8334, Value(edge5_8332), ink_8327, Value(w0_8331), x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326), mat5_8328}, 0)), Value(function(w139, "oval", 5, {c2_8318, X_8329, Y_8330, Value(m3_8323), col_8334, Value(edge5_8332), ink_8327, Value(w0_8331), x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326), mat5_8328}, 0)), Value(function(w140, "roof", 1, {snow2_8333, mat5_8328}, 2)), Value(function(w141, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_8336), 0), css12_8319, L3_8321, c2_8318}, 0)), Value(function(w142, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_8336), 0)}, 0)), Value(function(w143, "flood", 1, {L3_8321, Value(reinterpret_cast<uint64_t>(P15_8336), 0), c2_8318, Y_8330, css12_8319, Value(y_8326), Value(m3_8323)}, 0)), Value(function(w144, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_8336), 0), Value(m3_8323)}, 0)), Value(function(w145, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_8336), 0)}, 0)), Value(function(w146, "panes", 8, {Value(m3_8323), X_8329, dir_8324, Y_8330, c2_8318, css12_8319, mixc17_8320, L3_8321, col_8334, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(y_8326), mat5_8328}, 0)), Value(function(w147, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_8336), 0), Value(m3_8323), css12_8319, L3_8321, c2_8318}, 0)), Value(function(w149, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_8336), 0)}, 0)), Value(function(w151, "lamp", 2, {L3_8321, css12_8319, c2_8318, X_8329, Y_8330, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(m3_8323), dir_8324, Value(y_8326)}, 0)), Value(function(w152, "lamps", 2, {L3_8321, X_8329, Y_8330, c2_8318, css12_8319, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), Value(m3_8323), dir_8324, Value(y_8326)}, 0)), Value(function(w154, "shine", 3, {L3_8321, c2_8318, X_8329, Y_8330, Value(m3_8323), css12_8319, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326)}, 0)), Value(function(w155, "smoke", 5, {K_8315, mixc17_8320, L3_8321, c2_8318, X_8329, Value(m3_8323), Y_8330, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326)}, 0)), Value(function(w156, "tree", 3, {Value(m3_8323), K_8315, c2_8318, X_8329, Y_8330, mat5_8328, col_8334, mixc17_8320, ink_8327, L3_8321, css12_8319, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326)}, 0)), Value(function(w158, "text", 4, {Value(m3_8323), c2_8318, K_8315, css12_8319, mixc17_8320, L3_8321, X_8329, Y_8330, x_8325, Value(reinterpret_cast<uint64_t>(ox_8335), 0), dir_8324, Value(y_8326)}, 0))});
return P15_8336->v;
}
Value w128(const Call& c) { (void)c;  return Value(f128(c[0], c[1], c[2])); }
// r 14035
Value f240(double n3_9307, Value o_9276) { Globals& G = *now_; 
return ({ const Value t3263[] = {get(o_9276, NM(131), SITE(2109)), Value(n3_9307)}; call(G.hash_228, undefined, t3263, uint32_t(2)); });
}
// build9 19875
Value f312(Value id_9920, Box* REG_9856, Box* seed2_9853, Box* land2_9855, Box* NAMES13_9858, Box* N8_9871, Box* journeys9_9863, Box* JOURNEYS_9857, Box* levels_9864, Box* wished_9877, Box* owners_9880) { Globals& G = *now_; 
Value c2_9921 = f386(id_9920, N8_9871, journeys9_9863, JOURNEYS_9857, seed2_9853); Value R4_9922 = element(REG_9856->v, get(c2_9921, NM(114), SITE(2863))); Value r_9923 = ({ const Value t4478[] = {seed2_9853->v, add(Value(100.0), get(c2_9921, NM(135), SITE(2864))), get(c2_9921, NM(371), SITE(2865))}; call(G.dice2_762, undefined, t4478, uint32_t(3)); }); Value n3_9924 = f387(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853); Value L3_9925 = get(c2_9921, NM(186), SITE(2866)); Value Ha_9926 = f401(c2_9921, levels_9864, wished_9877, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853); Value Hb_9927 = f401(n3_9924, levels_9864, wished_9877, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853); Value out10_9928 = ({ Obj* t4479 = object(4); copyInto(t4479, c2_9921); t4479->put(NM(49), id_9920); t4479->put(NM(115), R4_9922); t4479->put(NM(75), add(get(c2_9921, NM(123), SITE(2867)), L3_9925)); Value{t4479}; });
(void)({ const Value t4482 = ({ const Value t4480 = r_9923; ({ const Value t4481[] = {get(R4_9922, NM(428), SITE(2868))}; invoke(t4480, NM(317), SITE(2869), t4481, uint32_t(1)); }); }); set(out10_9928, NM(429), t4482, SITE(2870)); t4482; });
if (truthy(get(R4_9922, NM(430), SITE(2871)))) {
(void)({ const Value t4483 = TX(196); set(out10_9928, NM(429), t4483, SITE(2872)); t4483; });
}
double lim9_9929 = (num((equal(get(out10_9928, NM(429), SITE(2875)), TX(196)) ? Value(Jmin(num(get(R4_9922, NM(303), SITE(2873))), 4.5)) : get(R4_9922, NM(303), SITE(2874)))) / 100.0); Value Kc_9930 = get(R4_9922, NM(431), SITE(2876)); Value Ks_9931 = get(R4_9922, NM(432), SITE(2877)); double mean_9932 = ((num(Hb_9927) - num(Ha_9926)) / num(L3_9925));
Box* peak3_9933 = box(Value(0.0)); Box* top3_9934 = box(Value(0.0)); Value foot8_9935 = listed({Value(0.0), Value(0.0)}); Box* trend_9936 = box(undefined);
if (truthy(get(R4_9922, NM(433), SITE(2878)))) {
{
const Value t4484 = get(R4_9922, NM(433), SITE(2879)); needObject(t4484); Value sl_9985 = get(t4484, NM(434), SITE(2880)); Value rm_9986 = get(t4484, NM(435), SITE(2881)); Value pk_9987 = get(t4484, NM(436), SITE(2882));
(void)(top3_9934->v = Value((num(L3_9925) * num(({ const Value t4485[] = {Value(0.46), Value(0.54), call(r_9923, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t4485, uint32_t(3)); })))));
Value slope2_9988 = listed({({ Arr* t4486 = array(2); spread(t4486, sl_9985); t4486->push(call(r_9923, undefined, nullptr, uint32_t(0))); const Value t4486r = call(G.mix3_225, undefined, t4486->a, uint32_t(t4486->n)); keep(t4486); t4486r; }), ({ Arr* t4487 = array(2); spread(t4487, sl_9985); t4487->push(call(r_9923, undefined, nullptr, uint32_t(0))); const Value t4487r = call(G.mix3_225, undefined, t4487->a, uint32_t(t4487->n)); keep(t4487); t4487r; })}); Value room8_9989 = listed({Value((num(top3_9934->v) - num(rm_9986))), Value(((num(L3_9925) - num(top3_9934->v)) - num(rm_9986)))});
(void)(peak3_9933->v = Value(({ Value t4491 = ({ Arr* t4488 = array(2); spread(t4488, pk_9987); t4488->push(call(r_9923, undefined, nullptr, uint32_t(0))); const Value t4488r = call(G.mix3_225, undefined, t4488->a, uint32_t(t4488->n)); keep(t4488); t4488r; }); Value t4492 = add(Ha_9926, Value(({ Value t4489 = element(slope2_9988, 0.0); (num(t4489) * num(element(room8_9989, 0.0))); }))); Jmin(Jmin(num(t4491), num(t4492)), num(add(Hb_9927, Value(({ Value t4490 = element(slope2_9988, 1.0); (num(t4490) * num(element(room8_9989, 1.0))); }))))); })));
Value run9_9990 = listed({Value(({ double t4493 = (num(peak3_9933->v) - num(Ha_9926)); (t4493 / num(element(slope2_9988, 0.0))); })), Value(({ double t4494 = (num(peak3_9933->v) - num(Hb_9927)); (t4494 / num(element(slope2_9988, 1.0))); }))});
(void)(foot8_9935 = listed({Value(({ Value t4495 = top3_9934->v; (num(t4495) - num(element(run9_9990, 0.0))); })), ({ Value t4496 = top3_9934->v; add(t4496, element(run9_9990, 1.0)); })}));
(void)(trend_9936->v = Value(function(w315, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_9934), 0), Ha_9926, Value(reinterpret_cast<uint64_t>(peak3_9933), 0), run9_9990, Hb_9927}, 2)));
}
} else {
if (truthy(get(R4_9922, NM(437), SITE(2883)))) {
{
Value V4_9996 = get(R4_9922, NM(438), SITE(2884)); double a2_9998 = ({ double t4497 = f316(Ha_9926, V4_9996, R4_9922); Jmin(t4497, (num(L3_9925) * 0.45)); }); double b_9999 = ({ double t4498 = f316(Hb_9927, V4_9996, R4_9922); Jmin(t4498, (num(L3_9925) * 0.45)); });
(void)(trend_9936->v = Value(function(w317, "trend", 1, {V4_9996, Ha_9926, Value(a2_9998), Hb_9927, L3_9925, Value(b_9999)}, 2)));
}
} else {
{
Value level2_10002 = (truthy(({ const Value t4499 = get(R4_9922, NM(124), SITE(2885)); truthy(t4499) ? t4499 : get(R4_9922, NM(61), SITE(2886)); })) ? Value((num(add(Ha_9926, Hb_9927)) / 2.0)) : f389(c2_9921, REG_9856, seed2_9853)); double bulge_10003 = ((num(level2_10002) - (num(add(Ha_9926, Hb_9927)) / 2.0)) * 1.9);
(void)(trend_9936->v = Value(function(w318, "trend", 1, {L3_9925, Ha_9926, Hb_9927, Value(bulge_10003)}, 2)));
}
}
}
Value floor9_9937 = ({ const Value t4500 = get(R4_9922, NM(439), SITE(2887)); !t4500.none() ? t4500 : Value(20.0); });
Value X_9939 = listed({Value(0.0)});
while (less(({ const Value t4501 = X_9939; ({ const Value t4502[] = {Value((-1.0))}; invoke(t4501, NM(53), SITE(2888), t4502, uint32_t(1)); }); }), L3_9925, 0)) {
(void)({ const Value t4503 = X_9939; ({ const Value t4504[] = {({ Value t4509 = ({ Value t4507 = ({ const Value t4505 = X_9939; ({ const Value t4506[] = {Value((-1.0))}; invoke(t4505, NM(53), SITE(2889), t4506, uint32_t(1)); }); }); add(t4507, element(get(R4_9922, NM(413), SITE(2890)), 0.0)); }); add(t4509, Value((({ Value t4508 = element(get(R4_9922, NM(413), SITE(2891)), 1.0); (num(t4508) * (-std::log((1.0 - (0.97 * num(call(r_9923, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4503, NM(2), SITE(2892), t4504, uint32_t(1)); }); });
}
double k_9940 = (num(L3_9925) / num(({ const Value t4510 = X_9939; ({ const Value t4511[] = {Value((-1.0))}; invoke(t4510, NM(53), SITE(2893), t4511, uint32_t(1)); }); })));
{ double i_10007 = 1.0;
for (; ({ double t4513 = i_10007; less(Value(t4513), lengthOf(X_9939, SITE(2894)), 0); }); (i_10007 = (i_10007 + 1.0))) {
(void)({ const Value t4514 = X_9939; const Value t4515 = Value(i_10007); const Value t4516 = element(t4514, t4515); const double t4517 = (num(t4516) * k_9940); put(t4514, t4515, Value(t4517)); t4517; });
} }
(void)({ const Value t4518 = L3_9925; put(X_9939, Value((num(lengthOf(X_9939, SITE(2895))) - 1.0)), t4518); t4518; });
double m3_9941 = (num(lengthOf(X_9939, SITE(2896))) - 1.0);
Value ga_9943 = ({ const Value t4519[] = {Value(((mean_9932 + ({ double t4520 = (num(Ha_9926) - num(f401(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), levels_9864, wished_9877, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853))); (t4520 / num(get(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), NM(186), SITE(2897)))); })) / 2.0)), Value((-f320(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), c2_9921, REG_9856))), Value(f320(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), c2_9921, REG_9856))}; call(G.clamp4_224, undefined, t4519, uint32_t(3)); }); Value gb_9944 = ({ const Value t4521[] = {Value(((mean_9932 + ({ double t4522 = (num(f401(f387(n3_9924, journeys9_9863, JOURNEYS_9857, seed2_9853), levels_9864, wished_9877, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853)) - num(Hb_9927)); (t4522 / num(get(n3_9924, NM(186), SITE(2898)))); })) / 2.0)), Value((-f320(c2_9921, n3_9924, REG_9856))), Value(f320(c2_9921, n3_9924, REG_9856))}; call(G.clamp4_224, undefined, t4521, uint32_t(3)); });
Value H6_9945 = ({ const Value t4523 = X_9939; ({ const Value t4524[] = {Value(function(w321, "", 2, {L3_9925, floor9_9937, Value(reinterpret_cast<uint64_t>(trend_9936), 0), R4_9922, Value(reinterpret_cast<uint64_t>(seed2_9853), 0), id_9920}, 2))}; invoke(t4523, NM(16), SITE(2899), t4524, uint32_t(1)); }); });
if (truthy(get(R4_9922, NM(433), SITE(2900)))) {
{
Box* b_10013 = box(Value(0.0));
(void)({ const Value t4525 = X_9939; ({ const Value t4526[] = {Value(function(w322, "", 2, {Value(reinterpret_cast<uint64_t>(top3_9934), 0), X_9939, Value(reinterpret_cast<uint64_t>(b_10013), 0)}, 2))}; invoke(t4525, NM(21), SITE(2901), t4526, uint32_t(1)); }); });
(void)({ Value t4528 = b_10013->v; ({ const Value t4527 = peak3_9933->v; put(H6_9945, t4528, t4527); t4527; }); });
(void)(top3_9934->v = element(X_9939, b_10013->v));
}
}
(void)({ const Value t4529 = Ha_9926; put(H6_9945, Value(0.0), t4529); t4529; });
(void)({ const Value t4530 = Hb_9927; put(H6_9945, Value(m3_9941), t4530); t4530; });
(void)({ const Value t4531 = add(Ha_9926, Value((num(ga_9943) * num(element(X_9939, 1.0))))); put(H6_9945, Value(1.0), t4531); t4531; });
(void)({ const double t4532 = (num(Hb_9927) - (num(gb_9944) * (num(L3_9925) - num(element(X_9939, (m3_9941 - 1.0)))))); put(H6_9945, Value((m3_9941 - 1.0)), Value(t4532)); t4532; });
Value G17_9946 = ({ const Value t4533[] = {Value(m3_9941)}; construct(global(NM(440), SITE(2902)), t4533, uint32_t(1)); }); Value E2_9947 = ({ const Value t4534[] = {Value((m3_9941 + 1.0))}; construct(global(NM(440), SITE(2903)), t4534, uint32_t(1)); });

{ double round13_10022 = 0.0;
for (; (round13_10022 < 60.0); (round13_10022 = (round13_10022 + 1.0))) {
{
(void)f324(0.985, m3_9941, lim9_9929, X_9939, H6_9945);
(void)f323(m3_9941, H6_9945, X_9939, G17_9946);
double tight2_10023 = 0.0;
{ double i_10024 = 1.0;
for (; (i_10024 < m3_9941); (i_10024 = (i_10024 + 1.0))) {
{
double A3_10025 = (({ Value t4537 = element(G17_9946, i_10024); (num(t4537) - num(element(G17_9946, (i_10024 - 1.0)))); }) * 100.0); double need3_10026 = ((1.5 * num(((A3_10025 < 0.0) ? Kc_9930 : Ks_9931))) * std::fabs(A3_10025)); double have2_10027 = ({ double t4540 = ({ Value t4538 = element(X_9939, i_10024); (num(t4538) - num(element(X_9939, (i_10024 - 1.0)))); }); Jmin(t4540, ({ Value t4539 = element(X_9939, (i_10024 + 1.0)); (num(t4539) - num(element(X_9939, i_10024))); })); });
if ((need3_10026 > (have2_10027 * 1.0001))) {
{
(tight2_10023 = (tight2_10023 + 1.0));
double u_10028 = ({ double t4543 = ({ Value t4541 = element(X_9939, i_10024); (num(t4541) - num(element(X_9939, (i_10024 - 1.0)))); }); (t4543 / ({ Value t4542 = element(X_9939, (i_10024 + 1.0)); (num(t4542) - num(element(X_9939, (i_10024 - 1.0)))); })); }); Value chord_10029 = ({ const Value t4544[] = {element(H6_9945, (i_10024 - 1.0)), element(H6_9945, (i_10024 + 1.0)), Value(u_10028)}; call(G.mix3_225, undefined, t4544, uint32_t(3)); }); double q2_10030 = (1.0 - ((0.97 * have2_10027) / need3_10026));
if (((i_10024 > 1.0) && (i_10024 < (m3_9941 - 1.0)))) {
(void)({ double t4547 = i_10024; ({ const Value t4546 = ({ const Value t4545[] = {element(H6_9945, i_10024), chord_10029, Value(q2_10030)}; call(G.mix3_225, undefined, t4545, uint32_t(3)); }); put(H6_9945, Value(t4547), t4546); t4546; }); });
} else {
if (((i_10024 == 1.0) && (m3_9941 > 3.0))) {
(void)({ const Value t4552 = ({ const Value t4548[] = {element(H6_9945, 2.0), ({ Value t4551 = element(H6_9945, 1.0); add(t4551, Value(({ Value t4550 = element(G17_9946, 0.0); (num(t4550) * ({ Value t4549 = element(X_9939, 2.0); (num(t4549) - num(element(X_9939, 1.0))); })); }))); }), Value(q2_10030)}; call(G.mix3_225, undefined, t4548, uint32_t(3)); }); put(H6_9945, Value(2.0), t4552); t4552; });
} else {
if ((m3_9941 > 3.0)) {
(void)({ const Value t4557 = ({ const Value t4553[] = {element(H6_9945, (m3_9941 - 2.0)), Value(({ Value t4556 = element(H6_9945, (m3_9941 - 1.0)); (num(t4556) - ({ Value t4555 = element(G17_9946, (m3_9941 - 1.0)); (num(t4555) * ({ Value t4554 = element(X_9939, (m3_9941 - 1.0)); (num(t4554) - num(element(X_9939, (m3_9941 - 2.0)))); })); })); })), Value(q2_10030)}; call(G.mix3_225, undefined, t4553, uint32_t(3)); }); put(H6_9945, Value((m3_9941 - 2.0)), t4557); t4557; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10023)) {
break;
}
}
} }
(void)f324(0.985, m3_9941, lim9_9929, X_9939, H6_9945);
(void)f323(m3_9941, H6_9945, X_9939, G17_9946);
{ double i_10031 = 1.0;
for (; (i_10031 < m3_9941); (i_10031 = (i_10031 + 1.0))) {
{
double A3_10032 = (std::fabs(({ Value t4559 = element(G17_9946, i_10031); (num(t4559) - num(element(G17_9946, (i_10031 - 1.0)))); })) * 100.0); Value K_10033 = (({ Value t4560 = element(G17_9946, i_10031); less(t4560, element(G17_9946, (i_10031 - 1.0)), 0); }) ? Kc_9930 : Ks_9931); double have2_10034 = ({ double t4563 = ({ Value t4561 = element(X_9939, i_10031); (num(t4561) - num(element(X_9939, (i_10031 - 1.0)))); }); Jmin(t4563, ({ Value t4562 = element(X_9939, (i_10031 + 1.0)); (num(t4562) - num(element(X_9939, i_10031))); })); });
(void)({ double t4568 = i_10031; ({ const double t4567 = (num(({ const Value t4564[] = {Value(({ double t4566 = ((1.5 * num(K_10033)) * A3_10032); (t4566 * num(({ const Value t4565[] = {Value(1.0), Value(2.2), call(r_9923, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t4565, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10034)), Value(have2_10034)}; call(G.clamp4_224, undefined, t4564, uint32_t(3)); })) / 2.0); put(E2_9947, Value(t4568), Value(t4567)); t4567; }); });
}
} }
(void)({ const Value t4569 = global(NM(50), SITE(2904)); ({ const Value t4570[] = {out10_9928, made(SHAPE(50), {X_9939, H6_9945, G17_9946, E2_9947, Value(m3_9941), top3_9934->v, peak3_9933->v})}; invoke(t4569, NM(443), SITE(2905), t4570, uint32_t(2)); }); });
Value humps_9950 = Value(array());
Value high4_9952 = Value(function(w326, "high4", 1, {humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2));
(void)({ const Value t4571 = high4_9952; set(out10_9928, NM(444), t4571, SITE(2906)); t4571; });
Value arcs_9953 = Value(array()); Value want_9954 = listed({Value(f415(c2_9921, seed2_9853)), Value(f415(n3_9924, seed2_9853))}); double turn5_9955 = ({ Value t4572 = element(want_9954, 1.0); (num(t4572) - num(element(want_9954, 0.0))); }); double tail3_9956 = Jmin(2400.0, (num(L3_9925) * 0.3)); double stop2_9957 = ((num(L3_9925) - tail3_9956) - 60.0);
Value x_9958 = Value(200.0); double psi_9959 = 0.0; Value side7_9960 = ({ const Value t4573 = r_9923; invoke(t4573, NM(396), SITE(2907), nullptr, uint32_t(0)); }); double pins_9961 = 0.0;
while (true) {
{
Value pin_10051 = ({ const Value t4600 = ({ const Value t4592 = ({ const Value t4585 = ({ const Value t4579 = get(R4_9922, NM(433), SITE(2908)); !truthy(t4579) ? t4579 : Value(({ Value t4578 = x_9958; less(t4578, ({ const Value t4577 = ({ Value t4575; t4575 = ({ const Value t4576 = get(get(R4_9922, NM(433), SITE(2909)), NM(445), SITE(2910)); if (t4576.none()) goto L4574; element(t4576, 0.0); }); L4574: t4575; }); !t4577.none() ? t4577 : Value(6000.0); }), 1); })); }); !truthy(t4585) ? t4585 : Value(({ double t4584 = (num(L3_9925) - num(x_9958)); less(Value(t4584), ({ const Value t4583 = ({ Value t4581; t4581 = ({ const Value t4582 = get(get(R4_9922, NM(433), SITE(2911)), NM(445), SITE(2912)); if (t4582.none()) goto L4580; element(t4582, 0.0); }); L4580: t4581; }); !t4583.none() ? t4583 : Value(7000.0); }), 1); })); }); !truthy(t4592) ? t4592 : Value(({ double t4591 = std::fabs(({ Value t4586 = x_9958; (num(t4586) - num(top3_9934->v)); })); less(Value(t4591), ({ const Value t4590 = ({ Value t4588; t4588 = ({ const Value t4589 = get(get(R4_9922, NM(433), SITE(2913)), NM(445), SITE(2914)); if (t4589.none()) goto L4587; element(t4589, 1.0); }); L4587: t4588; }); !t4590.none() ? t4590 : Value(1300.0); }), 1); })); }); !truthy(t4600) ? t4600 : ({ const bool t4599 = (pins_9961 > 0.0); t4599 ? Value(t4599) : ({ const Value t4593 = r_9923; ({ const Value t4594[] = {({ const Value t4598 = ({ Value t4596; t4596 = ({ const Value t4597 = get(get(R4_9922, NM(433), SITE(2915)), NM(445), SITE(2916)); if (t4597.none()) goto L4595; element(t4597, 2.0); }); L4595: t4596; }); !t4598.none() ? t4598 : Value(0.16); })}; invoke(t4593, NM(446), SITE(2917), t4594, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4601 = pin_10051; !truthy(t4601) ? t4601 : Value(!truthy(pins_9961)); }))) {
(void)(pins_9961 = (2.0 + std::floor((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10051)) {
(pins_9961 = (pins_9961 - 1.0));
} else {
(void)(pins_9961 = 0.0);
}
Value rad2_10052 = (truthy(pin_10051) ? ({ const Value t4602 = r_9923; ({ const Value t4603[] = {Value(13.0), Value(19.0)}; invoke(t4602, NM(447), SITE(2918), t4603, uint32_t(2)); }); }) : Value(({ Value t4606 = element(get(R4_9922, NM(152), SITE(2919)), 0.0); (num(t4606) * ({ double t4605 = ({ Value t4604 = element(get(R4_9922, NM(152), SITE(2920)), 1.0); (num(t4604) / num(element(get(R4_9922, NM(152), SITE(2921)), 0.0))); }); Jpow(t4605, num(call(r_9923, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10053 = (turn5_9955 * num(({ const Value t4607[] = {Value((num(x_9958) / stop2_9957))}; call(G.clamp4_224, undefined, t4607, uint32_t(1)); }))); double err_10054 = (want2_10053 - psi_9959); Value free4_10055 = (truthy(pin_10051) ? side7_9960 : ((std::fabs(err_10054) > 0.5) ? Value(Jsign(err_10054)) : (truthy(({ const Value t4608 = r_9923; ({ const Value t4609[] = {Value(0.62)}; invoke(t4608, NM(446), SITE(2922), t4609, uint32_t(1)); }); })) ? Value((-num(side7_9960))) : side7_9960)));
(void)(side7_9960 = free4_10055);
Value angle_10056 = (truthy(pin_10051) ? ({ const Value t4610 = r_9923; ({ const Value t4611[] = {Value(2.5), Value(3.0)}; invoke(t4610, NM(447), SITE(2923), t4611, uint32_t(2)); }); }) : Value(({ double t4615 = ({ Value t4614 = ({ const Value t4612 = r_9923; ({ const Value t4613[] = {Value(0.1), Value(0.62)}; invoke(t4612, NM(447), SITE(2924), t4613, uint32_t(2)); }); }); (num(t4614) * (truthy(get(R4_9922, NM(448), SITE(2925))) ? 1.6 : 1.0)); }); Jmin(t4615, (900.0 / num(rad2_10052))); }))); Value ramp_10057 = (truthy(pin_10051) ? Value(14.0) : ({ const Value t4616[] = {Value((num(rad2_10052) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_224, undefined, t4616, uint32_t(3)); })); double len2_10058 = ({ double t4618 = ({ double t4617 = ((num(angle_10056) * num(rad2_10052)) - num(ramp_10057)); Jmax(t4617, (num(ramp_10057) * 0.2)); }); (t4618 + (2.0 * num(ramp_10057))); });
if (less(add(x_9958, Value(len2_10058)), Value(stop2_9957), 1)) {
break;
}
(void)({ const Value t4619 = arcs_9953; ({ const Value t4620[] = {made(SHAPE(51), {x_9958, Value(len2_10058), ramp_10057, Value((num(side7_9960) / num(rad2_10052))), Value(psi_9959), rad2_10052, pin_10051})}; invoke(t4619, NM(2), SITE(2926), t4620, uint32_t(1)); }); });
(void)(psi_9959 = ({ double t4622 = psi_9959; (t4622 + ({ double t4621 = (num(side7_9960) / num(rad2_10052)); (t4621 * (len2_10058 - num(ramp_10057))); })); }));
if (truthy(pin_10051)) {
(void)(side7_9960 = Value((-num(side7_9960))));
}
(void)(x_9958 = ({ Value t4629 = x_9958; add(t4629, add(Value(len2_10058), (truthy(pin_10051) ? ({ const Value t4623 = r_9923; ({ const Value t4624[] = {Value(90.0), Value(260.0)}; invoke(t4623, NM(447), SITE(2927), t4624, uint32_t(2)); }); }) : Value(({ double t4628 = ({ double t4627 = (num(({ const Value t4625 = r_9923; ({ const Value t4626[] = {Value(0.2), Value(1.8)}; invoke(t4625, NM(447), SITE(2928), t4626, uint32_t(2)); }); })) * len2_10058); (t4627 * num(get(R4_9922, NM(453), SITE(2929)))); }); (t4628 / (1.0 - num(get(R4_9922, NM(453), SITE(2930))))); }))))); }));
}
}
{
double ramp_10059 = Jmin(300.0, (tail3_9956 / 4.0)); double len2_10060 = (tail3_9956 - 100.0);
(void)({ const Value t4630 = arcs_9953; ({ const Value t4631[] = {made(SHAPE(52), {Value((num(L3_9925) - tail3_9956)), Value(len2_10060), Value(ramp_10059), Value(((turn5_9955 - psi_9959) / (len2_10060 - ramp_10059))), Value(psi_9959), Value(std::fabs(((len2_10060 - ramp_10059) / ({ const double t4632 = (turn5_9955 - psi_9959); truthy(t4632) ? t4632 : 1e-9; }))))})}; invoke(t4630, NM(2), SITE(2931), t4631, uint32_t(1)); }); });
}
if (((!truthy(get(R4_9922, NM(124), SITE(2932))) && !equal(get(out10_9928, NM(429), SITE(2933)), TX(56))) && !truthy(({ const Value t4633 = arcs_9953; ({ const Value t4634[] = {Value(function(w327, "", 1, {}, 2))}; invoke(t4633, NM(55), SITE(2934), t4634, uint32_t(1)); }); })))) {
{
Value d_10062 = ({ const Value t4635[] = {seed2_9853->v, add(Value(9100.0), get(c2_9921, NM(135), SITE(2935))), get(c2_9921, NM(371), SITE(2936))}; call(G.dice2_762, undefined, t4635, uint32_t(3)); }); bool hilly_10063 = (!!truthy(({ const Value t4636 = get(R4_9922, NM(448), SITE(2937)); truthy(t4636) ? t4636 : get(R4_9922, NM(433), SITE(2938)); })) && !truthy(get(R4_9922, NM(430), SITE(2939)))); bool vast_10064 = (!hilly_10063 && less(get(R4_9922, NM(453), SITE(2940)), Value(0.64), 3)); const Value t4637 = listOf((equal(get(out10_9928, NM(429), SITE(2941)), TX(196)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10063 ? listed({Value(640.0), Value(1500.0)}) : (vast_10064 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10065 = element(t4637, 0.0); Value hi_10066 = element(t4637, 1.0); double most_10067 = 1.0;
(void)({ const double t4638 = 0.0; set(arcs_9953, NM(54), Value(t4638), SITE(2942)); t4638; });
Value x2_10068 = ({ const Value t4639 = d_10062; ({ const Value t4640[] = {Value(120.0), Value(500.0)}; invoke(t4639, NM(447), SITE(2943), t4640, uint32_t(2)); }); }); double psi2_10069 = 0.0; Value side8_10070 = ({ const Value t4641 = d_10062; invoke(t4641, NM(396), SITE(2944), nullptr, uint32_t(0)); }); double run9_10071 = 0.0;
double room8_10072 = (hilly_10063 ? 0.62 : 0.55);
{ double n4_10077 = 0.0;
for (; (n4_10077 < 400.0); (n4_10077 = (n4_10077 + 1.0))) {
{
double rad2_10078 = (num(lo_10065) * ({ double t4643 = (num(hi_10066) / num(lo_10065)); Jpow(t4643, num(call(d_10062, undefined, nullptr, uint32_t(0)))); })); double err_10079 = ({ double t4645 = (turn5_9955 * num(({ const Value t4644[] = {Value((num(x2_10068) / stop2_9957))}; call(G.clamp4_224, undefined, t4644, uint32_t(1)); }))); (t4645 - psi2_10069); });
(void)(side8_10070 = ((std::fabs(err_10079) > 0.3) ? Value(Jsign(err_10079)) : (truthy(({ const Value t4646 = d_10062; ({ const Value t4647[] = {Value(0.72)}; invoke(t4646, NM(446), SITE(2945), t4647, uint32_t(1)); }); })) ? Value((-num(side8_10070))) : side8_10070)));
if (((room8_10072 + (num(side8_10070) * err_10079)) < 0.16)) {
(void)(side8_10070 = Value((-num(side8_10070))));
}
double angle_10080 = ({ double t4652 = (room8_10072 + (num(side8_10070) * err_10079)); Jmin(Jmin(t4652, num((hilly_10063 ? ({ const Value t4648 = d_10062; ({ const Value t4649[] = {Value(0.3), Value(most_10067)}; invoke(t4648, NM(447), SITE(2946), t4649, uint32_t(2)); }); }) : ({ const Value t4650 = d_10062; ({ const Value t4651[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10062, undefined, nullptr, uint32_t(0))))))}; invoke(t4650, NM(447), SITE(2947), t4651, uint32_t(2)); }); })))), (2100.0 / rad2_10078)); }); Value ramp2_10081 = ({ const Value t4653[] = {Value(((rad2_10078 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_10078))), Value(Jmax(330.0, (80000.0 / rad2_10078)))}; call(G.clamp4_224, undefined, t4653, uint32_t(3)); }); double len3_10082 = ({ Value t4654 = add(Value((angle_10080 * rad2_10078)), ramp2_10081); Jmax(num(t4654), (2.2 * num(ramp2_10081))); });
if (less(add(x2_10068, Value(len3_10082)), Value(stop2_9957), 1)) {
break;
}
(void)({ const Value t4655 = arcs_9953; ({ const Value t4656[] = {made(SHAPE(52), {x2_10068, Value(len3_10082), ramp2_10081, Value((num(side8_10070) / rad2_10078)), Value(psi2_10069), Value(rad2_10078)})}; invoke(t4655, NM(2), SITE(2948), t4656, uint32_t(1)); }); });
(void)(psi2_10069 = ({ double t4658 = psi2_10069; (t4658 + ({ double t4657 = (num(side8_10070) / rad2_10078); (t4657 * (len3_10082 - num(ramp2_10081))); })); }));
if ((run9_10071 <= 0.0)) {
(void)(run9_10071 = (1.0 + std::floor((num(call(d_10062, undefined, nullptr, uint32_t(0))) * (vast_10064 ? 1.7 : 4.5)))));
}
(void)(x2_10068 = ({ Value t4665 = x2_10068; add(t4665, add(Value(len3_10082), (((run9_10071 = (run9_10071 - 1.0)) > 0.0) ? ({ const Value t4659 = d_10062; ({ const Value t4660[] = {Value(20.0), Value(170.0)}; invoke(t4659, NM(447), SITE(2949), t4660, uint32_t(2)); }); }) : (vast_10064 ? ({ const Value t4661 = d_10062; ({ const Value t4662[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R4_9922, NM(453), SITE(2950))) - 0.6)))))}; invoke(t4661, NM(447), SITE(2951), t4662, uint32_t(2)); }); }) : ({ const Value t4663 = d_10062; ({ const Value t4664[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R4_9922, NM(453), SITE(2952))))))}; invoke(t4663, NM(447), SITE(2953), t4664, uint32_t(2)); }); }))))); }));
}
} }
double from3_10073 = Jmax(num((less(x2_10068, Value(stop2_9957), 1) ? Value((num(L3_9925) - tail3_9956)) : x2_10068)), (stop2_9957 - 1500.0)); double rest5_10074 = ((num(L3_9925) - from3_10073) - 120.0); double ramp_10075 = Jmin(320.0, (rest5_10074 / 4.0)); double len2_10076 = rest5_10074;
(void)({ const Value t4666 = arcs_9953; ({ const Value t4667[] = {made(SHAPE(52), {Value(from3_10073), Value(len2_10076), Value(ramp_10075), Value(((turn5_9955 - psi2_10069) / (len2_10076 - ramp_10075))), Value(psi2_10069), Value(std::fabs(((len2_10076 - ramp_10075) / ({ const double t4668 = (turn5_9955 - psi2_10069); truthy(t4668) ? t4668 : 1e-9; }))))})}; invoke(t4666, NM(2), SITE(2954), t4667, uint32_t(1)); }); });
}
}
Value bend3_9962 = Value(function(w328, "bend3", 1, {arcs_9953, want_9954}, 2));
(void)({ const Value t4669 = bend3_9962; set(out10_9928, NM(454), t4669, SITE(2955)); t4669; });
(void)({ const Value t4670 = arcs_9953; set(out10_9928, NM(455), t4670, SITE(2956)); t4670; });
Value items_9963 = Value(array()); Value taken_9964 = Value(array());
(void)({ const Value t4671 = items_9963; set(out10_9928, NM(456), t4671, SITE(2957)); t4671; });

Value put7_9966 = Value(function(w331, "put7", 2, {c2_9921, items_9963}, 2));
Value fuelAt_9967 = ((!truthy(get(R4_9922, NM(457), SITE(2965))) && !truthy(get(R4_9922, NM(433), SITE(2966)))) ? Value(array()) : (truthy(get(R4_9922, NM(433), SITE(2964))) ? listed({Value(Jmax(1900.0, ({ Value t4674 = element(foot8_9935, 0.0); (num(t4674) - num(({ const Value t4672 = r_9923; ({ const Value t4673[] = {Value(900.0), Value(1800.0)}; invoke(t4672, NM(447), SITE(2958), t4673, uint32_t(2)); }); }))); }))), Value(({ double t4678 = (num(L3_9925) - 1900.0); Jmin(t4678, num(({ Value t4677 = element(foot8_9935, 1.0); add(t4677, ({ const Value t4675 = r_9923; ({ const Value t4676[] = {Value(900.0), Value(1800.0)}; invoke(t4675, NM(447), SITE(2959), t4676, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4683 = ({ Arr* t4679 = array(1); spread(t4679, ({ const Value t4682 = ({ const Value t4680[] = {Value(Jmax(1.0, Jround((({ double t4681 = (num(L3_9925) / G.KM_761); (t4681 / num(get(R4_9922, NM(457), SITE(2961)))); }) + 0.15))))}; call(global(NM(169), SITE(2960)), undefined, t4680, uint32_t(1)); }); invoke(t4682, NM(458), SITE(2962), nullptr, uint32_t(0)); })); Value{t4679}; }); ({ const Value t4684[] = {Value(function(w332, "", 3, {r_9923, L3_9925}, 2))}; invoke(t4683, NM(16), SITE(2963), t4684, uint32_t(1)); }); })));
Value nth2_9968 = ({ const Value t4685 = f380(get(c2_9921, NM(371), SITE(2967)), journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t4686[] = {Value(function(w333, "", 2, {c2_9921, Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2)), get(c2_9921, NM(371), SITE(2968))}; invoke(t4685, NM(459), SITE(2969), t4686, uint32_t(2)); }); });
Value towny_9969 = f374(c2_9921, TX(56), REG_9856); bool first3_9970 = ({ Value t4689 = get(c2_9921, NM(135), SITE(2970)); equal(t4689, ({ const Value t4687 = f380(get(c2_9921, NM(371), SITE(2971)), journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t4688[] = {Value(function(w334, "", 1, {c2_9921}, 2))}; invoke(t4687, NM(460), SITE(2972), t4688, uint32_t(1)); }); })); });
(void)({ const Value t4690 = fuelAt_9967; ({ const Value t4691[] = {Value(function(w337, "", 2, {L3_9925, high4_9952, taken_9964, R4_9922, put7_9966, r_9923, c2_9921, Value(first3_9970), nth2_9968, out10_9928, Value(reinterpret_cast<uint64_t>(land2_9855), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9858), 0), towny_9969, Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), items_9963, humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2))}; invoke(t4690, NM(21), SITE(2973), t4691, uint32_t(1)); }); });
if (truthy(get(R4_9922, NM(433), SITE(2974)))) {
{
(void)({ Value t4698 = top3_9934->v; f331(TX(197), t4698, made(SHAPE(53), {({ Value t4697 = ({ const Value t4692 = r_9923; ({ const Value t4693[] = {({ const Value t4694 = get(NAMES13_9858->v, NM(433), SITE(2975)); truthy(t4694) ? t4694 : get(NAMES13_9858->v, NM(120), SITE(2976)); })}; invoke(t4692, NM(317), SITE(2977), t4693, uint32_t(1)); }); }); add(t4697, (truthy(({ const Value t4695 = r_9923; ({ const Value t4696[] = {Value(0.7)}; invoke(t4695, NM(446), SITE(2980), t4696, uint32_t(1)); }); })) ? element(get(NAMES13_9858->v, NM(461), SITE(2978)), 0.0) : element(get(NAMES13_9858->v, NM(461), SITE(2979)), 1.0))); }), Value(Jround(num(element(f326(top3_9934->v, humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 0.0))))}), c2_9921, items_9963); });
(void)({ Value t4699 = add(top3_9934->v, Value(130.0)); f331(TX(198), t4699, made(SHAPE(54), {TX(199)}), c2_9921, items_9963); });
if (truthy(get(get(R4_9922, NM(433), SITE(2981)), NM(462), SITE(2982)))) {
(void)({ Value t4703 = add(top3_9934->v, Value(40.0)); f331(TX(194), t4703, made(SHAPE(55), {get(get(R4_9922, NM(433), SITE(2983)), NM(462), SITE(2984)), Value(62.0), Value(std::floor((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4700 = r_9923; ({ const Value t4701[] = {({ const Value t4702 = get(NAMES13_9858->v, NM(433), SITE(2985)); truthy(t4702) ? t4702 : get(NAMES13_9858->v, NM(120), SITE(2986)); })}; invoke(t4700, NM(317), SITE(2987), t4701, uint32_t(1)); }); })}), c2_9921, items_9963); });
}
(void)({ const Value t4704 = taken_9964; ({ const Value t4705[] = {listed({Value((num(top3_9934->v) - 500.0)), add(top3_9934->v, Value(500.0))})}; invoke(t4704, NM(2), SITE(2988), t4705, uint32_t(1)); }); });
}
}
if (truthy(get(R4_9922, NM(433), SITE(2989)))) {
{
Value pins2_10126 = ({ const Value t4706 = arcs_9953; ({ const Value t4707[] = {Value(function(w341, "", 1, {}, 2))}; invoke(t4706, NM(52), SITE(2990), t4707, uint32_t(1)); }); });
(void)({ const Value t4708 = pins2_10126; ({ const Value t4709[] = {Value(function(w342, "", 2, {put7_9966, Value(reinterpret_cast<uint64_t>(top3_9934), 0), pins2_10126, high4_9952, humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946, c2_9921, items_9963}, 2))}; invoke(t4708, NM(21), SITE(2991), t4709, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4710 = get(R4_9922, NM(124), SITE(2992)); !truthy(t4710) ? t4710 : Value(!truthy(get(R4_9922, NM(463), SITE(2993)))); }))) {
{
Value name_10132 = f379(r_9923, ({ const Value t4711 = get(R4_9922, NM(464), SITE(2994)); truthy(t4711) ? t4711 : get(NAMES13_9858->v, NM(465), SITE(2995)); }), NAMES13_9858);
const Value t4717 = listOf((truthy(({ const Value t4716 = get(land2_9855->v, NM(118), SITE(2996)); !truthy(t4716) ? t4716 : get(R4_9922, NM(116), SITE(2997)); })) ? listed({Value(({ double t4713 = ({ double t4712 = G.OPEN_333; (t4712 - num(element(G.PAVED_334, 0.0))); }); (t4713 - (truthy(f374(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), TX(200), REG_9856)) ? G.OPEN_333 : 0.0)); })), Value(({ double t4715 = ({ double t4714 = G.OPEN_333; (t4714 - num(element(G.PAVED_334, 1.0))); }); (t4715 - (truthy(f374(f387(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), TX(200), REG_9856)) ? G.OPEN_333 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10133 = element(t4717, 0.0); Value b_10134 = element(t4717, 1.0);
(void)f331(TX(56), a2_10133, made(SHAPE(56), {name_10132, Value((num(add(get(c2_9921, NM(123), SITE(2998)), L3_9925)) - num(b_10134)))}), c2_9921, items_9963);
}
}
if (truthy(get(R4_9922, NM(463), SITE(2999)))) {
(void)({ const Value t4718 = R4_9922; ({ const Value t4719[] = {out10_9928, made(SHAPE(57), {put7_9966, r_9923, seed2_9853->v, Value(function(w345, "name", 0, {r_9923, c2_9921, Value(reinterpret_cast<uint64_t>(NAMES13_9858), 0)}, 2)), Value(function(w346, "fuel", 2, {taken_9964, put7_9966, r_9923, c2_9921, Value(reinterpret_cast<uint64_t>(NAMES13_9858), 0), items_9963}, 2))})}; invoke(t4718, NM(463), SITE(3000), t4719, uint32_t(2)); }); });
}
Value build10_9972 = ({ const Value t4720 = get(R4_9922, NM(467), SITE(3001)); truthy(t4720) ? t4720 : Value(array()); });
for (Walk t4721(build10_9972); t4721.next();) { const Value t4722 = listOf(t4721.now()); Value kind4_10137 = element(t4722, 0.0); Value n4_10138 = element(t4722, 1.0); Value a2_10139 = element(t4722, 2.0); Value b_10140 = element(t4722, 3.0); Value da_10141 = element(t4722, 4.0); Value db5_10142 = element(t4722, 5.0);
{ double q2_10143 = std::floor(num(add(n4_10138, call(r_9923, undefined, nullptr, uint32_t(0)))));
for (; (q2_10143 > 0.0); (q2_10143 = (q2_10143 - 1.0))) {
{ double t_10144 = 0.0;
for (; (t_10144 < 14.0); (t_10144 = (t_10144 + 1.0))) {
{
Value len2_10145 = ({ const Value t4725 = r_9923; ({ const Value t4726[] = {a2_10139, b_10140}; invoke(t4725, NM(447), SITE(3002), t4726, uint32_t(2)); }); }); Value x2_10146 = ({ const Value t4727 = r_9923; ({ const Value t4728[] = {Value(900.0), Value((num(L3_9925) - 900.0))}; invoke(t4727, NM(447), SITE(3003), t4728, uint32_t(2)); }); });
if (truthy(({ const Value t4731 = ({ const Value t4729 = arcs_9953; ({ const Value t4730[] = {Value(function(w347, "", 1, {x2_10146, len2_10145}, 2))}; invoke(t4729, NM(55), SITE(3004), t4730, uint32_t(1)); }); }); truthy(t4731) ? t4731 : Value(!f329(x2_10146, len2_10145, 260.0, L3_9925, taken_9964)); }))) {
continue;
}
if (equal(kind4_10137, TX(60))) {
{
double depth2_10148 = ({ Value t4736 = ({ const Value t4732 = r_9923; ({ const Value t4733[] = {da_10141, db5_10142}; invoke(t4732, NM(447), SITE(3005), t4733, uint32_t(2)); }); }); Jmin(num(t4736), ({ Value t4735 = element(f326(x2_10146, humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 0.0); (num(t4735) - num(({ const Value t4734 = get(R4_9922, NM(468), SITE(3006)); !t4734.none() ? t4734 : Value((-99.0)); }))); })); });
Value it_10149 = ({ double t4740 = (num(x2_10146) - (num(len2_10145) / 2.0)); f331(kind4_10137, Value(t4740), made(SHAPE(58), {len2_10145, Value(depth2_10148), ({ Value t4737 = add(get(c2_9921, NM(123), SITE(3007)), x2_10146); add(t4737, Value((num(len2_10145) / 2.0))); }), ({ const Value t4738 = r_9923; ({ const Value t4739[] = {get(NAMES13_9858->v, NM(437), SITE(3008))}; invoke(t4738, NM(317), SITE(3009), t4739, uint32_t(1)); }); })}), c2_9921, items_9963); });
if (truthy(get(R4_9922, NM(62), SITE(3010)))) {
{
(void)({ const bool t4741 = true; set(it_10149, NM(388), Value(t4741), SITE(3011)); t4741; });
if (less(len2_10145, Value(1450.0), 1)) {
{
Value H7_10150 = ({ const Value t4742 = r_9923; ({ Arr* t4743 = array(1); spread(t4743, get(R4_9922, NM(62), SITE(3012))); const Value t4743r = invoke(t4742, NM(447), SITE(3013), t4743->a, uint32_t(t4743->n)); keep(t4743); t4743r; }); }); double half5_10151 = Jmax(((num(H7_10150) * G.PI2_759) / 0.084), 500.0);
(void)({ const Value t4744 = humps_9950; ({ const Value t4745[] = {listed({add(x2_10146, Value(({ double t4746 = (((num(len2_10145) / 2.0) - half5_10151) - 60.0); (t4746 * ((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_10151), H7_10150})}; invoke(t4744, NM(2), SITE(3014), t4745, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4751 = (num(x2_10146) - (num(len2_10145) / 2.0)); f331(kind4_10137, Value(t4751), made(SHAPE(59), {len2_10145, ({ Value t4747 = add(get(c2_9921, NM(123), SITE(3015)), x2_10146); add(t4747, Value((num(len2_10145) / 2.0))); }), ({ Value t4750 = f379(r_9923, ({ const Value t4748 = get(R4_9922, NM(470), SITE(3016)); truthy(t4748) ? t4748 : get(c2_9921, NM(114), SITE(3017)); }), NAMES13_9858); add(t4750, ({ const Value t4749 = get(land2_9855->v, NM(471), SITE(3018)); !t4749.none() ? t4749 : TX(201); })); })}), c2_9921, items_9963); });
}
break;
}
} }
} }
}
Value seen2_9973 = construct(global(NM(472), SITE(3019)), nullptr, uint32_t(0)); Value sights9_9974 = ({ const Value t4752 = get(R4_9922, NM(473), SITE(3020)); ({ const Value t4753[] = {Value(function(w348, "", 1, {c2_9921, Value(reinterpret_cast<uint64_t>(owners_9880), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0)}, 2))}; invoke(t4752, NM(52), SITE(3021), t4753, uint32_t(1)); }); });
Value was_9975 = Value(array());
Value put__9976 = Value(array());
if (truthy(lengthOf(sights9_9974, SITE(3022)))) {
{ Box* x2_10156 = box((truthy(get(R4_9922, NM(475), SITE(3030))) ? ({ const Value t4762 = r_9923; ({ Arr* t4763 = array(1); spread(t4763, get(R4_9922, NM(475), SITE(3027))); const Value t4763r = invoke(t4762, NM(447), SITE(3028), t4763->a, uint32_t(t4763->n)); keep(t4763); t4763r; }); }) : ({ const Value t4764 = r_9923; ({ const Value t4765[] = {Value(2500.0), Value(7000.0)}; invoke(t4764, NM(447), SITE(3029), t4765, uint32_t(2)); }); })));
for (bool t4761 = false;; t4761 = true) { if (t4761) { x2_10156 = box(x2_10156->v); (void)(x2_10156->v = ({ Value t4760 = x2_10156->v; add(t4760, (truthy(get(R4_9922, NM(124), SITE(3026))) ? ({ const Value t4754 = r_9923; ({ const Value t4755[] = {Value(1400.0), Value(2400.0)}; invoke(t4754, NM(447), SITE(3023), t4755, uint32_t(2)); }); }) : ({ Value t4759 = ({ const Value t4756 = get(R4_9922, NM(318), SITE(3024)); truthy(t4756) ? t4756 : Value(3200.0); }); add(t4759, Value(({ Value t4758 = ({ const Value t4757 = get(R4_9922, NM(474), SITE(3025)); truthy(t4757) ? t4757 : Value(5200.0); }); (num(t4758) * (-std::log((1.0 - (0.95 * num(call(r_9923, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4766 = x2_10156->v; less(t4766, Value((num(L3_9925) - (truthy(get(R4_9922, NM(475), SITE(3031))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f351(sights9_9974, seen2_9973, x2_10156, was_9975, put__9976), SITE(3032)))) {
{
if (truthy(({ const Value t4767 = sights9_9974; ({ const Value t4768[] = {Value(function(w354, "", 1, {seen2_9973}, 2))}; invoke(t4767, NM(319), SITE(3033), t4768, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4771 = listOf(({ const Value t4769 = r_9923; ({ const Value t4770[] = {f351(sights9_9974, seen2_9973, x2_10156, was_9975, put__9976)}; invoke(t4769, NM(317), SITE(3034), t4770, uint32_t(1)); }); })); Value what_10158 = element(t4771, 0.0); Value a2_10159 = element(t4771, 1.0); Value b_10160 = element(t4771, 2.0); Value flat11_10161 = element(t4771, 3.0); Value z_10162 = ({ const Value t4772 = r_9923; ({ const Value t4773[] = {a2_10159, b_10160}; invoke(t4772, NM(447), SITE(3035), t4773, uint32_t(2)); }); });
(void)({ const Value t4774 = was_9975; ({ const Value t4775[] = {what_10158}; invoke(t4774, NM(2), SITE(3036), t4775, uint32_t(1)); }); });
if (truthy(({ const bool t4778 = !truthy(({ const Value t4776 = G.MANY3_393; ({ const Value t4777[] = {what_10158}; invoke(t4776, NM(57), SITE(3037), t4777, uint32_t(1)); }); })); t4778 ? Value(t4778) : get(R4_9922, NM(124), SITE(3038)); }))) {
(void)({ const Value t4779 = seen2_9973; ({ const Value t4780[] = {what_10158}; invoke(t4779, NM(247), SITE(3039), t4780, uint32_t(1)); }); });
}
if (truthy(({ const Value t4784 = ({ const Value t4781 = get(R4_9922, NM(62), SITE(3040)); !truthy(t4781) ? t4781 : Value(less(z_10162, Value(130.0), 0)); }); !truthy(t4784) ? t4784 : ({ const Value t4782 = items_9963; ({ const Value t4783[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10156), 0)}, 2))}; invoke(t4782, NM(55), SITE(3041), t4783, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4785 = was_9975; invoke(t4785, NM(217), SITE(3042), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat11_10161, TX(202))) {
{
if (({ Value t4786 = element(f326(x2_10156->v, humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 0.0); less(t4786, add(get(get(R4_9922, NM(437), SITE(3043)), NM(438), SITE(3044)), Value(14.0)), 1); })) {
{
(void)({ const Value t4787 = was_9975; invoke(t4787, NM(217), SITE(3045), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat11_10161)) {
{
double low9_10169 = 9.0; Value x12_10170 = x2_10156->v;
{ double q2_10171 = (-10.0);
for (; (q2_10171 <= 10.0); (q2_10171 = (q2_10171 + 1.0))) {
{
Value e_10172 = ({ const Value t4789[] = {({ Value t4790 = x2_10156->v; add(t4790, Value((q2_10171 * 120.0))); }), Value(Jmin(1500.0, num(x2_10156->v))), Value(({ double t4791 = (num(L3_9925) - 1500.0); Jmax(t4791, num(x2_10156->v)); }))}; call(G.clamp4_224, undefined, t4789, uint32_t(3)); }); double v_10173 = num(({ Value t4796 = ({ const Value t4792 = global(NM(14), SITE(3046)); ({ Arr* t4793 = array(1); spread(t4793, ({ const Value t4794 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4795[] = {Value(function(w356, "", 1, {high4_9952, e_10172, humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2))}; invoke(t4794, NM(16), SITE(3047), t4795, uint32_t(1)); }); })); const Value t4793r = invoke(t4792, NM(303), SITE(3048), t4793->a, uint32_t(t4793->n)); keep(t4793); t4793r; }); }); add(t4796, Value((std::fabs(q2_10171) * 0.0004))); }));
if ((v_10173 < low9_10169)) {
{
(void)(low9_10169 = v_10173);
(void)(x12_10170 = e_10172);
}
}
}
} }
if ((low9_10169 > 0.034)) {
{
(void)({ const Value t4797 = was_9975; invoke(t4797, NM(217), SITE(3049), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_10156->v = x12_10170);
}
}
}
if (({ Value t4801 = lengthOf(was_9975, SITE(3050)); less(t4801, Value(Jmin(4.0, (num(get(({ const Value t4798[] = {({ const Value t4799 = sights9_9974; ({ const Value t4800[] = {Value(function(w357, "", 1, {}, 2))}; invoke(t4799, NM(16), SITE(3051), t4800, uint32_t(1)); }); })}; construct(global(NM(472), SITE(3052)), t4798, uint32_t(1)); }), NM(192), SITE(3053))) - 1.0))), 1); })) {
(void)({ const Value t4802 = was_9975; invoke(t4802, NM(257), SITE(3054), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4805 = f349(what_10158, x2_10156->v, put__9976); truthy(t4805) ? t4805 : ({ const Value t4803 = put__9976; ({ const Value t4804[] = {Value(function(w358, "", 1, {Value(reinterpret_cast<uint64_t>(x2_10156), 0)}, 2))}; invoke(t4803, NM(55), SITE(3055), t4804, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4806 = was_9975; invoke(t4806, NM(217), SITE(3056), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4807 = x2_10156->v; add(t4807, Value((num(z_10162) * 0.9))); }), L3_9925, 0) && !(equal(what_10158, TX(203)) && !f329(x2_10156->v, Value(900.0), 100.0, L3_9925, taken_9964)))) {
(void)({ const Value t4808 = put__9976; ({ const Value t4809[] = {listed({what_10158, x2_10156->v})}; invoke(t4808, NM(2), SITE(3057), t4809, uint32_t(1)); }); });
(void)({ Value t4812 = x2_10156->v; f331(TX(194), t4812, made(SHAPE(55), {what_10158, z_10162, Value(std::floor((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4810 = listed({TX(204), TX(205), TX(206), TX(207), TX(208), TX(209)}); ({ const Value t4811[] = {what_10158}; invoke(t4810, NM(292), SITE(3059), t4811, uint32_t(1)); }); })) ? f379(r_9923, get(c2_9921, NM(114), SITE(3058)), NAMES13_9858) : TX(2))}), c2_9921, items_9963); });
}
}
} }
}
{ double x2_10177 = ({ Value t4820 = ({ const Value t4818 = r_9923; ({ const Value t4819[] = {Value(3.0), Value(7.0)}; invoke(t4818, NM(447), SITE(3061), t4819, uint32_t(2)); }); }); (num(t4820) * G.KM_761); });
for (; ({ double t4821 = x2_10177; (t4821 < (num(L3_9925) - 2000.0)); }); (void)(x2_10177 = ({ double t4816 = x2_10177; (t4816 + ({ Value t4815 = ({ const Value t4813 = r_9923; ({ const Value t4814[] = {Value(9.0), Value(15.0)}; invoke(t4813, NM(447), SITE(3060), t4814, uint32_t(2)); }); }); (num(t4815) * G.KM_761); })); }))) {
{
double at16_10178 = 0.0; double low9_10179 = 1.0;
if (!equal(get(land2_9855->v, NM(476), SITE(3062)), Value(false))) {
{ double q2_10180 = 0.0;
for (; (q2_10180 < 17.0); (q2_10180 = (q2_10180 + 1.0))) {
{
double y_10181 = ({ double t4824 = x2_10177; (t4824 + (({ double t4823 = (truthy(double(i32(q2_10180) & i32(1.0))) ? 1.0 : (-1.0)); (t4823 * double(i32((q2_10180 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_10181 < 1500.0) || (y_10181 > (num(L3_9925) - 1500.0))) || equal(({ Value t4826; t4826 = ({ const Value t4827 = land2_9855->v; const Value t4828 = get(t4827, NM(435), SITE(3063)); if (t4828.none()) goto L4825; ({ const Value t4829[] = {out10_9928, Value(y_10181)}; call(t4828, t4827, t4829, uint32_t(2)); }); }); L4825: t4826; }), Value(false)))) {
continue;
}
double v_10182 = num(({ Value t4834 = ({ const Value t4830 = global(NM(14), SITE(3064)); ({ Arr* t4831 = array(1); spread(t4831, ({ const Value t4832 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4833[] = {Value(function(w359, "", 1, {high4_9952, Value(y_10181), humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2))}; invoke(t4832, NM(16), SITE(3065), t4833, uint32_t(1)); }); })); const Value t4831r = invoke(t4830, NM(303), SITE(3066), t4831->a, uint32_t(t4831->n)); keep(t4831); t4831r; }); }); add(t4834, Value((q2_10180 * 0.0004))); }));
if (((v_10182 < low9_10179) && !truthy(({ const Value t4835 = taken_9964; ({ const Value t4836[] = {Value(function(w360, "", 1, {Value(y_10181)}, 2))}; invoke(t4835, NM(55), SITE(3067), t4836, uint32_t(1)); }); })))) {
{
(void)(low9_10179 = v_10182);
(void)(at16_10178 = y_10181);
}
}
}
} }
}
if (truthy(({ const Value t4838 = ({ const double t4837 = at16_10178; !truthy(t4837) ? Value(t4837) : Value((low9_10179 < 0.06)); }); !truthy(t4838) ? t4838 : Value(f329(Value(at16_10178), Value(200.0), 200.0, L3_9925, taken_9964)); }))) {
(void)({ double t4840 = at16_10178; f331(TX(41), Value(t4840), made(SHAPE(60), {f379(r_9923, get(c2_9921, NM(114), SITE(3068)), NAMES13_9858), Value(std::floor((num(({ const Value t4839[] = {seed2_9853->v, Value(77.0), Value(Jround(at16_10178))}; call(G.hash_228, undefined, t4839, uint32_t(3)); })) * 1000000.0)))}), c2_9921, items_9963); });
}
}
} }
if (truthy(get(R4_9922, NM(477), SITE(3069)))) {
{ double q2_10185 = 0.0;
for (; (q2_10185 < 2.0); (q2_10185 = (q2_10185 + 1.0))) {
{
Value x2_10186 = ({ const Value t4842 = r_9923; ({ const Value t4843[] = {Value(3000.0), Value((num(L3_9925) - 2500.0))}; invoke(t4842, NM(447), SITE(3070), t4843, uint32_t(2)); }); });
if (f329(x2_10186, Value(100.0), 150.0, L3_9925, taken_9964)) {
(void)f331(TX(198), x2_10186, made(SHAPE(54), {f379(r_9923, get(c2_9921, NM(114), SITE(3071)), NAMES13_9858)}), c2_9921, items_9963);
}
}
} }
}
(void)({ const Value t4844 = Value(array()); set(out10_9928, NM(424), t4844, SITE(3072)); t4844; });
{ double x2_10187 = ({ Value t4848 = ({ const Value t4846 = r_9923; ({ const Value t4847[] = {Value(1.0), Value(9.0)}; invoke(t4846, NM(447), SITE(3073), t4847, uint32_t(2)); }); }); (num(t4848) * G.KM_761); });
for (; ({ double t4849 = x2_10187; (t4849 < (num(L3_9925) - 3000.0)); }); ) {
{
double len2_10188 = ({ Value t4852 = ({ const Value t4850 = r_9923; ({ const Value t4851[] = {Value(3.0), Value(11.0)}; invoke(t4850, NM(447), SITE(3074), t4851, uint32_t(2)); }); }); (num(t4852) * G.KM_761); });
(void)({ const Value t4853 = get(out10_9928, NM(424), SITE(3075)); ({ const Value t4854[] = {made(SHAPE(61), {Value(x2_10187), Value(({ double t4855 = (num(L3_9925) - 500.0); Jmin(t4855, (x2_10187 + len2_10188)); })), ({ const bool t4858 = !!truthy(get(R4_9922, NM(479), SITE(3076))); t4858 ? Value(t4858) : ({ const Value t4856 = r_9923; ({ const Value t4857[] = {Value(0.3)}; invoke(t4856, NM(446), SITE(3077), t4857, uint32_t(1)); }); }); })})}; invoke(t4853, NM(2), SITE(3078), t4854, uint32_t(1)); }); });
(void)(x2_10187 = ({ double t4862 = x2_10187; (t4862 + (len2_10188 + ({ Value t4861 = ({ const Value t4859 = r_9923; ({ const Value t4860[] = {Value(4.0), Value(16.0)}; invoke(t4859, NM(447), SITE(3079), t4860, uint32_t(2)); }); }); (num(t4861) * G.KM_761); }))); }));
}
} }
if (truthy(({ const Value t4864 = ({ const Value t4863 = get(R4_9922, NM(433), SITE(3080)); truthy(t4863) ? t4863 : get(R4_9922, NM(124), SITE(3081)); }); truthy(t4864) ? t4864 : get(R4_9922, NM(480), SITE(3082)); }))) {
(void)({ const double t4865 = 0.0; set(get(out10_9928, NM(424), SITE(3083)), NM(54), Value(t4865), SITE(3084)); t4865; });
}
(void)({ const Value t4866 = Value(array()); set(out10_9928, NM(481), t4866, SITE(3085)); t4866; });
{ double x2_10189 = 0.0;
for (; less(Value(x2_10189), L3_9925, 0); (void)(x2_10189 = ({ double t4870 = x2_10189; (t4870 + ({ Value t4869 = ({ const Value t4867 = r_9923; ({ const Value t4868[] = {Value(3.0), Value(12.0)}; invoke(t4867, NM(447), SITE(3086), t4868, uint32_t(2)); }); }); (num(t4869) * G.KM_761); })); }))) {
(void)({ const Value t4872 = get(out10_9928, NM(481), SITE(3087)); ({ const Value t4873[] = {({ Obj* t4874 = object(2); t4874->put(NM(7), Value(x2_10189)); copyInto(t4874, ({ const Value t4875 = r_9923; ({ const Value t4876[] = {(equal(get(out10_9928, NM(429), SITE(3090)), TX(196)) ? listed({G.ASPHALT_765, G.ASPHALT_765, G.CONCRETE_766}) : (truthy(get(R4_9922, NM(483), SITE(3089))) ? listed({G.WORN_767, G.BROKEN_768, G.BROKEN_768}) : (truthy(get(R4_9922, NM(482), SITE(3088))) ? listed({G.ASPHALT_765, G.WORN_767, G.WORN_767}) : listed({G.ASPHALT_765, G.ASPHALT_765, G.WORN_767}))))}; invoke(t4875, NM(317), SITE(3091), t4876, uint32_t(1)); }); })); Value{t4874}; })}; invoke(t4872, NM(2), SITE(3092), t4873, uint32_t(1)); }); });
} }
if (truthy(get(R4_9922, NM(484), SITE(3093)))) {
(void)({ const Value t4877 = get(out10_9928, NM(481), SITE(3094)); ({ const Value t4878[] = {Value(function(w361, "", 2, {r_9923, R4_9922}, 2))}; invoke(t4877, NM(21), SITE(3095), t4878, uint32_t(1)); }); });
}
(void)({ const Value t4881 = ({ Value t4879 = get(out10_9928, NM(481), SITE(3096)); Value t4880 = get(out10_9928, NM(429), SITE(3097)); f15(t4879, land2_9855->v, R4_9922, t4880, seed2_9853->v, id_9920, L3_9925, items_9963); }); set(out10_9928, NM(481), t4881, SITE(3098)); t4881; });
for (Walk t4882(get(out10_9928, NM(481), SITE(3099))); t4882.next();) { Value q2_10192 = t4882.now();
if (less(get(q2_10192, NM(7), SITE(3100)), Value(0.0), 1)) {
(void)({ const double t4885 = ({ double t4884 = (Jround((num(({ Value t4883 = get(c2_9921, NM(123), SITE(3101)); add(t4883, get(q2_10192, NM(7), SITE(3102))); })) / 10.0)) * 10.0); (t4884 - num(get(c2_9921, NM(123), SITE(3103)))); }); set(q2_10192, NM(7), Value(t4885), SITE(3104)); t4885; });
}
}
(void)({ const Value t4887 = ({ Value t4886 = get(out10_9928, NM(429), SITE(3105)); f9(land2_9855->v, R4_9922, t4886, seed2_9853->v, id_9920, L3_9925, items_9963); }); set(out10_9928, NM(485), t4887, SITE(3106)); t4887; });
if (truthy(get(R4_9922, NM(72), SITE(3107)))) {
(void)f371(out10_9928, put7_9966, seed2_9853);
}
Value tunnels_9978 = ({ const Value t4888 = items_9963; ({ const Value t4889[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4888, NM(52), SITE(3108), t4889, uint32_t(1)); }); }); Value base10_9979 = (equal(get(out10_9928, NM(429), SITE(3122)), TX(196)) ? ({ const Value t4896 = ({ Value t4891; t4891 = ({ const Value t4892 = get(land2_9855->v, NM(486), SITE(3109)); if (t4892.none()) goto L4890; get(t4892, NM(487), SITE(3110)); }); L4890: t4891; }); !t4896.none() ? t4896 : Value((truthy(({ const Value t4895 = ({ const Value t4893 = r_9923; ({ const Value t4894[] = {Value((truthy(get(R4_9922, NM(388), SITE(3112))) ? 0.6 : 0.35))}; invoke(t4893, NM(446), SITE(3113), t4894, uint32_t(1)); }); }); !truthy(t4895) ? t4895 : get(land2_9855->v, NM(488), SITE(3114)); })) ? 0.0 : (truthy(get(R4_9922, NM(388), SITE(3111))) ? 130.0 : 120.0))); }) : (equal(get(out10_9928, NM(429), SITE(3121)), TX(56)) ? ({ const Value t4900 = ({ Value t4898; t4898 = ({ const Value t4899 = get(land2_9855->v, NM(486), SITE(3115)); if (t4899.none()) goto L4897; get(t4899, NM(124), SITE(3116)); }); L4897: t4898; }); !t4900.none() ? t4900 : Value(50.0); }) : ({ const Value t4905 = get(R4_9922, NM(486), SITE(3117)); !t4905.none() ? t4905 : (equal(get(out10_9928, NM(429), SITE(3120)), TX(197)) ? Value(80.0) : ({ const Value t4904 = ({ Value t4902; t4902 = ({ const Value t4903 = get(land2_9855->v, NM(486), SITE(3118)); if (t4903.none()) goto L4901; get(t4903, NM(489), SITE(3119)); }); L4901: t4902; }); !t4904.none() ? t4904 : Value(100.0); })); })));
Value zones_9980 = listed({listed({Value(0.0), base10_9979})});
for (Walk t4906(arcs_9953); t4906.next();) { Value o_10197 = t4906.now();
if (truthy(({ const bool t4907 = less(get(o_10197, NM(451), SITE(3123)), Value(900.0), 0); !t4907 ? Value(t4907) : base10_9979; }))) {
{
double v_10198 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_10197, NM(451), SITE(3124))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_10198), base10_9979, 0)) {
(void)({ double t4909 = (num(get(o_10197, NM(7), SITE(3125))) - 120.0); f363(Value(t4909), ({ Value t4908 = get(o_10197, NM(7), SITE(3126)); add(t4908, get(o_10197, NM(58), SITE(3127))); }), Jmax(30.0, v_10198), zones_9980); });
}
}
}
}
for (Walk t4910(tunnels_9978); t4910.next();) { Value t_10199 = t4910.now();
(void)({ double t4912 = (num(get(t_10199, NM(7), SITE(3128))) - 250.0); Value t4913 = ({ Value t4911 = get(t_10199, NM(7), SITE(3129)); add(t4911, get(t_10199, NM(58), SITE(3130))); }); f363(Value(t4912), t4913, (equal(get(out10_9928, NM(429), SITE(3131)), TX(196)) ? 100.0 : 70.0), zones_9980); });
}
(void)({ const Value t4914 = get(out10_9928, NM(481), SITE(3132)); ({ const Value t4915[] = {Value(function(w364, "", 2, {out10_9928, L3_9925, zones_9980}, 2))}; invoke(t4914, NM(21), SITE(3133), t4915, uint32_t(1)); }); });
if (equal(get(out10_9928, NM(429), SITE(3134)), TX(56))) {
{
(void)f363(Value(0.0), Value(600.0), 70.0, zones_9980);
(void)f363(Value((num(L3_9925) - 600.0)), L3_9925, 70.0, zones_9980);
}
}
Value cuts2_9982 = ({ const Value t4916 = zones_9980; ({ const Value t4917[] = {Value(1.0)}; invoke(t4916, NM(226), SITE(3135), t4917, uint32_t(1)); }); }); Value marks5_9983 = ({ const Value t4925 = ({ const Value t4923 = ({ Arr* t4918 = array(1); spread(t4918, ({ const Value t4919[] = {({ Arr* t4920 = array(2); t4920->push(Value(0.0)); spread(t4920, ({ const Value t4921 = cuts2_9982; ({ const Value t4922[] = {Value(function(w365, "", 1, {}, 2))}; invoke(t4921, NM(490), SITE(3136), t4922, uint32_t(1)); }); })); Value{t4920}; })}; construct(global(NM(472), SITE(3137)), t4919, uint32_t(1)); })); Value{t4918}; }); ({ const Value t4924[] = {Value(function(w366, "", 2, {}, 2))}; invoke(t4923, NM(67), SITE(3138), t4924, uint32_t(1)); }); }); ({ const Value t4926[] = {Value(function(w367, "", 1, {L3_9925}, 2))}; invoke(t4925, NM(52), SITE(3139), t4926, uint32_t(1)); }); }); Value lim22_9984 = ({ const Value t4927 = marks5_9983; ({ const Value t4928[] = {Value(function(w368, "", 1, {base10_9979, cuts2_9982}, 2))}; invoke(t4927, NM(16), SITE(3140), t4928, uint32_t(1)); }); });
(void)({ const Value t4929 = Value(array()); set(out10_9928, NM(491), t4929, SITE(3141)); t4929; });
{ double i_10211 = 0.0;
for (; ({ double t4931 = i_10211; less(Value(t4931), lengthOf(marks5_9983, SITE(3142)), 0); }); (i_10211 = (i_10211 + 1.0))) {
{
Value l_10212 = ({ const Value t4932 = get(out10_9928, NM(491), SITE(3143)); ({ const Value t4933[] = {Value((-1.0))}; invoke(t4932, NM(53), SITE(3144), t4933, uint32_t(1)); }); });
if (truthy(({ const Value t4943 = l_10212; !truthy(t4943) ? t4943 : ({ const bool t4942 = ({ Value t4934 = get(l_10212, NM(182), SITE(3145)); equal(t4934, element(lim22_9984, i_10211)); }); t4942 ? Value(t4942) : ({ const Value t4941 = ({ const Value t4939 = ({ const bool t4936 = (({ Value t4935 = element(lim22_9984, i_10211); less(t4935, get(l_10212, NM(182), SITE(3146)), 1); }) || !truthy(element(lim22_9984, i_10211))); !t4936 ? Value(t4936) : get(l_10212, NM(182), SITE(3147)); }); !truthy(t4939) ? t4939 : Value((({ Value t4938 = ({ const Value t4937 = element(marks5_9983, (i_10211 + 1.0)); !t4937.none() ? t4937 : L3_9925; }); (num(t4938) - num(element(marks5_9983, i_10211))); }) < 400.0)); }); !truthy(t4941) ? t4941 : Value(({ double t4940 = (i_10211 + 1.0); less(Value(t4940), lengthOf(marks5_9983, SITE(3148)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4944 = get(out10_9928, NM(491), SITE(3149)); ({ const Value t4945[] = {made(SHAPE(62), {element(marks5_9983, i_10211), element(lim22_9984, i_10211)})}; invoke(t4944, NM(2), SITE(3150), t4945, uint32_t(1)); }); });
}
} }
(void)({ const Value t4946 = get(out10_9928, NM(491), SITE(3151)); ({ const Value t4947[] = {Value(function(w369, "", 2, {c2_9921, put7_9966, items_9963, Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0)}, 2))}; invoke(t4946, NM(21), SITE(3152), t4947, uint32_t(1)); }); });
(void)({ const Value t4948 = items_9963; ({ const Value t4949[] = {Value(function(w370, "", 2, {}, 2))}; invoke(t4948, NM(67), SITE(3153), t4949, uint32_t(1)); }); });
return out10_9928;
}
Value w312(const Call& c) { (void)c; Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* NAMES13_9858 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_9864 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_9877 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_9880 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f312(c[0], REG_9856, seed2_9853, land2_9855, NAMES13_9858, N8_9871, journeys9_9863, JOURNEYS_9857, levels_9864, wished_9877, owners_9880)); }
// hold4 19926
Value f324(double q2_10017, double m3_9941, double lim9_9929, Value X_9939, Value H6_9945) { Globals& G = *now_; 
{ double i_10018 = 2.0;
for (; (i_10018 < (m3_9941 - 1.0)); (i_10018 = (i_10018 + 1.0))) {
{
double d_10019 = ((lim9_9929 * q2_10017) * ({ Value t4990 = element(X_9939, i_10018); (num(t4990) - num(element(X_9939, (i_10018 - 1.0)))); }));
(void)({ double t4993 = i_10018; ({ const Value t4992 = ({ const Value t4991[] = {element(H6_9945, i_10018), Value((num(element(H6_9945, (i_10018 - 1.0))) - d_10019)), add(element(H6_9945, (i_10018 - 1.0)), Value(d_10019))}; call(G.clamp4_224, undefined, t4991, uint32_t(3)); }); put(H6_9945, Value(t4993), t4992); t4992; }); });
}
} }
{ double i_10020 = (m3_9941 - 2.0);
for (; (i_10020 > 1.0); (i_10020 = (i_10020 - 1.0))) {
{
double d_10021 = ((lim9_9929 * q2_10017) * ({ Value t4995 = element(X_9939, (i_10020 + 1.0)); (num(t4995) - num(element(X_9939, i_10020))); }));
(void)({ double t4998 = i_10020; ({ const Value t4997 = ({ const Value t4996[] = {element(H6_9945, i_10020), Value((num(element(H6_9945, (i_10020 + 1.0))) - d_10021)), add(element(H6_9945, (i_10020 + 1.0)), Value(d_10021))}; call(G.clamp4_224, undefined, t4996, uint32_t(3)); }); put(H6_9945, Value(t4998), t4997); t4997; }); });
}
} }
return undefined;
}
// z 20438
Value w454(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_9900 = c.fn->held_()[0]; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10482 = c[0]; Value at16_10483 = c[1]; Value t5536 = c[2]; if (t5536.undef()) t5536 = Value(1.0); Value dir_10484 = t5536; 
return ({ const Value t5537[] = {f423(s2_10482, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856), at16_10483, dir_10484}; call(G.zOf_240, undefined, t5537, uint32_t(3)); });
}
// upright2 20661
Value f468(Value o_10613, Value dt_10614) { 
(void)({ const Value t5707 = null; set(o_10613, NM(501), t5707, SITE(3715)); t5707; });
if ((!truthy(get(o_10613, NM(546), SITE(3716))) && !truthy(get(o_10613, NM(547), SITE(3717))))) {
{
(void)({ const double t5710 = ({ const double t5709 = ({ const double t5708 = 0.0; set(o_10613, NM(548), Value(t5708), SITE(3718)); t5708; }); set(o_10613, NM(547), Value(t5709), SITE(3719)); t5709; }); set(o_10613, NM(546), Value(t5710), SITE(3720)); t5710; });
return undefined;
}
}
Value g_10615 = made(SHAPE(77), {get(o_10613, NM(546), SITE(3721)), get(o_10613, NM(547), SITE(3722))});
(void)f471(g_10615, 0.0, dt_10614, MISSING);
if (((std::fabs(num(get(g_10615, NM(553), SITE(3723)))) < 0.001) && (std::fabs(num(get(g_10615, NM(547), SITE(3724)))) < 0.02))) {
(void)({ const double t5712 = ({ const double t5711 = 0.0; set(g_10615, NM(547), Value(t5711), SITE(3725)); t5711; }); set(g_10615, NM(553), Value(t5712), SITE(3726)); t5712; });
}
(void)({ const Value t5713 = get(g_10615, NM(553), SITE(3727)); set(o_10613, NM(546), t5713, SITE(3728)); t5713; });
(void)({ const Value t5715 = ({ const Value t5714 = get(g_10615, NM(547), SITE(3729)); set(o_10613, NM(548), t5714, SITE(3730)); t5714; }); set(o_10613, NM(547), t5715, SITE(3731)); t5715; });
return undefined;
}
// function 21002
Value w481(const Call& c) { Globals& G = *now_; (void)c;   const double id_10731 = num(c.fn->held_()[0]); const Value c2_10724 = c.fn->held_()[1]; const Value T5_10728 = c.fn->held_()[2]; const Value look7_10730 = c.fn->held_()[3]; const Value o_10725 = c.fn->held_()[4];  Value p_10738 = c[0]; Value i_10739 = c[1]; 
if (less(({ const Value t6088[] = {Value(id_10731), Value(56.0), i_10739}; call(G.hash_228, undefined, t6088, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t6089 = element(p_10738, 0.0); Value t6090 = element(p_10738, 1.0); Value t6091 = add(Value((id_10731 * 7.0)), i_10739); f478(c2_10724, T5_10728, t6089, t6090, t6091, look7_10730, made(SHAPE(84), {get(o_10725, NM(571), SITE(3977))})); });
}
return undefined;
}
// bone0 26388
Value f560(Value p_11460, double T5_11461, Value col_11462, Value c2_11374, double w_11381) { Globals& G = *now_; 
(void)({ const Value t7806 = c2_11374; invoke(t7806, NM(174), SITE(5387), nullptr, uint32_t(0)); });
(void)({ const Value t7807 = p_11460; ({ const Value t7808[] = {Value(function(w561, "", 2, {c2_11374}, 2))}; invoke(t7807, NM(21), SITE(5388), t7808, uint32_t(1)); }); });
(void)({ const Value t7809 = col_11462; set(c2_11374, NM(173), t7809, SITE(5389)); t7809; });
(void)({ const Value t7811 = ({ const Value t7810[] = {Value(T5_11461), Value((0.8 * w_11381))}; call(G.max2_1007, undefined, t7810, uint32_t(2)); }); set(c2_11374, NM(177), t7811, SITE(5390)); t7811; });
(void)({ const Value t7812 = c2_11374; invoke(t7812, NM(178), SITE(5391), nullptr, uint32_t(0)); });
return undefined;
}
// wrench 27025
Value w635(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
return ({ Value t8443 = listed({listed({Value((num(x_11550) - 0.02)), Value((num(y_11551) - 0.03))}), listed({add(x_11550, Value(0.2)), add(y_11551, Value(0.1))})}); f580(t8443, 0.045, ({ const Value t8442[] = {TX(436)}; call(tint4_11542, undefined, t8442, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
// function 29116
Value w730(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_12178 = c.fn->held_()[0];  Value h4_12187 = c[0]; 
return ({ const Value t10996[] = {base10_12178, h4_12187, Value(0.75)}; call(G.blend3_1040, undefined, t10996, uint32_t(3)); });
}
// band6 31765
Value f827(Value d0_12932, Value d1_12933, Value f3_12934, Value n3_12906, Value N8_12902, Value S37_12896, Value y02_12904, Value c2_12899, Value F6_12903, Value y12_12905, Value M7_12907, Value ym_12908) { 
if (!truthy(n3_12906)) {
{
(void)f825(listed({listed({({ const Value t13253 = N8_12902; ({ const Value t13254[] = {get(S37_12896, NM(120), SITE(8603))}; invoke(t13253, NM(108), SITE(8604), t13254, uint32_t(1)); }); }), ({ const Value t13255 = N8_12902; ({ const Value t13256[] = {add(y02_12904, d0_12932)}; invoke(t13255, NM(256), SITE(8605), t13256, uint32_t(1)); }); })}), listed({({ const Value t13257 = N8_12902; ({ const Value t13258[] = {get(S37_12896, NM(121), SITE(8606))}; invoke(t13257, NM(108), SITE(8607), t13258, uint32_t(1)); }); }), ({ const Value t13259 = N8_12902; ({ const Value t13260[] = {add(y02_12904, d0_12932)}; invoke(t13259, NM(256), SITE(8608), t13260, uint32_t(1)); }); })}), listed({({ const Value t13261 = N8_12902; ({ const Value t13262[] = {get(S37_12896, NM(121), SITE(8609))}; invoke(t13261, NM(108), SITE(8610), t13262, uint32_t(1)); }); }), ({ const Value t13263 = N8_12902; ({ const Value t13264[] = {add(y02_12904, d1_12933)}; invoke(t13263, NM(256), SITE(8611), t13264, uint32_t(1)); }); })}), listed({({ const Value t13265 = N8_12902; ({ const Value t13266[] = {get(S37_12896, NM(120), SITE(8612))}; invoke(t13265, NM(108), SITE(8613), t13266, uint32_t(1)); }); }), ({ const Value t13267 = N8_12902; ({ const Value t13268[] = {add(y02_12904, d1_12933)}; invoke(t13267, NM(256), SITE(8614), t13268, uint32_t(1)); }); })})}), f3_12934, c2_12899);
return undefined;
}
}
Value p_12935 = f822(d0_12932, n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904); Value q3_12936 = f822(d1_12933, n3_12906, F6_12903, S37_12896, y12_12905, M7_12907, ym_12908, N8_12902, y02_12904);
(void)f825(listed({element(p_12935, 1.0), element(p_12935, 2.0), element(p_12935, 3.0), element(p_12935, 4.0), element(q3_12936, 4.0), element(q3_12936, 3.0), element(q3_12936, 2.0), element(q3_12936, 1.0)}), f3_12934, c2_12899);
return undefined;
}
// function 32797
Value w919(const Call& c) { (void)c;   const Value name_13384 = c.fn->held_()[0]; const Value X_13388 = c.fn->held_()[1]; const Value h4_13387 = c.fn->held_()[2]; const Value q2_13383 = c.fn->held_()[3]; const Value i_13311 = c.fn->held_()[4];  Value K2_13391 = c[0]; Value B13_13392 = c[1]; 
return f922(K2_13391, B13_13392, name_13384, X_13388, h4_13387, add(q2_13383, ({ const Value t14149 = get(i_13311, NM(131), SITE(9196)); truthy(t14149) ? t14149 : Value(0.0); })));
}
// function 33339
Value w955(const Call& c) { (void)c;     Value a2_13579 = c[0]; 
return ({ const Value t14910 = a2_13579; ({ const Value t14911[] = {TX(62), Value(4.0)}; invoke(t14910, NM(949), SITE(9583), t14911, uint32_t(2)); }); });
}
// function 33418
Value w966(const Call& c) { (void)c;     Value a2_13612 = c[0]; 
return ({ const Value t15084 = a2_13612; ({ const Value t15085[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t15084, NM(951), SITE(9702), t15085, uint32_t(2)); }); });
}
// function 33930
Value w1061(const Call& c) { (void)c;   const Value s2_13795 = c.fn->held_()[0]; const Value S37_13790 = c.fn->held_()[1];  Value a2_13796 = c[0]; 
return (equal(a2_13796, s2_13795) ? ({ const Value t16186 = a2_13796; ({ const Value t16187[] = {TX(781), Value(8.0), made(SHAPE(118), {TX(1050)})}; invoke(t16186, NM(949), SITE(10466), t16187, uint32_t(3)); }); }) : ({ const Value t16188 = a2_13796; ({ const Value t16189[] = {({ const Value t16190 = S37_13790; ({ const Value t16191[] = {TX(1030), TX(1029), TX(776), TX(983)}; invoke(t16190, NM(946), SITE(10467), t16191, uint32_t(4)); }); }), Value(8.0)}; invoke(t16188, NM(949), SITE(10468), t16189, uint32_t(2)); }); }));
}
// function 33943
Value w1067(const Call& c) { (void)c;   const Value p_13804 = c.fn->held_()[0]; const Value d_13805 = c.fn->held_()[1];  Value a2_13806 = c[0]; 
return ({ const Value t16218 = a2_13806; ({ const Value t16219[] = {p_13804, Value(4.4), made(SHAPE(209), {d_13805})}; invoke(t16218, NM(949), SITE(10483), t16219, uint32_t(3)); }); });
}
// function 34042
static Sleeper g1083(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13840 = c.fn->held_()[0]; const Value S37_13834 = c.fn->held_()[1];  
(void)({ const double t16432 = 1.0; set(d_13840, NM(790), Value(t16432), SITE(10641)); t16432; });
(void)(co_await Each{({ const Value t16433 = S37_13834; ({ const Value t16434[] = {({ const Value t16435 = S37_13834; ({ const Value t16436[] = {Value(3.0), Value(5.0)}; invoke(t16435, NM(140), SITE(10642), t16436, uint32_t(2)); }); })}; invoke(t16433, NM(881), SITE(10643), t16434, uint32_t(1)); }); })});
(void)({ const double t16437 = 0.0; set(d_13840, NM(790), Value(t16437), SITE(10644)); t16437; });
co_return undefined;
}
Value w1083(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1083(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34144
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13873 = c.fn->held_()[0]; const Value s2_13872 = c.fn->held_()[1]; const Value S37_13871 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16651 = o_13873; ({ const Value t16652[] = {(less(s2_13872, Value(0.0), 1) ? Value((num(element(get(S37_13871, NM(337), SITE(10802)), 0.0)) - 3.0)) : add(element(get(S37_13871, NM(337), SITE(10803)), 1.0), Value(3.0))), get(S37_13871, NM(133), SITE(10804)), made(SHAPE(207), {Value(4.6)})}; invoke(t16651, NM(945), SITE(10805), t16652, uint32_t(3)); }); })});
(void)({ const bool t16653 = true; set(o_13873, NM(955), Value(t16653), SITE(10806)); t16653; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34667
static Sleeper g1175(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14045 = c[0]; 
Value v_14046 = (co_await Each{({ const Value t17872 = S37_14045; ({ const Value t17873[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17872, NM(957), SITE(11565), t17873, uint32_t(1)); }); })});
if (!truthy(v_14046)) {
co_return undefined;
}
Value a2_14047 = ({ const Value t17874 = v_14046; ({ const Value t17875[] = {TX(727)}; invoke(t17874, NM(951), SITE(11566), t17875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17876 = a2_14047; ({ const Value t17877[] = {({ const Value t17878 = S37_14045; ({ const Value t17879[] = {Value(8.0), Value(14.0)}; invoke(t17878, NM(140), SITE(11567), t17879, uint32_t(2)); }); })}; invoke(t17876, NM(377), SITE(11568), t17877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17880 = a2_14047; ({ const Value t17881[] = {add(get(v_14046, NM(7), SITE(11569)), Value(0.3)), get(v_14046, NM(109), SITE(11570))}; invoke(t17880, NM(945), SITE(11571), t17881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17882 = a2_14047; ({ const Value t17883[] = {TX(984), Value(2.0)}; invoke(t17882, NM(949), SITE(11572), t17883, uint32_t(2)); }); })});
(void)({ const Value t17884 = S37_14045; ({ const Value t17885[] = {TX(1040), Value((-18.0)), a2_14047}; invoke(t17884, NM(930), SITE(11573), t17885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17886 = a2_14047; ({ const Value t17887[] = {TX(1044), Value(2.0)}; invoke(t17886, NM(949), SITE(11574), t17887, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17888 = a2_14047; ({ const Value t17889[] = {TX(983), Value(2.0)}; invoke(t17888, NM(949), SITE(11575), t17889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17890 = a2_14047; ({ const Value t17891[] = {TX(202), Value(3.0)}; invoke(t17890, NM(949), SITE(11576), t17891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17892 = a2_14047; ({ const Value t17893[] = {TX(780), Value(8.0), made(SHAPE(118), {TX(63)})}; invoke(t17892, NM(949), SITE(11577), t17893, uint32_t(3)); }); })});
Value b_14048 = ({ const Value t17894 = S37_14045; ({ const Value t17895[] = {TX(1043), ({ const Value t17896 = S37_14045; ({ const Value t17897[] = {TX(12), TX(9)}; invoke(t17896, NM(946), SITE(11578), t17897, uint32_t(2)); }); })}; invoke(t17894, NM(947), SITE(11579), t17895, uint32_t(2)); }); });
(void)({ const Value t17898 = TX(1181); set(b_14048, NM(57), t17898, SITE(11580)); t17898; });
(void)(co_await Each{({ const Value t17899 = b_14048; ({ const Value t17900[] = {add(get(v_14046, NM(7), SITE(11581)), Value(1.2)), get(v_14046, NM(109), SITE(11582))}; invoke(t17899, NM(945), SITE(11583), t17900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17901 = S37_14045; ({ const Value t17902[] = {({ const Value t17903 = b_14048; ({ const Value t17904[] = {TX(202), Value(7.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t17903, NM(949), SITE(11584), t17904, uint32_t(3)); }); }), ({ const Value t17905 = a2_14047; ({ const Value t17906[] = {TX(825), Value(7.0)}; invoke(t17905, NM(949), SITE(11585), t17906, uint32_t(2)); }); })}; invoke(t17901, NM(285), SITE(11586), t17902, uint32_t(2)); }); })});
(void)({ const Value t17907 = S37_14045; ({ const Value t17908[] = {TX(1182), Value((-14.0)), v_14046}; invoke(t17907, NM(930), SITE(11587), t17908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17909 = S37_14045; ({ const Value t17910[] = {({ const Value t17911 = a2_14047; ({ const Value t17912[] = {TX(836), Value(2.0)}; invoke(t17911, NM(949), SITE(11588), t17912, uint32_t(2)); }); }), ({ const Value t17913 = b_14048; ({ const Value t17914[] = {TX(861), Value(2.0)}; invoke(t17913, NM(949), SITE(11589), t17914, uint32_t(2)); }); })}; invoke(t17909, NM(285), SITE(11590), t17910, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17915 = S37_14045; ({ const Value t17916[] = {({ const Value t17917 = a2_14047; ({ const Value t17918[] = {TX(1166), Value(1.6)}; invoke(t17917, NM(949), SITE(11591), t17918, uint32_t(2)); }); }), ({ const Value t17919 = b_14048; ({ const Value t17920[] = {TX(1166), Value(1.6)}; invoke(t17919, NM(949), SITE(11592), t17920, uint32_t(2)); }); })}; invoke(t17915, NM(285), SITE(11593), t17916, uint32_t(2)); }); })});
(void)({ const Value t17921 = S37_14045; ({ const Value t17922[] = {({ const Value t17923 = b_14048; invoke(t17923, NM(951), SITE(11594), nullptr, uint32_t(0)); })}; invoke(t17921, NM(332), SITE(11595), t17922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17924 = v_14046; ({ const Value t17925[] = {a2_14047}; invoke(t17924, NM(958), SITE(11596), t17925, uint32_t(1)); }); })});
(void)({ const Value t17926 = v_14046; invoke(t17926, NM(959), SITE(11597), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17927 = S37_14045; ({ const Value t17928[] = {Value(1.4)}; invoke(t17927, NM(881), SITE(11598), t17928, uint32_t(1)); }); })});
(void)({ const Value t17929 = v_14046; invoke(t17929, NM(960), SITE(11599), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34853
Value w1201(const Call& c) { (void)c;     Value a2_14111 = c[0]; 
return Value(({ const double t18411 = 1.0; set(a2_14111, NM(692), Value(t18411), SITE(11938)); t18411; }));
}
// function 35415
Value w1255(const Call& c) { (void)c;   const Value S37_14216 = c.fn->held_()[0];  Value a2_14222 = c[0]; Value i_14223 = c[1]; 
return ({ const Value t19467 = a2_14222; ({ const Value t19468[] = {({ Value t19469 = add(get(S37_14216, NM(7), SITE(12703)), Value(3.4)); add(t19469, Value((num(i_14223) * 0.8))); }), get(S37_14216, NM(133), SITE(12704))}; invoke(t19467, NM(945), SITE(12705), t19468, uint32_t(2)); }); });
}
// function 35780
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14322 = c[0]; 
Value g_14323 = ({ const Value t20056[] = {S37_14322}; call(G.truck_1297, undefined, t20056, uint32_t(1)); }); Value a2_14324 = ({ const Value t20057 = S37_14322; ({ const Value t20058[] = {TX(732), (truthy(g_14323) ? TX(9) : ({ const Value t20059 = S37_14322; ({ const Value t20060[] = {TX(12), TX(9)}; invoke(t20059, NM(946), SITE(13074), t20060, uint32_t(2)); }); }))}; invoke(t20057, NM(947), SITE(13075), t20058, uint32_t(2)); }); }); const Value t20062 = listOf((truthy(g_14323) ? ({ const Value t20061[] = {S37_14322, g_14323}; call(G.ends_1298, undefined, t20061, uint32_t(2)); }) : listed({add(get(S37_14322, NM(7), SITE(13076)), Value(6.0))}))); Value b_14325 = element(t20062, 0.0);
(void)(co_await Each{({ const Value t20063 = a2_14324; ({ const Value t20064[] = {Value((num(b_14325) - 0.7)), (truthy(g_14323) ? Value(23.9) : get(G.Z_1305, NM(562), SITE(13077))), made(SHAPE(207), {Value(1.1)})}; invoke(t20063, NM(945), SITE(13078), t20064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20065 = a2_14324; ({ const Value t20066[] = {TX(725), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t20065, NM(949), SITE(13079), t20066, uint32_t(3)); }); })});
(void)({ const double t20067 = 1.0; set(a2_14324, NM(139), Value(t20067), SITE(13080)); t20067; });
(void)({ const Value t20068 = S37_14322; ({ const Value t20069[] = {TX(1259), Value((-27.0)), a2_14324, Value(0.6)}; invoke(t20068, NM(930), SITE(13081), t20069, uint32_t(4)); }); });
Value p_14326 = ({ const Value t20070 = S37_14322; ({ const Value t20071[] = {TX(132), add(get(a2_14324, NM(7), SITE(13082)), Value(0.16)), Value((num(get(a2_14324, NM(133), SITE(13083))) - 0.02)), made(SHAPE(240), {Value(0.8)})}; invoke(t20070, NM(954), SITE(13084), t20071, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20072 = a2_14324; ({ const Value t20073[] = {TX(1260), ({ const Value t20074 = S37_14322; ({ const Value t20075[] = {Value(7.0), Value(14.0)}; invoke(t20074, NM(140), SITE(13085), t20075, uint32_t(2)); }); })}; invoke(t20072, NM(949), SITE(13086), t20073, uint32_t(2)); }); })});
(void)({ const bool t20076 = true; set(p_14326, NM(955), Value(t20076), SITE(13087)); t20076; });
(void)({ const Value t20077 = S37_14322; ({ const Value t20078[] = {TX(1051), add(get(a2_14324, NM(7), SITE(13088)), Value(0.4)), get(a2_14324, NM(133), SITE(13089)), Value(90.0), made(SHAPE(223), {Value(0.3)})}; invoke(t20077, NM(960), SITE(13090), t20078, uint32_t(5)); }); });
if (truthy(({ const Value t20079 = S37_14322; ({ const Value t20080[] = {Value(0.4)}; invoke(t20079, NM(236), SITE(13091), t20080, uint32_t(1)); }); }))) {
(void)({ const Value t20081 = a2_14324; ({ const Value t20082[] = {TX(1261), Value((-22.0))}; invoke(t20081, NM(994), SITE(13092), t20082, uint32_t(2)); }); });
}
if (truthy(({ const Value t20083 = S37_14322; ({ const Value t20084[] = {Value(0.3)}; invoke(t20083, NM(236), SITE(13093), t20084, uint32_t(1)); }); }))) {
(void)({ const Value t20085 = S37_14322; ({ const Value t20086[] = {TX(1262), Value((-20.0)), a2_14324}; invoke(t20085, NM(930), SITE(13094), t20086, uint32_t(3)); }); });
}
(void)({ const Value t20087 = S37_14322; ({ const Value t20088[] = {TX(1263), Value((-28.0)), a2_14324, Value(0.5)}; invoke(t20087, NM(930), SITE(13095), t20088, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20089 = a2_14324; ({ const Value t20090[] = {TX(751), Value(0.8)}; invoke(t20089, NM(949), SITE(13096), t20090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20091 = a2_14324; ({ const Value t20092[] = {TX(807), Value(1.5)}; invoke(t20091, NM(949), SITE(13097), t20092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20093 = a2_14324; ({ const Value t20094[] = {Value((truthy(g_14323) ? 1.0 : 0.0))}; invoke(t20093, NM(951), SITE(13098), t20094, uint32_t(1)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38246
Value w1449(const Call& c) { (void)c;   const Value S37_14820 = c.fn->held_()[0];  Value a2_14827 = c[0]; Value i_14828 = c[1]; 
return listed({a2_14827, ({ Value t23159 = ({ Value t23158 = add(get(S37_14820, NM(7), SITE(15071)), Value(0.4)); add(t23158, ({ const Value t23156 = S37_14820; ({ const Value t23157[] = {Value(0.0), Value(2.4)}; invoke(t23156, NM(140), SITE(15072), t23157, uint32_t(2)); }); })); }); add(t23159, Value((num(i_14828) * 0.1))); })});
}
// put7 43742
Value f1619(double dy_15914, double w_15915, Value col_15916, double a2_15917, Value A3_15903, Value c2_15901, Value tone3_15904, Value l_15907, Value n3_15909) { if (missing(a2_15917)) a2_15917 = 1.0; 
(void)({ const double t26030 = (num(A3_15903) * a2_15917); set(c2_15901, NM(45), Value(t26030), SITE(17182)); t26030; });
(void)({ const Value t26032 = ({ const Value t26031[] = {col_15916}; call(tone3_15904, undefined, t26031, uint32_t(1)); }); set(c2_15901, NM(173), t26032, SITE(17183)); t26032; });
(void)({ const double t26033 = w_15915; set(c2_15901, NM(177), Value(t26033), SITE(17184)); t26033; });
(void)f1618(dy_15914, c2_15901, l_15907, n3_15909);
(void)({ const Value t26034 = c2_15901; invoke(t26034, NM(178), SITE(17185), nullptr, uint32_t(0)); });
return undefined;
}
// function 46221
Value w1631(const Call& c) { (void)c;     Value t_16029 = c[0]; 
return get(t_16029, NM(1055), SITE(17364));
}
// ray 46360
Value f1656(Value P15_16190, double t_16191, double r0_16192, Value w0_16193, Value r12_16194, Value w1_16195) { 
double c2_16196 = std::cos(t_16191); double s2_16197 = std::sin(t_16191);
(void)({ const Value t26560 = P15_16190; ({ Arr* t26561 = array(1); spread(t26561, f1657(Value(r0_16192), w0_16193, c2_16196, s2_16197)); const Value t26561r = invoke(t26560, NM(181), SITE(17512), t26561->a, uint32_t(t26561->n)); keep(t26561); t26561r; }); });
(void)({ const Value t26562 = P15_16190; ({ Arr* t26563 = array(1); spread(t26563, f1657(r12_16194, w1_16195, c2_16196, s2_16197)); const Value t26563r = invoke(t26562, NM(180), SITE(17513), t26563->a, uint32_t(t26563->n)); keep(t26563); t26563r; }); });
return undefined;
}
// limb3 46554
Value f1660(Value s2_16251) { Globals& G = *now_; 
Value P15_16252 = ({ const Value t26617 = ({ const Value t26615 = s2_16251; ({ const Value t26616[] = {TX(220)}; invoke(t26615, NM(20), SITE(17542), t26616, uint32_t(1)); }); }); ({ const Value t26618[] = {G.num3_1477}; invoke(t26617, NM(16), SITE(17543), t26618, uint32_t(1)); }); }); Value n3_16253 = lengthOf(P15_16252, SITE(17544)); Value q2_16254 = Value(array()); Value p_16256 = construct(global(NM(386), SITE(17545)), nullptr, uint32_t(0));
{ double i_16261 = 0.0;
for (; ({ double t26620 = i_16261; (t26620 < (num(n3_16253) - 1.0)); }); (i_16261 = (i_16261 + 1.0))) {
{ double k_16262 = 0.0;
for (; (k_16262 < 8.0); (k_16262 = (k_16262 + 1.0))) {
{
double t_16263 = (k_16262 / 8.0); Value a2_16264 = f1661((i_16261 - 1.0), P15_16252, n3_16253); Value b_16265 = f1661(i_16261, P15_16252, n3_16253); Value c2_16266 = f1661((i_16261 + 1.0), P15_16252, n3_16253); Value d_16267 = f1661((i_16261 + 2.0), P15_16252, n3_16253);
(void)({ const Value t26622 = q2_16254; ({ const Value t26623[] = {({ const Value t26624 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t26625[] = {Value(function(w1662, "", 1, {b_16265, c2_16266, a2_16264, Value(t_16263), d_16267}, 2))}; invoke(t26624, NM(16), SITE(17546), t26625, uint32_t(1)); }); })}; invoke(t26622, NM(2), SITE(17547), t26623, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t26626 = q2_16254; ({ const Value t26627[] = {element(P15_16252, (num(n3_16253) - 1.0))}; invoke(t26626, NM(2), SITE(17548), t26627, uint32_t(1)); }); });
double e_16258 = (num(lengthOf(q2_16254, SITE(17549))) - 1.0); double H6_16259 = (M_PI / 2.0);
(void)({ const Value t26628 = q2_16254; ({ const Value t26629[] = {Value(function(w1664, "", 2, {p_16256, Value(H6_16259), q2_16254}, 2))}; invoke(t26628, NM(21), SITE(17550), t26629, uint32_t(1)); }); });
(void)({ const Value t26630 = p_16256; ({ const Value t26631[] = {element(element(q2_16254, e_16258), 0.0), element(element(q2_16254, e_16258), 1.0), element(element(q2_16254, e_16258), 2.0), Value((f1663(Value(e_16258), q2_16254) + H6_16259)), Value((f1663(Value(e_16258), q2_16254) - H6_16259)), Value(true)}; invoke(t26630, NM(190), SITE(17551), t26631, uint32_t(6)); }); });
{ double i_16276 = e_16258;
for (; (i_16276 >= 0.0); (i_16276 = (i_16276 - 1.0))) {
{
const Value t26633 = listOf(element(q2_16254, i_16276)); Value x_16277 = element(t26633, 0.0); Value y_16278 = element(t26633, 1.0); Value r_16279 = element(t26633, 2.0);
(void)({ const Value t26634 = p_16256; ({ const Value t26635[] = {add(x_16277, Value((num(r_16279) * std::cos((f1663(Value(i_16276), q2_16254) - H6_16259))))), add(y_16278, Value((num(r_16279) * std::sin((f1663(Value(i_16276), q2_16254) - H6_16259)))))}; invoke(t26634, NM(180), SITE(17552), t26635, uint32_t(2)); }); });
}
} }
(void)({ const Value t26636 = p_16256; ({ const Value t26637[] = {element(element(q2_16254, 0.0), 0.0), element(element(q2_16254, 0.0), 1.0), element(element(q2_16254, 0.0), 2.0), Value((f1663(Value(0.0), q2_16254) - H6_16259)), Value((f1663(Value(0.0), q2_16254) + H6_16259)), Value(true)}; invoke(t26636, NM(190), SITE(17553), t26637, uint32_t(6)); }); });
(void)({ const Value t26638 = p_16256; invoke(t26638, NM(179), SITE(17554), nullptr, uint32_t(0)); });
return p_16256;
}
// tiles 48670
static Sleeper g1750(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G7_1553)) {
co_return undefined;
}
Value f3_16772 = ({ const Value t28415 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28416[] = {Value(function(w1751, "", 1, {}, 2))}; invoke(t28415, NM(16), SITE(18962), t28416, uint32_t(1)); }); }); Value g_16773 = ({ const Value t28417 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28418[] = {Value(function(w1752, "", 1, {}, 2))}; invoke(t28417, NM(16), SITE(18963), t28418, uint32_t(1)); }); }); Value a2_16774 = ({ const Value t28419[] = {Value(({ double t28420 = G.N2_1548; (t28420 * G.N2_1548); }))}; construct(global(NM(528), SITE(18964)), t28419, uint32_t(1)); }); Value b_16775 = ({ const Value t28421[] = {Value(({ double t28422 = G.N2_1548; (t28422 * G.N2_1548); }))}; construct(global(NM(528), SITE(18965)), t28421, uint32_t(1)); });
{ double y_16778 = 0.0;
for (; ({ double t28424 = y_16778; (t28424 < G.N2_1548); }); (y_16778 = (y_16778 + 1.0))) {
{
{ double x_16779 = 0.0;
for (; ({ double t28426 = x_16779; (t28426 < G.N2_1548); }); (x_16779 = (x_16779 + 1.0))) {
{
double u_16780 = ({ double t28427 = x_16779; (t28427 / G.N2_1548); }); double v_16781 = ({ double t28428 = y_16778; (t28428 / G.N2_1548); }); double i_16782 = ({ double t28430 = ({ double t28429 = y_16778; (t28429 * G.N2_1548); }); (t28430 + x_16779); });
double s2_16783 = 0.0; double k_16784 = 1.0;
for (Walk t28431(f3_16772); t28431.next();) { Value q2_16785 = t28431.now();
{
(void)(s2_16783 = ({ double t28434 = s2_16783; (t28434 + ({ double t28433 = k_16784; (t28433 * num(({ const Value t28432[] = {Value(u_16780), Value(v_16781)}; call(q2_16785, undefined, t28432, uint32_t(2)); }))); })); }));
(void)(k_16784 = (k_16784 * 0.54));
}
}
(void)({ const double t28435 = (s2_16783 * 1.25); put(a2_16774, Value(i_16782), Value(t28435)); t28435; });
(void)({ const Value t28448 = ({ const Value t28436[] = {Value((1.0 - (({ double t28447 = ({ double t28443 = (0.56 * num(({ const Value t28437 = g_16773; const Value t28438 = element(t28437, Value(0.0)); ({ const Value t28439[] = {Value(u_16780), Value(v_16781)}; call(t28438, t28437, t28439, uint32_t(2)); }); }))); (t28443 + (0.29 * num(({ const Value t28440 = g_16773; const Value t28441 = element(t28440, Value(1.0)); ({ const Value t28442[] = {Value(u_16780), Value(v_16781)}; call(t28441, t28440, t28442, uint32_t(2)); }); })))); }); (t28447 + (0.15 * num(({ const Value t28444 = g_16773; const Value t28445 = element(t28444, Value(2.0)); ({ const Value t28446[] = {Value(u_16780), Value(v_16781)}; call(t28445, t28444, t28446, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_224, undefined, t28436, uint32_t(1)); }); put(b_16775, Value(i_16782), t28448); t28448; });
}
} }
if (({ double t28449 = y_16778; (t28449 == (G.N2_1548 - 1.0)); })) {
{
(void)(G.F3_1552 = a2_16774);
(void)(G.G7_1553 = b_16775);
}
}
(void)(co_await Rest{Value(G.N2_1548)});
}
} }
co_return undefined;
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 54683
Value w1883(const Call& c) { (void)c;   const Value c2_18151 = c.fn->held_()[0];  Value p_18264 = c[0]; Value x_18265 = c[1]; Value y_18266 = c[2]; Value k_18267 = c[3]; 
if (equal(get(p_18264, NM(158), SITE(20307)), TX(93))) {
(void)f1882(p_18264, x_18265, y_18266, k_18267, 0.0, c2_18151);
}
return undefined;
}
// to 58427
Value f2099(double u_20183, double v2_20184, Value X_20177, double l_20179, Value x02_20171, Box* SP_19484, double N8_20170, Box* c2_19382, Box* Y_19542, Box* i_20174) { Globals& G = *now_; 
Value x_20185 = add(X_20177, Value((l_20179 * u_20183))); Value j2_20186 = ({ const Value t35510[] = {Value(({ double t35511 = (num(x_20185) - num(x02_20171)); (t35511 / num(SP_19484->v)); })), Value(0.0), Value((N8_20170 - 1.001))}; call(G.clamp4_224, undefined, t35510, uint32_t(3)); }); double a2_20187 = std::floor(num(j2_20186));
(void)({ const Value t35512 = c2_19382->v; ({ const Value t35513[] = {x_20185, Value(({ Value t35515 = add(element(Y_19542->v, i_20174->v), Value((l_20179 * v2_20184))); Jmax(num(t35515), num(add(({ const Value t35514[] = {element(Y_19542->v, a2_20187), element(Y_19542->v, (a2_20187 + 1.0)), Value((num(j2_20186) - a2_20187))}; call(G.mix3_225, undefined, t35514, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35512, NM(180), SITE(22934), t35513, uint32_t(2)); }); });
return undefined;
}
// step4 58989
double f2148(double i_20550, Value l_20531) { 
return Jmin(5.0, std::ceil(((num(element(l_20531, (i_20550 + 3.0))) - 28.0) / 4.4)));
}
// function 59212
Value w2175(const Call& c) { Globals& G = *now_; (void)c;   const double m3_20667 = num(c.fn->held_()[0]); const Value lit7_20677 = c.fn->held_()[1]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_20668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_20669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_20670 = c.fn->held_()[6]; Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_20671 = num(c.fn->held_()[8]); const Value i_20666 = c.fn->held_()[9];  const Value t37285 = listOf(c[0]); Value a2_20708 = element(t37285, 0.0); Value b_20709 = element(t37285, 1.0); Value j_20710 = c[1]; 
Value q2_20711 = ({ const Value t37286[] = {Value((m3_20667 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_224, undefined, t37286, uint32_t(3)); });
(void)({ Value t37288 = c2_19382->v; ({ const Value t37287 = f2171(Value(0.9), j_20710, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37288, NM(25), t37287, SITE(23943)); t37287; }); });
(void)({ const Value t37289 = c2_19382->v; ({ const Value t37290[] = {({ Value t37291 = X_20668->v; add(t37291, Value((num(a2_20708) * m3_20667))); }), Value(({ Value t37292 = y_20669->v; (num(t37292) - (num(b_20709) * m3_20667)); })), q2_20711, q2_20711}; invoke(t37289, NM(44), SITE(23944), t37290, uint32_t(4)); }); });
return undefined;
}
// field4 59718
Value f2195(Value X2_20899, Value z_20872, Value world_19384, Box* land2_19400) { 
return (less(z_20872, Value(52.0), 0) ? ({ const Value t37694 = world_19384; ({ const Value t37695[] = {X2_20899}; invoke(t37694, NM(40), SITE(24169), t37695, uint32_t(1)); }); }) : ({ const Value t37696 = land2_19400->v; ({ const Value t37697[] = {X2_20899, z_20872}; invoke(t37696, NM(53), SITE(24170), t37697, uint32_t(2)); }); }));
}
Value w2195(const Call& c) { (void)c; const Value z_20872 = c.fn->held_()[0]; const Value world_19384 = c.fn->held_()[1]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2195(c[0], z_20872, world_19384, land2_19400)); }
// function 60422
Value w2245(const Call& c) { (void)c;   Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19384 = c.fn->held_()[4]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21225 = c[0]; 
return f2247(t_21225, X02_19517, X12_19518, PX_19418, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
// shines 60966
Value f2288(Value q2_21540, Value T_2_21525, Box* L3_19439, Value z_21508, Box* airy2_19480, Value st4_19385, Box* here3_19410, double kin4_21512, Box* tone3_19482, Value o_21507, Box* ground5_19475) { Globals& G = *now_; 
Value b_21541 = f2284(q2_21540, L3_19439, z_21508, airy2_19480, st4_19385, here3_19410); Value l_21542 = listed({made(SHAPE(430), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39307[] = {({ const Value t39308[] = {b_21541, f2284(f2283(TX(288), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410), Value(0.55)}; call(G.mixc2_1814, undefined, t39308, uint32_t(3)); })}; call(G.css2_1813, undefined, t39307, uint32_t(1)); })})});
if (truthy(T_2_21525)) {
(void)({ const Value t39309 = l_21542; ({ const Value t39310[] = {made(SHAPE(431), {get(T_2_21525, NM(7), SITE(25177)), get(T_2_21525, NM(8), SITE(25178)), get(T_2_21525, NM(158), SITE(25179)), ({ const Value t39311[] = {({ const Value t39312[] = {b_21541, ({ const Value t39313[] = {get(T_2_21525, NM(154), SITE(25180))}; call(G.hex3_1812, undefined, t39313, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1814, undefined, t39312, uint32_t(3)); })}; call(G.css2_1813, undefined, t39311, uint32_t(1)); })})}; invoke(t39309, NM(2), SITE(25181), t39310, uint32_t(1)); }); });
}
return l_21542;
}
// curb2 61099
Value f2299(Value rested_19587, Box* X02_19517, Box* X12_19518, Box* near13_19526, Box* f3_19403, Box* dz_19395, Box* smear_19483, Box* PX_19418, Box* PY_19419, Value world_19384, Box* L3_19439, Box* line8_19478, Box* c2_19382, Value box10_19383, Box* glare_19456, Box* land2_19400, Box* white2_19433, Box* here3_19410, Box* bare6_19430, Box* autumn2_19429, Box* sunEl_19422, Box* doy_19428, Box* rests_19386, Box* airy2_19480, Box* tone3_19482, Box* SOFT9_19442, Box* herd_19597, Box* time_19397, Box* dust2_19598, Box* veh_19639, Box* turn5_19399, Box* blinkOn_19599, Box* folk3_19593, Box* looks_19592, Box* RG_19396, Box* v_19392, Box* s2_19405, Box* frost_19472, Box* LEAFS2_19467, Box* stroll2_19594, Box* carX_19413, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* right_19417, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* pale2_19477, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* ride6_19637, Box* lives_19589, Box* animal_19595, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489, Box* WX_19440, Box* note2_19487, Box* gone__19398, Box* snowy7_19471, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { Globals& G = *now_; 
for (Walk t39419(({ double t39420 = (num(X02_19517->v) - 20.0); f2183(Value(t39420), add(X12_19518->v, Value(20.0)), Value(1.0), land2_19400, L3_19439, white2_19433, here3_19410, bare6_19430, autumn2_19429, sunEl_19422, doy_19428); })); t39419.next();) { Value q2_21585 = t39419.now();
if (truthy(({ const bool t39422 = ({ Value t39421 = get(q2_21585, NM(879), SITE(25227)); equal(t39421, get(G.BAY_1130, NM(1489), SITE(25228))); }); !t39422 ? Value(t39422) : f2418(get(q2_21585, NM(77), SITE(25229)), near13_19526); }))) {
(void)f2189(({ Obj* t39423 = object(2); copyInto(t39423, q2_21585); t39423->put(NM(133), Value(({ Value t39424 = f2363(get(q2_21585, NM(77), SITE(25230)), world_19384); (num(t39424) - num(get(G.BAY_1130, NM(1489), SITE(25231)))); }))); Value{t39423}; }), rests_19386, f3_19403, dz_19395, PX_19418, PY_19419, world_19384, land2_19400, line8_19478, airy2_19480, tone3_19482, L3_19439, c2_19382, SOFT9_19442, herd_19597, time_19397, here3_19410, dust2_19598, veh_19639, turn5_19399, white2_19433, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, st4_19385, carX_19413, yh_19415, H0_19412, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, lives_19589, animal_19595, headlamp_19641, near13_19526, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
}
for (Walk t39425(near13_19526->v); t39425.next();) { Value t_21586 = t39425.now();
if ((equal(get(t_21586, NM(56), SITE(25232)), TX(56)) && !truthy(get(t_21586, NM(119), SITE(25233))))) {
{ Box* X_21587 = box(Value((std::ceil((({ Value t39428 = ({ const Value t39427[] = {t_21586, near13_19526->v, Value(20.0)}; call(G.begins_340, undefined, t39427, uint32_t(3)); }); Jmax(num(t39428), (num(X02_19517->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39426 = false;; t39426 = true) { if (t39426) { X_21587 = box(X_21587->v); (void)(X_21587->v = add(X_21587->v, Value(70.0)));
 } if (!({ Value t39430 = X_21587->v; less(t39430, Value(({ double t39429 = (num(get(t_21586, NM(75), SITE(25234))) - 20.0); Jmin(t39429, num(add(X12_19518->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39431 = near13_19526->v; ({ const Value t39432[] = {Value(function(w2300, "", 1, {Value(reinterpret_cast<uint64_t>(X_21587), 0)}, 2))}; invoke(t39431, NM(55), SITE(25235), t39432, uint32_t(1)); }); }))) {
continue;
}
double z_21588 = (num(f2363(X_21587->v, world_19384)) - 1.3); double m3_21589 = (num(f3_19403->v) / num(add(Value(z_21588), dz_19395->v))); double soft9_21590 = ((num(smear_19483->v) * m3_21589) * 0.35); double q2_21591 = (1.0 / (1.0 + (soft9_21590 / 14.0))); Value x_21592 = f2318(X_21587->v, Value(z_21588), carX_19413, s2_19405, f3_19403, dz_19395); double y_21593 = f2319(({ const Value t39433 = world_19384; ({ const Value t39434[] = {X_21587->v}; invoke(t39433, NM(40), SITE(25236), t39434, uint32_t(1)); }); }), Value(z_21588), yh_19415, H0_19412, f3_19403, dz_19395); double top3_21594 = (y_21593 - (8.0 * m3_21589)); Value on13_21595 = ({ const Value t39435[] = {L3_19439->v, ({ const Value t39436[] = {get(world_19384, NM(131), SITE(25237)), Value(1400.0), Value(Jround((num(X_21587->v) / 35.0)))}; call(G.hash_228, undefined, t39436, uint32_t(3)); })}; call(G.street_1852, undefined, t39435, uint32_t(2)); });
(void)({ Value t39440 = c2_19382->v; ({ const Value t39439 = ({ const Value t39437[] = {({ const Value t39438[] = {line8_19478->v, G.WHITE9_1889, Value(0.1)}; call(G.mixc2_1814, undefined, t39438, uint32_t(3)); }), Value((0.85 * q2_21591))}; call(G.css2_1813, undefined, t39437, uint32_t(2)); }); set(t39440, NM(173), t39439, SITE(25238)); t39439; }); });
(void)({ const double t39441 = (Jmax(1.5, (0.13 * m3_21589)) + (soft9_21590 * 0.3)); set(c2_19382->v, NM(177), Value(t39441), SITE(25239)); t39441; });
(void)({ const Value t39442 = c2_19382->v; invoke(t39442, NM(174), SITE(25240), nullptr, uint32_t(0)); });
(void)({ const Value t39443 = c2_19382->v; ({ const Value t39444[] = {x_21592, Value(y_21593)}; invoke(t39443, NM(181), SITE(25241), t39444, uint32_t(2)); }); });
(void)({ const Value t39445 = c2_19382->v; ({ const Value t39446[] = {x_21592, Value((top3_21594 + 1.0))}; invoke(t39445, NM(180), SITE(25242), t39446, uint32_t(2)); }); });
(void)({ const Value t39447 = c2_19382->v; invoke(t39447, NM(178), SITE(25243), nullptr, uint32_t(0)); });
if ((top3_21594 < (num(get(box10_19383, NM(8), SITE(25244))) - 4.0))) {
continue;
}
(void)({ Value t39453 = c2_19382->v; ({ const Value t39452 = ({ const Value t39448[] = {({ const Value t39449[] = {line8_19478->v, ({ const Value t39450[] = {G.WARM10_1888, G.WHITE9_1889, Value(0.35)}; call(G.mixc2_1814, undefined, t39450, uint32_t(3)); }), on13_21595}; call(G.mixc2_1814, undefined, t39449, uint32_t(3)); }), ({ const Value t39451[] = {Value(q2_21591), Value((0.45 + (0.55 * q2_21591))), on13_21595}; call(G.mix3_225, undefined, t39451, uint32_t(3)); })}; call(G.css2_1813, undefined, t39448, uint32_t(2)); }); set(t39453, NM(25), t39452, SITE(25245)); t39452; }); });
(void)({ const Value t39454 = c2_19382->v; ({ const Value t39455[] = {Value(((num(x_21592) - (0.7 * m3_21589)) - (soft9_21590 / 2.0))), Value(top3_21594), Value(((1.4 * m3_21589) + soft9_21590)), Value(2.8)}; invoke(t39454, NM(44), SITE(25246), t39455, uint32_t(4)); }); });
if (less(on13_21595, Value(0.01), 1)) {
(void)({ Value t39457 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t39458 = G.WARM10_1888; f2026(t39457, x_21592, top3_21594, (7.0 * m3_21589), t39458, (({ double t39456 = (0.6 * num(on13_21595)); (t39456 * (0.12 + (0.88 * num(glare_19456->v)))); }) * q2_21591)); });
}
}
} }
}
}
return undefined;
}
// function 57990
Value w2400(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22038 = c.fn->held_()[0]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19384 = c.fn->held_()[3];  Value X_22126 = c[0]; 
return (less(z_22038, Value(80.0), 1) ? ({ const Value t40307 = land2_19400->v; ({ const Value t40308[] = {X_22126, ({ Value t40309 = G.Z3_1882; element(t40309, add(n3_22037->v, Value(1.0))); })}; invoke(t40307, NM(53), SITE(25736), t40308, uint32_t(2)); }); }) : ({ const Value t40310[] = {({ const Value t40311 = land2_19400->v; ({ const Value t40312[] = {X_22126, Value(53.0)}; invoke(t40311, NM(53), SITE(25737), t40312, uint32_t(2)); }); }), ({ const Value t40313 = world_19384; ({ const Value t40314[] = {X_22126}; invoke(t40313, NM(40), SITE(25738), t40314, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_225, undefined, t40310, uint32_t(3)); }));
}
// e 62714
Value f2465(double d_22480, Value zs_22471, Value K_22463, Value R4_22469) { 
return ({ const Value t40974 = zs_22471; ({ const Value t40975[] = {Value(function(w2466, "", 1, {K_22463, R4_22469, Value(d_22480)}, 2))}; invoke(t40974, NM(16), SITE(26260), t40975, uint32_t(1)); }); });
}
// porch 66116
Value f2551(double h4_23027, Value col_23028, Value P15_23000, double W9_23006, Value trim_23009, Value mat5_23002, Value L3_23004, Value K_22999, Value c2_23005) { Globals& G = *now_; 
(void)({ const Value t42149 = P15_23000; ({ const Value t42150[] = {listed({listed({Value((-0.4)), Value(h4_23027)}), listed({Value((-0.1)), Value((h4_23027 + 0.75))}), listed({Value((W9_23006 + 0.1)), Value((h4_23027 + 0.75))}), listed({Value((W9_23006 + 0.4)), Value(h4_23027)})}), col_23028}; invoke(t42149, NM(260), SITE(26984), t42150, uint32_t(2)); }); });
Value l_23029 = Value(array());
{ double e_23030 = 0.0;
for (; (e_23030 <= 3.0); (e_23030 = (e_23030 + 1.0))) {
(void)({ const Value t42152 = l_23029; ({ const Value t42153[] = {listed({listed({Value((0.15 + ((e_23030 * (W9_23006 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23030 * (W9_23006 - 0.3)) / 3.0))), Value(h4_23027)})})}; invoke(t42152, NM(2), SITE(26985), t42153, uint32_t(1)); }); });
} }
(void)({ const Value t42154 = P15_23000; ({ const Value t42155[] = {l_23029, trim_23009, Value(Jmax(1.3, (0.16 * num(get(P15_23000, NM(250), SITE(26986))))))}; invoke(t42154, NM(261), SITE(26987), t42155, uint32_t(3)); }); });
(void)({ const Value t42156 = P15_23000; ({ const Value t42157[] = {Value((-0.3)), Value(0.0), Value((W9_23006 + 0.6)), Value(0.26), ({ const Value t42158[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23002, undefined, t42158, uint32_t(1)); })}; invoke(t42156, NM(107), SITE(26988), t42157, uint32_t(5)); }); });
if (less(get(L3_23004, NM(218), SITE(26989)), Value(0.01), 1)) {
{
(void)({ const Value t42161 = ({ const Value t42159 = K_22999; ({ const Value t42160[] = {G.WARM11_2073, Value((0.1 * num(get(L3_23004, NM(218), SITE(26990)))))}; invoke(t42159, NM(248), SITE(26991), t42160, uint32_t(2)); }); }); set(c2_23005, NM(25), t42161, SITE(26992)); t42161; });
(void)({ const Value t42162 = c2_23005; ({ const Value t42163[] = {({ const Value t42164 = P15_23000; ({ const Value t42165[] = {Value(0.0)}; invoke(t42164, NM(108), SITE(26993), t42165, uint32_t(1)); }); }), ({ const Value t42166 = P15_23000; ({ const Value t42167[] = {Value(h4_23027)}; invoke(t42166, NM(256), SITE(26994), t42167, uint32_t(1)); }); }), Value((W9_23006 * num(get(P15_23000, NM(250), SITE(26995))))), Value((h4_23027 * num(get(P15_23000, NM(250), SITE(26996)))))}; invoke(t42162, NM(44), SITE(26997), t42163, uint32_t(4)); }); });
}
}
return undefined;
}
// function 67196
Value w2642(const Call& c) { (void)c;   const double X_23626 = num(c.fn->held_()[0]); const double G17_23620 = num(c.fn->held_()[1]);  Value q2_23630 = c[0]; 
return Value((((equal(get(q2_23630, NM(56), SITE(27681)), TX(194)) && less(get(q2_23630, NM(133), SITE(27682)), Value(210.0), 0)) && ((X_23626 + G17_23620) > (num(get(q2_23630, NM(77), SITE(27683))) - 46.0))) && less(Value(X_23626), add(get(q2_23630, NM(77), SITE(27684)), Value(60.0)), 0)));
}
// piece2 67798
Value f2645(double a3_23658, double b_23659, Value K_23632, Value D10_23653, double sh3_23654, Value z_23634, double m3_23649, Value sd_23648, Value i0_23635, Value dx_23638, Value on13_23650, Value css12_23643, Value c2_23642, Value x02_23637, Value SP_23639, Value Y_23640, double st4_23651, Value tone3_23647, Value L3_23645, Value mixc17_23644, Value n3_23633) { Globals& G = *now_; 
double X02_23661 = (num(add(i0_23635, Value(a3_23658))) * num(dx_23638)); double X12_23662 = (num(add(i0_23635, Value(b_23659))) * num(dx_23638)); Value w0_23663 = ({ const Value t43329[] = {Value(X02_23661)}; call(on13_23650, undefined, t43329, uint32_t(1)); }); Value w1_23664 = ({ const Value t43330[] = {Value(X12_23662)}; call(on13_23650, undefined, t43330, uint32_t(1)); }); bool whole3_23665 = (less(w0_23663, Value(0.98), 1) && less(w1_23664, Value(0.98), 1));
double hi_23667 = 1000000000.0;
{ double i_23678 = a3_23658;
for (; (i_23678 <= b_23659); (i_23678 = (i_23678 + 1.0))) {
(void)(hi_23667 = ({ double t43332 = hi_23667; Jmin(t43332, num(element(Y_23640, i_23678))); }));
} }
(void)({ const Value t43333 = c2_23642; invoke(t43333, NM(31), SITE(27700), nullptr, uint32_t(0)); });
(void)({ const Value t43334 = c2_23642; invoke(t43334, NM(174), SITE(27701), nullptr, uint32_t(0)); });
(void)({ const Value t43335 = c2_23642; ({ const Value t43336[] = {add(x02_23637, Value((a3_23658 * num(SP_23639)))), element(Y_23640, a3_23658)}; invoke(t43335, NM(181), SITE(27702), t43336, uint32_t(2)); }); });
{ double i_23679 = (a3_23658 + 1.0);
for (; (i_23679 <= b_23659); (i_23679 = (i_23679 + 1.0))) {
(void)({ const Value t43338 = c2_23642; ({ const Value t43339[] = {add(x02_23637, Value((i_23679 * num(SP_23639)))), element(Y_23640, i_23679)}; invoke(t43338, NM(180), SITE(27703), t43339, uint32_t(2)); }); });
} }
(void)({ const Value t43340 = c2_23642; ({ const Value t43341[] = {add(x02_23637, Value((b_23659 * num(SP_23639)))), add(get(K_23632, NM(309), SITE(27704)), Value(4.0))}; invoke(t43340, NM(180), SITE(27705), t43341, uint32_t(2)); }); });
(void)({ const Value t43342 = c2_23642; ({ const Value t43343[] = {add(x02_23637, Value((a3_23658 * num(SP_23639)))), add(get(K_23632, NM(309), SITE(27706)), Value(4.0))}; invoke(t43342, NM(180), SITE(27707), t43343, uint32_t(2)); }); });
(void)({ const Value t43344 = c2_23642; invoke(t43344, NM(179), SITE(27708), nullptr, uint32_t(0)); });
(void)({ const Value t43345 = c2_23642; invoke(t43345, NM(305), SITE(27709), nullptr, uint32_t(0)); });
{ double e_23680 = 0.0;
for (; ({ double t43347 = e_23680; less(Value(t43347), lengthOf(G.LAYERS2_2204, SITE(27710)), 0); }); (e_23680 = (e_23680 + 1.0))) {
{
const Value t43349 = listOf(({ Value t43348 = G.LAYERS2_2204; element(t43348, e_23680); })); Value h4_23681 = element(t43349, 0.0); Value q2_23682 = element(t43349, 1.0); Value h1_23683 = ({ const Value t43354 = ({ Value t43351; t43351 = ({ const Value t43353 = ({ Value t43352 = G.LAYERS2_2204; element(t43352, (e_23680 + 1.0)); }); if (t43353.none()) goto L43350; element(t43353, 0.0); }); L43350: t43351; }); !t43354.none() ? t43354 : Value(0.0); }); Value y02_23684 = ({ const Value t43355 = K_23632; ({ const Value t43356[] = {add(h4_23681, D10_23653), z_23634}; invoke(t43355, NM(312), SITE(27711), t43356, uint32_t(2)); }); }); Value y12_23685 = ({ const Value t43357 = K_23632; ({ const Value t43358[] = {add(h1_23683, D10_23653), z_23634}; invoke(t43357, NM(312), SITE(27712), t43358, uint32_t(2)); }); });
if (((less(y12_23685, Value((hi_23667 - 6.0)), 0) && ({ double t43359 = e_23680; (t43359 < (num(lengthOf(G.LAYERS2_2204, SITE(27713))) - 1.0)); })) || less(y02_23684, add(get(K_23632, NM(309), SITE(27714)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t43360 = c2_23642; invoke(t43360, NM(174), SITE(27715), nullptr, uint32_t(0)); });
{ double i_23686 = a3_23658;
for (; (i_23686 <= (b_23659 + st4_23651)); (void)(i_23686 = (i_23686 + st4_23651))) {
{
double p_23687 = Jmin(i_23686, b_23659);
(void)({ const Value t43362 = c2_23642; ({ const Value t43363[] = {add(x02_23637, Value((p_23687 * num(SP_23639)))), (truthy(e_23680) ? f2646(p_23687, h4_23681, K_23632, D10_23653, sh3_23654, z_23634, m3_23649, sd_23648, i0_23635, dx_23638) : Value((hi_23667 - 4.0)))}; invoke(t43362, NM(180), SITE(27716), t43363, uint32_t(2)); }); });
}
} }
(void)({ const Value t43364 = c2_23642; ({ const Value t43365[] = {add(x02_23637, Value((b_23659 * num(SP_23639)))), add(get(K_23632, NM(309), SITE(27717)), Value(6.0))}; invoke(t43364, NM(180), SITE(27718), t43365, uint32_t(2)); }); });
(void)({ const Value t43366 = c2_23642; ({ const Value t43367[] = {add(x02_23637, Value((a3_23658 * num(SP_23639)))), add(get(K_23632, NM(309), SITE(27719)), Value(6.0))}; invoke(t43366, NM(180), SITE(27720), t43367, uint32_t(2)); }); });
(void)({ const Value t43368 = c2_23642; invoke(t43368, NM(179), SITE(27721), nullptr, uint32_t(0)); });
(void)({ const Value t43375 = f2647(({ const Value t43369[] = {z_23634, ({ const Value t43370 = K_23632; ({ const Value t43371[] = {({ const Value t43372 = L3_23645; ({ const Value t43373[] = {q2_23682}; invoke(t43372, NM(282), SITE(27722), t43373, uint32_t(1)); }); }), Value((truthy(element(({ Value t43374 = G.LAYERS2_2204; element(t43374, e_23680); }), 2.0)) ? 0.22 : 0.85))}; invoke(t43370, NM(296), SITE(27723), t43371, uint32_t(2)); }); })}; call(tone3_23647, undefined, t43369, uint32_t(2)); }), MISSING, whole3_23665, css12_23643, c2_23642, x02_23637, a3_23658, SP_23639, b_23659, on13_23650, X02_23661, X12_23662); set(c2_23642, NM(25), t43375, SITE(27724)); t43375; });
(void)({ const Value t43376[] = {Value(function(w2648, "", 0, {c2_23642}, 2))}; call(G.row_465, undefined, t43376, uint32_t(1)); });
if (truthy(({ const bool t43378 = ((num(y12_23685) - num(y02_23684)) > 7.0); !t43378 ? Value(t43378) : element(({ Value t43377 = G.LAYERS2_2204; element(t43377, e_23680); }), 2.0); }))) {
{
(void)({ const Value t43379 = c2_23642; invoke(t43379, NM(174), SITE(27725), nullptr, uint32_t(0)); });
for (Walk t43380(listed({Value(0.36), Value(0.7)})); t43380.next();) { Value v_23688 = t43380.now();
{
bool pen7_23689 = false;
{ double i_23690 = a3_23658;
for (; (i_23690 <= (b_23659 + st4_23651)); (void)(i_23690 = (i_23690 + st4_23651))) {
{
double p_23691 = Jmin(i_23690, b_23659);
if (less(({ const Value t43382[] = {sd_23648, Value(({ double t43383 = (1720.0 + e_23680); (t43383 + (num(v_23688) * 10.0)); })), Value(({ double t43384 = (num(add(i0_23635, Value(p_23691))) * num(dx_23638)); (t43384 / (num(z_23634) * 0.06)); }))}; call(G.noise_229, undefined, t43382, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_23689 = false);
continue;
}
}
Value x_23692 = add(x02_23637, Value((p_23691 * num(SP_23639)))); Value y_23693 = ({ const Value t43385[] = {f2646(p_23691, h4_23681, K_23632, D10_23653, sh3_23654, z_23634, m3_23649, sd_23648, i0_23635, dx_23638), y12_23685, v_23688}; call(G.mix3_225, undefined, t43385, uint32_t(3)); });
if (pen7_23689) { (void)({ const Value t43386 = c2_23642; ({ const Value t43387[] = {x_23692, y_23693}; invoke(t43386, NM(180), SITE(27726), t43387, uint32_t(2)); }); });
 } else { (void)({ const Value t43388 = c2_23642; ({ const Value t43389[] = {x_23692, y_23693}; invoke(t43388, NM(181), SITE(27727), t43389, uint32_t(2)); }); });
 }
(void)(pen7_23689 = true);
}
} }
}
}
(void)({ const Value t43397 = ({ Value t43396 = ({ const Value t43390[] = {({ const Value t43391[] = {z_23634, ({ const Value t43392 = L3_23645; ({ const Value t43393[] = {q2_23682}; invoke(t43392, NM(282), SITE(27728), t43393, uint32_t(1)); }); })}; call(tone3_23647, undefined, t43391, uint32_t(2)); }), G.BLACK2_423, Value(0.34)}; call(mixc17_23644, undefined, t43390, uint32_t(3)); }); f2647(t43396, (0.34 * (1.0 - num(({ const Value t43394 = K_23632; ({ const Value t43395[] = {z_23634}; invoke(t43394, NM(307), SITE(27729), t43395, uint32_t(1)); }); })))), whole3_23665, css12_23643, c2_23642, x02_23637, a3_23658, SP_23639, b_23659, on13_23650, X02_23661, X12_23662); }); set(c2_23642, NM(173), t43397, SITE(27730)); t43397; });
(void)({ const double t43398 = 0.8; set(c2_23642, NM(177), Value(t43398), SITE(27731)); t43398; });
(void)({ const Value t43399 = c2_23642; invoke(t43399, NM(178), SITE(27732), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_23668 = ({ const Value t43401 = ({ const Value t43400[] = {K_23632}; call(G.sunSide_2105, undefined, t43400, uint32_t(1)); }); truthy(t43401) ? t43401 : Value(1.0); }); double day17_23669 = (0.25 + (0.75 * num(get(L3_23645, NM(278), SITE(27733))))); double hard_23670 = ({ double t43404 = (1.0 - (0.6 * num(({ const Value t43402 = K_23632; ({ const Value t43403[] = {z_23634}; invoke(t43402, NM(307), SITE(27734), t43403, uint32_t(1)); }); })))); (t43404 * (0.35 + (0.65 * num(get(L3_23645, NM(297), SITE(27735)))))); }); Value bound2_23671 = ({ const Value t43405 = G.LAYERS2_2204; ({ const Value t43406[] = {Value(function(w2649, "", 2, {}, 2))}; invoke(t43405, NM(16), SITE(27736), t43406, uint32_t(1)); }); });
(void)({ bound2_23671; undefined; });
for (Walk t43407(listed({listed({Value(((num(z_23634) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_423}), listed({Value(((num(z_23634) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_423}), listed({Value(((num(z_23634) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t43407.next();) { const Value t43408 = listOf(t43407.now()); Value w_23696 = element(t43408, 0.0); Value k_23697 = element(t43408, 1.0); Value al_23698 = element(t43408, 2.0); Value col_23699 = element(t43408, 3.0);
{
if (((num(w_23696) * m3_23649) < 3.0)) {
continue;
}

(void)({ const Value t43409 = c2_23642; invoke(t43409, NM(174), SITE(27737), nullptr, uint32_t(0)); });
double p0_23701 = (-1.0);

{ double i_23705 = a3_23658;
for (; (i_23705 <= (b_23659 + 1.0)); (i_23705 = (i_23705 + 1.0))) {
{
bool q2_23706 = ((i_23705 <= b_23659) && (f2651(i_23705, i0_23635, dx_23638, w_23696, sun_23668, k_23697, sd_23648, n3_23633) > 0.16));
if ((q2_23706 && (p0_23701 < 0.0))) {
(void)(p0_23701 = i_23705);
}
if ((q2_23706 || (p0_23701 < 0.0))) {
continue;
}
Value xa_23707 = add(x02_23637, Value((p0_23701 * num(SP_23639)))); Value xb_23708 = add(x02_23637, Value(((i_23705 - 1.0) * num(SP_23639)))); Value r_23709 = ({ const Value t43411[] = {sd_23648, Value(1738.0), add(i0_23635, Value(p0_23701))}; call(G.hash_228, undefined, t43411, uint32_t(3)); }); Value r22_23710 = ({ const Value t43412[] = {sd_23648, Value(1739.0), add(i0_23635, Value(p0_23701))}; call(G.hash_228, undefined, t43412, uint32_t(3)); }); double len2_23711 = ({ double t43413 = (((num(z_23634) * 0.05) + 26.0) * m3_23649); (t43413 * (0.5 + ((1.3 * num(r_23709)) * num(r_23709)))); }); double W9_23712 = (num(xb_23708) - num(xa_23707)); double up6_23713 = (len2_23711 * (less(w_23696, Value(((num(z_23634) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_23710))));
if ((W9_23712 > 1.0)) {
{
(void)({ const Value t43414 = c2_23642; ({ const Value t43415[] = {xa_23707, Value(((num(element(Y_23640, p0_23701)) - 1.0) + up6_23713))}; invoke(t43414, NM(181), SITE(27738), t43415, uint32_t(2)); }); });
(void)({ const Value t43416 = c2_23642; ({ const Value t43417[] = {xb_23708, Value(((num(element(Y_23640, (i_23705 - 1.0))) - 1.0) + up6_23713))}; invoke(t43416, NM(180), SITE(27739), t43417, uint32_t(2)); }); });
(void)({ const Value t43418 = c2_23642; ({ const Value t43419[] = {add(xb_23708, Value(((W9_23712 * 0.22) * num(sun_23668)))), add(add(element(Y_23640, (i_23705 - 1.0)), Value(up6_23713)), Value((len2_23711 * 0.42)))}; invoke(t43418, NM(180), SITE(27740), t43419, uint32_t(2)); }); });
(void)({ const Value t43420 = c2_23642; ({ const Value t43421[] = {Value((num(xb_23708) - (W9_23712 * 0.1))), ({ Value t43422 = add(element(Y_23640, (i_23705 - 1.0)), Value(up6_23713)); add(t43422, Value((len2_23711 * (0.7 + (0.3 * num(r22_23710)))))); })}; invoke(t43420, NM(180), SITE(27741), t43421, uint32_t(2)); }); });
(void)({ const Value t43423 = c2_23642; ({ const Value t43424[] = {Value(({ double t43425 = (num(add(xa_23707, xb_23708)) / 2.0); (t43425 + ((W9_23712 * 0.3) * (num(r22_23710) - 0.5))); })), add(add(element(Y_23640, p0_23701), Value(up6_23713)), Value((len2_23711 * 1.12)))}; invoke(t43423, NM(180), SITE(27742), t43424, uint32_t(2)); }); });
(void)({ const Value t43426 = c2_23642; ({ const Value t43427[] = {add(xa_23707, Value((W9_23712 * 0.06))), ({ Value t43428 = add(element(Y_23640, p0_23701), Value(up6_23713)); add(t43428, Value((len2_23711 * (0.6 + (0.3 * num(r_23709)))))); })}; invoke(t43426, NM(180), SITE(27743), t43427, uint32_t(2)); }); });
(void)({ const Value t43429 = c2_23642; invoke(t43429, NM(179), SITE(27744), nullptr, uint32_t(0)); });
}
}
(void)(p0_23701 = (-1.0));
}
} }
(void)({ const Value t43431 = f2647(col_23699, ({ double t43430 = (num(al_23698) * day17_23669); (t43430 * (truthy(k_23697) ? (hard_23670 * num(get(L3_23645, NM(278), SITE(27745)))) : (0.4 + (0.6 * hard_23670)))); }), whole3_23665, css12_23643, c2_23642, x02_23637, a3_23658, SP_23639, b_23659, on13_23650, X02_23661, X12_23662); set(c2_23642, NM(25), t43431, SITE(27746)); t43431; });
(void)({ const Value t43432 = c2_23642; invoke(t43432, NM(176), SITE(27747), nullptr, uint32_t(0)); });
}
}
if (less(z_23634, Value(5000.0), 0)) {
{
(void)({ const Value t43433 = c2_23642; invoke(t43433, NM(174), SITE(27748), nullptr, uint32_t(0)); });
double G17_23714 = ((num(z_23634) * 0.012) + 3.0);
{ double j_23715 = std::floor((X02_23661 / G17_23714));
for (; (j_23715 < (X12_23662 / G17_23714)); (j_23715 = (j_23715 + 1.0))) {
{
Value r_23716 = ({ const Value t43435[] = {sd_23648, add(Value(1741.0), n3_23633), Value(j_23715)}; call(G.hash_228, undefined, t43435, uint32_t(3)); });
if (less(r_23716, Value(0.7), 1)) {
continue;
}
double X_23717 = (num(add(Value(j_23715), r_23716)) * G17_23714); double i_23718 = Jround(((X_23717 / num(dx_23638)) - num(i0_23635))); Value e_23719 = ({ Value t43437 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t43437, double(i32((num(({ const Value t43436[] = {sd_23648, add(Value(1742.0), n3_23633), Value(j_23715)}; call(G.hash_228, undefined, t43436, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_23718 <= a3_23658) || (i_23718 >= b_23659))) {
continue;
}
double y02_23720 = ({ Value t43438 = element(Y_23640, i_23718); Jmax(num(t43438), num(f2646(i_23718, element(element(G.LAYERS2_2204, e_23719), 0.0), K_23632, D10_23653, sh3_23654, z_23634, m3_23649, sd_23648, i0_23635, dx_23638))); }); Value y12_23721 = ({ const Value t43439 = K_23632; ({ const Value t43440[] = {add(element(({ Value t43441 = G.LAYERS2_2204; element(t43441, add(e_23719, Value(1.0))); }), 0.0), D10_23653), z_23634}; invoke(t43439, NM(312), SITE(27749), t43440, uint32_t(2)); }); });
if (((num(y12_23721) - y02_23720) < 5.0)) {
continue;
}
Value x_23722 = add(x02_23637, Value((i_23718 * num(SP_23639))));
(void)({ const Value t43442 = c2_23642; ({ const Value t43443[] = {x_23722, Value((y02_23720 + 1.0))}; invoke(t43442, NM(181), SITE(27750), t43443, uint32_t(2)); }); });
(void)({ const Value t43444 = c2_23642; ({ const Value t43445[] = {add(x_23722, Value(((num(r_23716) - 0.35) * 3.0))), ({ const Value t43446[] = {Value(y02_23720), y12_23721, Value((0.5 + (0.4 * num(r_23716))))}; call(G.mix3_225, undefined, t43446, uint32_t(3)); })}; invoke(t43444, NM(180), SITE(27751), t43445, uint32_t(2)); }); });
}
} }
(void)({ const Value t43448 = f2647(({ const Value t43447[] = {get(L3_23645, NM(78), SITE(27752)), G.BLACK2_423, Value(0.3)}; call(mixc17_23644, undefined, t43447, uint32_t(3)); }), (0.3 * day17_23669), whole3_23665, css12_23643, c2_23642, x02_23637, a3_23658, SP_23639, b_23659, on13_23650, X02_23661, X12_23662); set(c2_23642, NM(173), t43448, SITE(27753)); t43448; });
(void)({ const double t43449 = 0.8; set(c2_23642, NM(177), Value(t43449), SITE(27754)); t43449; });
(void)({ const Value t43450 = c2_23642; invoke(t43450, NM(178), SITE(27755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43451 = c2_23642; invoke(t43451, NM(38), SITE(27756), nullptr, uint32_t(0)); });
return undefined;
}
// function 73319
Value w2722(const Call& c) { (void)c;   const double x_24206 = num(c.fn->held_()[0]); const double w_24208 = num(c.fn->held_()[1]); const double y_24207 = num(c.fn->held_()[2]); const double h4_24209 = num(c.fn->held_()[3]);  Value a2_24215 = c[0]; 
return listed({listed({Value((x_24206 + (num(a2_24215) * w_24208))), Value((y_24207 + (h4_24209 * 0.1)))}), listed({Value((x_24206 + ((num(a2_24215) * w_24208) * 1.15))), Value((y_24207 + (h4_24209 * (0.7 - ((num(a2_24215) * num(a2_24215)) * 0.5)))))})});
}
// grav 74390
bool f2762(Value X_24502, Value world_24492, Value K_24479) { 
Value q2_24503 = ({ const Value t45282 = world_24492; ({ const Value t45283[] = {X_24502, get(get(K_24479, NM(146), SITE(28908)), NM(147), SITE(28909))}; invoke(t45282, NM(53), SITE(28910), t45283, uint32_t(2)); }); });
return equal(get(q2_24503, NM(503), SITE(28911)), TX(217));
}
// lo 75710
Value f2808(double X_24850, Value PY_24834, Value land2_24832, Value n3_24819, Value K_24818, double dx2_24840, Value z2_24837) { 
return ({ const Value t45924[] = {({ Value t45928 = get(({ Value t45925 = get(land2_24832, NM(641), SITE(29317)); element(t45925, add(n3_24819, Value(1.0))); }), NM(197), SITE(29318)); element(t45928, ({ const Value t45926 = land2_24832; ({ const Value t45927[] = {add(n3_24819, Value(1.0)), get(K_24818, NM(196), SITE(29319)), Value(Jround((X_24850 / dx2_24840)))}; invoke(t45926, NM(1404), SITE(29320), t45927, uint32_t(3)); }); })); }), z2_24837}; call(PY_24834, undefined, t45924, uint32_t(2)); });
}
// at15 79854
Value f2942(Value X_26040, Value z_26041, Value PX_26033, Value PY_26034, Value H6_26037) { 
return listed({({ const Value t48521[] = {X_26040, z_26041}; call(PX_26033, undefined, t48521, uint32_t(2)); }), ({ const Value t48522[] = {H6_26037, z_26041}; call(PY_26034, undefined, t48522, uint32_t(2)); })});
}
// cityblock 80161
Value f2967(Value K_26302, Value P15_26303, Value r_26304, Value mat5_26305, Value i_26306, Value W9_26307, Value X_26308) { Globals& G = *now_; 
const Value t48978 = K_26302; needObject(t48978); Value L3_26309 = get(t48978, NM(186), SITE(31005)); Value c2_26310 = get(t48978, NM(154), SITE(31006)); Value town2_26311 = ({ const Value t48979 = get(K_26302, NM(212), SITE(31007)); ({ const Value t48980[] = {Value(function(w2968, "", 1, {X_26308}, 2))}; invoke(t48979, NM(370), SITE(31008), t48980, uint32_t(1)); }); }); Value named_26312 = (truthy(town2_26311) ? ({ const Value t48982 = ({ const Value t48981[] = {get(K_26302, NM(144), SITE(31009)), town2_26311, W9_26307, Value(5.0), Value(6.0)}; call(G.once_396, undefined, t48981, uint32_t(5)); }); ({ const Value t48983[] = {i_26306}; invoke(t48982, NM(372), SITE(31010), t48983, uint32_t(1)); }); }) : Value((-1.0))); Value u_26313 = (equal(named_26312, Value(4.0)) ? Value(0.6) : (less(named_26312, Value(0.0), 3) ? Value(0.1) : ({ const Value t48984[] = {Value(function(w2969, "", 1, {K_26302}, 2)), i_26306}; call(G.lot_2562, undefined, t48984, uint32_t(2)); }))); double w_26314 = (num(W9_26307) - 2.4);

if (less(u_26313, Value(0.28), 0)) {
{
double fl_26339 = (9.0 + double(i32((num(({ const Value t48985[] = {Value(2.0)}; call(r_26304, undefined, t48985, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_26340 = (3.4 + (fl_26339 * 3.3)); Value wall5_26341 = ({ const Value t48986[] = {({ Value t48988 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t48988, double(i32((num(({ const Value t48987[] = {Value(3.0)}; call(r_26304, undefined, t48987, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t48986, uint32_t(1)); });
(void)({ const Value t48989 = P15_26303; ({ const Value t48990[] = {Value(0.0), Value(0.0), Value(w_26314), Value(h4_26340), wall5_26341}; invoke(t48989, NM(107), SITE(31011), t48990, uint32_t(5)); }); });
(void)f2971(0.0, w_26314, 4.0, i_26306, P15_26303, K_26302, L3_26309, mat5_26305);
(void)f2970(0.4, 3.6, (w_26314 - 0.8), (h4_26340 - 4.0), 7.0, fl_26339, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_26306, c2_26310, P15_26303, K_26302, L3_26309);
if (less(named_26312, Value(0.0), 3)) {
{
(void)({ const Value t48991 = P15_26303; ({ const Value t48992[] = {Value((w_26314 * 0.3)), Value(h4_26340), Value((w_26314 * 0.4)), Value(2.6), wall5_26341}; invoke(t48991, NM(107), SITE(31012), t48992, uint32_t(5)); }); });
(void)({ const Value t48993 = P15_26303; ({ const Value t48994[] = {Value((w_26314 * 0.1)), Value((h4_26340 + 2.6)), Value((w_26314 * 0.8)), Value(2.4), ({ const Value t48995[] = {({ Value t48997 = G.STRONG_2341; element(t48997, double(i32((num(({ const Value t48996[] = {Value(5.0)}; call(r_26304, undefined, t48996, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t48995, uint32_t(1)); })}; invoke(t48993, NM(107), SITE(31013), t48994, uint32_t(5)); }); });
(void)({ const Value t48998 = P15_26303; ({ const Value t48999[] = {element(listed({TX(2068), TX(2069), TX(2070), TX(2071)}), named_26312), Value((w_26314 / 2.0)), Value((h4_26340 + 3.1)), Value(1.5), ({ const Value t49000 = K_26302; ({ const Value t49001[] = {G.WHITE15_2535, Value(0.95)}; invoke(t49000, NM(248), SITE(31014), t49001, uint32_t(2)); }); })}; invoke(t48998, NM(37), SITE(31015), t48999, uint32_t(5)); }); });
if (less(get(L3_26309, NM(218), SITE(31016)), Value(0.01), 1)) {
(void)({ const Value t49002[] = {K_26302, ({ const Value t49003 = P15_26303; ({ const Value t49004[] = {Value((w_26314 / 2.0))}; invoke(t49003, NM(108), SITE(31017), t49004, uint32_t(1)); }); }), ({ const Value t49005 = P15_26303; ({ const Value t49006[] = {Value((h4_26340 + 3.8))}; invoke(t49005, NM(256), SITE(31018), t49006, uint32_t(1)); }); }), Value((9.0 * num(get(P15_26303, NM(250), SITE(31019))))), G.WARM16_2536, Value((0.3 * num(get(L3_26309, NM(218), SITE(31020)))))}; call(G.glow3_2428, undefined, t49002, uint32_t(6)); });
}
}
} else {
(void)({ const Value t49007 = P15_26303; ({ const Value t49008[] = {listed({listed({listed({Value((w_26314 / 2.0)), Value(h4_26340)}), listed({Value((w_26314 / 2.0)), Value((h4_26340 + 9.0))})})}), ({ const Value t49009[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26305, undefined, t49009, uint32_t(1)); }), Value(1.2)}; invoke(t49007, NM(261), SITE(31021), t49008, uint32_t(3)); }); });
}
}
} else {
if (less(u_26313, Value(0.46), 0)) {
{
double h4_26342 = (46.0 + (40.0 * num(({ const Value t49010[] = {Value(2.0)}; call(r_26304, undefined, t49010, uint32_t(1)); })))); Value glass3_26343 = ({ const Value t49011[] = {({ Value t49013 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t49013, double(i32((num(({ const Value t49012[] = {Value(3.0)}; call(r_26304, undefined, t49012, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49011, uint32_t(1)); });
(void)({ const Value t49014 = P15_26303; ({ const Value t49015[] = {Value((-0.6)), Value(0.0), Value((w_26314 + 1.2)), Value(5.0), ({ const Value t49016[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_26305, undefined, t49016, uint32_t(1)); })}; invoke(t49014, NM(107), SITE(31022), t49015, uint32_t(5)); }); });
(void)f2971((-0.4), (w_26314 + 0.8), 3.0, i_26306, P15_26303, K_26302, L3_26309, mat5_26305);
(void)({ const Value t49017 = P15_26303; ({ const Value t49018[] = {(less(({ const Value t49019[] = {Value(4.0)}; call(r_26304, undefined, t49019, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26342)}), listed({Value((w_26314 * 0.55)), Value((h4_26342 + 5.0))}), listed({Value((w_26314 - 1.0)), Value(h4_26342)}), listed({Value((w_26314 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_26342)}), listed({Value((w_26314 - 1.0)), Value((h4_26342 + 7.0))}), listed({Value((w_26314 - 1.0)), Value(5.0)})})), glass3_26343}; invoke(t49017, NM(260), SITE(31023), t49018, uint32_t(2)); }); });
(void)f2970(1.4, 5.4, (w_26314 - 2.8), (h4_26342 - 7.0), 6.0, double(i32((h4_26342 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_26306, c2_26310, P15_26303, K_26302, L3_26309);
(void)({ const Value t49020 = P15_26303; ({ const Value t49021[] = {({ const Value t49022 = global(NM(169), SITE(31024)); ({ const Value t49023[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2972, "", 2, {Value(w_26314), Value(h4_26342)}, 2))}; invoke(t49022, NM(125), SITE(31025), t49023, uint32_t(2)); }); }), ({ const Value t49024 = K_26302; ({ const Value t49025[] = {get(K_26302, NM(48), SITE(31026)), Value(0.22)}; invoke(t49024, NM(248), SITE(31027), t49025, uint32_t(2)); }); }), Value(0.7)}; invoke(t49020, NM(261), SITE(31028), t49021, uint32_t(3)); }); });
}
} else {
if (less(u_26313, Value(0.66), 0)) {
{
Value wall5_26346 = ({ const Value t49026[] = {({ Value t49028 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t49028, double(i32((num(({ const Value t49027[] = {Value(2.0)}; call(r_26304, undefined, t49027, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49026, uint32_t(1)); }); Value rim4_26347 = ({ const Value t49029[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_26305, undefined, t49029, uint32_t(1)); }); double h4_26348 = 13.4;
(void)({ const Value t49030 = P15_26303; ({ const Value t49031[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_26348)}), listed({Value((w_26314 - 3.0)), Value(h4_26348)}), listed({Value(w_26314), Value(h4_26348), Value(w_26314), Value((h4_26348 - 3.0))}), listed({Value(w_26314), Value(0.0)})}), wall5_26346}; invoke(t49030, NM(501), SITE(31029), t49031, uint32_t(2)); }); });
(void)f2971(0.0, w_26314, 4.0, i_26306, P15_26303, K_26302, L3_26309, mat5_26305);
{ double f3_26349 = 1.0;
for (; (f3_26349 < 4.0); (f3_26349 = (f3_26349 + 1.0))) {
{
(void)({ const Value t49033 = P15_26303; ({ const Value t49034[] = {Value((-0.3)), Value(((f3_26349 * 3.3) + 0.2)), Value((w_26314 + 0.5)), Value(0.4), rim4_26347, Value(false)}; invoke(t49033, NM(107), SITE(31030), t49034, uint32_t(6)); }); });
(void)({ double t49035 = ((f3_26349 * 3.3) + 0.8); Value t49036 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2970(0.6, t49035, (w_26314 - 1.4), 2.5, 7.0, 1.0, t49036, (20.0 + f3_26349), i_26306, c2_26310, P15_26303, K_26302, L3_26309); });
}
} }
(void)({ const Value t49037 = P15_26303; ({ const Value t49038[] = {Value((w_26314 * 0.36)), Value(h4_26348), Value((w_26314 * 0.22)), Value(3.4), wall5_26346}; invoke(t49037, NM(107), SITE(31031), t49038, uint32_t(5)); }); });
(void)({ const Value t49039 = P15_26303; ({ const Value t49040[] = {listed({listed({listed({Value((w_26314 * 0.47)), Value((h4_26348 + 3.4))}), listed({Value((w_26314 * 0.47)), Value((h4_26348 + 7.0))})})}), ({ const Value t49041[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_26305, undefined, t49041, uint32_t(1)); }), Value(1.2)}; invoke(t49039, NM(261), SITE(31032), t49040, uint32_t(3)); }); });
if (equal(named_26312, Value(4.0))) {
(void)({ const Value t49042 = P15_26303; ({ const Value t49043[] = {TX(2072), Value((w_26314 * 0.47)), Value((h4_26348 + 1.0)), Value(1.0), ({ const Value t49044 = K_26302; ({ const Value t49045[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t49044, NM(248), SITE(31033), t49045, uint32_t(2)); }); })}; invoke(t49042, NM(37), SITE(31034), t49043, uint32_t(5)); }); });
}
}
} else {
if (less(u_26313, Value(0.82), 0)) {
{
{ double e_26350 = 0.0;
for (; (e_26350 < 3.0); (e_26350 = (e_26350 + 1.0))) {
{
double a2_26351 = (e_26350 * 7.2); Value q2_26352 = ({ Value t49048 = G.STRONG_2341; element(t49048, double(i32((num(({ const Value t49047[] = {Value((10.0 + e_26350))}; call(r_26304, undefined, t49047, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t49049 = P15_26303; ({ const Value t49050[] = {Value(a2_26351), Value(0.1), Value(6.2), Value(2.6), ({ const Value t49051[] = {q2_26352}; call(mat5_26305, undefined, t49051, uint32_t(1)); })}; invoke(t49049, NM(107), SITE(31035), t49050, uint32_t(5)); }); });
if (less(get(P15_26303, NM(250), SITE(31036)), Value(4.0), 1)) {
(void)({ const Value t49052 = P15_26303; ({ const Value t49053[] = {({ const Value t49054 = global(NM(169), SITE(31037)); ({ const Value t49055[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w2973, "", 2, {Value(a2_26351)}, 2))}; invoke(t49054, NM(125), SITE(31038), t49055, uint32_t(2)); }); }), ({ const Value t49056[] = {K_26302, Value(0.13)}; call(G.shade6_2542, undefined, t49056, uint32_t(2)); }), Value(0.6)}; invoke(t49052, NM(261), SITE(31039), t49053, uint32_t(3)); }); });
}
(void)({ const Value t49057 = P15_26303; ({ const Value t49058[] = {Value((a2_26351 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t49059 = K_26302; ({ const Value t49060[] = {({ const Value t49061 = K_26302; ({ const Value t49062[] = {({ const Value t49063 = L3_26309; ({ const Value t49064[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t49063, NM(282), SITE(31040), t49064, uint32_t(1)); }); }), G.WARM16_2536, Value((0.75 * num(get(L3_26309, NM(218), SITE(31041)))))}; invoke(t49061, NM(249), SITE(31042), t49062, uint32_t(3)); }); })}; invoke(t49059, NM(248), SITE(31043), t49060, uint32_t(1)); }); })}; invoke(t49057, NM(107), SITE(31044), t49058, uint32_t(5)); }); });
(void)({ const Value t49065 = P15_26303; ({ const Value t49066[] = {listed({listed({Value((a2_26351 + 0.3)), Value(2.2)}), listed({Value(a2_26351), Value(2.9)}), listed({Value((a2_26351 + 3.9)), Value(2.9)}), listed({Value((a2_26351 + 3.7)), Value(2.2)})}), ({ const Value t49067[] = {({ Value t49069 = G.STRONG_2341; element(t49069, double(i32((num(({ const Value t49068[] = {Value((20.0 + e_26350))}; call(r_26304, undefined, t49068, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49067, uint32_t(1)); })}; invoke(t49065, NM(260), SITE(31045), t49066, uint32_t(2)); }); });
(void)({ const Value t49070 = P15_26303; ({ const Value t49071[] = {Value((a2_26351 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t49072[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_26305, undefined, t49072, uint32_t(1)); })}; invoke(t49070, NM(107), SITE(31046), t49071, uint32_t(5)); }); });
(void)({ const Value t49073 = P15_26303; ({ const Value t49074[] = {({ Value t49075 = listed({TX(2073), TX(2074), TX(2075), TX(2076), TX(2077), TX(2078)}); element(t49075, Jmod(double(i32(num(add(i_26306, Value(e_26350)))) & i32(255.0)), 6.0)); }), Value((a2_26351 + 3.1)), Value(2.82), Value(0.5), ({ const Value t49076 = K_26302; ({ const Value t49077[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t49076, NM(248), SITE(31047), t49077, uint32_t(2)); }); })}; invoke(t49073, NM(37), SITE(31048), t49074, uint32_t(5)); }); });
if ((less(({ const Value t49078[] = {Value((30.0 + e_26350))}; call(r_26304, undefined, t49078, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t49079[] = {K_26302, add(i_26306, Value(e_26350))}; call(G.day10_2333, undefined, t49079, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t49080 = K_26302; ({ const Value t49081[] = {add(add(X_26308, Value(a2_26351)), Value(1.8)), Value(60.0), ({ Obj* t49082 = object(2); copyInto(t49082, ({ const Value t49083 = K_26302; ({ const Value t49084[] = {add(i_26306, Value(e_26350))}; invoke(t49083, NM(368), SITE(31049), t49084, uint32_t(1)); }); })); t49082->put(NM(139), Value((truthy(double(i32(e_26350) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t49082}; })}; invoke(t49080, NM(151), SITE(31050), t49081, uint32_t(3)); }); });
}
}
} }
(void)({ Value t49087 = add(add(X_26308, Value(w_26314)), Value(0.6)); Value t49088 = ({ 0.0; undefined; }); f2711(K_26302, TX(2027), t49087, Value(61.0), Value(8.0), i_26306, mat5_26305, t49088, ({ const Value t49085 = P15_26303; ({ const Value t49086[] = {Value(0.0)}; invoke(t49085, NM(256), SITE(31051), t49086, uint32_t(1)); }); })); });
}
} else {
if (less(u_26313, Value(0.93), 0)) {
{
double fl_26355 = (5.0 + double(i32((num(({ const Value t49089[] = {Value(2.0)}; call(r_26304, undefined, t49089, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall5_26356 = ({ const Value t49090[] = {({ Value t49092 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t49092, double(i32((num(({ const Value t49091[] = {Value(3.0)}; call(r_26304, undefined, t49091, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49090, uint32_t(1)); });
(void)({ const Value t49093 = P15_26303; ({ const Value t49094[] = {Value(0.0), Value(0.0), Value(w_26314), Value(((fl_26355 * 3.0) + 0.4)), wall5_26356}; invoke(t49093, NM(107), SITE(31052), t49094, uint32_t(5)); }); });
(void)f2970(0.5, 0.4, (w_26314 - 1.0), (fl_26355 * 3.0), 6.0, fl_26355, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_26306, c2_26310, P15_26303, K_26302, L3_26309);
{ double f3_26357 = 0.0;
for (; (f3_26357 < fl_26355); (f3_26357 = (f3_26357 + 1.0))) {
{
(void)({ const Value t49096 = P15_26303; ({ const Value t49097[] = {Value(0.4), Value(((f3_26357 * 3.0) + 0.3)), Value((w_26314 * 0.4)), Value(0.9), ({ const Value t49098[] = {({ Value t49100 = G.STRONG_2341; element(t49100, double(i32((num(({ const Value t49099[] = {Value(4.0)}; call(r_26304, undefined, t49099, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49098, uint32_t(1)); }), Value(less(get(P15_26303, NM(250), SITE(31053)), Value(4.0), 1))}; invoke(t49096, NM(107), SITE(31054), t49097, uint32_t(6)); }); });
(void)({ const Value t49101 = P15_26303; ({ const Value t49102[] = {Value((w_26314 * 0.56)), Value(((f3_26357 * 3.0) + 0.3)), Value((w_26314 * 0.4)), Value(0.9), ({ const Value t49103[] = {({ Value t49105 = G.STRONG_2341; element(t49105, double(i32((num(({ const Value t49104[] = {Value(4.0)}; call(r_26304, undefined, t49104, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_26305, undefined, t49103, uint32_t(1)); }), Value(less(get(P15_26303, NM(250), SITE(31055)), Value(4.0), 1))}; invoke(t49101, NM(107), SITE(31056), t49102, uint32_t(6)); }); });
}
} }
{ double e_26358 = 0.0;
for (; (e_26358 < 4.0); (e_26358 = (e_26358 + 1.0))) {
(void)({ const Value t49107 = P15_26303; ({ const Value t49108[] = {listed({listed({listed({Value((w_26314 * (0.1 + (0.24 * e_26358)))), Value(((fl_26355 * 3.0) + 0.4))}), listed({Value((w_26314 * (0.1 + (0.24 * e_26358)))), Value(((fl_26355 * 3.0) + 1.6))})})}), ({ const Value t49109[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_26305, undefined, t49109, uint32_t(1)); }), Value(1.0)}; invoke(t49107, NM(261), SITE(31057), t49108, uint32_t(3)); }); });
} }
}
} else {
for (Walk t49110(listed({Value(4.0), Value(12.0), Value(19.0)})); t49110.next();) { Value a2_26359 = t49110.now();
(void)({ Value t49114 = (equal(a2_26359, Value(12.0)) ? TX(2027) : TX(2028)); Value t49115 = add(X_26308, a2_26359); double t49116 = (8.0 + (2.0 * num(({ const Value t49111[] = {a2_26359}; call(r_26304, undefined, t49111, uint32_t(1)); })))); Value t49117 = add(i_26306, a2_26359); Value t49118 = ({ 0.0; undefined; }); f2711(K_26302, t49114, t49115, Value(61.0), Value(t49116), t49117, mat5_26305, t49118, ({ const Value t49112 = P15_26303; ({ const Value t49113[] = {Value(0.0)}; invoke(t49112, NM(256), SITE(31058), t49113, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2967(const Call& c) { (void)c;  return Value(f2967(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 80256
Value w2981(const Call& c) { (void)c;   const Value r_26395 = c.fn->held_()[0];  Value a2_26405 = c[0]; 
return (equal(a2_26405, Value(1.0)) ? Value(0.5) : ({ const Value t49259[] = {a2_26405}; call(r_26395, undefined, t49259, uint32_t(1)); }));
}
// function 80263
Value w2982(const Call& c) { (void)c;     Value v_26407 = c[0]; 
return Value((num(v_26407) * 0.94));
}
// blanketman 80981
Value f2987(Value K_26431, Value X_26432, Value z_26433, Value i_26434, Value dir_26435, Value walk6_26436) { Globals& G = *now_; if (missing(dir_26435)) dir_26435 = Value(1.0); 
(void)({ const Value t49304 = K_26431; ({ const Value t49305[] = {X_26432, z_26433, ({ Obj* t49306 = object(3); copyInto(t49306, ({ const Value t49307 = K_26431; ({ const Value t49308[] = {i_26434}; invoke(t49307, NM(368), SITE(31168), t49308, uint32_t(1)); }); })); t49306->put(NM(139), dir_26435); t49306->put(NM(136), walk6_26436); Value{t49306}; })}; invoke(t49304, NM(151), SITE(31169), t49305, uint32_t(3)); }); });
Value q2_26437 = ({ Value t49309 = G.WOOL_2567; element(t49309, Jmod(double(i32(num(i_26434)) & i32(255.0)), 5.0)); }); Value P15_26438 = ({ const Value t49310[] = {K_26431, X_26432, z_26433, dir_26435, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_26437}; call(G.cloth_2565, undefined, t49310, uint32_t(6)); });
if (less(get(P15_26438, NM(250), SITE(31170)), Value(4.0), 1)) {
(void)({ const Value t49311 = P15_26438; ({ const Value t49312[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t49313 = K_26431; ({ const Value t49314[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t49313, NM(248), SITE(31171), t49314, uint32_t(2)); }); }), Value(1.0)}; invoke(t49311, NM(261), SITE(31172), t49312, uint32_t(3)); }); });
}
(void)({ const Value t49315[] = {K_26431, P15_26438, Value(0.02), Value(1.7)}; call(G.strawhat_2566, undefined, t49315, uint32_t(4)); });
return undefined;
}
// id 91378
double f3131(Value k_27806, Value Q4_27793, Value i_27799) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52389[] = {get(Q4_27793, NM(131), SITE(32979)), add(Value(7950.0), k_27806), i_27799}; call(G.hash_228, undefined, t52389, uint32_t(3)); }))));
}
// at15 92035
Value f3197(Value z_28283, Value f__28284, Value row7_28228) { 
return ({ const Value t53490 = row7_28228; ({ const Value t53491[] = {listed({z_28283, f__28284})}; invoke(t53490, NM(2), SITE(33709), t53491, uint32_t(1)); }); });
}
Value w3197(const Call& c) { (void)c; const Value row7_28228 = c.fn->held_()[0]; return Value(f3197(c[0], c[1], row7_28228)); }
// function 92125
Value w3211(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const double S37_28231 = num(c.fn->held_()[2]); const Value st4_28217 = c.fn->held_()[3];   
return f3179(K_28215, Q4_28216, 45.2, (-1.25), 7.0, (0.55 * S37_28231), 2.0, st4_28217);
}
// r 92676
Value f3275(double n3_28707, Value Q4_28693, Value z_28694, Box* i_28700) { Globals& G = *now_; 
return ({ const Value t54593[] = {get(Q4_28693, NM(131), SITE(34302)), Value((7650.0 + n3_28707)), z_28694, i_28700->v}; call(G.hash_228, undefined, t54593, uint32_t(4)); });
}
// P15 93070
Value f3313(Value q2_28989, Value K_28982, Value L3_28987) { 
return ({ const Value t55264 = K_28982; ({ const Value t55265[] = {({ const Value t55266 = L3_28987; ({ const Value t55267[] = {q2_28989}; invoke(t55266, NM(282), SITE(34744), t55267, uint32_t(1)); }); }), get(L3_28987, NM(78), SITE(34745)), Value(0.12)}; invoke(t55264, NM(249), SITE(34746), t55265, uint32_t(3)); }); });
}
Value w3313(const Call& c) { (void)c; const Value K_28982 = c.fn->held_()[0]; const Value L3_28987 = c.fn->held_()[1]; return Value(f3313(c[0], K_28982, L3_28987)); }
// frame2 94047
Value f3379(Value K_29490, Value q2_29491, Value S37_29492, Value X_29493) { Globals& G = *now_; 
Value k_29494 = ({ const Value t56221 = get(q2_29491, NM(1609), SITE(35367)); ({ const Value t56222[] = {X_29493}; invoke(t56221, NM(372), SITE(35368), t56222, uint32_t(1)); }); }); Value o_29495 = element(get(S37_29492, NM(137), SITE(35369)), k_29494); bool move3_29496 = (std::fabs(num(element(get(S37_29492, NM(182), SITE(35370)), k_29494))) > 0.01); const Value t56223 = K_29490; needObject(t56223); Value c2_29497 = get(t56223, NM(154), SITE(35371)); Value f3_29498 = get(t56223, NM(196), SITE(35372)); Value dz_29499 = get(t56223, NM(300), SITE(35373)); Value time_29500 = get(t56223, NM(148), SITE(35374)); double m3_29501 = (num(f3_29498) / num(add(G.Z0_2998, dz_29499))); double m1_29502 = (num(f3_29498) / num(add(G.Z1_2999, dz_29499))); const Value t56225 = ({ const Value t56224[] = {K_29490, X_29493}; call(G.quadOf_3026, undefined, t56224, uint32_t(2)); }); needObject(t56225); Value p_29503 = get(t56225, NM(236), SITE(35375)); Value quad2_29504 = get(t56225, NM(1650), SITE(35376)); double s2_29505 = (less(get(K_29490, NM(77), SITE(35377)), X_29493, 1) ? 1.0 : (-1.0)); double r_29506 = Jmax(0.0, (num(k_29494) - 1.0)); double light5_29507 = 0.8; Value steel_29508 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_29509 = ({ double t56227 = ({ double t56226 = G.GATE_2832; (t56226 - G.HALF3_3001); }); (t56227 + (G.HALF3_3001 * num(o_29495))); });
{
Value P16_29515 = ({ Arr* t56228 = array(4); t56228->push(K_29490); spread(t56228, ({ const Value t56229[] = {Value((num(G.Z1_2999) - 0.1)), Value(0.0)}; call(p_29503, undefined, t56229, uint32_t(2)); })); t56228->push(Value(m1_29502)); t56228->push(({ const Value t56230 = K_29490; ({ const Value t56231[] = {G.BLACK17_3003, Value(0.6)}; invoke(t56230, NM(248), SITE(35378), t56231, uint32_t(2)); }); })); const Value t56228r = call(G.pen5_2427, undefined, t56228->a, uint32_t(t56228->n)); keep(t56228); t56228r; });
(void)({ const double t56232 = 0.8; set(c2_29497, NM(177), Value(t56232), SITE(35379)); t56232; });
(void)({ const Value t56233 = P16_29515; ({ const Value t56234[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3000), ({ const Value t56235[] = {K_29490, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_29507)}; call(G.lit5_3008, undefined, t56235, uint32_t(3)); }), Value(true)}; invoke(t56233, NM(107), SITE(35380), t56234, uint32_t(6)); }); });
(void)({ const Value t56236 = P16_29515; ({ const Value t56237[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3000), ({ const Value t56238[] = {K_29490, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_29507)}; call(G.lit5_3008, undefined, t56238, uint32_t(3)); }), Value(true)}; invoke(t56236, NM(107), SITE(35381), t56237, uint32_t(6)); }); });
for (Walk t56239(listed({Value((-0.42)), Value(0.3)})); t56239.next();) { Value e_29519 = t56239.now();
(void)({ const Value t56240 = P16_29515; ({ const Value t56241[] = {e_29519, Value(0.0), Value(0.12), Value(G.H3_3000), ({ const Value t56242[] = {K_29490, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_29507)}; call(G.lit5_3008, undefined, t56242, uint32_t(3)); }), Value(false)}; invoke(t56240, NM(107), SITE(35382), t56241, uint32_t(6)); }); });
}
double w2_29516 = (1.0 + (3.2 * (1.0 - num(o_29495))));
(void)({ const Value t56243 = P16_29515; ({ const Value t56244[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3000)}), listed({Value((-0.85)), Value((w2_29516 + 1.0))})})}), ({ const Value t56245[] = {K_29490, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_29507)}; call(G.lit5_3008, undefined, t56245, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_29502)))}; invoke(t56243, NM(261), SITE(35383), t56244, uint32_t(3)); }); });
(void)({ const Value t56246 = P16_29515; ({ const Value t56247[] = {Value((-1.1)), Value((w2_29516 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56248[] = {K_29490, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_29507)}; call(G.lit5_3008, undefined, t56248, uint32_t(3)); }), Value(true)}; invoke(t56246, NM(107), SITE(35384), t56247, uint32_t(6)); }); });
Value col_29517 = (less(o_29495, Value(0.97), 1) ? G.GREEN4_3005 : ((move3_29496 || less(o_29495, Value(0.0), 1)) ? G.AMBER_2879 : G.RED15_3004)); Value on13_29518 = ({ const bool t56249 = less(o_29495, Value(0.97), 1); t56249 ? Value(t56249) : (move3_29496 ? Value((Jmod((num(time_29500) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56250 = P16_29515; ({ const Value t56251[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56252[] = {K_29490, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3008, undefined, t56252, uint32_t(3)); }), Value(true)}; invoke(t56250, NM(107), SITE(35385), t56251, uint32_t(6)); }); });
for (Walk t56253(listed({listed({Value(0.0), G.GREEN4_3005}), listed({Value(1.0), G.AMBER_2879}), listed({Value(2.0), G.RED15_3004})})); t56253.next();) { const Value t56254 = listOf(t56253.now()); Value e_29520 = element(t56254, 0.0); Value q__29521 = element(t56254, 1.0);
(void)({ const Value t56255 = P16_29515; ({ const Value t56256[] = {Value(0.84), Value((2.5 + (num(e_29520) * 0.7))), Value(0.17), ({ const Value t56257 = K_29490; ({ const Value t56258[] = {q__29521, Value((truthy(({ const bool t56259 = equal(q__29521, col_29517); !t56259 ? Value(t56259) : on13_29518; })) ? 1.0 : 0.16))}; invoke(t56257, NM(248), SITE(35386), t56258, uint32_t(2)); }); }), Value(false)}; invoke(t56255, NM(246), SITE(35387), t56256, uint32_t(5)); }); });
}
if (truthy(on13_29518)) {
(void)({ const Value t56260[] = {K_29490, ({ const Value t56261 = P16_29515; ({ const Value t56262[] = {Value(0.84)}; invoke(t56261, NM(108), SITE(35388), t56262, uint32_t(1)); }); }), ({ const Value t56263 = P16_29515; ({ const Value t56264[] = {Value((2.5 + (num(({ const Value t56265 = listed({G.GREEN4_3005, G.AMBER_2879, G.RED15_3004}); ({ const Value t56266[] = {col_29517}; invoke(t56265, NM(372), SITE(35389), t56266, uint32_t(1)); }); })) * 0.7)))}; invoke(t56263, NM(256), SITE(35390), t56264, uint32_t(1)); }); }), Value((2.2 * m1_29502)), col_29517, Value(0.55)}; call(G.glow3_2428, undefined, t56260, uint32_t(6)); });
}
(void)({ const Value t56267 = P16_29515; ({ const Value t56268[] = {Value(toStr(add(k_29494, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56269[] = {K_29490, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3008, undefined, t56269, uint32_t(3)); })}; invoke(t56267, NM(37), SITE(35391), t56268, uint32_t(5)); }); });
}
double h1_29510 = (({ double t56270 = G.H3_3000; (t56270 + G.HALF3_3001); }) + 0.9); Value wall5_29511 = ({ const Value t56271[] = {K_29490, (equal(get(q2_29491, NM(56), SITE(35392)), TX(1464)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29491, NM(56), SITE(35395)), TX(1464)) ? ({ const Value t56272[] = {Value(0.9), Value(0.3), get(get(K_29490, NM(186), SITE(35393)), NM(218), SITE(35394))}; call(G.mix3_225, undefined, t56272, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3008, undefined, t56271, uint32_t(3)); });
(void)({ const Value t56273[] = {G.Z0_2998, G.Z1_2999, Value(G.H3_3000), Value(h1_29510), wall5_29511, Value((1.5 * s2_29505)), Value((1.5 * s2_29505)), Value(0.4)}; call(quad2_29504, undefined, t56273, uint32_t(8)); });
(void)({ const Value t56274[] = {G.Z0_2998, G.Z1_2999, Value((G.H3_3000 - 0.02)), Value((G.H3_3000 + 0.02)), wall5_29511, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29504, undefined, t56274, uint32_t(8)); });
Value P15_29512 = ({ Arr* t56275 = array(4); t56275->push(K_29490); spread(t56275, ({ const Value t56276[] = {G.Z0_2998, Value(0.0)}; call(p_29503, undefined, t56276, uint32_t(2)); })); t56275->push(Value(m3_29501)); t56275->push(({ const Value t56277 = K_29490; ({ const Value t56278[] = {G.BLACK17_3003, Value(0.6)}; invoke(t56277, NM(248), SITE(35396), t56278, uint32_t(2)); }); })); const Value t56275r = call(G.pen5_2427, undefined, t56275->a, uint32_t(t56275->n)); keep(t56275); t56275r; });
(void)({ const double t56279 = 0.9; set(c2_29497, NM(177), Value(t56279), SITE(35397)); t56279; });
(void)({ const Value t56280 = P15_29512; ({ const Value t56281[] = {Value((-1.5)), Value(G.H3_3000), Value(3.0), Value((h1_29510 - G.H3_3000)), wall5_29511, Value(true)}; invoke(t56280, NM(107), SITE(35398), t56281, uint32_t(6)); }); });
(void)({ const Value t56282 = P15_29512; ({ const Value t56283[] = {Value((-1.15)), Value(G.H3_3000), Value(2.3), Value(((h1_29510 - G.H3_3000) - 0.3)), ({ const Value t56284[] = {K_29490, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3008, undefined, t56284, uint32_t(3)); }), Value(true)}; invoke(t56282, NM(107), SITE(35399), t56283, uint32_t(6)); }); });
for (Walk t56285(listed({Value(((-G.T2_3027) - 0.16)), Value((G.T2_3027 + 0.04))})); t56285.next();) { Value e_29522 = t56285.now();
(void)({ const Value t56286 = P15_29512; ({ const Value t56287[] = {e_29522, Value(G.H3_3000), Value(0.12), Value((G.HALF3_3001 + 0.3)), ({ const Value t56288[] = {K_29490, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3008, undefined, t56288, uint32_t(3)); }), Value(false)}; invoke(t56286, NM(107), SITE(35400), t56287, uint32_t(6)); }); });
}
double top3_29513 = (y_29509 + G.HALF3_3001);
if ((top3_29513 > G.H3_3000)) {
(void)f3380(K_29490, P15_29512, Jmax(G.H3_3000, y_29509), top3_29513, MISSING);
}
double w_29514 = (y_29509 * 1.4);
for (Walk t56289(listed({Value((-0.62)), Value(0.62)})); t56289.next();) { Value e_29523 = t56289.now();
{
(void)({ const Value t56290 = P15_29512; ({ const Value t56291[] = {e_29523, Value((h1_29510 - 0.62)), Value(0.27), ({ const Value t56292[] = {K_29490, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3008, undefined, t56292, uint32_t(3)); }), Value(true)}; invoke(t56290, NM(246), SITE(35401), t56291, uint32_t(5)); }); });
(void)({ const Value t56293 = P15_29512; ({ const Value t56294[] = {listed({listed({listed({Value((num(e_29523) - (0.24 * std::cos(w_29514)))), Value(((h1_29510 - 0.62) - (0.24 * std::sin(w_29514))))}), listed({add(e_29523, Value((0.24 * std::cos(w_29514)))), Value(((h1_29510 - 0.62) + (0.24 * std::sin(w_29514))))})})}), ({ const Value t56295[] = {K_29490, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3008, undefined, t56295, uint32_t(3)); }), Value(1.0)}; invoke(t56293, NM(261), SITE(35402), t56294, uint32_t(3)); }); });
}
}
(void)({ const Value t56296 = P15_29512; ({ const Value t56297[] = {listed({listed({listed({Value((-0.62)), Value((h1_29510 - 0.35))}), listed({Value(0.62), Value((h1_29510 - 0.35))})}), listed({listed({Value(0.0), Value((h1_29510 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3000, top3_29513))})})}), ({ const Value t56298[] = {K_29490, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3008, undefined, t56298, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29501)))}; invoke(t56296, NM(261), SITE(35403), t56297, uint32_t(3)); }); });
(void)({ const Value t56299[] = {K_29490, ({ const Value t56300 = P15_29512; ({ const Value t56301[] = {Value(0.0)}; invoke(t56300, NM(108), SITE(35404), t56301, uint32_t(1)); }); }), ({ const Value t56302 = P15_29512; ({ const Value t56303[] = {Value((h1_29510 - 0.5))}; invoke(t56302, NM(256), SITE(35405), t56303, uint32_t(1)); }); }), Value((1.6 * m3_29501)), G.WARM20_2875, Value(0.3)}; call(G.glow3_2428, undefined, t56299, uint32_t(6)); });
(void)({ r_29506; undefined; });
if ((equal(k_29494, Value(0.0)) || equal(k_29494, Value((num(lengthOf(get(q2_29491, NM(1609), SITE(35406)), SITE(35407))) - 1.0))))) {
{
double out10_29524 = (truthy(k_29494) ? 1.0 : (-1.0));
if (({ Value t56304 = get(q2_29491, NM(109), SITE(35408)); equal(t56304, Value((truthy(k_29494) ? (-1.0) : 1.0))); })) {
{
double Y_29525 = (h1_29510 + 0.3);
for (Walk t56305(listed({Value((-1.35)), Value(1.05)})); t56305.next();) { Value e_29526 = t56305.now();
(void)({ const Value t56306 = P15_29512; ({ const Value t56307[] = {e_29526, Value((h1_29510 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56308[] = {K_29490, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3008, undefined, t56308, uint32_t(3)); }), Value(true)}; invoke(t56306, NM(107), SITE(35409), t56307, uint32_t(6)); }); });
}
(void)({ const Value t56309 = P15_29512; ({ const Value t56310[] = {Value((-3.2)), Value(Y_29525), Value(6.4), Value(1.05), ({ const Value t56311[] = {K_29490, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3008, undefined, t56311, uint32_t(3)); }), Value(true)}; invoke(t56309, NM(107), SITE(35410), t56310, uint32_t(6)); }); });
(void)({ const Value t56312 = P15_29512; ({ const Value t56313[] = {({ const Value t56314 = get(q2_29491, NM(64), SITE(35411)); invoke(t56314, NM(1588), SITE(35412), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_29525 + 0.28)), Value(0.74), ({ const Value t56315 = K_29490; ({ const Value t56316[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56315, NM(248), SITE(35413), t56316, uint32_t(1)); }); })}; invoke(t56312, NM(37), SITE(35414), t56313, uint32_t(5)); }); });
}
}
(void)({ out10_29524; undefined; });
}
}
return undefined;
}
// edgeOf2 94217
Value f3394(Value K_29607, Value q2_29608, Value S37_29609, double k_29610) { Globals& G = *now_; 
Value X_29611 = element(get(q2_29608, NM(1609), SITE(35519)), k_29610); Value o_29612 = element(get(S37_29609, NM(137), SITE(35520)), k_29610); double m3_29613 = ({ Value t56542 = get(K_29607, NM(196), SITE(35521)); (num(t56542) / num(({ Value t56541 = G.Z0_2998; add(t56541, get(K_29607, NM(300), SITE(35522))); }))); }); const Value t56544 = ({ const Value t56543[] = {K_29607, X_29611}; call(G.quadOf_3026, undefined, t56543, uint32_t(2)); }); needObject(t56544); Value p_29614 = get(t56544, NM(236), SITE(35523)); Value P15_29615 = ({ Arr* t56545 = array(4); t56545->push(K_29607); spread(t56545, ({ const Value t56546[] = {G.Z0_2998, Value(0.0)}; call(p_29614, undefined, t56546, uint32_t(2)); })); t56545->push(Value(m3_29613)); t56545->push(({ const Value t56547 = K_29607; ({ const Value t56548[] = {G.BLACK17_3003, Value(0.7)}; invoke(t56547, NM(248), SITE(35524), t56548, uint32_t(2)); }); })); const Value t56545r = call(G.pen5_2427, undefined, t56545->a, uint32_t(t56545->n)); keep(t56545); t56545r; }); double up6_29616 = (G.HALF3_3001 * num(o_29612));
(void)({ const double t56549 = 0.9; set(get(K_29607, NM(154), SITE(35525)), NM(177), Value(t56549), SITE(35526)); t56549; });
if (((G.HALF3_3001 - up6_29616) > 0.03)) {
(void)f3380(K_29607, P15_29615, 0.0, (G.HALF3_3001 - up6_29616), 1.0);
}
if (({ double t56550 = (G.HALF3_3001 + up6_29616); (t56550 < G.H3_3000); })) {
(void)({ double t56552 = (G.HALF3_3001 + up6_29616); f3380(K_29607, P15_29615, t56552, ({ double t56551 = G.H3_3000; Jmin(t56551, (G.GATE_2832 + up6_29616)); }), (-1.0)); });
}
return undefined;
}
// pet 95316
Value f3428(Value K_29830, Value X_29831, double z_29832, Value kind3_29833, double id_29834, Value o_29835) { Globals& G = *now_; if (missing(o_29835)) o_29835 = Value(object()); 
Value B13_29836 = element(G.BEASTS_1110, kind3_29833); Value q2_29837 = ({ const Value t57089[] = {Value(id_29834)}; call(G.coat_1196, undefined, t57089, uint32_t(1)); }); Value t_29838 = ({ const Value t57090[] = {K_29830}; call(G.tone__3098, undefined, t57090, uint32_t(1)); }); double m3_29839 = ({ Value t57091 = get(K_29830, NM(196), SITE(35859)); (num(t57091) / num(add(Value(z_29832), get(K_29830, NM(300), SITE(35860))))); }); Value l_29840 = ({ const Value t57092 = element(G.COATS_1321, kind3_29833); truthy(t57092) ? t57092 : listed({TX(52)}); });
if (!truthy(({ const Value t57093[] = {B13_29836}; call(G.DRESS_1195, undefined, t57093, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t57122 = get(K_29830, NM(154), SITE(35861)); Value t57123 = ({ const Value t57094 = K_29830; ({ const Value t57095[] = {X_29831, Value(z_29832)}; invoke(t57094, NM(311), SITE(35862), t57095, uint32_t(2)); }); }); double t57124 = ({ Value t57103 = add(({ const Value t57096 = K_29830; ({ const Value t57097[] = {((z_29832 < 52.0) ? ({ const Value t57098 = get(K_29830, NM(144), SITE(35863)); ({ const Value t57099[] = {X_29831}; invoke(t57098, NM(40), SITE(35864), t57099, uint32_t(1)); }); }) : ({ const Value t57100 = get(K_29830, NM(78), SITE(35865)); ({ const Value t57101[] = {X_29831, Value(z_29832)}; invoke(t57100, NM(53), SITE(35866), t57101, uint32_t(2)); }); })), Value(z_29832)}; invoke(t57096, NM(312), SITE(35867), t57097, uint32_t(2)); }); }), Value(1.0)); (num(t57103) - (num(({ const Value t57102 = get(o_29835, NM(665), SITE(35868)); truthy(t57102) ? t57102 : Value(0.0); })) * m3_29839)); }); f761(t57122, kind3_29833, t57123, Value(t57124), Value(m3_29839), ({ Obj* t57104 = object(8); t57104->put(NM(4), Value(0.75)); t57104->put(NM(48), ({ const Value t57105 = K_29830; ({ const Value t57106[] = {get(K_29830, NM(48), SITE(35869)), Value(0.7)}; invoke(t57105, NM(248), SITE(35870), t57106, uint32_t(2)); }); })); t57104->put(NM(783), Value(((num(get(K_29830, NM(148), SITE(35871))) * 5.0) + id_29834))); copyInto(t57104, o_29835); t57104->put(NM(176), ({ const Value t57107[] = {get(q2_29837, NM(188), SITE(35872))}; call(t_29838, undefined, t57107, uint32_t(1)); })); t57104->put(NM(330), ({ const Value t57108 = K_29830; ({ const Value t57109[] = {({ const Value t57110 = K_29830; ({ const Value t57111[] = {({ const Value t57112 = get(K_29830, NM(186), SITE(35873)); ({ const Value t57113[] = {({ const Value t57115 = ({ const Value t57114[] = {get(q2_29837, NM(188), SITE(35874))}; call(G.hx6_3099, undefined, t57114, uint32_t(1)); }); ({ const Value t57116[] = {Value(function(w3429, "", 1, {}, 2))}; invoke(t57115, NM(16), SITE(35875), t57116, uint32_t(1)); }); })}; invoke(t57112, NM(282), SITE(35876), t57113, uint32_t(1)); }); }), get(get(K_29830, NM(186), SITE(35877)), NM(78), SITE(35878)), Value((0.2 * num(get(get(K_29830, NM(186), SITE(35879)), NM(218), SITE(35880)))))}; invoke(t57110, NM(249), SITE(35881), t57111, uint32_t(3)); }); })}; invoke(t57108, NM(248), SITE(35882), t57109, uint32_t(1)); }); })); t57104->put(NM(570), ({ const Value t57117[] = {element(l_29840, Jmod(id_29834, num(lengthOf(l_29840, SITE(35883)))))}; call(t_29838, undefined, t57117, uint32_t(1)); })); t57104->put(NM(671), made(SHAPE(307), {({ const Value t57118[] = {get(q2_29837, NM(804), SITE(35884))}; call(t_29838, undefined, t57118, uint32_t(1)); }), ({ const Value t57119[] = {get(q2_29837, NM(163), SITE(35885))}; call(t_29838, undefined, t57119, uint32_t(1)); }), ({ const Value t57121 = get(q2_29837, NM(607), SITE(35886)); !truthy(t57121) ? t57121 : ({ const Value t57120[] = {get(q2_29837, NM(607), SITE(35887))}; call(t_29838, undefined, t57120, uint32_t(1)); }); })})); Value{t57104}; })); });
return undefined;
}
// till2 97195
Value f3497(Value i_30377, Value j_30378, double g_30379, Value here3_30359, Value H22_30357, Value Y_30344, Value x02_30341, Value SP_30343) { Globals& G = *now_; 
if (!less(element(here3_30359, j_30378), Value(0.5), 1)) {
return null;
}
double a2_30380 = ({ Value t58182 = element(H22_30357, i_30377); (num(t58182) - num(element(Y_30344, i_30377))); }); double b_30381 = ({ Value t58183 = element(H22_30357, j_30378); (num(t58183) - num(element(Y_30344, j_30378))); }); Value t_30382 = ({ const Value t58184[] = {Value(((a2_30380 - g_30379) / ({ const double t58185 = (a2_30380 - b_30381); truthy(t58185) ? t58185 : 1.0; })))}; call(G.clamp4_224, undefined, t58184, uint32_t(1)); });
return listed({add(x02_30341, Value((num(({ const Value t58186[] = {i_30377, j_30378, t_30382}; call(G.mix3_225, undefined, t58186, uint32_t(3)); })) * num(SP_30343)))), ({ const Value t58187[] = {element(Y_30344, i_30377), element(Y_30344, j_30378), t_30382}; call(G.mix3_225, undefined, t58187, uint32_t(3)); }), ({ const Value t58188[] = {element(H22_30357, i_30377), element(H22_30357, j_30378), t_30382}; call(G.mix3_225, undefined, t58188, uint32_t(3)); })});
}
// h4 97308
Value f3515(double e_30509, Value sd_30439, Value n3_30421, Box* i_30498, Box* q2_30496, Value H_3_30500) { Globals& G = *now_; 
return ({ const Value t58467 = H_3_30500; const Value t58468 = Value(((num(q2_30496->v) * 8.0) + e_30509)); Value t58466 = element(t58467, t58468); if (t58466.none()) { t58466 = ({ const Value t58469[] = {sd_30439, Value(((3590.0 + e_30509) + (num(n3_30421) * 7.0))), ({ double t58470 = (num(i_30498->v) * 5.0); add(Value(t58470), q2_30496->v); })}; call(G.hash_228, undefined, t58469, uint32_t(3)); }); put(t58467, t58468, t58466); } t58466; });
}
// redtower 97695
Value f3541(Value K_30730, double X_30731, double D10_30732) { Globals& G = *now_; if (missing(D10_30732)) D10_30732 = 820.0; 
const Value t58840 = K_30730; needObject(t58840); Value L3_30733 = get(t58840, NM(186), SITE(36997)); Value mixc17_30734 = get(t58840, NM(249), SITE(36998)); Value css12_30735 = get(t58840, NM(248), SITE(36999)); Value tone3_30736 = get(t58840, NM(299), SITE(37000)); Value c2_30737 = get(t58840, NM(154), SITE(37001)); double m3_30738 = ({ Value t58841 = get(K_30730, NM(196), SITE(37002)); (num(t58841) / num(add(Value(D10_30732), get(K_30730, NM(300), SITE(37003))))); }); Value x_30739 = ({ const Value t58842 = K_30730; ({ const Value t58843[] = {Value(X_30731), Value(D10_30732)}; invoke(t58842, NM(311), SITE(37004), t58843, uint32_t(2)); }); });
if ((less(x_30739, Value((num(get(get(K_30730, NM(107), SITE(37005)), NM(7), SITE(37006))) - (70.0 * m3_30738))), 0) || less(x_30739, add(get(K_30730, NM(315), SITE(37007)), Value((70.0 * m3_30738))), 1))) {
return undefined;
}
Value P15_30740 = ({ const Value t58844[] = {K_30730, x_30739, ({ const Value t58845 = K_30730; ({ const Value t58846[] = {Value((num(({ const Value t58847 = get(K_30730, NM(144), SITE(37008)); ({ const Value t58848[] = {Value(X_30731)}; invoke(t58847, NM(40), SITE(37009), t58848, uint32_t(1)); }); })) - 4.0)), Value(D10_30732)}; invoke(t58845, NM(312), SITE(37010), t58846, uint32_t(2)); }); }), Value(m3_30738), TX(1496)}; call(G.pen6_3148, undefined, t58844, uint32_t(5)); }); Value n3_30741 = ({ const Value t58849[] = {K_30730}; call(G.eve3_3157, undefined, t58849, uint32_t(1)); }); Value o_30742 = ({ const Value t58850[] = {({ const Value t58851[] = {({ const Value t58852[] = {({ const Value t58853[] = {Value(D10_30732), ({ const Value t58854 = L3_30733; ({ const Value t58855[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t58854, NM(282), SITE(37011), t58855, uint32_t(1)); }); })}; call(tone3_30736, undefined, t58853, uint32_t(2)); }), get(L3_30733, NM(78), SITE(37012)), Value((0.3 * (1.0 - num(get(L3_30733, NM(278), SITE(37013))))))}; call(mixc17_30734, undefined, t58852, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_30741)))}; call(mixc17_30734, undefined, t58851, uint32_t(3)); })}; call(css12_30735, undefined, t58850, uint32_t(1)); }); Value w_30743 = ({ const Value t58856[] = {({ const Value t58857[] = {({ const Value t58858[] = {({ const Value t58859[] = {Value(D10_30732), ({ const Value t58860 = L3_30733; ({ const Value t58861[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t58860, NM(282), SITE(37014), t58861, uint32_t(1)); }); })}; call(tone3_30736, undefined, t58859, uint32_t(2)); }), get(L3_30733, NM(78), SITE(37015)), Value((0.3 * (1.0 - num(get(L3_30733, NM(278), SITE(37016))))))}; call(mixc17_30734, undefined, t58858, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_30741)))}; call(mixc17_30734, undefined, t58857, uint32_t(3)); })}; call(css12_30735, undefined, t58856, uint32_t(1)); });
if (less(n3_30741, Value(0.05), 1)) {
(void)({ const Value t58862[] = {K_30730, x_30739, ({ const Value t58863 = P15_30740; ({ const Value t58864[] = {Value(150.0)}; invoke(t58863, NM(256), SITE(37017), t58864, uint32_t(1)); }); }), Value((190.0 * m3_30738)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_30741)))}; call(G.glow3_2428, undefined, t58862, uint32_t(6)); });
}
double lw_30745 = Jmax(1.0, (2.6 * m3_30738));
(void)f3543(0.0, 145.0, o_30742, (lw_30745 * 1.7), lw_30745, P15_30740);
Value X12_30747 = Value(array());
{ double h4_30755 = 0.0; double i_30756 = 0.0;
for (; (h4_30755 < 250.0); (i_30756 = (i_30756 + 1.0))) {
{
double s2_30757 = ((h4_30755 < 145.0) ? Jmax(9.0, (num(f3542(h4_30755)) * 0.75)) : 9.0); double q2_30758 = Jmin(250.0, (h4_30755 + s2_30757));
(void)({ const Value t58866 = X12_30747; ({ const Value t58867[] = {listed({listed({Value((-num(f3542(h4_30755)))), Value(h4_30755)}), listed({f3542(q2_30758), Value(q2_30758)})}), listed({listed({f3542(h4_30755), Value(h4_30755)}), listed({Value((-num(f3542(q2_30758)))), Value(q2_30758)})}), listed({listed({Value((-num(f3542(q2_30758)))), Value(q2_30758)}), listed({f3542(q2_30758), Value(q2_30758)})})}; invoke(t58866, NM(2), SITE(37018), t58867, uint32_t(3)); }); });
(void)(h4_30755 = q2_30758);
}
} }
(void)({ const Value t58868 = P15_30740; ({ const Value t58869[] = {X12_30747, o_30742, Value(Jmax(0.55, (lw_30745 * 0.42)))}; invoke(t58868, NM(261), SITE(37019), t58869, uint32_t(3)); }); });
(void)({ const Value t58870 = P15_30740; ({ const Value t58871[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_30742}; invoke(t58870, NM(501), SITE(37020), t58871, uint32_t(3)); }); });
(void)f3543(145.0, 170.0, o_30742, (lw_30745 * 1.4), lw_30745, P15_30740);
(void)f3543(170.0, 198.0, w_30743, (lw_30745 * 1.4), lw_30745, P15_30740);
(void)f3543(198.0, 226.0, o_30742, (lw_30745 * 1.3), lw_30745, P15_30740);
(void)f3543(226.0, 250.0, w_30743, (lw_30745 * 1.2), lw_30745, P15_30740);
(void)({ const Value t58872 = P15_30740; ({ const Value t58873[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_30742, Value(false)}; invoke(t58872, NM(260), SITE(37021), t58873, uint32_t(3)); }); });
(void)({ const Value t58874 = P15_30740; ({ const Value t58875[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_30743, Value(false)}; invoke(t58874, NM(107), SITE(37022), t58875, uint32_t(6)); }); });
(void)({ const Value t58876 = P15_30740; ({ const Value t58877[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_30743, Value(false)}; invoke(t58876, NM(107), SITE(37023), t58877, uint32_t(6)); }); });
(void)({ const Value t58878 = P15_30740; ({ const Value t58879[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_30743, Value(false)}; invoke(t58878, NM(107), SITE(37024), t58879, uint32_t(6)); }); });
(void)({ const Value t58880 = P15_30740; ({ const Value t58881[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t58882[] = {({ const Value t58883[] = {({ const Value t58884[] = {({ const Value t58885 = L3_30733; ({ const Value t58886[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t58885, NM(282), SITE(37025), t58886, uint32_t(1)); }); }), get(L3_30733, NM(289), SITE(37026)), Value(0.3)}; call(mixc17_30734, undefined, t58884, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_30741}; call(mixc17_30734, undefined, t58883, uint32_t(3)); })}; call(css12_30735, undefined, t58882, uint32_t(1)); }), Value(false)}; invoke(t58880, NM(107), SITE(37027), t58881, uint32_t(6)); }); });
(void)({ const Value t58887 = P15_30740; ({ const Value t58888[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_30743, Value(false)}; invoke(t58887, NM(107), SITE(37028), t58888, uint32_t(6)); }); });
if (less(n3_30741, Value(0.05), 1)) {
{
(void)({ const Value t58890 = ({ const Value t58889[] = {G.RED16_3141, n3_30741}; call(css12_30735, undefined, t58889, uint32_t(2)); }); set(c2_30737, NM(25), t58890, SITE(37029)); t58890; });
(void)({ const Value t58891 = c2_30737; ({ const Value t58892[] = {Value((num(x_30739) - 1.0)), Value((num(({ const Value t58893 = P15_30740; ({ const Value t58894[] = {Value(334.0)}; invoke(t58893, NM(256), SITE(37030), t58894, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t58891, NM(44), SITE(37031), t58892, uint32_t(4)); }); });
}
}
return undefined;
}
// office_ 97991
Value f3573(Value K_30972, Value P15_30973, Value a2_30974, Value w_30975, Value s2_30976, Value X_30977, Value fl_30978, Value Z6_30979) { Globals& G = *now_; if (missing(Z6_30979)) Z6_30979 = Value(G.FZ_3210); 
const Value t59508 = K_30972; needObject(t59508); Value L3_30980 = get(t59508, NM(186), SITE(37270)); Value f3_30981 = ({ const Value t59509[] = {K_30972}; call(G.near6_2424, undefined, t59509, uint32_t(1)); }); double h4_30983 = 3.5; double g_30984 = 5.0; double top3_30985 = (g_30984 + (num(fl_30978) * h4_30983)); bool glass3_30986 = less(f3574(1.0, s2_30976), Value(0.5), 0); Value ti_30987 = (glass3_30986 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t59510 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t59510, double(i32((num(f3574(2.0, s2_30976)) * 4.0)) | i32(0.0))); })); Value body3_30988 = (glass3_30986 ? ({ const Value t59511 = K_30972; ({ const Value t59512[] = {({ const Value t59513 = K_30972; ({ const Value t59514[] = {({ const Value t59515 = K_30972; ({ const Value t59516[] = {({ const Value t59517 = L3_30980; ({ const Value t59518[] = {ti_30987}; invoke(t59517, NM(282), SITE(37271), t59518, uint32_t(1)); }); }), get(L3_30980, NM(289), SITE(37272)), Value((0.4 * num(get(L3_30980, NM(278), SITE(37273)))))}; invoke(t59515, NM(249), SITE(37274), t59516, uint32_t(3)); }); }), get(L3_30980, NM(78), SITE(37275)), Value(0.14)}; invoke(t59513, NM(249), SITE(37276), t59514, uint32_t(3)); }); })}; invoke(t59511, NM(248), SITE(37277), t59512, uint32_t(1)); }); }) : ({ const Value t59519[] = {ti_30987}; call(f3_30981, undefined, t59519, uint32_t(1)); }));
(void)({ const Value t59520[] = {K_30972, P15_30973, X_30977, a2_30974, w_30975, Value(top3_30985), Z6_30979, Value(16.0), ({ const Value t59521[] = {({ const Value t59522 = ti_30987; ({ const Value t59523[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t59522, NM(16), SITE(37278), t59523, uint32_t(1)); }); })}; call(f3_30981, undefined, t59521, uint32_t(1)); })}; call(G.flank2_3218, undefined, t59520, uint32_t(9)); });
(void)({ const Value t59524 = P15_30973; ({ const Value t59525[] = {a2_30974, Value(0.0), w_30975, Value(top3_30985), body3_30988}; invoke(t59524, NM(107), SITE(37279), t59525, uint32_t(5)); }); });
if (glass3_30986) {
{
(void)({ const Value t59526[] = {K_30972, P15_30973, a2_30974, Value(g_30984), w_30975, Value((num(fl_30978) * h4_30983)), Value(Jround((num(w_30975) / 1.6))), fl_30978, s2_30976, made(SHAPE(559), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3164, undefined, t59526, uint32_t(10)); });
}
} else {
if (less(f3574(3.0, s2_30976), Value(0.5), 0)) {
(void)({ const Value t59527[] = {K_30972, P15_30973, add(a2_30974, Value(0.6)), Value(g_30984), Value((num(w_30975) - 1.2)), Value((num(fl_30978) * h4_30983)), Value(Jround((num(w_30975) / 2.4))), fl_30978, s2_30976, made(SHAPE(557), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3164, undefined, t59527, uint32_t(10)); });
} else {
(void)({ const Value t59528[] = {K_30972, P15_30973, add(a2_30974, Value(0.3)), Value(g_30984), Value((num(w_30975) - 0.6)), Value((num(fl_30978) * h4_30983)), Value(Jround((num(w_30975) / 1.8))), fl_30978, s2_30976, made(SHAPE(557), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3164, undefined, t59528, uint32_t(10)); });
}
}
(void)({ const Value t59529 = P15_30973; ({ const Value t59530[] = {a2_30974, Value(0.0), w_30975, Value(g_30984), ({ const Value t59531[] = {(glass3_30986 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t59532 = ti_30987; ({ const Value t59533[] = {Value(function(w3576, "", 1, {}, 2))}; invoke(t59532, NM(16), SITE(37280), t59533, uint32_t(1)); }); }))}; call(f3_30981, undefined, t59531, uint32_t(1)); })}; invoke(t59529, NM(107), SITE(37281), t59530, uint32_t(5)); }); });
(void)({ const Value t59534 = P15_30973; ({ const Value t59535[] = {add(a2_30974, Value(1.0)), Value(0.2), Value((num(w_30975) - 2.0)), Value((g_30984 - 1.2)), ({ const Value t59536 = K_30972; ({ const Value t59537[] = {({ const Value t59538 = K_30972; ({ const Value t59539[] = {({ const Value t59540 = K_30972; ({ const Value t59541[] = {({ const Value t59542 = L3_30980; ({ const Value t59543[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t59542, NM(282), SITE(37282), t59543, uint32_t(1)); }); }), get(L3_30980, NM(289), SITE(37283)), Value(0.2)}; invoke(t59540, NM(249), SITE(37284), t59541, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t59544[] = {K_30972}; call(G.eve3_3157, undefined, t59544, uint32_t(1)); }))) + 0.08))}; invoke(t59538, NM(249), SITE(37285), t59539, uint32_t(3)); }); })}; invoke(t59536, NM(248), SITE(37286), t59537, uint32_t(1)); }); })}; invoke(t59534, NM(107), SITE(37287), t59535, uint32_t(5)); }); });
if (less(get(P15_30973, NM(250), SITE(37288)), Value(4.0), 1)) {
(void)({ const Value t59545 = P15_30973; ({ const Value t59546[] = {({ const Value t59547 = global(NM(169), SITE(37289)); ({ const Value t59548[] = {made(SHAPE(12), {Value(Jround((num(w_30975) / 3.0)))}), Value(function(w3577, "", 2, {a2_30974, w_30975, Value(g_30984)}, 2))}; invoke(t59547, NM(125), SITE(37290), t59548, uint32_t(2)); }); }), ({ const Value t59549[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_30981, undefined, t59549, uint32_t(1)); }), Value(1.0)}; invoke(t59545, NM(261), SITE(37291), t59546, uint32_t(3)); }); });
}
(void)({ Value t59551 = add(a2_30974, Value(1.0)); double t59552 = (num(w_30975) - 2.0); f271(K_30972, P15_30973, t59551, 0.2, t59552, (g_30984 - 1.2), s2_30976, ({ const Value t59550[] = {K_30972}; call(G.eve3_3157, undefined, t59550, uint32_t(1)); })); });
(void)({ const Value t59553 = P15_30973; ({ const Value t59554[] = {add(a2_30974, Value((num(w_30975) * 0.4))), Value(2.7), Value((num(w_30975) * 0.2)), Value(0.3), ({ const Value t59555[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_30981, undefined, t59555, uint32_t(1)); })}; invoke(t59553, NM(107), SITE(37292), t59554, uint32_t(5)); }); });
(void)({ const Value t59556 = P15_30973; ({ const Value t59557[] = {({ const Value t59558[] = {get(G.WORD_3154, NM(1666), SITE(37293)), s2_30976}; call(G.turnOf_3209, undefined, t59558, uint32_t(2)); }), add(a2_30974, Value((num(w_30975) / 2.0))), Value((g_30984 - 0.82)), Value(0.6), ({ const Value t59559 = K_30972; ({ const Value t59560[] = {({ const Value t59561 = K_30972; ({ const Value t59562[] = {({ const Value t59563 = L3_30980; ({ const Value t59564[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t59563, NM(282), SITE(37294), t59564, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t59565[] = {K_30972}; call(G.eve3_3157, undefined, t59565, uint32_t(1)); }))))}; invoke(t59561, NM(249), SITE(37295), t59562, uint32_t(3)); }); })}; invoke(t59559, NM(248), SITE(37296), t59560, uint32_t(1)); }); }), TX(11)}; invoke(t59556, NM(37), SITE(37297), t59557, uint32_t(6)); }); });
(void)({ const Value t59566 = P15_30973; ({ const Value t59567[] = {Value((num(a2_30974) - 0.1)), Value(top3_30985), add(w_30975, Value(0.2)), Value(0.8), ({ const Value t59568[] = {(glass3_30986 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t59569 = ti_30987; ({ const Value t59570[] = {Value(function(w3578, "", 1, {}, 2))}; invoke(t59569, NM(16), SITE(37298), t59570, uint32_t(1)); }); }))}; call(f3_30981, undefined, t59568, uint32_t(1)); })}; invoke(t59566, NM(107), SITE(37299), t59567, uint32_t(5)); }); });
if (less(f3574(6.0, s2_30976), Value(0.5), 0)) {
(void)({ const Value t59571 = P15_30973; ({ const Value t59572[] = {add(a2_30974, Value((num(w_30975) * 0.25))), Value((top3_30985 + 0.8)), Value((num(w_30975) * 0.5)), Value(2.6), ({ const Value t59573[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_30981, undefined, t59573, uint32_t(1)); })}; invoke(t59571, NM(107), SITE(37300), t59572, uint32_t(5)); }); });
}
return undefined;
}
Value w3573(const Call& c) { (void)c;  return Value(f3573(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// oldshop_ 98009
Value f3579(Value K_30995, Value P15_30996, Value a2_30997, Value w_30998, Value s2_30999, Value X_31000) { Globals& G = *now_; 
const Value t59579 = K_30995; needObject(t59579); Value L3_31001 = get(t59579, NM(186), SITE(37301)); Value f3_31002 = ({ const Value t59580[] = {K_30995}; call(G.near6_2424, undefined, t59580, uint32_t(1)); }); bool two8_31004 = less(f3580(1.0, s2_30999), Value(0.75), 0); double y_31005 = (two8_31004 ? 5.6 : 3.1); Value wood4_31006 = ({ const Value t59581[] = {({ Value t59582 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t59582, double(i32((num(f3580(2.0, s2_30999)) * 3.0)) | i32(0.0))); })}; call(f3_31002, undefined, t59581, uint32_t(1)); }); Value tile_31007 = ({ const Value t59583[] = {({ Value t59584 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t59584, double(i32((num(f3580(3.0, s2_30999)) * 3.0)) | i32(0.0))); })}; call(f3_31002, undefined, t59583, uint32_t(1)); });
(void)({ const Value t59585 = P15_30996; ({ const Value t59586[] = {add(a2_30997, Value(0.2)), Value(0.0), Value((num(w_30998) - 0.4)), Value(y_31005), ({ const Value t59587[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_31002, undefined, t59587, uint32_t(1)); })}; invoke(t59585, NM(107), SITE(37302), t59586, uint32_t(5)); }); });
(void)({ const Value t59588 = P15_30996; ({ const Value t59589[] = {add(a2_30997, Value(0.2)), Value(0.0), Value((num(w_30998) - 0.4)), Value(0.5), wood4_31006}; invoke(t59588, NM(107), SITE(37303), t59589, uint32_t(5)); }); });
(void)({ Value t59590 = add(a2_30997, Value(0.3)); double t59591 = (num(w_30998) - 0.6); f3549(K_30995, P15_30996, t59590, t59591, 2.9, s2_30999, X_31000, made(SHAPE(166), {Value((num(f3580(4.0, s2_30999)) * 0.8))})); });
if (two8_31004) {
{
(void)({ const Value t59592 = P15_30996; ({ const Value t59593[] = {listed({listed({Value((num(a2_30997) - 0.2)), Value(2.95)}), listed({add(a2_30997, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_30997, w_30998)) - 0.3)), Value(3.6)}), listed({add(add(a2_30997, w_30998), Value(0.2)), Value(2.95)})}), tile_31007}; invoke(t59592, NM(260), SITE(37304), t59593, uint32_t(2)); }); });
(void)({ const Value t59594 = P15_30996; ({ const Value t59595[] = {add(a2_30997, Value(0.8)), Value(4.0), Value((num(w_30998) - 1.6)), Value(1.2), ({ const Value t59596 = K_30995; ({ const Value t59597[] = {({ const Value t59598 = K_30995; ({ const Value t59599[] = {({ const Value t59600 = L3_31001; ({ const Value t59601[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t59600, NM(282), SITE(37305), t59601, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t59602[] = {K_30995, f3580(5.0, s2_30999), Value(0.3)}; call(G.windows2_3158, undefined, t59602, uint32_t(3)); }))))}; invoke(t59598, NM(249), SITE(37306), t59599, uint32_t(3)); }); })}; invoke(t59596, NM(248), SITE(37307), t59597, uint32_t(1)); }); })}; invoke(t59594, NM(107), SITE(37308), t59595, uint32_t(5)); }); });
(void)({ const Value t59603 = P15_30996; ({ const Value t59604[] = {({ Arr* t59605 = array(1); spread(t59605, ({ const Value t59606 = global(NM(169), SITE(37309)); ({ const Value t59607[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_30998) * 1.6)) | i32(0.0))))}), Value(function(w3581, "", 3, {a2_30997, w_30998}, 2))}; invoke(t59606, NM(125), SITE(37310), t59607, uint32_t(2)); }); })); Value{t59605}; }), wood4_31006, Value(1.0)}; invoke(t59603, NM(261), SITE(37311), t59604, uint32_t(3)); }); });
}
}
(void)({ const Value t59608[] = {K_30995, P15_30996, add(a2_30997, Value((num(w_30998) / 2.0))), Value((num(w_30998) - 0.4)), Value(y_31005), Value((two8_31004 ? 2.0 : 1.9)), tile_31007, made(SHAPE(563), {(less(f3580(6.0, s2_30999), Value(0.4), 0) ? TX(185) : TX(180)), Value(0.7), Value(0.5)})}; call(G.roof2_3166, undefined, t59608, uint32_t(8)); });
return undefined;
}
Value w3579(const Call& c) { (void)c;  return Value(f3579(c[0], c[1], c[2], c[3], c[4], c[5])); }
// cornershrine 98024
Value f3582(Value K_31013, Value P15_31014, double a2_31015, double w_31016, double s2_31017) { Globals& G = *now_; 
Value f3_31018 = ({ const Value t59612[] = {K_31013}; call(G.near6_2424, undefined, t59612, uint32_t(1)); }); const Value t59613 = K_31013; needObject(t59613); Value L3_31019 = get(t59613, NM(186), SITE(37312));
(void)({ const Value t59614 = P15_31014; ({ const Value t59615[] = {Value(a2_31015), Value(0.0), Value(w_31016), Value(0.25), ({ const Value t59616[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31018, undefined, t59616, uint32_t(1)); })}; invoke(t59614, NM(107), SITE(37313), t59615, uint32_t(5)); }); });
(void)({ const Value t59617[] = {K_31013, P15_31014, Value(((a2_31015 + w_31016) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59618[] = {Value(s2_31017), Value(1.0)}; call(G.hash_228, undefined, t59618, uint32_t(2)); }))))), TX(2288), ({ const Value t59619[] = {Value(s2_31017), Value(6.0)}; call(G.mod2_3211, undefined, t59619, uint32_t(2)); })}; call(G.grow2_3198, undefined, t59617, uint32_t(6)); });
(void)({ const Value t59620 = P15_31014; ({ const Value t59621[] = {Value((a2_31015 + (w_31016 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59622[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31018, undefined, t59622, uint32_t(1)); })}; invoke(t59620, NM(107), SITE(37314), t59621, uint32_t(5)); }); });
(void)({ const Value t59623 = P15_31014; ({ const Value t59624[] = {Value(((a2_31015 + (w_31016 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59625 = K_31013; ({ const Value t59626[] = {({ const Value t59627 = K_31013; ({ const Value t59628[] = {({ const Value t59629 = L3_31019; ({ const Value t59630[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59629, NM(282), SITE(37315), t59630, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59631[] = {K_31013}; call(G.eve3_3157, undefined, t59631, uint32_t(1)); }))))}; invoke(t59627, NM(249), SITE(37316), t59628, uint32_t(3)); }); })}; invoke(t59625, NM(248), SITE(37317), t59626, uint32_t(1)); }); })}; invoke(t59623, NM(107), SITE(37318), t59624, uint32_t(5)); }); });
(void)({ const Value t59632[] = {K_31013, P15_31014, Value(((a2_31015 + (w_31016 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59633[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31018, undefined, t59633, uint32_t(1)); }), made(SHAPE(564), {Value(0.8)})}; call(G.roof2_3166, undefined, t59632, uint32_t(8)); });
(void)({ const Value t59634[] = {K_31013, P15_31014, Value((a2_31015 + (w_31016 * 0.3))), Value(3.6), G.VERM_3142, made(SHAPE(54), {TX(2289)})}; call(G.torii_3168, undefined, t59634, uint32_t(6)); });
for (Walk t59635(listed({Value(1.2), Value((w_31016 * 0.56))})); t59635.next();) { Value d_31020 = t59635.now();
{
(void)({ const Value t59636 = P15_31014; ({ const Value t59637[] = {Value((num(add(Value(a2_31015), d_31020)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59638[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31018, undefined, t59638, uint32_t(1)); })}; invoke(t59636, NM(107), SITE(37319), t59637, uint32_t(5)); }); });
(void)({ const Value t59639 = P15_31014; ({ const Value t59640[] = {listed({listed({Value((num(add(Value(a2_31015), d_31020)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31015), d_31020)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31015), d_31020)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31015), d_31020), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31015), d_31020), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31015), d_31020), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31015), d_31020), Value(0.26)), Value(1.0)})}), ({ const Value t59641[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31018, undefined, t59641, uint32_t(1)); })}; invoke(t59639, NM(260), SITE(37320), t59640, uint32_t(2)); }); });
}
}
{ double e_31021 = 0.0;
for (; (e_31021 < 5.0); (e_31021 = (e_31021 + 1.0))) {
(void)({ const Value t59643[] = {K_31013, P15_31014, Value(((a2_31015 + 0.8) + ((e_31021 * (w_31016 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31021) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3170, undefined, t59643, uint32_t(8)); });
} }
(void)({ const Value t59644 = P15_31014; ({ const Value t59645[] = {listed({listed({listed({Value(a2_31015), Value(0.0)}), listed({Value(a2_31015), Value(1.1)}), listed({Value((a2_31015 + (w_31016 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31015 + w_31016)), Value(0.0)}), listed({Value((a2_31015 + w_31016)), Value(1.1)})})}), ({ const Value t59646[] = {G.VERM_3142}; call(f3_31018, undefined, t59646, uint32_t(1)); }), Value(1.4)}; invoke(t59644, NM(261), SITE(37321), t59645, uint32_t(3)); }); });
return undefined;
}
// greenboard 98292
Value f3610(Value K_31176, Value P15_31177, double a2_31178, double b_31179, double w_31180, double h4_31181, double X_31182, Value two8_31183) { Globals& G = *now_; if (missing(two8_31183)) two8_31183 = Value(false); 
Value f3_31184 = ({ const Value t60064[] = {K_31176}; call(G.near6_2424, undefined, t60064, uint32_t(1)); }); Value q2_31185 = ({ const Value t60065[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_31184, undefined, t60065, uint32_t(1)); }); double k_31186 = std::fabs(Jround((X_31182 / 119.0))); Value ink_31187 = ({ const Value t60066 = K_31176; ({ const Value t60067[] = {({ const Value t60068 = K_31176; ({ const Value t60069[] = {({ const Value t60070 = get(K_31176, NM(186), SITE(37487)); ({ const Value t60071[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t60070, NM(282), SITE(37488), t60071, uint32_t(1)); }); }), G.WHITE24_3137, Value((0.5 * num(({ const Value t60072[] = {K_31176}; call(G.eve3_3157, undefined, t60072, uint32_t(1)); }))))}; invoke(t60068, NM(249), SITE(37489), t60069, uint32_t(3)); }); }), Value(0.97)}; invoke(t60066, NM(248), SITE(37490), t60067, uint32_t(2)); }); });
(void)({ const Value t60073 = P15_31177; ({ const Value t60074[] = {Value(a2_31178), Value(b_31179), Value(w_31180), Value(h4_31181), q2_31185}; invoke(t60073, NM(107), SITE(37491), t60074, uint32_t(5)); }); });
(void)({ const Value t60075 = P15_31177; ({ const Value t60076[] = {listed({listed({listed({Value((a2_31178 + 0.12)), Value((b_31179 + 0.12))}), listed({Value(((a2_31178 + w_31180) - 0.12)), Value((b_31179 + 0.12))}), listed({Value(((a2_31178 + w_31180) - 0.12)), Value(((b_31179 + h4_31181) - 0.12))}), listed({Value((a2_31178 + 0.12)), Value(((b_31179 + h4_31181) - 0.12))}), listed({Value((a2_31178 + 0.12)), Value((b_31179 + 0.12))})})}), ink_31187, Value(Jmax(0.8, (0.05 * num(get(P15_31177, NM(250), SITE(37492))))))}; invoke(t60075, NM(261), SITE(37493), t60076, uint32_t(3)); }); });
Value n3_31188 = element(G.EXITS_3244, Jmod(k_31186, 12.0));
(void)({ const Value t60077 = P15_31177; ({ const Value t60078[] = {n3_31188, Value((a2_31178 + (w_31180 * 0.56))), Value((b_31179 + (h4_31181 * (truthy(two8_31183) ? 0.56 : 0.42)))), Value(Jmin((h4_31181 * 0.4), ((w_31180 * 0.62) / num(lengthOf(n3_31188, SITE(37494)))))), ink_31187}; invoke(t60077, NM(37), SITE(37495), t60078, uint32_t(5)); }); });
if (truthy(two8_31183)) {
(void)({ const Value t60079 = P15_31177; ({ const Value t60080[] = {element(G.EXITS_3244, Jmod((k_31186 + 5.0), 12.0)), Value((a2_31178 + (w_31180 * 0.56))), Value((b_31179 + (h4_31181 * 0.14))), Value(Jmin((h4_31181 * 0.3), ((w_31180 * 0.5) / 3.0))), ink_31187}; invoke(t60079, NM(37), SITE(37496), t60080, uint32_t(5)); }); });
}
(void)({ const Value t60081 = P15_31177; ({ const Value t60082[] = {Value((a2_31178 + 0.3)), Value((b_31179 + (h4_31181 * 0.62))), Value((w_31180 * 0.16)), Value((h4_31181 * 0.24)), ({ const Value t60083 = K_31176; ({ const Value t60084[] = {({ const Value t60085 = get(K_31176, NM(186), SITE(37497)); ({ const Value t60086[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t60085, NM(282), SITE(37498), t60086, uint32_t(1)); }); })}; invoke(t60083, NM(248), SITE(37499), t60084, uint32_t(1)); }); })}; invoke(t60081, NM(107), SITE(37500), t60082, uint32_t(5)); }); });
(void)({ const Value t60087 = P15_31177; ({ const Value t60088[] = {Value(toStr(Value((Jmod(k_31186, 28.0) + 1.0)))), Value(((a2_31178 + 0.3) + (w_31180 * 0.08))), Value((b_31179 + (h4_31181 * 0.66))), Value((h4_31181 * 0.18)), ({ const Value t60089 = K_31176; ({ const Value t60090[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t60089, NM(248), SITE(37501), t60090, uint32_t(1)); }); })}; invoke(t60087, NM(37), SITE(37502), t60088, uint32_t(5)); }); });
(void)({ const Value t60091 = P15_31177; ({ const Value t60092[] = {listed({listed({Value((a2_31178 + (w_31180 * 0.1))), Value((b_31179 + (h4_31181 * 0.14)))}), listed({Value((a2_31178 + (w_31180 * 0.1))), Value((b_31179 + (h4_31181 * 0.34)))}), listed({Value((a2_31178 + (w_31180 * 0.06))), Value((b_31179 + (h4_31181 * 0.34)))}), listed({Value((a2_31178 + (w_31180 * 0.12))), Value((b_31179 + (h4_31181 * 0.5)))}), listed({Value((a2_31178 + (w_31180 * 0.18))), Value((b_31179 + (h4_31181 * 0.34)))}), listed({Value((a2_31178 + (w_31180 * 0.14))), Value((b_31179 + (h4_31181 * 0.34)))}), listed({Value((a2_31178 + (w_31180 * 0.14))), Value((b_31179 + (h4_31181 * 0.14)))})}), ink_31187, Value(false)}; invoke(t60091, NM(260), SITE(37503), t60092, uint32_t(3)); }); });
return undefined;
}
// X 99636
double f3724(double u_32074, double a2_32057, Value L__32065, Value w_32061) { Globals& G = *now_; 
return ((a2_32057 + 0.15) + ({ double t62671 = (num(L__32065) * u_32074); (t62671 * num(({ const Value t62670[] = {Value(0.42), Value(1.0), w_32061}; call(G.mix3_225, undefined, t62670, uint32_t(3)); }))); }));
}
// facet 104646
Value f3959(Value p_33747, Value q2_33748, Value r_33749, double bx2_33683, double bz_33684, Value Q4_33658, double dx_33678, double dz_33679) { Globals& G = *now_; 
Value u_33750 = listed({Value(({ Value t65468 = element(q2_33748, 0.0); (num(t65468) - num(element(p_33747, 0.0))); })), Value(({ Value t65469 = element(q2_33748, 1.0); (num(t65469) - num(element(p_33747, 1.0))); })), Value(({ Value t65470 = element(q2_33748, 2.0); (num(t65470) - num(element(p_33747, 2.0))); }))}); Value v_33751 = listed({Value(({ Value t65471 = element(r_33749, 0.0); (num(t65471) - num(element(p_33747, 0.0))); })), Value(({ Value t65472 = element(r_33749, 1.0); (num(t65472) - num(element(p_33747, 1.0))); })), Value(({ Value t65473 = element(r_33749, 2.0); (num(t65473) - num(element(p_33747, 2.0))); }))}); double nx_33752 = ({ double t65476 = ({ Value t65474 = element(u_33750, 1.0); (num(t65474) * num(element(v_33751, 2.0))); }); (t65476 - ({ Value t65475 = element(u_33750, 2.0); (num(t65475) * num(element(v_33751, 1.0))); })); }); double ny_33753 = ({ double t65479 = ({ Value t65477 = element(u_33750, 2.0); (num(t65477) * num(element(v_33751, 0.0))); }); (t65479 - ({ Value t65478 = element(u_33750, 0.0); (num(t65478) * num(element(v_33751, 2.0))); })); }); double nz_33754 = ({ double t65482 = ({ Value t65480 = element(u_33750, 0.0); (num(t65480) * num(element(v_33751, 1.0))); }); (t65482 - ({ Value t65481 = element(u_33750, 1.0); (num(t65481) * num(element(v_33751, 0.0))); })); }); double l_33755 = ({ const double t65483 = Jhypot({nx_33752, ny_33753, nz_33754}); truthy(t65483) ? t65483 : 1.0; }); double s2_33756 = ((((nx_33752 * bx2_33683) + (nz_33754 * bz_33684)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t65484[] = {Value((1.0 + (num(get(Q4_33658, NM(122), SITE(40652))) * ((0.42 * (((s2_33756 * ny_33753) / l_33755) - 0.28)) + (((0.3 * s2_33756) * ((nx_33752 * dx_33678) + (nz_33754 * dz_33679))) / l_33755))))), Value(0.58), Value(1.3)}; call(G.clamp4_224, undefined, t65484, uint32_t(3)); });
}
// function 105081
Value w3980(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_33924 = c.fn->held_()[0];   
Value z_33931 = ({ const Value t65741[] = {S37_33924}; call(G.wordSize_1229, undefined, t65741, uint32_t(1)); }); Value d_33932 = (truthy(get(S37_33924, NM(397), SITE(40790))) ? add(get(S37_33924, NM(147), SITE(40788)), Value(0.12)) : Value((num(get(S37_33924, NM(147), SITE(40789))) - 0.02))); double O2_33933 = (num(({ Value t65742 = get(S37_33924, NM(898), SITE(40791)); add(t65742, get(S37_33924, NM(899), SITE(40792))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_33924, NM(120), SITE(40793))) - 0.04)), Value(O2_33933), ({ Value t65745 = ({ const Value t65743 = S37_33924; ({ const Value t65744[] = {Value(O2_33933)}; invoke(t65743, NM(197), SITE(40794), t65744, uint32_t(1)); }); }); add(t65745, (truthy(get(S37_33924, NM(397), SITE(40796))) ? get(S37_33924, NM(147), SITE(40795)) : d_33932)); }), z_33931}), listed({Value(1.0), Value((num(({ Value t65746 = get(S37_33924, NM(120), SITE(40797)); add(t65746, get(S37_33924, NM(121), SITE(40798))); })) / 2.0)), Value((num(get(S37_33924, NM(898), SITE(40799))) - 0.04)), add(({ const Value t65747 = S37_33924; ({ const Value t65748[] = {get(S37_33924, NM(898), SITE(40800))}; invoke(t65747, NM(197), SITE(40801), t65748, uint32_t(1)); }); }), d_33932), z_33931})});
}
// function 105227
Value w3985(const Call& c) { (void)c;     Value a2_33993 = c[0]; Value b2_33994 = c[1]; 
return Value(({ Value t65884 = element(a2_33993, 0.0); (num(t65884) - num(element(b2_33994, 0.0))); }));
}
// X 106289
double f4070(double y_34708, double lean5_34680, double hip_34677) { 
return ((lean5_34680 * (y_34708 - hip_34677)) / 0.8);
}
// fields 108330
Value w4080(const Call& c) { Globals& G = *now_; (void)c;     Value K_34797 = c[0]; Value X_34798 = c[1]; Value near13_34799 = c[2]; Value s2_34800 = c[3]; const Value t67045 = c[4]; needObject(t67045); Value t67046 = get(t67045, NM(990), SITE(41411)); if (t67046.undef()) t67046 = Value(1.0); Value food_34801 = t67046; Value t67047 = get(t67045, NM(1694), SITE(41412)); if (t67047.undef()) t67047 = Value(0.0); Value alps2_34802 = t67047; 
(void)({ const Value t67048 = K_34797; ({ const Value t67049[] = {add(X_34798, Value(12.0)), Value(1.0)}; invoke(t67048, NM(53), SITE(41413), t67049, uint32_t(2)); }); });
(void)({ const double t67050 = (0.25 + (0.75 * num(near13_34799))); set(K_34797, NM(542), Value(t67050), SITE(41414)); t67050; });
if (less(near13_34799, Value(0.06), 1)) {
(void)({ const Value t67051 = K_34797; ({ const Value t67052[] = {X_34798, add(X_34798, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_34799)))))}; invoke(t67051, NM(1735), SITE(41415), t67052, uint32_t(4)); }); });
}
(void)({ const double t67053 = 1.0; set(K_34797, NM(542), Value(t67053), SITE(41416)); t67053; });
Value x_34803 = X_34798;
Value n3_34804 = get(K_34797, NM(140), SITE(41417));
if ((equal(n3_34804, Value(0.0)) || (equal(n3_34804, Value(1.0)) && less(s2_34800, Value(0.0), 1)))) {
{
(void)({ const Value t67054 = K_34797; ({ const Value t67055[] = {add(X_34798, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t67054, NM(656), SITE(41418), t67055, uint32_t(4)); }); });
(void)(x_34803 = add(X_34798, Value(26.0)));
}
}
if (truthy(({ const Value t67056 = food_34801; !truthy(t67056) ? t67056 : Value(equal(n3_34804, Value((less(s2_34800, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t67057 = K_34797; ({ const Value t67058[] = {x_34803, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t67057, NM(1736), SITE(41419), t67058, uint32_t(3)); }); });
(void)(x_34803 = add(x_34803, Value(7.4)));
(void)({ const Value t67059 = K_34797; ({ const Value t67060[] = {x_34803, Value(5.0), Value(3.2), get(G.C2_3569, NM(1126), SITE(41420)), made(SHAPE(611), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t67059, NM(1737), SITE(41421), t67060, uint32_t(5)); }); });
(void)(x_34803 = add(x_34803, Value(4.4)));
(void)({ const Value t67061 = K_34797; ({ const Value t67062[] = {add(x_34803, Value(1.5)), Value(6.0), get(G.C2_3569, NM(1738), SITE(41422))}; invoke(t67061, NM(1739), SITE(41423), t67062, uint32_t(3)); }); });
(void)({ const Value t67063 = K_34797; ({ const Value t67064[] = {add(x_34803, Value(4.6)), Value(6.5), get(G.C2_3569, NM(1523), SITE(41424))}; invoke(t67063, NM(1739), SITE(41425), t67064, uint32_t(3)); }); });
(void)(x_34803 = add(x_34803, Value(6.0)));
}
}
while (({ Value t67065 = x_34803; less(t67065, add(X_34798, Value(23.0)), 0); })) {
{
Value q2_34805 = ({ const Value t67066 = K_34797; invoke(t67066, NM(152), SITE(41426), nullptr, uint32_t(0)); }); double d_34806 = (7.0 + (4.0 * num(({ const Value t67067 = K_34797; invoke(t67067, NM(152), SITE(41427), nullptr, uint32_t(0)); }))));
if (({ Value t67069 = ({ const Value t67068 = K_34797; invoke(t67068, NM(152), SITE(41428), nullptr, uint32_t(0)); }); less(t67069, Value((0.15 + (0.85 * num(near13_34799)))), 1); })) {
{
(void)(x_34803 = add(x_34803, Value(7.0)));
continue;
}
}
if (less(q2_34805, Value(0.26), 0)) {
{
(void)({ const Value t67070 = K_34797; ({ const Value t67071[] = {x_34803, Value(d_34806), ({ const Value t67072 = K_34797; ({ const Value t67073[] = {G.CARS2_3572}; invoke(t67072, NM(946), SITE(41429), t67073, uint32_t(1)); }); })}; invoke(t67070, NM(1740), SITE(41430), t67071, uint32_t(3)); }); });
(void)(x_34803 = add(x_34803, Value(6.4)));
}
} else {
if (less(q2_34805, Value(0.44), 0)) {
{
(void)({ const Value t67074 = K_34797; ({ const Value t67075[] = {x_34803, Value(d_34806), ({ const Value t67076 = K_34797; ({ const Value t67077[] = {G.CARS2_3572}; invoke(t67076, NM(946), SITE(41431), t67077, uint32_t(1)); }); }), Value(less(({ const Value t67078 = K_34797; invoke(t67078, NM(152), SITE(41432), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t67074, NM(957), SITE(41433), t67075, uint32_t(4)); }); });
(void)(x_34803 = add(x_34803, Value(5.2)));
}
} else {
if (less(q2_34805, Value(0.64), 0)) {
{
Value c2_34807 = ({ const Value t67079 = K_34797; ({ const Value t67080[] = {G.TENTS_3570}; invoke(t67079, NM(946), SITE(41434), t67080, uint32_t(1)); }); });
(void)({ const Value t67081 = K_34797; ({ const Value t67082[] = {x_34803, Value((d_34806 - 1.0)), Value(3.6), c2_34807}; invoke(t67081, NM(1741), SITE(41435), t67082, uint32_t(4)); }); });
(void)({ const Value t67083 = K_34797; ({ const Value t67084[] = {Value((num(x_34803) - 0.4)), Value((d_34806 - 0.6)), ({ const Value t67085 = K_34797; ({ const Value t67086[] = {G.CARS2_3572}; invoke(t67085, NM(946), SITE(41436), t67086, uint32_t(1)); }); })}; invoke(t67083, NM(957), SITE(41437), t67084, uint32_t(3)); }); });
(void)({ const Value t67087 = K_34797; ({ const Value t67088[] = {add(x_34803, Value(4.2)), Value((d_34806 - 1.2))}; invoke(t67087, NM(1742), SITE(41438), t67088, uint32_t(2)); }); });
(void)(x_34803 = add(x_34803, Value(6.0)));
}
} else {
if (less(q2_34805, Value(0.78), 0)) {
{
(void)({ const Value t67089 = K_34797; ({ const Value t67090[] = {x_34803, Value((d_34806 + 1.0))}; invoke(t67089, NM(1743), SITE(41439), t67090, uint32_t(2)); }); });
(void)(x_34803 = add(x_34803, Value(7.6)));
}
} else {
if (truthy(alps2_34802)) {
{
(void)({ const Value t67091 = K_34797; ({ const Value t67092[] = {x_34803, Value(d_34806)}; invoke(t67091, NM(53), SITE(41440), t67092, uint32_t(2)); }); });
(void)({ const Value t67093 = K_34797; ({ const Value t67094[] = {x_34803, add(x_34803, Value(2.6)), Value(d_34806), Value((d_34806 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3569, NM(651), SITE(41441))}; invoke(t67093, NM(107), SITE(41442), t67094, uint32_t(7)); }); });
(void)({ const Value t67095 = K_34797; ({ const Value t67096[] = {add(x_34803, Value(0.4)), Value((d_34806 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3569, NM(651), SITE(41443))}; invoke(t67095, NM(478), SITE(41444), t67096, uint32_t(6)); }); });
(void)({ const Value t67097 = K_34797; ({ const Value t67098[] = {add(x_34803, Value(2.2)), Value((d_34806 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3569, NM(651), SITE(41445))}; invoke(t67097, NM(478), SITE(41446), t67098, uint32_t(6)); }); });
(void)({ const Value t67099 = K_34797; ({ const Value t67100[] = {add(x_34803, Value(0.7)), Value((d_34806 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67099, NM(1682), SITE(41447), t67100, uint32_t(4)); }); });
(void)({ const Value t67101 = K_34797; ({ const Value t67102[] = {add(x_34803, Value(1.8)), Value((d_34806 + 1.3)), Value(0.45), Value(1.0)}; invoke(t67101, NM(1682), SITE(41448), t67102, uint32_t(4)); }); });
(void)(x_34803 = add(x_34803, Value(4.0)));
}
} else {
{
(void)({ const Value t67103 = K_34797; ({ const Value t67104[] = {x_34803, Value(d_34806), ({ const Value t67105 = K_34797; ({ const Value t67106[] = {G.CARS2_3572}; invoke(t67105, NM(946), SITE(41449), t67106, uint32_t(1)); }); }), Value(3.0)}; invoke(t67103, NM(1744), SITE(41450), t67104, uint32_t(4)); }); });
(void)(x_34803 = add(x_34803, Value(6.2)));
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
// function 109110
Value w4177(const Call& c) { Globals& G = *now_; (void)c;     Value x_35510 = c[0]; 
return listed({x_35510, Value(G.TZ_1259)});
}
// bf 111398
double f4232(Value y_35907, Box* B13_35879, Value o_35894, Value r4_35888, Value rise_35895, Value back5_35896) { Globals& G = *now_; 
return ({ double t69364 = (num(B13_35879->v) - num(o_35894)); (t69364 + (num(({ const Value t69363[] = {Value(((num(y_35907) - num(get(r4_35888, NM(239), SITE(43026)))) / num(rise_35895)))}; call(G.clamp4_224, undefined, t69363, uint32_t(1)); })) * num(back5_35896))); });
}
Value w4232(const Call& c) { (void)c; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_35894 = c.fn->held_()[1]; const Value r4_35888 = c.fn->held_()[2]; const Value rise_35895 = c.fn->held_()[3]; const Value back5_35896 = c.fn->held_()[4]; return Value(f4232(c[0], B13_35879, o_35894, r4_35888, rise_35895, back5_35896)); }
// lit7 111485
Value f4262(Value q2_36043, Value tone3_35848) { Globals& G = *now_; 
return (truthy(({ const Value t69476 = ({ const Value t69472 = get(tone3_35848, NM(341), SITE(43089)); !truthy(t69472) ? t69472 : q2_36043; }); !truthy(t69476) ? t69476 : Value(({ Value t69475 = ({ const Value t69473[] = {q2_36043}; call(G.lum_3675, undefined, t69473, uint32_t(1)); }); less(t69475, Value(((2.4 * num(({ const Value t69474[] = {get(tone3_35848, NM(356), SITE(43090))}; call(G.lum_3675, undefined, t69474, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_35848, NM(356), SITE(43088)) : q2_36043);
}
// U2 112162
double f4378(Value x_36715, Value c2_36703) { 
return ({ double t70309 = (num(x_36715) - num(get(c2_36703, NM(237), SITE(43806)))); (t70309 / ({ Value t70308 = get(c2_36703, NM(238), SITE(43807)); (num(t70308) - num(get(c2_36703, NM(237), SITE(43808)))); })); });
}
// at15 113528
Value f4469(double X_37294, Value o_37295, double h4_37296, Value d_37297, Value mid5_37288, double ca_37286, double sa_37287) { 
double n3_37298 = std::exp((-Jpow(((num(o_37295) - num(mid5_37288)) / 1.7), 4.0))); double Q4_37299 = (X_37294 + (num(d_37297) * n3_37298));
return listed({Value(((ca_37286 * num(o_37295)) + (sa_37287 * Q4_37299))), Value(h4_37296), Value(((sa_37287 * num(o_37295)) - (ca_37286 * Q4_37299)))});
}
// tone3 114100
Value f4556(double i2_37840, double j_37841, double ledge_37842, Value l_37790, Value sd_37777, double z_37786, Value N8_37824, double i0_37819, Value ga_37828, Value gb_37829, Value c2_37822) { Globals& G = *now_; 
Value s2_37843 = get(element(l_37790, i2_37840), NM(77), SITE(45141)); Value p_37844 = ({ const Value t72413 = element(l_37790, (i2_37840 - 1.0)); truthy(t72413) ? t72413 : element(l_37790, i2_37840); }); Value q2_37845 = ({ const Value t72414 = element(l_37790, (i2_37840 + 1.0)); truthy(t72414) ? t72414 : element(l_37790, i2_37840); }); double turn5_37846 = ({ double t72417 = ({ Value t72415 = element(get(q2_37845, NM(137), SITE(45142)), j_37841); (num(t72415) - num(element(get(p_37844, NM(137), SITE(45143)), j_37841))); }); (t72417 / Jmax(6.0, ({ Value t72416 = get(q2_37845, NM(77), SITE(45144)); (num(t72416) - num(get(p_37844, NM(77), SITE(45145)))); }))); }); double k_37847 = (num(({ double t72423 = ({ double t72421 = ({ double t72420 = (0.95 + (0.13 * num(({ const Value t72418[] = {sd_37777, Value(1619.0), Value(((num(s2_37843) / 41.0) + (j_37841 * 0.8))), Value((z_37786 + (j_37841 * 0.9)))}; call(G.noise2_230, undefined, t72418, uint32_t(4)); })))); (t72420 + (0.05 * num(({ const Value t72419[] = {sd_37777, Value(1623.0), Value(((num(s2_37843) / 12.0) + (j_37841 * 3.0)))}; call(G.noise_229, undefined, t72419, uint32_t(3)); })))); }); (t72421 + ((0.06 * j_37841) / num(N8_37824))); }); add(Value(t72423), ({ const Value t72422[] = {Value((turn5_37846 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_224, undefined, t72422, uint32_t(3)); })); })) * (truthy(ledge_37842) ? 1.1 : 1.0)); Value u_37848 = (truthy(ledge_37842) ? ({ const Value t72424[] = {Value((0.24 + (0.5 * num(({ const Value t72425[] = {sd_37777, Value(1622.0), Value((num(s2_37843) / 26.0)), Value(j_37841)}; call(G.noise2_230, undefined, t72425, uint32_t(4)); })))))}; call(G.clamp4_224, undefined, t72424, uint32_t(1)); }) : Value(0.0)); Value g_37849 = ((i2_37840 == i0_37819) ? ga_37828 : gb_37829);
return listed({Value((num(({ Value t72427 = element(c2_37822, 0.0); add(t72427, Value((({ Value t72426 = element(g_37849, 0.0); (num(t72426) - num(element(c2_37822, 0.0))); }) * num(u_37848)))); })) * k_37847)), Value((num(({ Value t72429 = element(c2_37822, 1.0); add(t72429, Value((({ Value t72428 = element(g_37849, 1.0); (num(t72428) - num(element(c2_37822, 1.0))); }) * num(u_37848)))); })) * k_37847)), Value((num(({ Value t72431 = element(c2_37822, 2.0); add(t72431, Value((({ Value t72430 = element(g_37849, 2.0); (num(t72430) - num(element(c2_37822, 2.0))); }) * num(u_37848)))); })) * k_37847))});
}
// smooth3 116938
Value f4607(Value l_38136, double r_38137) { 
Value have2_38138 = ({ const Value t72885 = ({ const Value t72883 = l_38136; ({ const Value t72884[] = {Value(function(w4608, "", 2, {}, 2))}; invoke(t72883, NM(16), SITE(45366), t72884, uint32_t(1)); }); }); ({ const Value t72886[] = {Value(function(w4609, "", 1, {}, 2))}; invoke(t72885, NM(52), SITE(45367), t72886, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38138, SITE(45368)))) {
return null;
}
return ({ const Value t72887 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72888[] = {Value(function(w4610, "", 1, {l_38136, have2_38138, Value(r_38137)}, 2))}; invoke(t72887, NM(16), SITE(45369), t72888, uint32_t(1)); }); });
}
// front 117201
Value w4660(const Call& c) { (void)c;   const Value box10_38376 = c.fn->held_()[0]; const double W9_38377 = num(c.fn->held_()[1]); const double h4_38374 = num(c.fn->held_()[2]); const Value glass3_38380 = c.fn->held_()[3]; const double low9_38381 = num(c.fn->held_()[4]); const Value sec7_38378 = c.fn->held_()[5];  Value P15_38388 = c[0]; 
(void)({ const Value t73079 = P15_38388; ({ const Value t73080[] = {f4654(undefined, sec7_38378)}; invoke(t73079, NM(196), SITE(45515), t73080, uint32_t(1)); }); });
(void)({ const Value t73081 = P15_38388; ({ const Value t73082[] = {(truthy(box10_38376) ? glue({TX(1694), Value(((-W9_38377) * 0.86)), TX(1), Value((h4_38374 * 0.45)), TX(2551), Value((W9_38377 * 1.72)), TX(2552), Value((h4_38374 * 0.3)), TX(2551), Value(((-W9_38377) * 1.72)), TX(2548)}) : glass3_38380), TX(1477)}; invoke(t73081, NM(196), SITE(45516), t73082, uint32_t(2)); }); });
(void)({ const Value t73083 = P15_38388; ({ const Value t73084[] = {TX(202), glue({TX(1694), Value((W9_38377 * 0.6)), TX(1), Value((low9_38381 * 0.62)), TX(2551), Value((W9_38377 * 0.3)), TX(2552), Value((low9_38381 * 0.16)), TX(2551), Value(((-W9_38377) * 0.3)), TX(2548)})}; invoke(t73083, NM(272), SITE(45517), t73084, uint32_t(2)); }); });
(void)({ const Value t73085 = P15_38388; ({ const Value t73086[] = {glue({TX(1694), Value(((-W9_38377) * 0.5)), TX(1), Value((low9_38381 * 0.3)), TX(2551), Value(W9_38377), TX(2552), Value((low9_38381 * 0.14)), TX(2551), Value((-W9_38377)), TX(2548)}), TX(1477)}; invoke(t73085, NM(196), SITE(45518), t73086, uint32_t(2)); }); });
(void)({ const Value t73087 = P15_38388; ({ const Value t73088[] = {glue({TX(1694), Value(((-W9_38377) * 0.8)), TX(2553), Value((W9_38377 * 1.6)), TX(2556), Value(((-W9_38377) * 1.6)), TX(2548)}), TX(2555)}; invoke(t73087, NM(196), SITE(45519), t73088, uint32_t(2)); }); });
return undefined;
}
// out_ 117879
Value w4785(const Call& c) { (void)c;     Value a2_39174 = c[0]; Value b_39175 = c[1]; Value d_39176 = c[2]; Value n4_39177 = c[3]; 
Value e_39178 = ({ const Value t74477 = b_39175; ({ const Value t74478[] = {Value(function(w4786, "", 2, {a2_39174}, 2))}; invoke(t74477, NM(16), SITE(46253), t74478, uint32_t(1)); }); }); Value f3_39179 = ({ const Value t74479 = d_39176; ({ const Value t74480[] = {Value(function(w4787, "", 2, {a2_39174}, 2))}; invoke(t74479, NM(16), SITE(46254), t74480, uint32_t(1)); }); });
return Value((({ double t74494 = ({ double t74489 = ({ double t74484 = ({ double t74483 = ({ Value t74481 = element(e_39178, 1.0); (num(t74481) * num(element(f3_39179, 2.0))); }); (t74483 - ({ Value t74482 = element(e_39178, 2.0); (num(t74482) * num(element(f3_39179, 1.0))); })); }); (t74484 * num(element(n4_39177, 0.0))); }); (t74489 + ({ double t74488 = ({ double t74487 = ({ Value t74485 = element(e_39178, 2.0); (num(t74485) * num(element(f3_39179, 0.0))); }); (t74487 - ({ Value t74486 = element(e_39178, 0.0); (num(t74486) * num(element(f3_39179, 2.0))); })); }); (t74488 * num(element(n4_39177, 1.0))); })); }); (t74494 + ({ double t74493 = ({ double t74492 = ({ Value t74490 = element(e_39178, 0.0); (num(t74490) * num(element(f3_39179, 1.0))); }); (t74492 - ({ Value t74491 = element(e_39178, 1.0); (num(t74491) * num(element(f3_39179, 0.0))); })); }); (t74493 * num(element(n4_39177, 2.0))); })); }) >= 0.0));
}
// function 118120
Value w4833(const Call& c) { (void)c;     Value p_39408 = c[0]; 
return element(p_39408, 1.0);
}
// rl 118125
Value f4834(Value P15_39409, Value kind3_39410, Value x_39411, double y_39412, double r_39413, Value rim4_39414, Value col_39415) { Globals& G = *now_; if (missing(rim4_39414)) rim4_39414 = TX(1476); 
(void)({ const Value t74648 = P15_39409; ({ const Value t74649[] = {({ const Value t74650[] = {x_39411, Value(y_39412), Value((r_39413 + 1.4))}; call(G.ov_3901, undefined, t74650, uint32_t(3)); }), rim4_39414}; invoke(t74648, NM(121), SITE(46323), t74649, uint32_t(2)); }); });
(void)({ const Value t74651 = P15_39409; ({ const Value t74652[] = {({ const Value t74653[] = {x_39411, Value(y_39412), Value((r_39413 + 1.4))}; call(G.ov_3901, undefined, t74653, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t74651, NM(1847), SITE(46324), t74652, uint32_t(4)); }); });
Value e_39416 = ({ const Value t74654[] = {x_39411, Value(y_39412), Value(r_39413)}; call(G.ov_3901, undefined, t74654, uint32_t(3)); });
(void)({ const Value t74655 = P15_39409; ({ const Value t74656[] = {kind3_39410, e_39416, col_39415}; invoke(t74655, NM(272), SITE(46325), t74656, uint32_t(3)); }); });
if (truthy(({ const Value t74657[] = {P15_39409}; call(G.dim12_3909, undefined, t74657, uint32_t(1)); }))) {
(void)({ const Value t74658 = P15_39409; ({ const Value t74659[] = {e_39416, Value((y_39412 - r_39413)), Value((y_39412 + r_39413)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t74658, NM(1848), SITE(46326), t74659, uint32_t(4)); }); });
}
return undefined;
}
// run9 123070
Value f4894(double i_39703, Value side7_39704, Value shut3_39694, Value p_39693, Value n3_39695) { 
Value a2_39705 = f4892((i_39703 - 1.0), shut3_39694, p_39693, n3_39695); Value b_39706 = f4892(i_39703, shut3_39694, p_39693, n3_39695); Value c2_39707 = f4892((i_39703 + 1.0), shut3_39694, p_39693, n3_39695);
if (truthy(({ const Value t75743 = ({ const Value t75742 = get(b_39706, NM(1330), SITE(46799)); truthy(t75742) ? t75742 : Value(!truthy(a2_39705)); }); truthy(t75743) ? t75743 : Value(!truthy(c2_39707)); }))) {
return null;
}
double u_39708 = f4893(a2_39705, b_39706); double v_39709 = f4893(b_39706, c2_39707); double x_39710 = (({ Value t75744 = get(c2_39707, NM(7), SITE(46800)); (num(t75744) - num(get(a2_39705, NM(7), SITE(46801)))); }) / (u_39708 + v_39709)); double y_39711 = (({ Value t75745 = get(c2_39707, NM(8), SITE(46802)); (num(t75745) - num(get(a2_39705, NM(8), SITE(46803)))); }) / (u_39708 + v_39709));
return listed({Value(x_39710), Value(y_39711)});
}
// moonFolk 136275
Value f4918(Value w_39840, Value a2_39841, Value b_39842, Value time_39843, Value hour_39844) { Globals& G = *now_; 
Value out10_39845 = Value(array()); Value T5_39846 = ({ const Value t75951 = get(({ const Value t75947 = w_39840; ({ const Value t75948[] = {Value((num(add(a2_39841, b_39842)) / 2.0))}; invoke(t75947, NM(112), SITE(46931), t75948, uint32_t(1)); }); }), NM(900), SITE(46932)); truthy(t75951) ? t75951 : get(({ const Value t75949 = w_39840; ({ const Value t75950[] = {b_39842}; invoke(t75949, NM(112), SITE(46933), t75950, uint32_t(1)); }); }), NM(900), SITE(46934)); }); double day17_39847 = (0.25 + ({ double t75954 = (0.75 * num(({ const Value t75952[] = {hour_39844, Value(5.5), Value(8.5)}; call(G.ease_227, undefined, t75952, uint32_t(3)); }))); (t75954 * (1.0 - num(({ const Value t75953[] = {hour_39844, Value(20.0), Value(24.0)}; call(G.ease_227, undefined, t75953, uint32_t(3)); })))); })); Value places2_39848 = ({ Arr* t75955 = array(2); spread(t75955, ({ const Value t75958 = ({ const Value t75956 = (truthy(T5_39846) ? get(T5_39846, NM(76), SITE(46935)) : Value(array())); ({ const Value t75957[] = {Value(function(w4919, "", 1, {b_39842, a2_39841}, 2))}; invoke(t75956, NM(52), SITE(46936), t75957, uint32_t(1)); }); }); ({ const Value t75959[] = {Value(function(w4920, "", 1, {w_39840}, 2))}; invoke(t75958, NM(16), SITE(46937), t75959, uint32_t(1)); }); })); spread(t75955, ({ const Value t75961 = ({ const Value t75960[] = {w_39840, a2_39841, b_39842}; call(G.domesNear_2868, undefined, t75960, uint32_t(3)); }); ({ const Value t75962[] = {Value(function(w4921, "", 1, {w_39840}, 2))}; invoke(t75961, NM(16), SITE(46938), t75962, uint32_t(1)); }); })); Value{t75955}; });
for (Walk t75963(places2_39848); t75963.next();) { const Value t75964 = listOf(t75963.now()); Value x_39852 = element(t75964, 0.0); Value y_39853 = element(t75964, 1.0); Value many4_39854 = element(t75964, 2.0); Value tram2_39855 = element(t75964, 3.0);
{ Box* f3_39856 = box(Value((std::floor((Jmax(num(a2_39841), num(x_39852)) / 60.0)) - 1.0)));
for (bool t75965 = false;; t75965 = true) { if (t75965) { f3_39856 = box(f3_39856->v); (f3_39856->v = Value((num(f3_39856->v) + 1.0)));
 } if (!((num(f3_39856->v) * 60.0) < (Jmin(num(b_39842), num(y_39853)) + 60.0))) break;
for (Walk t75966(listed({Value((-1.0)), Value(1.0)})); t75966.next();) { Value side7_39857 = t75966.now();
{
double e_39858 = (less(side7_39857, Value(0.0), 1) ? 40.0 : 0.0); double n3_39859 = std::floor(num(({ double t75970 = ({ double t75968 = (num(many4_39854) * day17_39847); (t75968 * (0.4 + (1.2 * num(({ const Value t75967[] = {get(w_39840, NM(131), SITE(46939)), Value((7840.0 + e_39858)), f3_39856->v}; call(G.hash_228, undefined, t75967, uint32_t(3)); }))))); }); add(Value(t75970), ({ const Value t75969[] = {get(w_39840, NM(131), SITE(46940)), Value((7841.0 + e_39858)), f3_39856->v}; call(G.hash_228, undefined, t75969, uint32_t(3)); })); })));
{ Box* j_39860 = box(Value(0.0));
for (bool t75971 = false;; t75971 = true) { if (t75971) { j_39860 = box(j_39860->v); (j_39860->v = Value((num(j_39860->v) + 1.0)));
 } if (!less(j_39860->v, Value(n3_39859), 0)) break;
{
double L3_39862 = (40.0 + (90.0 * Jpow(num(f4922(0.0, w_39840, e_39858, f3_39856, j_39860)), 2.0))); double x02_39863 = (({ double t75972 = (num(f3_39856->v) * 60.0); (t75972 + (60.0 * num(f4922(1.0, w_39840, e_39858, f3_39856, j_39860)))); }) - (L3_39862 / 2.0)); double x12_39864 = (x02_39863 + L3_39862);
if (truthy(({ const Value t75977 = ({ const bool t75974 = (((less(Value(x02_39863), x_39852, 0) || less(Value(x12_39864), y_39853, 1)) || less(Value(x12_39864), a2_39841, 0)) || less(Value(x02_39863), b_39842, 1)); t75974 ? Value(t75974) : lengthOf(({ const Value t75973[] = {w_39840, Value((x02_39863 - 4.0)), Value((x12_39864 + 4.0))}; call(G.locksNear_2841, undefined, t75973, uint32_t(3)); }), SITE(46941)); }); truthy(t75977) ? t75977 : ({ const bool t75976 = less(side7_39857, Value(0.0), 1); !t75976 ? Value(t75976) : ({ const Value t75975[] = {w_39840, Value(x02_39863), Value(x12_39864)}; call(G.placeNear_352, undefined, t75975, uint32_t(3)); }); }); }))) {
continue;
}
double n1_39865 = std::floor((num(f4922(2.0, w_39840, e_39858, f3_39856, j_39860)) * 16.0)); bool kid3_39866 = (Jmod(n1_39865, 8.0) == 7.0); Value v_39867 = (kid3_39866 ? Value(1.1) : ({ const Value t75978[] = {Value(1.0), Value(1.5), f4922(3.0, w_39840, e_39858, f3_39856, j_39860)}; call(G.mix3_225, undefined, t75978, uint32_t(3)); })); double u_39868 = Jmod(({ double t75979 = ((num(time_39843) * num(v_39867)) / L3_39862); (t75979 + (num(f4922(4.0, w_39840, e_39858, f3_39856, j_39860)) * 2.0)); }), 2.0); double dir_39869 = ((u_39868 < 1.0) ? 1.0 : (-1.0)); double X_39870 = (x02_39863 + (L3_39862 * ((u_39868 < 1.0) ? u_39868 : (2.0 - u_39868)))); Value m3_39871 = f4922(5.0, w_39840, e_39858, f3_39856, j_39860); double z_39872 = (truthy(({ const Value t75980 = tram2_39855; !truthy(t75980) ? t75980 : Value(less(side7_39857, Value(0.0), 0)); })) ? (less(m3_39871, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_39871))) : (50.4 + (4.0 * (num(m3_39871) - 0.7)))) : (41.0 + (9.5 * num(m3_39871)))); double id_39873 = num(({ Value t75982 = ({ double t75981 = (num(f3_39856->v) * 16.0); add(Value(t75981), j_39860->v); }); add(t75982, Value((less(side7_39857, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_39870), a2_39841, 0) || less(Value(X_39870), b_39842, 1))) {
continue;
}
double walk6_39875 = ((((Jmod(u_39868, 1.0) * L3_39862) / (0.72 * (kid3_39866 ? 0.66 : 1.0))) * M_PI) + (num(f4922(6.0, w_39840, e_39858, f3_39856, j_39860)) * 6.0));
(void)f4923(X_39870, z_39872, made(SHAPE(704), {Value(n1_39865), Value(walk6_39875), TX(66)}), side7_39857, w_39840, out10_39845, id_39873, dir_39869);
if (less(f4922(7.0, w_39840, e_39858, f3_39856, j_39860), Value(0.72), 1)) {
(void)f4923((X_39870 - (dir_39869 * 0.2)), (z_39872 + 0.75), made(SHAPE(705), {Value(Jmod((n1_39865 + 5.0), 16.0)), Value((walk6_39875 + 1.1)), TX(66), Value((id_39873 + 0.5))}), side7_39857, w_39840, out10_39845, id_39873, dir_39869);
}
}
} }
}
}
} }
}
return out10_39845;
}
// bar3 138326
Value f4959(Value Z6_40205, Value H6_40206, double a2_40207, Value b_40208, Value Y_40175, Value x_40161, Value X_40174, Value G17_40170, double F6_40171, Value R4_40163, double h4_40172, double hand7_40166, double off3_40173) { 
double n3_40209 = (((num(b_40208) - a2_40207) > 9.0) ? 3.0 : 1.0);
{ double i_40210 = 0.0;
for (; (i_40210 < n3_40209); (i_40210 = (i_40210 + 1.0))) {
{
double p_40211 = (a2_40207 * ({ double t76741 = (num(b_40208) / a2_40207); Jpow(t76741, (i_40210 / n3_40209)); })); double q2_40212 = (a2_40207 * ({ double t76742 = (num(b_40208) / a2_40207); Jpow(t76742, ((i_40210 + 1.0) / n3_40209)); })); Value y02_40213 = f4956(Value(p_40211), G17_40170, F6_40171, R4_40163, h4_40172); Value y12_40214 = f4956(Value(q2_40212), G17_40170, F6_40171, R4_40163, h4_40172);
(void)({ const Value t76743 = x_40161; ({ const Value t76744[] = {f4955(Value((num(Z6_40205) - num(H6_40206))), Value(p_40211), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), y02_40213}; invoke(t76743, NM(181), SITE(47531), t76744, uint32_t(2)); }); });
(void)({ const Value t76745 = x_40161; ({ const Value t76746[] = {f4955(add(Z6_40205, H6_40206), Value(p_40211), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), y02_40213}; invoke(t76745, NM(180), SITE(47532), t76746, uint32_t(2)); }); });
(void)({ const Value t76747 = x_40161; ({ const Value t76748[] = {f4955(add(Z6_40205, H6_40206), Value(q2_40212), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), y12_40214}; invoke(t76747, NM(180), SITE(47533), t76748, uint32_t(2)); }); });
(void)({ const Value t76749 = x_40161; ({ const Value t76750[] = {f4955(Value((num(Z6_40205) - num(H6_40206))), Value(q2_40212), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), y12_40214}; invoke(t76749, NM(180), SITE(47534), t76750, uint32_t(2)); }); });
(void)({ const Value t76751 = x_40161; invoke(t76751, NM(179), SITE(47535), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 141775
Value w4981(const Call& c) { (void)c;   const Value P15_40305 = c.fn->held_()[0]; const double e_40366 = num(c.fn->held_()[1]);  const Value t77001 = listOf(c[0]); Value z_40367 = element(t77001, 0.0); Value w_40368 = element(t77001, 1.0); Value h4_40369 = element(t77001, 2.0); 
return ({ const Value t77002[] = {Value((e_40366 * num(w_40368))), Value((num(h4_40369) - 0.012)), z_40367}; call(P15_40305, undefined, t77002, uint32_t(3)); });
}
// function 146660
Value w5039(const Call& c) { (void)c;   const Value el2_40775 = c.fn->held_()[0]; const Value i_40776 = c.fn->held_()[1]; const Value o_40777 = c.fn->held_()[2];   
return f5037(el2_40775, i_40776, o_40777);
}
// function 158834
Value w5345(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41944 = c.fn->held_()[0];  Value id2_41952 = c[0]; 
return Value(({ Value t80718 = get(element(get(s2_41944, NM(2006), SITE(50773)), id2_41952), NM(951), SITE(50774)); less(t80718, ({ const Value t80717[] = {s2_41944}; call(G.stamp2_5031, undefined, t80717, uint32_t(1)); }), 2); }));
}
// job 158846
Value f5346(Value s2_41953, Value car3_41954, Value what_41955, Value who4_41956) { Globals& G = *now_; 
Value c2_41957 = ({ Value t80719 = G.CARS4_4928; element(t80719, get(car3_41954, NM(135), SITE(50775))); }); Value h4_41958 = element(G.HANDS_4962, who4_41956); Value j_41959 = element(G.JOBS_5098, what_41955); Value f3_41960 = element(G.FAULTS_4950, what_41955); Value part2_41961 = ({ const Value t80726 = ({ Value t80721; t80721 = ({ const Value t80722 = j_41959; if (t80722.none()) goto L80720; get(t80722, NM(1828), SITE(50776)); }); L80720: t80721; }); truthy(t80726) ? t80726 : ({ Value t80724; t80724 = ({ const Value t80725 = f3_41960; if (t80725.none()) goto L80723; get(t80725, NM(1828), SITE(50777)); }); L80723: t80724; }); }); Value b_41962 = ({ const Value t80727[] = {get(car3_41954, NM(135), SITE(50778))}; call(G.baseOf2_5001, undefined, t80727, uint32_t(1)); });
Value full_41963 = undefined;
if (truthy(f3_41960)) {
(void)(full_41963 = (equal(what_41955, TX(2793)) ? get(c2_41957, NM(2072), SITE(50779)) : (equal(what_41955, TX(1274)) ? get(c2_41957, NM(1974), SITE(50780)) : Value(({ Value t80728 = get(f3_41960, NM(543), SITE(50781)); (num(t80728) * num(element(b_41962, part2_41961))); })))));
}
if (truthy(({ const Value t80731 = f3_41960; !truthy(t80731) ? t80731 : Value(!truthy(({ const Value t80729 = G.ONCE3_4953; ({ const Value t80730[] = {what_41955}; invoke(t80729, NM(292), SITE(50782), t80730, uint32_t(1)); }); }))); }))) {
(void)(full_41963 = Value(({ Value t80736 = full_41963; (num(t80736) * num(({ const Value t80732[] = {({ const Value t80735 = ({ const Value t80733 = get(car3_41954, NM(1968), SITE(50783)); ({ const Value t80734[] = {Value(function(w5347, "", 1, {what_41955}, 2))}; invoke(t80733, NM(370), SITE(50784), t80734, uint32_t(1)); }); }); truthy(t80735) ? t80735 : Value(object()); })}; call(G.grown3_4952, undefined, t80732, uint32_t(1)); }))); })));
} else {
if (truthy(f3_41960)) {
} else {
if (equal(what_41955, TX(3236))) {
(void)(full_41963 = Value(((((num(get(c2_41957, NM(2071), SITE(50785))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_41955, TX(1499))) {
(void)(full_41963 = ({ Value t80739 = ({ const Value t80737[] = {get(car3_41954, NM(135), SITE(50786)), Value(Jmax(4.0, (92.0 - num(get(car3_41954, NM(6), SITE(50787))))))}; call(G.bodyBill_5011, undefined, t80737, uint32_t(2)); }); add(t80739, Value((truthy(({ const Value t80738[] = {car3_41954, TX(2802)}; call(G.has7_4999, undefined, t80738, uint32_t(2)); })) ? (num(get(c2_41957, NM(2071), SITE(50788))) * 0.14) : 0.0))); }));
} else {
(void)(full_41963 = Value(({ double t80741 = ({ Value t80740 = get(j_41959, NM(158), SITE(50789)); (num(t80740) * num(element(b_41962, part2_41961))); }); (t80741 * ((equal(what_41955, TX(3237)) && less(get(car3_41954, NM(1893), SITE(50790)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_41963 = Value(({ double t80742 = (equal(get(c2_41957, NM(56), SITE(50791)), TX(1215)) ? 15.0 : 45.0); Jmax(t80742, num(full_41963)); })));
double parts4_41964 = (num(full_41963) * 0.6); double hours2_41965 = ({ double t80744 = Jmax(1.5, ((num(full_41963) * 0.4) / 110.0)); (t80744 * num((equal(who4_41956, TX(2925)) ? Value(1.0) : ({ const Value t80743[] = {car3_41954}; call(G.labour_5051, undefined, t80743, uint32_t(1)); })))); }); bool hard_41966 = ((less(get(c2_41957, NM(2071), SITE(50792)), Value(100000.0), 1) || (equal(get(car3_41954, NM(135), SITE(50793)), Value(21.0)) && equal(part2_41961, TX(55)))) && !truthy(({ const Value t80747 = ({ const Value t80745 = f3_41960; !truthy(t80745) ? t80745 : Value(!equal(part2_41961, TX(55))); }); !truthy(t80747) ? t80747 : Value(less(({ const Value t80746 = get(car3_41954, NM(2028), SITE(50794)); truthy(t80746) ? t80746 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_41967 = ({ const Value t80748[] = {Value((equal(who4_41956, TX(2925)) ? parts4_41964 : (parts4_41964 + (hours2_41965 * num(get(h4_41958, NM(1614), SITE(50795)))))))}; call(G.round52_4918, undefined, t80748, uint32_t(1)); }); double evenings_41968 = (equal(who4_41956, TX(2925)) ? Jmax(1.0, Jround((hours2_41965 / 3.0))) : 0.0); Value weeks4_41969 = (equal(who4_41956, TX(2925)) ? Value(0.0) : ({ Value t80749 = get(h4_41958, NM(2018), SITE(50796)); add(t80749, Value((((equal(who4_41956, TX(2931)) && equal(part2_41961, TX(2796))) && less(full_41963, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_41970 = (truthy(get(car3_41954, NM(1985), SITE(50806))) ? TX(3238) : (truthy(({ const Value t80757 = get(car3_41954, NM(2016), SITE(50804)); !truthy(t80757) ? t80757 : ({ const Value t80755 = listed({TX(3246), TX(3237)}); ({ const Value t80756[] = {what_41955}; invoke(t80755, NM(292), SITE(50805), t80756, uint32_t(1)); }); }); })) ? TX(3239) : (truthy(({ const bool t80754 = equal(what_41955, TX(3236)); !t80754 ? Value(t80754) : get(car3_41954, NM(81), SITE(50803)); })) ? TX(3240) : ((equal(what_41955, TX(3246)) && less(get(car3_41954, NM(1893), SITE(50802)), Value(0.0), 2)) ? TX(3241) : ((equal(who4_41956, TX(2925)) && hard_41966) ? TX(3242) : ((equal(who4_41956, TX(2929)) && hard_41966) ? TX(3243) : ((equal(who4_41956, TX(2930)) && !truthy(({ const Value t80753[] = {get(car3_41954, NM(135), SITE(50801)), part2_41961}; call(G.ollieDoes_4963, undefined, t80753, uint32_t(2)); }))) ? TX(2975) : (truthy(get(car3_41954, NM(1971), SITE(50800))) ? TX(3244) : (({ Value t80752 = get(car3_41954, NM(951), SITE(50799)); less(t80752, ({ const Value t80751[] = {s2_41953}; call(G.stamp2_5031, undefined, t80751, uint32_t(1)); }), 1); }) ? ({ const Value t80750[] = {s2_41953, car3_41954}; call(G.whoHas_5181, undefined, t80750, uint32_t(2)); }) : (less(cost_41967, get(s2_41953, NM(1942), SITE(50798)), 1) ? TX(3245) : ((equal(who4_41956, TX(2925)) && less(get(s2_41953, NM(2013), SITE(50797)), Value(1.0), 0)) ? TX(2970) : TX(2))))))))))));
Value chance_41971 = (equal(who4_41956, TX(2925)) ? ({ const Value t80758[] = {Value(({ double t80760 = ((0.42 * (1.0 - (num(get(s2_41953, NM(2027), SITE(50807))) / 100.0))) * ((hours2_41965 > 10.0) ? 1.3 : 1.0)); (t80760 * (1.0 - ((0.4 * num(({ const Value t80759 = get(car3_41954, NM(2028), SITE(50808)); truthy(t80759) ? t80759 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_4913, undefined, t80758, uint32_t(3)); }) : get(h4_41958, NM(2029), SITE(50809)));
return made(SHAPE(821), {cost_41967, Value(evenings_41968), weeks4_41969, off3_41970, chance_41971});
}
// function 158871
Value w5349(const Call& c) { (void)c;   const Value what_41975 = c.fn->held_()[0];  Value x_41985 = c[0]; 
return Value(equal(get(x_41985, NM(196), SITE(50866)), what_41975));
}
// function 159851
Value w5364(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42026 = c[0]; 
return ({ const Value t80961 = get(get(G.GROUPS2_4966, NM(2075), SITE(50983)), NM(1417), SITE(50984)); ({ const Value t80962[] = {get(c2_42026, NM(135), SITE(50985))}; invoke(t80961, NM(292), SITE(50986), t80962, uint32_t(1)); }); });
}
// function 160462
Value w5417(const Call& c) { (void)c;   const Value car3_42242 = c.fn->held_()[0];  Value x_42254 = c[0]; 
return Value(!equal(x_42254, car3_42242));
}
// function 162444
Value w5590(const Call& c) { (void)c;   const Value V4_42817 = c.fn->held_()[0]; const Value k_42821 = c.fn->held_()[1];  Value p2_42829 = c[0]; 
double D10_42830 = (({ Value t83717 = get(V4_42817, NM(197), SITE(53519)); (num(t83717) - num(get(V4_42817, NM(8), SITE(53520)))); }) / num(k_42821));
(void)({ const Value t83718 = p2_42829; ({ const Value t83719[] = {Value((-0.11)), Value((-D10_42830)), Value(0.22), Value(D10_42830), ({ const Value t83720 = p2_42829; ({ const Value t83721[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1680)}), listed({Value(0.4), TX(3936)}), listed({Value(1.0), TX(1680)})}; invoke(t83720, NM(251), SITE(53521), t83721, uint32_t(7)); }); })}; invoke(t83718, NM(152), SITE(53522), t83719, uint32_t(5)); }); });
(void)({ const Value t83722 = p2_42829; ({ const Value t83723[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1687)}; invoke(t83722, NM(152), SITE(53523), t83723, uint32_t(5)); }); });
return undefined;
}
// function 163698
Value w5706(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43210 = c.fn->held_()[0];  Value p2_43218 = c[0]; 
return ({ const Value t84598[] = {p2_43218, y_43210}; call(G.boxjack_1710, undefined, t84598, uint32_t(2)); });
}
// swap 163733
Value f5711(Value c2_43235) { Globals& G = *now_; 
const Value t84629 = c2_43235; needObject(t84629); Value G17_43236 = get(t84629, NM(441), SITE(54020)); Value i1_43237 = ({ const Value t84630 = get(c2_43235, NM(2250), SITE(54021)); !t84630.none() ? t84630 : get(G17_43236, NM(135), SITE(54022)); }); Value i2_43238 = ({ const Value t84631 = get(c2_43235, NM(2251), SITE(54023)); !t84631.none() ? t84631 : get(G17_43236, NM(135), SITE(54024)); }); Value H1_43239 = element(({ const Value t84632[] = {i1_43237}; call(G.engineSize_1702, undefined, t84632, uint32_t(1)); }), 1.0); Value H22_43240 = element(({ const Value t84633[] = {i2_43238}; call(G.engineSize_1702, undefined, t84633, uint32_t(1)); }), 1.0); Value d_43241 = ({ const Value t84634[] = {G17_43236}; call(G.side5_5315, undefined, t84634, uint32_t(1)); }); double y02_43242 = (0.24 + G.DECK3_5271); Value clear2_43243 = add(({ Value t84635 = get(G17_43236, NM(2235), SITE(54025)); add(t84635, Value(G.DECK3_5271)); }), Value(0.12)); Value far7_43244 = (less(d_43241, Value(0.0), 1) ? get(G17_43236, NM(561), SITE(54026)) : get(G17_43236, NM(563), SITE(54027))); Value mx_43245 = add(far7_43244, Value((num(d_43241) * 0.62))); Value near13_43246 = listed({({ Value t84636 = get(G17_43236, NM(1972), SITE(54028)); add(t84636, Value((num(d_43241) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_43247 = listed({get(G17_43236, NM(154), SITE(54029)), Value(1.25), Value(1.05)});
return made(SHAPE(907), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w5712, "view", 1, {near13_43246, all6_43247}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2930), TX(2787)}), listed({Value(8.7), TX(2930), TX(2795)}), listed({Value(11.3), TX(2930), TX(4127)})}), ({ Arr* t84637 = array(6); spread(t84637, ({ const Value t84638[] = {Value(0.3), Value(2.1)}; call(G.hauled_5318, undefined, t84638, uint32_t(2)); })); t84637->push(listed({Value(2.36), TX(3982), Value((-5.0)), Value(0.5), Value(3.64)})); t84637->push(listed({Value(3.86), TX(3982), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t84637, ({ const Value t84639[] = {Value(5.4), Value(7.0)}; call(G.hauled_5318, undefined, t84639, uint32_t(2)); })); t84637->push(listed({Value(7.58), TX(3982), Value((-5.0)), Value(0.5), Value(8.53)})); t84637->push(listed({Value(11.4), TX(836)})); Value{t84637}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5713, "at", 1, {Value(y02_43242), clear2_43243, far7_43244, d_43241, mx_43245, G17_43236, i1_43237, i2_43238, H1_43239, H22_43240}, 0))});
}
Value w5711(const Call& c) { (void)c;  return Value(f5711(c[0])); }
// at 166006
Value w5849(const Call& c) { Globals& G = *now_; (void)c;   const Value z_43686 = c.fn->held_()[0]; const Value r_43685 = c.fn->held_()[1]; const Value y_43687 = c.fn->held_()[2]; const Value X_43684 = c.fn->held_()[3];  Value t_43689 = c[0]; 
Value u_43690 = ({ const Value t86129[] = {t_43689, Value(2.8), Value(3.9)}; call(G.S19_5401, undefined, t86129, uint32_t(3)); }); Value M7_43691 = listed({({ const Value t86130 = z_43686; ({ const Value t86131[] = {t_43689}; invoke(t86130, NM(53), SITE(54794), t86131, uint32_t(1)); }); }), ({ const Value t86132 = r_43685; ({ const Value t86133[] = {t_43689}; invoke(t86132, NM(53), SITE(54795), t86133, uint32_t(1)); }); }), ({ const Value t86134 = y_43687; ({ const Value t86135[] = {t_43689}; invoke(t86134, NM(53), SITE(54796), t86135, uint32_t(1)); }); })});
if (truthy(({ const Value t86136[] = {t_43689, Value(2.7), Value(3.9)}; call(G.on6_5402, undefined, t86136, uint32_t(3)); }))) {
(void)({ Value t86139 = element(M7_43691, 1.0); Value t86140 = ({ const Value t86137[] = {add(X_43684, Value(0.5)), add(X_43684, Value(0.72)), u_43690}; call(G.mix25_5396, undefined, t86137, uint32_t(3)); }); Value t86141 = ({ const Value t86138[] = {Value(0.62), Value(0.9), u_43690}; call(G.mix25_5396, undefined, t86138, uint32_t(3)); }); f5603(t86139, t86140, t86141, made(SHAPE(893), {Value(1.0)})); });
}
if ((less(t_43689, Value(3.9), 1) && less(t_43689, Value(12.9), 0))) {
(void)({ Value t86142 = element(M7_43691, 1.0); Value t86143 = add(X_43684, Value(0.74)); f5603(t86142, t86143, Value(0.95), made(SHAPE(893), {Value(1.0)})); });
}
if (less(t_43689, Value(13.0), 1)) {
{
(void)({ const Value t86144 = TX(1166); set(element(M7_43691, 1.0), NM(138), t86144, SITE(54797)); t86144; });
(void)({ const double t86145 = 0.0; set(element(M7_43691, 1.0), NM(147), Value(t86145), SITE(54798)); t86145; });
(void)({ const Value t86146 = TX(1044); set(element(M7_43691, 2.0), NM(138), t86146, SITE(54799)); t86146; });
}
}
return made(SHAPE(924), {Value(1.0), M7_43691, listed({Value(function(w5850, "", 1, {X_43684}, 2))}), listed({Value(function(w5852, "", 1, {t_43689, X_43684, u_43690}, 2))})});
}
// view 166294
Value w5919(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43879 = c.fn->held_()[0]; const double mid5_43883 = num(c.fn->held_()[1]);  Value t_43887 = c[0]; 
return (truthy(({ const Value t86556[] = {t_43887, Value(8.6), Value(10.6)}; call(G.on6_5402, undefined, t86556, uint32_t(3)); })) ? listed({add(get(G17_43879, NM(561), SITE(55062)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_43883), Value(1.1), ({ const Value t86554[] = {Value(1.2), Value(1.32), ({ const Value t86555[] = {t_43887, Value(4.0), Value(5.4)}; call(G.S19_5401, undefined, t86555, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86554, uint32_t(3)); })}));
}
// x 166433
double f5975(Value t_44050, double hit2_44045) { Globals& G = *now_; 
return (less(t_44050, Value(hit2_44045), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44050) / hit2_44045)), 1.15)) : ({ double t86830 = (0.32 * (1.0 - std::exp(((-(num(t_44050) - hit2_44045)) * 6.0)))); (t86830 - (0.22 * num(({ const Value t86829[] = {t_44050, Value((hit2_44045 + 0.3)), Value((hit2_44045 + 1.4))}; call(G.S19_5401, undefined, t86829, uint32_t(3)); })))); }));
}
// at 166635
Value w6022(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44195 = c.fn->held_()[0]; const double D10_44200 = num(c.fn->held_()[1]); const double A3_44197 = num(c.fn->held_()[2]); const Value px3_44203 = c.fn->held_()[3]; const Value from3_44194 = c.fn->held_()[4]; const Value way3_44201 = c.fn->held_()[5]; const double B13_44198 = num(c.fn->held_()[6]); const double C6_44199 = num(c.fn->held_()[7]); const Value col_44196 = c.fn->held_()[8]; const Value drip2_44204 = c.fn->held_()[9]; const double dy_44205 = num(c.fn->held_()[10]);  Value t_44207 = c[0]; 
Value sheet10_44208 = Value(function(w6023, "sheet10", 1, {G17_44195, t_44207, Value(D10_44200), Value(A3_44197)}, 2));
if (less(t_44207, Value(A3_44197), 0)) {
{
Value n3_44222 = ({ const Value t87126[] = {Value((num(t_44207) / 0.82))}; call(G.clamp41_5444, undefined, t87126, uint32_t(1)); }); Value m4_44223 = ({ Value t87127 = listed({listed({Value(0.0), px3_44203, TX(4125)})}); f5602(t_44207, TX(2929), t87127, made(SHAPE(209), {Value((-1.0))})); });
(void)({ double t87130 = ({ double t87128 = (num(px3_44203) - 0.5); (t87128 + (0.1 * std::sin((num(t_44207) * 11.0)))); }); double t87131 = ({ double t87129 = (truthy(get(G17_44195, NM(87), SITE(55485))) ? 0.62 : (num(get(G17_44195, NM(444), SITE(55484))) * 0.8)); (t87129 + (0.05 * std::sin((num(t_44207) * 7.0)))); }); f5603(m4_44223, Value(t87130), Value(t87131), made(SHAPE(981), {Value(1.0), Value(0.12)})); });
return made(SHAPE(982), {made(SHAPE(983), {made(SHAPE(984), {from3_44194, Value(array()), made(SHAPE(985), {add(Value(0.25), n3_44222), Value(1.0)})})}), made(SHAPE(986), {null}), listed({sheet10_44208}), listed({m4_44223})});
}
}
if (less(t_44207, Value(D10_44200), 0)) {
{
Value q2_44224 = ({ Obj* t87132 = object(2); copyInto(t87132, ({ const Value t87133 = way3_44201; ({ const Value t87134[] = {t_44207}; invoke(t87133, NM(53), SITE(55486), t87134, uint32_t(1)); }); })); t87132->put(NM(147), t_44207); Value{t87132}; }); Value m4_44225 = f6018(TX(2929), q2_44224, t_44207, 0.0, made(SHAPE(987), {Value(1.0), TX(4459)})); Value go4_44226 = ({ const Value t87137 = ({ const Value t87135[] = {t_44207, Value((A3_44197 + 0.06)), Value((B13_44198 - 0.02))}; call(G.on7_5447, undefined, t87135, uint32_t(3)); }); truthy(t87137) ? t87137 : ({ const Value t87136[] = {t_44207, Value((C6_44199 + 0.06)), Value((D10_44200 - 0.04))}; call(G.on7_5447, undefined, t87136, uint32_t(3)); }); });
return made(SHAPE(988), {made(SHAPE(983), {made(SHAPE(984), {from3_44194, get(q2_44224, NM(864), SITE(55487)), made(SHAPE(985), {Value(2.0), Value(1.0)})})}), made(SHAPE(989), {Value(true), null}), listed({sheet10_44208}), listed({m4_44225}), listed({({ const Value t87138[] = {m4_44225, Value((num(get(G17_44195, NM(563), SITE(55488))) - 2.4)), Value(0.3), TX(4505)}; call(G.hose_5454, undefined, t87138, uint32_t(4)); })}), (truthy(go4_44226) ? ({ const Value t87139[] = {q2_44224, col_44196, Value(false)}; call(G.mist4_5453, undefined, t87139, uint32_t(3)); }) : null)});
}
}
double u_44209 = (num(t_44207) - D10_44200); Value run9_44210 = ({ const Value t87140[] = {Value(u_44209), Value(0.1), Value(1.0)}; call(G.S20_5446, undefined, t87140, uint32_t(3)); }); Value m3_44211 = ({ Value t87141 = listed({listed({Value(0.0), add(drip2_44204, Value(0.72)), TX(3977), made(SHAPE(118), {TX(826)})}), listed({Value(0.62), add(drip2_44204, Value(0.72)), TX(1044)})}); f5602(Value(u_44209), TX(2929), t87141, made(SHAPE(990), {Value((-1.0)), Value(0.0)})); });
if ((u_44209 < 0.55)) {
(void)f5603(m3_44211, add(drip2_44204, Value(0.2)), Value((dy_44205 + 0.12)), undefined);
}
Value deep4_44212 = glue({TX(89), ({ const Value t87143 = ({ const Value t87142[] = {col_44196}; call(G.rgb9_5451, undefined, t87142, uint32_t(1)); }); ({ const Value t87144[] = {Value(function(w6025, "", 1, {}, 2))}; invoke(t87143, NM(16), SITE(55489), t87144, uint32_t(1)); }); }), TX(4506)}); Value lit7_44213 = glue({TX(89), ({ const Value t87146 = ({ const Value t87145[] = {col_44196}; call(G.rgb9_5451, undefined, t87145, uint32_t(1)); }); ({ const Value t87147[] = {Value(function(w6026, "", 1, {}, 2))}; invoke(t87146, NM(16), SITE(55490), t87147, uint32_t(1)); }); }), TX(4507)});
return made(SHAPE(991), {made(SHAPE(983), {made(SHAPE(984), {from3_44194, null, made(SHAPE(985), {Value(2.0), Value(1.0)})})}), listed({sheet10_44208}), listed({m3_44211}), listed({Value(function(w6027, "", 1, {Value(dy_44205), run9_44210, G17_44195, drip2_44204, deep4_44212, lit7_44213}, 2))})});
}
// tempOf 177872
Value f6298(Value i_45377) { Globals& G = *now_; 
if (truthy(get(G.S36_5897, NM(1826), SITE(57070)))) {
return ({ const Value t89391 = get(get(G.S36_5897, NM(1826), SITE(57071)), NM(2367), SITE(57072)); !t89391.none() ? t89391 : Value(18.0); });
}
Value w_45378 = element(get(G.S36_5897, NM(2368), SITE(57073)), i_45377);
return Value((truthy(w_45378) ? (18.0 + ({ double t89394 = (num(element(w_45378, 0.0)) - 18.0); (t89394 * std::exp(((-({ Value t89393 = ({ const Value t89392 = global(NM(529), SITE(57074)); invoke(t89392, NM(966), SITE(57075), nullptr, uint32_t(0)); }); (num(t89393) - num(element(w_45378, 1.0))); })) / 900000.0))); })) : 18.0));
}
// slip2 178383
Value f6319(Value t_45443) { Globals& G = *now_; 
if (truthy(get(G.S36_5897, NM(1826), SITE(57425)))) {
return ({ const Value t89681 = G.runs4_6151; ({ const Value t89682[] = {({ const Value t89683[] = {TX(4803)}; call(G.__5870, undefined, t89683, uint32_t(1)); }), t_45443}; invoke(t89681, NM(2049), SITE(57426), t89682, uint32_t(2)); }); });
}
Value r_45444 = get(G.S36_5897, NM(351), SITE(57427)); Value c2_45445 = ({ Value t89684 = G.cars5_5875; element(t89684, get(G.S36_5897, NM(135), SITE(57428))); }); Value b_45446 = ({ const Value t89685[] = {get(G.S36_5897, NM(135), SITE(57429))}; call(G.best_5927, undefined, t89685, uint32_t(1)); }); bool foul_45447 = less(get(t_45443, NM(1797), SITE(57430)), Value(0.0), 1); Value mine5_45448 = (!looseEqual(get(r_45444, NM(2107), SITE(57433)), null) ? ({ Value t89686 = get(t_45443, NM(1496), SITE(57431)); add(t89686, get(r_45444, NM(2107), SITE(57432))); }) : null); Value rv_45449 = call(G.rivalData_5929, undefined, nullptr, uint32_t(0)); Value theirs_45450 = ({ const Value t89687 = rv_45449; !truthy(t89687) ? t89687 : get(rv_45449, NM(485), SITE(57434)); });
(void)({ const bool t89688 = true; set(r_45444, NM(344), Value(t89688), SITE(57435)); t89688; });
bool counts_45451 = (!looseEqual(get(r_45444, NM(2107), SITE(57436)), null) && !foul_45447); bool record_45452 = ((counts_45451 && !truthy(get(r_45444, NM(508), SITE(57437)))) && (!truthy(b_45446) || ({ Value t89689 = get(r_45444, NM(2107), SITE(57438)); less(t89689, get(b_45446, NM(2107), SITE(57439)), 0); })));
if (record_45452) {
(void)({ const Value t89690 = G.strip4_5889; ({ const Value t89691[] = {Value(101.0)}; invoke(t89690, NM(2090), SITE(57440), t89691, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t89693 = ({ const Value t89692 = theirs_45450; !truthy(t89692) ? t89692 : Value(counts_45451); }); !truthy(t89693) ? t89693 : Value(less(mine5_45448, theirs_45450, 0)); }))) {
(void)({ const Value t89694 = G.strip4_5889; ({ const Value t89695[] = {Value(102.0), Value(1.0)}; invoke(t89694, NM(2090), SITE(57441), t89695, uint32_t(2)); }); });
}
}
Value title_45453 = (looseEqual(get(r_45444, NM(2107), SITE(57444)), null) ? TX(4805) : (foul_45447 ? TX(4806) : (record_45452 ? glue({({ const Value t89696[] = {get(r_45444, NM(2107), SITE(57442))}; call(G.f2_5936, undefined, t89696, uint32_t(1)); }), TX(4807)}) : ({ const Value t89697[] = {get(r_45444, NM(2107), SITE(57443))}; call(G.f2_5936, undefined, t89697, uint32_t(1)); })))); Value sub2_45454 = Value(array());
if (!looseEqual(get(r_45444, NM(2037), SITE(57445)), null)) {
(void)({ const Value t89698 = sub2_45454; ({ const Value t89699[] = {glue({TX(4808), ({ const Value t89700 = G.U_21; ({ const Value t89701[] = {get(r_45444, NM(2037), SITE(57446))}; invoke(t89700, NM(182), SITE(57447), t89701, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(57448)), TX(2846)})}; invoke(t89698, NM(2), SITE(57449), t89699, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_45444, NM(12), SITE(57450)), null) && !looseEqual(get(r_45444, NM(2107), SITE(57451)), null))) {
(void)({ const Value t89702 = sub2_45454; ({ const Value t89703[] = {glue({TX(4809), ({ const Value t89704 = G.U_21; ({ const Value t89705[] = {TX(2486), get(r_45444, NM(12), SITE(57452))}; invoke(t89704, NM(77), SITE(57453), t89705, uint32_t(2)); }); }), TX(4810)})}; invoke(t89702, NM(2), SITE(57454), t89703, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t89706 = theirs_45450; !truthy(t89706) ? t89706 : Value(counts_45451); }))) {
(void)({ const Value t89707 = sub2_45454; ({ const Value t89708[] = {(less(mine5_45448, theirs_45450, 0) ? glue({TX(4811), (equal(get(rv_45449, NM(64), SITE(57455)), TX(4792)) ? TX(4812) : TX(4813)), TX(3589), ({ const Value t89709[] = {Value((num(theirs_45450) - num(mine5_45448)))}; call(G.f2_5936, undefined, t89709, uint32_t(1)); }), TX(3293)}) : glue({(equal(get(rv_45449, NM(64), SITE(57456)), TX(4792)) ? TX(4814) : TX(4815)), TX(4816), ({ const Value t89710[] = {Value((num(mine5_45448) - num(theirs_45450)))}; call(G.f2_5936, undefined, t89710, uint32_t(1)); }), TX(3293)}))}; invoke(t89707, NM(2), SITE(57457), t89708, uint32_t(1)); }); });
}
if (truthy(({ const Value t89711 = get(r_45444, NM(508), SITE(57458)); !truthy(t89711) ? t89711 : Value(counts_45451); }))) {
(void)({ const Value t89712 = sub2_45454; ({ const Value t89713[] = {glue({get(r_45444, NM(508), SITE(57459)), TX(4817)})}; invoke(t89712, NM(2), SITE(57460), t89713, uint32_t(1)); }); });
}
(void)({ const Value t89714 = sub2_45454; ({ Arr* t89715 = array(1); spread(t89715, ({ const Value t89718 = ({ Arr* t89716 = array(1); spread(t89716, ({ const Value t89717[] = {get(r_45444, NM(1772), SITE(57461))}; construct(global(NM(472), SITE(57462)), t89717, uint32_t(1)); })); Value{t89716}; }); ({ const Value t89719[] = {Value(function(w6320, "", 1, {}, 2))}; invoke(t89718, NM(16), SITE(57463), t89719, uint32_t(1)); }); })); const Value t89715r = invoke(t89714, NM(2), SITE(57464), t89715->a, uint32_t(t89715->n)); keep(t89715); t89715r; }); });
bool broken_45455 = ((less(get(t_45443, NM(1893), SITE(57465)), Value(99.0), 0) || less(get(t_45443, NM(1900), SITE(57466)), Value(99.0), 0)) || less(get(t_45443, NM(2126), SITE(57467)), Value(0.0), 1)); bool finished_45456 = (less(get(t_45443, NM(1893), SITE(57468)), Value(0.0), 2) || less(get(t_45443, NM(1900), SITE(57469)), Value(0.0), 2));
Value old3_45457 = ({ const Value t89723 = ({ Value t89721; t89721 = ({ const Value t89722 = b_45446; if (t89722.none()) goto L89720; get(t89722, NM(2387), SITE(57470)); }); L89720: t89721; }); truthy(t89723) ? t89723 : Value(array()); }); Value rows4_45458 = ({ const Value t89728 = ({ const Value t89726 = ({ const Value t89724 = G.SPLITS_26; ({ const Value t89725[] = {Value(function(w6321, "", 1, {}, 2))}; invoke(t89724, NM(52), SITE(57471), t89725, uint32_t(1)); }); }); ({ const Value t89727[] = {Value(function(w6322, "", 2, {r_45444, old3_45457}, 2))}; invoke(t89726, NM(16), SITE(57472), t89727, uint32_t(1)); }); }); ({ const Value t89729[] = {TX(2)}; invoke(t89728, NM(17), SITE(57473), t89729, uint32_t(1)); }); });
(void)f6312(t_45443);
Value el2_45459 = ({ const Value t89730[] = {TX(4803)}; call(G.__5870, undefined, t89730, uint32_t(1)); });
(void)({ const Value t89741 = glue({TX(4818), title_45453, TX(4819), ({ const Value t89731 = sub2_45454; ({ const Value t89732[] = {TX(220)}; invoke(t89731, NM(17), SITE(57474), t89732, uint32_t(1)); }); }), TX(4820), ({ const Value t89733[] = {get(G.S36_5897, NM(438), SITE(57475)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.levelName_4283, undefined, t89733, uint32_t(2)); }), TX(4821), ({ const Value t89734[] = {get(get(G.S36_5897, NM(957), SITE(57476)), NM(64), SITE(57477))}; call(G.esc2_6109, undefined, t89734, uint32_t(1)); }), TX(4822), get(G.U_21, NM(140), SITE(57478)), TX(4823), (truthy(b_45446) ? TX(4824) : TX(2)), TX(4825), (truthy(({ const Value t89736 = lengthOf(get(r_45444, NM(2387), SITE(57480)), SITE(57481)); truthy(t89736) ? t89736 : Value(foul_45447); })) ? ({ const Value t89735[] = {get(t_45443, NM(1496), SITE(57479))}; call(G.f2_5936, undefined, t89735, uint32_t(1)); }) : TX(3464)), TX(4826), rows4_45458, TX(4827), (truthy(lengthOf(get(r_45444, NM(2079), SITE(57485)), SITE(57486))) ? glue({TX(4828), ({ const Value t89739 = ({ const Value t89737 = get(r_45444, NM(2079), SITE(57482)); ({ const Value t89738[] = {Value(function(w6323, "", 2, {}, 2))}; invoke(t89737, NM(16), SITE(57483), t89738, uint32_t(1)); }); }); ({ const Value t89740[] = {TX(2)}; invoke(t89739, NM(17), SITE(57484), t89740, uint32_t(1)); }); }), TX(2740)}) : TX(2)), TX(4829), ((broken_45455 && equal(get(get(G.S36_5897, NM(2375), SITE(57487)), NM(2376), SITE(57488)), Value(2.0))) ? glue({TX(4830), (finished_45456 ? TX(4831) : TX(2)), TX(4832)}) : TX(2)), ((finished_45456 && equal(get(get(G.S36_5897, NM(2375), SITE(57489)), NM(2376), SITE(57490)), Value(2.0))) ? TX(2) : TX(4833)), TX(2740)}); set(el2_45459, NM(2399), t89741, SITE(57491)); t89741; });
return undefined;
}
// function 180891
Value w6374(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45647 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91130 = G.tour_6143; ({ const Value t91131[] = {t_45647->v}; invoke(t91130, NM(322), SITE(59060), t91131, uint32_t(1)); }); });
}
// clear 444
Value w6446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t91578 = Value(object()); set(self, NM(250), t91578, SITE(59528)); t91578; });
return undefined;
}
// function 519
Value w6460(const Call& c) { (void)c;     Value c2_45829 = c[0]; 
return made(SHAPE(915), {c2_45829});
}
// eights 662
Value w6477(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t91816 = ({ const Value t91813 = ({ const Value t91812 = ({ const bool t91811 = (!truthy(get(G.EYE_77, NM(1826), SITE(59760))) && !truthy(get(G.HUD_63, NM(233), SITE(59761)))); !t91811 ? Value(t91811) : get(G.low_60, NM(2413), SITE(59762)); }); !truthy(t91812) ? t91812 : call(G.there_61, undefined, nullptr, uint32_t(0)); }); !truthy(t91813) ? t91813 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); !truthy(t91816) ? t91816 : Value(!truthy(({ const Value t91814 = get(get(global(NM(5), SITE(59763)), NM(6), SITE(59764)), NM(18), SITE(59765)); ({ const Value t91815[] = {TX(4865)}; invoke(t91814, NM(2393), SITE(59766), t91815, uint32_t(1)); }); }))); })) ? get(G.HUD_63, NM(2520), SITE(59759)) : Value(0.0));
}
// X 985
Value w6529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_46122 = c.fn->held_()[0];  Value r_46131 = c[0]; 
return Value(((num(r_46131) / num(get(self, NM(2528), SITE(60240)))) * num(w_46122)));
}
// val 1014
Value f6535(Value d_46151, Value k_46137) { 
return (truthy(k_46137) ? get(d_46151, NM(1), SITE(60279)) : ({ const Value t92397 = get(d_46151, NM(1), SITE(60280)); ({ const Value t92398[] = {Value(function(w6536, "", 2, {d_46151}, 2))}; invoke(t92397, NM(16), SITE(60281), t92398, uint32_t(1)); }); }));
}
// live 1805
Value w6602(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value TAU88_46207 = c.fn->held_()[4]; const Value clk2_46197 = c.fn->held_()[5]; const Value SOFT9_46215 = c.fn->held_()[6]; const Value TOP13_46219 = c.fn->held_()[7]; const Value bodyOf3_46209 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_46591 = c[0]; Value S37_46592 = c[1]; Value D10_46593 = c[2]; Value v_46594 = c[3]; 
Value t_46595 = get(v_46594, NM(147), SITE(60928)); Value N8_46596 = TX(5468); Value d_46597 = construct(global(NM(529), SITE(60929)), nullptr, uint32_t(0));
(void)({ const Value t93483 = listed({({ const Value t93479[] = {t_46595, D10_46593}; call(fuel2_46203, undefined, t93479, uint32_t(2)); }), ({ const Value t93480[] = {t_46595}; call(water5_46202, undefined, t93480, uint32_t(1)); }), ({ const Value t93481[] = {t_46595}; call(oilP2_46200, undefined, t93481, uint32_t(1)); }), ({ const Value t93482[] = {Value((truthy(get(t_46595, NM(2370), SITE(60931))) ? 0.56 : (truthy(get(v_46594, NM(126), SITE(60930))) ? 0.36 : 0.5)))}; call(clamp54_46199, undefined, t93482, uint32_t(1)); })}); ({ const Value t93484[] = {Value(function(w6603, "", 2, {p_46591, N8_46596, self}, 2))}; invoke(t93483, NM(21), SITE(60932), t93484, uint32_t(1)); }); });
double h4_46598 = ({ double t93487 = Jmod(num(({ const Value t93485 = d_46597; invoke(t93485, NM(1293), SITE(60933), nullptr, uint32_t(0)); })), 12.0); (t93487 + (num(({ const Value t93486 = d_46597; invoke(t93486, NM(1294), SITE(60934), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_46599 = ({ const Value t93488 = d_46597; invoke(t93488, NM(1294), SITE(60935), nullptr, uint32_t(0)); });
(void)({ const Value t93489 = p_46591; ({ const Value t93490[] = {Value((-110.0)), Value(2.0), Value((((h4_46598 / 12.0) * num(TAU88_46207)) - (M_PI / 2.0))), TX(5223), Value(14.0), Value(2.4), TX(5469), Value(0.0)}; invoke(t93489, NM(579), SITE(60936), t93490, uint32_t(8)); }); });
(void)({ const Value t93491 = p_46591; ({ const Value t93492[] = {Value((-110.0)), Value(2.0), Value((((num(m3_46599) / 60.0) * num(TAU88_46207)) - (M_PI / 2.0))), TX(5223), Value(21.0), Value(1.8), TX(5469), Value(0.0)}; invoke(t93491, NM(579), SITE(60937), t93492, uint32_t(8)); }); });
(void)({ const Value t93493 = p_46591; ({ const Value t93494[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5470)}; invoke(t93493, NM(246), SITE(60938), t93494, uint32_t(4)); }); });
{
Value a2_46602 = ({ const Value t93495 = p_46591; ({ const Value t93496[] = {S37_46592, get(v_46594, NM(0), SITE(60939))}; invoke(t93495, NM(1411), SITE(60940), t93496, uint32_t(2)); }); }); double c2_46603 = std::cos(num(a2_46602)); double s2_46604 = std::sin(num(a2_46602));
(void)({ const Value t93497 = p_46591; ({ const Value t93498[] = {TX(5471), Value(4.6), Value(((-110.0) + (c2_46603 * 34.0))), Value((2.0 + (s2_46604 * 34.0))), Value(((-110.0) + (c2_46603 * 50.0))), Value((2.0 + (s2_46604 * 50.0)))}; invoke(t93497, NM(48), SITE(60941), t93498, uint32_t(6)); }); });
(void)({ const Value t93499 = p_46591; ({ const Value t93500[] = {TX(5471), Value(3.0), Value(((-110.0) + (c2_46603 * 48.0))), Value((2.0 + (s2_46604 * 48.0))), Value(((-110.0) + (c2_46603 * 64.0))), Value((2.0 + (s2_46604 * 64.0)))}; invoke(t93499, NM(48), SITE(60942), t93500, uint32_t(6)); }); });
}
(void)f6546(p_46591, get(v_46594, NM(927), SITE(60943)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ Value t93503 = get(v_46594, NM(35), SITE(60944)); f6546(p_46591, t93503, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t93501 = v_46594; ({ const Value t93502[] = {TX(5201), TX(5222)}; invoke(t93501, NM(254), SITE(60945), t93502, uint32_t(2)); }); }), undefined, SOFT9_46215); });
(void)({ const Value t93504 = p_46591; ({ const Value t93505[] = {Value(26.0), Value(2.0), ({ const Value t93506[] = {Value(((-130.0) + (260.0 * num(f6551(v_46594, f6547(D10_46593, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93506, uint32_t(1)); }), TX(5223), Value(52.0), Value(4.0), N8_46596, Value(9.0)}; invoke(t93504, NM(579), SITE(60946), t93505, uint32_t(8)); }); });
(void)({ const Value t93507 = p_46591; ({ const Value t93508[] = {Value(26.0), Value(2.0), Value(7.0), TX(5225)}; invoke(t93507, NM(246), SITE(60947), t93508, uint32_t(4)); }); });
(void)({ const Value t93509 = p_46591; ({ const Value t93510[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5226)}; invoke(t93509, NM(47), SITE(60948), t93510, uint32_t(5)); }); });
return undefined;
}
// function 2024
Value w6623(const Call& c) { (void)c;   const Value p_46719 = c.fn->held_()[0];  const Value t93806 = listOf(c[0]); Value c2_46730 = element(t93806, 0.0); Value on13_46731 = element(t93806, 1.0); Value i_46732 = c[1]; 
return ({ const Value t93807 = p_46719; ({ const Value t93808[] = {Value((38.0 + (num(i_46732) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_46731) ? c2_46730 : TX(5392))}; invoke(t93807, NM(107), SITE(61127), t93808, uint32_t(6)); }); });
}
// function 2940
Value w6702(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47305 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47310 = c.fn->held_()[3]; const Value hub2_47311 = c.fn->held_()[4];  Value f3_47312 = c[0]; Value i_47313 = c[1]; 
const Value t95233 = listOf(element(get(self, NM(1182), SITE(61944)), i_47313)); Value X_47314 = element(t95233, 0.0); Value y_47315 = element(t95233, 1.0);
(void)({ const Value t95234 = p_47305; ({ const Value t95235[] = {X_47314, y_47315, ({ const Value t95236[] = {Value(((-56.0) + (112.0 * num(({ const Value t95237[] = {f3_47312, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95237, uint32_t(3)); })))))}; call(clk2_46197, undefined, t95236, uint32_t(1)); }), TX(5252), Value(19.0), Value(2.4), N8_47310, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95234, NM(579), SITE(61945), t95235, uint32_t(9)); }); });
(void)({ const Value t95238 = p_47305; ({ const Value t95239[] = {X_47314, y_47315, Value(5.4), hub2_47311}; invoke(t95238, NM(246), SITE(61946), t95239, uint32_t(4)); }); });
return undefined;
}
// win 4162
Value w6769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47766 = restArgs(c, 0); 
if (!truthy(get(self, NM(2158), SITE(62462)))) {
(void)({ const Value t96059 = self; ({ Arr* t96060 = array(1); spread(t96060, q2_47766); const Value t96060r = invoke(t96059, NM(107), SITE(62463), t96060->a, uint32_t(t96060->n)); keep(t96060); t96060r; }); });
}
return undefined;
}
// labels 4364
Value w6792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47897 = c[0]; Value r_47898 = c[1]; Value h4_47899 = c[2]; Value c2_47900 = c[3]; Value t96306 = c[4]; if (t96306.undef()) t96306 = Value(object()); const Value t96307 = t96306; needObject(t96307); Value t96308 = get(t96307, NM(146), SITE(62631)); if (t96308.undef()) t96308 = Value(object()); Value st4_47901 = t96308; Value red_47902 = get(t96307, NM(1126), SITE(62632)); Value follow3_47903 = get(t96307, NM(2516), SITE(62633)); Value f3_47904 = get(t96307, NM(196), SITE(62634)); Value t96309 = get(t96307, NM(24), SITE(62635)); if (t96309.undef()) t96309 = Value(object()); Value font_47905 = t96309; Value t96310 = get(t96307, NM(125), SITE(62636)); if (t96310.undef()) t96310 = Value(0.0); Value from3_47906 = t96310; Value t96311 = get(t96307, NM(319), SITE(62637)); if (t96311.undef()) t96311 = Value(1.0); Value every2_47907 = t96311; Value t96312 = get(t96307, NM(522), SITE(62638)); if (t96312.undef()) t96312 = Value(INFINITY); Value to_47908 = t96312; 
double n3_47909 = ({ double t96314 = ({ Value t96313 = get(S37_47897, NM(303), SITE(62639)); (num(t96313) / num(get(S37_47897, NM(2583), SITE(62640)))); }); (t96314 / num(every2_47907)); });
Value far7_47910 = lengthOf(Value(toStr(Value(Jround(({ Value t96315 = get(S37_47897, NM(303), SITE(62641)); (num(t96315) / num(get(S37_47897, NM(2560), SITE(62642)))); }))))), SITE(62643)); double room8_47911 = (std::fabs(({ Value t96322 = ({ const Value t96316 = self; ({ const Value t96317[] = {S37_47897, get(S37_47897, NM(303), SITE(62644))}; invoke(t96316, NM(1411), SITE(62645), t96317, uint32_t(2)); }); }); (num(t96322) - num(({ const Value t96318 = self; ({ const Value t96319[] = {S37_47897, Value(({ Value t96321 = get(S37_47897, NM(303), SITE(62646)); (num(t96321) - ({ Value t96320 = get(S37_47897, NM(2583), SITE(62647)); (num(t96320) * num(every2_47907)); })); }))}; invoke(t96318, NM(1411), SITE(62648), t96319, uint32_t(2)); }); }))); })) * num(r_47898)); Value wide4_47912 = (truthy(f3_47904) ? Value(0.56) : ({ Value t96325 = ({ const Value t96323 = get(st4_47901, NM(4), SITE(62649)); truthy(t96323) ? t96323 : Value(0.6); }); add(t96325, ({ const Value t96324 = get(st4_47901, NM(318), SITE(62650)); !t96324.none() ? t96324 : Value(0.24); })); }));
(void)(h4_47899 = Value(({ Value t96326 = h4_47899; Jmin(num(t96326), ((room8_47911 * 0.86) / (num(far7_47910) * num(wide4_47912)))); })));
if ((({ Value t96327 = h4_47899; (num(t96327) * num(get(self, NM(158), SITE(62651)))); }) < 7.0)) {
(void)(every2_47907 = Value(({ Value t96330 = every2_47907; (num(t96330) * num(({ const Value t96328 = self; ({ const Value t96329[] = {S37_47897, Value(room8_47911), Value((7.0 / num(get(self, NM(158), SITE(62652))))), Value((num(wide4_47912) * 0.92))}; invoke(t96328, NM(319), SITE(62653), t96329, uint32_t(4)); }); }))); })));
}
(void)(n3_47909 = ({ double t96332 = ({ Value t96331 = get(S37_47897, NM(303), SITE(62654)); (num(t96331) / num(get(S37_47897, NM(2583), SITE(62655)))); }); (t96332 / num(every2_47907)); }));
{ double i_47913 = 0.0;
for (; ({ double t96334 = i_47913; (t96334 <= (n3_47909 + 0.01)); }); (i_47913 = (i_47913 + 1.0))) {
{
double v_47914 = ({ double t96336 = ({ double t96335 = i_47913; (t96335 * num(get(S37_47897, NM(2583), SITE(62656)))); }); (t96336 * num(every2_47907)); });
if ((less(Value(v_47914), from3_47906, 0) || less(Value(v_47914), to_47908, 1))) {
continue;
}
Value a2_47915 = ({ const Value t96337 = self; ({ const Value t96338[] = {S37_47897, Value(v_47914)}; invoke(t96337, NM(1411), SITE(62657), t96338, uint32_t(2)); }); }); Value X_47916 = ({ Value t96339 = get(S37_47897, NM(7), SITE(62658)); add(t96339, Value((std::cos(num(a2_47915)) * num(r_47898)))); }); Value Y_47917 = ({ Value t96340 = get(S37_47897, NM(8), SITE(62659)); add(t96340, Value((std::sin(num(a2_47915)) * num(r_47898)))); }); Value s2_47918 = Value(toStr(Value((v_47914 / num(get(S37_47897, NM(2560), SITE(62660))))))); Value col_47919 = (truthy(({ const Value t96341 = red_47902; !truthy(t96341) ? t96341 : Value((v_47914 >= (num(get(S37_47897, NM(1126), SITE(62661))) - 1.0))); })) ? red_47902 : c2_47900); Value rot_47920 = (truthy(follow3_47903) ? add(a2_47915, Value((G.PI_98 / 2.0))) : Value(0.0));
if (truthy(f3_47904)) {
(void)({ const Value t96342 = self; ({ const Value t96343[] = {s2_47918, X_47916, Y_47917, Value((num(h4_47899) * 1.36)), col_47919, ({ Obj* t96344 = object(3); t96344->put(NM(196), f3_47904); copyInto(t96344, font_47905); t96344->put(NM(666), rot_47920); Value{t96344}; })}; invoke(t96342, NM(37), SITE(62662), t96343, uint32_t(6)); }); });
} else {
(void)({ const Value t96345 = self; ({ const Value t96346[] = {s2_47918, X_47916, Y_47917, (truthy(({ const Value t96353 = get(S37_47897, NM(454), SITE(62665)); !truthy(t96353) ? t96353 : Value(({ double t96352 = i_47913; (t96352 < n3_47909); })); })) ? Value(({ Value t96351 = h4_47899; Jmin(num(t96351), ({ double t96350 = (0.74 * num(r_47898)); (t96350 * std::fabs((num(({ const Value t96347 = self; ({ const Value t96348[] = {S37_47897, Value((v_47914 + ({ Value t96349 = get(S37_47897, NM(2583), SITE(62663)); (num(t96349) * num(every2_47907)); })))}; invoke(t96347, NM(1411), SITE(62664), t96348, uint32_t(2)); }); })) - num(a2_47915)))); })); })) : h4_47899), col_47919, st4_47901, rot_47920}; invoke(t96345, NM(2557), SITE(62666), t96346, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// pos 6270
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48820 = c[0]; Value r_48821 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t99173[] = {Value((num(r_48821) / num(get(S37_48820, NM(303), SITE(64474)))))}; call(G.clamp2_100, undefined, t99173, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// arc 6387
Value w6999(const Call& c) { (void)c;     Value p_48868 = c[0]; Value S37_48869 = c[1]; Value col_48870 = c[2]; 
{ double i_48871 = 0.0;
for (; (i_48871 < 48.0); (i_48871 = (i_48871 + 1.0))) {
{
Value c2_48872 = ({ const Value t99342[] = {Value(({ double t99343 = ((i_48871 + 0.5) / 48.0); (t99343 * num(get(S37_48869, NM(303), SITE(64585)))); }))}; call(col_48870, undefined, t99342, uint32_t(1)); });
if (truthy(c2_48872)) {
(void)({ const Value t99344 = p_48868; ({ const Value t99345[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_48872, add(({ const Value t99346 = p_48868; ({ const Value t99347[] = {S37_48869, Value(({ double t99348 = (i_48871 / 48.0); (t99348 * num(get(S37_48869, NM(303), SITE(64586)))); }))}; invoke(t99346, NM(1411), SITE(64587), t99347, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t99349 = p_48868; ({ const Value t99350[] = {S37_48869, Value(({ double t99351 = ((i_48871 + 1.0) / 48.0); (t99351 * num(get(S37_48869, NM(303), SITE(64588)))); }))}; invoke(t99349, NM(1411), SITE(64589), t99350, uint32_t(2)); }); })) - 0.009))}; invoke(t99344, NM(47), SITE(64590), t99345, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6573
Value w7018(const Call& c) { (void)c;   const double m3_48995 = num(c.fn->held_()[0]);  Value n3_48996 = c[0]; 
return Value(Jround(((9.0 * num(n3_48996)) / m3_48995)));
}
// function 7434
Value w7107(const Call& c) { (void)c;     Value c2_49382 = c[0]; 
return Value((!truthy(get(c2_49382, NM(568), SITE(65624))) && (equal(get(c2_49382, NM(158), SITE(65625)), TX(5149)) || equal(get(c2_49382, NM(158), SITE(65626)), TX(40)))));
}
// function 7821
Value w7164(const Call& c) { (void)c;   const Value v_49674 = c.fn->held_()[0];  Value q2_49677 = c[0]; 
return Value(equal(element(q2_49677, 0.0), v_49674));
}
// pickOf 9236
Value w7332(const Call& c) { Globals& G = *now_; (void)c;     Value l_50467 = c[0]; Value i_50468 = c[1]; 
Value n3_50469 = lengthOf(l_50467, SITE(67816));
Value k_50470 = Value(1.0);
for (Walk t102887(G.STEPS_308); t102887.next();) { Value s2_50471 = t102887.now();
if (truthy(({ const double t102888 = Jmod(num(n3_50469), num(s2_50471)); truthy(t102888) ? Value(t102888) : Value(equal(s2_50471, Value(1.0))); }))) {
{
(void)(k_50470 = s2_50471);
break;
}
}
}
return element(l_50467, Jmod(num(add(Value(Jmod((num(i_50468) * num(k_50470)), num(n3_50469))), n3_50469)), num(n3_50469)));
}
// rings 10001
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value wide4_50631 = c[0]; 
return ({ Value t103117 = G.RINGS_385; element(t103117, Jmax(1.0, Jmin(8.0, std::ceil((num(wide4_50631) / 1.6))))); });
}
// wAt 12105
Value f7486(double b_51162, double H6_51159) { Globals& G = *now_; 
return ({ const Value t104288[] = {Value(4.2), Value(2.5), Value((b_51162 / H6_51159))}; call(G.mix3_225, undefined, t104288, uint32_t(3)); });
}
// function 12524
Value w7532(const Call& c) { (void)c;     Value __51416 = c[0]; Value e_51417 = c[1]; 
return listed({Value((14.0 + (num(e_51417) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 12851
Value w7561(const Call& c) { (void)c;   const Value k_51556 = c.fn->held_()[0];  Value v_51558 = c[0]; 
return Value((num(v_51558) * num(k_51556)));
}
// function 13890
Value w7705(const Call& c) { (void)c;   const Value c2_52197 = c.fn->held_()[0]; const Value K_52188 = c.fn->held_()[1];  Value X_52207 = c[0]; Value e_52208 = c[1]; 
return ({ const Value t106992 = c2_52197; const Value t106993 = element(t106992, (truthy(e_52208) ? TX(106) : TX(107))); ({ Arr* t106994 = array(1); spread(t106994, f7704(X_52207, 57.0, 3.0, K_52188)); const Value t106994r = call(t106993, t106992, t106994->a, uint32_t(t106994->n)); keep(t106994); t106994r; }); });
}
// crest2 14459
double f7742(double a3_52436, double peak3_52421, double W9_52420, double h4_52419, Value i_52416, Value K_52415, Value P15_52418) { Globals& G = *now_; 
double u2_52437 = ((a3_52436 - peak3_52421) / W9_52420);
return ((std::fabs(u2_52437) >= 1.0) ? f7741(Value(a3_52436), K_52415, i_52416, P15_52418) : ({ double t107568 = f7741(Value(a3_52436), K_52415, i_52416, P15_52418); Jmax(t107568, (((h4_52419 * Jpow((1.0 - std::fabs(u2_52437)), 1.25)) + (((34.0 * num(({ const Value t107567[] = {get(i_52416, NM(131), SITE(70947)), Value(4.0), Value((a3_52436 / 38.0))}; call(G.noise_229, undefined, t107567, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_52437))))) * Jmin(1.0, (std::fabs(u2_52437) * 6.0)))) - 4.0)); }));
}
// land_ 14767
Value w7772(const Call& c) { (void)c;     Value K_52622 = c[0]; Value z_52623 = c[1]; Value q2_52624 = c[2]; Value t107997 = c[3]; if (t107997.undef()) t107997 = Value(1.0); Value a2_52625 = t107997; 
return ({ const Value t107998 = K_52622; ({ const Value t107999[] = {({ const Value t108000 = K_52622; ({ const Value t108001[] = {z_52623, ({ const Value t108002 = K_52622; ({ const Value t108003[] = {({ const Value t108004 = get(K_52622, NM(186), SITE(71250)); ({ const Value t108005[] = {q2_52624}; invoke(t108004, NM(282), SITE(71251), t108005, uint32_t(1)); }); }), a2_52625}; invoke(t108002, NM(296), SITE(71252), t108003, uint32_t(2)); }); })}; invoke(t108000, NM(299), SITE(71253), t108001, uint32_t(2)); }); })}; invoke(t107998, NM(248), SITE(71254), t107999, uint32_t(1)); }); });
}
// cooling 15967
Value w7825(const Call& c) { (void)c;     Value P15_53027 = c[0]; Value a2_53028 = c[1]; Value w_53029 = c[2]; Value h4_53030 = c[3]; Value s2_53031 = c[4]; Value al_53032 = c[5]; 
Value l_53033 = Value(array()); double n3_53034 = 14.0;
{ double e_53036 = 0.0;
for (; (e_53036 <= n3_53034); (e_53036 = (e_53036 + 1.0))) {
{
double u_53037 = (e_53036 / n3_53034); double q2_53038 = (0.5 * (0.62 + (0.38 * Jpow(((u_53037 - 0.74) / 0.74), 2.0))));
(void)({ const Value t109490 = l_53033; ({ const Value t109491[] = {listed({Value((u_53037 * num(h4_53030))), Value(q2_53038)})}; invoke(t109490, NM(2), SITE(72408), t109491, uint32_t(1)); }); });
}
} }

(void)({ const Value t109492 = P15_53027; ({ const Value t109493[] = {({ Arr* t109494 = array(2); spread(t109494, f7826((-1.0), l_53033, a2_53028, w_53029)); spread(t109494, ({ const Value t109495 = f7826(1.0, l_53033, a2_53028, w_53029); invoke(t109495, NM(216), SITE(72409), nullptr, uint32_t(0)); })); Value{t109494}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t109492, NM(260), SITE(72410), t109493, uint32_t(3)); }); });
(void)({ const Value t109496 = P15_53027; ({ const Value t109497[] = {({ Arr* t109498 = array(2); spread(t109498, f7826(1.0, l_53033, a2_53028, w_53029)); spread(t109498, ({ const Value t109501 = ({ const Value t109499 = f7826(1.0, l_53033, a2_53028, w_53029); ({ const Value t109500[] = {Value(function(w7828, "", 1, {a2_53028}, 2))}; invoke(t109499, NM(16), SITE(72411), t109500, uint32_t(1)); }); }); invoke(t109501, NM(216), SITE(72412), nullptr, uint32_t(0)); })); Value{t109498}; }), Value(0.15)}; invoke(t109496, NM(265), SITE(72413), t109497, uint32_t(2)); }); });
(void)({ const Value t109502 = P15_53027; ({ const Value t109503[] = {listed({f7826((-1.0), l_53033, a2_53028, w_53029), f7826(1.0, l_53033, a2_53028, w_53029), listed({listed({Value((num(a2_53028) - (num(element(element(l_53033, n3_53034), 1.0)) * num(w_53029)))), h4_53030}), listed({add(a2_53028, Value((num(element(element(l_53033, n3_53034), 1.0)) * num(w_53029)))), h4_53030})})})}; invoke(t109502, NM(261), SITE(72414), t109503, uint32_t(1)); }); });
(void)({ const Value t109504 = P15_53027; ({ const Value t109505[] = {a2_53028, add(h4_53030, Value(2.0)), Value((num(w_53029) * 0.24)), Value((num(w_53029) * 0.62)), Value((num(h4_53030) * 1.5)), al_53032, Value(13.0)}; invoke(t109504, NM(275), SITE(72415), t109505, uint32_t(7)); }); });
return undefined;
}
// on13 17604
double f7963(Value X_54099, Value sd_54082, Value K_54073) { Globals& G = *now_; 
return ({ Value t112489 = ({ const Value t112486[] = {sd_54082, X_54099}; call(G.pit_686, undefined, t112486, uint32_t(2)); }); (num(t112489) * num(({ const Value t112487 = get(K_54073, NM(144), SITE(74190)); ({ const Value t112488[] = {X_54099, Value(function(w7964, "", 1, {}, 2))}; invoke(t112487, NM(317), SITE(74191), t112488, uint32_t(2)); }); }))); });
}
Value w7963(const Call& c) { (void)c; const Value sd_54082 = c.fn->held_()[0]; const Value K_54073 = c.fn->held_()[1]; return Value(f7963(c[0], sd_54082, K_54073)); }
// function 17907
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value __54165 = c[0]; Value e_54166 = c[1]; 
return ({ Value t112542 = G.TRADES_716; element(t112542, Jmod((num(e_54166) * 7.0), 15.0)); });
}
// r 18034
Value w7983(const Call& c) { (void)c;   const Value h4_54192 = c.fn->held_()[0];   
return h4_54192;
}
// cafe 19052
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value K_54570 = c[0]; Value q2_54571 = c[1]; Value T5_54572 = c[2]; 
Value P15_54573 = f128(K_54570, T5_54572, undefined);
if ((!truthy(({ const Value t113513[] = {K_54570}; call(G.warm3_743, undefined, t113513, uint32_t(1)); })) || less(get(get(K_54570, NM(145), SITE(74849)), NM(128), SITE(74850)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_54570, NM(186), SITE(74851)), NM(367), SITE(74852)), Value((-11.0)), 1)) {
{
Value g_54574 = ({ const Value t113514[] = {K_54570, Value(4.0), Value(0.8), ({ const Value t113515 = T5_54572; ({ const Value t113516[] = {Value(9.0)}; invoke(t113515, NM(152), SITE(74853), t113516, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t113514, uint32_t(4)); });
(void)({ const Value t113517 = K_54570; ({ const Value t113518[] = {({ Value t113519 = get(q2_54571, NM(77), SITE(74854)); add(t113519, get(g_54574, NM(7), SITE(74855))); }), add(get(q2_54571, NM(133), SITE(74856)), Value(0.6)), made(SHAPE(1339), {TX(6684), TX(6685), TX(83), TX(664), Value((num(get(g_54574, NM(105), SITE(74857))) * 4.4)), get(g_54574, NM(139), SITE(74858))})}; invoke(t113517, NM(151), SITE(74859), t113518, uint32_t(3)); }); });
}
}
{ double e_54575 = 0.0;
for (; (e_54575 < 3.0); (e_54575 = (e_54575 + 1.0))) {
{
double a2_54576 = ((e_54575 - 1.0) * 3.6);
(void)({ const Value t113521[] = {P15_54573, Value(a2_54576), Value(2.5), Value(1.35), ({ Value t113523 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t113523, Jmod(double(i32(num(({ double t113522 = e_54575; add(Value(t113522), get(q2_54571, NM(135), SITE(74860))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_747, undefined, t113521, uint32_t(5)); });
(void)({ const Value t113524 = P15_54573; ({ const Value t113525[] = {Value(a2_54576), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113524, NM(263), SITE(74861), t113525, uint32_t(5)); }); });
(void)({ const Value t113526 = P15_54573; ({ const Value t113527[] = {listed({listed({listed({Value(a2_54576), Value(0.0)}), listed({Value(a2_54576), Value(0.74)})})}), get(P15_54573, NM(254), SITE(74862)), Value(1.0)}; invoke(t113526, NM(261), SITE(74863), t113527, uint32_t(3)); }); });
if (less(get(get(K_54570, NM(186), SITE(74864)), NM(367), SITE(74865)), Value((-11.0)), 1)) {
{
(void)({ const Value t113528[] = {K_54570, q2_54571, Value((a2_54576 - 0.85)), made(SHAPE(1284), {TX(921), TX(1099), Value(1.0), (truthy(double(i32(e_54575) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))}), Value((e_54575 * 2.0))}; call(G.one2_744, undefined, t113528, uint32_t(5)); });
if (less(({ const Value t113529 = T5_54572; ({ const Value t113530[] = {Value(e_54575)}; invoke(t113529, NM(152), SITE(74866), t113530, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t113531[] = {K_54570, q2_54571, Value((a2_54576 + 0.85)), made(SHAPE(1285), {TX(921), TX(1099), Value((-1.0))}), Value(((e_54575 * 2.0) + 1.0))}; call(G.one2_744, undefined, t113531, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// meadow 20511
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54857 = c[0]; Value l_54858 = c[1]; 
double u_54859 = (truthy(({ const Value t114242 = element(l_54858, 0.0); truthy(t114242) ? t114242 : element(l_54858, 2.0); })) ? ({ Value t114241 = ({ const Value t114236[] = {Value(({ Value t114238 = element(c2_54857, 1.0); (num(t114238) - ({ Value t114237 = element(c2_54857, 0.0); Jmax(num(t114237), num(element(c2_54857, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_227, undefined, t114236, uint32_t(3)); }); (num(t114241) * num(({ const Value t114239[] = {Value(({ Value t114240 = element(c2_54857, 1.0); (num(t114240) - num(element(c2_54857, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_227, undefined, t114239, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_54859)) {
return c2_54857;
}
double m3_54860 = ({ double t114244 = (0.5 * num(element(l_54858, 1.0))); (t114244 * (1.0 - num(({ const Value t114243[] = {element(c2_54857, 1.0), Value(84.0), Value(120.0)}; call(G.ease_227, undefined, t114243, uint32_t(3)); })))); });
return listed({Value(({ Value t114245 = element(c2_54857, 0.0); (num(t114245) * (1.0 + (u_54859 * num(add(element(l_54858, 0.0), Value(m3_54860)))))); })), Value(({ Value t114246 = element(c2_54857, 1.0); (num(t114246) * (1.0 + (u_54859 * num(add(element(l_54858, 1.0), Value(m3_54860)))))); })), Value(({ Value t114247 = element(c2_54857, 2.0); (num(t114247) * (1.0 + (u_54859 * num(add(element(l_54858, 2.0), Value((0.8 * m3_54860))))))); }))});
}
// yard 21895
Value w8192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55052 = c[0]; Value z_55053 = c[1]; 
(void)({ const Value t114590 = g_55052; Value t114589 = get(t114590, NM(49), SITE(75467)); if (t114589.none()) { t114589 = get(g_55052, NM(131), SITE(75469)); set(t114590, NM(49), t114589, SITE(75468)); } t114589; });
return ({ const Value t114591 = self; ({ const Value t114592[] = {made(SHAPE(1356), {get(g_55052, NM(158), SITE(75470)), get(g_55052, NM(58), SITE(75471)), get(g_55052, NM(49), SITE(75472)), get(g_55052, NM(77), SITE(75473)), Value(0.0), Value(1.0), z_55053}), ({ const Value t114593 = self; ({ const Value t114594[] = {({ const Value t114595[] = {get(get(self, NM(1182), SITE(75474)), NM(2735), SITE(75475)), ({ const Value t114596 = self; invoke(t114596, NM(1295), SITE(75476), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114595, uint32_t(2)); })}; invoke(t114593, NM(1347), SITE(75477), t114594, uint32_t(1)); }); }), TX(2893)}; invoke(t114591, NM(2731), SITE(75478), t114592, uint32_t(3)); }); });
}
// function 22715
Value w8255(const Call& c) { (void)c;   const Value q2_55326 = c.fn->held_()[0]; Box* x_55330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_55329 = num(c.fn->held_()[2]); const Value T5_55325 = c.fn->held_()[3];  Value o_55331 = c[0]; Value i_55332 = c[1]; 
if (truthy(i_55332)) {
(void)(x_55330->v = Value(({ Value t115381 = x_55330->v; (num(t115381) - ({ double t115380 = (num(({ Value t115379 = get(o_55331, NM(58), SITE(76311)); add(t115379, get(({ Value t115378 = get(q2_55326, NM(1417), SITE(76312)); element(t115378, (num(i_55332) - 1.0)); }), NM(58), SITE(76313))); })) / 2.0); (t115380 + (equal(i_55332, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t115382 = global(NM(50), SITE(76314)); ({ const Value t115383[] = {o_55331, made(SHAPE(1367), {x_55330->v, Value(at15_55329), Value(at15_55329), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_55331, NM(605), SITE(76315)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_55332, Value(0.0)) && less(lengthOf(get(q2_55326, NM(1417), SITE(76319)), SITE(76320)), Value(1.0), 1)) ? get(get(get(T5_55325, NM(550), SITE(76316)), NM(2751), SITE(76317)), NM(116), SITE(76318)) : null), Value(equal(i_55332, Value(0.0)))})}; invoke(t115382, NM(443), SITE(76321), t115383, uint32_t(2)); }); });
if (!truthy(({ const Value t115384 = get(T5_55325, NM(198), SITE(76322)); ({ const Value t115385[] = {o_55331}; invoke(t115384, NM(292), SITE(76323), t115385, uint32_t(1)); }); }))) {
(void)({ const Value t115386 = get(T5_55325, NM(198), SITE(76324)); ({ const Value t115387[] = {o_55331}; invoke(t115386, NM(2), SITE(76325), t115387, uint32_t(1)); }); });
}
(void)({ const Value t115388 = get(q2_55326, NM(198), SITE(76326)); ({ const Value t115389[] = {o_55331}; invoke(t115388, NM(2), SITE(76327), t115389, uint32_t(1)); }); });
return undefined;
}
// tail 22835
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55398 = c[0]; Value half5_55399 = c[1]; Value rel_55400 = c[2]; 
return Value((num(add(add(gap3_55398, Value((2.0 * num(half5_55399)))), Value(3.0))) / Jmax(1.0, num(rel_55400))));
}
// function 23728
Value w8360(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_55883 = c.fn->held_()[0]; const Value E2_55888 = c.fn->held_()[1];  Value e_55890 = c[0]; 
return Value((((({ Value t116696 = get(e_55890, NM(581), SITE(77642)); !equal(t116696, get(self, NM(550), SITE(77643))); }) && ({ Value t116697 = get(get(e_55890, NM(581), SITE(77644)), NM(139), SITE(77645)); !equal(t116697, get(o_55883, NM(139), SITE(77646))); })) && ({ Value t116698 = get(get(e_55890, NM(581), SITE(77647)), NM(2782), SITE(77648)); !equal(t116698, ({ 0.0; undefined; })); })) && (less(get(o_55883, NM(139), SITE(77655)), Value(0.0), 1) ? ({ double t116700 = (num(({ Value t116699 = get(e_55890, NM(120), SITE(77649)); add(t116699, get(e_55890, NM(121), SITE(77650))); })) / 2.0); less(Value(t116700), get(E2_55888, NM(580), SITE(77651)), 0); }) : ({ double t116702 = (num(({ Value t116701 = get(e_55890, NM(120), SITE(77652)); add(t116701, get(e_55890, NM(121), SITE(77653))); })) / 2.0); less(Value(t116702), get(E2_55888, NM(580), SITE(77654)), 1); }))));
}
// constructor 25732
Value w8489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_56773 = c[0]; Value n3_56774 = c[1]; Value R4_56775 = c[2]; Value dx_56776 = c[3]; 
(void)({ const Value t119742 = sd_56773; set(self, NM(1623), t119742, SITE(81163)); t119742; });
(void)({ const Value t119743 = n3_56774; set(self, NM(140), t119743, SITE(81164)); t119743; });
(void)({ const Value t119744 = R4_56775; set(self, NM(115), t119744, SITE(81165)); t119744; });
(void)({ const Value t119745 = dx_56776; set(self, NM(252), t119745, SITE(81166)); t119745; });
(void)({ const Value t119749 = ({ const Value t119747 = ({ const Value t119746[] = {Value(1024.0)}; construct(global(NM(1311), SITE(81167)), t119746, uint32_t(1)); }); ({ const Value t119748[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119747, NM(176), SITE(81168), t119748, uint32_t(1)); }); }); set(self, NM(135), t119749, SITE(81169)); t119749; });
(void)({ const Value t119751 = ({ const Value t119750[] = {Value(1024.0)}; construct(global(NM(528), SITE(81170)), t119750, uint32_t(1)); }); set(self, NM(197), t119751, SITE(81171)); t119751; });
(void)({ const Value t119752 = construct(global(NM(412), SITE(81172)), nullptr, uint32_t(0)); set(self, NM(2517), t119752, SITE(81173)); t119752; });
return self;
}
// wave 26067
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value t_56830 = c[0]; 
return made(SHAPE(97), {listed({Value((0.2 + (0.1 * num(({ const Value t119823[] = {Value((num(t_56830) * 9.0))}; call(G.sin2_1004, undefined, t119823, uint32_t(1)); }))))), Value(0.46)}), G.E_1018});
}
// trumpet 26166
Value w8549(const Call& c) { Globals& G = *now_; (void)c;     Value t_56891 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t119929[] = {Value((num(t_56891) * 12.0))}; call(G.sin2_1004, undefined, t119929, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// creep 26263
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value t_56962 = c[0]; 
return made(SHAPE(1451), {Value(0.2), Value(((-num(G.PI3_1009)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t120046[] = {Value((num(t_56962) * 5.0))}; call(G.sin2_1004, undefined, t120046, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// glow 32023
Value w8848(const Call& c) { (void)c;   const Value css12_57946 = c.fn->held_()[0]; const Value L3_57948 = c.fn->held_()[1];  Value t122432 = c[0]; if (t122432.undef()) t122432 = Value(1.0); Value al_57952 = t122432; 
return ({ const Value t122433[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_57948, NM(218), SITE(82679))))) * num(al_57952)))}; call(css12_57946, undefined, t122433, uint32_t(2)); });
}
// function 37342
static Sleeper g9002(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58488 = c[0]; 
Value o_58489 = ({ const Value t124682 = S37_58488; ({ const Value t124683[] = {TX(727)}; invoke(t124682, NM(947), SITE(84538), t124683, uint32_t(1)); }); }); Value k_58490 = ({ const Value t124684[] = {S37_58488}; call(G.breed_1308, undefined, t124684, uint32_t(1)); }); Value d_58491 = ({ const Value t124685 = S37_58488; ({ const Value t124686[] = {k_58490, o_58489}; invoke(t124685, NM(948), SITE(84539), t124686, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124687 = o_58489; ({ const Value t124688[] = {get(S37_58488, NM(7), SITE(84540)), get(S37_58488, NM(133), SITE(84541))}; invoke(t124687, NM(945), SITE(84542), t124688, uint32_t(2)); }); })});
(void)({ const bool t124689 = true; set(d_58491, NM(950), Value(t124689), SITE(84543)); t124689; });
(void)(co_await Each{({ const Value t124690 = o_58489; ({ const Value t124691[] = {TX(834), Value(2.2)}; invoke(t124690, NM(949), SITE(84544), t124691, uint32_t(2)); }); })});
(void)({ const bool t124692 = true; set(d_58491, NM(488), Value(t124692), SITE(84545)); t124692; });
(void)({ const bool t124693 = false; set(d_58491, NM(953), Value(t124693), SITE(84546)); t124693; });
double t_58492 = 90.0;
Value buy2_58493 = ({ const Value t124694 = S37_58488; ({ const Value t124695[] = {({ const Value t124696 = o_58489; ({ const Value t124697[] = {({ const Value t124698 = S37_58488; ({ const Value t124699[] = {Value(16.0), Value(40.0)}; invoke(t124698, NM(140), SITE(84547), t124699, uint32_t(2)); }); })}; invoke(t124696, NM(377), SITE(84548), t124697, uint32_t(1)); }); })}; invoke(t124694, NM(332), SITE(84549), t124695, uint32_t(1)); }); });
while (((t_58492 > 0.0) && !truthy(get(buy2_58493, NM(885), SITE(84550))))) {
{
Value s2_58494 = ({ const Value t124700 = S37_58488; ({ const Value t124701[] = {Value(2.0), Value(6.0)}; invoke(t124700, NM(140), SITE(84551), t124701, uint32_t(2)); }); });
(void)(t_58492 = (t_58492 - num(s2_58494)));
Value m3_58495 = ({ const Value t124702 = S37_58488; ({ const Value t124703[] = {TX(200), TX(6818), TX(2770), TX(4450), TX(2800), (truthy(({ const Value t124704 = S37_58488; ({ const Value t124705[] = {Value(0.3)}; invoke(t124704, NM(236), SITE(84552), t124705, uint32_t(1)); }); })) ? TX(6819) : TX(200))}; invoke(t124702, NM(946), SITE(84553), t124703, uint32_t(6)); }); });
(void)({ const bool t124706 = equal(m3_58495, TX(2770)); set(d_58491, NM(793), Value(t124706), SITE(84554)); t124706; });
(void)({ const double t124707 = (equal(m3_58495, TX(4450)) ? 1.0 : 0.0); set(d_58491, NM(790), Value(t124707), SITE(84555)); t124707; });
if (equal(m3_58495, TX(6818))) {
(void)({ const Value t124708[] = {S37_58488, d_58491}; call(G.bark_1309, undefined, t124708, uint32_t(2)); });
}
if (equal(m3_58495, TX(2800))) {
(void)({ const Value t124709 = S37_58488; ({ const Value t124710[] = {TX(1201), Value((-24.0)), d_58491}; invoke(t124709, NM(930), SITE(84556), t124710, uint32_t(3)); }); });
}
if (equal(m3_58495, TX(6819))) {
(void)({ const Value t124711 = S37_58488; ({ const Value t124712[] = {TX(6819), Value((-18.0)), d_58491}; invoke(t124711, NM(930), SITE(84557), t124712, uint32_t(3)); }); });
}
if (truthy(({ const Value t124713 = S37_58488; ({ const Value t124714[] = {Value(0.4)}; invoke(t124713, NM(236), SITE(84558), t124714, uint32_t(1)); }); }))) {
(void)({ const double t124715 = (-num(get(d_58491, NM(139), SITE(84559)))); set(d_58491, NM(139), Value(t124715), SITE(84560)); t124715; });
}
(void)(co_await Each{({ const Value t124716 = S37_58488; ({ const Value t124717[] = {s2_58494}; invoke(t124716, NM(881), SITE(84561), t124717, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t124718 = S37_58488; ({ const Value t124719[] = {Value(function(w9003, "", 0, {buy2_58493}, 2)), Value(60.0)}; invoke(t124718, NM(962), SITE(84562), t124719, uint32_t(2)); }); })});
(void)({ const bool t124720 = false; set(d_58491, NM(793), Value(t124720), SITE(84563)); t124720; });
(void)({ const double t124721 = 0.0; set(d_58491, NM(790), Value(t124721), SITE(84564)); t124721; });
(void)({ const double t124722 = 14.0; set(d_58491, NM(783), Value(t124722), SITE(84565)); t124722; });
(void)({ const Value t124723[] = {S37_58488, d_58491, Value((-20.0))}; call(G.bark_1309, undefined, t124723, uint32_t(3)); });
(void)({ const Value t124724 = S37_58488; ({ const Value t124725[] = {TX(6820), Value((-28.0)), d_58491, Value(1.2)}; invoke(t124724, NM(930), SITE(84566), t124725, uint32_t(4)); }); });
(void)({ const double t124726 = 1.0; set(o_58489, NM(161), Value(t124726), SITE(84567)); t124726; });
(void)(co_await Each{({ const Value t124727 = o_58489; ({ const Value t124728[] = {get(S37_58488, NM(7), SITE(84568)), get(S37_58488, NM(133), SITE(84569))}; invoke(t124727, NM(945), SITE(84570), t124728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124729 = o_58489; ({ const Value t124730[] = {TX(834), Value(2.0)}; invoke(t124729, NM(949), SITE(84571), t124730, uint32_t(2)); }); })});
(void)({ const bool t124732 = ({ const bool t124731 = false; set(d_58491, NM(950), Value(t124731), SITE(84572)); t124731; }); set(d_58491, NM(488), Value(t124732), SITE(84573)); t124732; });
(void)({ const bool t124733 = true; set(d_58491, NM(953), Value(t124733), SITE(84574)); t124733; });
(void)(co_await Each{({ const Value t124734 = o_58489; invoke(t124734, NM(951), SITE(84575), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 39040
static Sleeper g9106(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_58818 = c[0]; Value up6_58819 = c[1]; Value t126611 = c[2]; if (t126611.undef()) t126611 = Value(object()); Value o_58820 = t126611; 
Value q2_58821 = ({ Value t126612 = G.FOWL_1075; element(t126612, get(self, NM(973), SITE(85959))); });
if (!truthy(q2_58821)) {
co_return undefined;
}
Value x02_58822 = get(self, NM(7), SITE(85960)); Value u0_58823 = ({ const Value t126613 = get(self, NM(665), SITE(85961)); truthy(t126613) ? t126613 : Value(0.0); }); Value z0_58824 = get(self, NM(133), SITE(85962)); Value z1_58825 = ({ const Value t126614 = get(o_58820, NM(133), SITE(85963)); !t126614.none() ? t126614 : z0_58824; }); bool sits_58826 = (!less(get(self, NM(608), SITE(85964)), Value(0.5), 1) && !truthy(get(o_58820, NM(510), SITE(85965)))); Value d_58827 = ({ const Value t126615[] = {Value((num(x_58818) - num(x02_58822))), Value(((num(up6_58819) - num(u0_58823)) * 0.8))}; call(G.hypot5_1345, undefined, t126615, uint32_t(2)); }); Value v_58828 = ({ const Value t126616 = get(o_58820, NM(927), SITE(85966)); truthy(t126616) ? t126616 : Value((3.4 + (2.2 * Jpow(num(get(q2_58821, NM(183), SITE(85967))), 0.5)))); }); bool land2_58829 = !equal(get(o_58820, NM(78), SITE(85968)), Value(false)); Value sail2_58830 = ({ const bool t126617 = less(get(q2_58821, NM(183), SITE(85969)), Value(1.1), 1); t126617 ? Value(t126617) : get(q2_58821, NM(855), SITE(85970)); });
(void)({ const bool t126618 = true; set(self, NM(2888), Value(t126618), SITE(85971)); t126618; });
(void)({ const Value t126619 = self; invoke(t126619, NM(541), SITE(85972), nullptr, uint32_t(0)); });
(void)({ const double t126620 = 0.0; set(self, NM(790), Value(t126620), SITE(85973)); t126620; });
if (less(({ const Value t126621[] = {Value((num(x_58818) - num(x02_58822)))}; call(G.abs7_1344, undefined, t126621, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t126622 = (less(x_58818, x02_58822, 0) ? (-1.0) : 1.0); set(self, NM(139), Value(t126622), SITE(85974)); t126622; });
}
(void)({ const Value t126624 = self; Value t126623 = get(t126624, NM(847), SITE(85975)); if (t126623.none()) { t126623 = get(self, NM(49), SITE(85977)); set(t126624, NM(847), t126623, SITE(85976)); } t126623; });
Value flap_58831 = Value(function(w9107, "flap", 1, {q2_58821, self}, 2));
if (sits_58826) {
{ Value t2_58835 = Value(0.0);
for (; less(t2_58835, Value(0.24), 0); ) {
{
(void)(t2_58835 = ({ Value t126626 = t2_58835; add(t126626, (co_await Rest{undefined})); }));
(void)({ const Value t126628 = ({ const Value t126627[] = {Value((num(t2_58835) / 0.2))}; call(G.clamp6_1348, undefined, t126627, uint32_t(1)); }); set(self, NM(664), t126628, SITE(85978)); t126628; });
(void)({ const double t126630 = (0.55 * num(({ const Value t126629[] = {Value((num(t2_58835) / 0.24))}; call(G.clamp6_1348, undefined, t126629, uint32_t(1)); }))); set(self, NM(608), Value(t126630), SITE(85979)); t126630; });
(void)({ const double t126631 = 0.5; set(self, NM(492), Value(t126631), SITE(85980)); t126631; });
(void)({ const double t126632 = 1.2; set(self, NM(847), Value(t126632), SITE(85981)); t126632; });
}
} }
} else {
(void)({ const double t126633 = 1.0; set(self, NM(608), Value(t126633), SITE(85982)); t126633; });
}
double T5_58832 = (((num(d_58827) / num(v_58828)) + (sits_58826 ? 0.45 : 0.0)) + (land2_58829 ? 0.55 : 0.0));
Value t_58833 = Value(0.0);
while (less(t_58833, Value(T5_58832), 0)) {
{
Value dt_58836 = (co_await Rest{undefined});
(void)(t_58833 = ({ const Value t126634[] = {Value(T5_58832), add(t_58833, dt_58836)}; call(G.min8_1342, undefined, t126634, uint32_t(2)); }));
double u_58837 = (num(t_58833) / T5_58832); double s2_58838 = ((sits_58826 && land2_58829) ? ((u_58837 * u_58837) * (3.0 - (2.0 * u_58837))) : (sits_58826 ? Jpow(u_58837, 1.6) : (land2_58829 ? (1.0 - Jpow((1.0 - u_58837), 1.7)) : u_58837))); double rest5_58839 = (T5_58832 - num(t_58833)); Value brake_58840 = (land2_58829 ? ({ const Value t126635[] = {Value(((0.75 - rest5_58839) / 0.55))}; call(G.clamp6_1348, undefined, t126635, uint32_t(1)); }) : Value(0.0)); Value start3_58841 = (sits_58826 ? ({ const Value t126636[] = {Value((1.1 - num(t_58833)))}; call(G.clamp6_1348, undefined, t126636, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t126637 = add(x02_58822, Value(((num(x_58818) - num(x02_58822)) * s2_58838))); set(self, NM(7), t126637, SITE(85983)); t126637; });
(void)({ const Value t126638 = add(z0_58824, Value(((num(z1_58825) - num(z0_58824)) * s2_58838))); set(self, NM(133), t126638, SITE(85984)); t126638; });
double rise_58842 = ((land2_58829 && less(up6_58819, u0_58823, 2)) ? (1.0 - Jpow((1.0 - s2_58838), 1.5)) : (land2_58829 ? Jpow(s2_58838, 0.8) : Jpow(s2_58838, (less(up6_58819, u0_58823, 1) ? 1.15 : 1.0))));
(void)({ const Value t126642 = ({ const Value t126639[] = {Value((land2_58829 ? 0.0 : 0.1)), ({ Value t126641 = add(u0_58823, Value(((num(up6_58819) - num(u0_58823)) * rise_58842))); add(t126641, Value((land2_58829 ? ({ double t126640 = (0.44 * num(brake_58840)); (t126640 * (1.0 - num(brake_58840))); }) : 0.0))); })}; call(G.max8_1343, undefined, t126639, uint32_t(2)); }); set(self, NM(665), t126642, SITE(85985)); t126642; });
(void)({ const Value t126646 = ({ const Value t126643[] = {Value(1.0), ({ Value t126645 = ({ const Value t126644 = get(self, NM(608), SITE(85986)); truthy(t126644) ? t126644 : Value(0.0); }); add(t126645, Value((num(dt_58836) / 0.2))); })}; call(G.min8_1342, undefined, t126643, uint32_t(2)); }); set(self, NM(608), t126646, SITE(85987)); t126646; });
(void)({ const Value t126650 = ({ const Value t126647[] = {Value(0.0), Value(({ Value t126649 = ({ const Value t126648 = get(self, NM(664), SITE(85988)); truthy(t126648) ? t126648 : Value(0.0); }); (num(t126649) - (num(dt_58836) / 0.15)); }))}; call(G.max8_1343, undefined, t126647, uint32_t(2)); }); set(self, NM(664), t126650, SITE(85989)); t126650; });
(void)({ const double t126651 = (less(up6_58819, u0_58823, 1) ? (0.3 + (0.7 * num(start3_58841))) : (num(start3_58841) * 0.6)); set(self, NM(842), Value(t126651), SITE(85990)); t126651; });
(void)({ const double t126653 = ({ double t126652 = (num(brake_58840) * num(brake_58840)); (t126652 * (3.0 - (2.0 * num(brake_58840)))); }); set(self, NM(841), Value(t126653), SITE(85991)); t126653; });
double want_58843 = (less(start3_58841, Value(0.1), 1) ? 1.0 : (less(brake_58840, Value(0.05), 1) ? 0.6 : (less(up6_58819, add(u0_58823, Value(1.0)), 1) ? 0.85 : (truthy(sail2_58830) ? (({ double t126655 = std::sin(num(({ double t126654 = (num(t_58833) * 1.5); add(Value(t126654), get(self, NM(49), SITE(85992))); }))); (t126655 > (less(up6_58819, Value((num(u0_58823) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t126661 = ({ Value t126660 = ({ const Value t126656 = get(self, NM(492), SITE(85993)); !t126656.none() ? t126656 : Value(want_58843); }); add(t126660, Value(({ double t126659 = (want_58843 - num(({ const Value t126657 = get(self, NM(492), SITE(85994)); !t126657.none() ? t126657 : Value(want_58843); }))); (t126659 * num(({ const Value t126658[] = {Value(1.0), Value((num(dt_58836) * 7.0))}; call(G.min8_1342, undefined, t126658, uint32_t(2)); }))); }))); }); set(self, NM(492), t126661, SITE(85995)); t126661; });
(void)({ const Value t126664 = (less(brake_58840, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t126662[] = {Value((num(brake_58840) * 1.6))}; call(G.clamp6_1348, undefined, t126662, uint32_t(1)); }))))) : (sits_58826 ? ({ const Value t126663[] = {Value((num(t_58833) / 0.5))}; call(G.clamp6_1348, undefined, t126663, uint32_t(1)); }) : Value(1.0))); set(self, NM(92), t126664, SITE(85996)); t126664; });
(void)({ const Value t126665[] = {dt_58836}; call(flap_58831, undefined, t126665, uint32_t(1)); });
}
}
if (!land2_58829) {
{
(void)({ const Value t126666 = x_58818; set(self, NM(7), t126666, SITE(85997)); t126666; });
(void)({ const Value t126667 = up6_58819; set(self, NM(665), t126667, SITE(85998)); t126667; });
co_return undefined;
}
}
(void)({ const Value t126668 = up6_58819; set(self, NM(665), t126668, SITE(85999)); t126668; });
(void)({ const double t126669 = 0.0; set(self, NM(92), Value(t126669), SITE(86000)); t126669; });
(void)({ const double t126670 = 0.0; set(self, NM(842), Value(t126670), SITE(86001)); t126670; });
{ Value t2_58844 = Value(0.0);
for (; less(t2_58844, Value(0.62), 0); ) {
{
Value dt_58845 = (co_await Rest{undefined});
(void)(t2_58844 = add(t2_58844, dt_58845));
(void)({ const Value t126674 = ({ const Value t126672[] = {Value(0.0), Value(({ Value t126673 = get(self, NM(841), SITE(86002)); (num(t126673) - (num(dt_58845) / 0.16)); }))}; call(G.max8_1343, undefined, t126672, uint32_t(2)); }); set(self, NM(841), t126674, SITE(86003)); t126674; });
(void)({ const double t126677 = (0.7 * std::sin(({ Value t126676 = G.PI8_1346; (num(t126676) * num(({ const Value t126675[] = {Value((num(t2_58844) / 0.4))}; call(G.clamp6_1348, undefined, t126675, uint32_t(1)); }))); }))); set(self, NM(664), Value(t126677), SITE(86004)); t126677; });
(void)({ const double t126679 = (1.0 - num(({ const Value t126678[] = {Value(((num(t2_58844) - 0.16) / 0.44))}; call(G.clamp6_1348, undefined, t126678, uint32_t(1)); }))); set(self, NM(608), Value(t126679), SITE(86005)); t126679; });
(void)({ const double t126680 = 0.25; set(self, NM(492), Value(t126680), SITE(86006)); t126680; });
(void)({ const double t126681 = 1.4; set(self, NM(847), Value(t126681), SITE(86007)); t126681; });
}
} }
(void)({ const double t126684 = ({ const double t126683 = ({ const double t126682 = 0.0; set(self, NM(841), Value(t126682), SITE(86008)); t126682; }); set(self, NM(664), Value(t126683), SITE(86009)); t126683; }); set(self, NM(608), Value(t126684), SITE(86010)); t126684; });
(void)({ const Value t126685 = ({ 0.0; undefined; }); set(self, NM(92), t126685, SITE(86011)); t126685; });
(void)({ const bool t126686 = false; set(self, NM(2888), Value(t126686), SITE(86012)); t126686; });
co_return undefined;
}
Value w9106(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9106(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39877
Value w9246(const Call& c) { (void)c;   const Value K_59260 = c.fn->held_()[0]; const Value P15_59262 = c.fn->held_()[1]; const Value a2_59271 = c.fn->held_()[2];   
return f1537(K_59260, P15_59262, a2_59271);
}
// run3 42844
Value w9400(const Call& c) { (void)c;     Value P15_60196 = c[0]; 
return Value(function(w9401, "", 1, {P15_60196}, 2));
}
// function 46736
Value w9512(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60598 = c.fn->held_()[0];  Value q2_60602 = c[0]; 
return Value(less(({ const Value t130738[] = {element(q2_60602, 0.0), c2_60598}; call(G.apart2_1515, undefined, t130738, uint32_t(2)); }), Value(125.0), 1));
}
// t 46747
Value f9517(Value v_60631) { 
return ({ const Value t130777 = ({ const Value t130775 = v_60631; ({ const Value t130776[] = {Value(function(w9518, "", 1, {}, 2))}; invoke(t130775, NM(16), SITE(89025), t130776, uint32_t(1)); }); }); invoke(t130777, NM(17), SITE(89026), nullptr, uint32_t(0)); });
}
Value w9517(const Call& c) { (void)c;  return Value(f9517(c[0])); }
// mouse 48130
Value w9576(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1734;
}
// function 48215
Value w9604(const Call& c) { (void)c;     Value a2_60667 = c[0]; Value c2_60668 = c[1]; 
return Value(double(i32(num(({ double t130835 = (num(a2_60667) * 31.0); add(Value(t130835), ({ const Value t130833 = c2_60668; ({ const Value t130834[] = {Value(0.0)}; invoke(t130833, NM(166), SITE(89066), t130834, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 48239
Value w9611(const Call& c) { (void)c;     Value i_60683 = c[0]; 
return Value(equal(get(i_60683, NM(56), SITE(89078)), TX(60)));
}
// function 48422
Value w9658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value area5_60790 = c.fn->held_()[3]; const Value w_60782 = c.fn->held_()[4]; const bool fresh4_60802 = truthy(c.fn->held_()[5]); const Value D10_60804 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60899 = c[0]; 
double l_60900 = (16.0 + (55.0 * num(({ const Value t131252[] = {Value(0.0)}; call(h4_60899, undefined, t131252, uint32_t(1)); })))); double X_60901 = (S03_60784 + (({ Value t131254 = ({ const Value t131253[] = {Value(1.0)}; call(h4_60899, undefined, t131253, uint32_t(1)); }); (num(t131254) * G.CELL7_1522); }) * 0.5)); double c2_60902 = f9651(Value(X_60901), ({ const Value t131255[] = {Value(2.0)}; call(h4_60899, undefined, t131255, uint32_t(1)); }), w_60782); double o_60903 = (c2_60902 + ((num(({ const Value t131256[] = {Value(3.0)}; call(h4_60899, undefined, t131256, uint32_t(1)); })) - 0.5) * 1.9)); double u_60904 = (0.28 + (0.18 * num(({ const Value t131257[] = {Value(4.0)}; call(h4_60899, undefined, t131257, uint32_t(1)); })))); Value f3_60905 = f9652(Value((num(({ const Value t131258[] = {Value(5.0)}; call(h4_60899, undefined, t131258, uint32_t(1)); })) * 0.8)), fresh4_60802, D10_60804);
if ((!truthy(f9653(Value(X_60901), Value((X_60901 + l_60900)), free4_60792, N8_60785)) || equal(({ const Value t131259 = self; ({ const Value t131260[] = {Value(X_60901), Value(1.0), Value(0.0)}; invoke(t131259, NM(537), SITE(89296), t131260, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_60906 = add(Value(2.0), ({ const Value t131261[] = {Value((l_60900 / 10.0))}; call(G.floor4_1526, undefined, t131261, uint32_t(1)); })); Value up6_60907 = Value(array()); Value back5_60908 = Value(array());
{ double i_60909 = 0.0;
for (; less(Value(i_60909), n3_60906, 2); (i_60909 = (i_60909 + 1.0))) {
{
double s2_60910 = (X_60901 + ((l_60900 * i_60909) / num(n3_60906)));
(void)({ const Value t131263 = up6_60907; ({ const Value t131264[] = {listed({Value(s2_60910), Value((o_60903 - u_60904))})}; invoke(t131263, NM(2), SITE(89297), t131264, uint32_t(1)); }); });
(void)({ const Value t131265 = back5_60908; ({ const Value t131266[] = {listed({Value(s2_60910), Value((o_60903 + u_60904))})}; invoke(t131265, NM(1002), SITE(89298), t131266, uint32_t(1)); }); });
}
} }
(void)({ Value t131268 = ({ Arr* t131267 = array(2); spread(t131267, up6_60907); spread(t131267, back5_60908); Value{t131267}; }); f9641(t131268, f3_60905, made(SHAPE(1561), {Value(0.7), Value(l_60900)}), out10_60781); });
return undefined;
}
// function 48492
Value w9673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_60961 = c.fn->held_()[0]; const Value someLane_60966 = c.fn->held_()[1]; const Value on13_60964 = c.fn->held_()[2]; const Value line8_60965 = c.fn->held_()[3];  Value h4_60967 = c[0]; 
Value X_60968 = add(S03_60961, Value(({ Value t131410 = ({ const Value t131409[] = {Value(0.0)}; call(h4_60967, undefined, t131409, uint32_t(1)); }); (num(t131410) * G.CELL7_1522); }))); double l_60969 = (9.0 + (22.0 * num(({ const Value t131411[] = {Value(1.0)}; call(h4_60967, undefined, t131411, uint32_t(1)); })))); Value c2_60970 = ({ const Value t131412[] = {X_60968, ({ const Value t131413[] = {Value(2.0)}; call(h4_60967, undefined, t131413, uint32_t(1)); })}; call(someLane_60966, undefined, t131412, uint32_t(2)); }); double k_60971 = ((num(({ const Value t131414[] = {Value(3.0)}; call(h4_60967, undefined, t131414, uint32_t(1)); })) - 0.5) * 1.5); double b_60972 = (less(({ const Value t131415[] = {Value(4.0)}; call(h4_60967, undefined, t131415, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t131416[] = {X_60968, add(X_60968, Value(l_60969))}; call(on13_60964, undefined, t131416, uint32_t(2)); }))) {
return undefined;
}
for (Walk t131417(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t131417.next();) { Value u_60973 = t131417.now();
{
Value p_60974 = Value(array()); double e_60975 = (less(u_60973, Value(0.0), 1) ? (l_60969 * b_60972) : l_60969);
{ double i_60976 = 0.0;
for (; (i_60976 <= 5.0); (i_60976 = (i_60976 + 1.0))) {
{
Value s2_60977 = add(X_60968, Value(((e_60975 * i_60976) / 5.0))); Value q2_60978 = ({ const Value t131419 = get(self, NM(4), SITE(89323)); ({ const Value t131420[] = {s2_60977}; invoke(t131419, NM(141), SITE(89324), t131420, uint32_t(1)); }); });
(void)({ const Value t131421 = p_60974; ({ const Value t131422[] = {listed({s2_60977, ({ const Value t131423[] = {({ Value t131424 = add(c2_60970, u_60973); add(t131424, Value((k_60971 * Jpow((((i_60976 / 5.0) * e_60975) / l_60969), 2.0)))); }), Value((({ Value t131426 = ({ const Value t131425[] = {q2_60978}; call(G.nearOf_242, undefined, t131425, uint32_t(1)); }); (num(t131426) - G.OURS_233); }) + 0.2)), Value((({ Value t131428 = ({ const Value t131427[] = {q2_60978}; call(G.farOf_243, undefined, t131427, uint32_t(1)); }); (num(t131428) - G.OURS_233); }) - 0.2))}; call(G.clamp4_224, undefined, t131423, uint32_t(3)); })})}; invoke(t131421, NM(2), SITE(89325), t131422, uint32_t(1)); }); });
}
} }
(void)({ const Value t131429[] = {p_60974, Value(0.19), Value(0.7), made(SHAPE(1563), {Value(1.0)})}; call(line8_60965, undefined, t131429, uint32_t(4)); });
}
}
return undefined;
}
// function 48551
Value w9682(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61034 = c.fn->held_()[0]; const Value dirt2_61041 = c.fn->held_()[1]; const Value area5_61037 = c.fn->held_()[2]; const Value j_61033 = c.fn->held_()[3];  Value h4_61043 = c[0]; 
Value X_61044 = add(S03_61034, Value(({ Value t131524 = ({ const Value t131523[] = {Value(0.0)}; call(h4_61043, undefined, t131523, uint32_t(1)); }); (num(t131524) * G.CELL7_1522); }))); double l_61045 = (5.0 + (14.0 * num(({ const Value t131525[] = {Value(1.0)}; call(h4_61043, undefined, t131525, uint32_t(1)); })))); Value o_61046 = ({ Value t131527 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t131527, double(i32((num(({ const Value t131526[] = {Value(2.0)}; call(h4_61043, undefined, t131526, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t131530 = ({ const Value t131528[] = {X_61044}; call(dirt2_61041, undefined, t131528, uint32_t(1)); }); !truthy(t131530) ? t131530 : ({ const Value t131529[] = {add(X_61044, Value(l_61045))}; call(dirt2_61041, undefined, t131529, uint32_t(1)); }); }))) {
(void)({ const Value t131531[] = {({ const Value t131532 = self; ({ const Value t131533[] = {add(X_61044, Value((l_61045 / 2.0))), o_61046, Value((0.45 + (0.5 * num(({ const Value t131534[] = {Value(3.0)}; call(h4_61043, undefined, t131534, uint32_t(1)); }))))), Value((l_61045 / 1.6)), ({ double t131537 = (num(j_61033) * 3.0); add(Value(t131537), ({ const Value t131535[] = {Value((num(({ const Value t131536[] = {Value(4.0)}; call(h4_61043, undefined, t131536, uint32_t(1)); })) * 900.0))}; call(G.floor4_1526, undefined, t131535, uint32_t(1)); })); })}; invoke(t131532, NM(1837), SITE(89356), t131533, uint32_t(5)); }); }), Value((less(({ const Value t131538[] = {Value(5.0)}; call(h4_61043, undefined, t131538, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(223), {Value(3.0)})}; call(area5_61037, undefined, t131531, uint32_t(3)); });
}
return undefined;
}
// show 50090
Value w9794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_61759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61846 = c[0]; Value d_61847 = c[1]; 
if (truthy(get(d_61847, NM(1177), SITE(89907)))) {
{
if (!truthy(get(q2_61846, NM(1299), SITE(89908)))) {
{
Value e_61848 = ({ Value t132840 = get(q2_61846, NM(649), SITE(89909)); Value t132841 = get(q2_61846, NM(1181), SITE(89910)); Value t132842 = get(q2_61846, NM(705), SITE(89911)); f1767(t132840, t132841, t132842, get(q2_61846, NM(251), SITE(89912))); });
(void)({ const Value t132843 = get(e_61848, NM(705), SITE(89913)); set(q2_61846, NM(705), t132843, SITE(89914)); t132843; });
(void)({ const Value t132844 = get(e_61848, NM(251), SITE(89915)); set(q2_61846, NM(251), t132844, SITE(89916)); t132844; });
}
}
(void)({ const Value t132845 = get(q2_61846, NM(251), SITE(89917)); ({ const Value t132846[] = {get(d_61847, NM(1177), SITE(89918)), Value(0.0), Value(0.0)}; invoke(t132845, NM(660), SITE(89919), t132846, uint32_t(3)); }); });
}
}
if (truthy(get(q2_61846, NM(1299), SITE(89920)))) {
{
(void)({ const bool t132847 = false; set(q2_61846, NM(1299), Value(t132847), SITE(89921)); t132847; });
(void)({ const Value t132851 = (truthy(({ const Value t132850 = get(_Heaven_61759->v, NM(976), SITE(89923)); truthy(t132850) ? t132850 : Value(({ Value t132849 = get(self, NM(140), SITE(89924)); less(t132849, add(({ const Value t132848 = get(self, NM(2652), SITE(89925)); truthy(t132848) ? t132848 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(148), SITE(89922))); set(q2_61846, NM(1230), t132851, SITE(89926)); t132851; });
}
}
(void)({ const Value t132852 = get(d_61847, NM(140), SITE(89927)); set(q2_61846, NM(140), t132852, SITE(89928)); t132852; });
(void)({ const Value t132853 = get(self, NM(140), SITE(89929)); set(q2_61846, NM(53), t132853, SITE(89930)); t132853; });
(void)({ const Value t132854 = get(self, NM(148), SITE(89931)); set(q2_61846, NM(2929), t132854, SITE(89932)); t132854; });
if (less(get(d_61847, NM(878), SITE(89933)), Value(1.0), 3)) {
{
(void)({ const Value t132855 = get(q2_61846, NM(121), SITE(89934)); set(q2_61846, NM(120), t132855, SITE(89935)); t132855; });
(void)({ const Value t132856 = null; set(q2_61846, NM(121), t132856, SITE(89936)); t132856; });
({ const Value t132857 = q2_61846; const Value t132859 = get(t132857, NM(2690), SITE(89937)); const double t132860 = (num(t132859) + 1.0); set(t132857, NM(2690), Value(t132860), SITE(89938)); t132860; });
(void)({ const Value t132861 = self; const Value t132863 = get(t132861, NM(1470), SITE(89939)); const double t132864 = (num(t132863) - ({ Value t132865 = get(q2_61846, NM(649), SITE(89940)); (num(t132865) * num(get(q2_61846, NM(1181), SITE(89941)))); })); set(t132861, NM(1470), Value(t132864), SITE(89942)); t132864; });
}
}
return undefined;
}
// lamps 51894
Value w9909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62428 = c[0]; Value o_62429 = c[1]; Value z_62430 = c[2]; 
const Value t135037 = K_62428; needObject(t135037); Value c2_62431 = get(t135037, NM(154), SITE(91707)); Value here3_62432 = get(t135037, NM(145), SITE(91708)); Value time_62433 = get(t135037, NM(148), SITE(91709)); Value css12_62434 = get(t135037, NM(248), SITE(91710)); double m3_62435 = ({ Value t135038 = get(K_62428, NM(196), SITE(91711)); (num(t135038) / num(add(z_62430, get(K_62428, NM(300), SITE(91712))))); }); Value x_62436 = ({ const Value t135039 = K_62428; ({ const Value t135040[] = {get(o_62429, NM(77), SITE(91713)), z_62430}; invoke(t135039, NM(311), SITE(91714), t135040, uint32_t(2)); }); }); double W9_62437 = (num(({ const Value t135041 = get(o_62429, NM(58), SITE(91715)); truthy(t135041) ? t135041 : Value(4.0); })) * m3_62435);
if ((less(x_62436, Value((num(get(get(K_62428, NM(107), SITE(91716)), NM(7), SITE(91717))) - W9_62437)), 0) || less(x_62436, add(get(K_62428, NM(315), SITE(91718)), Value(W9_62437)), 1))) {
return undefined;
}
Value H6_62438 = get(get(self, NM(4), SITE(91719)), NM(40), SITE(91720)); Value y_62439 = ({ const Value t135042 = K_62428; ({ const Value t135043[] = {({ const Value t135044[] = {get(o_62429, NM(77), SITE(91721))}; call(H6_62438, undefined, t135044, uint32_t(1)); }), z_62430}; invoke(t135042, NM(312), SITE(91722), t135043, uint32_t(2)); }); }); Value g_62440 = ({ const Value t135045 = get(self, NM(182), SITE(91723)); ({ const Value t135046[] = {o_62429}; invoke(t135045, NM(281), SITE(91724), t135046, uint32_t(1)); }); });
if (!truthy(g_62440)) {
return undefined;
}
(void)({ const Value t135047 = c2_62431; invoke(t135047, NM(31), SITE(91725), nullptr, uint32_t(0)); });
(void)({ const Value t135048 = c2_62431; ({ const Value t135049[] = {x_62436, y_62439}; invoke(t135048, NM(195), SITE(91726), t135049, uint32_t(2)); }); });
(void)({ const Value t135050 = c2_62431; ({ const Value t135051[] = {Value((-std::atan((({ Value t135054 = ({ const Value t135052[] = {add(get(o_62429, NM(77), SITE(91727)), Value(1.0))}; call(H6_62438, undefined, t135052, uint32_t(1)); }); (num(t135054) - num(({ const Value t135053[] = {Value((num(get(o_62429, NM(77), SITE(91728))) - 1.0))}; call(H6_62438, undefined, t135053, uint32_t(1)); }))); }) / 2.0))))}; invoke(t135050, NM(583), SITE(91729), t135051, uint32_t(1)); }); });
(void)({ const Value t135055 = c2_62431; ({ const Value t135056[] = {get(o_62429, NM(139), SITE(91730)), Value(1.0)}; invoke(t135055, NM(170), SITE(91731), t135056, uint32_t(2)); }); });
Value id_62441 = ({ const Value t135057 = get(o_62429, NM(49), SITE(91732)); !t135057.none() ? t135057 : Value(double(i32((num(get(o_62429, NM(58), SITE(91733))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_62440, NM(4), SITE(91734)))) {
(void)({ const Value t135058 = self; ({ const Value t135059[] = {K_62428, get(g_62440, NM(4), SITE(91735)), Value(m3_62435), Value((0.5 + (0.5 * std::sin(({ Value t135062 = ({ const Value t135060 = self; ({ const Value t135061[] = {here3_62432, id_62441}; invoke(t135060, NM(847), SITE(91736), t135061, uint32_t(2)); }); }); (num(t135062) * G.TAU27_1657); }))))), Value(({ Value t135067 = ({ const Value t135063[] = {get(here3_62432, NM(128), SITE(91737)), Value(0.03), Value(0.1)}; call(G.ease_227, undefined, t135063, uint32_t(3)); }); Jmax(num(t135067), ({ Value t135066 = ({ const Value t135064[] = {get(here3_62432, NM(508), SITE(91738)), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t135064, uint32_t(3)); }); (num(t135066) * num(({ const Value t135065[] = {get(o_62429, NM(182), SITE(91739)), Value(8.0), Value(16.0)}; call(G.ease_227, undefined, t135065, uint32_t(3)); }))); })); }))}; invoke(t135058, NM(2979), SITE(91740), t135059, uint32_t(5)); }); });
}
if ((less(get(here3_62432, NM(199), SITE(91741)), Value(420.0), 0) && less(({ const Value t135068[] = {id_62441, Value(71.0)}; call(G.hash_228, undefined, t135068, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_62442 = (1.0 - num(({ const Value t135069[] = {get(here3_62432, NM(199), SITE(91742)), Value(160.0), Value(420.0)}; call(G.ease_227, undefined, t135069, uint32_t(3)); }))); double r_62443 = Jmax(2.2, (0.16 * m3_62435));
if (truthy(get(g_62440, NM(152), SITE(91743)))) {
{
(void)({ const Value t135070 = get(self, NM(182), SITE(91744)); ({ const Value t135071[] = {c2_62431, Value((num(element(get(g_62440, NM(152), SITE(91745)), 0.0)) * m3_62435)), Value(((-num(element(get(g_62440, NM(152), SITE(91746)), 1.0))) * m3_62435)), Value(((1.5 * m3_62435) * (0.5 + (0.5 * near13_62442)))), Value(((1.1 * m3_62435) * (0.5 + (0.5 * near13_62442)))), get(K_62428, NM(1355), SITE(91747)), Value((0.8 * near13_62442))}; invoke(t135070, NM(882), SITE(91748), t135071, uint32_t(7)); }); });
(void)({ const Value t135074 = ({ const Value t135072[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t135073[] = {Value(near13_62442), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t135073, uint32_t(3)); })}; call(css12_62434, undefined, t135072, uint32_t(2)); }); set(c2_62431, NM(25), t135074, SITE(91749)); t135074; });
(void)({ const Value t135075 = c2_62431; ({ const Value t135076[] = {Value(((num(element(get(g_62440, NM(152), SITE(91750)), 0.0)) * m3_62435) - (r_62443 * 0.3))), Value((((-num(element(get(g_62440, NM(152), SITE(91751)), 1.0))) * m3_62435) - (r_62443 * 0.4))), Value((r_62443 * 0.8)), Value((r_62443 * 0.8))}; invoke(t135075, NM(44), SITE(91752), t135076, uint32_t(4)); }); });
}
}
if (truthy(get(g_62440, NM(196), SITE(91753)))) {
{
(void)({ const Value t135077 = get(self, NM(182), SITE(91754)); ({ const Value t135078[] = {c2_62431, Value((num(add(element(get(g_62440, NM(196), SITE(91755)), 0.0), Value(0.9))) * m3_62435)), Value(((-0.32) * m3_62435)), Value((2.2 * m3_62435)), Value((0.5 * m3_62435)), get(K_62428, NM(1353), SITE(91756)), Value((0.34 * near13_62442))}; invoke(t135077, NM(882), SITE(91757), t135078, uint32_t(7)); }); });
(void)({ const Value t135081 = ({ const Value t135079[] = {get(K_62428, NM(1353), SITE(91758)), Value((0.95 * num(({ const Value t135080[] = {Value(near13_62442), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t135080, uint32_t(3)); }))))}; call(css12_62434, undefined, t135079, uint32_t(2)); }); set(c2_62431, NM(25), t135081, SITE(91759)); t135081; });
(void)({ const Value t135082 = c2_62431; ({ const Value t135083[] = {Value(((num(element(get(g_62440, NM(196), SITE(91760)), 0.0)) * m3_62435) - 1.6)), Value(((-0.38) * m3_62435)), Value(2.2), Value(1.8)}; invoke(t135082, NM(44), SITE(91761), t135083, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t135084 = c2_62431; invoke(t135084, NM(38), SITE(91762), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 51927
Value w9911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62447 = c[0]; Value g_62448 = c[1]; Value m3_62449 = c[2]; Value u_62450 = c[3]; Value t135092 = c[4]; if (t135092.undef()) t135092 = Value(1.0); Value a2_62451 = t135092; 
if (less(a2_62451, Value(0.02), 0)) {
return undefined;
}
const Value t135093 = K_62447; needObject(t135093); Value c2_62452 = get(t135093, NM(154), SITE(91767)); Value was_62453 = get(c2_62452, NM(45), SITE(91768)); double k_62454 = (0.22 + (0.6 * num(u_62450))); double x02_62455 = (num(add(element(g_62448, 0.0), Value(0.03))) * num(m3_62449)); double y02_62456 = ((-num(add(element(g_62448, 1.0), Value(0.02)))) * num(m3_62449)); double x12_62457 = ({ double t135095 = (num(({ const Value t135094[] = {element(g_62448, 0.0), element(g_62448, 2.0), Value(k_62454)}; call(G.mix3_225, undefined, t135094, uint32_t(3)); })) * num(m3_62449)); (t135095 + (0.05 * num(m3_62449))); }); double y12_62458 = ({ double t135097 = ((-num(({ const Value t135096[] = {element(g_62448, 1.0), element(g_62448, 3.0), Value(k_62454)}; call(G.mix3_225, undefined, t135096, uint32_t(3)); }))) * num(m3_62449)); (t135097 - (0.05 * num(m3_62449))); });
(void)({ const double t135098 = (num(was_62453) * num(a2_62451)); set(c2_62452, NM(45), Value(t135098), SITE(91769)); t135098; });
(void)({ const Value t135101 = ({ const Value t135099 = K_62447; ({ const Value t135100[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t135099, NM(248), SITE(91770), t135100, uint32_t(2)); }); }); set(c2_62452, NM(173), t135101, SITE(91771)); t135101; });
(void)({ const double t135102 = Jmax(1.5, (0.07 * num(m3_62449))); set(c2_62452, NM(177), Value(t135102), SITE(91772)); t135102; });
(void)({ const Value t135103 = TX(86); set(c2_62452, NM(172), t135103, SITE(91773)); t135103; });
(void)({ const Value t135104 = c2_62452; invoke(t135104, NM(174), SITE(91774), nullptr, uint32_t(0)); });
(void)({ const Value t135105 = c2_62452; ({ const Value t135106[] = {Value(x02_62455), Value(y02_62456)}; invoke(t135105, NM(181), SITE(91775), t135106, uint32_t(2)); }); });
(void)({ const Value t135107 = c2_62452; ({ const Value t135108[] = {Value(x12_62457), Value(y12_62458)}; invoke(t135107, NM(180), SITE(91776), t135108, uint32_t(2)); }); });
(void)({ const Value t135109 = c2_62452; invoke(t135109, NM(178), SITE(91777), nullptr, uint32_t(0)); });
(void)({ const Value t135110 = get(K_62447, NM(254), SITE(91778)); set(c2_62452, NM(173), t135110, SITE(91779)); t135110; });
(void)({ const double t135111 = 0.7; set(c2_62452, NM(177), Value(t135111), SITE(91780)); t135111; });
(void)({ const Value t135112 = c2_62452; invoke(t135112, NM(178), SITE(91781), nullptr, uint32_t(0)); });
(void)({ const Value t135113 = was_62453; set(c2_62452, NM(45), t135113, SITE(91782)); t135113; });
return undefined;
}
// function 52340
Value w9951(const Call& c) { (void)c;     Value v_62712 = c[0]; 
return Value((num(v_62712) / 100.0));
}
// creeper 53333
Value w10034(const Call& c) { (void)c;     Value p_63623 = c[0]; 
for (Walk t137218(listed({Value(0.1), Value(0.5), Value(0.92)})); t137218.next();) { Value a2_63624 = t137218.now();
(void)({ const Value t137219 = p_63623; ({ const Value t137220[] = {a2_63624, Value(0.028), Value(0.028), TX(233)}; invoke(t137219, NM(137), SITE(93534), t137220, uint32_t(4)); }); });
}
(void)({ const Value t137221 = p_63623; ({ const Value t137222[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7080), Value(1.0), Value(0.015)}; invoke(t137221, NM(152), SITE(93535), t137222, uint32_t(7)); }); });
(void)({ const Value t137223 = p_63623; ({ const Value t137224[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4163), Value(1.0), Value(0.02)}; invoke(t137223, NM(152), SITE(93536), t137224, uint32_t(7)); }); });
return undefined;
}
// function 54892
Value w10185(const Call& c) { (void)c;   const Value l_64163 = c.fn->held_()[0]; const Value f3_64150 = c.fn->held_()[1]; const Value dz_64151 = c.fn->held_()[2]; const Value PX_64147 = c.fn->held_()[3]; const Value PY_64148 = c.fn->held_()[4]; const Value H6_64158 = c.fn->held_()[5]; const Value box10_64145 = c.fn->held_()[6]; const Value right_64146 = c.fn->held_()[7]; const Value c2_64155 = c.fn->held_()[8]; const Value css12_64152 = c.fn->held_()[9]; const Value mixc17_64153 = c.fn->held_()[10]; const Value K_64144 = c.fn->held_()[11]; const Value L3_64154 = c.fn->held_()[12]; const Value WHITE33_64156 = c.fn->held_()[13]; const Value BLACK22_64157 = c.fn->held_()[14];   
for (Walk t138611(l_64163); t138611.next();) { Value p_64164 = t138611.now();
{
double m3_64165 = (num(f3_64150) / num(add(get(p_64164, NM(133), SITE(94369)), dz_64151))); Value x_64166 = ({ const Value t138612[] = {get(p_64164, NM(108), SITE(94370)), get(p_64164, NM(133), SITE(94371))}; call(PX_64147, undefined, t138612, uint32_t(2)); }); Value y_64167 = ({ const Value t138613[] = {({ Value t138615 = ({ const Value t138614[] = {get(p_64164, NM(108), SITE(94372))}; call(H6_64158, undefined, t138614, uint32_t(1)); }); add(t138615, get(p_64164, NM(197), SITE(94373))); }), get(p_64164, NM(133), SITE(94374))}; call(PY_64148, undefined, t138613, uint32_t(2)); });
if ((less(x_64166, Value((num(get(box10_64145, NM(7), SITE(94375))) - 40.0)), 0) || less(x_64166, add(right_64146, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_64164, NM(1330), SITE(94376)))) {
{
double u_64168 = ({ Value t138616 = get(p_64164, NM(147), SITE(94377)); (num(t138616) / num(get(p_64164, NM(75), SITE(94378)))); });
(void)({ double t138618 = (num(y_64167) - ((num(get(p_64164, NM(152), SITE(94379))) * m3_64165) * 0.3)); double t138619 = (num(get(p_64164, NM(152), SITE(94380))) * m3_64165); Value t138620 = get(p_64164, NM(188), SITE(94381)); double t138621 = (({ Value t138617 = get(p_64164, NM(158), SITE(94382)); (num(t138617) * Jmin(1.0, (num(get(p_64164, NM(147), SITE(94383))) * 14.0))); }) * Jpow((1.0 - u_64168), 1.3)); f68(c2_64155, x_64166, Value(t138618), t138619, t138620, Value(t138621), get(p_64164, NM(140), SITE(94384))); });
}
} else {
{
bool blade_64169 = (equal(get(p_64164, NM(56), SITE(94385)), TX(712)) && less(get(p_64164, NM(251), SITE(94386)), Value(0.4), 0)); double r_64170 = (equal(get(p_64164, NM(56), SITE(94389)), TX(354)) ? Jmax(0.6, ((num(get(p_64164, NM(152), SITE(94387))) * 0.45) * m3_64165)) : Jmax(0.55, (num(get(p_64164, NM(152), SITE(94388))) * m3_64165)));
(void)({ const Value t138628 = ({ const Value t138622[] = {(blade_64169 ? ({ const Value t138623[] = {({ const Value t138624 = get(K_64144, NM(186), SITE(94390)); ({ const Value t138625[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t138624, NM(282), SITE(94391), t138625, uint32_t(1)); }); }), get(L3_64154, NM(78), SITE(94392)), Value(0.1)}; call(mixc17_64153, undefined, t138623, uint32_t(3)); }) : (less(get(p_64164, NM(251), SITE(94397)), Value(0.75), 1) ? ({ const Value t138626[] = {get(p_64164, NM(188), SITE(94393)), WHITE33_64156, Value(0.2)}; call(mixc17_64153, undefined, t138626, uint32_t(3)); }) : ({ const Value t138627[] = {get(p_64164, NM(188), SITE(94394)), BLACK22_64157, Value((equal(get(p_64164, NM(56), SITE(94396)), TX(354)) ? 0.05 : (0.3 + (0.25 * num(get(p_64164, NM(251), SITE(94395)))))))}; call(mixc17_64153, undefined, t138627, uint32_t(3)); }))), Value(0.92)}; call(css12_64152, undefined, t138622, uint32_t(2)); }); set(c2_64155, NM(25), t138628, SITE(94398)); t138628; });
if (blade_64169) {
{
double a2_64171 = ({ double t138630 = (num(get(p_64164, NM(251), SITE(94399))) * 40.0); (t138630 + ({ double t138629 = (num(get(p_64164, NM(147), SITE(94400))) * 13.0); (t138629 * num(get(p_64164, NM(77), SITE(94401)))); })); }); double q2_64172 = (0.1 * m3_64165);
(void)({ const Value t138631 = c2_64155; invoke(t138631, NM(174), SITE(94402), nullptr, uint32_t(0)); });
(void)({ const Value t138632 = c2_64155; ({ const Value t138633[] = {Value((num(x_64166) - (q2_64172 * std::cos(a2_64171)))), Value((num(y_64167) - (q2_64172 * std::sin(a2_64171))))}; invoke(t138632, NM(181), SITE(94403), t138633, uint32_t(2)); }); });
(void)({ const Value t138634 = c2_64155; ({ const Value t138635[] = {add(x_64166, Value((q2_64172 * std::cos(a2_64171)))), add(y_64167, Value((q2_64172 * std::sin(a2_64171))))}; invoke(t138634, NM(180), SITE(94404), t138635, uint32_t(2)); }); });
(void)({ const double t138636 = 1.0; set(c2_64155, NM(177), Value(t138636), SITE(94405)); t138636; });
(void)({ const Value t138637 = get(c2_64155, NM(25), SITE(94406)); set(c2_64155, NM(173), t138637, SITE(94407)); t138637; });
(void)({ const Value t138638 = c2_64155; invoke(t138638, NM(178), SITE(94408), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t138639 = c2_64155; ({ const Value t138640[] = {Value((num(x_64166) - r_64170)), Value((num(y_64167) - (r_64170 * 0.8))), Value((2.0 * r_64170)), Value((1.6 * r_64170))}; invoke(t138639, NM(44), SITE(94409), t138640, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 55630
Value w10212(const Call& c) { Globals& G = *now_; (void)c;      
Value i_64326 = ({ const Value t138854 = G.SE_1805; ({ const Value t138855[] = {Value(G.NOON_1835)}; invoke(t138854, NM(372), SITE(94479), t138855, uint32_t(1)); }); }); double j_64327 = (num(i_64326) * 3.0);
return listed({element(G.LUX_1811, (j_64327 + 1.0)), element(G.LUX_1811, (j_64327 + 2.0)), ({ Value t138856 = G.SUN_1810; element(t138856, ((num(i_64326) * 12.0) + 1.0)); }), ({ Value t138857 = G.SUN_1810; element(t138857, ((num(i_64326) * 12.0) + 2.0)); })});
}
// leaf4 61772
Value f10331(double e_64986, double len2_64987, Value col_64988, Value X_64976, Value Y_64977, Value P15_64970) { 
double u_64989 = (M_PI * e_64986); Value up6_64990 = Value(array()); Value lo_64991 = Value(array());
{ double k_64992 = 0.0;
for (; (k_64992 <= 6.0); (k_64992 = (k_64992 + 1.0))) {
{
double v_64993 = (k_64992 / 6.0); Value x_64994 = add(X_64976, Value(((std::cos(u_64989) * len2_64987) * v_64993))); double y_64995 = (num(add(Y_64977, Value((((std::sin(u_64989) * len2_64987) * v_64993) * 0.92)))) - ((0.95 * v_64993) * v_64993)); double w_64996 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_64993 * 0.9))))), 0.7));
(void)({ const Value t140237 = up6_64990; ({ const Value t140238[] = {listed({x_64994, Value((y_64995 + (w_64996 * 0.45)))})}; invoke(t140237, NM(2), SITE(95336), t140238, uint32_t(1)); }); });
(void)({ const Value t140239 = lo_64991; ({ const Value t140240[] = {listed({x_64994, Value((y_64995 - (w_64996 * 0.75)))})}; invoke(t140239, NM(1002), SITE(95337), t140240, uint32_t(1)); }); });
}
} }
(void)({ const Value t140241 = P15_64970; ({ const Value t140242[] = {({ Arr* t140243 = array(2); spread(t140243, up6_64990); spread(t140243, lo_64991); Value{t140243}; }), ({ const Value t140244 = get(P15_64970, NM(1016), SITE(95338)); ({ const Value t140245[] = {col_64988, Value(0.35)}; invoke(t140244, NM(296), SITE(95339), t140245, uint32_t(2)); }); }), Value(false)}; invoke(t140241, NM(260), SITE(95340), t140242, uint32_t(3)); }); });
return undefined;
}
// function 62166
Value w10360(const Call& c) { (void)c;   const Value T5_65234 = c.fn->held_()[0];  Value q2_65237 = c[0]; 
return Value(({ double t140937 = (num(element(q2_65237, 1.0)) - 0.8); (t140937 - (1.4 * num(({ const Value t140935 = T5_65234; ({ const Value t140936[] = {Value(5.0), add(element(q2_65237, 0.0), Value(50.0))}; invoke(t140935, NM(152), SITE(95734), t140936, uint32_t(2)); }); })))); }));
}
// r 62565
Value w10389(const Call& c) { (void)c;   const Value T5_65494 = c.fn->held_()[0]; const Value e_65495 = c.fn->held_()[1];  Value n3_65496 = c[0]; 
return (equal(n3_65496, Value(3.0)) ? ({ Value t141704 = ({ const Value t141702 = T5_65494; ({ const Value t141703[] = {Value(3.0)}; invoke(t141702, NM(152), SITE(96216), t141703, uint32_t(1)); }); }); add(t141704, Value((num(e_65495) * 0.5))); }) : ({ const Value t141705 = T5_65494; ({ const Value t141706[] = {n3_65496}; invoke(t141705, NM(152), SITE(96217), t141706, uint32_t(1)); }); }));
}
// matAt2 62581
Value w10390(const Call& c) { (void)c;     Value K_65497 = c[0]; Value z_65498 = c[1]; 
const Value t141707 = K_65497; needObject(t141707); Value css12_65499 = get(t141707, NM(248), SITE(96218)); Value mixc17_65500 = get(t141707, NM(249), SITE(96219)); Value L3_65501 = get(t141707, NM(186), SITE(96220)); double dark5_65502 = (0.5 * (1.0 - num(get(L3_65501, NM(278), SITE(96221))))); Value mat5_65503 = Value(function(w10391, "mat5", 1, {css12_65499, mixc17_65500, K_65497, z_65498, L3_65501, Value(dark5_65502)}, 2));
(void)({ const Value t141708 = Value(function(w10392, "", 1, {K_65497, mat5_65503, css12_65499, mixc17_65500, z_65498, L3_65501, Value(dark5_65502)}, 2)); set(mat5_65503, NM(277), t141708, SITE(96222)); t141708; });
return mat5_65503;
}
// lift 62627
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value K_65569 = c[0]; Value i_65570 = c[1]; Value from3_65571 = c[2]; Value to_65572 = c[3]; 
const Value t141794 = K_65569; needObject(t141794); Value c2_65573 = get(t141794, NM(154), SITE(96294)); Value css12_65574 = get(t141794, NM(248), SITE(96295)); Value L3_65575 = get(t141794, NM(186), SITE(96296)); Value R4_65576 = ({ const Value t141795[] = {K_65569, i_65570}; call(G.ropeOf_1985, undefined, t141795, uint32_t(2)); }); Value cols2_65577 = ({ const Value t141796 = K_65569; ({ const Value t141797[] = {({ const Value t141798 = K_65569; ({ const Value t141799[] = {({ const Value t141800 = get(K_65569, NM(186), SITE(96297)); ({ const Value t141801[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t141800, NM(282), SITE(96298), t141801, uint32_t(1)); }); }), get(get(K_65569, NM(186), SITE(96299)), NM(78), SITE(96300)), Value((0.4 * num(get(get(K_65569, NM(186), SITE(96301)), NM(218), SITE(96302)))))}; invoke(t141798, NM(249), SITE(96303), t141799, uint32_t(3)); }); })}; invoke(t141796, NM(248), SITE(96304), t141797, uint32_t(1)); }); });
if ((({ double t141811 = ({ Value t141810 = ({ const Value t141802 = K_65569; ({ const Value t141803[] = {({ const Value t141804 = R4_65576; ({ const Value t141805[] = {to_65572}; invoke(t141804, NM(108), SITE(96305), t141805, uint32_t(1)); }); }), to_65572}; invoke(t141802, NM(311), SITE(96306), t141803, uint32_t(2)); }); }); Jmin(num(t141810), num(({ const Value t141806 = K_65569; ({ const Value t141807[] = {({ const Value t141808 = R4_65576; ({ const Value t141809[] = {from3_65571}; invoke(t141808, NM(108), SITE(96307), t141809, uint32_t(1)); }); }), from3_65571}; invoke(t141806, NM(311), SITE(96308), t141807, uint32_t(2)); }); }))); }); less(Value(t141811), add(get(K_65569, NM(315), SITE(96309)), Value(90.0)), 1); }) || ({ double t141821 = ({ Value t141820 = ({ const Value t141812 = K_65569; ({ const Value t141813[] = {({ const Value t141814 = R4_65576; ({ const Value t141815[] = {to_65572}; invoke(t141814, NM(108), SITE(96310), t141815, uint32_t(1)); }); }), to_65572}; invoke(t141812, NM(311), SITE(96311), t141813, uint32_t(2)); }); }); Jmax(num(t141820), num(({ const Value t141816 = K_65569; ({ const Value t141817[] = {({ const Value t141818 = R4_65576; ({ const Value t141819[] = {from3_65571}; invoke(t141818, NM(108), SITE(96312), t141819, uint32_t(1)); }); }), from3_65571}; invoke(t141816, NM(311), SITE(96313), t141817, uint32_t(2)); }); }))); }); (t141821 < (num(get(get(K_65569, NM(107), SITE(96314)), NM(7), SITE(96315))) - 90.0)); }))) {
return undefined;
}
for (Walk t141822(listed({Value(3.4), Value((-3.4))})); t141822.next();) { Value d_65579 = t141822.now();
{
(void)({ const Value t141823 = c2_65573; invoke(t141823, NM(174), SITE(96316), nullptr, uint32_t(0)); });
double n3_65580 = 22.0;
{ double e_65581 = 0.0;
for (; (e_65581 <= n3_65580); (e_65581 = (e_65581 + 1.0))) {
{
Value z_65582 = add(from3_65571, Value(({ double t141825 = (num(to_65572) - num(from3_65571)); (t141825 * Jpow((e_65581 / n3_65580), 1.6)); })));
(void)({ const Value t141826 = c2_65573; const Value t141827 = element(t141826, (truthy(e_65581) ? TX(106) : TX(107))); ({ const Value t141828[] = {({ const Value t141829 = K_65569; ({ const Value t141830[] = {add(({ const Value t141831 = R4_65576; ({ const Value t141832[] = {z_65582}; invoke(t141831, NM(108), SITE(96317), t141832, uint32_t(1)); }); }), d_65579), z_65582}; invoke(t141829, NM(311), SITE(96318), t141830, uint32_t(2)); }); }), ({ const Value t141833 = K_65569; ({ const Value t141834[] = {({ const Value t141835 = R4_65576; ({ const Value t141836[] = {z_65582}; invoke(t141835, NM(8), SITE(96319), t141836, uint32_t(1)); }); }), z_65582}; invoke(t141833, NM(312), SITE(96320), t141834, uint32_t(2)); }); })}; call(t141827, t141826, t141828, uint32_t(2)); }); });
}
} }
(void)({ const Value t141837 = cols2_65577; set(c2_65573, NM(173), t141837, SITE(96321)); t141837; });
(void)({ const double t141838 = (less(from3_65571, Value(100.0), 0) ? 1.1 : 0.8); set(c2_65573, NM(177), Value(t141838), SITE(96322)); t141838; });
(void)({ const Value t141839 = c2_65573; invoke(t141839, NM(178), SITE(96323), nullptr, uint32_t(0)); });
}
}
Value draw4_65578 = Value(array());
for (Walk t141840(G.TOWERS_1984); t141840.next();) { const Value t141841 = listOf(t141840.now()); Value z_65583 = element(t141841, 0.0); Value h4_65584 = element(t141841, 1.0);
if ((less(z_65583, from3_65571, 3) && less(z_65583, to_65572, 0))) {
(void)({ const Value t141842 = draw4_65578; ({ const Value t141843[] = {listed({z_65583, Value(0.0), h4_65584})}; invoke(t141842, NM(2), SITE(96324), t141843, uint32_t(1)); }); });
}
}
if (((less(get(K_65569, NM(127), SITE(96325)), Value(7.6), 1) && less(get(K_65569, NM(127), SITE(96326)), Value(22.5), 0)) && less(get(get(K_65569, NM(145), SITE(96327)), NM(288), SITE(96328)), Value(19.0), 0))) {
{
double len2_65585 = 936.0; double gap3_65586 = 62.0; double go4_65587 = (num(get(K_65569, NM(148), SITE(96329))) * 5.0);
for (Walk t141844(listed({Value(1.0), Value((-1.0))})); t141844.next();) { Value d_65588 = t141844.now();
{ double e_65589 = 0.0;
for (; (e_65589 < std::ceil((len2_65585 / gap3_65586))); (e_65589 = (e_65589 + 1.0))) {
{
double u_65590 = Jmod((Jmod(({ double t141847 = ({ double t141846 = (e_65589 * gap3_65586); (t141846 + (go4_65587 * num(d_65588))); }); (t141847 + (less(d_65588, Value(0.0), 1) ? 0.0 : 31.0)); }), len2_65585) + len2_65585), len2_65585); double z_65591 = (4.0 + u_65590);
if (((less(Value(z_65591), from3_65571, 3) && less(Value(z_65591), to_65572, 0)) && (z_65591 > 11.0))) {
(void)({ const Value t141848 = draw4_65578; ({ const Value t141849[] = {listed({Value(z_65591), d_65588, Value(e_65589)})}; invoke(t141848, NM(2), SITE(96330), t141849, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t141850(({ const Value t141852 = draw4_65578; ({ const Value t141853[] = {Value(function(w10412, "", 2, {}, 2))}; invoke(t141852, NM(67), SITE(96331), t141853, uint32_t(1)); }); })); t141850.next();) { const Value t141851 = listOf(t141850.now()); Value z_65594 = element(t141851, 0.0); Value d_65595 = element(t141851, 1.0); Value e_65596 = element(t141851, 2.0);
{
double m3_65597 = ({ Value t141854 = get(K_65569, NM(196), SITE(96332)); (num(t141854) / num(add(z_65594, get(K_65569, NM(300), SITE(96333))))); }); Value mat5_65598 = ({ const Value t141855[] = {K_65569, Value(Jmax(num(z_65594), 60.0))}; call(G.matAt2_1973, undefined, t141855, uint32_t(2)); }); Value X_65599 = ({ Value t141858 = ({ const Value t141856 = R4_65576; ({ const Value t141857[] = {z_65594}; invoke(t141856, NM(108), SITE(96334), t141857, uint32_t(1)); }); }); add(t141858, Value((num(d_65595) * 3.4))); }); Value P15_65600 = f128(K_65569, made(SHAPE(38), {({ const Value t141859 = K_65569; ({ const Value t141860[] = {X_65599, z_65594}; invoke(t141859, NM(311), SITE(96335), t141860, uint32_t(2)); }); }), ({ const Value t141861 = K_65569; ({ const Value t141862[] = {(truthy(d_65595) ? ({ const Value t141863 = R4_65576; ({ const Value t141864[] = {z_65594}; invoke(t141863, NM(8), SITE(96336), t141864, uint32_t(1)); }); }) : ({ const Value t141865 = get(K_65569, NM(78), SITE(96337)); ({ const Value t141866[] = {X_65599, z_65594}; invoke(t141865, NM(53), SITE(96338), t141866, uint32_t(2)); }); })), z_65594}; invoke(t141861, NM(312), SITE(96339), t141862, uint32_t(2)); }); }), Value(m3_65597), mat5_65598, ({ const Value t141867[] = {({ const Value t141868 = K_65569; ({ const Value t141869[] = {get(K_65569, NM(48), SITE(96340)), get(L3_65575, NM(289), SITE(96341)), ({ const Value t141870 = K_65569; ({ const Value t141871[] = {Value(Jmax(num(z_65594), 60.0))}; invoke(t141870, NM(307), SITE(96342), t141871, uint32_t(1)); }); })}; invoke(t141868, NM(249), SITE(96343), t141869, uint32_t(3)); }); }), Value(0.7)}; call(css12_65574, undefined, t141867, uint32_t(2)); }), Value(function(w10413, "r", 1, {i_65570, e_65596}, 2))}), undefined);
if (!truthy(d_65595)) {
{
(void)({ const Value t141872 = P15_65600; ({ const Value t141873[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_65596, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t141872, NM(270), SITE(96344), t141873, uint32_t(6)); }); });
(void)({ const Value t141874 = P15_65600; ({ const Value t141875[] = {Value((-4.4)), Value((num(e_65596) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t141874, NM(107), SITE(96345), t141875, uint32_t(5)); }); });
for (Walk t141876(listed({Value((-3.4)), Value(3.4)})); t141876.next();) { Value q3_65603 = t141876.now();
(void)({ const Value t141877 = P15_65600; ({ const Value t141878[] = {Value((num(q3_65603) - 1.1)), Value((num(e_65596) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t141877, NM(107), SITE(96346), t141878, uint32_t(5)); }); });
}
(void)({ const Value t141879 = P15_65600; ({ const Value t141880[] = {Value(0.0), add(e_65596, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t141879, NM(272), SITE(96347), t141880, uint32_t(5)); }); });
continue;
}
}
Value q2_65601 = ({ Value t141882 = G.TINT_1970; element(t141882, Jmod(num(({ Value t141881 = get(i_65570, NM(131), SITE(96348)); add(t141881, Value((truthy(Jmod(num(e_65596), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t141883 = P15_65600; ({ const Value t141884[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_65597)))}; invoke(t141883, NM(261), SITE(96349), t141884, uint32_t(3)); }); });
(void)({ const Value t141885 = P15_65600; ({ const Value t141886[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_65601}; invoke(t141885, NM(260), SITE(96350), t141886, uint32_t(2)); }); });
(void)({ const Value t141887 = P15_65600; ({ const Value t141888[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t141889[] = {({ const Value t141890 = K_65569; ({ const Value t141891[] = {({ const Value t141892 = K_65569; ({ const Value t141893[] = {({ const Value t141894 = L3_65575; ({ const Value t141895[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t141894, NM(282), SITE(96351), t141895, uint32_t(1)); }); }), get(L3_65575, NM(289), SITE(96352)), Value(0.3)}; invoke(t141892, NM(249), SITE(96353), t141893, uint32_t(3)); }); }), G.WARM4_422, Value((0.55 * num(({ const Value t141896 = L3_65575; ({ const Value t141897[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141896, NM(126), SITE(96354), t141897, uint32_t(4)); }); }))))}; invoke(t141890, NM(249), SITE(96355), t141891, uint32_t(3)); }); })}; call(css12_65574, undefined, t141889, uint32_t(1)); })}; invoke(t141887, NM(260), SITE(96356), t141888, uint32_t(2)); }); });
if ((m3_65597 > 5.0)) {
{
{ double u_65604 = 0.0;
for (; (u_65604 < 3.0); (u_65604 = (u_65604 + 1.0))) {
if (less(({ const Value t141899[] = {get(i_65570, NM(131), SITE(96357)), e_65596, Value(u_65604)}; call(G.hash_228, undefined, t141899, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t141900 = P15_65600; ({ const Value t141901[] = {Value(((-0.62) + (u_65604 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t141900, NM(246), SITE(96358), t141901, uint32_t(5)); }); });
(void)({ const Value t141902 = P15_65600; ({ const Value t141903[] = {Value(((-0.84) + (u_65604 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t141905 = G.SUITS__1987; element(t141905, Jmod(({ double t141904 = (num(e_65596) * 3.0); (t141904 + u_65604); }), 6.0)); }), Value(false)}; invoke(t141902, NM(107), SITE(96359), t141903, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141906 = P15_65600; ({ const Value t141907[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_65600, NM(254), SITE(96360)), Value(1.0)}; invoke(t141906, NM(261), SITE(96361), t141907, uint32_t(3)); }); });
if (truthy(({ const Value t141908[] = {K_65569}; call(G.snowy_1975, undefined, t141908, uint32_t(1)); }))) {
(void)({ const Value t141909 = P15_65600; ({ const Value t141910[] = {({ const Value t141911 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t141912[] = {Value(function(w10414, "", 1, {}, 2))}; invoke(t141911, NM(16), SITE(96362), t141912, uint32_t(1)); }); }), ({ Value t141913 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t141913, Jmod(num(e_65596), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_65597)))}; invoke(t141909, NM(261), SITE(96363), t141910, uint32_t(3)); }); });
} else {
if (less(({ const Value t141914[] = {get(i_65570, NM(131), SITE(96364)), e_65596, Value(9.0)}; call(G.hash_228, undefined, t141914, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t141915(listed({Value((-0.45)), Value(0.45)})); t141915.next();) { Value a2_65606 = t141915.now();
(void)({ const Value t141916 = P15_65600; ({ const Value t141917[] = {a2_65606, Value((-3.3)), Value(0.33), null}; invoke(t141916, NM(246), SITE(96365), t141917, uint32_t(4)); }); });
}
(void)({ const Value t141918 = P15_65600; ({ const Value t141919[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t141918, NM(261), SITE(96366), t141919, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// has 63129
Value w10480(const Call& c) { (void)c;     Value R4_65903 = c[0]; 
return get(R4_65903, NM(3033), SITE(96771));
}
// warm5 63334
Value w10494(const Call& c) { (void)c;     Value e_65969 = c[0]; 
return Value(less(get(e_65969, NM(347), SITE(96875)), Value(0.25), 0));
}
// function 63344
Value w10505(const Call& c) { (void)c;   const double y_65983 = num(c.fn->held_()[0]); const Value k_65984 = c.fn->held_()[1];  Value q2_65987 = c[0]; Value e_65988 = c[1]; 
return Value((less(Value(y_65983), element(q2_65987, 0.0), 3) && less(Value(y_65983), element(element(k_65984, add(e_65988, Value(1.0))), 0.0), 2)));
}
// day4 67213
Value w10844(const Call& c) { (void)c;     Value e_67623 = c[0]; 
return Value(less(get(e_67623, NM(218), SITE(99358)), Value(0.6), 0));
}
// broad 68163
Value w10893(const Call& c) { (void)c;     Value h4_67740 = c[0]; Value t146904 = c[1]; if (t146904.undef()) t146904 = Value(0.2); Value beam2_67741 = t146904; 
return Value(((less(h4_67740, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_67741), std::fabs(num(h4_67740)))));
}
// hidden 68198
Value w10904(const Call& c) { (void)c;     Value K_67782 = c[0]; Value X_67783 = c[1]; Value z_67784 = c[2]; Value H6_67785 = c[3]; 
Value eye4_67786 = (truthy(({ Value t146957 = ({ const Value t146953 = K_67782; ({ const Value t146954[] = {Value(0.0), Value(100.0)}; invoke(t146953, NM(312), SITE(99461), t146954, uint32_t(2)); }); }); (num(t146957) - num(({ const Value t146955 = K_67782; ({ const Value t146956[] = {Value(1.0), Value(100.0)}; invoke(t146955, NM(312), SITE(99462), t146956, uint32_t(2)); }); }))); })) ? ({ Value t146952 = ({ const Value t146939 = get(K_67782, NM(144), SITE(99452)); ({ const Value t146940[] = {X_67783}; invoke(t146939, NM(40), SITE(99453), t146940, uint32_t(1)); }); }); add(t146952, Value(({ double t146951 = ({ Value t146945 = get(K_67782, NM(642), SITE(99454)); (num(t146945) - num(({ const Value t146941 = K_67782; ({ const Value t146942[] = {({ const Value t146943 = get(K_67782, NM(144), SITE(99455)); ({ const Value t146944[] = {get(K_67782, NM(77), SITE(99456))}; invoke(t146943, NM(40), SITE(99457), t146944, uint32_t(1)); }); }), Value(100.0)}; invoke(t146941, NM(312), SITE(99458), t146942, uint32_t(2)); }); }))); }); (t146951 / ({ Value t146950 = ({ const Value t146946 = K_67782; ({ const Value t146947[] = {Value(1.0), Value(100.0)}; invoke(t146946, NM(312), SITE(99459), t146947, uint32_t(2)); }); }); (num(t146950) - num(({ const Value t146948 = K_67782; ({ const Value t146949[] = {Value(0.0), Value(100.0)}; invoke(t146948, NM(312), SITE(99460), t146949, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_67787 = 0.0;
{ double e_67788 = 56.0;
for (; ({ double t146959 = e_67788; (t146959 < (num(z_67784) - 20.0)); }); (void)(e_67788 = (e_67788 * 1.12))) {
{
double r_67789 = ({ Value t146961 = ({ double t146960 = e_67788; add(Value(t146960), get(K_67782, NM(300), SITE(99463))); }); (num(t146961) / num(add(z_67784, get(K_67782, NM(300), SITE(99464))))); });
(void)(up6_67787 = ({ double t146964 = up6_67787; Jmax(t146964, (num(add(Value(((num(({ const Value t146962 = get(K_67782, NM(78), SITE(99465)); ({ const Value t146963[] = {X_67783, Value(e_67788)}; invoke(t146962, NM(53), SITE(99466), t146963, uint32_t(2)); }); })) - num(eye4_67786)) / r_67789)), eye4_67786)) - num(H6_67785))); }));
}
} }
return Value(up6_67787);
}
// beds 68233
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value K_67813 = c[0]; Value P15_67814 = c[1]; Value l_67815 = c[2]; Value q2_67816 = c[3]; Value t147012 = c[4]; if (t147012.undef()) t147012 = Value(6.0); Value n3_67817 = t147012; Value t147013 = c[5]; if (t147013.undef()) t147013 = Value(0.3); Value al_67818 = t147013; 
(void)({ const Value t147014 = P15_67814; ({ const Value t147015[] = {l_67815, ({ const Value t147016 = K_67813; ({ const Value t147017[] = {q2_67816, Value(0.3)}; invoke(t147016, NM(296), SITE(99504), t147017, uint32_t(2)); }); })}; invoke(t147014, NM(260), SITE(99505), t147015, uint32_t(2)); }); });
Value xs_67819 = ({ const Value t147018 = l_67815; ({ const Value t147019[] = {Value(function(w10908, "", 1, {}, 2))}; invoke(t147018, NM(16), SITE(99506), t147019, uint32_t(1)); }); }); Value ys_67820 = ({ const Value t147020 = l_67815; ({ const Value t147021[] = {Value(function(w10909, "", 1, {}, 2))}; invoke(t147020, NM(16), SITE(99507), t147021, uint32_t(1)); }); }); double a2_67821 = num(({ const Value t147022 = global(NM(14), SITE(99508)); ({ Arr* t147023 = array(1); spread(t147023, xs_67819); const Value t147023r = invoke(t147022, NM(302), SITE(99509), t147023->a, uint32_t(t147023->n)); keep(t147023); t147023r; }); })); double b_67822 = num(({ const Value t147024 = global(NM(14), SITE(99510)); ({ Arr* t147025 = array(1); spread(t147025, xs_67819); const Value t147025r = invoke(t147024, NM(303), SITE(99511), t147025->a, uint32_t(t147025->n)); keep(t147025); t147025r; }); })); double y02_67823 = num(({ const Value t147026 = global(NM(14), SITE(99512)); ({ Arr* t147027 = array(1); spread(t147027, ys_67820); const Value t147027r = invoke(t147026, NM(302), SITE(99513), t147027->a, uint32_t(t147027->n)); keep(t147027); t147027r; }); })); double y12_67824 = num(({ const Value t147028 = global(NM(14), SITE(99514)); ({ Arr* t147029 = array(1); spread(t147029, ys_67820); const Value t147029r = invoke(t147028, NM(303), SITE(99515), t147029->a, uint32_t(t147029->n)); keep(t147029); t147029r; }); })); Value c2_67825 = get(K_67813, NM(154), SITE(99516));
(void)({ const Value t147030 = c2_67825; invoke(t147030, NM(31), SITE(99517), nullptr, uint32_t(0)); });
(void)({ const Value t147031 = P15_67814; ({ const Value t147032[] = {l_67815}; invoke(t147031, NM(259), SITE(99518), t147032, uint32_t(1)); }); });
(void)({ const Value t147033 = c2_67825; invoke(t147033, NM(305), SITE(99519), nullptr, uint32_t(0)); });
{ double e_67828 = 0.0;
for (; less(Value(e_67828), n3_67817, 0); (e_67828 = (e_67828 + 1.0))) {
{
double u_67829 = (({ double t147036 = e_67828; (t147036 + (0.5 * num(({ const Value t147035[] = {n3_67817, Value(e_67828)}; call(G.hash_228, undefined, t147035, uint32_t(2)); })))); }) / num(n3_67817)); Value y_67830 = ({ const Value t147037[] = {Value(y02_67823), Value(y12_67824), Value(u_67829)}; call(G.mix3_225, undefined, t147037, uint32_t(3)); }); double h4_67831 = ({ double t147039 = ((y12_67824 - y02_67823) / num(n3_67817)); (t147039 * (0.24 + (0.3 * num(({ const Value t147038[] = {Value(e_67828), n3_67817}; call(G.hash_228, undefined, t147038, uint32_t(2)); }))))); }); Value p_67832 = Value(array());
{ double k_67833 = 0.0;
for (; (k_67833 <= 8.0); (k_67833 = (k_67833 + 1.0))) {
(void)({ const Value t147041 = p_67832; ({ const Value t147042[] = {listed({({ const Value t147043[] = {Value(a2_67821), Value(b_67822), Value((k_67833 / 8.0))}; call(G.mix3_225, undefined, t147043, uint32_t(3)); }), ({ Value t147045 = add(y_67830, Value(h4_67831)); add(t147045, Value((((y12_67824 - y02_67823) * 0.012) * (num(({ const Value t147044[] = {Value(e_67828), Value(k_67833)}; call(G.hash_228, undefined, t147044, uint32_t(2)); })) - 0.5)))); })})}; invoke(t147041, NM(2), SITE(99520), t147042, uint32_t(1)); }); });
} }
{ double k_67834 = 8.0;
for (; (k_67834 >= 0.0); (k_67834 = (k_67834 - 1.0))) {
(void)({ const Value t147047 = p_67832; ({ const Value t147048[] = {listed({({ const Value t147049[] = {Value(a2_67821), Value(b_67822), Value((k_67834 / 8.0))}; call(G.mix3_225, undefined, t147049, uint32_t(3)); }), add(y_67830, Value((((y12_67824 - y02_67823) * 0.012) * (num(({ const Value t147050[] = {Value(e_67828), Value(k_67834), Value(1.0)}; call(G.hash_228, undefined, t147050, uint32_t(3)); })) - 0.5))))})}; invoke(t147047, NM(2), SITE(99521), t147048, uint32_t(1)); }); });
} }
(void)({ const Value t147051 = P15_67814; ({ const Value t147052[] = {p_67832}; invoke(t147051, NM(259), SITE(99522), t147052, uint32_t(1)); }); });
(void)({ const Value t147057 = ({ const Value t147053 = K_67813; ({ const Value t147054[] = {({ const Value t147055 = get(K_67813, NM(186), SITE(99523)); ({ const Value t147056[] = {(truthy(double(i32(e_67828) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t147055, NM(282), SITE(99524), t147056, uint32_t(1)); }); }), Value((num(al_67818) * (0.3 + (0.7 * num(get(get(K_67813, NM(186), SITE(99525)), NM(278), SITE(99526)))))))}; invoke(t147053, NM(248), SITE(99527), t147054, uint32_t(2)); }); }); set(c2_67825, NM(25), t147057, SITE(99528)); t147057; });
(void)({ const Value t147058 = c2_67825; invoke(t147058, NM(176), SITE(99529), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147059 = c2_67825; invoke(t147059, NM(38), SITE(99530), nullptr, uint32_t(0)); });
return undefined;
}
// function 68448
Value w10933(const Call& c) { (void)c;   const double a2_67981 = num(c.fn->held_()[0]); const double b_67982 = num(c.fn->held_()[1]);  Value __67983 = c[0]; Value q2_67984 = c[1]; 
return listed({listed({Value(((a2_67981 + 1.0) + (num(q2_67984) * 1.4))), Value((b_67982 - 1.0))}), listed({Value(((a2_67981 + 1.0) + (num(q2_67984) * 1.4))), Value(((b_67982 + 5.4) + (num(q2_67984) * 0.34)))})});
}
// minerstatue 70586
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value K_69304 = c[0]; Value q2_69305 = c[1]; Value T5_69306 = c[2]; 
Value P15_69307 = f128(K_69304, T5_69306, undefined); Value c2_69308 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t150969 = P15_69307; ({ const Value t150970[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t150969, NM(107), SITE(101915), t150970, uint32_t(5)); }); });
(void)({ const Value t150971 = P15_69307; ({ const Value t150972[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150971, NM(107), SITE(101916), t150972, uint32_t(5)); }); });
{
Value b_69309 = TX(7940);
(void)({ const Value t150973[] = {K_69304, get(q2_69305, NM(133), SITE(101917)), ({ const Value t150974 = P15_69307; ({ const Value t150975[] = {Value((-0.2))}; invoke(t150974, NM(108), SITE(101918), t150975, uint32_t(1)); }); }), ({ const Value t150976 = P15_69307; ({ const Value t150977[] = {Value(1.4)}; invoke(t150976, NM(256), SITE(101919), t150977, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1740), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_69309, b_69309, b_69309, b_69309, Value(4.0), b_69309, made(SHAPE(1416), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2258, undefined, t150973, uint32_t(6)); });
}
(void)({ const Value t150978 = P15_69307; ({ const Value t150979[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_69308, Value(Jmax(1.6, (0.11 * num(get(T5_69306, NM(250), SITE(101920))))))}; invoke(t150978, NM(261), SITE(101921), t150979, uint32_t(3)); }); });
(void)({ const Value t150980 = P15_69307; ({ const Value t150981[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_69308, Value(Jmax(1.8, (0.13 * num(get(T5_69306, NM(250), SITE(101922))))))}; invoke(t150980, NM(261), SITE(101923), t150981, uint32_t(3)); }); });
return undefined;
}
// day8 70920
Value w11195(const Call& c) { (void)c;     Value K_69518 = c[0]; 
return Value((less(get(get(K_69518, NM(186), SITE(102278)), NM(367), SITE(102279)), Value((-3.0)), 1) && less(get(get(K_69518, NM(145), SITE(102280)), NM(128), SITE(102281)), Value(0.3), 0)));
}
// warm10 71819
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value e_69964 = c[0]; 
return ({ const Value t152753 = ({ const Value t152752[] = {e_69964}; call(G.day9_2293, undefined, t152752, uint32_t(1)); }); !truthy(t152753) ? t152753 : Value(less(get(get(e_69964, NM(145), SITE(103037)), NM(129), SITE(103038)), Value(9.0), 1)); });
}
// airstrip 74046
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_71289 = c[0]; Value i_71290 = c[1]; Value T5_71291 = c[2]; 
if (!truthy(({ const Value t155964[] = {K_71289, i_71290, Value((-30.0)), Value(30.0)}; call(G.wide2_2371, undefined, t155964, uint32_t(4)); }))) {
return undefined;
}
Value P15_71292 = ({ const Value t155965[] = {K_71289, i_71290, T5_71291, Value((-4.0))}; call(G.at6_2370, undefined, t155965, uint32_t(4)); }); Value w_71293 = ({ const Value t155966 = T5_71291; ({ const Value t155967[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t155966, NM(255), SITE(104990), t155967, uint32_t(1)); }); }); Value r_71294 = ({ const Value t155968 = T5_71291; ({ const Value t155969[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t155968, NM(255), SITE(104991), t155969, uint32_t(1)); }); });
(void)({ const Value t155970 = P15_71292; ({ const Value t155971[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T5_71291, NM(48), SITE(104992)), Value(1.4)}; invoke(t155970, NM(261), SITE(104993), t155971, uint32_t(3)); }); });
for (Walk t155972(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t155972.next();) { const Value t155973 = listOf(t155972.now()); Value a2_71296 = element(t155973, 0.0); Value b_71297 = element(t155973, 1.0);
(void)({ const Value t155974 = P15_71292; ({ const Value t155975[] = {a2_71296, b_71297, Value(0.3), ({ const Value t155976 = T5_71291; ({ const Value t155977[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t155976, NM(255), SITE(104994), t155977, uint32_t(1)); }); }), Value(true)}; invoke(t155974, NM(246), SITE(104995), t155975, uint32_t(5)); }); });
}
(void)({ const Value t155978 = P15_71292; ({ const Value t155979[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_71293}; invoke(t155978, NM(260), SITE(104996), t155979, uint32_t(2)); }); });
(void)({ const Value t155980 = P15_71292; ({ const Value t155981[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t155982 = T5_71291; ({ const Value t155983[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t155982, NM(255), SITE(104997), t155983, uint32_t(1)); }); })}; invoke(t155980, NM(260), SITE(104998), t155981, uint32_t(2)); }); });
(void)({ const Value t155984 = P15_71292; ({ const Value t155985[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_71294}; invoke(t155984, NM(260), SITE(104999), t155985, uint32_t(2)); }); });
(void)({ const Value t155986 = P15_71292; ({ const Value t155987[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T5_71291, NM(48), SITE(105000)), Value(1.4)}; invoke(t155986, NM(261), SITE(105001), t155987, uint32_t(3)); }); });
(void)({ const Value t155988 = P15_71292; ({ const Value t155989[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T5_71291, NM(48), SITE(105002)), Value(1.2)}; invoke(t155988, NM(261), SITE(105003), t155989, uint32_t(3)); }); });
double s2_71295 = ({ double t155991 = Jsign(({ const double t155990 = (-num(get(get(K_71289, NM(145), SITE(105004)), NM(288), SITE(105005)))); truthy(t155990) ? t155990 : 1.0; })); (t155991 * Jmin(1.0, (num(get(get(K_71289, NM(145), SITE(105006)), NM(334), SITE(105007))) / 7.0))); });
(void)({ const Value t155992 = P15_71292; ({ const Value t155993[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_71295))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_71295)))))}), listed({Value((14.0 + (2.8 * s2_71295))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_71295)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t155994 = T5_71291; ({ const Value t155995[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t155994, NM(255), SITE(105008), t155995, uint32_t(1)); }); })}; invoke(t155992, NM(260), SITE(105009), t155993, uint32_t(2)); }); });
(void)({ const Value t155996[] = {K_71289, P15_71292, get(T5_71291, NM(255), SITE(105010)), get(i_71290, NM(131), SITE(105011)), made(SHAPE(1800), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_6582, undefined, t155996, uint32_t(5)); });
return undefined;
}
// lit7 74563
Value f11556(Value q2_71401, Value K_71386, Value T5_71389, Value L3_71397) { 
return ({ const Value t156360 = K_71386; ({ const Value t156361[] = {({ const Value t156362 = K_71386; ({ const Value t156363[] = {({ const Value t156364 = T5_71389; ({ const Value t156365[] = {q2_71401}; invoke(t156364, NM(663), SITE(105231), t156365, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_71397, NM(218), SITE(105232)))))}; invoke(t156362, NM(249), SITE(105233), t156363, uint32_t(3)); }); })}; invoke(t156360, NM(248), SITE(105234), t156361, uint32_t(1)); }); });
}
// function 79827
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74057 = c.fn->held_()[0]; const double G17_74059 = num(c.fn->held_()[1]);  Value j_74062 = c[0]; 
return listed({Value((num(({ Value t163679 = add(j_74062, Value(0.5)); add(t163679, Value((0.3 * (num(({ const Value t163678[] = {sd_74057, Value(2511.0), j_74062}; call(G.hash_228, undefined, t163678, uint32_t(3)); })) - 0.5)))); })) * G17_74059)), Value((2500.0 + (1300.0 * num(({ const Value t163680[] = {sd_74057, Value(2512.0), j_74062}; call(G.hash_228, undefined, t163680, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t163681[] = {sd_74057, Value(2513.0), j_74062}; call(G.hash_228, undefined, t163681, uint32_t(3)); })))))});
}
// surfers 80395
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_74202 = c[0]; Value i_74203 = c[1]; Value T5_74204 = c[2]; 
Value m3_74205 = get(T5_74204, NM(250), SITE(109957)); Value y_74206 = ({ const Value t164007 = K_74202; ({ const Value t164008[] = {Value(0.0), get(i_74203, NM(133), SITE(109958))}; invoke(t164007, NM(312), SITE(109959), t164008, uint32_t(2)); }); });
{ double j_74207 = 0.0;
for (; (j_74207 < 5.0); (j_74207 = (j_74207 + 1.0))) {
{
double u_74208 = Jmod(({ double t164010 = (num(get(K_74202, NM(148), SITE(109960))) / 14.0); (t164010 + (j_74207 * 0.31)); }), 1.0); bool ride6_74209 = ((j_74207 < 2.0) && (u_74208 < 0.5)); Value X_74210 = ({ Value t164012 = ({ Value t164011 = get(i_74203, NM(77), SITE(109961)); add(t164011, Value(((j_74207 - 2.0) * 16.0))); }); add(t164012, Value((ride6_74209 ? ((((u_74208 * 2.0) - 0.5) * 34.0) * (truthy(j_74207) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_74211 = ({ const Value t164013[] = {K_74202, ({ const Value t164014 = K_74202; ({ const Value t164015[] = {X_74210, get(i_74203, NM(133), SITE(109962))}; invoke(t164014, NM(311), SITE(109963), t164015, uint32_t(2)); }); }), add(y_74206, Value((ride6_74209 ? 0.0 : (0.6 * std::sin(num(({ Value t164016 = get(K_74202, NM(148), SITE(109964)); add(t164016, Value(j_74207)); }))))))), m3_74205, get(T5_74204, NM(48), SITE(109965)), Value((truthy(j_74207) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t164013, uint32_t(6)); }); Value a2_74212 = get(get(K_74202, NM(154), SITE(109966)), NM(45), SITE(109967));
if (ride6_74209) {
(void)({ Value t164021 = get(K_74202, NM(154), SITE(109968)); ({ const double t164020 = ({ double t164019 = (num(a2_74212) * num(({ const Value t164017[] = {Value(u_74208), Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t164017, uint32_t(3)); }))); (t164019 * num(({ const Value t164018[] = {Value(u_74208), Value(0.5), Value(0.45)}; call(G.ease_227, undefined, t164018, uint32_t(3)); }))); }); set(t164021, NM(45), Value(t164020), SITE(109969)); t164020; }); });
}
(void)({ const Value t164022 = P15_74211; ({ const Value t164023[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t164024 = T5_74204; ({ const Value t164025[] = {({ Value t164026 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t164026, Jmod(j_74207, 3.0)); })}; invoke(t164024, NM(255), SITE(109970), t164025, uint32_t(1)); }); })}; invoke(t164022, NM(501), SITE(109971), t164023, uint32_t(2)); }); });
Value q2_74213 = ({ const Value t164027 = T5_74204; ({ const Value t164028[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t164027, NM(255), SITE(109972), t164028, uint32_t(1)); }); });
if (ride6_74209) {
{
(void)({ const Value t164029 = P15_74211; ({ const Value t164030[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_74213, Value(Jmax(1.2, (0.2 * num(m3_74205))))}; invoke(t164029, NM(261), SITE(109973), t164030, uint32_t(3)); }); });
(void)({ const Value t164031 = P15_74211; ({ const Value t164032[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t164033 = T5_74204; ({ const Value t164034[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t164033, NM(255), SITE(109974), t164034, uint32_t(1)); }); }), Value(false)}; invoke(t164031, NM(246), SITE(109975), t164032, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164035 = P15_74211; ({ const Value t164036[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_74213, Value(Jmax(1.4, (0.3 * num(m3_74205))))}; invoke(t164035, NM(261), SITE(109976), t164036, uint32_t(3)); }); });
(void)({ const Value t164037 = P15_74211; ({ const Value t164038[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t164039 = T5_74204; ({ const Value t164040[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t164039, NM(255), SITE(109977), t164040, uint32_t(1)); }); }), Value(false)}; invoke(t164037, NM(246), SITE(109978), t164038, uint32_t(5)); }); });
}
}
(void)({ const Value t164041 = a2_74212; set(get(K_74202, NM(154), SITE(109979)), NM(45), t164041, SITE(109980)); t164041; });
}
} }
return undefined;
}
// berghouse 80919
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_74596 = c[0]; Value i_74597 = c[1]; Value T5_74598 = c[2]; 
Value P15_74599 = ({ const Value t165321[] = {K_74596, T5_74598, ({ const Value t165322[] = {T5_74598}; call(G.flip_2543, undefined, t165322, uint32_t(1)); })}; call(G.P02_2540, undefined, t165321, uint32_t(3)); }); const Value t165323 = T5_74598; needObject(t165323); Value r_74600 = get(t165323, NM(152), SITE(110708)); Value st4_74601 = ({ const Value t165324 = T5_74598; ({ const Value t165325[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t165324, NM(255), SITE(110709), t165325, uint32_t(1)); }); }); Value roof5_74602 = ({ const Value t165326 = T5_74598; ({ const Value t165327[] = {({ Value t165329 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t165329, double(i32((num(({ const Value t165328[] = {Value(2.0)}; call(r_74600, undefined, t165328, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t165326, NM(255), SITE(110710), t165327, uint32_t(1)); }); });
(void)({ const Value t165330 = P15_74599; ({ const Value t165331[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_74601}; invoke(t165330, NM(107), SITE(110711), t165331, uint32_t(5)); }); });
(void)({ const Value t165332 = P15_74599; ({ const Value t165333[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_74602}; invoke(t165332, NM(260), SITE(110712), t165333, uint32_t(2)); }); });
for (Walk t165334(listed({Value((-7.5)), Value(7.5)})); t165334.next();) { Value a2_74603 = t165334.now();
{
(void)({ const Value t165335 = P15_74599; ({ const Value t165336[] = {listed({listed({Value((num(a2_74603) - 3.0)), Value(0.0)}), listed({Value((num(a2_74603) - 3.0)), Value(3.6)}), listed({a2_74603, Value(6.6)}), listed({add(a2_74603, Value(3.0)), Value(3.6)}), listed({add(a2_74603, Value(3.0)), Value(0.0)})}), st4_74601}; invoke(t165335, NM(260), SITE(110713), t165336, uint32_t(2)); }); });
(void)({ const Value t165337 = P15_74599; ({ const Value t165338[] = {listed({listed({listed({Value((num(a2_74603) - 3.5)), Value(3.2)}), listed({a2_74603, Value(6.9)}), listed({add(a2_74603, Value(3.5)), Value(3.2)})})}), roof5_74602, Value(Jmax(1.4, (0.4 * num(get(T5_74598, NM(250), SITE(110714))))))}; invoke(t165337, NM(261), SITE(110715), t165338, uint32_t(3)); }); });
(void)({ const Value t165339 = P15_74599; ({ const Value t165340[] = {Value((num(a2_74603) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t165341[] = {K_74596, ({ const Value t165342[] = {add(a2_74603, Value(20.0))}; call(r_74600, undefined, t165342, uint32_t(1)); })}; call(G.pane3_2426, undefined, t165341, uint32_t(2)); })}; invoke(t165339, NM(107), SITE(110716), t165340, uint32_t(5)); }); });
}
}
(void)({ const Value t165343 = P15_74599; ({ const Value t165344[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_74602}; invoke(t165343, NM(260), SITE(110717), t165344, uint32_t(2)); }); });
(void)({ const Value t165345 = P15_74599; ({ const Value t165346[] = {({ const Value t165347 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t165348[] = {Value(function(w12049, "", 1, {}, 2))}; invoke(t165347, NM(16), SITE(110718), t165348, uint32_t(1)); }); }), ({ const Value t165349 = T5_74598; ({ const Value t165350[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t165349, NM(255), SITE(110719), t165350, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_74598, NM(250), SITE(110720))))))}; invoke(t165345, NM(261), SITE(110721), t165346, uint32_t(3)); }); });
(void)({ const Value t165351 = P15_74599; ({ const Value t165352[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t165353 = T5_74598; ({ const Value t165354[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t165353, NM(255), SITE(110722), t165354, uint32_t(1)); }); })}; invoke(t165351, NM(107), SITE(110723), t165352, uint32_t(5)); }); });
(void)({ const Value t165355 = P15_74599; ({ const Value t165356[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t165357[] = {K_74596, ({ const Value t165358[] = {Value(5.0)}; call(r_74600, undefined, t165358, uint32_t(1)); })}; call(G.pane3_2426, undefined, t165357, uint32_t(2)); })}; invoke(t165355, NM(107), SITE(110724), t165356, uint32_t(5)); }); });
(void)({ const Value t165359 = P15_74599; ({ const Value t165360[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_74601}; invoke(t165359, NM(107), SITE(110725), t165360, uint32_t(5)); }); });
(void)({ const Value t165361[] = {K_74596, P15_74599, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2346, undefined, t165361, uint32_t(6)); });
for (Walk t165362(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t165362.next();) { Value a2_74605 = t165362.now();
(void)({ Value t165365 = ({ Value t165363 = get(i_74597, NM(77), SITE(110726)); add(t165363, Value((num(get(P15_74599, NM(139), SITE(110727))) * num(a2_74605)))); }); Value t165366 = add(get(i_74597, NM(133), SITE(110728)), Value(1.0)); double t165367 = (12.0 + (3.0 * num(({ const Value t165364[] = {add(a2_74605, Value(60.0))}; call(r_74600, undefined, t165364, uint32_t(1)); })))); double t165368 = double(i32(num(a2_74605)) & i32(7.0)); f2711(K_74596, TX(8075), t165365, t165366, Value(t165367), Value(t165368), get(T5_74598, NM(255), SITE(110729)), undefined, undefined); });
}
if (less(get(get(K_74596, NM(186), SITE(110730)), NM(218), SITE(110731)), Value(0.01), 1)) {
(void)({ const Value t165369[] = {K_74596, P15_74599, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(3.4)}; call(G.lampRow_2482, undefined, t165369, uint32_t(6)); });
}
return undefined;
}
// dry 82271
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value d_74988 = c[0]; 
return Value(((0.2 * num(({ const Value t166099[] = {d_74988}; call(G.rainNorth_2595, undefined, t166099, uint32_t(1)); }))) - 0.4));
}
// early 83043
Value w12228(const Call& c) { (void)c;     Value e_75266 = c[0]; 
return Value((less(get(e_75266, NM(218), SITE(111636)), Value(0.75), 0) && less(get(e_75266, NM(338), SITE(111637)), Value(24.0), 0)));
}
// id 83104
Value w12248(const Call& c) { (void)c;      
return listed({listed({TX(8301), TX(8302), TX(8303)}), listed({TX(8304), TX(8305), TX(8306), TX(8307)})});
}
// marina 84814
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value K_75832 = c[0]; Value i_75833 = c[1]; Value T5_75834 = c[2]; 
const Value t168082 = T5_75834; needObject(t168082); Value r_75835 = get(t168082, NM(152), SITE(112291)); const Value t168083 = K_75832; needObject(t168083); Value c2_75836 = get(t168083, NM(154), SITE(112292)); Value L3_75837 = get(t168083, NM(186), SITE(112293)); Value time_75838 = get(t168083, NM(148), SITE(112294)); Value P15_75839 = ({ const Value t168084[] = {K_75832, i_75833, T5_75834}; call(G.float_2673, undefined, t168084, uint32_t(3)); }); Value mat5_75840 = ({ const Value t168085[] = {K_75832}; call(G.near6_2424, undefined, t168085, uint32_t(1)); });
{ double e_75841 = 8.0;
for (; (e_75841 >= 0.0); (e_75841 = (e_75841 - 1.0))) {
{
Value x_75842 = ({ double t168088 = ((-21.0) + (e_75841 * 5.4)); add(Value(t168088), ({ const Value t168087[] = {Value(e_75841)}; call(r_75835, undefined, t168087, uint32_t(1)); })); }); double b_75843 = (0.12 * std::sin(({ double t168089 = (num(time_75838) * 0.9); (t168089 + e_75841); }))); bool sail2_75844 = less(({ const Value t168090[] = {Value((20.0 + e_75841))}; call(r_75835, undefined, t168090, uint32_t(1)); }), Value(0.4), 0); Value col_75845 = ({ const Value t168091[] = {(truthy(Jmod(e_75841, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t168092 = G.TRIM_2665; element(t168092, Jmod(e_75841, 5.0)); }))}; call(mat5_75840, undefined, t168091, uint32_t(1)); });
Value B_2_75846 = ({ const Value t168093[] = {K_75832, ({ const Value t168094 = P15_75839; ({ const Value t168095[] = {Value(0.0)}; invoke(t168094, NM(108), SITE(112295), t168095, uint32_t(1)); }); }), ({ const Value t168096 = P15_75839; ({ const Value t168097[] = {Value(b_75843)}; invoke(t168096, NM(256), SITE(112296), t168097, uint32_t(1)); }); }), get(P15_75839, NM(250), SITE(112297)), get(P15_75839, NM(254), SITE(112298))}; call(G.pen5_2427, undefined, t168093, uint32_t(5)); });
(void)({ const Value t168098[] = {K_75832, B_2_75846, x_75842, Value(6.4), col_75845, made(SHAPE(515), {Value(1.0)})}; call(G.boat2_2658, undefined, t168098, uint32_t(6)); });
if (sail2_75844) {
(void)({ const Value t168099 = B_2_75846; ({ const Value t168100[] = {listed({listed({listed({x_75842, Value(1.2)}), listed({x_75842, Value((11.0 + (3.0 * num(({ const Value t168101[] = {Value((30.0 + e_75841))}; call(r_75835, undefined, t168101, uint32_t(1)); })))))})}), listed({listed({x_75842, Value(2.3)}), listed({Value((num(x_75842) - 2.6)), Value(2.4)})})}), ({ const Value t168102 = K_75832; ({ const Value t168103[] = {({ const Value t168104 = K_75832; ({ const Value t168105[] = {({ const Value t168106 = get(K_75832, NM(186), SITE(112299)); ({ const Value t168107[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t168106, NM(282), SITE(112300), t168107, uint32_t(1)); }); }), get(K_75832, NM(48), SITE(112301)), Value(0.3)}; invoke(t168104, NM(249), SITE(112302), t168105, uint32_t(3)); }); })}; invoke(t168102, NM(248), SITE(112303), t168103, uint32_t(1)); }); }), Value(1.0)}; invoke(t168099, NM(261), SITE(112304), t168100, uint32_t(3)); }); });
} else {
{
(void)({ const Value t168108 = B_2_75846; ({ const Value t168109[] = {listed({listed({Value((num(x_75842) - 1.4)), Value(1.2)}), listed({Value((num(x_75842) - 1.1)), Value(2.7)}), listed({add(x_75842, Value(0.8)), Value(2.7)}), listed({add(x_75842, Value(1.5)), Value(1.2)})}), ({ const Value t168110[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_75840, undefined, t168110, uint32_t(1)); })}; invoke(t168108, NM(260), SITE(112305), t168109, uint32_t(2)); }); });
(void)({ const Value t168111 = B_2_75846; ({ const Value t168112[] = {listed({listed({Value((num(x_75842) - 0.9)), Value(1.7)}), listed({Value((num(x_75842) - 0.8)), Value(2.4)}), listed({add(x_75842, Value(0.7)), Value(2.4)}), listed({add(x_75842, Value(1.0)), Value(1.7)})}), ({ const Value t168113 = K_75832; ({ const Value t168114[] = {({ const Value t168115 = K_75832; ({ const Value t168116[] = {({ const Value t168117 = L3_75837; ({ const Value t168118[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t168117, NM(282), SITE(112306), t168118, uint32_t(1)); }); }), G.WARM17_2661, Value((0.5 * num(get(L3_75837, NM(218), SITE(112307)))))}; invoke(t168115, NM(249), SITE(112308), t168116, uint32_t(3)); }); })}; invoke(t168113, NM(248), SITE(112309), t168114, uint32_t(1)); }); }), Value(false)}; invoke(t168111, NM(260), SITE(112310), t168112, uint32_t(3)); }); });
if (truthy(double(i32(e_75841) & i32(1.0)))) {
(void)({ const Value t168119 = B_2_75846; ({ const Value t168120[] = {listed({listed({listed({Value((num(x_75842) - 0.8)), Value(2.7)}), listed({Value((num(x_75842) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_75842) - 0.2)), Value(2.7)}), listed({Value((num(x_75842) - 2.0)), Value(6.4)})})}), ({ const Value t168121 = K_75832; ({ const Value t168122[] = {get(K_75832, NM(48), SITE(112311)), Value(0.7)}; invoke(t168121, NM(248), SITE(112312), t168122, uint32_t(2)); }); }), Value(0.8)}; invoke(t168119, NM(261), SITE(112313), t168120, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t168123 = P15_75839; ({ const Value t168124[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t168125[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_75840, undefined, t168125, uint32_t(1)); })}; invoke(t168123, NM(107), SITE(112314), t168124, uint32_t(5)); }); });
(void)({ const Value t168126 = P15_75839; ({ const Value t168127[] = {({ const Value t168128 = global(NM(169), SITE(112315)); ({ const Value t168129[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12348, "", 2, {}, 2))}; invoke(t168128, NM(125), SITE(112316), t168129, uint32_t(2)); }); }), ({ const Value t168130[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_75840, undefined, t168130, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_75839, NM(250), SITE(112317))))))}; invoke(t168126, NM(261), SITE(112318), t168127, uint32_t(3)); }); });
(void)({ const Value t168131 = P15_75839; ({ const Value t168132[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t168133[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_75840, undefined, t168133, uint32_t(1)); })}; invoke(t168131, NM(107), SITE(112319), t168132, uint32_t(5)); }); });
(void)({ const Value t168134 = P15_75839; ({ const Value t168135[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t168136[] = {element(G.TIN3_2669, 0.0)}; call(mat5_75840, undefined, t168136, uint32_t(1)); })}; invoke(t168134, NM(260), SITE(112320), t168135, uint32_t(2)); }); });
(void)({ const Value t168137 = P15_75839; ({ const Value t168138[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t168139[] = {K_75832, ({ const Value t168140[] = {Value(3.0)}; call(r_75835, undefined, t168140, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168139, uint32_t(2)); })}; invoke(t168137, NM(107), SITE(112321), t168138, uint32_t(5)); }); });
(void)({ const Value t168141 = P15_75839; ({ const Value t168142[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t168143[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_75840, undefined, t168143, uint32_t(1)); })}; invoke(t168141, NM(107), SITE(112322), t168142, uint32_t(5)); }); });
(void)({ const Value t168144 = P15_75839; ({ const Value t168145[] = {TX(8351), Value(20.0), Value(2.92), Value(0.5), ({ const Value t168146 = K_75832; ({ const Value t168147[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t168146, NM(248), SITE(112323), t168147, uint32_t(1)); }); })}; invoke(t168144, NM(37), SITE(112324), t168145, uint32_t(5)); }); });
(void)({ const Value t168148[] = {K_75832, P15_75839, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2422, NM(1562), SITE(112325)), Value(1.2)}; call(G.tube4_2429, undefined, t168148, uint32_t(5)); });
{ double e_75849 = 0.0;
for (; (e_75849 < 3.0); (e_75849 = (e_75849 + 1.0))) {
if (less(({ const Value t168150[] = {Value((50.0 + e_75849))}; call(r_75835, undefined, t168150, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t168151 = K_75832; ({ const Value t168152[] = {TX(847), Value(({ double t168153 = (num(get(i_75833, NM(77), SITE(112326))) - 20.0); (t168153 + (e_75849 * 12.0)); })), get(i_75833, NM(133), SITE(112327)), made(SHAPE(1855), {({ const Value t168154 = P15_75839; ({ const Value t168155[] = {Value(1.7)}; invoke(t168154, NM(256), SITE(112328), t168155, uint32_t(1)); }); }), Value((less(({ const Value t168156[] = {Value((54.0 + e_75849))}; call(r_75835, undefined, t168156, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8352)})}; invoke(t168151, NM(973), SITE(112329), t168152, uint32_t(4)); }); });
}
} }
(void)({ const Value t168157[] = {K_75832, P15_75839, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168157, uint32_t(4)); });
return undefined;
}
// bigwheel 87989
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_77575 = c[0]; Value i_77576 = c[1]; Value T5_77577 = c[2]; 
Value P15_77578 = ({ const Value t173594[] = {K_77575, T5_77577}; call(G.P04_2735, undefined, t173594, uint32_t(2)); }); const Value t173595 = T5_77577; needObject(t173595); Value mat5_77579 = get(t173595, NM(255), SITE(115487)); Value m3_77580 = get(t173595, NM(250), SITE(115488)); Value r_77581 = get(t173595, NM(152), SITE(115489)); double R4_77582 = 58.0; double H6_77583 = 64.0; Value w_77584 = ({ const Value t173596[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_77579, undefined, t173596, uint32_t(1)); }); double a0_77585 = (num(get(K_77575, NM(148), SITE(115490))) * 0.012); Value q2_77586 = ({ Value t173598 = listed({get(G.NEON3_2422, NM(835), SITE(115491)), get(G.NEON3_2422, NM(1562), SITE(115492)), get(G.NEON3_2422, NM(3078), SITE(115493)), get(G.NEON3_2422, NM(924), SITE(115494))}); element(t173598, Jmod(std::floor(num(({ double t173597 = (num(get(K_77575, NM(148), SITE(115495))) / 9.0); add(Value(t173597), get(i_77576, NM(131), SITE(115496))); }))), 4.0)); });
(void)({ const Value t173599 = P15_77578; ({ const Value t173600[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_77583)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_77583)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_77583)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_77583)})})}), w_77584, Value(Jmax(1.3, (1.4 * num(m3_77580))))}; invoke(t173599, NM(261), SITE(115497), t173600, uint32_t(3)); }); });
(void)({ const Value t173601 = P15_77578; ({ const Value t173602[] = {({ const Value t173603 = global(NM(169), SITE(115498)); ({ const Value t173604[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12600, "", 2, {Value(H6_77583), Value(a0_77585), Value(R4_77582)}, 2))}; invoke(t173603, NM(125), SITE(115499), t173604, uint32_t(2)); }); }), ({ const Value t173605 = K_77575; ({ const Value t173606[] = {({ const Value t173607 = K_77575; ({ const Value t173608[] = {({ const Value t173609 = K_77575; ({ const Value t173610[] = {get(i_77576, NM(133), SITE(115500)), ({ const Value t173611 = get(K_77575, NM(186), SITE(115501)); ({ const Value t173612[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t173611, NM(282), SITE(115502), t173612, uint32_t(1)); }); })}; invoke(t173609, NM(299), SITE(115503), t173610, uint32_t(2)); }); }), get(get(K_77575, NM(186), SITE(115504)), NM(78), SITE(115505)), Value((0.4 * (1.0 - num(get(get(K_77575, NM(186), SITE(115506)), NM(278), SITE(115507))))))}; invoke(t173607, NM(249), SITE(115508), t173608, uint32_t(3)); }); }), Value(0.6)}; invoke(t173605, NM(248), SITE(115509), t173606, uint32_t(2)); }); }), Value(0.7)}; invoke(t173601, NM(261), SITE(115510), t173602, uint32_t(3)); }); });

(void)({ const Value t173613 = P15_77578; ({ const Value t173614[] = {f12601(1.0, R4_77582, H6_77583), w_77584, Value(Jmax(1.4, (1.2 * num(m3_77580))))}; invoke(t173613, NM(261), SITE(115511), t173614, uint32_t(3)); }); });
(void)({ const Value t173615 = P15_77578; ({ const Value t173616[] = {f12601(0.94, R4_77582, H6_77583), w_77584, Value(1.0)}; invoke(t173615, NM(261), SITE(115512), t173616, uint32_t(3)); }); });
(void)({ const Value t173617[] = {K_77575, P15_77578, f12601(0.97, R4_77582, H6_77583), q2_77586, Value(1.4)}; call(G.tube4_2429, undefined, t173617, uint32_t(5)); });
{ double e_77596 = 0.0;
for (; (e_77596 < 30.0); (e_77596 = (e_77596 + 1.0))) {
{
const Value t173620 = listOf(f12599((a0_77585 + ({ double t173619 = (e_77596 / 30.0); (t173619 * G.TAU44_2726); })), 1.045, R4_77582, H6_77583)); Value x_77597 = element(t173620, 0.0); Value y_77598 = element(t173620, 1.0);
(void)({ const Value t173621 = P15_77578; ({ const Value t173622[] = {x_77597, y_77598, Value(1.9), ({ const Value t173623 = K_77575; ({ const Value t173624[] = {({ const Value t173625 = K_77575; ({ const Value t173626[] = {({ const Value t173627 = K_77575; ({ const Value t173628[] = {({ const Value t173629 = K_77575; ({ const Value t173630[] = {get(i_77576, NM(133), SITE(115513)), ({ const Value t173631 = get(K_77575, NM(186), SITE(115514)); ({ const Value t173632[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t173631, NM(282), SITE(115515), t173632, uint32_t(1)); }); })}; invoke(t173629, NM(299), SITE(115516), t173630, uint32_t(2)); }); }), get(get(K_77575, NM(186), SITE(115517)), NM(78), SITE(115518)), Value((0.3 * (1.0 - num(get(get(K_77575, NM(186), SITE(115519)), NM(278), SITE(115520))))))}; invoke(t173627, NM(249), SITE(115521), t173628, uint32_t(3)); }); }), q2_77586, Value((0.5 * num(get(get(K_77575, NM(186), SITE(115522)), NM(218), SITE(115523)))))}; invoke(t173625, NM(249), SITE(115524), t173626, uint32_t(3)); }); })}; invoke(t173623, NM(248), SITE(115525), t173624, uint32_t(1)); }); }), Value(less(m3_77580, Value(0.7), 1))}; invoke(t173621, NM(246), SITE(115526), t173622, uint32_t(5)); }); });
}
} }
(void)({ const Value t173633 = P15_77578; ({ const Value t173634[] = {Value(0.0), Value(H6_77583), Value(3.4), w_77584}; invoke(t173633, NM(246), SITE(115527), t173634, uint32_t(4)); }); });
(void)({ const Value t173635 = P15_77578; ({ const Value t173636[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t173637[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_77579, undefined, t173637, uint32_t(1)); })}; invoke(t173635, NM(107), SITE(115528), t173636, uint32_t(5)); }); });
(void)({ const Value t173638 = P15_77578; ({ const Value t173639[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t173640[] = {K_77575, Value(0.3)}; call(G.glass_2743, undefined, t173640, uint32_t(2)); })}; invoke(t173638, NM(107), SITE(115529), t173639, uint32_t(5)); }); });
if (less(get(get(K_77575, NM(186), SITE(115530)), NM(218), SITE(115531)), Value(0.01), 1)) {
(void)({ const Value t173641[] = {K_77575, ({ const Value t173642 = P15_77578; ({ const Value t173643[] = {Value(0.0)}; invoke(t173642, NM(108), SITE(115532), t173643, uint32_t(1)); }); }), ({ const Value t173644 = P15_77578; ({ const Value t173645[] = {Value(H6_77583)}; invoke(t173644, NM(256), SITE(115533), t173645, uint32_t(1)); }); }), Value((74.0 * num(m3_77580))), q2_77586, Value((0.34 * num(get(get(K_77575, NM(186), SITE(115534)), NM(218), SITE(115535)))))}; call(G.glow3_2428, undefined, t173641, uint32_t(6)); });
}
for (Walk t173646(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t173646.next();) { Value x_77599 = t173646.now();
(void)({ double t173649 = (13.0 + (3.0 * num(({ const Value t173647[] = {add(x_77599, Value(80.0))}; call(r_77581, undefined, t173647, uint32_t(1)); })))); double t173650 = double(i32(num(add(get(i_77576, NM(131), SITE(115536)), x_77599))) & i32(1023.0)); f3015(K_77575, P15_77578, x_77599, Value(t173649), Value(t173650), ({ const Value t173648[] = {G.LEAF2_2731}; call(mat5_77579, undefined, t173648, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// mixc3 90156
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value a2_78328 = c[0]; Value b_78329 = c[1]; Value t_78330 = c[2]; 
return listed({({ const Value t175300[] = {element(a2_78328, 0.0), element(b_78329, 0.0), t_78330}; call(G.mix3_225, undefined, t175300, uint32_t(3)); }), ({ const Value t175301[] = {element(a2_78328, 1.0), element(b_78329, 1.0), t_78330}; call(G.mix3_225, undefined, t175301, uint32_t(3)); }), ({ const Value t175302[] = {element(a2_78328, 2.0), element(b_78329, 2.0), t_78330}; call(G.mix3_225, undefined, t175302, uint32_t(3)); })});
}
// clock 90974
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78855 = c[0]; Value w_78856 = c[1]; Value h4_78857 = c[2]; 
(void)({ const Value t176379 = B13_78855; ({ const Value t176380[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_78857, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t176379, NM(107), SITE(117032), t176380, uint32_t(5)); }); });
(void)({ const Value t176381 = B13_78855; ({ const Value t176382[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t176381, NM(107), SITE(117033), t176382, uint32_t(5)); }); });
(void)({ const Value t176383 = B13_78855; ({ const Value t176384[] = {Value((-1.8)), h4_78857, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t176383, NM(107), SITE(117034), t176384, uint32_t(5)); }); });
(void)({ const Value t176385[] = {B13_78855, listed({listed({Value((-1.9)), add(h4_78857, Value(0.5))}), listed({Value(0.0), add(h4_78857, Value(5.0))}), listed({Value(1.9), add(h4_78857, Value(0.5))})}), element(G.ROOFS4_2906, 0.0)}; call(G.tiles2_2904, undefined, t176385, uint32_t(3)); });
(void)({ const Value t176386 = B13_78855; ({ const Value t176387[] = {listed({listed({Value(0.0), add(h4_78857, Value(5.0))}), listed({Value(0.0), add(h4_78857, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t176386, NM(48), SITE(117035), t176387, uint32_t(3)); }); });
(void)({ const Value t176388 = B13_78855; ({ const Value t176389[] = {Value(0.0), add(h4_78857, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t176388, NM(246), SITE(117036), t176389, uint32_t(4)); }); });
(void)({ const Value t176390 = B13_78855; ({ const Value t176391[] = {Value(0.0), Value((num(h4_78857) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t176390, NM(246), SITE(117037), t176391, uint32_t(4)); }); });
(void)({ const Value t176392 = B13_78855; ({ const Value t176393[] = {Value(0.0), Value((num(h4_78857) - 1.8)), Value(1.0), ({ const Value t176394 = B13_78855; ({ const Value t176395[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t176394, NM(126), SITE(117038), t176395, uint32_t(3)); }); })}; invoke(t176392, NM(246), SITE(117039), t176393, uint32_t(4)); }); });
{ double i_78858 = 0.0;
for (; (i_78858 < 12.0); (i_78858 = (i_78858 + 1.0))) {
{
double a2_78859 = ({ double t176397 = (i_78858 / 12.0); (t176397 * G.TAU47_2893); });
(void)({ const Value t176398 = B13_78855; ({ const Value t176399[] = {listed({listed({Value((std::cos(a2_78859) * 0.78)), Value(((num(h4_78857) - 1.8) + (std::sin(a2_78859) * 0.78)))}), listed({Value((std::cos(a2_78859) * 0.92)), Value(((num(h4_78857) - 1.8) + (std::sin(a2_78859) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t176398, NM(48), SITE(117040), t176399, uint32_t(3)); }); });
}
} }
{ double y_78860 = 2.4;
for (; ({ double t176401 = y_78860; (t176401 < (num(h4_78857) - 4.0)); }); (void)(y_78860 = (y_78860 + 3.0))) {
(void)({ const Value t176402[] = {B13_78855, Value((-0.45)), Value(y_78860), Value(0.9), Value(1.4), G.WARM20_2875, Value(1.0), Value(0.0)}; call(G.win2_2902, undefined, t176402, uint32_t(8)); });
} }
(void)({ const Value t176403 = B13_78855; ({ const Value t176404[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t176403, NM(260), SITE(117041), t176404, uint32_t(3)); }); });
return undefined;
}
// roof 91513
Value w12957(const Call& c) { (void)c;   const Value h4_79108 = c.fn->held_()[0]; const Value w_79107 = c.fn->held_()[1];  Value X_79113 = c[0]; Value z_79114 = c[1]; 
return Value(f3126(h4_79108, X_79113, z_79114, get(w_79107, NM(131), SITE(117447))));
}
// function 91515
Value w12961(const Call& c) { (void)c;   const Value d_79119 = c.fn->held_()[0]; const Value w_79118 = c.fn->held_()[1];   

return made(SHAPE(1912), {d_79119, add(TX(5810), get(d_79119, NM(131), SITE(117452))), get(d_79119, NM(131), SITE(117453)), TX(1464), Value(function(w12963, "a", 1, {d_79119}, 2)), Value(function(w12964, "b", 1, {d_79119}, 2)), Value(function(w12965, "ground", 1, {w_79118, d_79119}, 2)), Value(function(w12966, "may", 2, {d_79119}, 2))});
}
// PLAY 91941
Value w12979(const Call& c) { (void)c;     Value B13_79164 = c[0]; 
(void)({ const Value t177076 = B13_79164; ({ const Value t177077[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t177076, NM(48), SITE(117514), t177077, uint32_t(3)); }); });
(void)({ const Value t177078 = B13_79164; ({ const Value t177079[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t177078, NM(48), SITE(117515), t177079, uint32_t(4)); }); });
(void)({ const Value t177080 = B13_79164; ({ const Value t177081[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t177080, NM(48), SITE(117516), t177081, uint32_t(4)); }); });
(void)({ const Value t177082 = B13_79164; ({ const Value t177083[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t177082, NM(107), SITE(117517), t177083, uint32_t(5)); }); });
(void)({ const Value t177084 = B13_79164; ({ const Value t177085[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t177084, NM(48), SITE(117518), t177085, uint32_t(3)); }); });
return undefined;
}
// hazard 93656
Value w13036(const Call& c) { (void)c;     Value B13_79308 = c[0]; Value x_79309 = c[1]; Value y_79310 = c[2]; Value w_79311 = c[3]; Value h4_79312 = c[4]; 
const Value t177315 = B13_79308; needObject(t177315); Value c2_79313 = get(t177315, NM(154), SITE(117697));
(void)({ const Value t177316 = c2_79313; invoke(t177316, NM(31), SITE(117698), nullptr, uint32_t(0)); });
(void)({ const Value t177317 = c2_79313; invoke(t177317, NM(174), SITE(117699), nullptr, uint32_t(0)); });
(void)({ const Value t177318 = c2_79313; ({ const Value t177319[] = {x_79309, y_79310, w_79311, h4_79312}; invoke(t177318, NM(229), SITE(117700), t177319, uint32_t(4)); }); });
(void)({ const Value t177320 = c2_79313; invoke(t177320, NM(305), SITE(117701), nullptr, uint32_t(0)); });
(void)({ const Value t177321 = B13_79308; ({ const Value t177322[] = {x_79309, y_79310, w_79311, h4_79312, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t177321, NM(107), SITE(117702), t177322, uint32_t(6)); }); });
{ double e_79314 = (num(x_79309) - num(h4_79312));
for (; ({ double t177325 = e_79314; less(Value(t177325), add(x_79309, w_79311), 0); }); (void)(e_79314 = ({ double t177323 = e_79314; (t177323 + (num(h4_79312) * 1.4)); }))) {
(void)({ const Value t177326 = B13_79308; ({ const Value t177327[] = {listed({listed({Value(e_79314), y_79310}), listed({Value(({ double t177328 = e_79314; (t177328 + (num(h4_79312) * 0.7)); })), y_79310}), listed({Value(({ double t177329 = e_79314; (t177329 + (num(h4_79312) * 1.7)); })), add(y_79310, h4_79312)}), listed({add(Value(e_79314), h4_79312), add(y_79310, h4_79312)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t177326, NM(260), SITE(117703), t177327, uint32_t(3)); }); });
} }
(void)({ const Value t177330 = c2_79313; invoke(t177330, NM(38), SITE(117704), nullptr, uint32_t(0)); });
return undefined;
}
// x 94498
double f13090(double q2_79604, double d_79595) { 
return (q2_79604 * d_79595);
}
// begin2 95288
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value K_79928 = c[0]; Value i_79929 = c[1]; Value T5_79930 = c[2]; 
(void)({ const double t179118 = 0.9; set(get(K_79928, NM(154), SITE(118692)), NM(177), Value(t179118), SITE(118693)); t179118; });
return ({ const Value t179119[] = {K_79928, get(T5_79930, NM(108), SITE(118694)), add(get(T5_79930, NM(8), SITE(118695)), Value(1.0)), get(T5_79930, NM(250), SITE(118696)), get(T5_79930, NM(48), SITE(118697))}; call(G.pen5_2427, undefined, t179119, uint32_t(5)); });
}
// crop2 96573
Value w13250(const Call& c) { (void)c;     Value d_80446 = c[0]; 
(void)(d_80446 = Value(Jmod((Jmod(num(d_80446), 365.0) + 365.0), 365.0)));
for (Walk t180318(listed({listed({Value(108.0), Value(128.0), TX(61)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(2032)})})); t180318.next();) { const Value t180319 = listOf(t180318.now()); Value a2_80447 = element(t180319, 0.0); Value b_80448 = element(t180319, 1.0); Value k_80449 = element(t180319, 2.0);
if ((less(d_80446, a2_80447, 3) && less(d_80446, b_80448, 0))) {
return listed({k_80449, Value(({ double t180320 = (num(d_80446) - num(a2_80447)); (t180320 / (num(b_80448) - num(a2_80447))); }))});
}
}
return listed({TX(2033), Value((less(d_80446, Value(268.0), 1) ? ((num(d_80446) - 268.0) / 205.0) : (num(add(d_80446, Value(97.0))) / 205.0)))});
}
// at7 98933
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K_81185 = c[0]; Value T5_81186 = c[1]; 
(void)({ const double t181550 = 0.9; set(get(K_81185, NM(154), SITE(119972)), NM(177), Value(t181550), SITE(119973)); t181550; });
return ({ const Value t181551[] = {K_81185, get(T5_81186, NM(108), SITE(119974)), add(get(T5_81186, NM(8), SITE(119975)), Value(1.0)), get(T5_81186, NM(250), SITE(119976)), get(T5_81186, NM(48), SITE(119977))}; call(G.pen6_3148, undefined, t181551, uint32_t(5)); });
}
// lot2 98937
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K_81187 = c[0]; Value i_81188 = c[1]; Value x02_81189 = c[2]; Value x12_81190 = c[3]; Value z0_81191 = c[4]; Value z1_81192 = c[5]; Value q2_81193 = c[6]; 
const Value t181552 = K_81187; needObject(t181552); Value c2_81194 = get(t181552, NM(154), SITE(119978)); double n3_81195 = 10.0;
(void)({ const Value t181553 = c2_81194; invoke(t181553, NM(174), SITE(119979), nullptr, uint32_t(0)); });
{ double e_81200 = 0.0;
for (; (e_81200 <= n3_81195); (e_81200 = (e_81200 + 1.0))) {
(void)({ const Value t181555 = c2_81194; const Value t181556 = element(t181555, (truthy(e_81200) ? TX(106) : TX(107))); ({ Arr* t181557 = array(1); spread(t181557, f13384(e_81200, z0_81191, i_81188, x02_81189, x12_81190, n3_81195, K_81187)); const Value t181557r = call(t181556, t181555, t181557->a, uint32_t(t181557->n)); keep(t181557); t181557r; }); });
} }
{ double e_81201 = n3_81195;
for (; (e_81201 >= 0.0); (e_81201 = (e_81201 - 1.0))) {
(void)({ const Value t181559 = c2_81194; ({ Arr* t181560 = array(1); spread(t181560, f13384(e_81201, z1_81192, i_81188, x02_81189, x12_81190, n3_81195, K_81187)); const Value t181560r = invoke(t181559, NM(180), SITE(119980), t181560->a, uint32_t(t181560->n)); keep(t181560); t181560r; }); });
} }
(void)({ const Value t181561 = c2_81194; invoke(t181561, NM(179), SITE(119981), nullptr, uint32_t(0)); });
(void)({ const Value t181565 = ({ const Value t181563 = ({ const Value t181562[] = {K_81187}; call(G.near6_2424, undefined, t181562, uint32_t(1)); }); ({ const Value t181564[] = {q2_81193}; call(t181563, undefined, t181564, uint32_t(1)); }); }); set(c2_81194, NM(25), t181565, SITE(119982)); t181565; });
(void)({ const Value t181566 = c2_81194; invoke(t181566, NM(176), SITE(119983), nullptr, uint32_t(0)); });
return undefined;
}
// footbath 100370
Value w13465(const Call& c) { Globals& G = *now_; (void)c;     Value K_81830 = c[0]; Value i_81831 = c[1]; Value T5_81832 = c[2]; 
Value P15_81833 = ({ const Value t183424[] = {K_81830, T5_81832}; call(G.at7_3264, undefined, t183424, uint32_t(2)); }); Value f3_81834 = ({ const Value t183425[] = {K_81830}; call(G.near6_2424, undefined, t183425, uint32_t(1)); }); Value s2_81835 = get(i_81831, NM(131), SITE(120953));
(void)({ const Value t183426 = P15_81833; ({ const Value t183427[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t183428[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81834, undefined, t183428, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_81833, NM(250), SITE(120954))))))}; invoke(t183426, NM(261), SITE(120955), t183427, uint32_t(3)); }); });
(void)({ const Value t183429 = P15_81833; ({ const Value t183430[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t183431[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_81834, undefined, t183431, uint32_t(1)); })}; invoke(t183429, NM(107), SITE(120956), t183430, uint32_t(5)); }); });
(void)({ const Value t183432 = P15_81833; ({ const Value t183433[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t183434 = K_81830; ({ const Value t183435[] = {({ const Value t183436 = K_81830; ({ const Value t183437[] = {get(get(K_81830, NM(186), SITE(120957)), NM(289), SITE(120958)), ({ const Value t183438 = get(K_81830, NM(186), SITE(120959)); ({ const Value t183439[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t183438, NM(282), SITE(120960), t183439, uint32_t(1)); }); }), Value(0.5)}; invoke(t183436, NM(249), SITE(120961), t183437, uint32_t(3)); }); })}; invoke(t183434, NM(248), SITE(120962), t183435, uint32_t(1)); }); }), Value(false)}; invoke(t183432, NM(107), SITE(120963), t183433, uint32_t(6)); }); });
(void)({ const Value t183440[] = {K_81830, P15_81833, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t183441[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_81834, undefined, t183441, uint32_t(1)); }), made(SHAPE(564), {Value(0.8)})}; call(G.roof2_3166, undefined, t183440, uint32_t(8)); });
(void)({ const Value t183442[] = {K_81830, P15_81833, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8724), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(556), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3163, undefined, t183442, uint32_t(9)); });
Value t_81836 = ({ const Value t183443[] = {K_81830}; call(G.hourOf_3146, undefined, t183443, uint32_t(1)); });
if ((less(t_81836, Value(7.0), 1) && less(t_81836, Value(22.0), 0))) {
{
{ double e_81837 = 0.0;
for (; (e_81837 < 4.0); (e_81837 = (e_81837 + 1.0))) {
if (less(({ const Value t183445 = T5_81832; ({ const Value t183446[] = {Value(e_81837)}; invoke(t183445, NM(152), SITE(120964), t183446, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t183447 = K_81830; ({ const Value t183448[] = {Value(({ double t183449 = (num(get(i_81831, NM(77), SITE(120965))) - 2.8); (t183449 + (e_81837 * 1.8)); })), Value((num(get(i_81831, NM(133), SITE(120966))) - 0.2)), ({ Obj* t183450 = object(4); copyInto(t183450, ({ const Value t183451 = K_81830; ({ const Value t183452[] = {add(s2_81835, Value(e_81837))}; invoke(t183451, NM(368), SITE(120967), t183452, uint32_t(1)); }); })); t183450->put(NM(138), TX(921)); t183450->put(NM(139), Value((truthy(double(i32(e_81837) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t183450, (truthy(double(i32(e_81837) & i32(1.0))) ? made(SHAPE(185), {TX(8725), TX(8725)}) : Value(object()))); Value{t183450}; })}; invoke(t183447, NM(151), SITE(120968), t183448, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t183453[] = {K_81830, P15_81833, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_81835}; call(G.steam_3206, undefined, t183453, uint32_t(8)); });
(void)({ const Value t183454[] = {K_81830, P15_81833, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2325), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3170, undefined, t183454, uint32_t(9)); });
return undefined;
}
// rim 100529
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value K_81938 = c[0]; Value P15_81939 = c[1]; Value a2_81940 = c[2]; Value b_81941 = c[3]; Value y_81942 = c[4]; Value seed2_81943 = c[5]; Value n3_81944 = c[6]; 
Value f3_81945 = ({ const Value t183735[] = {K_81938}; call(G.near6_2424, undefined, t183735, uint32_t(1)); });
{ Box* e_81946 = box(Value(0.0));
for (bool t183736 = false;; t183736 = true) { if (t183736) { e_81946 = box(e_81946->v); (e_81946->v = Value((num(e_81946->v) + 1.0)));
 } if (!less(e_81946->v, n3_81944, 0)) break;
{
double w_81947 = ({ double t183738 = ((num(b_81941) - num(a2_81940)) / num(n3_81944)); (t183738 * (0.42 + (0.22 * num(({ const Value t183737[] = {seed2_81943, e_81946->v, Value(11.0)}; call(G.hash_228, undefined, t183737, uint32_t(3)); }))))); });
Value x_81948 = add(a2_81940, Value((({ double t183739 = (num(b_81941) - num(a2_81940)); (t183739 * num(add(e_81946->v, Value(0.5)))); }) / num(n3_81944)))); double h4_81949 = (0.34 + (0.2 * num(({ const Value t183740[] = {seed2_81943, e_81946->v, Value(12.0)}; call(G.hash_228, undefined, t183740, uint32_t(3)); }))));
(void)({ const Value t183741 = P15_81939; ({ const Value t183742[] = {({ const Value t183743 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t183744[] = {Value(function(w13478, "", 2, {x_81948, Value(w_81947), seed2_81943, Value(reinterpret_cast<uint64_t>(e_81946), 0), y_81942, Value(h4_81949)}, 2))}; invoke(t183743, NM(16), SITE(121106), t183744, uint32_t(1)); }); }), ({ const Value t183745[] = {(truthy(({ const bool t183747 = less(get(K_81938, NM(347), SITE(121107)), Value(0.4), 1); !t183747 ? Value(t183747) : Value(double(i32(num(e_81946->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t183746 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t183746, Jmod(num(e_81946->v), 3.0)); }))}; call(f3_81945, undefined, t183745, uint32_t(1)); })}; invoke(t183741, NM(260), SITE(121108), t183742, uint32_t(2)); }); });
}
} }
return undefined;
}
// limitOf 100814
Value w13506(const Call& c) { (void)c;     Value K_82096 = c[0]; Value X_82097 = c[1]; 
Value w_82098 = get(K_82096, NM(144), SITE(121256)); Value t_82099 = ({ const Value t184020 = w_82098; ({ const Value t184021[] = {X_82097}; invoke(t184020, NM(112), SITE(121257), t184021, uint32_t(1)); }); }); Value R4_82100 = get(t_82099, NM(115), SITE(121258));
return ({ const Value t184025 = get(R4_82100, NM(486), SITE(121259)); truthy(t184025) ? t184025 : (truthy(get(R4_82100, NM(124), SITE(121270))) ? get(get(get(w_82098, NM(78), SITE(121260)), NM(486), SITE(121261)), NM(124), SITE(121262)) : (equal(({ Value t184023; t184023 = ({ const Value t184024 = get(R4_82100, NM(428), SITE(121269)); if (t184024.none()) goto L184022; element(t184024, 0.0); }); L184022: t184023; }), TX(196)) ? get(get(get(w_82098, NM(78), SITE(121263)), NM(486), SITE(121264)), NM(487), SITE(121265)) : get(get(get(w_82098, NM(78), SITE(121266)), NM(486), SITE(121267)), NM(489), SITE(121268)))); });
}
// kiosk 101258
Value w13553(const Call& c) { Globals& G = *now_; (void)c;     Value K_82411 = c[0]; Value q2_82412 = c[1]; Value T5_82413 = c[2]; 
(void)({ const Value t184985[] = {K_82411, ({ const Value t184986[] = {K_82411, T5_82413}; call(G.at8_3303, undefined, t184986, uint32_t(2)); }), Value(3.0), TX(8768), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_82412, NM(135), SITE(121819))}; call(G.stand4_3310, undefined, t184985, uint32_t(7)); });
return undefined;
}
// tsunamisign 101583
Value w13590(const Call& c) { Globals& G = *now_; (void)c;     Value K_82651 = c[0]; Value q2_82652 = c[1]; Value T5_82653 = c[2]; 
Value P15_82654 = ({ const Value t185728[] = {K_82651, T5_82653}; call(G.at8_3303, undefined, t185728, uint32_t(2)); }); Value f3_82655 = ({ const Value t185729[] = {K_82651}; call(G.near6_2424, undefined, t185729, uint32_t(1)); });
(void)({ const Value t185730[] = {K_82651, P15_82654, Value(0.0), Value(2.6)}; call(G.mast3_3312, undefined, t185730, uint32_t(4)); });
(void)({ const Value t185731 = P15_82654; ({ const Value t185732[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t185733[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_82655, undefined, t185733, uint32_t(1)); })}; invoke(t185731, NM(107), SITE(122273), t185732, uint32_t(5)); }); });
(void)({ const Value t185734 = P15_82654; ({ const Value t185735[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t185736[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82655, undefined, t185736, uint32_t(1)); }), Value(false)}; invoke(t185734, NM(260), SITE(122274), t185735, uint32_t(3)); }); });
(void)({ const Value t185737 = P15_82654; ({ const Value t185738[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t185739[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82655, undefined, t185739, uint32_t(1)); }), null}; invoke(t185737, NM(501), SITE(122275), t185738, uint32_t(3)); }); });
(void)({ const Value t185740 = P15_82654; ({ const Value t185741[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t185742[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82655, undefined, t185742, uint32_t(1)); }), Value(false)}; invoke(t185740, NM(246), SITE(122276), t185741, uint32_t(5)); }); });
(void)({ const Value t185743 = P15_82654; ({ const Value t185744[] = {TX(8796), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t185743, NM(37), SITE(122277), t185744, uint32_t(5)); }); });
(void)({ const Value t185745 = P15_82654; ({ const Value t185746[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t185747[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82655, undefined, t185747, uint32_t(1)); })}; invoke(t185745, NM(107), SITE(122278), t185746, uint32_t(5)); }); });
(void)({ const Value t185748 = P15_82654; ({ const Value t185749[] = {TX(8796), Value(0.0), Value(1.32), Value(0.22), ({ const Value t185750[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_82655, undefined, t185750, uint32_t(1)); })}; invoke(t185748, NM(37), SITE(122279), t185749, uint32_t(5)); }); });
return undefined;
}
// sheet 103125
Value w13710(const Call& c) { (void)c;     Value w_83170 = c[0]; Value h4_83171 = c[1]; 
Value k_83172 = ({ const Value t186816 = global(NM(5), SITE(122848)); ({ const Value t186817[] = {TX(18)}; invoke(t186816, NM(39), SITE(122849), t186817, uint32_t(1)); }); });
(void)({ const Value t186818 = w_83170; set(k_83172, NM(27), t186818, SITE(122850)); t186818; });
(void)({ const Value t186819 = h4_83171; set(k_83172, NM(40), t186819, SITE(122851)); t186819; });
return ({ const Value t186820 = k_83172; ({ const Value t186821[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t186820, NM(41), SITE(122852), t186821, uint32_t(2)); }); });
}
// function 104853
Value w13828(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83766 = c.fn->held_()[0]; const double u_83767 = num(c.fn->held_()[1]);  Value v_83768 = c[0]; Value n3_83769 = c[1]; 
return ({ const Value t187785[] = {v_83768, element(q2_83766, n3_83769), Value(u_83767)}; call(G.mix3_225, undefined, t187785, uint32_t(3)); });
}
// function 105412
Value w13866(const Call& c) { (void)c;   const double a2_83985 = num(c.fn->held_()[0]);  Value t_83989 = c[0]; 
return Value(less(get(t_83989, NM(75), SITE(123686)), Value(a2_83985), 1));
}
// box10 105579
Value f13901(double u0_84215, double u1_84216, double y02_84217, double y12_84218, double w2_84219, Value c3_84220, Value roof5_84221, double back5_84183, Value L3_84174, double near13_84182, Value m3_84179, Value U2_84177, Value V4_84178) { if (missing(roof5_84221)) roof5_84221 = f13898(c3_84220, 1.12); 
(void)f13900(Value(u0_84215), Value(u1_84216), y02_84217, y12_84218, w2_84219, c3_84220, MISSING, MISSING, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
double u_84222 = ((back5_84183 > 0.0) ? u1_84216 : u0_84215);
(void)({ const Value t188464 = L3_84174; ({ const Value t188465[] = {f13897(Value(u_84222), Value(y02_84217), Value((-w2_84219)), m3_84179, U2_84177, V4_84178), f13897(Value(u_84222), Value(y02_84217), Value(w2_84219), m3_84179, U2_84177, V4_84178), f13897(Value(u_84222), Value(y12_84218), Value(w2_84219), m3_84179, U2_84177, V4_84178), f13897(Value(u_84222), Value(y12_84218), Value((-w2_84219)), m3_84179, U2_84177, V4_84178), f13898(c3_84220, 0.8), Value(3.0)}; invoke(t188464, NM(1650), SITE(123913), t188465, uint32_t(6)); }); });
(void)({ const Value t188466 = L3_84174; ({ const Value t188467[] = {f13897(Value(u0_84215), Value(y12_84218), Value((-w2_84219)), m3_84179, U2_84177, V4_84178), f13897(Value(u1_84216), Value(y12_84218), Value((-w2_84219)), m3_84179, U2_84177, V4_84178), f13897(Value(u1_84216), Value(y12_84218), Value(w2_84219), m3_84179, U2_84177, V4_84178), f13897(Value(u0_84215), Value(y12_84218), Value(w2_84219), m3_84179, U2_84177, V4_84178), roof5_84221, Value(3.0)}; invoke(t188466, NM(1650), SITE(123914), t188467, uint32_t(6)); }); });
return undefined;
}
// q2 107234
Value f13996(double t_84877, Value X_84867, double lean5_84870, Value h4_84869) { 
return add(X_84867, Value(((((lean5_84870 * num(h4_84869)) * 0.3) * t_84877) * t_84877)));
}
// blocks 107295
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value K_84921 = c[0]; Value a2_84922 = c[1]; Value b_84923 = c[2]; 
{ double X_84924 = (std::ceil((num(a2_84922) / 4.0)) * 4.0);
for (; less(Value(X_84924), b_84923, 0); (void)(X_84924 = (X_84924 + 4.0))) {
{
Value c2_84925 = ({ const Value t189690[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t189691[] = {Value(78.0), Value(X_84924), add(get(K_84921, NM(77), SITE(124514)), Value(2.0))}; call(G.hash_228, undefined, t189691, uint32_t(3)); })))))}; call(G.dim8_3568, undefined, t189690, uint32_t(2)); });
(void)({ const Value t189692 = K_84921; ({ const Value t189693[] = {listed({listed({Value((X_84924 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_84924 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_84924 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_84924 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t189694[] = {c2_84925, Value(0.74)}; call(G.dim8_3568, undefined, t189694, uint32_t(2)); })}; invoke(t189692, NM(674), SITE(124515), t189693, uint32_t(2)); }); });
(void)({ const Value t189695 = K_84921; ({ const Value t189696[] = {listed({listed({Value((X_84924 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_84924 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_84924 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_84924 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t189697[] = {c2_84925, Value(0.92)}; call(G.dim8_3568, undefined, t189697, uint32_t(2)); })}; invoke(t189695, NM(674), SITE(124516), t189696, uint32_t(2)); }); });
(void)({ const Value t189698 = K_84921; ({ const Value t189699[] = {Value((X_84924 + 0.04)), Value((X_84924 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t189700[] = {c2_84925, Value(1.1)}; call(G.dim8_3568, undefined, t189700, uint32_t(2)); })}; invoke(t189698, NM(434), SITE(124517), t189699, uint32_t(7)); }); });
(void)({ const Value t189701 = K_84921; ({ const Value t189702[] = {Value((X_84924 + 0.04)), Value((X_84924 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t189703[] = {c2_84925, Value(0.6)}; call(G.dim8_3568, undefined, t189703, uint32_t(2)); })}; invoke(t189701, NM(356), SITE(124518), t189702, uint32_t(6)); }); });
if (truthy(({ const Value t189704 = get(get(K_84921, NM(1789), SITE(124519)), NM(1186), SITE(124520)); !truthy(t189704) ? t189704 : Value((Jmod(X_84924, 16.0) == 0.0)); }))) {
{ double i_84926 = 0.0;
for (; (i_84926 < 5.0); (i_84926 = (i_84926 + 1.0))) {
(void)({ const Value t189706 = K_84921; ({ const Value t189707[] = {listed({listed({Value(({ double t189708 = (X_84924 + 0.3); (t189708 + (i_84926 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t189709 = (X_84924 + 0.66); (t189709 + (i_84926 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t189710 = (X_84924 + 0.96); (t189710 + (i_84926 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t189711 = (X_84924 + 0.6); (t189711 + (i_84926 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_84926) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t189706, NM(674), SITE(124521), t189707, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// zone 108167
Value f14078(Value q2_85352, Value ZONES_85348) { 
return element(ZONES_85348, std::floor(Jmod((Jmod((num(q2_85352) / 64.0), 4.0) + 4.0), 4.0)));
}
// box 109022
Value w14109(const Call& c) { (void)c;   const Value L3_85478 = c.fn->held_()[0]; const Value a2_85481 = c.fn->held_()[1]; const Value sc_85477 = c.fn->held_()[2]; const Value out10_85480 = c.fn->held_()[3]; const Value at15_85479 = c.fn->held_()[4];  Value s0_85503 = c[0]; Value s1_85504 = c[1]; Value o0_85505 = c[2]; Value o1_85506 = c[3]; Value y02_85507 = c[4]; Value y12_85508 = c[5]; Value c2_85509 = c[6]; Value t191408 = c[7]; if (t191408.undef()) t191408 = Value(3.0); Value k_85510 = t191408; 
(void)({ const Value t191409 = L3_85478; ({ const Value t191410[] = {f14105(s0_85503, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 0.86, k_85510), k_85510}; invoke(t191409, NM(1650), SITE(125408), t191410, uint32_t(6)); }); });
(void)({ const Value t191411 = L3_85478; ({ const Value t191412[] = {f14105(s1_85504, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 0.7, k_85510), k_85510}; invoke(t191411, NM(1650), SITE(125409), t191412, uint32_t(6)); }); });
(void)({ const Value t191413 = L3_85478; ({ const Value t191414[] = {f14105(s1_85504, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 0.76, k_85510), k_85510}; invoke(t191413, NM(1650), SITE(125410), t191414, uint32_t(6)); }); });
if (less(y12_85508, Value(0.5), 1)) {
(void)({ const Value t191415 = L3_85478; ({ const Value t191416[] = {f14105(s0_85503, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 0.92, k_85510), k_85510}; invoke(t191415, NM(1650), SITE(125411), t191416, uint32_t(6)); }); });
}
(void)({ const Value t191417 = L3_85478; ({ const Value t191418[] = {f14105(s0_85503, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o1_85506, y12_85508, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o0_85505, y12_85508, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 1.05, k_85510), k_85510}; invoke(t191417, NM(1650), SITE(125412), t191418, uint32_t(6)); }); });
if (less(y02_85507, Value(1.0), 1)) {
(void)({ const Value t191419 = L3_85478; ({ const Value t191420[] = {f14105(s1_85504, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s1_85504, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o1_85506, y02_85507, sc_85477, out10_85480, at15_85479), f14105(s0_85503, o0_85505, y02_85507, sc_85477, out10_85480, at15_85479), f14107(c2_85509, 0.55, k_85510), k_85510}; invoke(t191419, NM(1650), SITE(125413), t191420, uint32_t(6)); }); });
}
return undefined;
}
// shade 109373
Value w14126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85542 = c[0]; Value t191493 = c[1]; if (t191493.undef()) t191493 = Value(1.0); Value h4_85543 = t191493; 
Value g_85544 = ({ const Value t191494 = c2_85542; ({ const Value t191495[] = {Value(0.0), Value(0.0), Value(0.0), h4_85543}; invoke(t191494, NM(280), SITE(125476), t191495, uint32_t(4)); }); });
(void)({ const Value t191496 = g_85544; ({ const Value t191497[] = {Value(0.0), TX(8871)}; invoke(t191496, NM(43), SITE(125477), t191497, uint32_t(2)); }); });
(void)({ const Value t191498 = g_85544; ({ const Value t191499[] = {Value(0.45), TX(8872)}; invoke(t191498, NM(43), SITE(125478), t191499, uint32_t(2)); }); });
(void)({ const Value t191500 = g_85544; ({ const Value t191501[] = {Value(1.0), TX(1411)}; invoke(t191500, NM(43), SITE(125479), t191501, uint32_t(2)); }); });
return g_85544;
}
// hill 109691
Value w14173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_85777 = c[0]; Value p_85778 = c[1]; Value z_85779 = c[2]; Value d_85780 = c[3]; Value h4_85781 = c[4]; 
Value t_85782 = get(M7_85777, NM(147), SITE(125837)); Value s2_85783 = get(p_85778, NM(77), SITE(125838));
if (!truthy(t_85782)) {
return Value(Jmax(num(h4_85781), num(add(get(p_85778, NM(215), SITE(125839)), Value(10.3)))));
}
double q2_85784 = Jmax(0.0, (({ double t191950 = (num(s2_85783) - num(get(t_85782, NM(77), SITE(125840)))); Jmin(t191950, (num(get(t_85782, NM(75), SITE(125841))) - num(s2_85783))); }) - 10.0)); Value n3_85785 = ({ const Value t191951[] = {get(get(self, NM(4), SITE(125842)), NM(131), SITE(125843)), Value(70.0), Value(({ double t191952 = (num(s2_85783) / 47.0); (t191952 + (num(d_85780) / 90.0)); }))}; call(G.noise_229, undefined, t191951, uint32_t(3)); }); double top3_85786 = Jmin(1.0, (({ Value t191953 = get(t_85782, NM(75), SITE(125844)); (num(t191953) - num(get(t_85782, NM(77), SITE(125845)))); }) / 900.0));
double up6_85787 = ({ double t191958 = ({ double t191956 = (10.3 + (((24.0 + (62.0 * top3_85786)) + (14.0 * num(n3_85785))) * (1.0 - std::exp(((-q2_85784) / 95.0))))); (t191956 + ({ double t191955 = Jmin(30.0, (num(d_85780) * 0.3)); (t191955 * num(({ const Value t191954[] = {Value(q2_85784), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t191954, uint32_t(3)); }))); })); }); (t191958 * (1.0 - num(({ const Value t191957[] = {d_85780, Value(40.0), Value(460.0)}; call(G.ease_227, undefined, t191957, uint32_t(3)); })))); });
if (less(d_85780, Value(14.0), 0)) {
(void)(up6_85787 = Jmax(up6_85787, 10.3));
}
for (Walk t191959(({ const Value t191961 = M7_85777; Value t191960 = get(t191961, NM(3187), SITE(125846)); if (!truthy(t191960)) { t191960 = get(t_85782, NM(76), SITE(125848)); set(t191961, NM(3187), t191960, SITE(125847)); } t191960; })); t191959.next();) { Value H6_85788 = t191959.now();
{
double k_85789 = ({ Value t191964 = ({ const Value t191962[] = {Value((num(s2_85783) - num(get(H6_85788, NM(120), SITE(125849))))), Value((-330.0)), Value((-20.0))}; call(G.ease_227, undefined, t191962, uint32_t(3)); }); (num(t191964) * num(({ const Value t191963[] = {Value((num(get(H6_85788, NM(121), SITE(125850))) - num(s2_85783))), Value((-330.0)), Value((-20.0))}; call(G.ease_227, undefined, t191963, uint32_t(3)); }))); });
if ((k_85789 > 0.0)) {
(void)(up6_85787 = ({ double t191974 = up6_85787; Jmax(t191974, ({ double t191973 = ({ double t191971 = (k_85789 * ({ double t191965 = ((num(get(H6_85788, NM(444), SITE(125851))) * 1.17) + 22.0); (t191965 + (16.0 * num(n3_85785))); })); (t191971 * ({ double t191970 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t191966[] = {get(get(self, NM(4), SITE(125852)), NM(131), SITE(125853)), Value(77.0), Value(({ double t191967 = (num(d_85780) / 210.0); (t191967 + (num(s2_85783) / 330.0)); }))}; call(G.noise_229, undefined, t191966, uint32_t(3)); }))))); (t191970 + (0.1 * num(add(Value(1.0), ({ const Value t191968[] = {get(get(self, NM(4), SITE(125854)), NM(131), SITE(125855)), Value(78.0), Value(({ double t191969 = (num(d_85780) / 74.0); (t191969 - (num(s2_85783) / 90.0)); }))}; call(G.noise_229, undefined, t191968, uint32_t(3)); }))))); })); }); (t191973 * (1.0 - num(({ const Value t191972[] = {z_85779, add(get(H6_85788, NM(153), SITE(125856)), Value(60.0)), add(get(H6_85788, NM(153), SITE(125857)), Value(1200.0))}; call(G.ease_227, undefined, t191972, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t191979 = ({ Value t191975 = get(p_85778, NM(215), SITE(125858)); add(t191975, Value(up6_85787)); }); Jmax(Jmax(num(h4_85781), num(t191979)), num(({ Value t191978 = get(p_85778, NM(215), SITE(125859)); add(t191978, ({ const Value t191976 = self; ({ const Value t191977[] = {M7_85777, s2_85783, z_85779}; invoke(t191976, NM(499), SITE(125860), t191977, uint32_t(3)); }); })); }))); }));
}
// build 109742
Value w14181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_85821 = c[0]; Value L3_85822 = c[1]; Value out10_85823 = c[2]; Value M7_85824 = c[3]; Value len2_85825 = c[4]; Value step4_85826 = c[5]; Value fine_85827 = c[6]; 
Box* kit5_85839 = box();
Value S03_85828 = get(out10_85823, NM(77), SITE(125897)); Value S110_85829 = add(S03_85828, len2_85825); Value cache2_85830 = construct(global(NM(412), SITE(125898)), nullptr, uint32_t(0)); Value F6_85831 = Value(function(w14182, "F6", 1, {cache2_85830, sc_85821, out10_85823}, 2)); Value sheets2_85832 = construct(global(NM(472), SITE(125899)), nullptr, uint32_t(0));
(void)({ const Value t192025 = out10_85823; set(self, NM(951), t192025, SITE(125900)); t192025; });
Value pt_85833 = Value(function(w14183, "pt", 3, {out10_85823}, 2)); Value W9_85834 = Value(function(w14184, "W9", 2, {S03_85828}, 2));
Value band6_85835 = Value(function(w14185, "band6", 7, {F6_85831, L3_85822, pt_85833, W9_85834, cache2_85830, sc_85821, out10_85823, S03_85828}, 2));
Value across3_85836 = Value(function(w14187, "across3", 7, {F6_85831, L3_85822, pt_85833, cache2_85830, sc_85821, out10_85823}, 2));
Value line8_85837 = Value(function(w14188, "line8", 3, {}, 2));
Value bore2_85838 = Value(function(w14191, "bore2", 2, {M7_85824, Value(reinterpret_cast<uint64_t>(kit5_85839), 0), self}, 2)); kit5_85839->v = made(SHAPE(2017), {sc_85821, L3_85822, out10_85823, M7_85824, F6_85831, pt_85833, band6_85835, across3_85836, line8_85837, fine_85827, step4_85826, S03_85828, S110_85829, W9_85834});
(void)({ const Value t192026 = Value(array()); set(self, NM(882), t192026, SITE(125901)); t192026; });
if (truthy(get(M7_85824, NM(147), SITE(125902)))) {
{
Value t_85893 = get(M7_85824, NM(147), SITE(125903));
double x_85894 = Jmax(num(get(t_85893, NM(77), SITE(125904))), num(S03_85828));
for (Walk t192027(({ const Value t192029 = ({ Arr* t192028 = array(1); spread(t192028, get(M7_85824, NM(76), SITE(125905))); Value{t192028}; }); ({ const Value t192030[] = {Value(function(w14193, "", 2, {}, 2))}; invoke(t192029, NM(67), SITE(125906), t192030, uint32_t(1)); }); })); t192027.next();) { Value h4_85897 = t192027.now();
{
double a2_85898 = Jmax(num(get(h4_85897, NM(120), SITE(125907))), num(S03_85828)); double b_85899 = Jmin(num(get(h4_85897, NM(121), SITE(125908))), num(S110_85829));
if (({ Value t192031 = get(h4_85897, NM(120), SITE(125909)); less(t192031, Value(x_85894), 1); })) {
(void)({ const Value t192032[] = {Value(x_85894), Value(Jmin(num(get(h4_85897, NM(120), SITE(125910))), num(S110_85829)))}; call(bore2_85838, undefined, t192032, uint32_t(2)); });
}
if ((b_85899 > a2_85898)) {
(void)({ const Value t192033 = self; ({ const Value t192034[] = {kit5_85839->v, t_85893, h4_85897, Value(a2_85898), Value(b_85899)}; invoke(t192033, NM(1608), SITE(125911), t192034, uint32_t(5)); }); });
}
(void)(x_85894 = ({ double t192035 = x_85894; Jmax(t192035, num(get(h4_85897, NM(121), SITE(125912)))); }));
}
}
if (({ double t192036 = x_85894; (t192036 < Jmin(num(get(t_85893, NM(75), SITE(125913))), num(S110_85829))); })) {
(void)({ const Value t192037[] = {Value(x_85894), Value(Jmin(num(get(t_85893, NM(75), SITE(125914))), num(S110_85829)))}; call(bore2_85838, undefined, t192037, uint32_t(2)); });
}
}
}
for (Walk t192038(get(M7_85824, NM(3094), SITE(125915))); t192038.next();) { Value q2_85900 = t192038.now();
if ((less(get(q2_85900, NM(121), SITE(125916)), S03_85828, 1) && less(get(q2_85900, NM(120), SITE(125917)), S110_85829, 0))) {
(void)({ const Value t192039 = self; ({ const Value t192040[] = {kit5_85839->v, q2_85900}; invoke(t192039, NM(1005), SITE(125918), t192040, uint32_t(2)); }); });
}
}
for (Walk t192041(get(M7_85824, NM(3185), SITE(125919))); t192041.next();) { Value d_85901 = t192041.now();
(void)({ const Value t192042 = self; ({ const Value t192043[] = {kit5_85839->v, d_85901}; invoke(t192042, NM(870), SITE(125920), t192043, uint32_t(2)); }); });
}
Value add10_85840 = Value(function(w14194, "add10", 3, {sheets2_85832, S03_85828, S110_85829, out10_85823, self}, 2));
for (Walk t192044(get(M7_85824, NM(76), SITE(125921))); t192044.next();) { Value h4_85908 = t192044.now();
if ((less(get(h4_85908, NM(121), SITE(125922)), S03_85828, 1) && less(get(h4_85908, NM(120), SITE(125923)), S110_85829, 0))) {
(void)({ const Value t192045[] = {h4_85908, get(h4_85908, NM(120), SITE(125924)), get(h4_85908, NM(121), SITE(125925))}; call(add10_85840, undefined, t192045, uint32_t(3)); });
}
}
for (Walk t192046(get(M7_85824, NM(3185), SITE(125926))); t192046.next();) { Value d_85909 = t192046.now();
if ((less(({ Value t192047 = get(d_85909, NM(1088), SITE(125927)); add(t192047, get(d_85909, NM(115), SITE(125928))); }), S03_85828, 1) && less(Value(({ Value t192048 = get(d_85909, NM(1088), SITE(125929)); (num(t192048) - num(get(d_85909, NM(115), SITE(125930)))); })), S110_85829, 0))) {
(void)({ const Value t192049[] = {d_85909, Value(({ Value t192050 = get(d_85909, NM(1088), SITE(125931)); (num(t192050) - num(get(d_85909, NM(115), SITE(125932)))); })), ({ Value t192051 = get(d_85909, NM(1088), SITE(125933)); add(t192051, get(d_85909, NM(115), SITE(125934))); })}; call(add10_85840, undefined, t192049, uint32_t(3)); });
}
}
for (Walk t192052(get(M7_85824, NM(3094), SITE(125935))); t192052.next();) { Value q2_85910 = t192052.now();
if ((less(get(q2_85910, NM(121), SITE(125936)), S03_85828, 1) && less(get(q2_85910, NM(120), SITE(125937)), S110_85829, 0))) {
(void)({ const Value t192053[] = {q2_85910, get(q2_85910, NM(120), SITE(125938)), get(q2_85910, NM(121), SITE(125939))}; call(add10_85840, undefined, t192053, uint32_t(3)); });
}
}
(void)({ const Value t192055 = ({ Arr* t192054 = array(1); spread(t192054, sheets2_85832); Value{t192054}; }); set(out10_85823, NM(2623), t192055, SITE(125940)); t192055; });
if (truthy(lengthOf(get(self, NM(882), SITE(125941)), SITE(125942)))) {
(void)({ const Value t192056 = get(out10_85823, NM(456), SITE(125943)); ({ const Value t192057[] = {made(SHAPE(2018), {TX(8885), Value(true), Value(true), add(S03_85828, Value((num(len2_85825) / 2.0))), ({ const Value t192058 = get(self, NM(327), SITE(125944)); ({ const Value t192059[] = {TX(2423), ({ const Value t192060[] = {get(self, NM(882), SITE(125945))}; construct(global(NM(528), SITE(125946)), t192060, uint32_t(1)); })}; invoke(t192058, NM(1776), SITE(125947), t192059, uint32_t(2)); }); })})}; invoke(t192056, NM(2), SITE(125948), t192057, uint32_t(1)); }); });
}
(void)({ const Value t192061 = null; set(self, NM(882), t192061, SITE(125949)); t192061; });
return undefined;
}
// function 110289
Value w14317(const Call& c) { (void)c;   const Value h4_86565 = c.fn->held_()[0];  Value s2_86586 = c[0]; 
return Value((less(s2_86586, add(get(h4_86565, NM(120), SITE(126492)), Value(24.0)), 1) && less(s2_86586, Value((num(get(h4_86565, NM(121), SITE(126493))) - 24.0)), 0)));
}
// o 110306
Value w14325(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86601 = c.fn->held_()[0]; const Value z_86603 = c.fn->held_()[1];  Value f3_86614 = c[0]; 
return ({ const Value t193155 = self; ({ const Value t193156[] = {get(Q4_86601, NM(109), SITE(126511)), f3_86614, z_86603}; invoke(t193155, NM(410), SITE(126512), t193156, uint32_t(3)); }); });
}
// function 110354
Value w14356(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0]; const Value x_86694 = c.fn->held_()[1];  Value f3_86696 = c[0]; 
return add(add(({ const Value t193227[] = {f3_86696}; call(o_86688, undefined, t193227, uint32_t(1)); }), x_86694), Value(0.06));
}
// span22 110860
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value p_87154 = c[0]; Value x_87155 = c[1]; 
return ({ const Value t193882[] = {({ const Value t193883 = p_87154; ({ const Value t193884[] = {Value(function(w14436, "", 1, {}, 2))}; invoke(t193883, NM(16), SITE(127191), t193884, uint32_t(1)); }); }), x_87155}; call(G.span5_3672, undefined, t193882, uint32_t(2)); });
}
// ccw 111265
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value p_87199 = c[0]; 
return (less(({ const Value t193974[] = {p_87199}; call(G.area4_3671, undefined, t193974, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t193973 = ({ const Value t193972 = p_87199; invoke(t193972, NM(226), SITE(127266), nullptr, uint32_t(0)); }); invoke(t193973, NM(216), SITE(127267), nullptr, uint32_t(0)); }) : p_87199);
}
// LANE 112204
Value w14480(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3774;
}
// open11 115049
Value f14714(Value p_88265, Value off3_88047) { 
return ({ const Value t196285 = off3_88047; ({ const Value t196286[] = {Value(function(w14715, "", 1, {p_88265}, 2))}; invoke(t196285, NM(55), SITE(129156), t196286, uint32_t(1)); }); });
}
// function 115286
Value w14757(const Call& c) { (void)c;   const Value X_88477 = c.fn->held_()[0];  Value q2_88482 = c[0]; 
return Value((less(X_88477, get(q2_88482, NM(77), SITE(129508)), 1) && less(X_88477, get(q2_88482, NM(75), SITE(129509)), 0)));
}
// u 116039
double f14872(Value m3_89227, Value c2_89207) { 
return ({ double t198244 = (num(m3_89227) - num(get(c2_89207, NM(237), SITE(131199)))); (t198244 / ({ Value t198243 = get(c2_89207, NM(238), SITE(131200)); (num(t198243) - num(get(c2_89207, NM(237), SITE(131201)))); })); });
}
Value w14872(const Call& c) { (void)c; const Value c2_89207 = c.fn->held_()[0]; return Value(f14872(c[0], c2_89207)); }
// ring7 116172
Value w14892(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_89409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most_89407 = c.fn->held_()[1];  Value map_89415 = c[0]; Value a3_89416 = c[1]; Value b_89417 = c[2]; Value make6_89418 = c[3]; Value first3_89419 = c[4]; 
if (!truthy(first3_89419)) {
{
for (Walk t198497(map_89415); t198497.next();) { const Value t198498 = listOf(t198497.now()); Value k_89420 = element(t198498, 0.0); Value q2_89421 = element(t198498, 1.0);
if ((less(k_89420, Value((num(a3_89416) - 1.0)), 0) || less(k_89420, add(b_89417, Value(1.0)), 1))) {
{
(void)({ const Value t198499 = self; ({ const Value t198500[] = {q2_89421}; invoke(t198499, NM(488), SITE(131436), t198500, uint32_t(1)); }); });
(void)({ const Value t198501 = map_89415; ({ const Value t198502[] = {k_89420}; invoke(t198501, NM(516), SITE(131437), t198502, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_89422 = a3_89416;
for (; (less(k_89422, b_89417, 2) && less(n3_89409->v, most_89407, 0)); (k_89422 = Value((num(k_89422) + 1.0)))) {
{
Value q2_89423 = ({ const Value t198504 = map_89415; ({ const Value t198505[] = {k_89422}; invoke(t198504, NM(191), SITE(131438), t198505, uint32_t(1)); }); });
if ((!truthy(q2_89423) || ((std::fabs(({ Value t198506 = get(q2_89423, NM(347), SITE(131439)); (num(t198506) - num(get(self, NM(347), SITE(131440)))); })) > 0.2) && less(n3_89409->v, Value(1.0), 0)))) {
{
Value e2_89424 = ({ const Value t198507[] = {k_89422}; call(make6_89418, undefined, t198507, uint32_t(1)); });
if (!truthy(e2_89424)) {
{
(n3_89409->v = Value((num(n3_89409->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t198508 = get(self, NM(347), SITE(131441)); set(e2_89424, NM(347), t198508, SITE(131442)); t198508; });
(void)({ const Value t198509 = k_89422; set(e2_89424, NM(158), t198509, SITE(131443)); t198509; });
if (truthy(q2_89423)) {
(void)({ const Value t198510 = self; ({ const Value t198511[] = {q2_89423}; invoke(t198510, NM(488), SITE(131444), t198511, uint32_t(1)); }); });
}
(void)({ const Value t198512 = map_89415; ({ const Value t198513[] = {k_89422, e2_89424}; invoke(t198512, NM(194), SITE(131445), t198513, uint32_t(2)); }); });
(n3_89409->v = Value((num(n3_89409->v) + 1.0)));
}
}
}
} }
return undefined;
}
// constructor 116418
Value w14910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_89504 = c[0]; 
(void)({ const Value t198832 = ask2_89504; set(self, NM(535), t198832, SITE(131830)); t198832; });
(void)({ const Value t198833 = listed({null, null}); set(self, NM(158), t198833, SITE(131831)); t198833; });
(void)({ const double t198834 = 1.0; set(self, NM(147), Value(t198834), SITE(131832)); t198834; });
(void)({ const double t198835 = 0.0; set(self, NM(1164), Value(t198835), SITE(131833)); t198835; });
(void)({ const double t198836 = 0.0; set(self, NM(140), Value(t198836), SITE(131834)); t198836; });
(void)({ const double t198837 = 14.0; set(self, NM(499), Value(t198837), SITE(131835)); t198837; });
(void)({ const bool t198838 = true; set(self, NM(1299), Value(t198838), SITE(131836)); t198838; });
return self;
}
// dim12 118090
Value w14999(const Call& c) { (void)c;     Value P15_89882 = c[0]; 
return Value(!truthy(get(get(P15_89882, NM(137), SITE(132494)), NM(219), SITE(132495))));
}
// spare 118885
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90031 = c[0]; Value x_90032 = c[1]; Value y_90033 = c[2]; Value r_90034 = c[3]; Value t200271 = c[4]; if (t200271.undef()) t200271 = TX(2594); Value hub2_90035 = t200271; 
(void)({ const Value t200272 = P15_90031; ({ const Value t200273[] = {({ const Value t200274[] = {x_90032, y_90033, r_90034}; call(G.ov_3901, undefined, t200274, uint32_t(3)); }), TX(2596)}; invoke(t200272, NM(196), SITE(132677), t200273, uint32_t(2)); }); });
(void)({ const Value t200275 = P15_90031; ({ const Value t200276[] = {({ const Value t200277[] = {x_90032, y_90033, Value((num(r_90034) * 0.97))}; call(G.ov_3901, undefined, t200277, uint32_t(3)); }), Value(0.8), TX(1477), Value(0.8)}; invoke(t200275, NM(198), SITE(132678), t200276, uint32_t(4)); }); });
(void)({ const Value t200278 = P15_90031; ({ const Value t200279[] = {({ const Value t200280[] = {x_90032, y_90033, Value((num(r_90034) * 0.8))}; call(G.ov_3901, undefined, t200280, uint32_t(3)); }), Value(0.7), TX(1477), Value(0.7)}; invoke(t200278, NM(198), SITE(132679), t200279, uint32_t(4)); }); });
(void)({ const Value t200281 = P15_90031; ({ const Value t200282[] = {({ const Value t200283[] = {x_90032, y_90033, Value((num(r_90034) * 0.6))}; call(G.ov_3901, undefined, t200283, uint32_t(3)); }), hub2_90035}; invoke(t200281, NM(196), SITE(132680), t200282, uint32_t(2)); }); });
(void)({ const Value t200284 = P15_90031; ({ const Value t200285[] = {({ const Value t200286[] = {x_90032, y_90033, Value((num(r_90034) * 0.6))}; call(G.ov_3901, undefined, t200286, uint32_t(3)); }), Value((num(y_90033) - (num(r_90034) * 0.6))), add(y_90033, Value((num(r_90034) * 0.6))), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t200284, NM(251), SITE(132681), t200285, uint32_t(4)); }); });
(void)({ const Value t200287 = P15_90031; ({ const Value t200288[] = {({ const Value t200289[] = {x_90032, y_90033, Value((num(r_90034) * 0.2))}; call(G.ov_3901, undefined, t200289, uint32_t(3)); }), TX(2555)}; invoke(t200287, NM(196), SITE(132682), t200288, uint32_t(2)); }); });
{ double i_90036 = 0.0;
for (; (i_90036 < 5.0); (i_90036 = (i_90036 + 1.0))) {
{
double a2_90037 = ((i_90036 * 1.2566) + 0.3);
(void)({ const Value t200291 = P15_90031; ({ const Value t200292[] = {({ const Value t200293[] = {add(x_90032, Value(((std::cos(a2_90037) * num(r_90034)) * 0.34))), add(y_90033, Value(((std::sin(a2_90037) * num(r_90034)) * 0.34))), Value((num(r_90034) * 0.055))}; call(G.ov_3901, undefined, t200293, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t200291, NM(196), SITE(132683), t200292, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 118928
Value w15058(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90040 = c.fn->held_()[0];   
return ({ const Value t200306 = P15_90040; ({ const Value t200307[] = {({ const Value t200308[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3900, undefined, t200308, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t200306, NM(196), SITE(132686), t200307, uint32_t(3)); }); });
}
// LOG 120308
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90264 = c[0]; Value x_90265 = c[1]; Value y_90266 = c[2]; Value r_90267 = c[3]; Value i_90268 = c[4]; 
Value c2_90269 = ({ Value t201901 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t201901, Jmod(num(i_90268), 3.0)); });
(void)({ const Value t201902 = P15_90264; ({ const Value t201903[] = {({ const Value t201904[] = {x_90265, y_90266, r_90267}; call(G.ov_3901, undefined, t201904, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t201902, NM(196), SITE(133116), t201903, uint32_t(2)); }); });
(void)({ const Value t201905 = P15_90264; ({ const Value t201906[] = {({ const Value t201907[] = {x_90265, y_90266, Value((num(r_90267) * 0.86))}; call(G.ov_3901, undefined, t201907, uint32_t(3)); }), c2_90269}; invoke(t201905, NM(196), SITE(133117), t201906, uint32_t(2)); }); });
for (Walk t201908(listed({Value(0.64), Value(0.42), Value(0.22)})); t201908.next();) { Value q2_90270 = t201908.now();
(void)({ const Value t201909 = P15_90264; ({ const Value t201910[] = {({ const Value t201911[] = {add(x_90265, Value((num(r_90267) * 0.06))), Value((num(y_90266) - (num(r_90267) * 0.05))), Value((num(r_90267) * num(q2_90270)))}; call(G.ov_3901, undefined, t201911, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t201909, NM(198), SITE(133118), t201910, uint32_t(4)); }); });
}
(void)({ const Value t201912 = P15_90264; ({ const Value t201913[] = {glue({TX(1694), ({ const Value t201914[] = {x_90265}; call(G.N4_3897, undefined, t201914, uint32_t(1)); }), TX(1), ({ const Value t201915[] = {y_90266}; call(G.N4_3897, undefined, t201915, uint32_t(1)); }), TX(2547), ({ const Value t201916[] = {add(x_90265, Value(({ double t201917 = (num(r_90267) * 0.7); (t201917 * std::cos((num(i_90268) * 2.1))); })))}; call(G.N4_3897, undefined, t201916, uint32_t(1)); }), TX(1), ({ const Value t201918[] = {add(y_90266, Value(({ double t201919 = (num(r_90267) * 0.7); (t201919 * std::sin((num(i_90268) * 2.1))); })))}; call(G.N4_3897, undefined, t201918, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t201912, NM(198), SITE(133119), t201913, uint32_t(4)); }); });
(void)({ const Value t201920 = P15_90264; ({ const Value t201921[] = {({ const Value t201922[] = {x_90265, y_90266, r_90267}; call(G.ov_3901, undefined, t201922, uint32_t(3)); }), Value((num(y_90266) - num(r_90267))), add(y_90266, r_90267), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)})})}; invoke(t201920, NM(251), SITE(133120), t201921, uint32_t(4)); }); });
return undefined;
}
// back 120344
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90278 = c[0]; 
(void)({ const Value t201936 = P15_90278; ({ const Value t201937[] = {({ const Value t201938[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3900, undefined, t201938, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.12), TX(1628), Value(0.1)}), listed({Value(0.3), TX(1477), Value(0.04)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.7), TX(1628), Value(0.08)}), listed({Value(0.9), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t201936, NM(1846), SITE(133124), t201937, uint32_t(4)); }); });
(void)f4858(P15_90278, 121.0, 122.0, 390.0, made(SHAPE(2105), {listed({Value(30.0), Value(74.0)})}));
{ double y_90279 = 140.0;
for (; (y_90279 < 380.0); (void)(y_90279 = (y_90279 + 22.0))) {
(void)({ const Value t201940 = P15_90278; ({ const Value t201941[] = {glue({TX(9078), Value(y_90279), TX(9079), Value((y_90279 - 3.0))}), Value(1.6), TX(2555), Value(0.8)}; invoke(t201940, NM(1847), SITE(133125), t201941, uint32_t(4)); }); });
} }
(void)f4859(P15_90278, 118.0, undefined);
(void)({ const Value t201942[] = {P15_90278, Value(128.0)}; call(G.sheets_3977, undefined, t201942, uint32_t(2)); });
(void)({ const Value t201943[] = {P15_90278, Value(118.0), Value(393.4)}; call(G.tops_3979, undefined, t201943, uint32_t(3)); });
(void)({ const Value t201944[] = {P15_90278, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3978, undefined, t201944, uint32_t(4)); });
return undefined;
}
// front 121987
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90595 = c[0]; 
Value sk_90596 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t203775[] = {P15_90595, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_90596, Value(7.4), sk_90596}; call(G.arm_4005, undefined, t203775, uint32_t(7)); });
(void)({ const Value t203776[] = {P15_90595, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2607)}; call(G.trunk2_4006, undefined, t203776, uint32_t(6)); });
(void)({ const Value t203777 = P15_90595; ({ const Value t203778[] = {TX(9202), Value(10.4), TX(2607), Value(1.0)}; invoke(t203777, NM(1847), SITE(133727), t203778, uint32_t(4)); }); });
(void)({ const Value t203779 = P15_90595; ({ const Value t203780[] = {TX(9203), Value(0.7), TX(1477), Value(0.5)}; invoke(t203779, NM(198), SITE(133728), t203780, uint32_t(4)); }); });
(void)({ const Value t203781[] = {P15_90595, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_4003, Value(13.0)}; call(G.leg_4004, undefined, t203781, uint32_t(6)); });
(void)({ const Value t203782[] = {P15_90595, Value(22.0), Value(11.0)}; call(G.tyre_4001, undefined, t203782, uint32_t(3)); });
Value s2_90597 = ({ const Value t203783[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3899, undefined, t203783, uint32_t(8)); });
(void)({ const Value t203784 = P15_90595; ({ const Value t203785[] = {s2_90597, TX(1499)}; invoke(t203784, NM(196), SITE(133729), t203785, uint32_t(2)); }); });
(void)({ const Value t203786 = P15_90595; ({ const Value t203787[] = {s2_90597, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3908, Value(0.4)}), listed({Value(0.5), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t203786, NM(251), SITE(133730), t203787, uint32_t(4)); }); });
(void)({ const Value t203788 = P15_90595; ({ const Value t203789[] = {s2_90597, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3908, Value(0.34)}), listed({Value(0.3), G.SH_3908, Value(0.0)}), listed({Value(0.7), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.34)})})}; invoke(t203788, NM(1846), SITE(133731), t203789, uint32_t(4)); }); });
(void)({ const Value t203790 = P15_90595; ({ const Value t203791[] = {s2_90597, Value(0.6), TX(2550), Value(0.7)}; invoke(t203790, NM(198), SITE(133732), t203791, uint32_t(4)); }); });
(void)({ const Value t203792 = P15_90595; ({ const Value t203793[] = {({ const Value t203794[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3900, undefined, t203794, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t203792, NM(196), SITE(133733), t203793, uint32_t(3)); }); });
(void)({ const Value t203795 = P15_90595; ({ const Value t203796[] = {({ const Value t203797[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3900, undefined, t203797, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t203795, NM(121), SITE(133734), t203796, uint32_t(3)); }); });
Value f3_90598 = TX(9204);
(void)({ const Value t203798 = P15_90595; ({ const Value t203799[] = {f3_90598, TX(1499)}; invoke(t203798, NM(196), SITE(133735), t203799, uint32_t(2)); }); });
(void)({ const Value t203800 = P15_90595; ({ const Value t203801[] = {f3_90598, Value(0.5), TX(2550), Value(0.7)}; invoke(t203800, NM(198), SITE(133736), t203801, uint32_t(4)); }); });
(void)({ const Value t203802 = P15_90595; ({ const Value t203803[] = {TX(9205), Value(2.6), TX(2576), Value(1.0)}; invoke(t203802, NM(1847), SITE(133737), t203803, uint32_t(4)); }); });
(void)({ const Value t203804[] = {P15_90595, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_4010, undefined, t203804, uint32_t(4)); });
Value h4_90599 = ({ const Value t203805[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3899, undefined, t203805, uint32_t(4)); });
(void)({ const Value t203806 = P15_90595; ({ const Value t203807[] = {h4_90599, TX(1499)}; invoke(t203806, NM(196), SITE(133738), t203807, uint32_t(2)); }); });
(void)({ const Value t203808 = P15_90595; ({ const Value t203809[] = {h4_90599, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3908, Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t203808, NM(251), SITE(133739), t203809, uint32_t(4)); }); });
(void)({ const Value t203810 = P15_90595; ({ const Value t203811[] = {h4_90599, Value(0.5), TX(2550), Value(0.7)}; invoke(t203810, NM(198), SITE(133740), t203811, uint32_t(4)); }); });
(void)({ const Value t203812 = P15_90595; ({ const Value t203813[] = {({ const Value t203814[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3901, undefined, t203814, uint32_t(3)); }), TX(1476)}; invoke(t203812, NM(196), SITE(133741), t203813, uint32_t(2)); }); });
(void)({ const Value t203815 = P15_90595; ({ const Value t203816[] = {({ const Value t203817[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3901, undefined, t203817, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t203815, NM(198), SITE(133742), t203816, uint32_t(4)); }); });
(void)({ const Value t203818 = P15_90595; ({ const Value t203819[] = {TX(202), glue({TX(9206)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t203818, NM(272), SITE(133743), t203819, uint32_t(3)); }); });
(void)({ const Value t203820 = P15_90595; ({ const Value t203821[] = {TX(1905), ({ const Value t203822[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3901, undefined, t203822, uint32_t(4)); })}; invoke(t203820, NM(272), SITE(133744), t203821, uint32_t(2)); }); });
(void)({ const Value t203823[] = {P15_90595, Value(145.0), Value(1.0), sk_90596, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_4008, undefined, t203823, uint32_t(5)); });
return undefined;
}
// lid 122374
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90663 = c[0]; 
(void)({ const Value t204260 = P15_90663; ({ const Value t204261[] = {({ const Value t204262[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3900, undefined, t204262, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204260, NM(196), SITE(133894), t204261, uint32_t(3)); }); });
return undefined;
}
// lid 122400
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90667 = c[0]; 
(void)({ const Value t204277 = P15_90667; ({ const Value t204278[] = {({ const Value t204279[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3900, undefined, t204279, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204277, NM(196), SITE(133897), t204278, uint32_t(3)); }); });
return undefined;
}
// nose 122754
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90739 = c[0]; 
(void)({ Value t204646 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4855(P15_90739, t204646, TX(12), made(SHAPE(697), {Value(152.0), Value(30.0), Value(1.05), Value(1.0), Value(2.8)})); });
Value d_90740 = ({ const Value t204647[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan2_3902, undefined, t204647, uint32_t(5)); });
(void)({ const Value t204648 = P15_90739; ({ const Value t204649[] = {d_90740, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t204648, NM(196), SITE(134001), t204649, uint32_t(2)); }); });
(void)({ const Value t204650[] = {P15_90739, TX(202), ({ const Value t204651[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx_3900, undefined, t204651, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204650, uint32_t(3)); });
(void)({ const Value t204652[] = {P15_90739, TX(1905), ({ const Value t204653[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx_3900, undefined, t204653, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204652, uint32_t(3)); });
(void)({ const Value t204654[] = {P15_90739, ({ const Value t204655[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx_3900, undefined, t204655, uint32_t(4)); }), Value(function(w15344, "", 0, {P15_90739}, 2))}; call(G.inside10_3907, undefined, t204654, uint32_t(3)); });
(void)({ const Value t204656 = P15_90739; ({ const Value t204657[] = {({ const Value t204658[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx_3900, undefined, t204658, uint32_t(5)); }), TX(2607)}; invoke(t204656, NM(196), SITE(134002), t204657, uint32_t(2)); }); });
for (Walk t204659(listed({Value(58.0)})); t204659.next();) { Value x_90741 = t204659.now();
(void)({ const Value t204660 = P15_90739; ({ const Value t204661[] = {glue({TX(1694), x_90741, TX(9148), add(x_90741, Value(18.0)), TX(9253)}), Value(5.0), TX(2577), Value(1.0)}; invoke(t204660, NM(1847), SITE(134003), t204661, uint32_t(4)); }); });
}
(void)f4889(P15_90739);
return undefined;
}
// D10 125255
double f15456(Value p_91363, Value q2_91364) { 
return ({ const double t209447 = ({ double t209446 = ({ Value t209444 = element(p_91363, 0.0); (num(t209444) - num(element(q2_91364, 0.0))); }); Jhypot(t209446, ({ Value t209445 = element(p_91363, 1.0); (num(t209445) - num(element(q2_91364, 1.0))); })); }); truthy(t209447) ? t209447 : 0.000001; });
}
// draw 125893
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91629 = c[0]; 
Value c2_91630 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t210723[] = {P15_91629, Value(6.0), Value(23.0)}; call(G.stalks_4068, undefined, t210723, uint32_t(3)); });
for (Walk t210724(listed({Value((-1.0)), Value(1.0)})); t210724.next();) { Value k_91631 = t210724.now();
(void)({ const Value t210725[] = {P15_91629, listed({listed({Value((num(k_91631) * 5.0)), Value(0.6)}), listed({Value((num(k_91631) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_91630}; call(G.spoke2_4066, undefined, t210725, uint32_t(5)); });
}
(void)({ const Value t210726[] = {P15_91629, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_91630}; call(G.spoke2_4066, undefined, t210726, uint32_t(5)); });
(void)({ const Value t210727[] = {P15_91629, Value(18.2), Value(3.5), c2_91630}; call(G.rim2_4065, undefined, t210727, uint32_t(4)); });
(void)({ const Value t210728 = P15_91629; ({ const Value t210729[] = {({ const Value t210730[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_4058, undefined, t210730, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t210728, NM(198), SITE(136078), t210729, uint32_t(4)); }); });
(void)({ const Value t210731 = P15_91629; ({ const Value t210732[] = {({ const Value t210733[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_4058, undefined, t210733, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t210731, NM(196), SITE(136079), t210732, uint32_t(2)); }); });
(void)({ const Value t210734 = P15_91629; ({ const Value t210735[] = {({ const Value t210736[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_4058, undefined, t210736, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t210734, NM(198), SITE(136080), t210735, uint32_t(4)); }); });
(void)({ const Value t210737 = P15_91629; ({ const Value t210738[] = {({ const Value t210739[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_4058, undefined, t210739, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t210737, NM(251), SITE(136081), t210738, uint32_t(4)); }); });
(void)({ const Value t210740 = P15_91629; ({ const Value t210741[] = {({ const Value t210742[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4058, undefined, t210742, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t210740, NM(196), SITE(136082), t210741, uint32_t(2)); }); });
(void)({ const Value t210743 = P15_91629; ({ const Value t210744[] = {({ const Value t210745[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_4058, undefined, t210745, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t210743, NM(198), SITE(136083), t210744, uint32_t(4)); }); });
{ double i_91632 = 0.0;
for (; (i_91632 < 6.0); (i_91632 = (i_91632 + 1.0))) {
{
double a2_91633 = (((i_91632 * M_PI) / 3.0) + 0.5);
(void)({ const Value t210747 = P15_91629; ({ const Value t210748[] = {({ const Value t210749[] = {({ const Value t210750[] = {Value((std::cos(a2_91633) * 7.3))}; call(G.R_4050, undefined, t210750, uint32_t(1)); }), ({ const Value t210751[] = {Value((0.4 + (std::sin(a2_91633) * 5.4)))}; call(G.R_4050, undefined, t210751, uint32_t(1)); }), Value(0.45)}; call(G.ov2_4058, undefined, t210749, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t210747, NM(196), SITE(136084), t210748, uint32_t(2)); }); });
}
} }
return undefined;
}
// rear 126798
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91751 = c[0]; 
Value st4_91752 = ({ const Value t212660[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_4059, undefined, t212660, uint32_t(4)); });
(void)({ const Value t212661 = P15_91751; ({ const Value t212662[] = {st4_91752, TX(1476)}; invoke(t212661, NM(121), SITE(136710), t212662, uint32_t(2)); }); });
(void)({ const Value t212663 = P15_91751; ({ const Value t212664[] = {({ const Value t212665[] = {TX(10787)}; call(G.shut_4056, undefined, t212665, uint32_t(1)); }), TX(1476)}; invoke(t212663, NM(121), SITE(136711), t212664, uint32_t(2)); }); });
(void)({ const Value t212666[] = {P15_91751, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_4078, undefined, t212666, uint32_t(5)); });
(void)({ const Value t212667 = P15_91751; ({ const Value t212668[] = {({ const Value t212669[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_4058, undefined, t212669, uint32_t(4)); }), TX(1477)}; invoke(t212667, NM(121), SITE(136712), t212668, uint32_t(2)); }); });
(void)({ const Value t212670 = P15_91751; ({ const Value t212671[] = {({ const Value t212672[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_4058, undefined, t212672, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.9)}; invoke(t212670, NM(1847), SITE(136713), t212671, uint32_t(4)); }); });
(void)({ const Value t212673 = P15_91751; ({ const Value t212674[] = {TX(10788), Value(1.8), TX(1476), Value(1.0)}; invoke(t212673, NM(1847), SITE(136714), t212674, uint32_t(4)); }); });
(void)({ const Value t212675 = P15_91751; ({ const Value t212676[] = {TX(10789), Value(1.8), TX(1476), Value(1.0)}; invoke(t212675, NM(1847), SITE(136715), t212676, uint32_t(4)); }); });
(void)({ const Value t212677 = P15_91751; ({ const Value t212678[] = {({ const Value t212679[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4059, undefined, t212679, uint32_t(5)); }), TX(1476)}; invoke(t212677, NM(121), SITE(136716), t212678, uint32_t(2)); }); });
(void)({ const Value t212680 = P15_91751; ({ const Value t212681[] = {({ const Value t212682[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_4059, undefined, t212682, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t212680, NM(1848), SITE(136717), t212681, uint32_t(4)); }); });
(void)({ const Value t212683 = P15_91751; ({ const Value t212684[] = {({ const Value t212685[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_4059, undefined, t212685, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.6)}; invoke(t212683, NM(1847), SITE(136718), t212684, uint32_t(4)); }); });
(void)({ const Value t212686 = P15_91751; ({ const Value t212687[] = {({ const Value t212688[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_4059, undefined, t212688, uint32_t(4)); }), TX(1477)}; invoke(t212686, NM(196), SITE(136719), t212687, uint32_t(2)); }); });
(void)({ const Value t212689 = P15_91751; ({ const Value t212690[] = {({ const Value t212691[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_4059, undefined, t212691, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212689, NM(196), SITE(136720), t212690, uint32_t(2)); }); });
(void)({ const Value t212692 = P15_91751; ({ const Value t212693[] = {({ const Value t212694[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_4058, undefined, t212694, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t212692, NM(251), SITE(136721), t212693, uint32_t(4)); }); });
(void)({ const Value t212695 = P15_91751; ({ const Value t212696[] = {({ const Value t212697[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_4058, undefined, t212697, uint32_t(3)); }), Value(0.6), TX(1477), Value(0.8)}; invoke(t212695, NM(198), SITE(136722), t212696, uint32_t(4)); }); });
(void)({ const Value t212698 = P15_91751; ({ const Value t212699[] = {({ const Value t212700[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_4058, undefined, t212700, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t212698, NM(198), SITE(136723), t212699, uint32_t(4)); }); });
(void)({ const Value t212701 = P15_91751; ({ const Value t212702[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t212701, NM(568), SITE(136724), t212702, uint32_t(3)); }); });
(void)({ const Value t212703 = P15_91751; ({ const Value t212704[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t212703, NM(568), SITE(136725), t212704, uint32_t(3)); }); });
Value b_91753 = ({ const Value t212705[] = {G.E15_4101}; call(G.half2_4054, undefined, t212705, uint32_t(1)); });
(void)({ const Value t212706 = P15_91751; ({ const Value t212707[] = {b_91753}; invoke(t212706, NM(196), SITE(136726), t212707, uint32_t(1)); }); });
(void)({ const Value t212708 = P15_91751; ({ const Value t212709[] = {b_91753, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.12), TX(1816), Value(0.2)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t212708, NM(251), SITE(136727), t212709, uint32_t(4)); }); });
(void)({ const Value t212710 = P15_91751; ({ const Value t212711[] = {b_91753, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.72)}), listed({Value(0.05), TX(1816), Value(0.3)}), listed({Value(0.11), TX(1816), Value(0.0)}), listed({Value(0.89), TX(1816), Value(0.0)}), listed({Value(0.95), TX(1816), Value(0.3)}), listed({Value(1.0), TX(1816), Value(0.72)})})}; invoke(t212710, NM(1846), SITE(136728), t212711, uint32_t(4)); }); });
(void)({ const Value t212712 = P15_91751; ({ const Value t212713[] = {b_91753, Value(0.9), TX(2550), Value(0.75)}; invoke(t212712, NM(198), SITE(136729), t212713, uint32_t(4)); }); });
(void)({ const Value t212714 = P15_91751; ({ const Value t212715[] = {({ const Value t212716[] = {TX(10790)}; call(G.arch2_4055, undefined, t212716, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t212714, NM(198), SITE(136730), t212715, uint32_t(4)); }); });
(void)({ const Value t212717 = P15_91751; ({ const Value t212718[] = {({ const Value t212719[] = {TX(10791)}; call(G.run4_4057, undefined, t212719, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.45)}; invoke(t212717, NM(1847), SITE(136731), t212718, uint32_t(4)); }); });
{ double x_91756 = 6.0;
for (; (x_91756 < 102.0); (void)(x_91756 = (x_91756 + 9.6))) {
(void)({ const Value t212721 = P15_91751; ({ const Value t212722[] = {glue({TX(1694), ({ const Value t212723[] = {Value(x_91756)}; call(G.R_4050, undefined, t212723, uint32_t(1)); }), TX(10792)}), Value(1.0), TX(2550), Value(0.4)}; invoke(t212721, NM(1847), SITE(136732), t212722, uint32_t(4)); }); });
} }
Value d_91754 = ({ const Value t212724[] = {TX(10793)}; call(G.half2_4054, undefined, t212724, uint32_t(1)); });
(void)({ const Value t212725 = P15_91751; ({ const Value t212726[] = {d_91754, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t212725, NM(196), SITE(136733), t212726, uint32_t(2)); }); });
(void)({ const Value t212727 = P15_91751; ({ const Value t212728[] = {d_91754, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212727, NM(251), SITE(136734), t212728, uint32_t(4)); }); });
(void)({ const Value t212729 = P15_91751; ({ const Value t212730[] = {({ const Value t212731[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4059, undefined, t212731, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t212729, NM(196), SITE(136735), t212730, uint32_t(2)); }); });
(void)({ const Value t212732 = P15_91751; ({ const Value t212733[] = {({ const Value t212734[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4059, undefined, t212734, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212732, NM(251), SITE(136736), t212733, uint32_t(4)); }); });
(void)({ const Value t212735 = P15_91751; ({ const Value t212736[] = {({ const Value t212737[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_4059, undefined, t212737, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.7)}; invoke(t212735, NM(198), SITE(136737), t212736, uint32_t(4)); }); });
(void)({ const Value t212738 = P15_91751; ({ const Value t212739[] = {TX(10794), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t212738, NM(1847), SITE(136738), t212739, uint32_t(4)); }); });
Value f3_91755 = ({ const Value t212740[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_4059, undefined, t212740, uint32_t(5)); });
(void)({ const Value t212741 = P15_91751; ({ const Value t212742[] = {f3_91755, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212741, NM(121), SITE(136739), t212742, uint32_t(2)); }); });
(void)({ const Value t212743 = P15_91751; ({ const Value t212744[] = {f3_91755, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t212743, NM(1848), SITE(136740), t212744, uint32_t(4)); }); });
(void)({ const Value t212745 = P15_91751; ({ const Value t212746[] = {f3_91755, Value(0.6), TX(1477), Value(0.8)}; invoke(t212745, NM(1847), SITE(136741), t212746, uint32_t(4)); }); });
(void)({ const Value t212747 = P15_91751; ({ const Value t212748[] = {({ const Value t212749[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4059, undefined, t212749, uint32_t(5)); }), TX(2576)}; invoke(t212747, NM(121), SITE(136742), t212748, uint32_t(2)); }); });
(void)({ const Value t212750 = P15_91751; ({ const Value t212751[] = {({ const Value t212752[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_4059, undefined, t212752, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t212750, NM(1848), SITE(136743), t212751, uint32_t(4)); }); });
(void)({ const Value t212753 = P15_91751; ({ const Value t212754[] = {({ const Value t212755[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_4059, undefined, t212755, uint32_t(5)); }), TX(1477)}; invoke(t212753, NM(121), SITE(136744), t212754, uint32_t(2)); }); });
(void)({ const Value t212756 = P15_91751; ({ const Value t212757[] = {TX(2569), ({ const Value t212758[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_4058, undefined, t212758, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t212756, NM(272), SITE(136745), t212757, uint32_t(3)); }); });
(void)({ const Value t212759 = P15_91751; ({ const Value t212760[] = {TX(1905), ({ const Value t212761[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_4058, undefined, t212761, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t212759, NM(272), SITE(136746), t212760, uint32_t(3)); }); });
(void)({ const Value t212762[] = {P15_91751, ({ const Value t212763[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_4058, undefined, t212763, uint32_t(3)); })}; call(G.redTurn_4076, undefined, t212762, uint32_t(2)); });
(void)({ const Value t212764 = P15_91751; ({ const Value t212765[] = {TX(46), ({ const Value t212766[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_4058, undefined, t212766, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t212764, NM(272), SITE(136747), t212765, uint32_t(3)); }); });
(void)({ const Value t212767 = P15_91751; ({ const Value t212768[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t212767, NM(600), SITE(136748), t212768, uint32_t(4)); }); });
return undefined;
}
// dash 127148
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91818 = c[0]; 
(void)({ const Value t213365 = P15_91818; ({ const Value t213366[] = {({ const Value t213367[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4059, undefined, t213367, uint32_t(5)); }), TX(1476)}; invoke(t213365, NM(121), SITE(136946), t213366, uint32_t(2)); }); });
(void)({ const Value t213368 = P15_91818; ({ const Value t213369[] = {({ const Value t213370[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_4059, undefined, t213370, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t213368, NM(1848), SITE(136947), t213369, uint32_t(4)); }); });
Value t_91819 = ({ const Value t213371[] = {TX(10893)}; call(G.half2_4054, undefined, t213371, uint32_t(1)); });
(void)({ const Value t213372 = P15_91818; ({ const Value t213373[] = {t_91819}; invoke(t213372, NM(196), SITE(136948), t213373, uint32_t(1)); }); });
(void)({ const Value t213374 = P15_91818; ({ const Value t213375[] = {t_91819, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(0.85), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213374, NM(251), SITE(136949), t213375, uint32_t(4)); }); });
(void)({ const Value t213376 = P15_91818; ({ const Value t213377[] = {t_91819, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1816), Value(0.9)}), listed({Value(0.24), TX(1816), Value(0.0)}), listed({Value(0.33), TX(1409), Value(0.35)}), listed({Value(0.42), TX(1816), Value(0.0)}), listed({Value(0.58), TX(1816), Value(0.0)}), listed({Value(0.67), TX(1409), Value(0.35)}), listed({Value(0.76), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t213376, NM(1846), SITE(136950), t213377, uint32_t(4)); }); });
(void)({ const Value t213378 = P15_91818; ({ const Value t213379[] = {t_91819, Value(0.5), TX(2550), Value(0.8)}; invoke(t213378, NM(198), SITE(136951), t213379, uint32_t(4)); }); });
Value c2_91820 = ({ const Value t213380[] = {TX(10894)}; call(G.half2_4054, undefined, t213380, uint32_t(1)); });
(void)({ const Value t213381 = P15_91818; ({ const Value t213382[] = {c2_91820, TX(1476)}; invoke(t213381, NM(196), SITE(136952), t213382, uint32_t(2)); }); });
(void)({ const Value t213383 = P15_91818; ({ const Value t213384[] = {c2_91820, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1476)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), TX(1628)})})}; invoke(t213383, NM(251), SITE(136953), t213384, uint32_t(4)); }); });
(void)({ const Value t213385 = P15_91818; ({ const Value t213386[] = {c2_91820, Value(0.45), TX(1477), Value(0.6)}; invoke(t213385, NM(198), SITE(136954), t213386, uint32_t(4)); }); });
(void)({ const Value t213387 = P15_91818; ({ const Value t213388[] = {({ const Value t213389[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_4058, undefined, t213389, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t213387, NM(196), SITE(136955), t213388, uint32_t(2)); }); });
(void)({ const Value t213390 = P15_91818; ({ const Value t213391[] = {({ const Value t213392[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_4058, undefined, t213392, uint32_t(3)); }), TX(1477)}; invoke(t213390, NM(196), SITE(136956), t213391, uint32_t(2)); }); });
for (Walk t213393(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1479)})})); t213393.next();) { const Value t213394 = listOf(t213393.now()); Value x_91821 = element(t213394, 0.0); Value y_91822 = element(t213394, 1.0); Value q2_91823 = element(t213394, 2.0);
(void)({ const Value t213395 = P15_91818; ({ const Value t213396[] = {({ const Value t213397[] = {x_91821, y_91822, Value(0.9)}; call(G.ov2_4058, undefined, t213397, uint32_t(3)); }), q2_91823}; invoke(t213395, NM(196), SITE(136957), t213396, uint32_t(2)); }); });
}
return undefined;
}
// pump 130982
Value w15714(const Call& c) { (void)c;     Value t_92765 = c[0]; 
return Value(!!truthy(get(t_92765, NM(2571), SITE(139493))));
}
// front 132483
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93221 = c[0]; 
Value D10_93222 = ({ const Value t222517[] = {G.F43_4190}; call(G.sym_4105, undefined, t222517, uint32_t(1)); });
(void)({ const Value t222518 = P15_93221; ({ const Value t222519[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t222518, NM(568), SITE(140501), t222519, uint32_t(3)); }); });
(void)({ const Value t222520[] = {P15_93221, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4111, undefined, t222520, uint32_t(4)); });
(void)({ const Value t222521 = P15_93221; ({ const Value t222522[] = {D10_93222}; invoke(t222521, NM(196), SITE(140502), t222522, uint32_t(1)); }); });
(void)({ const Value t222523[] = {P15_93221, D10_93222, Value(94.8), Value(14.0), Value(121.8)}; call(G.round11_4109, undefined, t222523, uint32_t(5)); });
(void)({ const Value t222524[] = {P15_93221, D10_93222, Value(24.0), Value(34.0), Value(48.0), TX(1470), Value(0.1)}; call(G.band5_4110, undefined, t222524, uint32_t(7)); });
Value W9_93223 = TX(12727);
(void)({ const Value t222525[] = {P15_93221, W9_93223, TX(12728), Value(87.0), Value(117.0), listed({listed({Value(33.0), Value(98.0), Value(21.0), Value(12.0)})})}; call(G.pane6_4112, undefined, t222525, uint32_t(6)); });
(void)({ const Value t222526 = P15_93221; ({ const Value t222527[] = {({ const Value t222528[] = {Value(0.0), Value(107.0), Value(14.0), Value(6.0), Value(1.8)}; call(G.box7_4108, undefined, t222528, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t222526, NM(196), SITE(140503), t222527, uint32_t(3)); }); });
(void)({ const Value t222529 = P15_93221; ({ const Value t222530[] = {TX(12729), Value(1.2), TX(1477), Value(1.0)}; invoke(t222529, NM(198), SITE(140504), t222530, uint32_t(4)); }); });
(void)({ const Value t222531 = P15_93221; ({ const Value t222532[] = {W9_93223, Value(0.5), TX(2555), Value(0.9)}; invoke(t222531, NM(198), SITE(140505), t222532, uint32_t(4)); }); });
Value N8_93224 = TX(12730);
(void)({ const Value t222533 = P15_93221; ({ const Value t222534[] = {N8_93224, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.55), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t222533, NM(251), SITE(140506), t222534, uint32_t(4)); }); });
(void)({ const Value t222535 = P15_93221; ({ const Value t222536[] = {TX(12731), Value(0.5), TX(2550), Value(0.75)}; invoke(t222535, NM(1847), SITE(140507), t222536, uint32_t(4)); }); });
(void)({ const Value t222537 = P15_93221; ({ const Value t222538[] = {TX(12732), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t222537, NM(1848), SITE(140508), t222538, uint32_t(4)); }); });
Value V4_93225 = TX(12733);
(void)({ const Value t222539 = P15_93221; ({ const Value t222540[] = {V4_93225, TX(1477)}; invoke(t222539, NM(121), SITE(140509), t222540, uint32_t(2)); }); });
{ double x_93229 = 26.0;
for (; (x_93229 < 43.0); (void)(x_93229 = (x_93229 + 1.8))) {
(void)({ const Value t222542 = P15_93221; ({ const Value t222543[] = {glue({TX(1694), Value(x_93229), TX(12734), Value(x_93229), TX(12735)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t222542, NM(1847), SITE(140510), t222543, uint32_t(4)); }); });
} }
(void)({ const Value t222544 = P15_93221; ({ const Value t222545[] = {V4_93225, Value(0.45), TX(2550), Value(0.8)}; invoke(t222544, NM(1847), SITE(140511), t222545, uint32_t(4)); }); });
(void)({ const Value t222546 = P15_93221; ({ const Value t222547[] = {TX(12736), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222546, NM(1848), SITE(140512), t222547, uint32_t(4)); }); });
(void)({ const Value t222548 = P15_93221; ({ const Value t222549[] = {TX(12737), TX(1477)}; invoke(t222548, NM(196), SITE(140513), t222549, uint32_t(2)); }); });
(void)({ const Value t222550 = P15_93221; ({ const Value t222551[] = {TX(12738), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t222550, NM(251), SITE(140514), t222551, uint32_t(4)); }); });
(void)({ const Value t222552 = P15_93221; ({ const Value t222553[] = {({ const Value t222554[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4107, undefined, t222554, uint32_t(4)); }), TX(1476)}; invoke(t222552, NM(196), SITE(140515), t222553, uint32_t(2)); }); });
(void)({ const Value t222555 = P15_93221; ({ const Value t222556[] = {({ const Value t222557[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4107, undefined, t222557, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t222555, NM(196), SITE(140516), t222556, uint32_t(2)); }); });
(void)({ const Value t222558 = P15_93221; ({ const Value t222559[] = {({ const Value t222560[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4107, undefined, t222560, uint32_t(4)); }), TX(1476)}; invoke(t222558, NM(196), SITE(140517), t222559, uint32_t(2)); }); });
(void)({ const Value t222561 = P15_93221; ({ const Value t222562[] = {({ const Value t222563[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4107, undefined, t222563, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t222561, NM(198), SITE(140518), t222562, uint32_t(4)); }); });
Value L3_93226 = TX(12739);
(void)({ const Value t222564 = P15_93221; ({ const Value t222565[] = {L3_93226, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t222564, NM(121), SITE(140519), t222565, uint32_t(2)); }); });
(void)({ const Value t222566 = P15_93221; ({ const Value t222567[] = {L3_93226, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t222566, NM(1848), SITE(140520), t222567, uint32_t(4)); }); });
(void)({ const Value t222568 = P15_93221; ({ const Value t222569[] = {({ const Value t222570[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4107, undefined, t222570, uint32_t(3)); }), TX(1477)}; invoke(t222568, NM(121), SITE(140521), t222569, uint32_t(2)); }); });
(void)({ const Value t222571 = P15_93221; ({ const Value t222572[] = {({ const Value t222573[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4107, undefined, t222573, uint32_t(3)); }), TX(1476)}; invoke(t222571, NM(121), SITE(140522), t222572, uint32_t(2)); }); });
(void)({ const Value t222574 = P15_93221; ({ const Value t222575[] = {TX(202), ({ const Value t222576[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4107, undefined, t222576, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t222574, NM(272), SITE(140523), t222575, uint32_t(3)); }); });
(void)({ const Value t222577 = P15_93221; ({ const Value t222578[] = {({ const Value t222579[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4107, undefined, t222579, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t222577, NM(121), SITE(140524), t222578, uint32_t(3)); }); });
(void)({ const Value t222580 = P15_93221; ({ const Value t222581[] = {TX(12740), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t222580, NM(121), SITE(140525), t222581, uint32_t(2)); }); });
(void)({ const Value t222582 = P15_93221; ({ const Value t222583[] = {TX(1905), TX(12741), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t222582, NM(272), SITE(140526), t222583, uint32_t(3)); }); });
(void)({ const Value t222584 = P15_93221; ({ const Value t222585[] = {TX(8928), TX(12742), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t222584, NM(272), SITE(140527), t222585, uint32_t(3)); }); });
(void)({ const Value t222586 = P15_93221; ({ const Value t222587[] = {L3_93226, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t222586, NM(1848), SITE(140528), t222587, uint32_t(4)); }); });
(void)({ const Value t222588 = P15_93221; ({ const Value t222589[] = {L3_93226, Value(0.5), TX(2550), Value(0.85)}; invoke(t222588, NM(1847), SITE(140529), t222589, uint32_t(4)); }); });
Value O2_93227 = TX(12743);
(void)({ const Value t222590 = P15_93221; ({ const Value t222591[] = {TX(12744), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.4), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.14)})})}; invoke(t222590, NM(1848), SITE(140530), t222591, uint32_t(4)); }); });
(void)({ const Value t222592 = P15_93221; ({ const Value t222593[] = {O2_93227, TX(1477)}; invoke(t222592, NM(121), SITE(140531), t222593, uint32_t(2)); }); });
(void)({ const Value t222594[] = {P15_93221, O2_93227, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4191, undefined, t222594, uint32_t(10)); });
(void)({ const Value t222595[] = {P15_93221, TX(12745), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4191, undefined, t222595, uint32_t(10)); });
(void)({ const Value t222596 = P15_93221; ({ const Value t222597[] = {O2_93227, Value(0.55), TX(2550), Value(0.8)}; invoke(t222596, NM(1847), SITE(140532), t222597, uint32_t(4)); }); });
(void)({ const Value t222598 = P15_93221; ({ const Value t222599[] = {TX(12746), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t222598, NM(1848), SITE(140533), t222599, uint32_t(4)); }); });
Value G17_93228 = TX(12747);
(void)({ const Value t222600 = P15_93221; ({ const Value t222601[] = {G17_93228, TX(1477)}; invoke(t222600, NM(196), SITE(140534), t222601, uint32_t(2)); }); });
(void)({ const Value t222602[] = {P15_93221, G17_93228, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4191, undefined, t222602, uint32_t(10)); });
(void)({ const Value t222603 = P15_93221; ({ const Value t222604[] = {G17_93228, Value(0.55), TX(2550), Value(0.8)}; invoke(t222603, NM(198), SITE(140535), t222604, uint32_t(4)); }); });
(void)({ const Value t222605 = P15_93221; ({ const Value t222606[] = {TX(12748), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t222605, NM(196), SITE(140536), t222606, uint32_t(2)); }); });
(void)({ const Value t222607 = P15_93221; ({ const Value t222608[] = {TX(12749), Value(0.4), TX(1477), Value(0.8)}; invoke(t222607, NM(198), SITE(140537), t222608, uint32_t(4)); }); });
(void)({ const Value t222609 = P15_93221; ({ const Value t222610[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t222609, NM(600), SITE(140538), t222610, uint32_t(4)); }); });
return undefined;
}
// bonnet 133679
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93466 = c[0]; 
Value d_93467 = ({ const Value t224870[] = {TX(13180)}; call(G.shut_4056, undefined, t224870, uint32_t(1)); });
(void)({ const Value t224871 = P15_93466; ({ const Value t224872[] = {d_93467}; invoke(t224871, NM(196), SITE(141305), t224872, uint32_t(1)); }); });
(void)({ const Value t224873 = P15_93466; ({ const Value t224874[] = {d_93467, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224873, NM(251), SITE(141306), t224874, uint32_t(4)); }); });
(void)({ const Value t224875 = P15_93466; ({ const Value t224876[] = {({ const Value t224877[] = {TX(13181)}; call(G.run4_4057, undefined, t224877, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t224875, NM(198), SITE(141307), t224876, uint32_t(4)); }); });
(void)({ const Value t224878 = P15_93466; ({ const Value t224879[] = {({ const Value t224880[] = {TX(13182)}; call(G.run4_4057, undefined, t224880, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t224878, NM(198), SITE(141308), t224879, uint32_t(4)); }); });
return undefined;
}
// rear 134168
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93590 = c[0]; 
(void)({ const Value t225793 = P15_93590; ({ const Value t225794[] = {({ const Value t225795[] = {TX(13349)}; call(G.half2_4054, undefined, t225795, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225793, NM(196), SITE(141636), t225794, uint32_t(2)); }); });
(void)({ const Value t225796 = P15_93590; ({ const Value t225797[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t225796, NM(568), SITE(141637), t225797, uint32_t(3)); }); });
for (Walk t225798(listed({Value(1.0), Value((-1.0))})); t225798.next();) { Value s2_93595 = t225798.now();
{
Value d_93596 = ({ const Value t225799[] = {glue({Value((num(s2_93595) * 17.0)), TX(13350), Value((num(s2_93595) * 21.0)), TX(13351), Value((num(s2_93595) * 57.0)), TX(13352), Value((num(s2_93595) * 59.0)), TX(13353)})}; call(G.shut_4056, undefined, t225799, uint32_t(1)); });
(void)({ const Value t225800 = P15_93590; ({ const Value t225801[] = {d_93596, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t225800, NM(251), SITE(141638), t225801, uint32_t(4)); }); });
}
}
(void)({ const Value t225802 = P15_93590; ({ const Value t225803[] = {TX(13354), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t225802, NM(1847), SITE(141639), t225803, uint32_t(4)); }); });
Value G17_93591 = ({ const Value t225804[] = {TX(13355)}; call(G.half2_4054, undefined, t225804, uint32_t(1)); });
(void)({ const Value t225805 = P15_93590; ({ const Value t225806[] = {G17_93591, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225805, NM(196), SITE(141640), t225806, uint32_t(2)); }); });
(void)({ const Value t225807 = P15_93590; ({ const Value t225808[] = {G17_93591, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t225807, NM(251), SITE(141641), t225808, uint32_t(4)); }); });
(void)({ const Value t225809 = P15_93590; ({ const Value t225810[] = {G17_93591, Value(0.5), TX(1477), Value(0.8)}; invoke(t225809, NM(198), SITE(141642), t225810, uint32_t(4)); }); });
(void)({ const Value t225811 = P15_93590; ({ const Value t225812[] = {({ const Value t225813[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4059, undefined, t225813, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t225811, NM(196), SITE(141643), t225812, uint32_t(2)); }); });
(void)({ const Value t225814 = P15_93590; ({ const Value t225815[] = {({ const Value t225816[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_4059, undefined, t225816, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t225814, NM(198), SITE(141644), t225815, uint32_t(4)); }); });
for (Walk t225817(listed({Value((-6.8)), Value(6.8)})); t225817.next();) { Value x_93597 = t225817.now();
for (Walk t225818(listed({Value(26.4), Value(34.6)})); t225818.next();) { Value y_93598 = t225818.now();
(void)({ const Value t225819 = P15_93590; ({ const Value t225820[] = {({ const Value t225821[] = {x_93597, y_93598, Value(0.8)}; call(G.ov2_4058, undefined, t225821, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t225819, NM(196), SITE(141645), t225820, uint32_t(2)); }); });
}
}
(void)({ const Value t225822 = P15_93590; ({ const Value t225823[] = {TX(13356), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t225822, NM(1847), SITE(141646), t225823, uint32_t(4)); }); });
(void)({ const Value t225824 = P15_93590; ({ const Value t225825[] = {TX(13357), Value(0.5), TX(1628), Value(0.3)}; invoke(t225824, NM(1847), SITE(141647), t225825, uint32_t(4)); }); });
(void)({ const Value t225826 = P15_93590; ({ const Value t225827[] = {TX(13358), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t225826, NM(1847), SITE(141648), t225827, uint32_t(4)); }); });
Value C6_93592 = ({ const Value t225828[] = {TX(13359)}; call(G.shut_4056, undefined, t225828, uint32_t(1)); });
(void)({ const Value t225829 = P15_93590; ({ const Value t225830[] = {C6_93592, TX(1499)}; invoke(t225829, NM(121), SITE(141649), t225830, uint32_t(2)); }); });
(void)({ const Value t225831 = P15_93590; ({ const Value t225832[] = {C6_93592, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.08)})})}; invoke(t225831, NM(1848), SITE(141650), t225832, uint32_t(4)); }); });
(void)({ const Value t225833 = P15_93590; ({ const Value t225834[] = {({ const Value t225835[] = {TX(13360)}; call(G.run4_4057, undefined, t225835, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t225833, NM(1847), SITE(141651), t225834, uint32_t(4)); }); });
Value D10_93593 = ({ const Value t225836[] = {TX(13361)}; call(G.half2_4054, undefined, t225836, uint32_t(1)); });
(void)({ const Value t225837 = P15_93590; ({ const Value t225838[] = {D10_93593, TX(1499)}; invoke(t225837, NM(196), SITE(141652), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = P15_93590; ({ const Value t225840[] = {D10_93593, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.12), TX(1470), Value(0.1)}), listed({Value(0.34), TX(1409), Value(0.14)}), listed({Value(0.42), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.34)})})}; invoke(t225839, NM(251), SITE(141653), t225840, uint32_t(4)); }); });
(void)({ const Value t225841 = P15_93590; ({ const Value t225842[] = {D10_93593, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.1), TX(1628), Value(0.1)}), listed({Value(0.2), TX(1477), Value(0.12)}), listed({Value(0.3), TX(1477), Value(0.16)}), listed({Value(0.42), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.14)}), listed({Value(0.58), TX(1628), Value(0.08)}), listed({Value(0.7), TX(1477), Value(0.16)}), listed({Value(0.8), TX(1477), Value(0.12)}), listed({Value(0.9), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t225841, NM(1846), SITE(141654), t225842, uint32_t(4)); }); });
(void)({ const Value t225843 = P15_93590; ({ const Value t225844[] = {({ const Value t225845[] = {TX(13362)}; call(G.run4_4057, undefined, t225845, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t225843, NM(198), SITE(141655), t225844, uint32_t(4)); }); });
(void)({ const Value t225846 = P15_93590; ({ const Value t225847[] = {({ const Value t225848[] = {TX(13363)}; call(G.run4_4057, undefined, t225848, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.4)}; invoke(t225846, NM(198), SITE(141656), t225847, uint32_t(4)); }); });
Value L3_93594 = ({ const Value t225849[] = {TX(13364)}; call(G.half2_4054, undefined, t225849, uint32_t(1)); });
(void)({ const Value t225850 = P15_93590; ({ const Value t225851[] = {L3_93594, TX(1499)}; invoke(t225850, NM(196), SITE(141657), t225851, uint32_t(2)); }); });
(void)({ const Value t225852 = P15_93590; ({ const Value t225853[] = {L3_93594, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.5), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t225852, NM(251), SITE(141658), t225853, uint32_t(4)); }); });
(void)({ const Value t225854 = P15_93590; ({ const Value t225855[] = {({ const Value t225856[] = {TX(13365)}; call(G.run4_4057, undefined, t225856, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225854, NM(198), SITE(141659), t225855, uint32_t(4)); }); });
(void)({ const Value t225857 = P15_93590; ({ const Value t225858[] = {({ const Value t225859[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_4058, undefined, t225859, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t225857, NM(121), SITE(141660), t225858, uint32_t(2)); }); });
(void)({ const Value t225860 = P15_93590; ({ const Value t225861[] = {TX(46), ({ const Value t225862[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_4058, undefined, t225862, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t225860, NM(272), SITE(141661), t225861, uint32_t(3)); }); });
(void)({ const Value t225863 = P15_93590; ({ const Value t225864[] = {TX(1905), ({ const Value t225865[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_4058, undefined, t225865, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t225863, NM(272), SITE(141662), t225864, uint32_t(3)); }); });
(void)({ const Value t225866 = P15_93590; ({ const Value t225867[] = {({ const Value t225868[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_4058, undefined, t225868, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t225866, NM(1847), SITE(141663), t225867, uint32_t(4)); }); });
(void)({ const Value t225869 = P15_93590; ({ const Value t225870[] = {({ const Value t225871[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_4058, undefined, t225871, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t225869, NM(1848), SITE(141664), t225870, uint32_t(4)); }); });
(void)({ const Value t225872 = P15_93590; ({ const Value t225873[] = {({ const Value t225874[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_4059, undefined, t225874, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225872, NM(196), SITE(141665), t225873, uint32_t(2)); }); });
(void)({ const Value t225875 = P15_93590; ({ const Value t225876[] = {TX(1645), ({ const Value t225877[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_4059, undefined, t225877, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t225875, NM(272), SITE(141666), t225876, uint32_t(3)); }); });
if (!truthy(get(get(P15_93590, NM(137), SITE(141667)), NM(1006), SITE(141668)))) {
{
(void)({ const Value t225878 = P15_93590; ({ const Value t225879[] = {TX(13366), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t225878, NM(196), SITE(141669), t225879, uint32_t(2)); }); });
Value W9_93599 = TX(13367);
(void)({ const Value t225880 = P15_93590; ({ const Value t225881[] = {W9_93599, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225880, NM(196), SITE(141670), t225881, uint32_t(2)); }); });
(void)({ const Value t225882 = P15_93590; ({ const Value t225883[] = {W9_93599, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.04)}), listed({Value(0.9), TX(1628), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t225882, NM(251), SITE(141671), t225883, uint32_t(4)); }); });
(void)({ const Value t225884 = P15_93590; ({ const Value t225885[] = {TX(13368), Value(0.5), TX(1477), Value(0.8)}; invoke(t225884, NM(198), SITE(141672), t225885, uint32_t(4)); }); });
(void)({ const Value t225886 = P15_93590; ({ const Value t225887[] = {TX(13369), TX(1499)}; invoke(t225886, NM(121), SITE(141673), t225887, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 134816
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93924 = c[0]; Value L3_93925 = c[1]; Value X_93926 = c[2]; 
const Value t226991 = listOf(({ const Value t226990[] = {P15_93924, L3_93925, X_93926, made(SHAPE(2148), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4240, undefined, t226990, uint32_t(4)); })); Value x_93927 = element(t226991, 0.0); Value y_93928 = element(t226991, 1.0);
double a2_93929 = 26.0; double b_93930 = (num(y_93928) * 0.5); double c2_93931 = (num(y_93928) * 0.73);
(void)({ const Value t226992[] = {P15_93924, Value((a2_93929 + 2.0)), Value((a2_93929 + 3.0)), Value((num(y_93928) * 0.02)), Value((num(y_93928) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2143), {Value((num(y_93928) * 0.4)), Value(14.0)})}; call(G.swell_4225, undefined, t226992, uint32_t(8)); });
if (!truthy(get(get(P15_93924, NM(137), SITE(142003)), NM(398), SITE(142004)))) {
(void)({ const Value t226993[] = {P15_93924, glue({TX(1694), ({ const Value t226994[] = {Value((a2_93929 + 1.0))}; call(G.N5_4224, undefined, t226994, uint32_t(1)); }), TX(1), ({ const Value t226995[] = {Value((num(y_93928) * 0.1))}; call(G.N5_4224, undefined, t226995, uint32_t(1)); }), TX(2547), ({ const Value t226996[] = {Value((a2_93929 + 3.0))}; call(G.N5_4224, undefined, t226996, uint32_t(1)); }), TX(1), ({ const Value t226997[] = {Value((c2_93931 + 2.0))}; call(G.N5_4224, undefined, t226997, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4230, undefined, t226993, uint32_t(4)); });
}
(void)({ const Value t226998[] = {P15_93924, listed({listed({Value((-a2_93929)), Value(b_93930)}), listed({Value(a2_93929), Value(b_93930)}), listed({Value((a2_93929 + 1.0)), Value(c2_93931)}), listed({Value(((-a2_93929) - 1.0)), Value(c2_93931)})}), made(SHAPE(2149), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4232, undefined, t226998, uint32_t(3)); });
return undefined;
}
// draw 134824
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93932 = c[0]; Value L3_93933 = c[1]; Value X_93934 = c[2]; 
Value q2_93935 = ({ const Value t226999[] = {Value((num(L3_93933) * 0.5))}; call(X_93934, undefined, t226999, uint32_t(1)); }); double y_93936 = (num(L3_93933) * 0.34);
for (Walk t227000(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t227000.next();) { Value e_93937 = t227000.now();
(void)({ const Value t227001[] = {P15_93932, Value((num(e_93937) * 24.0)), Value(y_93936), Value((y_93936 + (num(L3_93933) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4233, undefined, t227001, uint32_t(7)); });
}
(void)({ const Value t227002[] = {P15_93932, Value((num(q2_93935) * 0.86)), Value((num(q2_93935) * 0.84)), Value(0.0), add(L3_93933, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227002, uint32_t(8)); });
(void)({ const Value t227003[] = {P15_93932, glue({TX(1694), ({ const Value t227004[] = {Value((num(q2_93935) * 0.74))}; call(G.N5_4224, undefined, t227004, uint32_t(1)); }), TX(8931), ({ const Value t227005[] = {Value((num(q2_93935) * 0.62))}; call(G.N5_4224, undefined, t227005, uint32_t(1)); }), TX(1), ({ const Value t227006[] = {Value((num(L3_93933) - 12.0))}; call(G.N5_4224, undefined, t227006, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4230, undefined, t227003, uint32_t(4)); });
(void)({ const Value t227007[] = {P15_93932, Value((num(q2_93935) * 0.44)), Value((num(q2_93935) * 0.8)), Value((num(L3_93933) * 0.7)), Value((num(L3_93933) * 0.9))}; call(G.lid4_4235, undefined, t227007, uint32_t(5)); });
return undefined;
}
// zz 135328
double f15979(Value u_94345) { 
return ((-20.0) - (num(u_94345) * 100.0));
}
// full 135932
Value w16040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94540 = c[0]; Value t228389 = c[1]; if (t228389.undef()) t228389 = Value(1500.0); Value far7_94541 = t228389; 
double b_94542 = (less(far7_94541, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_94543 = std::floor(((num(s2_94540) - b_94542) / 100.0));
for (; ({ double t228391 = k_94543; (t228391 < std::floor((num(add(s2_94540, far7_94541)) / 100.0))); }); (k_94543 = (k_94543 + 1.0))) {
if (!truthy(({ const Value t228392 = get(self, NM(212), SITE(142902)); ({ const Value t228393[] = {Value(k_94543)}; invoke(t228392, NM(57), SITE(142903), t228393, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_94544 = std::floor(((num(s2_94540) - b_94542) / 200.0));
for (; ({ double t228395 = k_94544; (t228395 < std::floor((num(add(s2_94540, far7_94541)) / 200.0))); }); (k_94544 = (k_94544 + 1.0))) {
if (!truthy(({ const Value t228396 = get(self, NM(651), SITE(142904)); ({ const Value t228397[] = {Value(k_94544)}; invoke(t228396, NM(57), SITE(142905), t228397, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t228399; t228399 = element(({ const Value t228400 = get(self, NM(336), SITE(142906)); if (t228400.none()) goto L228398; get(t228400, NM(158), SITE(142907)); }), 0.0); L228398: t228399; })));
}
// tunnel 136352
Value w16100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94816 = c[0]; 
Value w_94817 = get(self, NM(4), SITE(143344));
for (Walk t228914(listed({s2_94816, add(s2_94816, Value(700.0)), add(s2_94816, Value(1800.0)), add(s2_94816, Value(3200.0))})); t228914.next();) { Value q2_94818 = t228914.now();
{
Value t_94819 = get(({ const Value t228915 = w_94817; ({ const Value t228916[] = {q2_94818}; invoke(t228915, NM(112), SITE(143345), t228916, uint32_t(1)); }); }), NM(900), SITE(143346));
if (truthy(({ const Value t228920 = ({ const Value t228918 = t_94819; !truthy(t228918) ? t228918 : Value(({ Value t228917 = get(t_94819, NM(75), SITE(143347)); less(t228917, Value((num(s2_94816) - 60.0)), 1); })); }); !truthy(t228920) ? t228920 : Value(({ Value t228919 = get(t_94819, NM(77), SITE(143348)); less(t228919, add(s2_94816, Value(6400.0)), 0); })); }))) {
return t_94819;
}
}
}
return null;
}
// glassOf 138134
Value w16225(const Call& c) { (void)c;     Value G17_95712 = c[0]; 
Value p_95713 = ({ const Value t231220[] = {({ const Value t231221 = get(G17_95712, NM(232), SITE(145296)); truthy(t231221) ? t231221 : get(G17_95712, NM(317), SITE(145297)); })}; construct(global(NM(386), SITE(145298)), t231220, uint32_t(1)); });
if (truthy(get(G17_95712, NM(232), SITE(145299)))) {
return p_95713;
}
Value m3_95714 = construct(global(NM(386), SITE(145300)), nullptr, uint32_t(0));
(void)({ const Value t231222 = m3_95714; ({ const Value t231223[] = {p_95713, ({ const Value t231224[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3377), SITE(145301)), t231224, uint32_t(1)); })}; invoke(t231222, NM(2726), SITE(145302), t231223, uint32_t(2)); }); });
return m3_95714;
}
// behind_ 138517
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_95794 = c[0]; Value L3_95795 = c[1]; Value s2_95796 = c[2]; Value tar5_95797 = c[3]; Value visible_95798 = c[4]; 
if (truthy(({ const Value t231467 = get(get(K_95794, NM(145), SITE(145489)), NM(264), SITE(145490)); truthy(t231467) ? t231467 : ({ Value t231465; t231465 = ({ const Value t231466 = get(get(self, NM(4), SITE(145491)), NM(1789), SITE(145492)); if (t231466.none()) goto L231464; get(t231466, NM(264), SITE(145493)); }); L231464: t231465; }); }))) {
return made(SHAPE(1465), {Value(1.0)});
}
const Value t231470 = listOf(({ const Value t231468 = get(self, NM(4), SITE(145494)); ({ const Value t231469[] = {s2_95796}; invoke(t231468, NM(416), SITE(145495), t231469, uint32_t(1)); }); })); Value a2_95799 = element(t231470, 0.0); Value b_95800 = element(t231470, 1.0); Value t_95801 = element(t231470, 2.0); Value RG_95802 = get(get(get(self, NM(4), SITE(145496)), NM(78), SITE(145497)), NM(408), SITE(145498)); Value F6_95804 = get(get(get(self, NM(327), SITE(145499)), NM(3336), SITE(145500)), NM(3380), SITE(145501)); Value snow2_95805 = listed({Value((num(element(F6_95804, 0.0)) * 255.0)), Value((num(element(F6_95804, 1.0)) * 255.0)), Value((num(element(F6_95804, 2.0)) * 255.0))}); double mist5_95806 = (0.75 * (1.0 - num(({ const Value t231471[] = {visible_95798, Value(80.0), Value(1500.0)}; call(G.ease_227, undefined, t231471, uint32_t(3)); })))); Value mixc17_95808 = get(K_95794, NM(249), SITE(145502)); Value g_95809 = ({ const Value t231472[] = {f16251(element(RG_95802, a2_95799), K_95794), f16251(element(RG_95802, b_95800), K_95794), t_95801}; call(mixc17_95808, undefined, t231472, uint32_t(3)); });
return made(SHAPE(2205), {({ const Value t231473[] = {({ const Value t231474 = L3_95795; ({ const Value t231475[] = {Value(0.0), Value(16.0)}; invoke(t231474, NM(336), SITE(145503), t231475, uint32_t(2)); }); }), get(L3_95795, NM(289), SITE(145504)), Value((mist5_95806 * 0.6))}; call(mixc17_95808, undefined, t231473, uint32_t(3)); }), ({ const Value t231476 = get(L3_95795, NM(289), SITE(145505)); invoke(t231476, NM(226), SITE(145506), nullptr, uint32_t(0)); }), f16252(({ const Value t231477[] = {({ const Value t231478 = L3_95795; ({ const Value t231479[] = {g_95809}; invoke(t231478, NM(282), SITE(145507), t231479, uint32_t(1)); }); }), snow2_95805, Value((0.94 * num(element(F6_95804, 3.0))))}; call(mixc17_95808, undefined, t231477, uint32_t(3)); }), (0.08 + (mist5_95806 * 0.8)), K_95794, L3_95795), f16252(({ const Value t231480[] = {({ const Value t231481 = L3_95795; ({ const Value t231482[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t231481, NM(282), SITE(145508), t231482, uint32_t(1)); }); }), snow2_95805, Value(({ double t231483 = (0.8 * num(tar5_95797)); (t231483 * (less(element(F6_95804, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_95808, undefined, t231480, uint32_t(3)); }), (0.05 + (mist5_95806 * 0.7)), K_95794, L3_95795)});
}
// function 138951
Value w16300(const Call& c) { (void)c;   const double gust2_95985 = num(c.fn->held_()[0]); const Value here3_95953 = c.fn->held_()[1]; const Value fwd_95983 = c.fn->held_()[2]; const Value rgt_95984 = c.fn->held_()[3];  Value i_96051 = c[0]; 
return Value(((-gust2_95985) * ({ double t232494 = ({ Value t232491 = ({ const Value t232490 = get(here3_95953, NM(288), SITE(146411)); truthy(t232490) ? t232490 : Value(0.0); }); (num(t232491) * num(element(fwd_95983, i_96051))); }); (t232494 + ({ Value t232493 = ({ const Value t232492 = get(here3_95953, NM(109), SITE(146412)); truthy(t232492) ? t232492 : Value(0.0); }); (num(t232493) * num(element(rgt_95984, i_96051))); })); })));
}
// function 140168
Value w16422(const Call& c) { (void)c;   const Value r_96720 = c.fn->held_()[0];  Value q2_96723 = c[0]; Value i_96724 = c[1]; 
return listed({({ Value t234307 = element(r_96720, 0.0); add(t234307, Value((3.2 * std::cos((num(i_96724) * 0.628))))); }), ({ Value t234308 = element(r_96720, 1.0); add(t234308, Value((3.2 * std::sin((num(i_96724) * 0.628))))); })});
}
// ownPane 142137
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value i_97367 = c[0]; Value x_97368 = c[1]; 
return ({ const Value t236542 = G.PANE2_4513; const Value t236543 = i_97367; Value t236541 = element(t236542, t236543); if (t236541.none()) { t236541 = ({ const Value t236544 = Value(function(w16579, "", 0, {i_97367, x_97368}, 2)); call(t236544, undefined, nullptr, uint32_t(0)); }); put(t236542, t236543, t236541); } t236541; });
}
// scratch 142238
Value w16590(const Call& c) { Globals& G = *now_; (void)c;     Value o_97402 = c[0]; Value u_97403 = c[1]; 
(void)({ const Value t236597[] = {o_97402, Value(G.STAND2_4527), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t236598[] = {u_97403}; call(G.ease9_4507, undefined, t236598, uint32_t(1)); }))))), TX(807), TX(825)}; call(G.pose2_4543, undefined, t236597, uint32_t(6)); });
(void)({ const Value t236599 = o_97402; const Value t236600 = Value(11.0); const Value t236601 = element(t236599, t236600); const Value t236602 = add(t236601, Value(({ double t236604 = (0.025 * std::sin((num(u_97403) * 19.0))); (t236604 * num(({ const Value t236603[] = {Value(((num(u_97403) * 3.0) - 0.8))}; call(G.ease9_4507, undefined, t236603, uint32_t(1)); }))); }))); put(t236599, t236600, t236602); t236602; });
(void)({ const Value t236605 = o_97402; const Value t236606 = Value(12.0); const Value t236607 = element(t236605, t236606); const Value t236608 = add(t236607, Value((0.02 * std::cos((num(u_97403) * 19.0))))); put(t236605, t236606, t236608); t236608; });
return undefined;
}
// r 142904
double f16638(Box* q2_97569) { 
(void)(q2_97569->v = Value((std::sin(((num(q2_97569->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_97569->v = Value(({ Value t237060 = q2_97569->v; (num(t237060) - std::floor(num(q2_97569->v))); }))));
}
// hit 143143
Value w16656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_97654 = c[0]; 
if (truthy(({ const Value t237393 = get(self, NM(75), SITE(149739)); !truthy(t237393) ? t237393 : Value((std::fabs(({ Value t237392 = get(self, NM(75), SITE(149740)); (num(t237392) - num(get(self, NM(561), SITE(149741)))); })) < 6.0)); }))) {
(void)({ const Value t237394 = get(self, NM(75), SITE(149742)); set(self, NM(561), t237394, SITE(149743)); t237394; });
}
bool bike2_97655 = equal(get(self, NM(56), SITE(149744)), TX(1279));
(void)({ const Value t237397 = ({ Obj* t237395 = object(7); copyInto(t237395, ({ const Value t237396[] = {kmh_97654, get(self, NM(56), SITE(149745))}; call(G.blow_3747, undefined, t237396, uint32_t(2)); })); t237395->put(NM(2946), Value(0.0)); t237395->put(NM(131), listed({call(G.bi_3734, undefined, nullptr, uint32_t(0)), call(G.bi_3734, undefined, nullptr, uint32_t(0)), call(G.bi_3734, undefined, nullptr, uint32_t(0)), call(G.bi_3734, undefined, nullptr, uint32_t(0)), call(G.bi_3734, undefined, nullptr, uint32_t(0)), call(G.bi_3734, undefined, nullptr, uint32_t(0))})); t237395->put(NM(3001), Value(false)); t237395->put(NM(793), Value(false)); t237395->put(NM(103), Value((-1.0))); t237395->put(NM(882), Value((bike2_97655 || equal(get(self, NM(56), SITE(149746)), TX(3931))))); Value{t237395}; }); set(self, NM(2037), t237397, SITE(149747)); t237397; });
if (truthy(({ const bool t237398 = bike2_97655; !t237398 ? Value(t237398) : get(get(self, NM(2037), SITE(149748)), NM(2003), SITE(149749)); }))) {
(void)({ const Value t237399 = self; invoke(t237399, NM(3508), SITE(149750), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 143300
Value w16672(const Call& c) { (void)c;     Value s2_97764 = c[0]; 
(void)({ const bool t237879 = false; set(s2_97764, NM(1076), Value(t237879), SITE(150005)); t237879; });
(void)({ const Value t237880 = TX(2666); set(s2_97764, NM(57), t237880, SITE(150006)); t237880; });
return undefined;
}
// warm 144391
Value w16731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98309 = c[0]; Value ox_98310 = c[1]; Value y_98311 = c[2]; Value k_98312 = c[3]; Value from3_98313 = c[4]; 
Value S37_98314 = get(self, NM(56), SITE(151566)); double up6_98315 = ({ Value t239550 = get(get(self, NM(3211), SITE(151567)), NM(444), SITE(151568)); (num(t239550) * (equal(S37_98314, TX(1279)) ? 0.8 : (equal(S37_98314, TX(1339)) ? 0.72 : (equal(S37_98314, TX(134)) ? 0.62 : 0.72)))); });
(void)({ const Value t239551 = get(self, NM(2367), SITE(151569)); ({ const Value t239552[] = {x_98309, add(ox_98310, Value((num(get(get(self, NM(154), SITE(151570)), NM(1972), SITE(151571))) * num(k_98312)))), Value((num(y_98311) - (up6_98315 * num(k_98312)))), k_98312, Value((equal(S37_98314, TX(1279)) ? 0.22 : 0.46)), from3_98313}; invoke(t239551, NM(322), SITE(151572), t239552, uint32_t(6)); }); });
return undefined;
}
// arms 144397
Value w16732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_98316 = get(self, NM(135), SITE(151573)); Value k_98317 = get(self, NM(56), SITE(151574));
return ((equal(k_98317, TX(1279)) || equal(k_98317, TX(3931))) ? TX(1405) : (truthy(({ const Value t239559 = ({ const Value t239558 = ({ const Value t239556 = G.NOARM_4512; ({ const Value t239557[] = {i_98316}; invoke(t239556, NM(57), SITE(151576), t239557, uint32_t(1)); }); }); truthy(t239558) ? t239558 : Value(equal(k_98317, TX(134))); }); truthy(t239559) ? t239559 : Value(equal(get(get(self, NM(154), SITE(151577)), NM(951), SITE(151578)), TX(2537))); })) ? TX(2) : (truthy(({ Value t239554; t239554 = ({ const Value t239555 = element(G.ART_1497, i_98316); if (t239555.none()) goto L239553; get(t239555, NM(388), SITE(151575)); }); L239553: t239554; })) ? TX(1386) : TX(721))));
}
// there 145604
Value w16820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1411), SITE(153007))) && less(get(self, NM(158), SITE(153008)), Value(1.0), 3)) && !!truthy(get(self, NM(2071), SITE(153009)))) && !!truthy(get(get(get(self, NM(1411), SITE(153010)), NM(1007), SITE(153011)), NM(872), SITE(153012)))));
}
// function 147639
Value w17029(const Call& c) { (void)c;     Value p_99676 = c[0]; 
return Value(less(get(p_99676, NM(3670), SITE(155589)), Value(1.0), 1));
}
// function 148390
Value w17208(const Call& c) { (void)c;     Value e_100051 = c[0]; 
return Value((({ Value t245542 = ({ const Value t245538 = e_100051; ({ const Value t245539[] = {TX(3378), TX(8310), TX(204)}; invoke(t245538, NM(53), SITE(156997), t245539, uint32_t(3)); }); }); (num(t245542) * num(({ const Value t245540 = e_100051; ({ const Value t245541[] = {Value((-3.0)), Value(2.0)}; invoke(t245540, NM(394), SITE(156998), t245541, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148391
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value e_100052 = c[0]; 
return Value((({ Value t245549 = ({ Value t245546 = ({ const Value t245543 = e_100052; ({ const Value t245544[] = {TX(8310)}; invoke(t245543, NM(53), SITE(156999), t245544, uint32_t(1)); }); }); add(t245546, Value((0.5 * num(({ const Value t245545[] = {e_100052, TX(890), TX(8260)}; call(G.at13_4690, undefined, t245545, uint32_t(3)); }))))); }); (num(t245549) * num(({ const Value t245547 = e_100052; ({ const Value t245548[] = {Value((-4.0)), Value(1.0)}; invoke(t245547, NM(394), SITE(157000), t245548, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148414
Value w17230(const Call& c) { (void)c;     Value e_100073 = c[0]; 
return Value((({ double t245690 = ({ double t245687 = ({ Value t245684 = ({ const Value t245682 = e_100073; ({ const Value t245683[] = {TX(1902), TX(204), TX(56)}; invoke(t245682, NM(53), SITE(157068), t245683, uint32_t(3)); }); }); (num(t245684) * (equal(get(e_100073, NM(393), SITE(157069)), TX(14148)) ? 0.2 : 1.0)); }); (t245687 * num(({ const Value t245685 = e_100073; ({ const Value t245686[] = {Value((-2.0)), Value(3.0)}; invoke(t245685, NM(394), SITE(157070), t245686, uint32_t(2)); }); }))); }); (t245690 * (0.5 + (0.5 * num(({ const Value t245688 = e_100073; ({ const Value t245689[] = {Value(60.0), Value(290.0)}; invoke(t245688, NM(411), SITE(157071), t245689, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 148690
Value w17438(const Call& c) { (void)c;     Value e_100289 = c[0]; 
return Value((({ double t247027 = ({ Value t247025 = ({ const Value t247023 = e_100289; ({ const Value t247024[] = {TX(56)}; invoke(t247023, NM(53), SITE(157734), t247024, uint32_t(1)); }); }); (num(t247025) * double(!equal(get(e_100289, NM(393), SITE(157735)), TX(14148)))); }); (t247027 * num(({ Value t247026 = get(e_100289, NM(278), SITE(157736)); add(t247026, get(e_100289, NM(3725), SITE(157737))); }))); }) * 0.8));
}
// function 148692
Value w17440(const Call& c) { Globals& G = *now_; (void)c;     Value e_100291 = c[0]; 
return Value(({ double t247042 = ({ double t247039 = ({ Value t247037 = ({ const Value t247033 = e_100291; ({ const Value t247034[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t247033, NM(411), SITE(157742), t247034, uint32_t(3)); }); }); (num(t247037) * num(({ const Value t247035 = e_100291; ({ const Value t247036[] = {TX(204)}; invoke(t247035, NM(53), SITE(157743), t247036, uint32_t(1)); }); }))); }); (t247039 * num(({ const Value t247038[] = {get(e_100291, NM(288), SITE(157744)), Value(0.8), Value(2.5)}; call(G.up4_4710, undefined, t247038, uint32_t(3)); }))); }); (t247042 * num(({ Value t247041 = ({ Value t247040 = get(e_100291, NM(278), SITE(157745)); add(t247040, get(e_100291, NM(3725), SITE(157746))); }); add(t247041, Value((0.4 * num(get(e_100291, NM(341), SITE(157747)))))); }))); }));
}
// function 149815
Value w17611(const Call& c) { (void)c;   const Value late3_100819 = c.fn->held_()[0];  Value k2_100835 = c[0]; 
return Value(!equal(k2_100835, element(late3_100819, 0.0)));
}
// D10 150004
Value f17639(Value s2_100906, Value c2_100893) { 
Value d_100907 = ({ const Value t249571 = c2_100893; ({ const Value t249572[] = {Value(0.4)}; invoke(t249571, NM(3701), SITE(160056), t249572, uint32_t(1)); }); });
(void)({ const Value t249573 = s2_100906; set(get(d_100907, NM(3702), SITE(160057)), NM(515), t249573, SITE(160058)); t249573; });
return d_100907;
}
// function 150275
Value w17654(const Call& c) { (void)c;   const Value b_101011 = c.fn->held_()[0];  Value q2_101022 = c[0]; 
return Value(({ Value t249936 = element(q2_101022, 0.0); equal(t249936, get(b_101011, NM(158), SITE(160414))); }));
}
// function 150403
Value w17670(const Call& c) { (void)c;   Box* r_101069 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_101104 = c[0]; Value n3_101105 = c[1]; 
double y_101106 = 0.0;
{ double i_101107 = 0.0;
for (; less(Value(i_101107), n3_101105, 0); (i_101107 = (i_101107 + 1.0))) {
(void)({ double t250138 = i_101107; ({ const double t250137 = (y_101106 = ({ double t250136 = y_101106; (t250136 + (0.32 * ({ double t250135 = f17665(r_101069); (t250135 - y_101106); }))); })); put(x_101104, Value(t250138), Value(t250137)); t250137; }); });
} }
return undefined;
}
// db3 150509
Value w17675(const Call& c) { (void)c;     Value v_101145 = c[0]; 
return Value(Jpow(10.0, (num(v_101145) / 20.0)));
}
// function 151079
Value w17798(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t251273 = listOf(c[0]); Value w_101477 = element(t251273, 0.0); Value c2_101478 = element(t251273, 1.0); 
return Value((({ Value t251275 = get(c2_101478, NM(1071), SITE(161516)); less(t251275, add(({ Value t251274 = G.LIMIT_4755; element(t251274, get(get(self, NM(194), SITE(161517)), NM(1071), SITE(161518))); }), Value(0.001)), 1); }) || !truthy(({ const Value t251276 = self; ({ const Value t251277[] = {({ Value t251278 = add(w_101477, TX(220)); add(t251278, get(c2_101478, NM(64), SITE(161519))); })}; invoke(t251276, NM(2801), SITE(161520), t251277, uint32_t(1)); }); }))));
}
// dark 152542
Value w17918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1016), SITE(163173))) ? less(get(get(self, NM(1016), SITE(163171)), NM(219), SITE(163172)), Value(0.3), 1) : true));
}
// share 152552
Value w17920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102078 = c[0]; 
Value h4_102079 = get(self, NM(145), SITE(163182));
if (truthy(({ const bool t253229 = !truthy(h4_102079); t253229 ? Value(t253229) : get(self, NM(365), SITE(163183)); }))) {
return Value(1.0);
}
Value g_102080 = ({ const Value t253230[] = {v_102078, ({ const Value t253231 = get(h4_102079, NM(1910), SITE(163184)); truthy(t253231) ? t253231 : Value(0.0); })}; call(G.wetShare_4658, undefined, t253230, uint32_t(2)); });
(void)(g_102080 = ({ Value t253235 = g_102080; add(t253235, Value(({ double t253234 = ({ double t253232 = Jmin(num(g_102080), 0.1); (t253232 - num(g_102080)); }); (t253234 * num(({ const Value t253233[] = {get(h4_102079, NM(2958), SITE(163185)), Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t253233, uint32_t(3)); }))); }))); }));
return ({ Value t253238 = g_102080; add(t253238, Value(({ double t253237 = ({ double t253236 = Jmin(num(g_102080), 0.04); (t253236 - num(g_102080)); }); (t253237 * num(get(h4_102079, NM(2931), SITE(163186)))); }))); });
}
// X 153085
Value f17991(Value q2_102591, Value box10_102572, Value K_102570, Value s2_102574, Value k_102569) { 
return ({ Value t254318 = ({ Value t254317 = get(box10_102572, NM(7), SITE(164111)); add(t254317, Value(({ Value t254316 = get(box10_102572, NM(4), SITE(164112)); (num(t254316) * num(get(K_102570, NM(53), SITE(164113)))); }))); }); add(t254318, Value(((num(q2_102591) - num(s2_102574)) * num(k_102569)))); });
}
// end 154051
Value w18074(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_102959 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_102960 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_102963 = c[0]; 
if (truthy(({ const Value t255480 = at15_102959->v; !truthy(t255480) ? t255480 : Value(({ Value t255479 = get(e_102963, NM(2406), SITE(165344)); equal(t255479, get(at15_102959->v, NM(49), SITE(165345))); })); }))) {
{
if ((!truthy(get(at15_102959->v, NM(1767), SITE(165346))) && (({ Value t255482 = ({ const Value t255481[] = {e_102963}; call(G.fingerTime_46, undefined, t255481, uint32_t(1)); }); (num(t255482) - num(get(at15_102959->v, NM(147), SITE(165347)))); }) < 300.0))) {
{
Value n3_102964 = ({ const Value t255483 = global(NM(1058), SITE(165348)); invoke(t255483, NM(966), SITE(165349), nullptr, uint32_t(0)); });
if (((num(n3_102964) - num(tap_102960->v)) < 350.0)) {
{
(void)({ const double t255484 = Jmod(num(add(get(self, NM(1125), SITE(165350)), Value(1.0))), 3.0); set(self, NM(1125), Value(t255484), SITE(165351)); t255484; });
(void)(tap_102960->v = Value(0.0));
}
} else {
(void)(tap_102960->v = n3_102964);
}
}
}
(void)(at15_102959->v = null);
}
}
return undefined;
}
// rest3 154119
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102972 = get(self, NM(1500), SITE(165402));
(void)({ const Value t255520 = null; set(self, NM(1500), t255520, SITE(165403)); t255520; });
(void)({ Value t255522; t255522 = ({ const Value t255523 = r_102972; if (t255523.none()) goto L255521; invoke(t255523, NM(75), SITE(165404), nullptr, uint32_t(0)); }); L255521: t255522; });
return undefined;
}
// laid 154579
Value w18128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_103165 = c.fn->held_()[0];  Value c2_103225 = c[0]; Value at15_103226 = c[1]; Value tone3_103227 = c[2]; Value w2_103228 = c[3]; 
double h5_103229 = (num(lengthOf(element(G.ART_1497, i_103165), SITE(166871))) / 2.0);
(void)({ const Value t256654 = get(self, NM(2044), SITE(166872)); ({ const Value t256655[] = {c2_103225, Value(function(w18129, "", 2, {at15_103226, Value(h5_103229)}, 2)), tone3_103227, w2_103228}; invoke(t256654, NM(1429), SITE(166873), t256655, uint32_t(4)); }); });
return undefined;
}
// function 154601
Value w18134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_103250 = c[0]; 
return (equal(Value(kindOf(q3_103250)), TX(115)) ? ({ const Value t256686[] = {get(self, NM(278), SITE(166911))}; call(q3_103250, undefined, t256686, uint32_t(1)); }) : q3_103250);
}
// constructor 155222
Value w18197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103529 = c[0]; Value o_103530 = c[1]; 
Box* loop2_103537 = box();
(void)({ const Value t257185 = el2_103529; set(self, NM(339), t257185, SITE(167277)); t257185; });
(void)({ const Value t257186 = o_103530; set(self, NM(137), t257186, SITE(167278)); t257186; });
(void)({ const double t257187 = 0.0; set(self, NM(147), Value(t257187), SITE(167279)); t257187; });
(void)({ const double t257189 = ({ const double t257188 = 0.0; set(self, NM(53), Value(t257188), SITE(167280)); t257188; }); set(self, NM(1961), Value(t257189), SITE(167281)); t257189; });
(void)({ const double t257191 = ({ const double t257190 = 1.0; set(self, NM(7), Value(t257190), SITE(167282)); t257190; }); set(self, NM(537), Value(t257191), SITE(167283)); t257191; });
(void)({ const double t257192 = 0.0; set(self, NM(2693), Value(t257192), SITE(167284)); t257192; });
(void)({ const double t257193 = 0.0; set(self, NM(105), Value(t257193), SITE(167285)); t257193; });
(void)({ const Value t257194 = TX(3216); set(self, NM(1047), t257194, SITE(167286)); t257194; });
(void)({ const Value t257195 = Value(object()); set(self, NM(1154), t257195, SITE(167287)); t257195; });
(void)({ const Value t257196 = Value(object()); set(self, NM(3906), t257196, SITE(167288)); t257196; });
(void)({ const Value t257197 = Value(array()); set(self, NM(3138), t257197, SITE(167289)); t257197; });
(void)({ const Value t257198 = construct(G.Beat_210, nullptr, uint32_t(0)); set(self, NM(847), t257198, SITE(167290)); t257198; });
(void)({ const double t257199 = (-99.0); set(self, NM(1225), Value(t257199), SITE(167291)); t257199; });
(void)({ const double t257200 = 0.0; set(self, NM(158), Value(t257200), SITE(167292)); t257200; });
(void)({ const double t257201 = 0.0; set(self, NM(1881), Value(t257201), SITE(167293)); t257201; });
(void)({ const double t257202 = 0.0; set(self, NM(2603), Value(t257202), SITE(167294)); t257202; });
(void)({ const double t257203 = 0.0; set(self, NM(2597), Value(t257203), SITE(167295)); t257203; });
(void)({ const Value t257204 = null; set(self, NM(3907), t257204, SITE(167296)); t257204; });
Value last4_103531 = (truthy(get(o_103530, NM(1299), SITE(167298))) ? glue({TX(14434)}) : glue({TX(14435), (truthy(get(o_103530, NM(1660), SITE(167297))) ? TX(2919) : TX(14436)), TX(4882)}));
(void)({ const Value t257230 = glue({TX(14437), get(G.SAY5_4857, NM(1064), SITE(167299)), TX(14438), ({ const Value t257205[] = {Value((-1.0))}; call(G.arrow_4860, undefined, t257205, uint32_t(1)); }), TX(14439), ({ const Value t257206[] = {Value(1.0)}; call(G.arrow_4860, undefined, t257206, uint32_t(1)); }), TX(14440), ({ const Value t257209 = ({ const Value t257207 = G.LANDS7_4853; ({ const Value t257208[] = {Value(function(w18198, "", 2, {o_103530}, 2))}; invoke(t257207, NM(16), SITE(167300), t257208, uint32_t(1)); }); }); ({ const Value t257210[] = {TX(2)}; invoke(t257209, NM(17), SITE(167301), t257210, uint32_t(1)); }); }), TX(14441), ({ const Value t257213 = ({ const Value t257211 = G.VIEWS2_4854; ({ const Value t257212[] = {Value(function(w18199, "", 1, {}, 2))}; invoke(t257211, NM(16), SITE(167302), t257212, uint32_t(1)); }); }); ({ const Value t257214[] = {TX(2)}; invoke(t257213, NM(17), SITE(167303), t257214, uint32_t(1)); }); }), TX(14442), ({ const Value t257217 = ({ const Value t257215 = G.DO2_4855; ({ const Value t257216[] = {Value(function(w18200, "", 1, {}, 2))}; invoke(t257215, NM(16), SITE(167304), t257216, uint32_t(1)); }); }); ({ const Value t257218[] = {TX(2)}; invoke(t257217, NM(17), SITE(167305), t257218, uint32_t(1)); }); }), TX(14443), (truthy(get(o_103530, NM(1299), SITE(167306))) ? TX(14444) : TX(14445)), TX(14446), ({ const Value t257221 = ({ const Value t257219 = G.REAL_4856; ({ const Value t257220[] = {Value(function(w18201, "", 2, {}, 2))}; invoke(t257219, NM(16), SITE(167307), t257220, uint32_t(1)); }); }); ({ const Value t257222[] = {TX(2)}; invoke(t257221, NM(17), SITE(167308), t257222, uint32_t(1)); }); }), TX(14447), ({ const Value t257223 = get(o_103530, NM(2469), SITE(167309)); truthy(t257223) ? t257223 : TX(2); }), TX(14448), last4_103531, (truthy(get(o_103530, NM(1299), SITE(167310))) ? TX(14449) : TX(2)), TX(14450), ({ const Value t257228 = ({ const Value t257226 = ({ const Value t257224 = G.LANDS7_4853; ({ const Value t257225[] = {Value(0.0), Value(G.PAGES_4851)}; invoke(t257224, NM(226), SITE(167311), t257225, uint32_t(2)); }); }); ({ const Value t257227[] = {Value(function(w18202, "", 0, {}, 2))}; invoke(t257226, NM(16), SITE(167312), t257227, uint32_t(1)); }); }); ({ const Value t257229[] = {TX(2)}; invoke(t257228, NM(17), SITE(167313), t257229, uint32_t(1)); }); }), TX(14451)}); set(el2_103529, NM(2399), t257230, SITE(167314)); t257230; });

(void)({ const Value t257234 = ({ Arr* t257231 = array(1); spread(t257231, ({ const Value t257232 = el2_103529; ({ const Value t257233[] = {TX(14452)}; invoke(t257232, NM(2420), SITE(167315), t257233, uint32_t(1)); }); })); Value{t257231}; }); set(self, NM(3908), t257234, SITE(167316)); t257234; });
(void)({ const Value t257238 = ({ Arr* t257235 = array(1); spread(t257235, ({ const Value t257236 = el2_103529; ({ const Value t257237[] = {TX(14453)}; invoke(t257236, NM(2420), SITE(167317), t257237, uint32_t(1)); }); })); Value{t257235}; }); set(self, NM(850), t257238, SITE(167318)); t257238; });
(void)({ const Value t257239 = f18203(TX(14454), el2_103529); set(self, NM(154), t257239, SITE(167319)); t257239; });
(void)({ const Value t257242 = ({ const Value t257240 = get(self, NM(154), SITE(167320)); ({ const Value t257241[] = {TX(19), made(SHAPE(2491), {Value(true)})}; invoke(t257240, NM(41), SITE(167321), t257241, uint32_t(2)); }); }); set(self, NM(1302), t257242, SITE(167322)); t257242; });
(void)({ const Value t257243 = f18203(TX(14455), el2_103529); set(self, NM(994), t257243, SITE(167323)); t257243; });
(void)({ const bool t257244 = false; set(el2_103529, NM(979), Value(t257244), SITE(167324)); t257244; });
(void)({ Value t257246 = f18203(TX(14456), el2_103529); ({ const Value t257245 = Value(function(w18204, "", 0, {self}, 2)); set(t257246, NM(3607), t257245, SITE(167325)); t257245; }); });
(void)({ Value t257248 = f18203(TX(14457), el2_103529); ({ const Value t257247 = Value(function(w18205, "", 0, {self}, 2)); set(t257248, NM(3607), t257247, SITE(167326)); t257247; }); });
(void)({ Value t257250 = f18203(TX(14458), el2_103529); ({ const Value t257249 = Value(function(w18206, "", 0, {self}, 2)); set(t257250, NM(3607), t257249, SITE(167327)); t257249; }); });
for (Walk t257251(({ const Value t257252 = el2_103529; ({ const Value t257253[] = {TX(14459)}; invoke(t257252, NM(2420), SITE(167328), t257253, uint32_t(1)); }); })); t257251.next();) { Value b_103549 = t257251.now();
(void)({ const Value t257254 = Value(function(w18207, "", 0, {b_103549, self}, 2)); set(b_103549, NM(3607), t257254, SITE(167329)); t257254; });
}
for (Walk t257255(({ const Value t257256 = el2_103529; ({ const Value t257257[] = {TX(14460)}; invoke(t257256, NM(2420), SITE(167330), t257257, uint32_t(1)); }); })); t257255.next();) { Value b_103550 = t257255.now();
(void)({ const Value t257258 = Value(function(w18208, "", 0, {b_103550, self}, 2)); set(b_103550, NM(3607), t257258, SITE(167331)); t257258; });
}
Box* f3_103533 = box(null);
Value down5_103534 = Value(function(w18209, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_103533), 0), self}, 2)); Value move3_103535 = Value(function(w18210, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_103533), 0), el2_103529, self}, 2));
Value up6_103536 = Value(function(w18211, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_103533), 0), self}, 2));
(void)({ const Value t257259 = listed({listed({TX(4851), down5_103534}), listed({TX(4852), move3_103535}), listed({TX(4853), up6_103536}), listed({TX(4854), up6_103536})}); set(self, NM(1033), t257259, SITE(167332)); t257259; });
for (Walk t257260(get(self, NM(1033), SITE(167333))); t257260.next();) { const Value t257261 = listOf(t257260.now()); Value k_103563 = element(t257261, 0.0); Value g_103564 = element(t257261, 1.0);
(void)({ const Value t257262 = el2_103529; ({ const Value t257263[] = {k_103563, g_103564}; invoke(t257262, NM(2402), SITE(167334), t257263, uint32_t(2)); }); });
}
(void)({ const Value t257264 = Value(function(w18213, "", 1, {self}, 2)); set(self, NM(971), t257264, SITE(167335)); t257264; });
(void)({ const Value t257265 = el2_103529; ({ const Value t257266[] = {TX(4449), get(self, NM(971), SITE(167336)), Value(true)}; invoke(t257265, NM(2402), SITE(167337), t257266, uint32_t(3)); }); });
for (Walk t257267(({ Arr* t257268 = array(4); t257268->push(TX(2570)); spread(t257268, G.LANDS7_4853); spread(t257268, ({ const Value t257269 = G.VIEWS2_4854; ({ const Value t257270[] = {Value(function(w18214, "", 1, {}, 2))}; invoke(t257269, NM(16), SITE(167338), t257270, uint32_t(1)); }); })); spread(t257268, ({ const Value t257271 = G.DO2_4855; ({ const Value t257272[] = {Value(function(w18215, "", 1, {}, 2))}; invoke(t257271, NM(16), SITE(167339), t257272, uint32_t(1)); }); })); Value{t257268}; })); t257267.next();) { Value n3_103568 = t257267.now();
(void)({ const Value t257273 = self; ({ const Value t257274[] = {n3_103568}; invoke(t257273, NM(1234), SITE(167340), t257274, uint32_t(1)); }); });
}
(void)({ const Value t257275 = self; invoke(t257275, NM(786), SITE(167341), nullptr, uint32_t(0)); });
loop2_103537->v = Value(function(w18216, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_103537), 0), self}, 2));
(void)({ const Value t257276[] = {loop2_103537->v}; call(global(NM(2459), SITE(167342)), undefined, t257276, uint32_t(1)); });
return self;
}
// steer 155399
Value w18229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_103587 = c[0]; 
if ((!equal(get(self, NM(1961), SITE(167519)), Value(0.0)) || (!equal(get(self, NM(1047), SITE(167520)), TX(4871)) && !equal(get(self, NM(1047), SITE(167521)), TX(14468))))) {
return undefined;
}
Value n3_103588 = ({ const Value t257432[] = {add(get(self, NM(537), SITE(167522)), side7_103587), Value(0.0), Value(2.0)}; call(G.clamp28_4847, undefined, t257432, uint32_t(3)); });
if (equal(n3_103588, get(self, NM(537), SITE(167523)))) {
{
(void)({ const Value t257433 = side7_103587; set(self, NM(2597), t257433, SITE(167524)); t257433; });
if (equal(get(self, NM(1047), SITE(167525)), TX(4871))) {
(void)({ const Value t257434 = self; ({ const Value t257435[] = {TX(8827)}; invoke(t257434, NM(2167), SITE(167526), t257435, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t257436 = n3_103588; set(self, NM(537), t257436, SITE(167527)); t257436; });
(void)({ const Value t257437 = self; const Value t257439 = get(t257437, NM(2603), SITE(167528)); const double t257440 = double(i32(num(t257439)) | i32((less(side7_103587, Value(0.0), 0) ? 1.0 : 2.0))); set(t257437, NM(2603), Value(t257440), SITE(167529)); t257440; });
if (equal(get(self, NM(1047), SITE(167530)), TX(4871))) {
(void)({ const Value t257441 = self; ({ const Value t257442[] = {(equal(get(self, NM(2603), SITE(167531)), Value(3.0)) ? TX(46) : TX(2788))}; invoke(t257441, NM(2167), SITE(167532), t257442, uint32_t(1)); }); });
}
return undefined;
}
// ask 157033
Value w18396(const Call& c) { Globals& G = *now_; (void)c;     Value x_103987 = c[0]; 
return listed({TX(14889), ({ Arr* t258339 = array(3); spread(t258339, (truthy(({ const Value t258341[] = {x_103987}; call(G.know_4895, undefined, t258341, uint32_t(1)); })) ? listed({listed({TX(3002), TX(14890), glue({({ const Value t258340[] = {G.FOOT3_4889}; call(G.cap2_4891, undefined, t258340, uint32_t(1)); }), TX(14891)})})}) : Value(array()))); t258339->push(listed({TX(3379), TX(14892), TX(14893)})); t258339->push(listed({TX(14767), TX(14894), TX(14895)})); Value{t258339}; })});
}
// act 157104
Value w18419(const Call& c) { (void)c;     Value x_104010 = c[0]; 
(void)({ const double t258353 = 1.0; set(get(x_104010, NM(196), SITE(168384)), NM(2057), Value(t258353), SITE(168385)); t258353; });
return undefined;
}
// ask 157184
Value w18449(const Call& c) { (void)c;      
return listed({TX(15066), listed({listed({TX(15067), TX(15068), TX(15069)}), listed({TX(3275), TX(15070), TX(14800)})})});
}
// ask 157343
Value w18489(const Call& c) { (void)c;     Value x_104072 = c[0]; 
return listed({TX(15261), listed({listed({TX(15262), TX(15263), TX(15264)}), listed({TX(3275), TX(15265), TX(15266)})})});
}
// function 157604
Value w18562(const Call& c) { Globals& G = *now_; (void)c;     Value x_104146 = c[0]; 
return ({ const Value t258463[] = {x_104146}; call(G.told2_4892, undefined, t258463, uint32_t(1)); });
}
// function 158357
Value w18705(const Call& c) { (void)c;   const Value n3_104410 = c.fn->held_()[0];  Value h4_104411 = c[0]; 
return Value(equal(get(h4_104411, NM(140), SITE(168888)), n3_104410));
}
// function 158748
Value w18768(const Call& c) { (void)c;     Value c3_104506 = c[0]; 
return Value(less(get(c3_104506, NM(1893), SITE(169040)), Value(0.0), 1));
}
// ok 158825
Value w18849(const Call& c) { (void)c;      
return Value(true);
}
// final 159272
Value w18903(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104719 = c[0]; Value id_104720 = c[1]; Value fd_104721 = c[2]; Value t259736 = c[3]; if (t259736.undef()) t259736 = TX(2925); Value who4_104722 = t259736; 
(void)({ const Value t259737[] = {s2_104719}; call(G.free2_5105, undefined, t259737, uint32_t(1)); });
Value c2_104723 = ({ const Value t259738[] = {s2_104719, id_104720}; call(G.own8_5032, undefined, t259738, uint32_t(2)); }); Value p_104724 = ({ const Value t259739[] = {({ Value t259741; t259741 = ({ const Value t259742 = c2_104723; if (t259742.none()) goto L259740; get(t259742, NM(135), SITE(169543)); }); L259740: t259741; }), who4_104722}; call(G.finalPrice_5111, undefined, t259739, uint32_t(2)); });
(void)({ const Value t259743[] = {({ const Value t259752 = ({ const Value t259750 = ({ const Value t259747 = ({ const Value t259744 = c2_104723; !truthy(t259744) ? t259744 : Value(!truthy(get(c2_104723, NM(1971), SITE(169544)))); }); !truthy(t259747) ? t259747 : Value(({ Value t259746 = get(c2_104723, NM(951), SITE(169545)); less(t259746, ({ const Value t259745[] = {s2_104719}; call(G.stamp2_5031, undefined, t259745, uint32_t(1)); }), 2); })); }); !truthy(t259750) ? t259750 : ({ const Value t259748 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t259749[] = {Value(num(fd_104721))}; invoke(t259748, NM(292), SITE(169546), t259749, uint32_t(1)); }); }); }); !truthy(t259752) ? t259752 : Value(({ Value t259751 = get(c2_104723, NM(1978), SITE(169547)); !equal(t259751, Value(num(fd_104721))); })); }), TX(15708)}; call(G.need2_5104, undefined, t259743, uint32_t(2)); });
(void)({ const Value t259753[] = {s2_104719, p_104724}; call(G.cash_5107, undefined, t259753, uint32_t(2)); });
if (equal(who4_104722, TX(2925))) {
(void)({ const Value t259754[] = {s2_104719}; call(G.evening_5106, undefined, t259754, uint32_t(1)); });
}
(void)({ double t259755 = (-num(p_104724)); f5261(s2_104719, Value(t259755), (equal(who4_104722, TX(2925)) ? TX(2964) : TX(2976))); });
(void)({ const double t259756 = num(fd_104721); set(c2_104723, NM(1978), Value(t259756), SITE(169548)); t259756; });
return undefined;
}
// function 159994
Value w18991(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_104924 = num(c.fn->held_()[0]);  Value i2_104927 = c[0]; 
return ({ const Value t260510 = ({ const Value t260509 = element(G.T4_4933, i2_104927); !truthy(t260509) ? t260509 : Value(((num(element(get(element(G.T4_4933, i2_104927), NM(1914), SITE(170157)), 2.0)) / mine5_104924) > 0.9)); }); !truthy(t260510) ? t260510 : Value(((num(element(get(element(G.T4_4933, i2_104927), NM(1914), SITE(170158)), 2.0)) / mine5_104924) < 1.3)); });
}
// RANK 160798
Value w19015(const Call& c) { (void)c;     Value q2_104981 = c[0]; 
return (truthy(get(q2_104981, NM(1474), SITE(170256))) ? Value(3.0) : (equal(get(q2_104981, NM(208), SITE(170255)), TX(3271)) ? Value(12.0) : (truthy(get(q2_104981, NM(251), SITE(170254))) ? Value(9.0) : ({ const Value t260615 = ({ Value t260614 = made(SHAPE(2544), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t260614, get(q2_104981, NM(56), SITE(170253))); }); !t260615.none() ? t260615 : Value(0.0); }))));
}
// guard 160866
Value w19030(const Call& c) { (void)c;     Value s2_105012 = c[0]; Value c2_105013 = c[1]; 
if ((((!truthy(get(c2_105013, NM(879), SITE(170323))) && less(get(c2_105013, NM(496), SITE(170324)), Value(0.0), 1)) && !truthy(get(c2_105013, NM(2152), SITE(170325)))) && ({ Value t260666 = get(s2_105012, NM(1942), SITE(170326)); less(t260666, get(c2_105013, NM(496), SITE(170327)), 0); }))) {
(void)({ const Value t260667 = TX(3245); set(c2_105013, NM(879), t260667, SITE(170328)); t260667; });
}
if (((!truthy(get(c2_105013, NM(879), SITE(170329))) && less(get(c2_105013, NM(2013), SITE(170330)), Value(0.0), 1)) && ({ Value t260670 = get(s2_105012, NM(2013), SITE(170331)); less(t260670, Value(({ Value t260669 = get(c2_105013, NM(2013), SITE(170332)); Jmin(num(t260669), num(({ const Value t260668 = get(c2_105013, NM(475), SITE(170333)); truthy(t260668) ? t260668 : get(c2_105013, NM(2013), SITE(170334)); }))); })), 0); }))) {
(void)({ const Value t260671 = TX(2970); set(c2_105013, NM(879), t260671, SITE(170335)); t260671; });
}
return c2_105013;
}
// function 161054
Value w19145(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_105235 = c.fn->held_()[1]; const Value s2_105233 = c.fn->held_()[2];  Value q2_105240 = c[0]; Value n3_105241 = c[1]; 
return ({ const Value t261821[] = {get(q2_105240, NM(140), SITE(171482)), listed({TX(16242), i_105234->v, n3_105241}), made(SHAPE(2597), {p_105235, n3_105241, (less(p_105235, get(s2_105233, NM(1942), SITE(171485)), 1) ? TX(3245) : (less(lengthOf(get(s2_105233, NM(1417), SITE(171483)), SITE(171484)), Value(3.0), 1) ? TX(16249) : TX(2)))})}; call(G.ch_5174, undefined, t261821, uint32_t(3)); });
}
// function 161080
Value w19171(const Call& c) { (void)c;     Value x_105285 = c[0]; 
return glue({get(x_105285, NM(140), SITE(171725)), TX(2807), get(x_105285, NM(147), SITE(171726))});
}
// known 161116
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105304 = c[0]; 
return ({ const Value t262047 = G.TALE_5184; ({ const Value t262048[] = {s2_105304}; invoke(t262047, NM(1932), SITE(171746), t262048, uint32_t(1)); }); });
}
// place 161167
Value w19199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105335 = c[0]; 
Value t_105336 = ({ const Value t262117 = get(self, NM(3587), SITE(171830)); invoke(t262117, NM(3580), SITE(171831), nullptr, uint32_t(0)); }); Value v_105337 = ({ Value t262119; t262119 = ({ const Value t262120 = get(self, NM(3587), SITE(171832)); const Value t262121 = get(t262120, NM(3579), SITE(171833)); if (t262121.none()) goto L262118; call(t262121, t262120, nullptr, uint32_t(0)); }); L262118: t262119; }); Value k_105338 = get(self, NM(1403), SITE(171834));
if (!truthy(v_105337)) {
return undefined;
}
(void)({ const Value t262122 = t_105336; invoke(t262122, NM(388), SITE(171835), nullptr, uint32_t(0)); });
(void)({ const bool t262123 = true; set(k_105338, NM(336), Value(t262123), SITE(171836)); t262123; });
(void)({ const Value t262124 = v_105337; ({ const Value t262125[] = {({ const Value t262129 = ({ Value t262127; t262127 = ({ const Value t262128 = get(run9_105335, NM(956), SITE(171837)); if (t262128.none()) goto L262126; get(t262128, NM(1789), SITE(171838)); }); L262126: t262127; }); truthy(t262129) ? t262129 : null; })}; invoke(t262124, NM(1789), SITE(171839), t262125, uint32_t(1)); }); });
(void)({ const bool t262130 = !!truthy(get(run9_105335, NM(2183), SITE(171840))); set(v_105337, NM(2183), Value(t262130), SITE(171841)); t262130; });
(void)({ const Value t262132 = ({ const Value t262131 = get(run9_105335, NM(936), SITE(171842)); truthy(t262131) ? t262131 : TX(2); }); set(v_105337, NM(936), t262132, SITE(171843)); t262132; });
(void)({ const Value t262133 = t_105336; ({ const Value t262134[] = {({ Obj* t262135 = object(3); copyInto(t262135, get(run9_105335, NM(336), SITE(171844))); t262135->put(NM(4), Value(3.0)); t262135->put(NM(78), ({ const Value t262136 = self; ({ const Value t262137[] = {({ Value t262139; t262139 = ({ const Value t262140 = get(run9_105335, NM(956), SITE(171845)); if (t262140.none()) goto L262138; get(t262140, NM(78), SITE(171846)); }); L262138: t262139; })}; invoke(t262136, NM(522), SITE(171847), t262137, uint32_t(1)); }); })); Value{t262135}; })}; invoke(t262133, NM(2874), SITE(171848), t262134, uint32_t(1)); }); });
if (!truthy(({ Value t262142; t262142 = ({ const Value t262143 = get(run9_105335, NM(336), SITE(171849)); if (t262143.none()) goto L262141; get(t262143, NM(4), SITE(171850)); }); L262141: t262142; }))) {
return undefined;
}
Value warm16_105339 = get(({ const Value t262144 = get(t_105336, NM(144), SITE(171851)); ({ const Value t262145[] = {get(t_105336, NM(1798), SITE(171852)), Value(14.0)}; invoke(t262144, NM(53), SITE(171853), t262145, uint32_t(2)); }); }), NM(129), SITE(171854)); Value w_105340 = ((equal(get(get(run9_105335, NM(336), SITE(171857)), NM(4), SITE(171858)), TX(3269)) && !less(warm16_105339, Value(16.0), 1)) ? TX(3265) : get(get(run9_105335, NM(336), SITE(171855)), NM(4), SITE(171856))); Value n3_105341 = ({ const Value t262146 = G.WEATHERS_1624; ({ const Value t262147[] = {w_105340}; invoke(t262146, NM(372), SITE(171859), t262147, uint32_t(1)); }); });
if (less(n3_105341, Value(0.0), 3)) {
{
(void)({ const Value t262148 = t_105336; ({ const Value t262149[] = {TX(14325), n3_105341}; invoke(t262148, NM(466), SITE(171860), t262149, uint32_t(2)); }); });
(void)({ const Value t262150 = get(t_105336, NM(2293), SITE(171861)); ({ const Value t262151[] = {n3_105341, Value(true)}; invoke(t262150, NM(466), SITE(171862), t262151, uint32_t(2)); }); });
}
}
return undefined;
}
// function 162071
Value w19290(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105545 = c.fn->held_()[0];  Value p_105546 = c[0]; 
(void)({ const Value t262746[] = {p_105546, (truthy(get(get(c2_105545, NM(77), SITE(172616)), NM(396), SITE(172617))) ? made(SHAPE(1458), {Value(1.0)}) : made(SHAPE(1230), {listed({TX(16404), TX(16405)})}))}; call(G.basket_1731, undefined, t262746, uint32_t(2)); });
if (!truthy(get(get(c2_105545, NM(77), SITE(172618)), NM(3990), SITE(172619)))) {
(void)({ const Value t262747 = p_105546; ({ const Value t262748[] = {Value(0.02), Value(0.1), Value(function(w19291, "", 1, {c2_105545}, 2))}; invoke(t262747, NM(447), SITE(172620), t262748, uint32_t(3)); }); });
}
(void)({ const Value t262749 = p_105546; ({ const Value t262750[] = {TX(16406), TX(16407)}; invoke(t262749, NM(232), SITE(172621), t262750, uint32_t(2)); }); });
if (truthy(get(get(c2_105545, NM(77), SITE(172622)), NM(499), SITE(172623)))) {
{ Box* n3_105548 = box(Value(0.0));
for (bool t262751 = false;; t262751 = true) { if (t262751) { n3_105548 = box(n3_105548->v); (n3_105548->v = Value((num(n3_105548->v) + 1.0)));
 } if (!less(n3_105548->v, Value(34.0), 0)) break;
{
double q2_105549 = Jmod((num(n3_105548->v) * 0.618), 1.0); double u_105550 = Jmod(((num(n3_105548->v) * 0.377) + 0.1), 1.0); double e_105551 = (0.2 + ((0.5 * q2_105549) * q2_105549));
(void)({ const Value t262752 = p_105546; ({ const Value t262753[] = {Value((0.5 + (0.4 * u_105550))), Value(function(w19292, "", 1, {Value(e_105551), Value(u_105550), Value(q2_105549), Value(reinterpret_cast<uint64_t>(n3_105548), 0), c2_105545}, 2))}; invoke(t262752, NM(1012), SITE(172624), t262753, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_105545, NM(77), SITE(172625)), NM(3990), SITE(172626))) && !truthy(get(get(c2_105545, NM(77), SITE(172627)), NM(3991), SITE(172628))))) {
{
double f3_105553 = Jmod((num(get(c2_105545, NM(147), SITE(172629))) * 0.45), 1.0);
if ((Jmod(num(get(c2_105545, NM(147), SITE(172630))), 14.0) < 11.0)) {
(void)({ const Value t262754 = p_105546; ({ const Value t262755[] = {TX(1445), Value((0.74 + (f3_105553 * 0.1))), Value((0.24 + (f3_105553 * 0.25))), Value((0.09 + (f3_105553 * 0.05))), glue({TX(16408), Value((0.8 * (1.0 - f3_105553))), TX(21)})}; invoke(t262754, NM(147), SITE(172631), t262755, uint32_t(5)); }); });
}
}
}
return undefined;
}
// line8 162333
Value f19327(Value P15_105683, Value u2_105684, Value dk_105676, Value x_105665) { Globals& G = *now_; 
if (less(u2_105684, Value(0.0), 2)) {
return undefined;
}
for (Walk t263148(listed({listed({({ const Value t263150 = dk_105676; truthy(t263150) ? t263150 : TX(232); }), Value(6.4)}), listed({({ const Value t263151 = dk_105676; truthy(t263151) ? t263151 : TX(16431); }), Value(4.0)})})); t263148.next();) { const Value t263149 = listOf(t263148.now()); Value c2_105685 = element(t263149, 0.0); Value w_105686 = element(t263149, 1.0);
{
(void)({ const Value t263152 = c2_105685; set(x_105665, NM(173), t263152, SITE(173004)); t263152; });
(void)({ const Value t263153 = w_105686; set(x_105665, NM(177), t263153, SITE(173005)); t263153; });
(void)({ const Value t263154 = x_105665; invoke(t263154, NM(174), SITE(173006), nullptr, uint32_t(0)); });
(void)({ const Value t263155 = x_105665; ({ Arr* t263156 = array(1); spread(t263156, element(P15_105683, 0.0)); const Value t263156r = invoke(t263155, NM(181), SITE(173007), t263156->a, uint32_t(t263156->n)); keep(t263156); t263156r; }); });
(void)({ const Value t263157 = x_105665; ({ const Value t263158[] = {({ const Value t263159[] = {element(element(P15_105683, 0.0), 0.0), element(element(P15_105683, 1.0), 0.0), u2_105684}; call(G.mix18_5216, undefined, t263159, uint32_t(3)); }), ({ const Value t263160[] = {element(element(P15_105683, 0.0), 1.0), element(element(P15_105683, 1.0), 1.0), u2_105684}; call(G.mix18_5216, undefined, t263160, uint32_t(3)); })}; invoke(t263157, NM(180), SITE(173008), t263158, uint32_t(2)); }); });
(void)({ const Value t263161 = x_105665; invoke(t263161, NM(178), SITE(173009), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163366
Value w19457(const Call& c) { (void)c;   const Value c2_105955 = c.fn->held_()[0]; const Value near13_105951 = c.fn->held_()[1]; const Value R4_105956 = c.fn->held_()[2]; const double deck4_105954 = num(c.fn->held_()[3]);  Value p_105957 = c[0]; 
return ({ const Value t263799 = p_105957; ({ const Value t263800[] = {c2_105955, Value(0.0), Value(function(w19458, "", 1, {near13_105951, R4_105956, Value(deck4_105954)}, 2))}; invoke(t263799, NM(447), SITE(173481), t263800, uint32_t(3)); }); });
}
// function 163399
Value w19465(const Call& c) { Globals& G = *now_; (void)c;   const Value b_105974 = c.fn->held_()[0]; const Value u_105975 = c.fn->held_()[1];  Value q2_105976 = c[0]; Value i_105977 = c[1]; 
return Value(double(i32(num(({ const Value t263857[] = {q2_105976, element(b_105974, i_105977), u_105975}; call(G.mix22_5260, undefined, t263857, uint32_t(3)); }))) | i32(0.0)));
}
// function 163785
Value w19531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106163 = c[0]; 
const Value t264237 = c2_106163; needObject(t264237); Value P15_106164 = get(t264237, NM(663), SITE(173842)); double x_106165 = (num(get(get(get(P15_106164, NM(53), SITE(173843)), NM(2260), SITE(173844)), NM(7), SITE(173845))) - 0.1); Value w_106166 = ({ const Value t264238[] = {TX(2930), get(P15_106164, NM(465), SITE(173846)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t264238, uint32_t(3)); });
(void)({ const Value t264241 = ({ const Value t264239 = w_106166; ({ const Value t264240[] = {Value(x_106165), Value(1.0)}; invoke(t264239, NM(945), SITE(173847), t264240, uint32_t(2)); }); }); ({ const Value t264242[] = {Value(1.0)}; invoke(t264241, NM(674), SITE(173848), t264242, uint32_t(1)); }); });
Value t0_106167 = get(w_106166, NM(147), SITE(173849));
(void)({ const Value t264251 = ({ const Value t264249 = ({ const Value t264247 = ({ const Value t264245 = ({ const Value t264243 = w_106166; ({ const Value t264244[] = {TX(511), Value(1.4), made(SHAPE(921), {made(SHAPE(2638), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t264243, NM(949), SITE(173850), t264244, uint32_t(3)); }); }); ({ const Value t264246[] = {TX(982), Value(2.6), made(SHAPE(921), {made(SHAPE(2638), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t264245, NM(949), SITE(173851), t264246, uint32_t(3)); }); }); ({ const Value t264248[] = {TX(1044), Value(1.4)}; invoke(t264247, NM(949), SITE(173852), t264248, uint32_t(2)); }); }); ({ const Value t264250[] = {get(P15_106164, NM(465), SITE(173853)), Value(1.0)}; invoke(t264249, NM(945), SITE(173854), t264250, uint32_t(2)); }); }); invoke(t264251, NM(75), SITE(173855), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106166, NM(147), SITE(173856)), listed({listed({add(t0_106167, Value(3.2)), TX(2930), TX(16564)})}), listed({listed({add(t0_106167, Value(4.0)), TX(4449), Value((-8.0))})}), Value(function(w19532, "at", 1, {w_106166, t0_106167, Value(x_106165)}, 2))});
}
// at 163898
Value w19568(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106246 = c.fn->held_()[0]; const Value t0_106247 = c.fn->held_()[1];  Value t_106248 = c[0]; 
return made(SHAPE(2648), {({ const Value t264544 = w_106246; ({ const Value t264545[] = {t_106248}; invoke(t264544, NM(53), SITE(174056), t264545, uint32_t(1)); }); }), made(SHAPE(2649), {TX(3993), ({ const Value t264546[] = {t_106248, add(t0_106247, Value(0.6)), add(t0_106247, Value(5.0))}; call(G.on4_5265, undefined, t264546, uint32_t(3)); })})});
}
// function 163909
Value w19576(const Call& c) { (void)c;      
return Value(1.0);
}
// PLACES 163952
Value w19608(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5339;
}
// function 164343
Value w19633(const Call& c) { (void)c;     Value c2_106284 = c[0]; 
return ({ const Value t264614 = c2_106284; ({ const Value t264615[] = {TX(4129), Value(function(w19634, "", 1, {c2_106284}, 2))}; invoke(t264614, NM(2264), SITE(174127), t264615, uint32_t(2)); }); });
}
// function 164614
Value w19679(const Call& c) { (void)c;   const Value p_106412 = c.fn->held_()[0];  const Value t264994 = listOf(c[0]); Value a2_106414 = element(t264994, 0.0); Value c2_106415 = element(t264994, 1.0); Value q2_106416 = element(t264994, 2.0); Value n3_106417 = c[1]; 
(void)({ const Value t264995 = p_106412; ({ const Value t264996[] = {a2_106414, Value(0.0), Value(0.18), Value(0.19), TX(5576), Value(1.0), Value(0.01)}; invoke(t264995, NM(152), SITE(174432), t264996, uint32_t(7)); }); });
(void)({ const Value t264997 = p_106412; ({ const Value t264998[] = {a2_106414, Value(0.05), Value(0.18), Value(0.09), c2_106415, Value(0.0)}; invoke(t264997, NM(152), SITE(174433), t264998, uint32_t(6)); }); });
(void)({ const Value t264999 = p_106412; ({ const Value t265000[] = {q2_106416, add(a2_106414, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_106417, Value(1.0)) ? TX(4174) : TX(4219))}; invoke(t264999, NM(147), SITE(174434), t265000, uint32_t(5)); }); });
(void)({ const Value t265001 = p_106412; ({ const Value t265002[] = {listed({listed({add(a2_106414, Value(0.02)), Value(0.19)}), listed({add(a2_106414, Value(0.03)), Value(0.15)})}), c2_106415, Value(0.012)}; invoke(t265001, NM(198), SITE(174435), t265002, uint32_t(3)); }); });
return undefined;
}
// at 165383
Value w19770(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_106646 = c.fn->held_()[0]; const Value w_106644 = c.fn->held_()[1]; const Value P15_106643 = c.fn->held_()[2];  Value t_106647 = c[0]; 
Value u_106648 = ({ const Value t265690[] = {Value(((num(t_106647) - num(t0_106646)) / 1.6))}; call(G.clamp39_5348, undefined, t265690, uint32_t(1)); }); double v_106649 = (num(t_106647) - num(t0_106646));
return made(SHAPE(2645), {({ const Value t265691 = w_106644; ({ const Value t265692[] = {t_106647}; invoke(t265691, NM(53), SITE(174930), t265692, uint32_t(1)); }); }), (truthy(({ const Value t265693[] = {t_106647, t0_106646, add(t0_106646, Value(2.2))}; call(G.on5_5354, undefined, t265693, uint32_t(3)); })) ? listed({Value(function(w19771, "", 1, {P15_106643, u_106648, Value(v_106649)}, 2))}) : Value(array()))});
}
// rest 165457
Value w19803(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165893
Value w19855(const Call& c) { (void)c;     Value c2_106870 = c[0]; 
{ double n3_106871 = 0.0;
for (; (n3_106871 < 4.0); (n3_106871 = (n3_106871 + 1.0))) {
{
double a2_106872 = (num(({ Value t266371 = get(get(c2_106870, NM(663), SITE(175338)), NM(12), SITE(175339)); add(t266371, Value(({ double t266370 = ({ double t266368 = (num(get(c2_106870, NM(147), SITE(175340))) * 0.12); (t266368 + (n3_106871 * 2.3)); }); Jmod(t266370, (({ Value t266369 = get(get(c2_106870, NM(663), SITE(175341)), NM(315), SITE(175342)); (num(t266369) - num(get(get(c2_106870, NM(663), SITE(175343)), NM(12), SITE(175344)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t266372 = get(c2_106870, NM(236), SITE(175345)); ({ const Value t266373[] = {({ const Value t266374 = c2_106870; ({ const Value t266375[] = {Value(a2_106872)}; invoke(t266374, NM(108), SITE(175346), t266375, uint32_t(1)); }); }), Value(({ Value t266376 = get(get(c2_106870, NM(549), SITE(175347)), NM(8), SITE(175348)); (num(t266376) - (0.25 * num(get(get(c2_106870, NM(549), SITE(175349)), NM(158), SITE(175350))))); })), Value(function(w19856, "", 1, {}, 2))}; invoke(t266372, NM(53), SITE(175351), t266373, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165966
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_106920 = c.fn->held_()[0];   
Value g_106921 = get(({ Value t266506 = G.ART_1497; element(t266506, get(G17_106920, NM(135), SITE(175402))); }), NM(281), SITE(175403)); Value l_106922 = ({ const Value t266512 = ({ const Value t266511 = ({ const Value t266509 = (truthy(({ const Value t266507 = global(NM(169), SITE(175404)); ({ const Value t266508[] = {g_106921}; invoke(t266507, NM(1492), SITE(175405), t266508, uint32_t(1)); }); })) ? g_106921 : listed({g_106921})); ({ const Value t266510[] = {Value(function(w19867, "", 1, {}, 2))}; invoke(t266509, NM(16), SITE(175406), t266510, uint32_t(1)); }); }); invoke(t266511, NM(667), SITE(175407), nullptr, uint32_t(0)); }); ({ const Value t266513[] = {Value(function(w19870, "", 1, {G17_106920}, 2))}; invoke(t266512, NM(52), SITE(175408), t266513, uint32_t(1)); }); });
if ((!equal(get(G17_106920, NM(56), SITE(175409)), TX(2570)) || !truthy(lengthOf(l_106922, SITE(175410))))) {
return listed({Value((num(get(get(G17_106920, NM(376), SITE(175411)), NM(7), SITE(175412))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_106923 = ({ const Value t266514 = l_106922; ({ const Value t266515[] = {Value(function(w19871, "", 2, {}, 2))}; invoke(t266514, NM(459), SITE(175413), t266515, uint32_t(1)); }); }); double top3_106924 = num(({ const Value t266516 = global(NM(14), SITE(175414)); ({ Arr* t266517 = array(1); spread(t266517, ({ const Value t266518 = l_106922; ({ const Value t266519[] = {Value(function(w19872, "", 1, {}, 2))}; invoke(t266518, NM(16), SITE(175415), t266519, uint32_t(1)); }); })); const Value t266517r = invoke(t266516, NM(303), SITE(175416), t266517->a, uint32_t(t266517->n)); keep(t266517); t266517r; }); })); Value head6_106925 = ({ const Value t266522 = ({ const Value t266520 = l_106922; ({ const Value t266521[] = {Value(function(w19873, "", 1, {Value(top3_106924)}, 2))}; invoke(t266520, NM(52), SITE(175417), t266521, uint32_t(1)); }); }); ({ const Value t266523[] = {Value(function(w19874, "", 2, {}, 2))}; invoke(t266522, NM(459), SITE(175418), t266523, uint32_t(1)); }); }); double a2_106926 = ({ double t266526 = ({ Value t266524 = element(head6_106925, 1.0); (num(t266524) - num(element(foot8_106923, 1.0))); }); std::atan2(t266526, ({ Value t266525 = element(foot8_106923, 0.0); (num(t266525) - num(element(head6_106925, 0.0))); })); });
return listed({Value((num(element(foot8_106923, 0.0)) - 0.06)), add(element(foot8_106923, 1.0), Value(0.13)), Value(a2_106926)});
}
// function 165969
Value w19873(const Call& c) { (void)c;   const double top3_106924 = num(c.fn->held_()[0]);  Value q2_106934 = c[0]; 
return Value(less(element(q2_106934, 1.0), Value((top3_106924 - 0.06)), 1));
}
// X 166267
Value w19919(const Call& c) { (void)c;   const Value V4_107027 = c.fn->held_()[0]; const Value dx_107031 = c.fn->held_()[1];  Value m3_107034 = c[0]; 
return ({ const Value t266727 = V4_107027; ({ const Value t266728[] = {add(m3_107034, dx_107031)}; invoke(t266727, NM(108), SITE(175531), t266728, uint32_t(1)); }); });
}
// constructor 167952
Value w20103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267680 = c[0]; if (t267680.undef()) t267680 = ({ const Value t267681[] = {TX(14235), TX(13504)}; construct(global(NM(3320), SITE(176279)), t267681, uint32_t(2)); }); Value base10_107503 = t267680; Value t267682 = c[1]; if (t267682.undef()) t267682 = get(global(NM(14), SITE(176280)), NM(1296), SITE(176281)); Value rnd5_107504 = t267682; Value t267683 = c[2]; if (t267683.undef()) t267683 = TX(16909); Value file2_107505 = t267683; 
(void)({ const Value t267684 = base10_107503; set(self, NM(113), t267684, SITE(176282)); t267684; });
(void)({ const Value t267685 = file2_107505; set(self, NM(3816), t267685, SITE(176283)); t267685; });
(void)({ const Value t267686 = rnd5_107504; set(self, NM(1295), t267686, SITE(176284)); t267686; });
(void)({ const double t267687 = 1.0; set(self, NM(438), Value(t267687), SITE(176285)); t267687; });
(void)({ const double t267688 = 1.0; set(self, NM(2377), Value(t267688), SITE(176286)); t267688; });
(void)({ const Value t267689 = Value(array()); set(self, NM(4036), t267689, SITE(176287)); t267689; });
(void)({ const Value t267690 = Value(object()); set(self, NM(950), t267690, SITE(176288)); t267690; });
(void)({ const Value t267691 = construct(global(NM(412), SITE(176289)), nullptr, uint32_t(0)); set(self, NM(126), t267691, SITE(176290)); t267691; });
(void)({ const Value t267692 = Value(object()); set(self, NM(1297), t267692, SITE(176291)); t267692; });
(void)({ const Value t267693 = Value(object()); set(self, NM(1610), t267693, SITE(176292)); t267693; });
(void)({ const double t267694 = 0.0; set(self, NM(1583), Value(t267694), SITE(176293)); t267694; });
return self;
}
// out 168378
Value w20155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107653 = c[0]; 
if (!equal(({ Value t268176; t268176 = ({ const Value t268177 = get(self, NM(2048), SITE(176706)); if (t268177.none()) goto L268175; get(t268177, NM(3695), SITE(176707)); }); L268175: t268176; }), c2_107653)) {
{
(void)({ const Value t268179 = ({ const Value t268178 = c2_107653; invoke(t268178, NM(3704), SITE(176708), nullptr, uint32_t(0)); }); set(self, NM(2048), t268179, SITE(176709)); t268179; });
(void)({ const Value t268180 = get(self, NM(2048), SITE(176710)); ({ const Value t268181[] = {get(c2_107653, NM(3694), SITE(176711))}; invoke(t268180, NM(3696), SITE(176712), t268181, uint32_t(1)); }); });
(void)({ const Value t268182 = Value(object()); set(self, NM(76), t268182, SITE(176713)); t268182; });
(void)({ Value t268185 = get(get(self, NM(2048), SITE(176716)), NM(657), SITE(176717)); ({ const double t268184 = ({ Value t268183 = get(self, NM(657), SITE(176714)); (num(t268183) * num(get(self, NM(3781), SITE(176715)))); }); set(t268185, NM(515), Value(t268184), SITE(176718)); t268184; }); });
}
}
Value kind3_107654 = ({ const Value t268186[] = {get(self, NM(435), SITE(176719))}; call(G.echoOf_5504, undefined, t268186, uint32_t(1)); });
Value h4_107655 = element(get(self, NM(76), SITE(176720)), kind3_107654);
if (!truthy(h4_107655)) {
{
(void)(h4_107655 = ({ Value t268189 = get(self, NM(76), SITE(176722)); ({ const Value t268188 = made(SHAPE(2709), {({ const Value t268187 = c2_107653; invoke(t268187, NM(3704), SITE(176721), nullptr, uint32_t(0)); })}); put(t268189, kind3_107654, t268188); t268188; }); }));
(void)({ const Value t268190 = get(h4_107655, NM(365), SITE(176723)); ({ const Value t268191[] = {get(self, NM(2048), SITE(176724))}; invoke(t268190, NM(3696), SITE(176725), t268191, uint32_t(1)); }); });
if (truthy(get(c2_107653, NM(3809), SITE(176726)))) {
{
Value I2_107656 = f6150(kind3_107654, get(c2_107653, NM(3806), SITE(176727)), undefined); Value b_107657 = ({ const Value t268192 = c2_107653; ({ const Value t268193[] = {Value(2.0), lengthOf(element(I2_107656, 0.0), SITE(176728)), get(c2_107653, NM(3806), SITE(176729))}; invoke(t268192, NM(3807), SITE(176730), t268193, uint32_t(3)); }); }); Value v_107658 = ({ const Value t268194 = c2_107653; invoke(t268194, NM(3809), SITE(176731), nullptr, uint32_t(0)); }); Value f3_107659 = ({ Value t268197 = h4_107655; ({ const Value t268196 = ({ const Value t268195 = c2_107653; invoke(t268195, NM(3705), SITE(176732), nullptr, uint32_t(0)); }); set(t268197, NM(508), t268196, SITE(176733)); t268196; }); });
double m3_107660 = Jround((num(get(c2_107653, NM(3806), SITE(176734))) / 12000.0));
Box* e_107661 = box(Value(0.0));
(void)({ const Value t268198 = I2_107656; ({ const Value t268199[] = {Value(function(w20156, "", 2, {b_107657, Value(m3_107660), Value(reinterpret_cast<uint64_t>(e_107661), 0)}, 2))}; invoke(t268198, NM(21), SITE(176735), t268199, uint32_t(1)); }); });
(void)({ const bool t268200 = false; set(v_107658, NM(3810), Value(t268200), SITE(176736)); t268200; });
(void)({ const Value t268201 = b_107657; set(v_107658, NM(1685), t268201, SITE(176737)); t268201; });
(void)({ const Value t268202 = TX(14114); set(f3_107659, NM(114), t268202, SITE(176738)); t268202; });
(void)({ const double t268203 = 160.0; set(get(f3_107659, NM(3706), SITE(176739)), NM(515), Value(t268203), SITE(176740)); t268203; });
(void)({ const Value t268204 = f3_107659; ({ const Value t268205[] = {v_107658}; invoke(t268204, NM(3696), SITE(176741), t268205, uint32_t(1)); }); });
(void)({ const Value t268206 = v_107658; ({ const Value t268207[] = {get(h4_107655, NM(365), SITE(176742))}; invoke(t268206, NM(3696), SITE(176743), t268207, uint32_t(1)); }); });
(void)({ Value t268209 = get(get(h4_107655, NM(365), SITE(176744)), NM(657), SITE(176745)); ({ const double t268208 = (1.0 / std::sqrt(num(add(Value(1.0), e_107661->v)))); set(t268209, NM(515), Value(t268208), SITE(176746)); t268208; }); });
}
}
}
}
return h4_107655;
}
// hear 168781
Value w20195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107780 = c[0]; 
(void)({ const Value t268782 = dt_107780; set(self, NM(4050), t268782, SITE(177344)); t268782; });
Value h4_107781 = get(self, NM(2245), SITE(177345)); Value cues_107782 = Value(function(w20196, "cues", 4, {dt_107780, h4_107781, self}, 2)); Value r_107783 = get(self, NM(351), SITE(177346)); Value s2_107784 = get(self, NM(2167), SITE(177347));
if (truthy(r_107783)) {
(void)({ const Value t268783[] = {r_107783, Value(function(w20199, "", 0, {r_107783, self}, 2)), get(r_107783, NM(125), SITE(177348)), get(r_107783, NM(522), SITE(177349))}; call(cues_107782, undefined, t268783, uint32_t(4)); });
} else {
if (truthy(s2_107784)) {
(void)({ const Value t268784[] = {s2_107784, Value(function(w20200, "", 0, {s2_107784, self}, 2)), Value(0.0), get(s2_107784, NM(58), SITE(177350))}; call(cues_107782, undefined, t268784, uint32_t(4)); });
}
}
if (truthy(({ const bool t268785 = equal(get(self, NM(435), SITE(177351)), TX(2929)); !t268785 ? Value(t268785) : get(self, NM(194), SITE(177352)); }))) {
(void)({ Value t268787; t268787 = ({ const Value t268788 = h4_107781; const Value t268789 = get(t268788, NM(518), SITE(177353)); if (t268789.none()) goto L268786; ({ const Value t268790[] = {TX(4232), ({ const bool t268792 = !!truthy(get(self, NM(2415), SITE(177354))); !t268792 ? Value(t268792) : ({ const Value t268791[] = {get(self, NM(147), SITE(177355)), get(self, NM(194), SITE(177356))}; call(G.pumping_5214, undefined, t268791, uint32_t(2)); }); }), ({ const Value t268793 = self; ({ const Value t268794[] = {(truthy(({ Value t268800; t268800 = get(({ const Value t268801 = get(self, NM(463), SITE(177365)); if (t268801.none()) goto L268799; get(t268801, NM(53), SITE(177366)); }), NM(4051), SITE(177367)); L268799: t268800; })) ? ({ const Value t268795[] = {Value(({ Value t268798 = ({ const Value t268796 = get(self, NM(549), SITE(177357)); ({ const Value t268797[] = {add(get(get(get(get(self, NM(463), SITE(177358)), NM(53), SITE(177359)), NM(4051), SITE(177360)), NM(7), SITE(177361)), Value(0.3))}; invoke(t268796, NM(108), SITE(177362), t268797, uint32_t(1)); }); }); (num(t268798) / num(get(get(self, NM(549), SITE(177363)), NM(4), SITE(177364)))); }))}; call(G.clamp44_5524, undefined, t268795, uint32_t(1)); }) : Value(0.8))}; invoke(t268793, NM(2066), SITE(177368), t268794, uint32_t(1)); }); })}; call(t268789, t268788, t268790, uint32_t(3)); }); }); L268786: t268787; });
} else {
(void)({ Value t268803; t268803 = ({ const Value t268804 = h4_107781; const Value t268805 = get(t268804, NM(518), SITE(177369)); if (t268805.none()) goto L268802; ({ const Value t268806[] = {TX(4232), null}; call(t268805, t268804, t268806, uint32_t(2)); }); }); L268802: t268803; });
}
(void)({ Value t268808; t268808 = ({ const Value t268809 = h4_107781; const Value t268810 = get(t268809, NM(2457), SITE(177370)); if (t268810.none()) goto L268807; ({ const Value t268811[] = {({ const Value t268812 = listed({r_107783, s2_107784}); ({ const Value t268813[] = {global(NM(519), SITE(177371))}; invoke(t268812, NM(52), SITE(177372), t268813, uint32_t(1)); }); })}; call(t268810, t268809, t268811, uint32_t(1)); }); }); L268807: t268808; });
(void)({ const double t268814 = 0.0; set(self, NM(4050), Value(t268814), SITE(177373)); t268814; });
return undefined;
}
// function 168854
Value w20215(const Call& c) { (void)c;   Box* X_107811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_107812 = c.fn->held_()[1];  Value q2_107815 = c[0]; 
double dx_107816 = ({ double t268959 = ({ Value t268956 = get(q2_107815, NM(7), SITE(177521)); (num(t268956) - num(X_107811->v)); }); Jmax(Jmax(t268959, 0.0), ({ double t268958 = ({ Value t268957 = X_107811->v; (num(t268957) - num(get(q2_107815, NM(7), SITE(177522)))); }); (t268958 - num(get(q2_107815, NM(4), SITE(177523)))); })); }); double dy_107817 = ({ double t268961 = (num(get(q2_107815, NM(8), SITE(177524))) - num(Y_107812)); Jmax(Jmax(t268961, 0.0), ({ double t268960 = (num(Y_107812) - num(get(q2_107815, NM(8), SITE(177525)))); (t268960 - num(get(q2_107815, NM(197), SITE(177526)))); })); });
return listed({Value(((Jhypot(dx_107816, dy_107817) * 40.0) + std::sqrt(({ Value t268962 = get(q2_107815, NM(4), SITE(177527)); (num(t268962) * num(get(q2_107815, NM(197), SITE(177528)))); })))), q2_107815, Value(Jhypot(dx_107816, dy_107817))});
}
// function 169297
Value w20302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_108083 = c.fn->held_()[0];  Value r_108084 = c[0]; 
return glue({TX(16966), r_108084, TX(14022), Value(equal(r_108084, now4_108083)), TX(14040), (truthy(({ const Value t269842 = get(self, NM(1005), SITE(178398)); !truthy(t269842) ? t269842 : Value(!equal(r_108084, get(self, NM(1005), SITE(178399)))); })) ? TX(14041) : TX(2)), TX(16967), element(G.ROOM12_5530, r_108084), TX(4839), element(G.SHORT5_5531, r_108084), TX(4882)});
}
// function 169334
Value w20316(const Call& c) { (void)c;   const Value id_108116 = c.fn->held_()[0];  Value c3_108132 = c[0]; 
return Value(({ Value t269969 = get(c3_108132, NM(49), SITE(178510)); equal(t269969, Value(num(id_108116))); }));
}
// function 169903
Value w20397(const Call& c) { Globals& G = *now_; (void)c;   const Value play_108338 = c.fn->held_()[0]; const Value d_108337 = c.fn->held_()[1];  Value c2_108339 = c[0]; 
Value a2_108340 = ({ const Value t270357[] = {c2_108339, d_108337}; call(play_108338, undefined, t270357, uint32_t(2)); }); Value b_108341 = ({ const Value t270358[] = {get(d_108337, NM(135), SITE(178823))}; call(G.bodyOf_91, undefined, t270358, uint32_t(1)); }); Value q2_108342 = ({ const Value t270359[] = {b_108341, get(({ const Value t270360[] = {get(d_108337, NM(135), SITE(178824)), get(d_108337, NM(1049), SITE(178825))}; call(G.paintOf2_1445, undefined, t270360, uint32_t(2)); }), NM(154), SITE(178826))}; call(G.dress_1516, undefined, t270359, uint32_t(2)); }); Value own9_108343 = ({ Obj* t270361 = object(5); t270361->put(NM(86), get(q2_108342, NM(176), SITE(178827))); t270361->put(NM(92), get(q2_108342, NM(176), SITE(178828))); t270361->put(NM(157), TX(3822)); copyInto(t270361, (truthy(get(q2_108342, NM(48), SITE(178830))) ? made(SHAPE(2002), {get(q2_108342, NM(48), SITE(178829))}) : Value(0.0))); t270361->put(NM(700), ({ const Value t270362 = get(q2_108342, NM(98), SITE(178831)); truthy(t270362) ? t270362 : (truthy(get(element(G.ART_1497, b_108341), NM(388), SITE(178832))) ? TX(383) : TX(1618)); })); Value{t270361}; }); Value was_108344 = get(a2_108340, NM(53), SITE(178833));
return ({ Obj* t270363 = object(2); copyInto(t270363, a2_108340); t270363->put(NM(53), Value(function(w20398, "at", 1, {was_108344, own9_108343}, 2))); Value{t270363}; });
}
// smoke4 170165
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value p_108441 = c[0]; Value a2_108442 = c[1]; Value b_108443 = c[2]; Value r_108444 = c[3]; Value col_108445 = c[4]; Value al_108446 = c[5]; Value n3_108447 = c[6]; 
return ({ const Value t270701[] = {p_108441, a2_108442, b_108443, Value(function(w20449, "", 2, {r_108444, col_108445, al_108446, n3_108447}, 2))}; call(G.px2_5608, undefined, t270701, uint32_t(4)); });
}
// function 170535
Value w20491(const Call& c) { (void)c;   const double say6_108665 = num(c.fn->held_()[0]); const Value c2_108656 = c.fn->held_()[1];  Value x_108701 = c[0]; 
return f5073(x_108701, TX(17135), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_108665 * 5.0)), ((4.4 - say6_108665) * 4.0)), Value((truthy(get(c2_108656, NM(468), SITE(179347))) ? 150.0 : 128.0)));
}
// skip 171943
Value w20675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(950), SITE(180991)))) {
return Value(false);
}
(void)({ Value t273269; t273269 = ({ const Value t273270 = get(get(self, NM(3587), SITE(180992)), NM(930), SITE(180993)); if (t273270.none()) goto L273268; invoke(t273270, NM(4041), SITE(180994), nullptr, uint32_t(0)); }); L273268: t273269; });
(void)({ const Value t273271 = get(get(self, NM(663), SITE(180995)), NM(75), SITE(180996)); set(self, NM(147), t273271, SITE(180997)); t273271; });
(void)({ const bool t273272 = true; set(self, NM(1299), Value(t273272), SITE(180998)); t273272; });
(void)({ const Value t273273 = self; invoke(t273273, NM(1867), SITE(180999), nullptr, uint32_t(0)); });
return Value(true);
}
// constructor 172077
Value w20688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_109516 = c[0]; 
(void)({ const Value t273438[] = {app_109516, TX(17374), listed({TX(736), TX(1007), TX(716), TX(4449), TX(4444)})}; superCall(self, c.fn, t273438, uint32_t(3), fresh); });
return self;
}
// function 172172
Value w20701(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_109551 = c.fn->held_()[0]; const Value t_109552 = c.fn->held_()[1];  Value p2_109554 = c[0]; 
(void)({ const Value t273604 = self; ({ const Value t273605[] = {p2_109554}; invoke(t273604, NM(4085), SITE(181280), t273605, uint32_t(1)); }); });
Value v_109555 = element(({ const Value t273606[] = {get(P15_109551, NM(538), SITE(181281)), t_109552}; call(G.last2_5699, undefined, t273606, uint32_t(2)); }), 1.0);
(void)({ const Value t273607 = self; ({ const Value t273608[] = {p2_109554, ({ const Value t273609[] = {v_109555}; call(G.heapOf_5697, undefined, t273609, uint32_t(1)); })}; invoke(t273607, NM(1577), SITE(181282), t273608, uint32_t(2)); }); });
(void)({ const Value t273610 = self; ({ const Value t273611[] = {p2_109554, ({ const Value t273612[] = {v_109555}; call(G.heapOf_5697, undefined, t273612, uint32_t(1)); }), ({ const Value t273613 = self; invoke(t273613, NM(1027), SITE(181283), nullptr, uint32_t(0)); })}; invoke(t273610, NM(1785), SITE(181284), t273611, uint32_t(3)); }); });
if (truthy(({ const Value t273614 = get(P15_109551, NM(2333), SITE(181285)); !truthy(t273614) ? t273614 : Value(!truthy(get(self, NM(541), SITE(181286)))); }))) {
(void)({ const Value t273615 = self; ({ const Value t273616[] = {p2_109554}; invoke(t273615, NM(2333), SITE(181287), t273616, uint32_t(1)); }); });
}
return undefined;
}
// function 172233
Value w20716(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_109610 = num(c.fn->held_()[0]); const Value tip2_109609 = c.fn->held_()[1]; const double H6_109611 = num(c.fn->held_()[2]); const double r_109612 = num(c.fn->held_()[3]); const Value q2_109602 = c.fn->held_()[4]; const Value arm3_109603 = c.fn->held_()[5];  Value p2_109615 = c[0]; 
return ({ const Value t273734 = p2_109615; ({ const Value t273735[] = {Value(((-W9_109610) * num(tip2_109609))), Value(0.0), Value(function(w20717, "", 1, {Value(W9_109610), Value(H6_109611), Value(r_109612), q2_109602, tip2_109609, arm3_109603, self}, 2))}; invoke(t273734, NM(447), SITE(181354), t273735, uint32_t(3)); }); });
}
// live 173185
Value w20846(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110141 = c.fn->held_()[0];  Value p_110145 = c[0]; Value t_110146 = c[1]; 
double h4_110147 = (num(({ const Value t275009[] = {get(q2_110141, NM(872), SITE(182020))}; call(G.long3_5738, undefined, t275009, uint32_t(1)); })) / 2.0); double a2_110148 = (3.3 + h4_110147); double l_110149 = ((a2_110148 - h4_110147) - 0.55); double r_110150 = ((a2_110148 + h4_110147) + 0.5); bool back5_110151 = (less(t_110146, Value(2.7), 1) && less(t_110146, Value(4.9), 0));

if (less(t_110146, Value(2.7), 0)) {
{
(void)({ const Value t275010[] = {p_110145, get(q2_110141, NM(872), SITE(182021)), Value(a2_110148)}; call(G.auto_5740, undefined, t275010, uint32_t(3)); });
(void)f20847(back5_110151, p_110145, t_110146, r_110150, l_110149);
}
} else {
if (back5_110151) {
{
(void)f20847(back5_110151, p_110145, t_110146, r_110150, l_110149);
(void)({ const Value t275011[] = {p_110145, get(q2_110141, NM(872), SITE(182022)), Value(a2_110148)}; call(G.auto_5740, undefined, t275011, uint32_t(3)); });
}
} else {
{
(void)({ const Value t275012[] = {p_110145, get(q2_110141, NM(872), SITE(182023)), Value(a2_110148)}; call(G.auto_5740, undefined, t275012, uint32_t(3)); });
Value u_110154 = ({ const Value t275013[] = {t_110146, Value(6.2), Value(7.0)}; call(G.st3_5683, undefined, t275013, uint32_t(3)); });
(void)({ const Value t275014[] = {p_110145, Value(l_110149), TX(4616), ({ Obj* t275015 = object(4); t275015->put(NM(147), t_110146); t275015->put(NM(139), Value(1.0)); t275015->put(NM(138), TX(807)); copyInto(t275015, (truthy(u_110154) ? made(SHAPE(921), {made(SHAPE(1436), {listed({Value((0.1 + (0.24 * num(u_110154)))), Value(((-0.42) + (0.24 * num(u_110154))))}), listed({Value((0.2 * num(u_110154))), Value(((-0.42) + (0.16 * num(u_110154))))}), Value((less(u_110154, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t275015}; })}; call(G.man2_5736, undefined, t275014, uint32_t(4)); });
if (less(u_110154, Value(0.3), 1)) {
(void)({ const Value t275016 = p_110145; ({ const Value t275017[] = {Value(((l_110149 + 0.1) + (0.24 * num(u_110154)))), Value(((1.42 - 0.42) + (0.24 * num(u_110154)))), Value(function(w20849, "", 1, {}, 2))}; invoke(t275016, NM(447), SITE(182024), t275017, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t275018[] = {p_110145, Value(Jmin(9.7, (r_110150 + 1.1))), TX(2925), made(SHAPE(2794), {add(t_110146, Value(3.0)), Value((-1.0)), TX(997)})}; call(G.man2_5736, undefined, t275018, uint32_t(4)); });
return undefined;
}
// function 173463
Value w20892(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110261 = c.fn->held_()[0];  Value p3_110268 = c[0]; 
return ({ const Value t275325[] = {p3_110268, made(SHAPE(2807), {t_110261, TX(921), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1732, undefined, t275325, uint32_t(2)); });
}
// live 173625
Value w20921(const Call& c) { Globals& G = *now_; (void)c;     Value p_110335 = c[0]; Value t_110336 = c[1]; 
(void)({ const Value t275539 = p_110335; ({ const Value t275540[] = {Value(4.35), Value(0.0), Value(function(w20922, "", 1, {}, 2))}; invoke(t275539, NM(447), SITE(182230), t275540, uint32_t(3)); }); });
(void)({ const Value t275541[] = {p_110335, Value(1.3), TX(3359), made(SHAPE(2814), {TX(17634), Value(1.0), TX(4111), t_110336, made(SHAPE(1423), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5736, undefined, t275541, uint32_t(4)); });
(void)({ const Value t275542 = p_110335; ({ const Value t275543[] = {Value(2.0), Value(0.0), Value(function(w20924, "", 1, {}, 2))}; invoke(t275542, NM(447), SITE(182231), t275543, uint32_t(3)); }); });
Value w_110337 = ({ const Value t275544[] = {t_110336, Value(4.2), Value(4.6)}; call(G.st3_5683, undefined, t275544, uint32_t(3)); });
(void)({ const Value t275545[] = {p_110335, Value(3.35), TX(17635), ({ Obj* t275546 = object(2); t275546->put(NM(147), t_110336); copyInto(t275546, (less(t_110336, Value(4.2), 0) ? made(SHAPE(921), {made(SHAPE(1412), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t275547[] = {Value((num(t_110336) * 2.0))}; call(G.sin9_5731, undefined, t275547, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_110336, Value(7.0), 0) ? made(SHAPE(921), {made(SHAPE(1412), {listed({({ const Value t275548[] = {Value(0.36), Value(0.05), w_110337}; call(G.mix38_5728, undefined, t275548, uint32_t(3)); }), ({ const Value t275549[] = {Value(0.12), Value(0.22), w_110337}; call(G.mix38_5728, undefined, t275549, uint32_t(3)); })}), listed({({ const Value t275550[] = {Value(0.34), Value((-0.04)), w_110337}; call(G.mix38_5728, undefined, t275550, uint32_t(3)); }), ({ const Value t275551[] = {Value((-0.06)), Value(0.22), w_110337}; call(G.mix38_5728, undefined, t275551, uint32_t(3)); })}), Value((0.06 + ({ double t275553 = (0.12 * num(({ const Value t275552[] = {Value((num(t_110336) * 5.0))}; call(G.sin9_5731, undefined, t275552, uint32_t(1)); }))); (t275553 * (less(t_110336, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(921), {made(SHAPE(97), {listed({({ const Value t275554[] = {Value(0.05), Value(0.42), ({ const Value t275555[] = {t_110336, Value(7.0), Value(7.5)}; call(G.st3_5683, undefined, t275555, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275554, uint32_t(3)); }), ({ const Value t275556[] = {Value(0.22), Value((-0.05)), ({ const Value t275557[] = {t_110336, Value(7.0), Value(7.5)}; call(G.st3_5683, undefined, t275557, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275556, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t275546}; })}; call(G.man2_5736, undefined, t275545, uint32_t(4)); });
(void)({ const Value t275558 = p_110335; ({ const Value t275559[] = {Value(8.3), Value(0.0), Value(function(w20925, "", 1, {t_110336}, 2))}; invoke(t275558, NM(447), SITE(182232), t275559, uint32_t(3)); }); });
(void)({ const Value t275560[] = {p_110335, Value(9.35), TX(765), made(SHAPE(2794), {t_110336, Value((-1.0)), (less(t_110336, Value(3.6), 0) ? TX(807) : TX(837))})}; call(G.man2_5736, undefined, t275560, uint32_t(4)); });
for (Walk t275561(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t275561.next();) { const Value t275562 = listOf(t275561.now()); Value a2_110345 = element(t275562, 0.0); Value k_110346 = element(t275562, 1.0);
{
double u_110347 = ((num(t_110336) - num(a2_110345)) / 2.8);
if (((u_110347 > 0.0) && (u_110347 < 1.0))) {
(void)({ const Value t275563[] = {p_110335, Value(7.8), Value(0.24), Value(function(w20926, "", 2, {Value(u_110347), k_110346}, 2))}; call(G.px2_5608, undefined, t275563, uint32_t(4)); });
}
}
}
return undefined;
}
// function 173746
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110394 = c[0]; 
(void)({ const Value t275730 = p2_110394; ({ const Value t275731[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17258), G.INK21_5726}; invoke(t275730, NM(152), SITE(182288), t275731, uint32_t(6)); }); });
(void)({ const Value t275732 = p2_110394; ({ const Value t275733[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4111), Value(0.0)}; invoke(t275732, NM(152), SITE(182289), t275733, uint32_t(6)); }); });
(void)({ const Value t275734[] = {p2_110394, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines4_5760, undefined, t275734, uint32_t(5)); });
{ double i_110395 = 0.0;
for (; (i_110395 < 12.0); (i_110395 = (i_110395 + 1.0))) {
(void)({ const Value t275736 = p2_110394; ({ const Value t275737[] = {Value((0.05 + (Jmod(i_110395, 4.0) * 0.085))), Value((0.06 + (double(i32((i_110395 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17667), Value(0.0)}; invoke(t275736, NM(152), SITE(182290), t275737, uint32_t(6)); }); });
} }
return undefined;
}
// over 173873
Value w20960(const Call& c) { (void)c;     Value p_110448 = c[0]; 
(void)({ const Value t275908 = p_110448; ({ const Value t275909[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1761), Value(0.015)}; invoke(t275908, NM(198), SITE(182352), t275909, uint32_t(3)); }); });
(void)({ const Value t275910 = p_110448; ({ const Value t275911[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t275910, NM(329), SITE(182353), t275911, uint32_t(5)); }); });
(void)({ const Value t275912 = p_110448; ({ const Value t275913[] = {Value(3.3), Value(1.94), Value(0.055), TX(17684), Value(0.0)}; invoke(t275912, NM(137), SITE(182354), t275913, uint32_t(5)); }); });
return undefined;
}
// function 174038
Value w20991(const Call& c) { (void)c;   const Value E2_110505 = c.fn->held_()[0]; const Value W9_110506 = c.fn->held_()[1]; const double h4_110512 = num(c.fn->held_()[2]);  Value p2_110523 = c[0]; 
return ({ const Value t276114 = E2_110505; ({ const Value t276115[] = {p2_110523, W9_110506, Value(h4_110512)}; invoke(t276114, NM(562), SITE(182511), t276115, uint32_t(3)); }); });
}
// sleeve 174086
Value w20998(const Call& c) { (void)c;     Value p_110545 = c[0]; Value q2_110546 = c[1]; Value c2_110547 = c[2]; Value w_110548 = c[3]; 
return ({ const Value t276158 = p_110545; ({ const Value t276159[] = {q2_110546, c2_110547, w_110548}; invoke(t276158, NM(270), SITE(182551), t276159, uint32_t(3)); }); });
}
// FAR13 175639
Value w21221(const Call& c) { Globals& G = *now_; (void)c;     Value p_111200 = c[0]; Value w_111201 = c[1]; Value h4_111202 = c[2]; Value t277962 = c[3]; if (t277962.undef()) t277962 = Value(object()); Value o_111203 = t277962; 
double y_111204 = (num(h4_111202) * num(({ const Value t277963 = get(o_111203, NM(8), SITE(183357)); !t277963.none() ? t277963 : Value(0.4); }))); Value k_111205 = ({ const Value t277964 = get(o_111203, NM(158), SITE(183358)); truthy(t277964) ? t277964 : Value(0.36); });
(void)({ Arr* t277965 = array(4); t277965->push(p_111200); t277965->push(w_111201); t277965->push(h4_111202); spread(t277965, ({ const Value t277966 = get(o_111203, NM(336), SITE(183359)); truthy(t277966) ? t277966 : listed({TX(17818), TX(17819)}); })); const Value t277965r = call(G.night10_5745, undefined, t277965->a, uint32_t(t277965->n)); keep(t277965); t277965r; });
if (truthy(get(o_111203, NM(2347), SITE(183360)))) {
(void)({ const Value t277967[] = {p_111200, w_111201, h4_111202, Value((y_111204 + 0.3)), get(o_111203, NM(2347), SITE(183361))}; call(G.stars_5793, undefined, t277967, uint32_t(5)); });
}
if (truthy(get(o_111203, NM(277), SITE(183362)))) {
(void)({ const Value t277968 = p_111200; ({ const Value t277969[] = {Value((num(element(get(o_111203, NM(277), SITE(183363)), 0.0)) * num(w_111201))), add(Value(y_111204), element(get(o_111203, NM(277), SITE(183364)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t277968, NM(329), SITE(183365), t277969, uint32_t(5)); }); });
}
(void)({ const Value t277970 = p_111200; ({ const Value t277971[] = {Value(0.0), Value(y_111204), Value(function(w21222, "", 1, {w_111201, k_111205, o_111203}, 2)), Value(0.0), k_111205}; invoke(t277970, NM(447), SITE(183366), t277971, uint32_t(5)); }); });
(void)({ const Value t277972 = p_111200; ({ const Value t277973[] = {Value((-0.1)), Value((-0.2)), add(w_111201, Value(0.2)), Value((y_111204 + 0.22)), ({ const Value t277974 = get(o_111203, NM(352), SITE(183367)); truthy(t277974) ? t277974 : TX(17479); }), Value(0.0)}; invoke(t277972, NM(152), SITE(183368), t277973, uint32_t(6)); }); });
if (!equal(get(o_111203, NM(428), SITE(183369)), Value(0.0))) {
{
(void)({ const Value t277975 = p_111200; ({ const Value t277976[] = {listed({listed({Value((-0.1)), Value((y_111204 - 0.05))}), listed({add(w_111201, Value(0.1)), Value((y_111204 - 0.02))}), listed({add(w_111201, Value(0.1)), Value((y_111204 - 0.2))}), listed({Value((-0.1)), Value((y_111204 - 0.3))})}), ({ const Value t277977 = get(o_111203, NM(428), SITE(183370)); truthy(t277977) ? t277977 : TX(17820); }), Value(0.0)}; invoke(t277975, NM(236), SITE(183371), t277976, uint32_t(3)); }); });
(void)({ const Value t277978 = p_111200; ({ const Value t277979[] = {listed({listed({Value((-0.1)), Value((y_111204 - 0.05))}), listed({add(w_111201, Value(0.1)), Value((y_111204 - 0.02))})}), TX(17821), Value(0.008)}; invoke(t277978, NM(198), SITE(183372), t277979, uint32_t(3)); }); });
}
}
return undefined;
}
// function 175881
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value p_111386 = c[0]; Value w_111387 = c[1]; Value h4_111388 = c[2]; Value q3_111389 = c[3]; 
(void)({ const Value t278397[] = {p_111386, Value((-0.1)), add(w_111387, Value(0.2)), add(h4_111388, Value(0.2)), TX(18118), TX(532), Value(0.13), Value(0.28)}; call(G.block6_5748, undefined, t278397, uint32_t(8)); });
if (equal(get(q3_111389, NM(946), SITE(183562)), TX(14475))) {
{
(void)({ const Value t278398 = p_111386; ({ const Value t278399[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_111388) * 0.24))}), listed({Value(1.12), Value((num(h4_111388) * 0.4))}), listed({Value(1.3), Value((num(h4_111388) * 0.62))}), listed({Value(1.46), Value((num(h4_111388) * 0.66))}), listed({Value(2.0), Value((num(h4_111388) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t278400 = p_111386; ({ const Value t278401[] = {Value(1.0), Value((num(h4_111388) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18119)}), listed({Value(1.0), TX(18120)})}; invoke(t278400, NM(251), SITE(183563), t278401, uint32_t(6)); }); }), G.INK22_5781, Value(0.012)}; invoke(t278398, NM(236), SITE(183564), t278399, uint32_t(4)); }); });
for (Walk t278402(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t278402.next();) { const Value t278403 = listOf(t278402.now()); Value x_111390 = element(t278403, 0.0); Value y_111391 = element(t278403, 1.0); Value u_111392 = element(t278403, 2.0); Value v_111393 = element(t278403, 3.0);
{
(void)({ const Value t278404 = p_111386; ({ const Value t278405[] = {listed({listed({x_111390, Value((num(h4_111388) * num(y_111391)))}), listed({add(x_111390, Value(0.035)), Value((num(h4_111388) * num(y_111391)))}), listed({add(u_111392, Value(0.1)), Value((num(h4_111388) * num(v_111393)))}), listed({u_111392, Value((num(h4_111388) * num(v_111393)))})}), TX(18121), Value(0.0)}; invoke(t278404, NM(236), SITE(183565), t278405, uint32_t(3)); }); });
(void)({ const Value t278406 = p_111386; ({ const Value t278407[] = {listed({x_111390, Value((num(h4_111388) * num(y_111391))), u_111392, Value((num(h4_111388) * num(v_111393)))}), TX(18122), Value(0.006)}; invoke(t278406, NM(198), SITE(183566), t278407, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t278408 = p_111386; ({ const Value t278409[] = {listed({listed({Value(1.08), Value((num(h4_111388) * 0.1))}), listed({Value(2.0), Value((num(h4_111388) * 0.1))}), listed({Value(2.0), Value((num(h4_111388) * 0.62))}), listed({Value(1.3), Value((num(h4_111388) * 0.62))})}), ({ const Value t278410 = p_111386; ({ const Value t278411[] = {Value(1.0), Value(0.0), Value(2.0), h4_111388, listed({Value(0.0), TX(18123)}), listed({Value(1.0), TX(18113)})}; invoke(t278410, NM(251), SITE(183567), t278411, uint32_t(6)); }); }), G.INK22_5781, Value(0.008)}; invoke(t278408, NM(236), SITE(183568), t278409, uint32_t(4)); }); });
(void)({ const Value t278412 = p_111386; ({ const Value t278413[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_111388) * 0.2)), TX(18108), G.INK22_5781, Value(0.02)}; invoke(t278412, NM(152), SITE(183569), t278413, uint32_t(7)); }); });
(void)({ const Value t278414 = p_111386; ({ const Value t278415[] = {TX(17816), Value(1.58), Value((num(h4_111388) * 0.3)), Value(0.17), TX(18124), TX(11), Value(500.0)}; invoke(t278414, NM(147), SITE(183570), t278415, uint32_t(7)); }); });
}
}
return undefined;
}
// function 176751
Value w21442(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_111901 = c.fn->held_()[0];  const Value t279721 = listOf(c[0]); Value w_111902 = element(t279721, 0.0); Value t_111903 = element(t279721, 1.0); 
return glue({TX(2753), (truthy(w_111902) ? glue({TX(13972), ({ const Value t279722[] = {({ const Value t279723[] = {w_111902}; call(G.NAME2_5848, undefined, t279723, uint32_t(1)); })}; call(h4_111901, undefined, t279722, uint32_t(1)); }), TX(18276)}) : TX(2)), ({ const Value t279724[] = {t_111903}; call(h4_111901, undefined, t279724, uint32_t(1)); }), TX(2695)});
}
// box 177374
Value w21547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112079 = c[0]; Value t280655 = c[1]; if (t280655.undef()) t280655 = get(g_112079, NM(2008), SITE(185440)); Value rows4_112080 = t280655; 
if (equal(get(g_112079, NM(56), SITE(185441)), TX(2994))) {
return ({ const Value t280656 = self; ({ const Value t280657[] = {g_112079}; invoke(t280656, NM(4111), SITE(185442), t280657, uint32_t(1)); }); });
}
return glue({TX(18365), (truthy(get(g_112079, NM(1361), SITE(185443))) ? TX(18366) : TX(2)), TX(4839), (truthy(get(g_112079, NM(1994), SITE(185445))) ? glue({TX(18367), ({ const Value t280658[] = {get(g_112079, NM(1994), SITE(185444))}; call(G.h3_5857, undefined, t280658, uint32_t(1)); }), TX(18368)}) : TX(2)), (truthy(get(g_112079, NM(37), SITE(185447))) ? glue({TX(2753), ({ const Value t280659[] = {get(g_112079, NM(37), SITE(185446))}; call(G.h3_5857, undefined, t280659, uint32_t(1)); }), TX(2695)}) : TX(2)), ({ const Value t280662 = ({ const Value t280660 = rows4_112080; ({ const Value t280661[] = {Value(function(w21548, "", 1, {self}, 2))}; invoke(t280660, NM(16), SITE(185448), t280661, uint32_t(1)); }); }); ({ const Value t280663[] = {TX(2)}; invoke(t280662, NM(17), SITE(185449), t280663, uint32_t(1)); }); }), TX(2740)});
}
// function 177414
Value w21565(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_112128 = c[0]; 
return glue({TX(18414), Value((num(({ const Value t280867 = get(self, NM(74), SITE(185661)); ({ const Value t280868[] = {c2_112128}; invoke(t280867, NM(2), SITE(185662), t280868, uint32_t(1)); }); })) - 1.0)), TX(14040), (truthy(get(c2_112128, NM(879), SITE(185663))) ? TX(14041) : TX(2)), TX(14047), ({ const Value t280869[] = {get(c2_112128, NM(2009), SITE(185664))}; call(G.h3_5857, undefined, t280869, uint32_t(1)); }), (truthy(({ const Value t280871[] = {c2_112128}; call(G.sum4_5860, undefined, t280871, uint32_t(1)); })) ? glue({TX(18387), ({ const Value t280870[] = {c2_112128}; call(G.sum4_5860, undefined, t280870, uint32_t(1)); }), TX(4842)}) : TX(2)), TX(18288), ({ const Value t280872[] = {({ const Value t280873 = get(c2_112128, NM(879), SITE(185665)); truthy(t280873) ? t280873 : get(c2_112128, NM(495), SITE(185666)); })}; call(G.h3_5857, undefined, t280872, uint32_t(1)); }), TX(14033)});
}
// function 177444
Value w21582(const Call& c) { (void)c;     Value c2_112160 = c[0]; 
return Value((equal(({ Value t280941; t280941 = ({ const Value t280942 = get(c2_112160, NM(949), SITE(185720)); if (t280942.none()) goto L280940; element(t280942, 0.0); }); L280940: t280941; }), TX(2676)) && !truthy(get(c2_112160, NM(879), SITE(185721)))));
}
// gained 177523
Value w21615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112245 = c[0]; 
Value p_112246 = get(get(self, NM(77), SITE(185937)), NM(2049), SITE(185938)); Value m3_112247 = ({ const Value t281173 = get(p_112246, NM(2102), SITE(185939)); truthy(t281173) ? t281173 : Value(array()); });
if (!truthy(lengthOf(m3_112247, SITE(185940)))) {
return listed({TX(2), get(v_112245, NM(1889), SITE(185941))});
}
bool all6_112248 = ({ Value t281175 = lengthOf(({ const Value t281174[] = {m3_112247}; call(G.slipsOf_5698, undefined, t281174, uint32_t(1)); }), SITE(185942)); equal(t281175, lengthOf(m3_112247, SITE(185943))); }); Value own9_112249 = ({ const Value t281176[] = {({ const Value t281177 = m3_112247; ({ const Value t281178[] = {Value(function(w21616, "", 1, {}, 2))}; invoke(t281177, NM(16), SITE(185944), t281178, uint32_t(1)); }); })}; construct(global(NM(472), SITE(185945)), t281176, uint32_t(1)); });
return listed({({ const Value t281179 = self; ({ const Value t281180[] = {glue({TX(18513), get(get(self, NM(77), SITE(185946)), NM(411), SITE(185947)), TX(220), get(get(self, NM(77), SITE(185948)), NM(1957), SITE(185949)), TX(220), get(get(self, NM(77), SITE(185950)), NM(131), SITE(185951)), TX(220), get(p_112246, NM(64), SITE(185952)), TX(220), lengthOf(get(get(self, NM(77), SITE(185953)), NM(2091), SITE(185954)), SITE(185955))}), m3_112247}; invoke(t281179, NM(893), SITE(185956), t281180, uint32_t(2)); }); }), (all6_112248 ? ({ const Value t281181 = get(v_112245, NM(1889), SITE(185957)); ({ const Value t281182[] = {Value(function(w21617, "", 1, {own9_112249}, 2))}; invoke(t281181, NM(52), SITE(185958), t281182, uint32_t(1)); }); }) : get(v_112245, NM(1889), SITE(185959)))});
}
// function 177554
Value w21637(const Call& c) { (void)c;   const Value g_112288 = c.fn->held_()[0];   
return glue({TX(18542), ({ const Value t281290 = ({ const Value t281288 = get(g_112288, NM(74), SITE(186084)); ({ const Value t281289[] = {Value(function(w21638, "", 1, {}, 2))}; invoke(t281288, NM(16), SITE(186085), t281289, uint32_t(1)); }); }); ({ const Value t281291[] = {TX(2)}; invoke(t281290, NM(17), SITE(186086), t281291, uint32_t(1)); }); }), TX(2740)});
}
// function 177561
Value w21646(const Call& c) { (void)c;     Value g_112309 = c[0]; 
return Value(equal(get(g_112309, NM(1994), SITE(186169)), TX(16093)));
}
// gearAuto 179058
Value w21829(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t282572 = !less(get(get(G.host3_5878, NM(966), SITE(187304)), NM(35), SITE(187305)), Value(0.0), 1); !t282572 ? Value(t282572) : get(G.S36_5897, NM(1791), SITE(187306)); }))) {
return call(G.down4_6049, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t282573 = true; set(G.S36_5897, NM(1767), Value(t282573), SITE(187307)); t282573; });
(void)({ const Value t282574 = G.host3_5878; ({ const Value t282575[] = {TX(4930), made(SHAPE(67), {Value((less(get(get(G.host3_5878, NM(966), SITE(187308)), NM(35), SITE(187309)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t282574, NM(2366), SITE(187310), t282575, uint32_t(2)); }); });
return undefined;
}
// function 179496
Value w21939(const Call& c) { Globals& G = *now_; (void)c;     Value p_112679 = c[0]; Value i_112680 = c[1]; 
return ({ const Value t283170[] = {p_112679, i_112680, TX(9)}; call(G.padPart_6116, undefined, t283170, uint32_t(3)); });
}
// function 179835
Value w22000(const Call& c) { (void)c;      
return f6341(TX(3019), undefined);
}
// function 179841
Value w22003(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t283587 = G.sheet9_6094; !truthy(t283587) ? t283587 : Value(!equal(G.sheet9_6094, TX(3019))); })) ? f6341(G.sheet9_6094, undefined) : f6341(G.last5_6095, undefined));
}
// function 180014
Value w22018(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_112762 = c.fn->held_()[0];  Value k_112763 = c[0]; Value v_112764 = c[1]; Value over21_112765 = c[2]; 
return (truthy(({ const bool t283626 = G.shut2_5912; !t283626 ? Value(t283626) : ({ const Value t283625 = ({ const Value t283614 = G.CAR3_6148; ({ const Value t283615[] = {k_112763}; invoke(t283614, NM(57), SITE(188297), t283615, uint32_t(1)); }); }); truthy(t283625) ? t283625 : Value((equal(k_112763, TX(2777)) && ((equal(({ Value t283617; t283617 = ({ const Value t283618 = v_112764; if (t283618.none()) goto L283616; get(t283618, NM(158), SITE(188298)); }); L283616: t283617; }), Value(6.0)) || equal(({ Value t283620; t283620 = ({ const Value t283621 = v_112764; if (t283621.none()) goto L283619; get(t283621, NM(158), SITE(188299)); }); L283619: t283620; }), Value(70.0))) || equal(({ Value t283623; t283623 = ({ const Value t283624 = v_112764; if (t283624.none()) goto L283622; get(t283624, NM(158), SITE(188300)); }); L283622: t283623; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t283613[] = {k_112763, v_112764, over21_112765}; call(send2_112762, undefined, t283613, uint32_t(3)); }));
}
// again2 180162
Value w22068(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t283801 = get(G.body2_5871, NM(18), SITE(188441)); ({ const Value t283802[] = {TX(4970)}; invoke(t283801, NM(2393), SITE(188442), t283802, uint32_t(1)); }); }))) {
(void)({ const Value t283804 = ({ const Value t283803[] = {TX(4949)}; call(G.__5870, undefined, t283803, uint32_t(1)); }); invoke(t283804, NM(4102), SITE(188443), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5897, NM(1047), SITE(188444)), TX(38))) {
(void)f6324();
}
}
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w35, "townfolk.js:25 function"},
{(const void*)f98, "leafwork.js:28 P15"},
{(const void*)f128, "germanykit.js:6 art"}, {(const void*)w128, "germanykit.js:6 art"},
{(const void*)f240, "alpsview.js:14 r"},
{(const void*)f312, "road.js:55 build9"}, {(const void*)w312, "road.js:55 build9"},
{(const void*)f324, "road.js:76 hold4"},
{(const void*)w454, "road.js:215 z"},
{(const void*)f468, "roadlean.js:34 upright2"},
{(const void*)w481, "roadfine.js:51 function"},
{(const void*)f560, "figure.js:158 bone0"},
{(const void*)w635, "figure.js:212 wrench"},
{(const void*)w730, "wildkin.js:14 function"},
{(const void*)f827, "stationkinds.js:141 band6"},
{(const void*)w919, "restplace.js:53 function"},
{(const void*)w955, "stationlocal.js:58 function"},
{(const void*)w966, "stationlocal.js:62 function"},
{(const void*)w1061, "stationlocal.js:125 function"},
{(const void*)w1067, "stationlocal.js:126 function"},
{(const void*)g1083, "stationlocal.js:134 function"}, {(const void*)w1083, "stationlocal.js:134 function"},
{(const void*)g1099, "stationlocal.js:144 function"}, {(const void*)w1099, "stationlocal.js:144 function"},
{(const void*)g1175, "stationwild.js:27 function"}, {(const void*)w1175, "stationwild.js:27 function"},
{(const void*)w1201, "stationwild.js:39 function"},
{(const void*)w1255, "stationwild.js:59 function"},
{(const void*)g1296, "stationrest.js:47 function"}, {(const void*)w1296, "stationrest.js:47 function"},
{(const void*)w1449, "stationmoon.js:17 function"},
{(const void*)f1619, "carpipes.js:44 put7"},
{(const void*)w1631, "carart.js:1204 function"},
{(const void*)f1656, "carart.js:1243 ray"},
{(const void*)f1660, "carart.js:1286 limb3"},
{(const void*)g1750, "cloudpaint.js:12 tiles"}, {(const void*)w1750, "cloudpaint.js:12 tiles"},
{(const void*)w1883, "groundwork.js:22 function"},
{(const void*)f2099, "roadview.js:415 to"},
{(const void*)f2148, "roadview.js:504 step4"},
{(const void*)w2175, "roadview.js:532 function"},
{(const void*)f2195, "roadview.js:572 field4"}, {(const void*)w2195, "roadview.js:572 field4"},
{(const void*)w2245, "roadview.js:687 function"},
{(const void*)f2288, "roadview.js:764 shines"},
{(const void*)f2299, "roadview.js:801 curb2"},
{(const void*)w2400, "roadview.js:345 function"},
{(const void*)f2465, "alpsvillage.js:34 e"},
{(const void*)f2551, "nevadaview.js:319 porch"},
{(const void*)w2642, "nevadaland.js:181 function"},
{(const void*)f2645, "nevadacanyon.js:36 piece2"},
{(const void*)w2722, "africalittles.js:104 function"},
{(const void*)f2762, "africaview.js:143 grav"},
{(const void*)f2808, "asiaview.js:89 lo"},
{(const void*)f2942, "africaplaces.js:35 at15"},
{(const void*)f2967, "africaplaces.js:96 cityblock"}, {(const void*)w2967, "africaplaces.js:96 cityblock"},
{(const void*)w2981, "africaplaces.js:113 function"},
{(const void*)w2982, "africaplaces.js:113 function"},
{(const void*)f2987, "africaplaces.js:199 blanketman"},
{(const void*)f3131, "moontown.js:139 id"},
{(const void*)f3197, "mooncity.js:104 at15"}, {(const void*)w3197, "mooncity.js:104 at15"},
{(const void*)w3211, "mooncity.js:110 function"},
{(const void*)f3275, "mooncity.js:180 r"},
{(const void*)f3313, "mooncity.js:224 P15"}, {(const void*)w3313, "mooncity.js:224 P15"},
{(const void*)f3379, "moonlockview.js:75 frame2"},
{(const void*)f3394, "moonlockview.js:105 edgeOf2"},
{(const void*)f3428, "dreamview.js:21 pet"},
{(const void*)f3497, "japankit.js:156 till2"},
{(const void*)f3515, "japankit.js:177 h4"},
{(const void*)f3541, "japantokyo.js:71 redtower"},
{(const void*)f3573, "japantokyo.js:138 office_"}, {(const void*)w3573, "japantokyo.js:138 office_"},
{(const void*)f3579, "japantokyo.js:142 oldshop_"}, {(const void*)w3579, "japantokyo.js:142 oldshop_"},
{(const void*)f3582, "japantokyo.js:144 cornershrine"},
{(const void*)f3610, "japantokyo.js:185 greenboard"},
{(const void*)f3724, "japanplaces.js:11 X"},
{(const void*)f3959, "earth.js:116 facet"},
{(const void*)w3980, "roofs.js:122 function"},
{(const void*)w3985, "steam.js:7 function"},
{(const void*)f4070, "fans.js:32 X"},
{(const void*)w4080, "sites.js:287 fields"},
{(const void*)w4177, "stop.js:38 function"},
{(const void*)f4232, "form3.js:137 bf"}, {(const void*)w4232, "form3.js:137 bf"},
{(const void*)f4262, "form3.js:109 lit7"},
{(const void*)f4378, "houses.js:52 U2"},
{(const void*)f4469, "meet.js:82 at15"},
{(const void*)f4556, "cliffs.js:17 tone3"},
{(const void*)f4607, "skin.js:22 smooth3"},
{(const void*)w4660, "solid.js:24 front"},
{(const void*)w4785, "solid.js:130 out_"},
{(const void*)w4833, "traffic.js:28 function"},
{(const void*)f4834, "traffic.js:31 rl"},
{(const void*)f4894, "eight.js:7 run9"},
{(const void*)f4918, "moonview.js:27 moonFolk"},
{(const void*)f4959, "rear.js:64 bar3"},
{(const void*)w4981, "fork.js:24 function"},
{(const void*)w5039, "garage.js:12 function"},
{(const void*)w5345, "career.js:506 function"},
{(const void*)f5346, "career.js:518 job"},
{(const void*)w5349, "career.js:533 function"},
{(const void*)w5364, "career.js:690 function"},
{(const void*)w5417, "career.js:834 function"},
{(const void*)w5590, "shopmarta.js:18 function"},
{(const void*)w5706, "shopollie.js:144 function"},
{(const void*)f5711, "shopollie.js:159 swap"}, {(const void*)w5711, "shopollie.js:159 swap"},
{(const void*)w5849, "shopshed.js:121 at"},
{(const void*)w5919, "shopshed.js:216 view"},
{(const void*)f5975, "shopshed.js:268 x"},
{(const void*)w6022, "shoppaint.js:31 at"},
{(const void*)f6298, "main.js:67 tempOf"},
{(const void*)f6319, "main.js:178 slip2"},
{(const void*)w6374, "main.js:645 function"},
{(const void*)w6446, "draw.js:86 clear"},
{(const void*)w6460, "draw.js:115 function"},
{(const void*)w6477, "draw.js:171 eights"},
{(const void*)w6529, "draw.js:254 X"},
{(const void*)f6535, "draw.js:262 val"},
{(const void*)w6602, "dials2.js:145 live"},
{(const void*)w6623, "dials2.js:194 function"},
{(const void*)w6702, "dials2.js:388 function"},
{(const void*)w6769, "dials.js:82 win"},
{(const void*)w6792, "dials.js:118 labels"},
{(const void*)w6989, "dials.js:451 pos"},
{(const void*)w6999, "dials.js:463 arc"},
{(const void*)w7018, "dials.js:527 function"},
{(const void*)w7107, "clocks.js:208 function"},
{(const void*)w7164, "clocks.js:301 function"},
{(const void*)w7332, "peoples.js:42 pickOf"},
{(const void*)w7379, "shadows.js:11 rings"},
{(const void*)f7486, "germanyview.js:77 wAt"},
{(const void*)w7532, "germanchurches.js:23 function"},
{(const void*)w7561, "germanydom.js:21 function"},
{(const void*)w7705, "germanystation.js:94 function"},
{(const void*)f7742, "alpsview.js:60 crest2"},
{(const void*)w7772, "alpsview.js:100 land_"},
{(const void*)w7825, "germanysights.js:6 cooling"},
{(const void*)f7963, "germanyland.js:70 on13"}, {(const void*)w7963, "germanyland.js:70 on13"},
{(const void*)w7974, "germanyland.js:135 function"},
{(const void*)w7983, "germanyland.js:162 r"},
{(const void*)w8066, "germanylittles.js:82 cafe"},
{(const void*)w8130, "meadow.js:13 meadow"},
{(const void*)w8192, "roadhorn.js:26 yard"},
{(const void*)w8255, "roadfast.js:71 function"},
{(const void*)w8277, "roadclose.js:16 tail"},
{(const void*)w8360, "roadroom.js:67 function"},
{(const void*)w8489, "massif.js:9 constructor"},
{(const void*)w8508, "figure.js:21 wave"},
{(const void*)w8549, "figure.js:63 trumpet"},
{(const void*)w8615, "figure.js:130 creep"},
{(const void*)w8848, "roadstop.js:48 glow"},
{(const void*)g9002, "stationplays.js:87 function"}, {(const void*)w9002, "stationplays.js:87 function"},
{(const void*)g9106, "stationlife.js:59 fly"}, {(const void*)w9106, "stationlife.js:59 fly"},
{(const void*)w9246, "stationlife.js:225 function"},
{(const void*)w9400, "bodylight.js:6 run3"},
{(const void*)w9512, "carart.js:1340 function"},
{(const void*)f9517, "carart.js:1344 t"}, {(const void*)w9517, "carart.js:1344 t"},
{(const void*)w9576, "shopthings.js:1 mouse"},
{(const void*)w9604, "roadage.js:49 function"},
{(const void*)w9611, "roadage.js:53 function"},
{(const void*)w9658, "roadage.js:111 function"},
{(const void*)w9673, "roadage.js:130 function"},
{(const void*)w9682, "roadage.js:141 function"},
{(const void*)w9794, "clouds.js:158 show"},
{(const void*)w9909, "wild.js:124 lamps"},
{(const void*)w9911, "wild.js:130 wiper"},
{(const void*)w9951, "weatherview.js:63 function"},
{(const void*)w10034, "shopthings.js:60 creeper"},
{(const void*)w10185, "roaddust.js:53 function"},
{(const void*)w10212, "light.js:33 function"},
{(const void*)f10331, "alpssights.js:15 leaf4"},
{(const void*)w10360, "alpssights.js:59 function"},
{(const void*)w10389, "alpssights.js:105 r"},
{(const void*)w10390, "alpsvillage.js:5 matAt2"},
{(const void*)w10411, "alpsvillage.js:19 lift"},
{(const void*)w10480, "alpsland.js:39 has"},
{(const void*)w10494, "alpsregions.js:5 warm5"},
{(const void*)w10505, "alpsregions.js:7 function"},
{(const void*)w10844, "nevadaregions.js:6 day4"},
{(const void*)w10893, "lap.js:11 broad"},
{(const void*)w10904, "nevadasights.js:10 hidden"},
{(const void*)w10907, "nevadasights.js:17 beds"},
{(const void*)w10933, "nevadasights.js:42 function"},
{(const void*)w11158, "nevadalittles.js:144 minerstatue"},
{(const void*)w11195, "nevadacity.js:5 day8"},
{(const void*)w11263, "nevada.js:4 warm10"},
{(const void*)w11537, "africaview.js:75 airstrip"},
{(const void*)f11556, "africaview.js:168 lit7"},
{(const void*)w11976, "africaplaces.js:24 function"},
{(const void*)w11994, "africaplaces.js:132 surfers"},
{(const void*)w12048, "africaplaces.js:188 berghouse"},
{(const void*)w12143, "africa.js:152 dry"},
{(const void*)w12228, "asia.js:5 early"},
{(const void*)w12248, "asia.js:34 id"},
{(const void*)w12347, "floridaview.js:171 marina"},
{(const void*)w12598, "floridaplaces.js:238 bigwheel"},
{(const void*)w12796, "moonstamp.js:5 mixc3"},
{(const void*)w12890, "moontown.js:62 clock"},
{(const void*)w12957, "mooncity.js:15 roof"},
{(const void*)w12961, "mooncity.js:16 function"},
{(const void*)w12979, "mooncity.js:90 PLAY"},
{(const void*)w13036, "moonlockview.js:18 hazard"},
{(const void*)f13090, "moonsights.js:25 x"},
{(const void*)w13140, "dreamview.js:8 begin2"},
{(const void*)w13250, "japankit.js:19 crop2"},
{(const void*)w13382, "japansights.js:4 at7"},
{(const void*)w13383, "japansights.js:7 lot2"},
{(const void*)w13465, "japanplaces.js:80 footbath"},
{(const void*)w13477, "japanplaces.js:98 rim"},
{(const void*)w13506, "japanlittles.js:33 limitOf"},
{(const void*)w13553, "japanlittles.js:88 kiosk"},
{(const void*)w13590, "japanlittles.js:124 tsunamisign"},
{(const void*)w13710, "stamps.js:5 sheet"},
{(const void*)w13828, "roofs.js:59 function"},
{(const void*)w13866, "rails.js:19 function"},
{(const void*)f13901, "rails.js:76 box10"},
{(const void*)f13996, "sites.js:116 q2"},
{(const void*)w14002, "sites.js:127 blocks"},
{(const void*)f14078, "sites.js:252 zone"},
{(const void*)w14109, "stop.js:16 box"},
{(const void*)w14126, "close.js:13 shade"},
{(const void*)w14173, "moon.js:32 hill"},
{(const void*)w14181, "moon.js:44 build"},
{(const void*)w14317, "moon.js:155 function"},
{(const void*)w14325, "moon.js:157 o"},
{(const void*)w14356, "moon.js:161 function"},
{(const void*)w14435, "form3.js:9 span22"},
{(const void*)w14449, "form3.js:88 ccw"},
{(const void*)w14480, "meet.js:1 LANE"},
{(const void*)f14714, "scene.js:185 open11"},
{(const void*)w14757, "scene.js:227 function"},
{(const void*)f14872, "scene.js:366 u"}, {(const void*)w14872, "scene.js:366 u"},
{(const void*)w14892, "scene.js:398 ring7"},
{(const void*)w14910, "sky.js:27 constructor"},
{(const void*)w14999, "traffic.js:17 dim12"},
{(const void*)w15055, "traffic.js:161 spare"},
{(const void*)w15058, "traffic.js:172 function"},
{(const void*)w15163, "traffic.js:348 LOG"},
{(const void*)w15167, "traffic.js:355 back"},
{(const void*)w15284, "traffic.js:561 front"},
{(const void*)w15306, "traffic.js:609 lid"},
{(const void*)w15310, "traffic.js:612 lid"},
{(const void*)w15343, "traffic.js:654 nose"},
{(const void*)f15456, "young.js:7 D10"},
{(const void*)w15501, "young.js:206 draw"},
{(const void*)w15535, "young.js:543 rear"},
{(const void*)w15546, "young.js:639 dash"},
{(const void*)w15714, "tells.js:5 pump"},
{(const void*)w15770, "cars3.js:424 front"},
{(const void*)w15811, "cars2.js:373 bonnet"},
{(const void*)w15836, "groupc.js:84 rear"},
{(const void*)w15887, "hoods.js:66 draw"},
{(const void*)w15888, "hoods.js:68 draw"},
{(const void*)f15979, "out.js:60 zz"},
{(const void*)w16040, "mirror.js:43 full"},
{(const void*)w16100, "moonview.js:52 tunnel"},
{(const void*)w16225, "rear.js:30 glassOf"},
{(const void*)w16250, "view.js:11 behind_"},
{(const void*)w16300, "view.js:77 function"},
{(const void*)w16422, "eight.js:8 function"},
{(const void*)w16578, "scene.js:89 ownPane"},
{(const void*)w16590, "scene.js:129 scratch"},
{(const void*)f16638, "scene.js:259 r"},
{(const void*)w16656, "scene.js:329 hit"},
{(const void*)w16672, "scene.js:387 function"},
{(const void*)w16731, "scene.js:617 warm"},
{(const void*)w16732, "scene.js:620 arms"},
{(const void*)w16820, "ride.js:26 there"},
{(const void*)w17029, "crowd.js:140 function"},
{(const void*)w17208, "surroundlife.js:109 function"},
{(const void*)w17209, "surroundlife.js:110 function"},
{(const void*)w17230, "surroundlife.js:132 function"},
{(const void*)w17438, "surround.js:140 function"},
{(const void*)w17440, "surround.js:142 function"},
{(const void*)w17611, "station.js:127 function"},
{(const void*)f17639, "station.js:162 D10"},
{(const void*)w17654, "station.js:207 function"},
{(const void*)w17670, "station.js:227 function"},
{(const void*)w17675, "radio.js:18 db3"},
{(const void*)w17798, "announcer.js:114 function"},
{(const void*)w17918, "venue.js:65 dark"},
{(const void*)w17920, "venue.js:69 share"},
{(const void*)f17991, "venue.js:164 X"},
{(const void*)w18074, "tour.js:52 end"},
{(const void*)w18083, "tour.js:64 rest3"},
{(const void*)w18128, "tour.js:182 laid"},
{(const void*)w18134, "tour.js:186 function"},
{(const void*)w18197, "hello.js:20 constructor"},
{(const void*)w18229, "hello.js:49 steer"},
{(const void*)w18396, "story.js:189 ask"},
{(const void*)w18419, "story.js:235 act"},
{(const void*)w18449, "story.js:277 ask"},
{(const void*)w18489, "story.js:346 ask"},
{(const void*)w18562, "story.js:479 function"},
{(const void*)w18705, "career.js:299 function"},
{(const void*)w18768, "career.js:464 function"},
{(const void*)w18849, "career.js:503 ok"},
{(const void*)w18903, "career.js:581 final"},
{(const void*)w18991, "career.js:724 function"},
{(const void*)w19015, "career.js:910 RANK"},
{(const void*)w19030, "career.js:951 guard"},
{(const void*)w19145, "career.js:1040 function"},
{(const void*)w19171, "career.js:1049 function"},
{(const void*)w19181, "career.js:1065 known"},
{(const void*)w19199, "careerrun.js:30 place"},
{(const void*)w19290, "shoprudy.js:71 function"},
{(const void*)f19327, "shopcar.js:41 line8"},
{(const void*)w19457, "shopollie.js:84 function"},
{(const void*)w19465, "shopollie.js:87 function"},
{(const void*)w19531, "shopollie.js:178 function"},
{(const void*)w19568, "shopollie.js:188 at"},
{(const void*)w19576, "shopollie.js:192 function"},
{(const void*)w19608, "shopdrive.js:1 PLACES"},
{(const void*)w19633, "shopdrive.js:60 function"},
{(const void*)w19679, "shophome.js:29 function"},
{(const void*)w19770, "shophome.js:136 at"},
{(const void*)w19803, "shopshed.js:5 rest"},
{(const void*)w19855, "shopshed.js:85 function"},
{(const void*)w19866, "shopshed.js:101 function"},
{(const void*)w19873, "shopshed.js:101 function"},
{(const void*)w19919, "shopshed.js:204 X"},
{(const void*)w20103, "shopvoice.js:32 constructor"},
{(const void*)w20155, "shopsound.js:39 out"},
{(const void*)w20195, "shop.js:46 hear"},
{(const void*)w20215, "shop.js:59 function"},
{(const void*)w20302, "shopview.js:31 function"},
{(const void*)w20316, "shopview.js:44 function"},
{(const void*)w20397, "shopbig.js:60 function"},
{(const void*)w20448, "firstplaces.js:13 smoke4"},
{(const void*)w20491, "firstplaces.js:95 function"},
{(const void*)w20675, "tin.js:45 skip"},
{(const void*)w20688, "tin.js:69 constructor"},
{(const void*)w20701, "tin.js:92 function"},
{(const void*)w20716, "tin.js:109 function"},
{(const void*)w20846, "weekcard.js:111 live"},
{(const void*)w20892, "weekcard.js:138 function"},
{(const void*)w20921, "weekcard.js:157 live"},
{(const void*)w20940, "weekcard.js:173 function"},
{(const void*)w20960, "weekcard.js:184 over"},
{(const void*)w20991, "weekcard.js:210 function"},
{(const void*)w20998, "storynear.js:23 sleeve"},
{(const void*)w21221, "storyart.js:159 FAR13"},
{(const void*)w21276, "storyart.js:188 function"},
{(const void*)w21442, "storyview.js:40 function"},
{(const void*)w21547, "careerview.js:157 box"},
{(const void*)w21565, "careerview.js:176 function"},
{(const void*)w21582, "careerview.js:193 function"},
{(const void*)w21615, "careerview.js:237 gained"},
{(const void*)w21637, "careerview.js:251 function"},
{(const void*)w21646, "careerview.js:255 function"},
{(const void*)w21829, "main.js:295 gearAuto"},
{(const void*)w21939, "main.js:392 function"},
{(const void*)w22000, "main.js:447 function"},
{(const void*)w22003, "main.js:447 function"},
{(const void*)w22018, "main.js:474 function"},
{(const void*)w22068, "main.js:499 again2"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
