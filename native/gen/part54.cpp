#include "game.hpp"
// long 10702
Value w145(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8404 = c[0]; Value b_8405 = c[1]; Value w_8406 = c[2]; Value h4_8407 = c[3]; Value rise_8408 = c[4]; Value wall5_8409 = c[5]; Value roof5_8410 = c[6]; Value t1363 = c[7]; if (t1363.undef()) t1363 = Value(0.0); Value hip_8411 = t1363; Value t1364 = c[8]; if (t1364.undef()) t1364 = Value(0.5); Value ov3_8412 = t1364; 
(void)({ const Value t1365 = P15_8336->v; ({ const Value t1366[] = {a2_8404, b_8405, w_8406, h4_8407, wall5_8409}; invoke(t1365, NM(107), SITE(912), t1366, uint32_t(5)); }); });
(void)({ const Value t1367 = P15_8336->v; ({ const Value t1368[] = {listed({listed({Value((num(a2_8404) - num(ov3_8412))), Value((num(add(b_8405, h4_8407)) - 0.2))}), listed({add(Value((num(a2_8404) - (num(ov3_8412) * 0.4))), hip_8411), add(add(b_8405, h4_8407), rise_8408)}), listed({Value((num(({ Value t1369 = add(a2_8404, w_8406); add(t1369, Value((num(ov3_8412) * 0.4))); })) - num(hip_8411))), add(add(b_8405, h4_8407), rise_8408)}), listed({add(add(a2_8404, w_8406), ov3_8412), Value((num(add(b_8405, h4_8407)) - 0.2))})}), ({ const Value t1370 = P15_8336->v; ({ const Value t1371[] = {roof5_8410}; invoke(t1370, NM(264), SITE(913), t1371, uint32_t(1)); }); })}; invoke(t1367, NM(260), SITE(914), t1368, uint32_t(2)); }); });
return undefined;
}
// function 20127
Value w355(const Call& c) { (void)c;   Box* x2_10156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10168 = c[0]; 
return ({ const Value t5148 = ({ const Value t5145 = get(q2_10168, NM(388), SITE(3249)); !truthy(t5145) ? t5145 : Value(({ Value t5144 = x2_10156->v; less(t5144, Value((num(get(q2_10168, NM(7), SITE(3250))) - 90.0)), 1); })); }); !truthy(t5148) ? t5148 : Value(({ Value t5147 = x2_10156->v; less(t5147, add(({ Value t5146 = get(q2_10168, NM(7), SITE(3251)); add(t5146, get(q2_10168, NM(58), SITE(3252))); }), Value(90.0)), 0); })); });
}
// function 20205
Value w368(const Call& c) { (void)c;   const Value base10_9979 = c.fn->held_()[0]; const Value cuts2_9982 = c.fn->held_()[1];  Value x2_10206 = c[0]; 
Value v_10207 = ({ const Value t5163 = base10_9979; truthy(t5163) ? t5163 : Value(999.0); });
for (Walk t5164(cuts2_9982); t5164.next();) { const Value t5165 = listOf(t5164.now()); Value a2_10208 = element(t5165, 0.0); Value q2_10209 = element(t5165, 1.0); Value b_10210 = element(t5165, 2.0);
if ((less(x2_10206, a2_10208, 3) && less(x2_10206, b_10210, 0))) {
(void)(v_10207 = Value(Jmin(num(v_10207), num(q2_10209))));
}
}
return (equal(v_10207, Value(999.0)) ? Value(0.0) : v_10207);
}
// kind3 19817
Value f378(Value j_10257, Box* JOURNEYS_9857, Box* seed2_9853) { 
Value n3_10258 = lengthOf(JOURNEYS_9857->v, SITE(3336)); double b_10259 = std::floor((num(j_10257) / num(n3_10258))); Value l_10260 = f376(b_10259, JOURNEYS_9857, seed2_9853); Value last4_10261 = ({ Value t5231 = f376((b_10259 - 1.0), JOURNEYS_9857, seed2_9853); element(t5231, (num(n3_10258) - 1.0)); });
if ((less(n3_10258, Value(2.0), 1) && equal(element(l_10260, 0.0), last4_10261))) {
(void)({ const Value t5232 = listed({element(l_10260, 1.0), element(l_10260, 0.0)}); const Value t5233 = listOf(t5232); ({ const Value t5234 = element(t5233, 0.0); put(l_10260, Value(0.0), t5234); t5234; }); ({ const Value t5235 = element(t5233, 1.0); put(l_10260, Value(1.0), t5235); t5235; }); t5232; });
}
return element(l_10260, (num(j_10257) - (b_10259 * num(n3_10258))));
}
// find2 20234
Value f417(Value s2_10342, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
if (truthy(({ const Value t5365 = ({ const Value t5364 = here3_9892->v; !truthy(t5364) ? t5364 : Value(less(s2_10342, get(here3_9892->v, NM(123), SITE(3425)), 3)); }); !truthy(t5365) ? t5365 : Value(less(s2_10342, get(here3_9892->v, NM(75), SITE(3426)), 0)); }))) {
return here3_9892->v;
}
double j_10343 = std::floor((num(s2_10342) / G.J2_764)); Value l_10344 = f380(Value(j_10343), journeys9_9863, JOURNEYS_9857, seed2_9853);
double i_10345 = (num(lengthOf(l_10344, SITE(3427))) - 1.0);
while (((i_10345 > 0.0) && less(get(element(l_10344, i_10345), NM(123), SITE(3428)), s2_10342, 1))) {
(i_10345 = (i_10345 - 1.0));
}
return (here3_9892->v = f416(f385(j_10343, i_10345, N8_9871), chapters_9865, build9_9889));
}
Value w417(const Call& c) { (void)c; Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f417(c[0], here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// function 20306
Value w426(const Call& c) { (void)c;   Box* c2_10387 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_10390 = Value(array());
Value e_10392 = f422(f387(c2_10387->v, journeys9_9863, JOURNEYS_9857, seed2_9853), land2_9855, REG_9856, seed2_9853);
{ double i_10398 = 1.0;
for (; ({ double t5429 = i_10398; less(Value(t5429), lengthOf(get(c2_10387->v, NM(485), SITE(3505)), SITE(3506)), 0); }); (i_10398 = (i_10398 + 1.0))) {
(void)({ Value t5434 = ({ Value t5431 = get(c2_10387->v, NM(123), SITE(3507)); add(t5431, get(({ Value t5430 = get(c2_10387->v, NM(485), SITE(3508)); element(t5430, i_10398); }), NM(7), SITE(3509))); }); Value t5435 = get(({ Value t5432 = get(c2_10387->v, NM(485), SITE(3510)); element(t5432, (i_10398 - 1.0)); }), NM(49), SITE(3511)); f427(t5434, t5435, get(({ Value t5433 = get(c2_10387->v, NM(485), SITE(3512)); element(t5433, i_10398); }), NM(49), SITE(3513)), r_10390); });
} }
if (!equal(e_10392, get(({ const Value t5436 = get(c2_10387->v, NM(485), SITE(3514)); ({ const Value t5437[] = {Value((-1.0))}; invoke(t5436, NM(53), SITE(3515), t5437, uint32_t(1)); }); }), NM(49), SITE(3516)))) {
(void)({ Value t5440 = get(c2_10387->v, NM(75), SITE(3517)); f427(t5440, get(({ const Value t5438 = get(c2_10387->v, NM(485), SITE(3518)); ({ const Value t5439[] = {Value((-1.0))}; invoke(t5438, NM(53), SITE(3519), t5439, uint32_t(1)); }); }), NM(49), SITE(3520)), e_10392, r_10390); });
}
return r_10390;
}
// disc 26407
Value f564(Value X_11470, Value Y_11471, Value R5_11472, Value col_11473, Value ink_11474, Box* few_11400, Value got_11401, Value c2_11374, bool big3_11387, Value line8_11384, double w_11381) { Globals& G = *now_; if (missing(ink_11474)) ink_11474 = Value(true); 
if (truthy(({ const Value t7829 = few_11400->v; !truthy(t7829) ? t7829 : Value(!truthy(ink_11474)); }))) {
return ({ ({ const Value t7830 = got_11401; ({ const Value t7831[] = {listed({listed({listed({X_11470, Y_11471})}), Value((2.0 * num(R5_11472))), col_11473, Value(false)})}; invoke(t7830, NM(2), SITE(5400), t7831, uint32_t(1)); }); }); undefined; });
}
(void)f551(got_11401, c2_11374, big3_11387, w_11381, line8_11384);
(void)({ const Value t7832 = c2_11374; invoke(t7832, NM(174), SITE(5401), nullptr, uint32_t(0)); });
(void)({ const Value t7833 = c2_11374; ({ const Value t7834[] = {X_11470, Y_11471, R5_11472, Value(0.0), Value(G.TAU15_1003)}; invoke(t7833, NM(190), SITE(5402), t7834, uint32_t(5)); }); });
(void)({ const Value t7835 = col_11473; set(c2_11374, NM(25), t7835, SITE(5403)); t7835; });
(void)({ const Value t7836 = c2_11374; invoke(t7836, NM(176), SITE(5404), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7837 = ink_11474; !truthy(t7837) ? t7837 : Value(big3_11387); }))) {
{
(void)({ const Value t7838 = line8_11384; set(c2_11374, NM(173), t7838, SITE(5405)); t7838; });
(void)({ const double t7839 = (0.7 * w_11381); set(c2_11374, NM(177), Value(t7839), SITE(5406)); t7839; });
(void)({ const Value t7840 = c2_11374; invoke(t7840, NM(178), SITE(5407), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w564(const Call& c) { (void)c; Box* few_11400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_11401 = c.fn->held_()[1]; const Value c2_11374 = c.fn->held_()[2]; const bool big3_11387 = truthy(c.fn->held_()[3]); const Value line8_11384 = c.fn->held_()[4]; const double w_11381 = num(c.fn->held_()[5]); return Value(f564(c[0], c[1], c[2], c[3], c[4], few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381)); }
// head 26568
Value f577(Value K_11513, Value o_11514, double R4_11515, Value skin3_11516, Value tint4_11517) { Globals& G = *now_; 
const Value t7933 = K_11513; needObject(t7933); Value c2_11518 = get(t7933, NM(154), SITE(5467)); Value w_11519 = get(t7933, NM(4), SITE(5468)); Value line8_11520 = get(t7933, NM(48), SITE(5469)); Value disc_11521 = get(t7933, NM(246), SITE(5470)); Value area5_11522 = get(t7933, NM(260), SITE(5471)); Value hair_11523 = ({ const Value t7935 = ({ const Value t7934 = get(o_11514, NM(674), SITE(5472)); truthy(t7934) ? t7934 : tint4_11517; }); ({ const Value t7936[] = {({ const Value t7937 = get(o_11514, NM(156), SITE(5473)); truthy(t7937) ? t7937 : TX(83); })}; call(t7935, undefined, t7936, uint32_t(1)); }); }); Value hc_11524 = ({ const Value t7938[] = {({ const Value t7939 = get(o_11514, NM(99), SITE(5474)); truthy(t7939) ? t7939 : TX(360); })}; call(tint4_11517, undefined, t7938, uint32_t(1)); });
if (truthy(get(o_11514, NM(90), SITE(5475)))) {
{
(void)({ const Value t7940 = hair_11523; set(c2_11518, NM(25), t7940, SITE(5476)); t7940; });
(void)({ const Value t7941 = c2_11518; invoke(t7941, NM(174), SITE(5477), nullptr, uint32_t(0)); });
(void)({ const Value t7942 = c2_11518; ({ const Value t7943[] = {Value(((-R4_11515) * 0.55)), Value(((-R4_11515) * 0.75)), Value((R4_11515 * 0.62)), Value((R4_11515 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t7942, NM(175), SITE(5478), t7943, uint32_t(7)); }); });
(void)({ const Value t7944 = c2_11518; invoke(t7944, NM(176), SITE(5479), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(563), SITE(5480)))) {
{
(void)({ const Value t7945 = hair_11523; set(c2_11518, NM(173), t7945, SITE(5481)); t7945; });
(void)({ const double t7946 = (R4_11515 * 0.5); set(c2_11518, NM(177), Value(t7946), SITE(5482)); t7946; });
(void)({ const Value t7947 = c2_11518; invoke(t7947, NM(174), SITE(5483), nullptr, uint32_t(0)); });
(void)({ const Value t7948 = c2_11518; ({ const Value t7949[] = {Value(((-R4_11515) * 0.8)), Value((R4_11515 * 0.3))}; invoke(t7948, NM(181), SITE(5484), t7949, uint32_t(2)); }); });
(void)({ const Value t7950 = c2_11518; ({ const Value t7951[] = {Value(((-R4_11515) * 1.9)), Value(0.0), Value(((-R4_11515) * 1.5)), Value(((-R4_11515) * 1.2))}; invoke(t7950, NM(227), SITE(5485), t7951, uint32_t(4)); }); });
(void)({ const Value t7952 = c2_11518; invoke(t7952, NM(178), SITE(5486), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(167), SITE(5487)))) {
{
(void)({ const Value t7953 = hair_11523; set(c2_11518, NM(25), t7953, SITE(5488)); t7953; });
(void)({ const Value t7954 = c2_11518; invoke(t7954, NM(174), SITE(5489), nullptr, uint32_t(0)); });
(void)({ const Value t7955 = c2_11518; ({ const Value t7956[] = {Value(((-R4_11515) * 0.5)), Value(((-R4_11515) * 0.32)), Value((R4_11515 * 0.66)), Value((R4_11515 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t7955, NM(175), SITE(5490), t7956, uint32_t(7)); }); });
(void)({ const Value t7957 = c2_11518; invoke(t7957, NM(176), SITE(5491), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(168), SITE(5492)))) {
(void)({ const Value t7958[] = {Value(((-R4_11515) * 0.9)), Value((R4_11515 * 0.7)), Value((R4_11515 * 0.5)), hair_11523, Value(false)}; call(disc_11521, undefined, t7958, uint32_t(5)); });
}
bool near13_11525 = less(w_11519, Value((1.0 / G.NEAR2_1022)), 0); bool open11_11526 = (((!truthy(get(o_11514, NM(692), SITE(5493))) && !truthy(get(o_11514, NM(693), SITE(5494)))) && !truthy(get(o_11514, NM(694), SITE(5495)))) && !truthy(get(o_11514, NM(695), SITE(5496))));
if ((near13_11525 && open11_11526)) {
{
(void)({ const Value t7959 = c2_11518; invoke(t7959, NM(174), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t7960 = c2_11518; ({ const Value t7961[] = {Value((R4_11515 * 0.9)), Value((R4_11515 * 0.12))}; invoke(t7960, NM(181), SITE(5498), t7961, uint32_t(2)); }); });
(void)({ const Value t7962 = c2_11518; ({ const Value t7963[] = {Value((R4_11515 * 1.12)), Value(((-R4_11515) * 0.1)), Value((R4_11515 * 1.17)), Value(((-R4_11515) * 0.24))}; invoke(t7962, NM(227), SITE(5499), t7963, uint32_t(4)); }); });
(void)({ const Value t7964 = c2_11518; ({ const Value t7965[] = {Value((R4_11515 * 1.1)), Value(((-R4_11515) * 0.36)), Value((R4_11515 * 0.9)), Value(((-R4_11515) * 0.34))}; invoke(t7964, NM(227), SITE(5500), t7965, uint32_t(4)); }); });
(void)({ const Value t7966 = skin3_11516; set(c2_11518, NM(25), t7966, SITE(5501)); t7966; });
(void)({ const Value t7967 = c2_11518; invoke(t7967, NM(176), SITE(5502), nullptr, uint32_t(0)); });
(void)({ const Value t7968 = line8_11520; set(c2_11518, NM(173), t7968, SITE(5503)); t7968; });
(void)({ const double t7969 = (0.8 * num(w_11519)); set(c2_11518, NM(177), Value(t7969), SITE(5504)); t7969; });
(void)({ const Value t7970 = c2_11518; invoke(t7970, NM(178), SITE(5505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7971[] = {Value(0.0), Value(0.0), Value(R4_11515), skin3_11516}; call(disc_11521, undefined, t7971, uint32_t(4)); });
if ((near13_11525 && open11_11526)) {
{
(void)({ const Value t7972 = c2_11518; invoke(t7972, NM(174), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t7973 = c2_11518; ({ const Value t7974[] = {Value((R4_11515 * 0.92)), Value((R4_11515 * 0.02))}; invoke(t7973, NM(181), SITE(5507), t7974, uint32_t(2)); }); });
(void)({ const Value t7975 = c2_11518; ({ const Value t7976[] = {Value((R4_11515 * 0.92)), Value(((-R4_11515) * 0.3))}; invoke(t7975, NM(180), SITE(5508), t7976, uint32_t(2)); }); });
(void)({ const Value t7977 = skin3_11516; set(c2_11518, NM(173), t7977, SITE(5509)); t7977; });
(void)({ const double t7978 = (R4_11515 * 0.16); set(c2_11518, NM(177), Value(t7978), SITE(5510)); t7978; });
(void)({ const Value t7979 = c2_11518; invoke(t7979, NM(178), SITE(5511), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11514, NM(696), SITE(5512)))) {
{
(void)({ const Value t7980 = hair_11523; set(c2_11518, NM(25), t7980, SITE(5513)); t7980; });
(void)({ const Value t7981 = c2_11518; invoke(t7981, NM(174), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t7982 = c2_11518; ({ const Value t7983[] = {Value((-0.01)), Value(0.01), Value((R4_11515 * 1.07)), Value(0.35), ({ Value t7987 = G.PI3_1009; add(t7987, Value((truthy(({ const Value t7986 = ({ const Value t7985 = ({ const Value t7984 = get(o_11514, NM(90), SITE(5515)); truthy(t7984) ? t7984 : get(o_11514, NM(168), SITE(5516)); }); truthy(t7985) ? t7985 : get(o_11514, NM(563), SITE(5517)); }); truthy(t7986) ? t7986 : get(o_11514, NM(167), SITE(5518)); })) ? 0.75 : 0.55))); })}; invoke(t7982, NM(190), SITE(5519), t7983, uint32_t(5)); }); });
(void)({ const Value t7988 = c2_11518; invoke(t7988, NM(176), SITE(5520), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7989 = hair_11523; set(c2_11518, NM(173), t7989, SITE(5521)); t7989; });
(void)({ const double t7990 = (R4_11515 * 0.3); set(c2_11518, NM(177), Value(t7990), SITE(5522)); t7990; });
(void)({ const Value t7991 = c2_11518; invoke(t7991, NM(174), SITE(5523), nullptr, uint32_t(0)); });
(void)({ const Value t7992 = c2_11518; ({ const Value t7993[] = {Value(0.0), Value(0.0), Value((R4_11515 * 0.92)), Value((num(G.PI3_1009) * 0.8)), Value((num(G.PI3_1009) * 1.2))}; invoke(t7992, NM(190), SITE(5524), t7993, uint32_t(5)); }); });
(void)({ const Value t7994 = c2_11518; invoke(t7994, NM(178), SITE(5525), nullptr, uint32_t(0)); });
}
}
if ((near13_11525 && open11_11526)) {
{
double y_11528 = (truthy(get(o_11514, NM(98), SITE(5526))) ? (-0.13) : 0.06); Value dark5_11529 = TX(368); bool shut3_11530 = (Jmod(num(add(get(K_11513, NM(148), SITE(5527)), Value((R4_11515 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_11514, NM(90), SITE(5528))) && !truthy(get(o_11514, NM(167), SITE(5529)))) && !equal(get(o_11514, NM(98), SITE(5530)), Value(8.0)))) {
{
(void)({ const Value t7995 = c2_11518; invoke(t7995, NM(174), SITE(5531), nullptr, uint32_t(0)); });
(void)({ const Value t7996 = c2_11518; ({ const Value t7997[] = {Value(((-R4_11515) * 0.1)), Value(((-R4_11515) * 0.2)), Value((R4_11515 * 0.14)), Value((R4_11515 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_1003)}; invoke(t7996, NM(175), SITE(5532), t7997, uint32_t(7)); }); });
(void)({ const Value t7998 = skin3_11516; set(c2_11518, NM(25), t7998, SITE(5533)); t7998; });
(void)({ const Value t7999 = c2_11518; invoke(t7999, NM(176), SITE(5534), nullptr, uint32_t(0)); });
(void)({ const Value t8000 = line8_11520; set(c2_11518, NM(173), t8000, SITE(5535)); t8000; });
(void)({ const double t8001 = (0.8 * num(w_11519)); set(c2_11518, NM(177), Value(t8001), SITE(5536)); t8001; });
(void)({ const Value t8002 = c2_11518; invoke(t8002, NM(178), SITE(5537), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11514, NM(697), SITE(5538)))) {
{
if (!shut3_11530) {
{
(void)({ const Value t8003 = c2_11518; invoke(t8003, NM(174), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8004 = c2_11518; ({ const Value t8005[] = {Value((R4_11515 * 0.64)), Value((R4_11515 * y_11528)), Value((R4_11515 * 0.13)), Value((R4_11515 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t8004, NM(175), SITE(5540), t8005, uint32_t(7)); }); });
(void)({ const Value t8007 = ({ const Value t8006[] = {TX(369)}; call(tint4_11517, undefined, t8006, uint32_t(1)); }); set(c2_11518, NM(25), t8007, SITE(5541)); t8007; });
(void)({ const Value t8008 = c2_11518; invoke(t8008, NM(176), SITE(5542), nullptr, uint32_t(0)); });
(void)({ const Value t8009 = c2_11518; invoke(t8009, NM(174), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8010 = c2_11518; ({ const Value t8011[] = {Value((R4_11515 * 0.69)), Value((R4_11515 * y_11528)), Value((R4_11515 * 0.07)), Value(0.0), Value(G.TAU15_1003)}; invoke(t8010, NM(190), SITE(5544), t8011, uint32_t(5)); }); });
(void)({ const Value t8012 = TX(370); set(c2_11518, NM(25), t8012, SITE(5545)); t8012; });
(void)({ const Value t8013 = c2_11518; invoke(t8013, NM(176), SITE(5546), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8014 = c2_11518; invoke(t8014, NM(174), SITE(5547), nullptr, uint32_t(0)); });
(void)({ const Value t8015 = c2_11518; ({ const Value t8016[] = {Value((R4_11515 * 0.5)), Value((R4_11515 * (y_11528 + (shut3_11530 ? 0.0 : 0.09))))}; invoke(t8015, NM(181), SITE(5548), t8016, uint32_t(2)); }); });
(void)({ const Value t8017 = c2_11518; ({ const Value t8018[] = {Value((R4_11515 * 0.64)), Value((R4_11515 * (y_11528 + (shut3_11530 ? (-0.03) : 0.13)))), Value((R4_11515 * 0.8)), Value((R4_11515 * (y_11528 + (shut3_11530 ? 0.0 : 0.06))))}; invoke(t8017, NM(227), SITE(5549), t8018, uint32_t(4)); }); });
(void)({ const Value t8019 = dark5_11529; set(c2_11518, NM(173), t8019, SITE(5550)); t8019; });
(void)({ const double t8020 = (R4_11515 * 0.045); set(c2_11518, NM(177), Value(t8020), SITE(5551)); t8020; });
(void)({ const Value t8021 = c2_11518; invoke(t8021, NM(178), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_11518; invoke(t8022, NM(174), SITE(5553), nullptr, uint32_t(0)); });
(void)({ const Value t8023 = c2_11518; ({ const Value t8024[] = {Value((R4_11515 * 0.46)), Value((R4_11515 * (y_11528 + 0.24)))}; invoke(t8023, NM(181), SITE(5554), t8024, uint32_t(2)); }); });
(void)({ const Value t8025 = c2_11518; ({ const Value t8026[] = {Value((R4_11515 * 0.64)), Value((R4_11515 * (y_11528 + 0.33))), Value((R4_11515 * 0.84)), Value((R4_11515 * (y_11528 + 0.24)))}; invoke(t8025, NM(227), SITE(5555), t8026, uint32_t(4)); }); });
(void)({ const Value t8027 = hair_11523; set(c2_11518, NM(173), t8027, SITE(5556)); t8027; });
(void)({ const double t8028 = (R4_11515 * 0.08); set(c2_11518, NM(177), Value(t8028), SITE(5557)); t8028; });
(void)({ const Value t8029 = c2_11518; invoke(t8029, NM(178), SITE(5558), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_11514, NM(159), SITE(5559)))) {
{
(void)({ const Value t8030 = c2_11518; invoke(t8030, NM(174), SITE(5560), nullptr, uint32_t(0)); });
(void)({ const Value t8031 = c2_11518; ({ const Value t8032[] = {Value((R4_11515 * 0.56)), Value(((-R4_11515) * 0.55))}; invoke(t8031, NM(181), SITE(5561), t8032, uint32_t(2)); }); });
(void)({ const Value t8033 = c2_11518; ({ const Value t8034[] = {Value((R4_11515 * 0.7)), Value(((-R4_11515) * 0.59)), Value((R4_11515 * 0.82)), Value(((-R4_11515) * 0.53))}; invoke(t8033, NM(227), SITE(5562), t8034, uint32_t(4)); }); });
(void)({ const Value t8035 = dark5_11529; set(c2_11518, NM(173), t8035, SITE(5563)); t8035; });
(void)({ const double t8036 = (R4_11515 * 0.055); set(c2_11518, NM(177), Value(t8036), SITE(5564)); t8036; });
(void)({ const Value t8037 = c2_11518; invoke(t8037, NM(178), SITE(5565), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_11514, NM(159), SITE(5566)))) {
{
(void)({ const Value t8038 = hair_11523; set(c2_11518, NM(25), t8038, SITE(5567)); t8038; });
(void)({ const Value t8039 = c2_11518; invoke(t8039, NM(174), SITE(5568), nullptr, uint32_t(0)); });
(void)({ const Value t8040 = c2_11518; ({ const Value t8041[] = {Value((R4_11515 * 0.1)), Value(((-R4_11515) * 0.1)), Value((R4_11515 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t8040, NM(190), SITE(5569), t8041, uint32_t(5)); }); });
(void)({ const Value t8042 = c2_11518; invoke(t8042, NM(176), SITE(5570), nullptr, uint32_t(0)); });
if (less(get(o_11514, NM(159), SITE(5571)), Value(1.0), 1)) {
(void)({ const Value t8043[] = {listed({listed({Value((R4_11515 * 0.9)), Value(((-R4_11515) * 0.4))}), listed({Value((R4_11515 * 0.5)), Value(((-R4_11515) * 2.4))}), listed({Value(((-R4_11515) * 0.1)), Value(((-R4_11515) * 0.9))})}), hair_11523, Value(false)}; call(area5_11522, undefined, t8043, uint32_t(3)); });
}
}
}
if (truthy(get(o_11514, NM(697), SITE(5572)))) {
{
(void)({ const Value t8044 = TX(371); set(c2_11518, NM(173), t8044, SITE(5573)); t8044; });
(void)({ const double t8045 = (R4_11515 * 0.34); set(c2_11518, NM(177), Value(t8045), SITE(5574)); t8045; });
(void)({ const Value t8046 = c2_11518; invoke(t8046, NM(174), SITE(5575), nullptr, uint32_t(0)); });
(void)({ const Value t8047 = c2_11518; ({ const Value t8048[] = {Value((R4_11515 * 0.25)), Value((R4_11515 * 0.18))}; invoke(t8047, NM(181), SITE(5576), t8048, uint32_t(2)); }); });
(void)({ const Value t8049 = c2_11518; ({ const Value t8050[] = {Value((R4_11515 * 0.95)), Value((R4_11515 * 0.18))}; invoke(t8049, NM(180), SITE(5577), t8050, uint32_t(2)); }); });
(void)({ const Value t8051 = c2_11518; invoke(t8051, NM(178), SITE(5578), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(698), SITE(5579)))) {
{
(void)({ const Value t8052 = hair_11523; set(c2_11518, NM(173), t8052, SITE(5580)); t8052; });
(void)({ const double t8053 = (R4_11515 * 0.3); set(c2_11518, NM(177), Value(t8053), SITE(5581)); t8053; });
(void)({ const Value t8054 = c2_11518; invoke(t8054, NM(174), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8055 = c2_11518; ({ const Value t8056[] = {Value((R4_11515 * 0.5)), Value(((-R4_11515) * 0.35))}; invoke(t8055, NM(181), SITE(5583), t8056, uint32_t(2)); }); });
(void)({ const Value t8057 = c2_11518; ({ const Value t8058[] = {Value((R4_11515 * 1.05)), Value(((-R4_11515) * 0.42))}; invoke(t8057, NM(180), SITE(5584), t8058, uint32_t(2)); }); });
(void)({ const Value t8059 = c2_11518; invoke(t8059, NM(178), SITE(5585), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(693), SITE(5586)))) {
{
(void)({ const Value t8061 = ({ const Value t8060[] = {TX(372)}; call(tint4_11517, undefined, t8060, uint32_t(1)); }); set(c2_11518, NM(25), t8061, SITE(5587)); t8061; });
(void)({ const Value t8062 = line8_11520; set(c2_11518, NM(173), t8062, SITE(5588)); t8062; });
(void)({ const double t8063 = (0.7 * num(w_11519)); set(c2_11518, NM(177), Value(t8063), SITE(5589)); t8063; });
(void)({ const Value t8064 = c2_11518; invoke(t8064, NM(174), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8065 = c2_11518; ({ const Value t8066[] = {Value(((-R4_11515) * 0.2)), Value((R4_11515 * 1.2))}; invoke(t8065, NM(181), SITE(5591), t8066, uint32_t(2)); }); });
(void)({ const Value t8067 = c2_11518; ({ const Value t8068[] = {Value((R4_11515 * 0.9)), Value((R4_11515 * 1.05))}; invoke(t8067, NM(180), SITE(5592), t8068, uint32_t(2)); }); });
(void)({ const Value t8069 = c2_11518; ({ const Value t8070[] = {Value((R4_11515 * 1.35)), Value(((-R4_11515) * 0.2))}; invoke(t8069, NM(180), SITE(5593), t8070, uint32_t(2)); }); });
(void)({ const Value t8071 = c2_11518; ({ const Value t8072[] = {Value((R4_11515 * 0.8)), Value(((-R4_11515) * 1.45))}; invoke(t8071, NM(180), SITE(5594), t8072, uint32_t(2)); }); });
(void)({ const Value t8073 = c2_11518; ({ const Value t8074[] = {Value(((-R4_11515) * 0.1)), Value(((-R4_11515) * 0.8))}; invoke(t8073, NM(180), SITE(5595), t8074, uint32_t(2)); }); });
(void)({ const Value t8075 = c2_11518; invoke(t8075, NM(179), SITE(5596), nullptr, uint32_t(0)); });
(void)({ const Value t8076 = c2_11518; invoke(t8076, NM(176), SITE(5597), nullptr, uint32_t(0)); });
(void)({ const Value t8077 = c2_11518; invoke(t8077, NM(178), SITE(5598), nullptr, uint32_t(0)); });
(void)({ const Value t8078 = TX(373); set(c2_11518, NM(25), t8078, SITE(5599)); t8078; });
(void)({ const Value t8079 = c2_11518; ({ const Value t8080[] = {Value((R4_11515 * 0.82)), Value((R4_11515 * 0.05)), Value((R4_11515 * 0.36)), Value((R4_11515 * 0.5))}; invoke(t8079, NM(44), SITE(5600), t8080, uint32_t(4)); }); });
}
}
if (truthy(get(o_11514, NM(695), SITE(5601)))) {
{
(void)({ const Value t8081[] = {listed({listed({Value((R4_11515 * 0.55)), Value((R4_11515 * 0.12))}), listed({Value((R4_11515 * 1.12)), Value(((-R4_11515) * 0.1))}), listed({Value((R4_11515 * 1.2)), Value(((-R4_11515) * 0.42))}), listed({Value((R4_11515 * 0.5)), Value(((-R4_11515) * 0.82))})}), ({ const Value t8082[] = {TX(374)}; call(tint4_11517, undefined, t8082, uint32_t(1)); })}; call(area5_11522, undefined, t8081, uint32_t(2)); });
(void)({ const Value t8084 = ({ const Value t8083[] = {TX(375)}; call(tint4_11517, undefined, t8083, uint32_t(1)); }); set(c2_11518, NM(173), t8084, SITE(5602)); t8084; });
(void)({ const double t8085 = (0.8 * num(w_11519)); set(c2_11518, NM(177), Value(t8085), SITE(5603)); t8085; });
(void)({ const Value t8086 = c2_11518; invoke(t8086, NM(174), SITE(5604), nullptr, uint32_t(0)); });
(void)({ const Value t8087 = c2_11518; ({ const Value t8088[] = {Value((R4_11515 * 0.5)), Value(((-R4_11515) * 0.3))}; invoke(t8087, NM(181), SITE(5605), t8088, uint32_t(2)); }); });
(void)({ const Value t8089 = c2_11518; ({ const Value t8090[] = {Value(((-R4_11515) * 0.85)), Value((R4_11515 * 0.1))}; invoke(t8089, NM(180), SITE(5606), t8090, uint32_t(2)); }); });
(void)({ const Value t8091 = c2_11518; invoke(t8091, NM(178), SITE(5607), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11514, NM(694), SITE(5608)))) {
{
(void)({ const Value t8092[] = {listed({listed({Value((R4_11515 * 0.5)), Value((R4_11515 * 0.1))}), listed({Value((R4_11515 * 1.05)), Value((R4_11515 * 0.02))}), listed({Value((R4_11515 * 1.25)), Value(((-R4_11515) * 0.5))}), listed({Value((R4_11515 * 0.4)), Value(((-R4_11515) * 0.9))})}), ({ const Value t8093[] = {TX(376)}; call(tint4_11517, undefined, t8093, uint32_t(1)); })}; call(area5_11522, undefined, t8092, uint32_t(2)); });
(void)({ const Value t8094[] = {Value((R4_11515 * 0.72)), Value(((-R4_11515) * 0.5)), Value((R4_11515 * 0.36)), ({ const Value t8095[] = {TX(377)}; call(tint4_11517, undefined, t8095, uint32_t(1)); })}; call(disc_11521, undefined, t8094, uint32_t(4)); });
(void)({ const Value t8096[] = {Value((R4_11515 * 0.72)), Value(((-R4_11515) * 0.5)), Value((R4_11515 * 0.17)), ({ const Value t8097[] = {TX(378)}; call(tint4_11517, undefined, t8097, uint32_t(1)); }), Value(false)}; call(disc_11521, undefined, t8096, uint32_t(5)); });
}
}
if (truthy(get(o_11514, NM(692), SITE(5609)))) {
{
(void)({ const Value t8098 = TX(379); set(c2_11518, NM(25), t8098, SITE(5610)); t8098; });
(void)({ const Value t8099 = c2_11518; invoke(t8099, NM(174), SITE(5611), nullptr, uint32_t(0)); });
(void)({ const Value t8100 = c2_11518; ({ const Value t8101[] = {Value(0.0), Value(0.0), Value((R4_11515 * 1.1)), Value(0.0), Value(G.TAU15_1003)}; invoke(t8100, NM(190), SITE(5612), t8101, uint32_t(5)); }); });
(void)({ const Value t8102 = c2_11518; invoke(t8102, NM(176), SITE(5613), nullptr, uint32_t(0)); });
(void)({ const Value t8103 = skin3_11516; set(c2_11518, NM(25), t8103, SITE(5614)); t8103; });
(void)({ const Value t8104 = c2_11518; ({ const Value t8105[] = {Value((R4_11515 * 0.3)), Value((R4_11515 * 0.05)), Value((R4_11515 * 0.8)), Value((R4_11515 * 0.35))}; invoke(t8104, NM(44), SITE(5615), t8105, uint32_t(4)); }); });
}
}
if (truthy(get(o_11514, NM(699), SITE(5616)))) {
{
bool u_11531 = less(get(o_11514, NM(699), SITE(5617)), Value(1.0), 1);
(void)({ const Value t8106 = TX(380); set(c2_11518, NM(173), t8106, SITE(5618)); t8106; });
(void)({ const Value t8108 = ({ const Value t8107[] = {Value((R4_11515 * 0.22)), Value((1.1 * num(w_11519)))}; call(G.max2_1007, undefined, t8107, uint32_t(2)); }); set(c2_11518, NM(177), t8108, SITE(5619)); t8108; });
(void)({ const Value t8109 = c2_11518; invoke(t8109, NM(174), SITE(5620), nullptr, uint32_t(0)); });
if (u_11531) {
(void)({ const Value t8110 = c2_11518; ({ const Value t8111[] = {Value(0.0), Value(0.0), Value((R4_11515 * 1.14)), Value(0.25), Value((num(G.PI3_1009) * 0.97))}; invoke(t8110, NM(190), SITE(5621), t8111, uint32_t(5)); }); });
} else {
(void)({ const Value t8112 = c2_11518; ({ const Value t8113[] = {Value((R4_11515 * 0.05)), Value(((-R4_11515) * 1.35)), Value((R4_11515 * 0.75)), Value((num(G.PI3_1009) * 0.95)), Value((G.TAU15_1003 * 0.99))}; invoke(t8112, NM(190), SITE(5622), t8113, uint32_t(5)); }); });
}
(void)({ const Value t8114 = c2_11518; invoke(t8114, NM(178), SITE(5623), nullptr, uint32_t(0)); });
(void)({ const Value t8115[] = {Value((u_11531 ? ((-R4_11515) * 0.22) : ((-R4_11515) * 0.55))), Value((u_11531 ? ((-R4_11515) * 0.06) : ((-R4_11515) * 1.45))), Value((R4_11515 * 0.36)), TX(380)}; call(disc_11521, undefined, t8115, uint32_t(4)); });
}
}
Value H6_11527 = get(o_11514, NM(98), SITE(5624));
if (!truthy(H6_11527)) {
return undefined;
}
(void)({ const Value t8116 = hc_11524; set(c2_11518, NM(25), t8116, SITE(5625)); t8116; });
(void)({ const Value t8117 = line8_11520; set(c2_11518, NM(173), t8117, SITE(5626)); t8117; });
(void)({ const double t8118 = (0.7 * num(w_11519)); set(c2_11518, NM(177), Value(t8118), SITE(5627)); t8118; });
(void)({ const Value t8119 = c2_11518; invoke(t8119, NM(174), SITE(5628), nullptr, uint32_t(0)); });
if ((equal(H6_11527, Value(5.0)) || equal(H6_11527, Value(9.0)))) {
{
double W9_11532 = (equal(H6_11527, Value(9.0)) ? 3.1 : 2.05); double T5_11533 = (equal(H6_11527, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t8120 = c2_11518; ({ const Value t8121[] = {Value(((-R4_11515) * W9_11532)), Value((R4_11515 * 0.75))}; invoke(t8120, NM(181), SITE(5629), t8121, uint32_t(2)); }); });
(void)({ const Value t8122 = c2_11518; ({ const Value t8123[] = {Value(((-R4_11515) * 1.2)), Value((R4_11515 * 0.35)), Value(0.0), Value((R4_11515 * 0.4))}; invoke(t8122, NM(227), SITE(5630), t8123, uint32_t(4)); }); });
(void)({ const Value t8124 = c2_11518; ({ const Value t8125[] = {Value((R4_11515 * 1.2)), Value((R4_11515 * 0.35)), Value((R4_11515 * W9_11532)), Value((R4_11515 * 0.75))}; invoke(t8124, NM(227), SITE(5631), t8125, uint32_t(4)); }); });
(void)({ const Value t8126 = c2_11518; ({ const Value t8127[] = {Value((R4_11515 * 1.2)), Value((R4_11515 * 0.7)), Value((R4_11515 * 0.8)), Value((R4_11515 * 0.75))}; invoke(t8126, NM(227), SITE(5632), t8127, uint32_t(4)); }); });
(void)({ const Value t8128 = c2_11518; ({ const Value t8129[] = {Value((R4_11515 * 0.55)), Value((R4_11515 * T5_11533))}; invoke(t8128, NM(180), SITE(5633), t8129, uint32_t(2)); }); });
(void)({ const Value t8130 = c2_11518; ({ const Value t8131[] = {Value(0.0), Value((R4_11515 * (T5_11533 - 0.25))), Value(((-R4_11515) * 0.55)), Value((R4_11515 * T5_11533))}; invoke(t8130, NM(227), SITE(5634), t8131, uint32_t(4)); }); });
(void)({ const Value t8132 = c2_11518; ({ const Value t8133[] = {Value(((-R4_11515) * 0.8)), Value((R4_11515 * 0.75))}; invoke(t8132, NM(180), SITE(5635), t8133, uint32_t(2)); }); });
(void)({ const Value t8134 = c2_11518; invoke(t8134, NM(179), SITE(5636), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11527, Value(6.0))) {
{
(void)({ const Value t8135 = c2_11518; ({ const Value t8136[] = {Value(((-R4_11515) * 2.0)), Value((R4_11515 * 0.2))}; invoke(t8135, NM(181), SITE(5637), t8136, uint32_t(2)); }); });
(void)({ const Value t8137 = c2_11518; ({ const Value t8138[] = {Value(0.0), Value((R4_11515 * 1.75))}; invoke(t8137, NM(180), SITE(5638), t8138, uint32_t(2)); }); });
(void)({ const Value t8139 = c2_11518; ({ const Value t8140[] = {Value((R4_11515 * 2.0)), Value((R4_11515 * 0.2))}; invoke(t8139, NM(180), SITE(5639), t8140, uint32_t(2)); }); });
(void)({ const Value t8141 = c2_11518; invoke(t8141, NM(179), SITE(5640), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11527, Value(7.0))) {
{
(void)({ const Value t8142 = c2_11518; ({ const Value t8143[] = {Value(0.0), Value((R4_11515 * 0.7)), Value((R4_11515 * 1.25)), Value((R4_11515 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t8142, NM(175), SITE(5641), t8143, uint32_t(7)); }); });
}
} else {
if (equal(H6_11527, Value(8.0))) {
{
(void)({ const Value t8144 = c2_11518; ({ const Value t8145[] = {Value((-0.01)), Value(0.01), Value((R4_11515 * 1.13)), Value(0.3), add(G.PI3_1009, Value(1.1))}; invoke(t8144, NM(190), SITE(5642), t8145, uint32_t(5)); }); });
(void)({ const Value t8146 = c2_11518; ({ const Value t8147[] = {Value(((-R4_11515) * 0.9)), Value(((-R4_11515) * 1.5))}; invoke(t8146, NM(180), SITE(5643), t8147, uint32_t(2)); }); });
(void)({ const Value t8148 = c2_11518; invoke(t8148, NM(179), SITE(5644), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_11527, Value(4.0))) {
{
(void)({ const Value t8149 = c2_11518; ({ const Value t8150[] = {Value(0.0), Value((R4_11515 * 0.1)), Value((R4_11515 * 1.25)), Value((-0.35)), add(G.PI3_1009, Value(0.3))}; invoke(t8149, NM(190), SITE(5645), t8150, uint32_t(5)); }); });
(void)({ const Value t8151 = c2_11518; invoke(t8151, NM(179), SITE(5646), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t8152 = c2_11518; ({ const Value t8153[] = {Value(0.0), Value(0.02), Value((R4_11515 * 1.08)), Value(0.0), G.PI3_1009}; invoke(t8152, NM(190), SITE(5647), t8153, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t8154 = c2_11518; invoke(t8154, NM(176), SITE(5648), nullptr, uint32_t(0)); });
if (equal(H6_11527, Value(2.0))) {
(void)({ const Value t8155 = c2_11518; ({ const Value t8156[] = {Value(((-R4_11515) * 1.8)), Value(0.02), Value((R4_11515 * 3.6)), Value(0.035)}; invoke(t8155, NM(44), SITE(5649), t8156, uint32_t(4)); }); });
}
if (equal(H6_11527, Value(1.0))) {
(void)({ const Value t8157 = c2_11518; ({ const Value t8158[] = {Value(0.0), Value(0.02), Value((R4_11515 * 1.8)), Value(0.03)}; invoke(t8157, NM(44), SITE(5650), t8158, uint32_t(4)); }); });
}
if (equal(H6_11527, Value(3.0))) {
{
(void)({ const Value t8159 = c2_11518; invoke(t8159, NM(174), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8160 = c2_11518; ({ const Value t8161[] = {Value(0.0), Value((R4_11515 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_1003)}; invoke(t8160, NM(190), SITE(5652), t8161, uint32_t(5)); }); });
(void)({ const Value t8162 = c2_11518; invoke(t8162, NM(176), SITE(5653), nullptr, uint32_t(0)); });
}
}
if ((less(H6_11527, Value(3.0), 1) && less(w_11519, Value(0.12), 0))) {
(void)({ const Value t8163 = c2_11518; invoke(t8163, NM(178), SITE(5654), nullptr, uint32_t(0)); });
}
if ((near13_11525 && equal(H6_11527, Value(3.0)))) {
{
(void)({ const Value t8164 = c2_11518; invoke(t8164, NM(174), SITE(5655), nullptr, uint32_t(0)); });
(void)({ const Value t8165 = c2_11518; ({ const Value t8166[] = {Value(0.0), Value(0.02), Value((R4_11515 * 1.08)), Value(0.0), G.PI3_1009}; invoke(t8165, NM(190), SITE(5656), t8166, uint32_t(5)); }); });
(void)({ const Value t8167 = c2_11518; invoke(t8167, NM(179), SITE(5657), nullptr, uint32_t(0)); });
(void)({ const Value t8168 = c2_11518; invoke(t8168, NM(178), SITE(5658), nullptr, uint32_t(0)); });
(void)({ const Value t8169 = c2_11518; ({ const Value t8170[] = {Value(((-R4_11515) * 1.14)), Value(((-R4_11515) * 0.06)), Value((R4_11515 * 2.28)), Value((R4_11515 * 0.34))}; invoke(t8169, NM(44), SITE(5659), t8170, uint32_t(4)); }); });
(void)({ const Value t8171 = c2_11518; ({ const Value t8172[] = {Value(((-R4_11515) * 1.14)), Value(((-R4_11515) * 0.06)), Value((R4_11515 * 2.28)), Value((R4_11515 * 0.34))}; invoke(t8171, NM(378), SITE(5660), t8172, uint32_t(4)); }); });
}
}
return undefined;
}
// stinger 27105
Value w655(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8555 = listed({listed({Value((num(x_11550) - 0.05)), Value((num(y_11551) - 0.04))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.02))})}); f580(t8555, 0.045, ({ const Value t8554[] = {TX(79)}; call(tint4_11542, undefined, t8554, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8557 = listed({listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.16)), Value((num(y_11551) - 0.02))})}); f580(t8557, 0.022, ({ const Value t8556[] = {TX(461)}; call(tint4_11542, undefined, t8556, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// part2 29304
Value f742(Value key7_12278, Value box10_12279, Value f3_12280, Box* c2_12201, Value q2_12206, Value base10_12211, Value fine_12214, Value near13_12213, Value close3_12215, Value al_12216, Box* A3_12236, Value K_12208) { Globals& G = *now_; 
return ({ const Value t11280[] = {c2_12201->v, add(add(add(add(add(key7_12278, (truthy(get(q2_12206, NM(809), SITE(7326))) ? TX(621) : TX(622))), base10_12211), fine_12214), near13_12213), close3_12215), box10_12279, Value(function(w743, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12201), 0), al_12216, Value(reinterpret_cast<uint64_t>(A3_12236), 0), K_12208, f3_12280}, 2))}; call(G.still4_1046, undefined, t11280, uint32_t(4)); });
}
// function 32114
Value w878(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_13222 = c.fn->held_()[0]; const Value K_13220 = c.fn->held_()[1]; const Value i_13221 = c.fn->held_()[2]; const bool m3_13225 = truthy(c.fn->held_()[3]); const Value x_13224 = c.fn->held_()[4];  Value p_13227 = c[0]; Value n3_13228 = c[1]; 
return ({ const Value t13807 = B13_13222; ({ const Value t13808[] = {({ const Value t13812 = ({ const Value t13809[] = {get(K_13220, NM(144), SITE(8971)), get(i_13221, NM(77), SITE(8972)), p_13227}; call(G.moneyAt_305, undefined, t13809, uint32_t(3)); }); !t13812.none() ? t13812 : ({ const Value t13810 = (m3_13225 ? Value((num(p_13227) * 1.9)) : p_13227); ({ const Value t13811[] = {Value(2.0)}; invoke(t13810, NM(189), SITE(8973), t13811, uint32_t(1)); }); }); }), x_13224, Value((4.55 - (num(n3_13228) * 0.72))), Value(0.62), ({ const Value t13813 = K_13220; ({ const Value t13814[] = {(truthy(n3_13228) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13813, NM(248), SITE(8974), t13814, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13807, NM(37), SITE(8975), t13808, uint32_t(7)); }); });
}
// function 34106
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13862 = c[0]; 
Value c2_13863 = listed({({ const Value t16565 = S37_13862; ({ const Value t16566[] = {TX(985), Value((num(get(S37_13862, NM(7), SITE(10735))) - 0.4)), get(S37_13862, NM(133), SITE(10736))}; invoke(t16565, NM(954), SITE(10737), t16566, uint32_t(3)); }); }), ({ const Value t16567 = S37_13862; ({ const Value t16568[] = {TX(985), add(get(S37_13862, NM(7), SITE(10738)), Value(0.5)), get(S37_13862, NM(133), SITE(10739)), made(SHAPE(216), {TX(448)})}; invoke(t16567, NM(954), SITE(10740), t16568, uint32_t(4)); }); }), ({ const Value t16569 = S37_13862; ({ const Value t16570[] = {TX(1101), get(S37_13862, NM(7), SITE(10741)), add(get(S37_13862, NM(133), SITE(10742)), Value(0.1)), made(SHAPE(216), {({ const Value t16571 = S37_13862; ({ const Value t16572[] = {TX(885), TX(883), TX(884)}; invoke(t16571, NM(946), SITE(10743), t16572, uint32_t(3)); }); })})}; invoke(t16569, NM(954), SITE(10744), t16570, uint32_t(4)); }); })}); Value a2_13864 = ({ const Value t16573 = S37_13862; ({ const Value t16574[] = {TX(943), TX(12)}; invoke(t16573, NM(947), SITE(10745), t16574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16575 = a2_13864; ({ const Value t16576[] = {Value((num(get(S37_13862, NM(7), SITE(10746))) - 1.0)), get(S37_13862, NM(133), SITE(10747))}; invoke(t16575, NM(945), SITE(10748), t16576, uint32_t(2)); }); })});
(void)({ const double t16577 = 1.0; set(a2_13864, NM(139), Value(t16577), SITE(10749)); t16577; });
(void)({ const Value t16578 = TX(921); set(a2_13864, NM(476), t16578, SITE(10750)); t16578; });
Value st4_13865 = ({ const Value t16579 = S37_13862; ({ const Value t16580[] = {TX(1099), Value((num(get(S37_13862, NM(7), SITE(10751))) - 1.0)), add(get(S37_13862, NM(133), SITE(10752)), Value(0.02)), made(SHAPE(216), {TX(52)})}; invoke(t16579, NM(954), SITE(10753), t16580, uint32_t(4)); }); });
{ double i_13866 = 0.0;
for (; (i_13866 < 3.0); (i_13866 = (i_13866 + 1.0))) {
{
Value b_13867 = ({ const Value t16582 = S37_13862; ({ const Value t16583[] = {TX(727), TX(9)}; invoke(t16582, NM(947), SITE(10754), t16583, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16584 = S37_13862; ({ const Value t16585[] = {({ const Value t16586 = b_13867; ({ const Value t16587[] = {add(get(S37_13862, NM(7), SITE(10755)), Value(1.2)), get(S37_13862, NM(133), SITE(10756))}; invoke(t16586, NM(945), SITE(10757), t16587, uint32_t(2)); }); }), ({ const Value t16588 = a2_13864; ({ const Value t16589[] = {({ const Value t16590 = S37_13862; ({ const Value t16591[] = {TX(921), TX(1066), TX(1067)}; invoke(t16590, NM(946), SITE(10758), t16591, uint32_t(3)); }); }), Value(7.0)}; invoke(t16588, NM(949), SITE(10759), t16589, uint32_t(2)); }); })}; invoke(t16584, NM(285), SITE(10760), t16585, uint32_t(2)); }); })});
(void)({ const double t16592 = (-1.0); set(b_13867, NM(139), Value(t16592), SITE(10761)); t16592; });
(void)(co_await Each{({ const Value t16593 = b_13867; ({ const Value t16594[] = {TX(511), Value(1.5)}; invoke(t16593, NM(949), SITE(10762), t16594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16595 = b_13867; ({ const Value t16596[] = {TX(202), Value(1.5)}; invoke(t16595, NM(949), SITE(10763), t16596, uint32_t(2)); }); })});
(void)({ const Value t16597 = S37_13862; ({ const Value t16598[] = {TX(1007), Value((-24.0)), b_13867}; invoke(t16597, NM(930), SITE(10764), t16598, uint32_t(3)); }); });
(void)({ const Value t16599 = TX(887); set(b_13867, NM(57), t16599, SITE(10765)); t16599; });
(void)({ const Value t16600 = TX(1102); set(b_13867, NM(165), t16600, SITE(10766)); t16600; });
(void)(co_await Each{({ const Value t16601 = b_13867; ({ const Value t16602[] = {TX(718), ({ const Value t16603 = S37_13862; ({ const Value t16604[] = {Value(4.0), Value(8.0)}; invoke(t16603, NM(140), SITE(10767), t16604, uint32_t(2)); }); })}; invoke(t16601, NM(949), SITE(10768), t16602, uint32_t(2)); }); })});
(void)({ const Value t16605 = S37_13862; ({ const Value t16606[] = {({ const Value t16607 = b_13867; ({ const Value t16608[] = {Value(1.0)}; invoke(t16607, NM(951), SITE(10769), t16608, uint32_t(1)); }); })}; invoke(t16605, NM(332), SITE(10770), t16606, uint32_t(1)); }); });
}
} }
(void)({ const double t16609 = 0.0; set(a2_13864, NM(476), Value(t16609), SITE(10771)); t16609; });
(void)(co_await Each{({ const Value t16610 = a2_13864; ({ const Value t16611[] = {TX(775), Value(3.0)}; invoke(t16610, NM(949), SITE(10772), t16611, uint32_t(2)); }); })});
(void)({ const Value t16612 = c2_13863; ({ const Value t16613[] = {Value(function(w1095, "", 1, {}, 2))}; invoke(t16612, NM(21), SITE(10773), t16613, uint32_t(1)); }); });
(void)({ const bool t16614 = true; set(st4_13865, NM(955), Value(t16614), SITE(10774)); t16614; });
(void)(co_await Each{({ const Value t16615 = a2_13864; ({ const Value t16616[] = {Value((-1.0))}; invoke(t16615, NM(951), SITE(10775), t16616, uint32_t(1)); }); })});
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34130
Value w1096(const Call& c) { (void)c;     Value S37_13869 = c[0]; 
return ({ const Value t16618 = S37_13869; ({ const Value t16619[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t16618, NM(946), SITE(10777), t16619, uint32_t(3)); }); });
}
// function 34155
Value w1102(const Call& c) { (void)c;     Value S38_13878 = c[0]; 
return ({ Obj* t16689 = object(6); copyInto(t16689, ({ const Value t16690 = S38_13878; ({ const Value t16691[] = {({ const Value t16692 = S38_13878; ({ const Value t16693[] = {TX(715), TX(943), TX(39), TX(714)}; invoke(t16692, NM(946), SITE(10825), t16693, uint32_t(4)); }); })}; invoke(t16690, NM(936), SITE(10826), t16691, uint32_t(1)); }); })); t16689->put(NM(98), Value(2.0)); t16689->put(NM(99), TX(1103)); t16689->put(NM(86), TX(1104)); t16689->put(NM(92), TX(1105)); t16689->put(NM(88), Value(1.0)); Value{t16689}; });
}
// function 34235
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13539 = c.fn->held_()[0]; Value S37_13905 = c[0]; 
Value a2_13906 = ({ const Value t16836 = S37_13905; ({ const Value t16837[] = {({ const Value t16838 = S37_13905; ({ const Value t16839[] = {TX(722), ({ Obj* t16840 = object(2); copyInto(t16840, CREW_13539); t16840->put(NM(683), ({ 0.0; undefined; })); Value{t16840}; })}; invoke(t16838, NM(936), SITE(10921), t16839, uint32_t(2)); }); }), TX(12)}; invoke(t16836, NM(947), SITE(10922), t16837, uint32_t(2)); }); }); Value b_13907 = ({ const Value t16841 = S37_13905; ({ const Value t16842[] = {({ const Value t16843 = S37_13905; ({ const Value t16844[] = {TX(722), ({ Obj* t16845 = object(3); copyInto(t16845, CREW_13539); t16845->put(NM(683), ({ 0.0; undefined; })); t16845->put(NM(98), Value(0.0)); Value{t16845}; })}; invoke(t16843, NM(936), SITE(10923), t16844, uint32_t(2)); }); }), TX(12)}; invoke(t16841, NM(947), SITE(10924), t16842, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16846 = S37_13905; ({ const Value t16847[] = {({ const Value t16848 = a2_13906; ({ const Value t16849[] = {add(get(S37_13905, NM(7), SITE(10925)), Value(0.6)), get(S37_13905, NM(133), SITE(10926)), made(SHAPE(218), {Value(true)})}; invoke(t16848, NM(945), SITE(10927), t16849, uint32_t(3)); }); }), ({ const Value t16850 = b_13907; ({ const Value t16851[] = {Value((num(get(S37_13905, NM(7), SITE(10928))) - 0.6)), get(S37_13905, NM(133), SITE(10929)), made(SHAPE(218), {Value(true)})}; invoke(t16850, NM(945), SITE(10930), t16851, uint32_t(3)); }); })}; invoke(t16846, NM(285), SITE(10931), t16847, uint32_t(2)); }); })});
(void)({ const double t16853 = ({ const double t16852 = 1.0; set(b_13907, NM(139), Value(t16852), SITE(10932)); t16852; }); set(a2_13906, NM(139), Value(t16853), SITE(10933)); t16853; });
(void)(co_await Each{({ const Value t16854 = S37_13905; ({ const Value t16855[] = {({ const Value t16856 = a2_13906; ({ const Value t16857[] = {TX(1015), Value(3.0)}; invoke(t16856, NM(949), SITE(10934), t16857, uint32_t(2)); }); }), ({ const Value t16858 = b_13907; ({ const Value t16859[] = {TX(965), Value(3.4)}; invoke(t16858, NM(949), SITE(10935), t16859, uint32_t(2)); }); })}; invoke(t16854, NM(285), SITE(10936), t16855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16860 = S37_13905; ({ const Value t16861[] = {({ const Value t16862 = a2_13906; ({ const Value t16863[] = {TX(965), Value(3.4)}; invoke(t16862, NM(949), SITE(10937), t16863, uint32_t(2)); }); }), ({ const Value t16864 = b_13907; ({ const Value t16865[] = {TX(965), Value(3.4)}; invoke(t16864, NM(949), SITE(10938), t16865, uint32_t(2)); }); })}; invoke(t16860, NM(285), SITE(10939), t16861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16866 = a2_13906; ({ const Value t16867[] = {TX(64), Value(1.5)}; invoke(t16866, NM(949), SITE(10940), t16867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16868 = S37_13905; ({ const Value t16869[] = {({ const Value t16870 = a2_13906; ({ const Value t16871[] = {TX(730)}; invoke(t16870, NM(951), SITE(10941), t16871, uint32_t(1)); }); }), ({ const Value t16872 = b_13907; ({ const Value t16873[] = {TX(730)}; invoke(t16872, NM(951), SITE(10942), t16873, uint32_t(1)); }); })}; invoke(t16868, NM(285), SITE(10943), t16869, uint32_t(2)); }); })});
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34277
static Sleeper g1123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_13540 = c.fn->held_()[0]; Value S37_13925 = c[0]; 
Value l_13926 = ({ const Value t16974 = listed({Value(0.0), Value(1.0)}); ({ const Value t16975[] = {Value(function(w1124, "", 1, {S37_13925, KIMONO_13540}, 2))}; invoke(t16974, NM(16), SITE(11001), t16975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16976 = S37_13925; ({ const Value t16977[] = {({ const Value t16978 = element(l_13926, 0.0); ({ const Value t16979[] = {add(get(S37_13925, NM(7), SITE(11002)), Value(0.5)), get(S37_13925, NM(133), SITE(11003))}; invoke(t16978, NM(945), SITE(11004), t16979, uint32_t(2)); }); }), ({ const Value t16980 = element(l_13926, 1.0); ({ const Value t16981[] = {Value((num(get(S37_13925, NM(7), SITE(11005))) - 0.5)), get(S37_13925, NM(133), SITE(11006))}; invoke(t16980, NM(945), SITE(11007), t16981, uint32_t(2)); }); })}; invoke(t16976, NM(285), SITE(11008), t16977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16982 = element(l_13926, 0.0); ({ const Value t16983[] = {TX(661), Value(3.0)}; invoke(t16982, NM(949), SITE(11009), t16983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16984 = S37_13925; ({ const Value t16985[] = {({ const Value t16986 = element(l_13926, 0.0); ({ const Value t16987[] = {TX(1047), Value(4.0)}; invoke(t16986, NM(949), SITE(11010), t16987, uint32_t(2)); }); }), ({ const Value t16988 = element(l_13926, 1.0); ({ const Value t16989[] = {TX(1015), Value(4.0)}; invoke(t16988, NM(949), SITE(11011), t16989, uint32_t(2)); }); })}; invoke(t16984, NM(285), SITE(11012), t16985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16990[] = {S37_13925, element(l_13926, 0.0), element(l_13926, 1.0), Value(8.0)}; call(G.chat_6414, undefined, t16990, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16991 = S37_13925; ({ const Value t16992[] = {({ const Value t16993 = element(l_13926, 0.0); ({ const Value t16994[] = {Value(1.0)}; invoke(t16993, NM(951), SITE(11013), t16994, uint32_t(1)); }); }), ({ const Value t16995 = element(l_13926, 1.0); ({ const Value t16996[] = {Value(1.0)}; invoke(t16995, NM(951), SITE(11014), t16996, uint32_t(1)); }); })}; invoke(t16991, NM(285), SITE(11015), t16992, uint32_t(2)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35383
static Sleeper g1252(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14212 = c[0]; 
Value a2_14213 = ({ const Value t19352 = S37_14212; ({ const Value t19353[] = {({ Obj* t19354 = object(5); copyInto(t19354, ({ const Value t19355 = S37_14212; ({ const Value t19356[] = {TX(715)}; invoke(t19355, NM(936), SITE(12622), t19356, uint32_t(1)); }); })); t19354->put(NM(88), Value(1.0)); t19354->put(NM(291), Value(1.0)); t19354->put(NM(159), Value(1.0)); t19354->put(NM(697), Value(1.0)); Value{t19354}; }), TX(12)}; invoke(t19352, NM(947), SITE(12623), t19353, uint32_t(2)); }); }); Value g_14214 = ({ const Value t19357 = S37_14212; ({ const Value t19358[] = {TX(1052), a2_14213, made(SHAPE(166), {Value(0.55)})}; invoke(t19357, NM(948), SITE(12624), t19358, uint32_t(3)); }); });
(void)({ const Value t19359 = TX(737); set(a2_14213, NM(57), t19359, SITE(12625)); t19359; });
(void)(co_await Each{({ const Value t19360 = a2_14213; ({ const Value t19361[] = {get(S37_14212, NM(7), SITE(12626)), get(S37_14212, NM(133), SITE(12627)), made(SHAPE(207), {Value(0.9)})}; invoke(t19360, NM(945), SITE(12628), t19361, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19362 = a2_14213; ({ const Value t19363[] = {TX(717), Value(4.0), made(SHAPE(118), {TX(737)})}; invoke(t19362, NM(949), SITE(12629), t19363, uint32_t(3)); }); })});
(void)({ const Value t19364 = S37_14212; ({ const Value t19365[] = {TX(992), Value((-10.0)), a2_14213}; invoke(t19364, NM(930), SITE(12630), t19365, uint32_t(3)); }); });
Value b_14215 = ({ const Value t19366 = S37_14212; ({ const Value t19367[] = {TX(727), TX(9)}; invoke(t19366, NM(947), SITE(12631), t19367, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19368 = b_14215; ({ const Value t19369[] = {add(get(S37_14212, NM(7), SITE(12632)), Value(2.4)), get(S37_14212, NM(133), SITE(12633))}; invoke(t19368, NM(945), SITE(12634), t19369, uint32_t(2)); }); })});
(void)({ const Value t19370 = S37_14212; ({ const Value t19371[] = {TX(1042), Value((-12.0)), b_14215}; invoke(t19370, NM(930), SITE(12635), t19371, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19372 = S37_14212; ({ const Value t19373[] = {({ const Value t19374 = b_14215; ({ const Value t19375[] = {TX(983), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19374, NM(949), SITE(12636), t19375, uint32_t(3)); }); }), ({ const Value t19376 = a2_14213; ({ const Value t19377[] = {TX(1015), Value(2.0)}; invoke(t19376, NM(949), SITE(12637), t19377, uint32_t(2)); }); })}; invoke(t19372, NM(285), SITE(12638), t19373, uint32_t(2)); }); })});
(void)({ const bool t19378 = true; set(g_14214, NM(950), Value(t19378), SITE(12639)); t19378; });
(void)(co_await Each{({ const Value t19379 = g_14214; ({ const Value t19380[] = {add(get(S37_14212, NM(7), SITE(12640)), Value(1.5)), Value((num(get(S37_14212, NM(133), SITE(12641))) - 0.1)), made(SHAPE(207), {Value(1.6)})}; invoke(t19379, NM(945), SITE(12642), t19380, uint32_t(3)); }); })});
(void)({ const Value t19381 = S37_14212; ({ const Value t19382[] = {({ const Value t19383 = b_14215; ({ const Value t19384[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19383, NM(951), SITE(12643), t19384, uint32_t(2)); }); })}; invoke(t19381, NM(332), SITE(12644), t19382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19385 = a2_14213; ({ const Value t19386[] = {TX(776), Value(2.4)}; invoke(t19385, NM(949), SITE(12645), t19386, uint32_t(2)); }); })});
(void)({ const Value t19387 = S37_14212; ({ const Value t19388[] = {TX(777), Value((-12.0)), a2_14213}; invoke(t19387, NM(930), SITE(12646), t19388, uint32_t(3)); }); });
(void)({ const bool t19389 = false; set(g_14214, NM(950), Value(t19389), SITE(12647)); t19389; });
if (({ Value t19390 = get(get(S37_14212, NM(956), SITE(12648)), NM(886), SITE(12649)); !equal(t19390, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t19391 = S37_14212; ({ const Value t19392[] = {({ const Value t19393 = Value(function(w1253, "", 0, {S37_14212}, 0)); call(t19393, undefined, nullptr, uint32_t(0)); })}; invoke(t19391, NM(332), SITE(12650), t19392, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19394 = a2_14213; ({ const Value t19395[] = {Value(14.0), made(SHAPE(265), {Value(false)})}; invoke(t19394, NM(377), SITE(12651), t19395, uint32_t(2)); }); })});
(void)({ const Value t19396 = TX(737); set(a2_14213, NM(57), t19396, SITE(12652)); t19396; });
}
}
(void)(co_await Each{({ const Value t19397 = a2_14213; ({ const Value t19398[] = {Value(1.0), made(SHAPE(207), {Value(1.0)})}; invoke(t19397, NM(951), SITE(12653), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399 = S37_14212; ({ const Value t19400[] = {Value(12.0)}; invoke(t19399, NM(881), SITE(12654), t19400, uint32_t(1)); }); })});
co_return undefined;
}
Value w1252(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1252(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35570
Value w1275(const Call& c) { (void)c;   const Value X_14262 = c.fn->held_()[0]; const Value z_14263 = c.fn->held_()[1];  Value q2_14264 = c[0]; Value i_14265 = c[1]; 
return ({ const Value t19783 = q2_14264; ({ const Value t19784[] = {Value((num(add(X_14262, Value(4.0))) - num(i_14265))), z_14263, made(SHAPE(218), {Value(true)})}; invoke(t19783, NM(945), SITE(12927), t19784, uint32_t(3)); }); });
}
// function 35756
Value w1294(const Call& c) { (void)c;   const Value S37_14311 = c.fn->held_()[0]; const Value k_14314 = c.fn->held_()[1]; const Value T5_14313 = c.fn->held_()[2];  Value q2_14317 = c[0]; Value i_14318 = c[1]; 
return ({ const Value t20026 = S37_14311; ({ const Value t20027[] = {({ const Value t20028 = Value(function(w1295, "", 0, {k_14314, q2_14317, i_14318, S37_14311, T5_14313}, 0)); call(t20028, undefined, nullptr, uint32_t(0)); })}; invoke(t20026, NM(332), SITE(13053), t20027, uint32_t(1)); }); });
}
// function 35946
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14383 = c[0]; 
Value l_14384 = ({ const Value t20438 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t20439[] = {Value(function(w1320, "", 2, {S37_14383}, 2))}; invoke(t20438, NM(16), SITE(13310), t20439, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20440 = S37_14383; ({ Arr* t20441 = array(1); spread(t20441, ({ const Value t20442 = l_14384; ({ const Value t20443[] = {Value(function(w1321, "", 1, {S37_14383}, 2))}; invoke(t20442, NM(16), SITE(13311), t20443, uint32_t(1)); }); })); const Value t20441r = invoke(t20440, NM(285), SITE(13312), t20441->a, uint32_t(t20441->n)); keep(t20441); t20441r; }); })});
for (Walk t20444(listed({TX(775), TX(1096), TX(1109), ({ const Value t20445 = S37_14383; ({ const Value t20446[] = {TX(1031), TX(551)}; invoke(t20445, NM(946), SITE(13313), t20446, uint32_t(2)); }); }), TX(775)})); t20444.next();) { Value p_14389 = t20444.now();
(void)(co_await Each{({ const Value t20447 = S37_14383; ({ Arr* t20448 = array(1); spread(t20448, ({ const Value t20449 = l_14384; ({ const Value t20450[] = {Value(function(w1322, "", 2, {p_14389}, 2))}; invoke(t20449, NM(16), SITE(13314), t20450, uint32_t(1)); }); })); const Value t20448r = invoke(t20447, NM(285), SITE(13315), t20448->a, uint32_t(t20448->n)); keep(t20448); t20448r; }); })});
}
(void)({ const Value t20451 = S37_14383; ({ const Value t20452[] = {TX(1090), Value((-23.0)), element(l_14384, 1.0)}; invoke(t20451, NM(930), SITE(13316), t20452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20453 = S37_14383; ({ Arr* t20454 = array(1); spread(t20454, ({ const Value t20455 = l_14384; ({ const Value t20456[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t20455, NM(16), SITE(13317), t20456, uint32_t(1)); }); })); const Value t20454r = invoke(t20453, NM(285), SITE(13318), t20454->a, uint32_t(t20454->n)); keep(t20454); t20454r; }); })});
(void)(co_await Each{({ const Value t20457 = S37_14383; ({ Arr* t20458 = array(1); spread(t20458, ({ const Value t20459 = l_14384; ({ const Value t20460[] = {Value(function(w1324, "", 1, {}, 2))}; invoke(t20459, NM(16), SITE(13319), t20460, uint32_t(1)); }); })); const Value t20458r = invoke(t20457, NM(285), SITE(13320), t20458->a, uint32_t(t20458->n)); keep(t20458); t20458r; }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 38179
Value f1434(Value P15_14780) { Globals& G = *now_; 
Value MO_14781 = listed({TX(59)});
(void)({ Value t22913 = made(SHAPE(286), {TX(66), Value(3.0)}); f1435(TX(1354), 0.0, t22913, Value(function(w1438, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22914 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(3.0)}); f1435(TX(1355), 0.0, t22914, Value(function(w1439, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22915 = made(SHAPE(286), {listed({TX(712), TX(721)}), Value(6.0)}); f1435(TX(1356), 0.0, t22915, Value(function(w1440, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22916 = made(SHAPE(286), {listed({TX(721), TX(712), TX(66)}), Value(5.0)}); f1435(TX(1357), 0.0, t22916, Value(function(w1441, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22917 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(7.0)}); f1435(TX(1358), 0.0, t22917, Value(function(w1447, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22918 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(4.0)}); f1435(TX(1359), 2.0, t22918, Value(function(w1452, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22919 = made(SHAPE(286), {listed({TX(721), TX(66)}), Value(4.0)}); f1435(TX(1360), 1.0, t22919, Value(function(w1453, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22920 = made(SHAPE(300), {listed({TX(66), TX(721)}), Value(6.0), TX(1321)}); f1435(TX(1361), 2.0, t22920, Value(function(w1456, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22921 = made(SHAPE(300), {listed({TX(721), TX(66)}), Value(6.0), TX(1321)}); f1435(TX(1362), 3.0, t22921, Value(function(w1461, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22922 = made(SHAPE(301), {TX(712), Value(1.0), TX(1321), Value(true)}); f1435(TX(1363), 3.0, t22922, Value(function(w1464, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22923 = made(SHAPE(286), {listed({TX(712), TX(721)}), Value(5.0)}); f1436(TX(1364), 0.0, t22923, Value(function(w1465, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22924 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(3.4)}); f1436(TX(1365), 0.0, t22924, Value(function(w1472, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22925 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(3.0)}); f1437(TX(1366), 0.0, t22925, Value(function(w1473, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22926 = made(SHAPE(289), {TX(66), Value(1.0), TX(1306)}); f1437(TX(1367), 0.0, t22926, Value(function(w1474, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22927 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(5.0)}); f1436(TX(1368), 1.0, t22927, Value(function(w1475, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22928 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(6.0)}); f1436(TX(1369), 1.0, t22928, Value(function(w1476, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22929 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(6.0)}); f1436(TX(1370), 1.0, t22929, Value(function(w1483, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22930 = made(SHAPE(286), {listed({TX(721), TX(712)}), Value(5.0)}); f1436(TX(1371), 1.0, t22930, Value(function(w1490, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22931 = made(SHAPE(300), {TX(66), Value(6.0), TX(1321)}); f1436(TX(1372), 2.0, t22931, Value(function(w1491, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22932 = made(SHAPE(286), {listed({TX(66), TX(721)}), Value(4.0)}); f1436(TX(1373), 2.0, t22932, Value(function(w1497, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ Value t22933 = made(SHAPE(300), {listed({TX(66), TX(721)}), Value(6.0), TX(1321)}); f1436(TX(1374), 3.0, t22933, Value(function(w1500, "", 1, {}, 0)), P15_14780, MO_14781); });
(void)({ G.idle_6413; undefined; });
return undefined;
}
// function 38239
Value w1445(const Call& c) { (void)c;     Value a2_14818 = c[0]; 
return ({ const Value t23114 = a2_14818; ({ const Value t23115[] = {TX(725), Value(2.4), made(SHAPE(209), {Value(1.0)})}; invoke(t23114, NM(949), SITE(15048), t23115, uint32_t(3)); }); });
}
// stone2 41921
Value f1570(Value K_15410, Value x_15411, double y_15412, double m3_15413, Value n3_15414, Value a2_15415, Value txt_15416) { 
const Value t25062 = K_15410; needObject(t25062); Value c2_15417 = get(t25062, NM(154), SITE(16670)); Value css12_15418 = get(t25062, NM(248), SITE(16671)); Value mixc17_15419 = get(t25062, NM(249), SITE(16672)); Value L3_15420 = get(t25062, NM(186), SITE(16673)); double k_15421 = (m3_15413 * 1.5); double w_15422 = (0.44 * k_15421); double b_15423 = (0.5 * k_15421); double R4_15424 = (w_15422 / 2.0); Value pale2_15425 = ({ const Value t25063[] = {({ const Value t25064[] = {get(L3_15420, NM(78), SITE(16674)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_15415))))}; call(mixc17_15419, undefined, t25064, uint32_t(3)); })}; call(css12_15418, undefined, t25063, uint32_t(1)); }); Value red_15426 = ({ const Value t25065[] = {({ const Value t25066[] = {get(L3_15420, NM(78), SITE(16675)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_15415))))}; call(mixc17_15419, undefined, t25066, uint32_t(3)); })}; call(css12_15418, undefined, t25065, uint32_t(1)); }); Value rim4_15427 = ({ const Value t25067[] = {({ const Value t25068[] = {get(L3_15420, NM(78), SITE(16676)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_15419, undefined, t25068, uint32_t(3)); }), Value(0.8)}; call(css12_15418, undefined, t25067, uint32_t(2)); });
(void)({ const Value t25069 = pale2_15425; set(c2_15417, NM(25), t25069, SITE(16677)); t25069; });
(void)({ const Value t25070 = c2_15417; ({ const Value t25071[] = {Value((num(x_15411) - R4_15424)), Value((y_15412 - b_15423)), Value(w_15422), Value((b_15423 + 1.0))}; invoke(t25070, NM(44), SITE(16678), t25071, uint32_t(4)); }); });
(void)({ const Value t25072 = red_15426; set(c2_15417, NM(25), t25072, SITE(16679)); t25072; });
(void)({ const Value t25073 = c2_15417; invoke(t25073, NM(174), SITE(16680), nullptr, uint32_t(0)); });
(void)({ const Value t25074 = c2_15417; ({ const Value t25075[] = {x_15411, Value((y_15412 - b_15423)), Value(R4_15424), Value(M_PI), Value(0.0)}; invoke(t25074, NM(190), SITE(16681), t25075, uint32_t(5)); }); });
(void)({ const Value t25076 = c2_15417; invoke(t25076, NM(179), SITE(16682), nullptr, uint32_t(0)); });
(void)({ const Value t25077 = c2_15417; invoke(t25077, NM(176), SITE(16683), nullptr, uint32_t(0)); });
(void)({ const Value t25078 = rim4_15427; set(c2_15417, NM(173), t25078, SITE(16684)); t25078; });
(void)({ const double t25079 = 0.8; set(c2_15417, NM(177), Value(t25079), SITE(16685)); t25079; });
(void)({ const Value t25080 = c2_15417; invoke(t25080, NM(174), SITE(16686), nullptr, uint32_t(0)); });
(void)({ const Value t25081 = c2_15417; ({ const Value t25082[] = {Value((num(x_15411) - R4_15424)), Value(y_15412)}; invoke(t25081, NM(181), SITE(16687), t25082, uint32_t(2)); }); });
(void)({ const Value t25083 = c2_15417; ({ const Value t25084[] = {Value((num(x_15411) - R4_15424)), Value((y_15412 - b_15423))}; invoke(t25083, NM(180), SITE(16688), t25084, uint32_t(2)); }); });
(void)({ const Value t25085 = c2_15417; ({ const Value t25086[] = {x_15411, Value((y_15412 - b_15423)), Value(R4_15424), Value(M_PI), Value(0.0)}; invoke(t25085, NM(190), SITE(16689), t25086, uint32_t(5)); }); });
(void)({ const Value t25087 = c2_15417; ({ const Value t25088[] = {add(x_15411, Value(R4_15424)), Value(y_15412)}; invoke(t25087, NM(180), SITE(16690), t25088, uint32_t(2)); }); });
(void)({ const Value t25089 = c2_15417; invoke(t25089, NM(178), SITE(16691), nullptr, uint32_t(0)); });
(void)({ const Value t25090[] = {n3_15414, x_15411, Value((y_15412 - (b_15423 * 0.36))), ({ const Value t25091[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_15415))))}; call(css12_15418, undefined, t25091, uint32_t(2)); }), Value(Jmin((w_15422 / (0.58 * num(lengthOf(Value(toStr(n3_15414)), SITE(16692))))), (b_15423 * 0.62))), Value(700.0)}; call(txt_15416, undefined, t25090, uint32_t(6)); });
(void)({ const Value t25092[] = {TX(356), x_15411, Value(((y_15412 - b_15423) - (R4_15424 * 0.18))), ({ const Value t25093[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_15415))))}; call(css12_15418, undefined, t25093, uint32_t(2)); }), Value((R4_15424 * 0.8)), Value(700.0)}; call(txt_15416, undefined, t25092, uint32_t(6)); });
return undefined;
}
// function 42753
Value w1582(const Call& c) { (void)c;     Value p_15501 = c[0]; 
return element(p_15501, 0.0);
}
// function 43004
Value w1596(const Call& c) { (void)c;     Value f3_15685 = c[0]; 
return Value(equal(get(f3_15685, NM(56), SITE(16908)), TX(1407)));
}
// function 43665
Value w1608(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15831 = c.fn->held_()[0]; const Value d_15830 = c.fn->held_()[1]; const Value tubes2_15833 = c.fn->held_()[2]; const Value tips_15832 = c.fn->held_()[3];  Value t_15843 = c[0]; Value n3_15844 = c[1]; 
if (truthy(({ Value t25872; t25872 = ({ const Value t25873 = get(out10_15831, NM(1077), SITE(17068)); if (t25873.none()) goto L25871; ({ const Value t25874[] = {n3_15844}; invoke(t25873, NM(57), SITE(17069), t25874, uint32_t(1)); }); }); L25871: t25872; }))) {
return undefined;
}
Value l_15845 = ({ const Value t25875[] = {t_15843}; call(G.nums_1464, undefined, t25875, uint32_t(1)); });
if (truthy(({ const Value t25876 = regex(TX(1428), ""); ({ const Value t25877[] = {t_15843}; invoke(t25876, NM(225), SITE(17070), t25877, uint32_t(1)); }); }))) {
{
const Value t25884 = listOf(({ const Value t25882 = ({ const Value t25880 = ({ const Value t25878 = t_15843; ({ const Value t25879[] = {Value(2.0)}; invoke(t25878, NM(226), SITE(17071), t25879, uint32_t(1)); }); }); ({ const Value t25881[] = {TX(1)}; invoke(t25880, NM(20), SITE(17072), t25881, uint32_t(1)); }); }); ({ const Value t25883[] = {global(NM(1073), SITE(17073))}; invoke(t25882, NM(16), SITE(17074), t25883, uint32_t(1)); }); })); Value x_15863 = element(t25884, 0.0); Value y_15864 = element(t25884, 1.0); Value w_15865 = element(t25884, 2.0); Value h4_15866 = element(t25884, 3.0);
(void)(l_15845 = listed({listed({Value((num(x_15863) - (num(w_15865) / 2.0))), Value((num(y_15864) - (num(h4_15866) / 2.0)))}), listed({add(x_15863, Value((num(w_15865) / 2.0))), Value((num(y_15864) - (num(h4_15866) / 2.0)))}), listed({add(x_15863, Value((num(w_15865) / 2.0))), add(y_15864, Value((num(h4_15866) / 2.0)))}), listed({Value((num(x_15863) - (num(w_15865) / 2.0))), add(y_15864, Value((num(h4_15866) / 2.0)))})}));
}
}
if (less(lengthOf(l_15845, SITE(17075)), Value(3.0), 0)) {
return undefined;
}
Value X_15846 = ({ const Value t25885 = l_15845; ({ const Value t25886[] = {Value(function(w1609, "", 1, {}, 2))}; invoke(t25885, NM(16), SITE(17076), t25886, uint32_t(1)); }); }); Value Y_15847 = ({ const Value t25887 = l_15845; ({ const Value t25888[] = {Value(function(w1610, "", 1, {}, 2))}; invoke(t25887, NM(16), SITE(17077), t25888, uint32_t(1)); }); }); double x02_15848 = num(({ const Value t25889 = global(NM(14), SITE(17078)); ({ Arr* t25890 = array(1); spread(t25890, X_15846); const Value t25890r = invoke(t25889, NM(302), SITE(17079), t25890->a, uint32_t(t25890->n)); keep(t25890); t25890r; }); })); double x12_15849 = num(({ const Value t25891 = global(NM(14), SITE(17080)); ({ Arr* t25892 = array(1); spread(t25892, X_15846); const Value t25892r = invoke(t25891, NM(303), SITE(17081), t25892->a, uint32_t(t25892->n)); keep(t25892); t25892r; }); })); double y02_15850 = num(({ const Value t25893 = global(NM(14), SITE(17082)); ({ Arr* t25894 = array(1); spread(t25894, Y_15847); const Value t25894r = invoke(t25893, NM(302), SITE(17083), t25894->a, uint32_t(t25894->n)); keep(t25894); t25894r; }); })); double y12_15851 = num(({ const Value t25895 = global(NM(14), SITE(17084)); ({ Arr* t25896 = array(1); spread(t25896, Y_15847); const Value t25896r = invoke(t25895, NM(303), SITE(17085), t25896->a, uint32_t(t25896->n)); keep(t25896); t25896r; }); }));
if ((((((x12_15849 - x02_15848) > 60.0) || ((y12_15851 - y02_15850) > 13.0)) || (y12_15851 > 45.0)) || !truthy(({ const Value t25897 = get(d_15830, NM(1079), SITE(17086)); ({ const Value t25898[] = {Value(function(w1611, "", 1, {Value(x02_15848), Value(x12_15849), Value(y02_15850), Value(y12_15851)}, 2))}; invoke(t25897, NM(55), SITE(17087), t25898, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25901 = ({ const Value t25900 = out10_15831; Value t25899 = get(t25900, NM(1077), SITE(17088)); if (!truthy(t25899)) { t25899 = construct(global(NM(472), SITE(17090)), nullptr, uint32_t(0)); set(t25900, NM(1077), t25899, SITE(17089)); } t25899; }); ({ const Value t25902[] = {n3_15844}; invoke(t25901, NM(247), SITE(17091), t25902, uint32_t(1)); }); });
double mx_15852 = ({ Value t25905 = ({ const Value t25903 = X_15846; ({ const Value t25904[] = {Value(function(w1612, "", 2, {}, 2))}; invoke(t25903, NM(459), SITE(17092), t25904, uint32_t(1)); }); }); (num(t25905) / num(lengthOf(l_15845, SITE(17093)))); }); double my_15853 = ({ Value t25908 = ({ const Value t25906 = Y_15847; ({ const Value t25907[] = {Value(function(w1613, "", 2, {}, 2))}; invoke(t25906, NM(459), SITE(17094), t25907, uint32_t(1)); }); }); (num(t25908) / num(lengthOf(l_15845, SITE(17095)))); });
double sx_15854 = 0.0; double sy_15855 = 0.0;
for (Walk t25909(l_15845); t25909.next();) { const Value t25910 = listOf(t25909.now()); Value x_15875 = element(t25910, 0.0); Value y_15876 = element(t25910, 1.0);
{
(void)(sx_15854 = ({ double t25911 = sx_15854; (t25911 + Jpow((num(x_15875) - mx_15852), 2.0)); }));
(void)(sy_15855 = ({ double t25913 = sy_15855; (t25913 + ({ double t25912 = (num(x_15875) - mx_15852); (t25912 * (num(y_15876) - my_15853)); })); }));
}
}
double lean5_15856 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15854) ? ({ double t25914 = sy_15855; (t25914 / sx_15854); }) : 0.0))); double k_15857 = (1.0 / Jhypot(1.0, lean5_15856)); double nx_15858 = ((-lean5_15856) * k_15857); double ny_15859 = k_15857;
double lo_15860 = 1000000000.0; double hi_15861 = (-1000000000.0);
for (Walk t25915(l_15845); t25915.next();) { const Value t25916 = listOf(t25915.now()); Value x_15877 = element(t25916, 0.0); Value y_15878 = element(t25916, 1.0);
{
double v_15879 = ({ double t25917 = ((num(x_15877) - mx_15852) * nx_15858); (t25917 + ((num(y_15878) - my_15853) * ny_15859)); });
(void)(lo_15860 = Jmin(lo_15860, v_15879));
(void)(hi_15861 = Jmax(hi_15861, v_15879));
}
}
double yc_15862 = (my_15853 + ((x12_15849 - mx_15852) * lean5_15856));
(void)({ const Value t25918 = tubes2_15833; ({ const Value t25919[] = {made(SHAPE(319), {Value(Jmax(1.3, (({ double t25920 = hi_15861; (t25920 - lo_15860); }) * 0.36))), TX(55), ({ const Value t25921 = Value(function(w1614, "", 1, {Value(x12_15849), Value(yc_15862)}, 2)); ({ const Value t25922[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15849))))}; call(t25921, undefined, t25922, uint32_t(1)); }); })})}; invoke(t25918, NM(2), SITE(17096), t25919, uint32_t(1)); }); });
(void)({ const Value t25923 = tips_15832; ({ const Value t25924[] = {made(SHAPE(321), {t_15843, Value(mx_15852), Value(my_15853), Value(nx_15858), Value(ny_15859), Value(lo_15860), Value(hi_15861), Value(x02_15848), Value(x12_15849)})}; invoke(t25923, NM(2), SITE(17097), t25924, uint32_t(1)); }); });
return undefined;
}
// function 43673
Value w1609(const Call& c) { (void)c;     Value q2_15867 = c[0]; 
return element(q2_15867, 0.0);
}
// closePath 46335
Value w1650(const Call& c) { (void)c;   const Value o_16151 = c.fn->held_()[0];   
return ({ const Value t26470 = o_16151; invoke(t26470, NM(179), SITE(17474), nullptr, uint32_t(0)); });
}
// function 46345
Value w1654(const Call& c) { (void)c;   const Value star3_16137 = c.fn->held_()[0]; const Value f3_16177 = c.fn->held_()[1];  Value v_16180 = c[0]; Value k_16181 = c[1]; 
return ({ const Value t26480 = get(star3_16137, NM(587), SITE(17479)); const Value t26481 = element(t26480, (truthy(k_16181) ? TX(106) : TX(107))); ({ Arr* t26482 = array(1); spread(t26482, ({ const Value t26483[] = {v_16180}; call(f3_16177, undefined, t26483, uint32_t(1)); })); const Value t26482r = call(t26481, t26480, t26482->a, uint32_t(t26482->n)); keep(t26482); t26482r; }); });
}
// function 46636
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16283 = c.fn->held_()[0];  Value f3_16328 = c[0]; 
Value P15_16329 = construct(G.Points_1407, nullptr, uint32_t(0));
(void)f1622(P15_16329, get(f3_16328, NM(259), SITE(17668)), ax2_16283, undefined);
return ({ Obj* t26780 = object(2); copyInto(t26780, f3_16328); t26780->put(NM(261), get(P15_16329, NM(285), SITE(17669))); Value{t26780}; });
}
// function 54658
Value w1881(const Call& c) { (void)c;   const Value c2_18151 = c.fn->held_()[0];  Value p_18250 = c[0]; Value x_18251 = c[1]; Value y_18252 = c[2]; Value k_18253 = c[3]; 
if (equal(get(p_18250, NM(158), SITE(20290)), TX(1794))) {
(void)f1879(p_18250, x_18251, y_18252, k_18253, (0.05 * num(k_18253)), 1.0, c2_18151);
}
return undefined;
}
// dashes 55205
Value f1931(Value z_18586, Value k_18587, double a2_18588, Value on13_18589, double w_18590, double lag_18591, Value kinds4_18541, Value parts4_18537, Value smear_18518, Value v_18520, Value c2_18509, Value at15_18534, Value X02_18523, Value dX_18525, Value M7_18522, Value bare6_18535, Value world_18512, Value PX_18510, Value PY_18511, Value H6_18527, Value css12_18513, Value A_3_18536, Value Q4_18521, Value mixc17_18514, Value WHITE33_18516, Value L3_18515, Value BLACK22_18517, Value white2_18532) { Globals& G = *now_; if (missing(w_18590)) w_18590 = 1.0; if (missing(lag_18591)) lag_18591 = 0.0; 
for (Walk t31669(kinds4_18541); t31669.next();) { Value kind3_18592 = t31669.now();
for (Walk t31670(parts4_18537); t31670.next();) { Value u_18593 = t31670.now();
{
if (truthy(({ const bool t31672 = equal(get(get(u_18593, NM(158), SITE(20713)), NM(56), SITE(20714)), TX(28)); t31672 ? Value(t31672) : ({ const double t31671 = lag_18591; !truthy(t31671) ? Value(t31671) : Value(!equal(get(get(u_18593, NM(158), SITE(20715)), NM(56), SITE(20716)), TX(32))); }); }))) {
continue;
}
const Value t31673 = listOf(((w_18590 == 1.0) ? get(kind3_18592, NM(580), SITE(20717)) : get(kind3_18592, NM(537), SITE(20718)))); Value on__18594 = element(t31673, 0.0); Value off__18595 = element(t31673, 1.0); Value per_18596 = add(on__18594, off__18595); double soft9_18597 = (num(smear_18518) * 0.8); double thin2_18598 = ({ double t31675 = (num(on__18594) / num(add(on__18594, Value((soft9_18597 * 1.4))))); (t31675 * (1.0 - (0.45 * num(({ const Value t31674[] = {Value((num(v_18520) / 95.0))}; call(G.clamp11_1795, undefined, t31674, uint32_t(1)); }))))); }); Value l_18599 = ({ double t31676 = (num(get(u_18593, NM(120), SITE(20719))) - num(on__18594)); f1928(w_18590, Value(t31676), add(get(u_18593, NM(121), SITE(20720)), on__18594), smear_18518, A_3_18536); });
bool any2_18600 = false;
(void)({ const Value t31677 = c2_18509; invoke(t31677, NM(174), SITE(20721), nullptr, uint32_t(0)); });
{ double j_18601 = std::floor((num(get(u_18593, NM(120), SITE(20722))) / num(per_18596)));
for (; ({ double t31679 = (j_18601 * num(per_18596)); less(Value(t31679), get(u_18593, NM(121), SITE(20723)), 0); }); (j_18601 = (j_18601 + 1.0))) {
{
Value X_18602 = add(Value((j_18601 * num(per_18596))), (truthy(lag_18591) ? on__18594 : Value(0.0))); Value mid__18603 = add(X_18602, Value((num(on__18594) / 2.0)));
if ((less(mid__18603, get(u_18593, NM(120), SITE(20724)), 0) || less(mid__18603, get(u_18593, NM(121), SITE(20725)), 3))) {
continue;
}
Value A3_18604 = f1926(mid__18603, Q4_18521, X02_18523, dX_18525, M7_18522); Value i_18605 = ({ const Value t31680[] = {Value(Jround(((num(mid__18603) - num(X02_18523)) / num(dX_18525)))), Value(0.0), M7_18522}; call(G.clamp11_1795, undefined, t31680, uint32_t(3)); });
if (truthy(({ const Value t31683 = ({ const Value t31681 = element(bare6_18535, i_18605); truthy(t31681) ? t31681 : Value((less(lengthOf(kinds4_18541, SITE(20726)), Value(1.0), 1) && !equal(f519(world_18512, mid__18603), kind3_18592))); }); truthy(t31683) ? t31683 : Value(!truthy(({ const Value t31682[] = {A3_18604, i_18605}; call(on13_18589, undefined, t31682, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_18606 = ({ const Value t31684[] = {A3_18604}; call(z_18586, undefined, t31684, uint32_t(1)); });
double from3_18607 = (num(X_18602) - soft9_18597);
for (Walk t31685(({ Arr* t31687 = array(2); spread(t31687, l_18599); t31687->push(listed({add(add(X_18602, on__18594), Value(soft9_18597)), Value(1000000000000.0)})); Value{t31687}; })); t31685.next();) { const Value t31686 = listOf(t31685.now()); Value g0_18608 = element(t31686, 0.0); Value g1_18609 = element(t31686, 1.0);
{
if ((less(g1_18609, Value(from3_18607), 2) || less(g0_18608, add(add(X_18602, on__18594), Value(soft9_18597)), 1))) {
continue;
}
if (less(g0_18608, Value((from3_18607 + 0.1)), 1)) {
{
(void)({ const Value t31688 = c2_18509; ({ const Value t31689[] = {({ const Value t31690[] = {Value(from3_18607), Z6_18606}; call(PX_18510, undefined, t31690, uint32_t(2)); }), ({ const Value t31691[] = {({ const Value t31692[] = {Value(from3_18607)}; call(H6_18527, undefined, t31692, uint32_t(1)); }), Z6_18606}; call(PY_18511, undefined, t31691, uint32_t(2)); })}; invoke(t31688, NM(181), SITE(20727), t31689, uint32_t(2)); }); });
(void)({ const Value t31693 = c2_18509; ({ const Value t31694[] = {({ const Value t31695[] = {g0_18608, Z6_18606}; call(PX_18510, undefined, t31695, uint32_t(2)); }), ({ const Value t31696[] = {({ const Value t31697[] = {g0_18608}; call(H6_18527, undefined, t31697, uint32_t(1)); }), Z6_18606}; call(PY_18511, undefined, t31696, uint32_t(2)); })}; invoke(t31693, NM(180), SITE(20728), t31694, uint32_t(2)); }); });
(void)(any2_18600 = true);
}
}
(void)(from3_18607 = Jmax(from3_18607, num(g1_18609)));
}
}
}
} }
if (!any2_18600) {
continue;
}
(void)({ const Value t31699 = ({ const Value t31698[] = {f1925(k_18587, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532), Value(((a2_18588 * thin2_18598) * f1927(get(get(u_18593, NM(158), SITE(20729)), NM(282), SITE(20730)))))}; call(css12_18513, undefined, t31698, uint32_t(2)); }); set(c2_18509, NM(173), t31699, SITE(20731)); t31699; });
(void)({ const double t31700 = 1.5; set(c2_18509, NM(177), Value(t31700), SITE(20732)); t31700; });
(void)({ const Value t31701 = c2_18509; invoke(t31701, NM(178), SITE(20733), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 55248
Value w1947(const Call& c) { (void)c;   Box* l_18627 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18628 = c[0]; 
return Value(({ Value t31720 = get(q2_18628, NM(140), SITE(20747)); less(t31720, add(l_18627->v, Value(0.55)), 1); }));
}
// arrows 55376
Value f1985(Value K_18722, Value R4_18723, Value col_18724, Value at15_18725) { Globals& G = *now_; 
const Value t31807 = K_18722; needObject(t31807); Value c2_18726 = get(t31807, NM(154), SITE(20800)); Value PX_18727 = get(t31807, NM(311), SITE(20801)); Value PY_18728 = get(t31807, NM(312), SITE(20802)); Value world_18729 = get(t31807, NM(144), SITE(20803)); Value css12_18730 = get(t31807, NM(248), SITE(20804)); Value smear_18731 = get(t31807, NM(387), SITE(20805)); Value H6_18732 = get(world_18729, NM(40), SITE(20806));
if (less(smear_18731, Value(6.0), 1)) {
return undefined;
}
for (Walk t31808(({ const Value t31809 = world_18729; ({ const Value t31810[] = {Value((num(get(R4_18723, NM(142), SITE(20807))) - 200.0)), add(get(R4_18723, NM(143), SITE(20808)), Value(60.0))}; invoke(t31809, NM(421), SITE(20809), t31810, uint32_t(2)); }); })); t31808.next();) { Value e_18733 = t31808.now();
{
if ((less(get(e_18733, NM(139), SITE(20810)), Value(0.0), 0) || !({ Value t31811 = get(e_18733, NM(522), SITE(20811)); less(t31811, get(e_18733, NM(125), SITE(20812)), 0); }))) {
continue;
}
for (Walk t31812(listed({Value(150.0), Value(100.0), Value(55.0)})); t31812.next();) { Value d_18734 = t31812.now();
{
double X_18735 = (num(get(e_18733, NM(77), SITE(20813))) - num(d_18734));
if (((X_18735 < (num(get(R4_18723, NM(142), SITE(20814))) - 8.0)) || less(Value(X_18735), add(get(R4_18723, NM(143), SITE(20815)), Value(2.0)), 1))) {
continue;
}
double z_18736 = ({ double t31814 = G.OURS_233; (t31814 + ({ double t31813 = G.LANE_232; (t31813 * (num(get(e_18733, NM(125), SITE(20816))) - 1.0)); })); }); Value p_18737 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_18725; undefined; });
(void)({ const Value t31815 = c2_18726; invoke(t31815, NM(174), SITE(20817), nullptr, uint32_t(0)); });
(void)({ const Value t31816 = p_18737; ({ const Value t31817[] = {Value(function(w1986, "", 2, {c2_18726, PX_18727, Value(X_18735), Value(z_18736), PY_18728, H6_18732}, 2))}; invoke(t31816, NM(21), SITE(20818), t31817, uint32_t(1)); }); });
(void)({ const Value t31818 = c2_18726; invoke(t31818, NM(179), SITE(20819), nullptr, uint32_t(0)); });
(void)({ const Value t31820 = ({ const Value t31819[] = {col_18724, Value((0.8 / (1.0 + (num(smear_18731) * 0.4))))}; call(css12_18730, undefined, t31819, uint32_t(2)); }); set(c2_18726, NM(25), t31820, SITE(20820)); t31820; });
(void)({ const Value t31821 = c2_18726; invoke(t31821, NM(176), SITE(20821), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// hornOn 57049
Value f2032(Value w_19367, double dark5_19368) { Globals& G = *now_; if (missing(dark5_19368)) dark5_19368 = 0.0; 
Value l_19369 = ({ const Value t33006[] = {w_19367}; call(G.landOf_1925, undefined, t33006, uint32_t(1)); }); Value t_19370 = ({ const Value t33007 = get(get(l_19369, NM(613), SITE(21341)), NM(148), SITE(21342)); !t33007.none() ? t33007 : Value(0.0); });
(void)({ const Value t33008 = get(get(l_19369, NM(613), SITE(21343)), NM(1356), SITE(21344)); invoke(t33008, NM(815), SITE(21345), nullptr, uint32_t(0)); });
if (((num(t_19370) - num(({ const Value t33009 = get(l_19369, NM(1357), SITE(21346)); !t33009.none() ? t33009 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33010 = t_19370; set(l_19369, NM(1357), t33010, SITE(21347)); t33010; });
if ((dark5_19368 < 0.4)) {
(void)({ const Value t33011 = get(l_19369, NM(510), SITE(21348)); invoke(t33011, NM(1358), SITE(21349), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33016 = ({ const Value t33013 = ({ const Value t33012 = get(l_19369, NM(87), SITE(21350)); truthy(t33012) ? t33012 : Value(array()); }); ({ const Value t33014[] = {Value(function(w2033, "", 1, {l_19369}, 2))}; invoke(t33013, NM(55), SITE(21351), t33014, uint32_t(1)); }); }); !truthy(t33016) ? t33016 : Value(less(({ const Value t33015[] = {get(w_19367, NM(131), SITE(21352)), Value(990.0), Value(double(i32(num(t_19370)) | i32(0.0)))}; call(G.hash_228, undefined, t33015, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33017 = get(l_19369, NM(1359), SITE(21353)); ({ const Value t33018[] = {made(SHAPE(372), {TX(554), Value(60.0), Value((num(({ const Value t33019[] = {Value(double(i32(num(t_19370)) | i32(0.0)))}; call(G.hash_228, undefined, t33019, uint32_t(1)); })) - 0.5))})}; invoke(t33017, NM(2), SITE(21354), t33018, uint32_t(1)); }); });
}
return undefined;
}
// at15 58065
Value f2062(Value S37_19887, Value T6_19888, Value v2_19889) { Globals& G = *now_; 
return listed({({ const Value t34929[] = {element(S37_19887, 0.0), element(T6_19888, 0.0), v2_19889}; call(G.mix3_225, undefined, t34929, uint32_t(3)); }), ({ const Value t34930[] = {element(S37_19887, 1.0), element(T6_19888, 1.0), v2_19889}; call(G.mix3_225, undefined, t34930, uint32_t(3)); })});
}
// p 58320
Value f2089(double d_20101, Value z_20102, Value H6_20103, Box* PX_19418, Value X_20095, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
return listed({f2318(add(X_20095, Value(d_20101)), z_20102, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(H6_20103, z_20102, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// keep4 57220
Value f2352(Value key7_21874, Value x_21875, Value y_21876, Value m3_21877, Value b_21878, Value paint4_21879, Value mk_21880, Value STILL_19491, Box* c2_19382, Value still__19492, Value box10_19383, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* right_19417, Value world_19384, Box* land2_19400, Box* s2_19405, Box* v_19392, Box* vel_19391, Box* f3_19403, Box* k_19402, Box* dz_19395, Box* PX_19418, Box* PY_19419, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* L3_19439, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { 

return (truthy(STILL_19491) ? ({ const Value t40021 = STILL_19491; ({ const Value t40022[] = {c2_19382->v, key7_21874, x_21875, y_21876, m3_21877, b_21878, still__19492, Value(function(w2354, "", 1, {st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0), paint4_21879, mk_21880}, 2)), Value(function(w2355, "", 1, {mk_21880, st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), world_19384, Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2)), Value(((num(y_21876) - num(get(box10_19383, NM(8), SITE(25551)))) / num(m3_21877)))}; invoke(t40021, NM(322), SITE(25552), t40022, uint32_t(10)); }); }) : f2353(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), paint4_21879, mk_21880));
}
Value w2352(const Call& c) { (void)c; const Value STILL_19491 = c.fn->held_()[0]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__19492 = c.fn->held_()[2]; const Value box10_19383 = c.fn->held_()[3]; const Value st4_19385 = c.fn->held_()[4]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19384 = c.fn->held_()[13]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2352(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_19491, c2_19382, still__19492, box10_19383, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// go4 57221
Value f2353(Value K_21882, Value paint4_21879, Value mk_21880) { 
return ({ const Value t40023[] = {K_21882, ({ Value t40025; t40025 = ({ const Value t40026 = mk_21880; if (t40026.none()) goto L40024; ({ const Value t40027[] = {K_21882}; call(t40026, undefined, t40027, uint32_t(1)); }); }); L40024: t40025; })}; call(paint4_21879, undefined, t40023, uint32_t(2)); });
}
// top3 60072
Value f2405(Value i_22148, Box* X02_19517, double dX_19516, Value A3_19522, Box* seaNow_19507, Value world_19384, Box* PX_19418, Box* PY_19419, Value P15_19520, Value V4_19521, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double X_22149 = num(add(X02_19517->v, Value((num(i_22148) * dX_19516)))); Value z_22150 = ({ Value t40325 = element(A3_19522, i_22148); add(t40325, Value((truthy(seaNow_19507->v) ? (4.2 + (1.2 * num(({ const Value t40324[] = {get(world_19384, NM(131), SITE(25742)), Value(645.0), Value((X_22149 / 9.0))}; call(G.noise_229, undefined, t40324, uint32_t(3)); })))) : 5.0))); });
return listed({f2318(Value(X_22149), z_22150, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(Value(({ Value t40327 = element(P15_19520, i_22148); (num(t40327) - ({ Value t40326 = element(V4_19521, i_22148); (num(t40326) * (less(element(V4_19521, i_22148), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22150, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// function 61475
Value w2434(const Call& c) { (void)c;   const Value x_22273 = c.fn->held_()[0]; const Value dir_22266 = c.fn->held_()[1]; const Value a2_22304 = c.fn->held_()[2]; const double lean5_22285 = num(c.fn->held_()[3]);  Value b_22305 = c[0]; 
return ({ Value t40504 = add(x_22273, Value((num(dir_22266) * num(a2_22304)))); add(t40504, Value((lean5_22285 * num(b_22305)))); });
}
// function 66849
Value w2599(const Call& c) { (void)c;   const Value W9_23388 = c.fn->held_()[0]; const Value H6_23389 = c.fn->held_()[1];  Value u_23410 = c[0]; 
return listed({listed({Value((num(W9_23388) * num(u_23410))), Value(0.0)}), listed({Value((num(W9_23388) * num(u_23410))), Value((num(H6_23389) * (0.9 + (0.1 * std::sin((M_PI * num(u_23410)))))))})});
}
// flush2 67921
Value f2656(Value l_23766, Value c2_23753, Value css12_23754, Value mixc17_23755, Value col_23765, Value L3_23756, Value K_23752, double m3_23760, Value sd_23758) { Globals& G = *now_; 
if (less(lengthOf(l_23766, SITE(27834)), Value(3.0), 0)) {
{
(void)({ const double t43557 = 0.0; set(l_23766, NM(54), Value(t43557), SITE(27835)); t43557; });
return undefined;
}
}
(void)({ const Value t43558 = c2_23753; invoke(t43558, NM(174), SITE(27836), nullptr, uint32_t(0)); });
for (Walk t43559(l_23766); t43559.next();) { const Value t43560 = listOf(t43559.now()); Value x_23768 = element(t43560, 0.0); Value y_23769 = element(t43560, 1.0); Value h4_23770 = element(t43560, 2.0);
(void)({ const Value t43561 = c2_23753; ({ const Value t43562[] = {x_23768, Value((num(y_23769) - num(h4_23770)))}; invoke(t43561, NM(180), SITE(27837), t43562, uint32_t(2)); }); });
}
{ double i_23771 = (num(lengthOf(l_23766, SITE(27838))) - 1.0);
for (; (i_23771 >= 0.0); (i_23771 = (i_23771 - 1.0))) {
(void)({ const Value t43564 = c2_23753; ({ const Value t43565[] = {element(element(l_23766, i_23771), 0.0), add(element(element(l_23766, i_23771), 1.0), Value(1.0))}; invoke(t43564, NM(180), SITE(27839), t43565, uint32_t(2)); }); });
} }
(void)({ const Value t43566 = c2_23753; invoke(t43566, NM(179), SITE(27840), nullptr, uint32_t(0)); });
(void)({ const Value t43569 = ({ const Value t43567[] = {({ const Value t43568[] = {col_23765, get(L3_23756, NM(78), SITE(27841)), Value((0.3 * num(get(L3_23756, NM(218), SITE(27842)))))}; call(mixc17_23755, undefined, t43568, uint32_t(3)); })}; call(css12_23754, undefined, t43567, uint32_t(1)); }); set(c2_23753, NM(25), t43569, SITE(27843)); t43569; });
(void)({ const Value t43570 = c2_23753; invoke(t43570, NM(176), SITE(27844), nullptr, uint32_t(0)); });
(void)({ const Value t43573 = ({ const Value t43571[] = {({ const Value t43572[] = {col_23765, G.BLACK2_423, Value(0.45)}; call(mixc17_23755, undefined, t43572, uint32_t(3)); }), Value(0.75)}; call(css12_23754, undefined, t43571, uint32_t(2)); }); set(c2_23753, NM(173), t43573, SITE(27845)); t43573; });
(void)({ const double t43574 = 1.0; set(c2_23753, NM(177), Value(t43574), SITE(27846)); t43574; });
(void)({ const Value t43575 = c2_23753; invoke(t43575, NM(178), SITE(27847), nullptr, uint32_t(0)); });
if (less(get(K_23752, NM(387), SITE(27848)), Value(1.2), 0)) {
{
(void)({ const Value t43576 = c2_23753; invoke(t43576, NM(174), SITE(27849), nullptr, uint32_t(0)); });
for (Walk t43577(l_23766); t43577.next();) { const Value t43578 = listOf(t43577.now()); Value x_23772 = element(t43578, 0.0); Value y_23773 = element(t43578, 1.0); Value h4_23774 = element(t43578, 2.0); Value j_23775 = element(t43578, 3.0);
{
double w_23776 = (1.6 * m3_23760);
(void)({ const Value t43579 = c2_23753; ({ const Value t43580[] = {x_23772, Value((num(y_23773) - (num(h4_23774) * 0.52)))}; invoke(t43579, NM(181), SITE(27850), t43580, uint32_t(2)); }); });
(void)({ const Value t43581 = c2_23753; ({ const Value t43582[] = {add(x_23772, Value(w_23776)), Value((num(y_23773) - (num(h4_23774) * (0.46 + (0.1 * num(({ const Value t43583[] = {sd_23758, Value(1.0), j_23775}; call(G.hash_228, undefined, t43583, uint32_t(3)); })))))))}; invoke(t43581, NM(180), SITE(27851), t43582, uint32_t(2)); }); });
(void)({ const Value t43584 = c2_23753; ({ const Value t43585[] = {add(x_23772, Value((w_23776 * (0.2 + (0.5 * num(({ const Value t43586[] = {sd_23758, Value(2.0), j_23775}; call(G.hash_228, undefined, t43586, uint32_t(3)); }))))))), Value((num(y_23773) - num(h4_23774)))}; invoke(t43584, NM(181), SITE(27852), t43585, uint32_t(2)); }); });
(void)({ const Value t43587 = c2_23753; ({ const Value t43588[] = {add(x_23772, Value((w_23776 * (0.24 + (0.5 * num(({ const Value t43589[] = {sd_23758, Value(2.0), j_23775}; call(G.hash_228, undefined, t43589, uint32_t(3)); }))))))), Value((num(y_23773) - (num(h4_23774) * 0.5)))}; invoke(t43587, NM(180), SITE(27853), t43588, uint32_t(2)); }); });
(void)({ const Value t43590 = c2_23753; ({ const Value t43591[] = {add(x_23772, Value((w_23776 * (0.1 + (0.7 * num(({ const Value t43592[] = {sd_23758, Value(3.0), j_23775}; call(G.hash_228, undefined, t43592, uint32_t(3)); }))))))), Value((num(y_23773) - (num(h4_23774) * 0.5)))}; invoke(t43590, NM(181), SITE(27854), t43591, uint32_t(2)); }); });
(void)({ const Value t43593 = c2_23753; ({ const Value t43594[] = {add(x_23772, Value((w_23776 * (0.1 + (0.7 * num(({ const Value t43595[] = {sd_23758, Value(3.0), j_23775}; call(G.hash_228, undefined, t43595, uint32_t(3)); }))))))), y_23773}; invoke(t43593, NM(180), SITE(27855), t43594, uint32_t(2)); }); });
}
}
(void)({ const Value t43598 = ({ const Value t43596[] = {({ const Value t43597[] = {col_23765, G.BLACK2_423, Value(0.5)}; call(mixc17_23755, undefined, t43597, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_23752, NM(387), SITE(27856))) / 1.2))))}; call(css12_23754, undefined, t43596, uint32_t(2)); }); set(c2_23753, NM(173), t43598, SITE(27857)); t43598; });
(void)({ const double t43599 = 0.8; set(c2_23753, NM(177), Value(t43599), SITE(27858)); t43599; });
(void)({ const Value t43600 = c2_23753; invoke(t43600, NM(178), SITE(27859), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43601 = c2_23753; invoke(t43601, NM(174), SITE(27860), nullptr, uint32_t(0)); });
for (Walk t43602(l_23766); t43602.next();) { const Value t43603 = listOf(t43602.now()); Value x_23777 = element(t43603, 0.0); Value y_23778 = element(t43603, 1.0); Value h4_23779 = element(t43603, 2.0);
(void)({ const Value t43604 = c2_23753; ({ const Value t43605[] = {x_23777, Value(((num(y_23778) - num(h4_23779)) + 1.2))}; invoke(t43604, NM(180), SITE(27861), t43605, uint32_t(2)); }); });
}
(void)({ const Value t43608 = ({ const Value t43606[] = {({ const Value t43607[] = {col_23765, G.WHITE2_421, Value(0.4)}; call(mixc17_23755, undefined, t43607, uint32_t(3)); }), Value((0.35 * num(get(L3_23756, NM(278), SITE(27862)))))}; call(css12_23754, undefined, t43606, uint32_t(2)); }); set(c2_23753, NM(173), t43608, SITE(27863)); t43608; });
(void)({ const Value t43609 = c2_23753; invoke(t43609, NM(178), SITE(27864), nullptr, uint32_t(0)); });
(void)({ const double t43610 = 0.0; set(l_23766, NM(54), Value(t43610), SITE(27865)); t43610; });
return undefined;
}
// function 71596
Value w2664(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23806 = num(c.fn->held_()[0]); const double h4_23808 = num(c.fn->held_()[1]); const double w_23807 = num(c.fn->held_()[2]); const Value C6_23809 = c.fn->held_()[3];  Value K2_23828 = c[0]; Value P16_23829 = c[1]; 
(void)({ const Value t43695[] = {K2_23828, P16_23829, listed({listed({Value(a2_23806), Value(0.0)}), listed({Value(a2_23806), Value(h4_23808)}), listed({Value((a2_23806 + w_23807)), Value(h4_23808)}), listed({Value((a2_23806 + w_23807)), Value(0.0)})}), C6_23809, Value(0.34)}; call(G.wash3_2278, undefined, t43695, uint32_t(5)); });
(void)({ const Value t43696 = P16_23829; ({ const Value t43697[] = {Value((a2_23806 + (w_23807 / 2.0))), Value(2.0), Value((w_23807 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t43696, NM(274), SITE(27917), t43697, uint32_t(5)); }); });
return undefined;
}
// function 75738
Value w2815(const Call& c) { (void)c;   const Value c2_24827 = c.fn->held_()[0];   
return ({ const Value t45948 = c2_24827; invoke(t45948, NM(176), SITE(29330), nullptr, uint32_t(0)); });
}
// tint4 75777
Value f2818(Value q2_24914, Value mixc17_24898, Value L3_24896, double air_24900) { 
return ({ const Value t46051[] = {({ const Value t46052[] = {({ const Value t46053 = L3_24896; ({ const Value t46054[] = {q2_24914}; invoke(t46053, NM(282), SITE(29395), t46054, uint32_t(1)); }); }), get(L3_24896, NM(289), SITE(29396)), Value(air_24900)}; call(mixc17_24898, undefined, t46052, uint32_t(3)); }), get(L3_24896, NM(78), SITE(29397)), Value((0.18 * (1.0 - num(get(L3_24896, NM(278), SITE(29398))))))}; call(mixc17_24898, undefined, t46051, uint32_t(3)); });
}
// r 76097
Value f2849(double n3_25159, Value sd_25100, Value q2_25153, Box* e_25154) { Globals& G = *now_; 
return ({ const Value t46529[] = {sd_25100, Value((1930.0 + n3_25159)), element(q2_25153, 3.0), e_25154->v}; call(G.hash_228, undefined, t46529, uint32_t(4)); });
}
// dress2 77633
Value f2871(Value K_25366, Value o_25367, Value z_25368, Value H6_25369) { Globals& G = *now_; 
if (!truthy(({ const Value t46933 = G.DRESSED_2491; ({ const Value t46934[] = {get(o_25367, NM(158), SITE(29918))}; invoke(t46933, NM(57), SITE(29919), t46934, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25370 = ({ const Value t46935 = K_25366; ({ const Value t46936[] = {get(o_25367, NM(77), SITE(29920)), z_25368}; invoke(t46935, NM(311), SITE(29921), t46936, uint32_t(2)); }); }); double m3_25371 = ({ Value t46937 = get(K_25366, NM(196), SITE(29922)); (num(t46937) / num(add(z_25368, get(K_25366, NM(300), SITE(29923))))); }); Value y_25372 = ({ const Value t46938 = K_25366; ({ const Value t46939[] = {({ const Value t46940[] = {get(o_25367, NM(77), SITE(29924))}; call(H6_25369, undefined, t46940, uint32_t(1)); }), z_25368}; invoke(t46938, NM(312), SITE(29925), t46939, uint32_t(2)); }); }); const Value t46941 = K_25366; needObject(t46941); Value c2_25373 = get(t46941, NM(154), SITE(29926)); Value L3_25374 = get(t46941, NM(186), SITE(29927)); Value time_25375 = get(t46941, NM(148), SITE(29928));
if (((less(x_25370, Value((num(get(get(K_25366, NM(107), SITE(29929)), NM(7), SITE(29930))) - (9.0 * m3_25371))), 0) || less(x_25370, add(get(K_25366, NM(315), SITE(29931)), Value((9.0 * m3_25371))), 1)) || (m3_25371 < 4.0))) {
return undefined;
}
double id_25376 = std::fabs(num(({ const Value t46942 = get(o_25367, NM(49), SITE(29932)); !t46942.none() ? t46942 : Value(Jround(num(get(o_25367, NM(77), SITE(29933))))); })));
(void)({ const Value t46943 = c2_25373; invoke(t46943, NM(31), SITE(29934), nullptr, uint32_t(0)); });
(void)({ const Value t46944 = c2_25373; ({ const Value t46945[] = {x_25370, y_25372}; invoke(t46944, NM(195), SITE(29935), t46945, uint32_t(2)); }); });
(void)({ const Value t46946 = c2_25373; ({ const Value t46947[] = {Value((-std::atan((({ Value t46950 = ({ const Value t46948[] = {add(get(o_25367, NM(77), SITE(29936)), Value(1.0))}; call(H6_25369, undefined, t46948, uint32_t(1)); }); (num(t46950) - num(({ const Value t46949[] = {Value((num(get(o_25367, NM(77), SITE(29937))) - 1.0))}; call(H6_25369, undefined, t46949, uint32_t(1)); }))); }) / 2.0))))}; invoke(t46946, NM(583), SITE(29938), t46947, uint32_t(1)); }); });
Value ink_25378 = ({ const Value t46951 = K_25366; ({ const Value t46952[] = {get(K_25366, NM(48), SITE(29939)), Value(0.85)}; invoke(t46951, NM(248), SITE(29940), t46952, uint32_t(2)); }); }); Value P15_25379 = ({ const Value t46953[] = {K_25366, Value(0.0), Value(0.0), Value(m3_25371), ink_25378, get(o_25367, NM(139), SITE(29941))}; call(G.pen5_2427, undefined, t46953, uint32_t(6)); }); Value on13_25381 = (truthy(get(o_25367, NM(879), SITE(29943))) ? Value(0.0) : get(L3_25374, NM(218), SITE(29942))); Value n1_25382 = ({ Value t46955 = G.NEON3_2422; element(t46955, ({ Value t46954 = G.COLS3_2423; element(t46954, double(i32((num(f2872(1.0, id_25376)) * 7.0)) | i32(0.0))); })); }); Value n22_25383 = ({ Value t46957 = G.NEON3_2422; element(t46957, ({ Value t46956 = G.COLS3_2423; element(t46956, double(i32((num(f2872(2.0, id_25376)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t46958 = 0.9; set(c2_25373, NM(177), Value(t46958), SITE(29944)); t46958; });

if ((equal(get(o_25367, NM(158), SITE(29945)), TX(2042)) || equal(get(o_25367, NM(158), SITE(29946)), TX(1901)))) {
{
Value A3_25391 = (equal(get(o_25367, NM(158), SITE(29947)), TX(1901)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2872(3.0, id_25376), Value(0.8), 0) && less(on13_25381, Value(0.15), 1))) {
{
(void)({ double t46960 = (({ Value t46959 = element(A3_25391, 1.0); (num(t46959) - num(element(A3_25391, 0.0))); }) * 0.7); f2874(t46960, n22_25383, (0.7 * num(on13_25381)), c2_25373, K_25366, m3_25371); });
(void)({ const Value t46961[] = {K_25366, P15_25379, listed({listed({listed({element(A3_25391, 0.0), element(A3_25391, 2.0)}), listed({element(A3_25391, 1.0), element(A3_25391, 2.0)})})}), n1_25382, Value(1.2), on13_25381}; call(G.tube4_2429, undefined, t46961, uint32_t(6)); });
(void)({ const Value t46962[] = {K_25366, P15_25379, listed({listed({listed({element(A3_25391, 0.0), element(A3_25391, 3.0)}), listed({element(A3_25391, 1.0), element(A3_25391, 3.0)})})}), n22_25383, Value(1.2), on13_25381}; call(G.tube4_2429, undefined, t46962, uint32_t(6)); });
}
}
if (less(on13_25381, Value(0.15), 1)) {
{ double e_25392 = 0.0;
for (; (e_25392 < 7.0); (e_25392 = (e_25392 + 1.0))) {
{
(void)({ const Value t46969 = ({ const Value t46964 = K_25366; ({ const Value t46965[] = {({ Value t46968 = G.NEON3_2422; element(t46968, ({ Value t46967 = G.COLS3_2423; element(t46967, Jmod(({ double t46966 = e_25392; (t46966 + std::floor((num(time_25375) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25381)))}; invoke(t46964, NM(248), SITE(29948), t46965, uint32_t(2)); }); }); set(c2_25373, NM(25), t46969, SITE(29949)); t46969; });
(void)({ const Value t46970 = c2_25373; ({ const Value t46971[] = {Value((num(({ const Value t46972 = P15_25379; ({ const Value t46973[] = {({ const Value t46974[] = {element(A3_25391, 0.0), element(A3_25391, 1.0), Value((e_25392 / 6.0))}; call(G.mix3_225, undefined, t46974, uint32_t(3)); })}; invoke(t46972, NM(108), SITE(29950), t46973, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t46975 = P15_25379; ({ const Value t46976[] = {add(element(A3_25391, 2.0), Value(0.1))}; invoke(t46975, NM(256), SITE(29951), t46976, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t46970, NM(44), SITE(29952), t46971, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25367, NM(158), SITE(29953)), TX(2042))) {
{
(void)({ const Value t46977 = P15_25379; ({ const Value t46978[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t46979 = K_25366; ({ const Value t46980[] = {({ const Value t46981 = K_25366; ({ const Value t46982[] = {({ const Value t46983 = L3_25374; ({ const Value t46984[] = {n1_25382}; invoke(t46983, NM(282), SITE(29954), t46984, uint32_t(1)); }); }), G.BLACK11_2419, Value(0.25)}; invoke(t46981, NM(249), SITE(29955), t46982, uint32_t(3)); }); }), Value(0.9)}; invoke(t46979, NM(248), SITE(29956), t46980, uint32_t(2)); }); })}; invoke(t46977, NM(501), SITE(29957), t46978, uint32_t(3)); }); });
if (less(f2872(4.0, id_25376), Value(0.45), 0)) {
{
for (Walk t46985(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t46985.next();) { const Value t46986 = listOf(t46985.now()); Value a2_25393 = element(t46986, 0.0); Value w_25394 = element(t46986, 1.0); Value h4_25395 = element(t46986, 2.0); Value q2_25396 = element(t46986, 3.0);
(void)({ const Value t46987 = P15_25379; ({ const Value t46988[] = {a2_25393, Value(2.34), w_25394, h4_25395, f2873(q2_25396, MISSING, K_25366)}; invoke(t46987, NM(107), SITE(29958), t46988, uint32_t(5)); }); });
}
(void)({ const Value t46989 = P15_25379; ({ const Value t46990[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t46989, NM(261), SITE(29959), t46990, uint32_t(1)); }); });
}
} else {
if ((less(f2872(5.0, id_25376), Value(0.16), 0) && !truthy(get(o_25367, NM(879), SITE(29960))))) {
for (Walk t46991(listed({Value((-1.6)), Value((-0.7))})); t46991.next();) { Value a2_25397 = t46991.now();
{
(void)({ const Value t46992 = P15_25379; ({ const Value t46993[] = {listed({listed({Value((num(a2_25397) - 0.2)), Value(2.34)}), listed({Value((num(a2_25397) - 0.16)), Value(2.8)}), listed({add(a2_25397, Value(0.16)), Value(2.8)}), listed({add(a2_25397, Value(0.2)), Value(2.34)})}), f2873((less(a2_25397, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25366)}; invoke(t46992, NM(260), SITE(29961), t46993, uint32_t(2)); }); });
(void)({ const Value t46994 = P15_25379; ({ const Value t46995[] = {a2_25397, Value(2.95), Value(0.12), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25366)}; invoke(t46994, NM(246), SITE(29962), t46995, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25367, NM(158), SITE(29963)), TX(2043))) {
{
(void)({ const Value t46996 = P15_25379; ({ const Value t46997[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2873(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25366), Value(Jmax(1.2, (0.1 * m3_25371)))}; invoke(t46996, NM(261), SITE(29964), t46997, uint32_t(3)); }); });
(void)({ const Value t46998 = P15_25379; ({ const Value t46999[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2873(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25366)}; invoke(t46998, NM(107), SITE(29965), t46999, uint32_t(5)); }); });
if ((less(f2872(1.0, id_25376), Value(0.4), 0) && !truthy(get(o_25367, NM(569), SITE(29966))))) {
{
(void)({ const Value t47000 = P15_25379; ({ const Value t47001[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2873(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25366), Value(Jmax(2.0, (0.2 * m3_25371)))}; invoke(t47000, NM(261), SITE(29967), t47001, uint32_t(3)); }); });
(void)({ const Value t47002 = P15_25379; ({ const Value t47003[] = {Value((-2.82)), Value(2.02), Value(0.12), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25366)}; invoke(t47002, NM(246), SITE(29968), t47003, uint32_t(4)); }); });
(void)({ const Value t47004 = P15_25379; ({ const Value t47005[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2873(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25366), Value(Jmax(1.2, (0.09 * m3_25371)))}; invoke(t47004, NM(261), SITE(29969), t47005, uint32_t(3)); }); });
}
}
if (less(f2872(2.0, id_25376), Value(0.45), 0)) {
{ double e_25398 = 0.0;
for (; (e_25398 < 3.0); (e_25398 = (e_25398 + 1.0))) {
(void)({ const Value t47007 = P15_25379; ({ const Value t47008[] = {Value(((-2.3) + (e_25398 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47009[] = {Value(id_25376), Value(e_25398)}; call(G.hash_228, undefined, t47009, uint32_t(2)); }))))), f2873(({ Value t47010 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47010, e_25398); }), MISSING, K_25366)}; invoke(t47007, NM(107), SITE(29970), t47008, uint32_t(5)); }); });
} }
}
if (less(on13_25381, Value(0.15), 1)) {
{
(void)({ const Value t47011[] = {K_25366, P15_25379, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_25382, Value(1.2), on13_25381}; call(G.tube4_2429, undefined, t47011, uint32_t(6)); });
(void)({ const Value t47014 = ({ const Value t47012 = K_25366; ({ const Value t47013[] = {G.WARM14_2418, Value((0.2 * num(on13_25381)))}; invoke(t47012, NM(248), SITE(29971), t47013, uint32_t(2)); }); }); set(c2_25373, NM(25), t47014, SITE(29972)); t47014; });
(void)({ const Value t47015 = c2_25373; ({ const Value t47016[] = {Value(({ Value t47021 = ({ const Value t47017 = P15_25379; ({ const Value t47018[] = {Value((-2.5))}; invoke(t47017, NM(108), SITE(29973), t47018, uint32_t(1)); }); }); Jmin(num(t47021), num(({ const Value t47019 = P15_25379; ({ const Value t47020[] = {Value((-0.6))}; invoke(t47019, NM(108), SITE(29974), t47020, uint32_t(1)); }); }))); })), ({ const Value t47022 = P15_25379; ({ const Value t47023[] = {Value(2.05)}; invoke(t47022, NM(256), SITE(29975), t47023, uint32_t(1)); }); }), Value((1.9 * m3_25371)), Value(m3_25371)}; invoke(t47015, NM(44), SITE(29976), t47016, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25367, NM(158), SITE(29977)), TX(2044))) {
{
(void)({ const Value t47024 = P15_25379; ({ const Value t47025[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2873(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25366)}; invoke(t47024, NM(501), SITE(29978), t47025, uint32_t(3)); }); });
(void)({ const Value t47026 = P15_25379; ({ const Value t47027[] = {({ const Value t47028 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47029[] = {Value(function(w2875, "", 1, {}, 2))}; invoke(t47028, NM(16), SITE(29979), t47029, uint32_t(1)); }); }), f2873(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25366), Value(1.0)}; invoke(t47026, NM(261), SITE(29980), t47027, uint32_t(3)); }); });
if (less(on13_25381, Value(0.15), 1)) {
{
(void)({ const Value t47030[] = {K_25366, P15_25379, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_25382, Value(1.2), on13_25381}; call(G.tube4_2429, undefined, t47030, uint32_t(6)); });
(void)f2874(2.6, n22_25383, (0.6 * num(on13_25381)), c2_25373, K_25366, m3_25371);
}
}
}
} else {
if (equal(get(o_25367, NM(158), SITE(29981)), TX(2045))) {
{
Value q1_25400 = ({ Value t47031 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47031, double(i32((num(f2872(1.0, id_25376)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47032 = P15_25379; ({ const Value t47033[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2873(q1_25400, 0.15, K_25366), Value(Jmax(1.2, (0.13 * m3_25371)))}; invoke(t47032, NM(261), SITE(29982), t47033, uint32_t(3)); }); });
{ double e_25401 = 0.0;
for (; (e_25401 < 5.0); (e_25401 = (e_25401 + 1.0))) {
{
double a2_25402 = ((-3.6) + (e_25401 * 1.2));
(void)({ const Value t47035 = P15_25379; ({ const Value t47036[] = {listed({listed({Value((a2_25402 - 0.34)), Value(1.78)}), listed({Value(a2_25402), Value(2.16)}), listed({Value((a2_25402 + 0.34)), Value(1.78)}), listed({Value(a2_25402), Value(1.4)})}), f2873(({ Value t47037 = G.FRUIT3_2484; element(t47037, Jmod((id_25376 + e_25401), 5.0)); }), 0.15, K_25366), Value(false)}; invoke(t47035, NM(260), SITE(29983), t47036, uint32_t(3)); }); });
if ((m3_25371 > 8.0)) {
(void)({ const Value t47038 = P15_25379; ({ const Value t47039[] = {Value(a2_25402), Value(1.78), Value(0.1), f2873(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25366), Value(false)}; invoke(t47038, NM(246), SITE(29984), t47039, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47040 = P15_25379; ({ const Value t47041[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2873(q1_25400, 0.15, K_25366)}; invoke(t47040, NM(107), SITE(29985), t47041, uint32_t(5)); }); });
if (less(on13_25381, Value(0.15), 1)) {
{ double e_25403 = 0.0;
for (; (e_25403 < 5.0); (e_25403 = (e_25403 + 1.0))) {
{
(void)({ const Value t47046 = ({ const Value t47043 = K_25366; ({ const Value t47044[] = {({ Value t47045 = listed({get(G.NEON3_2422, NM(924), SITE(29986)), get(G.NEON3_2422, NM(1126), SITE(29987)), get(G.NEON3_2422, NM(71), SITE(29988))}); element(t47045, Jmod(e_25403, 3.0)); }), on13_25381}; invoke(t47043, NM(248), SITE(29989), t47044, uint32_t(2)); }); }); set(c2_25373, NM(25), t47046, SITE(29990)); t47046; });
(void)({ const Value t47047 = c2_25373; ({ const Value t47048[] = {Value((num(({ const Value t47049 = P15_25379; ({ const Value t47050[] = {Value((2.4 + (e_25403 * 0.26)))}; invoke(t47049, NM(108), SITE(29991), t47050, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47051 = P15_25379; ({ const Value t47052[] = {Value(3.02)}; invoke(t47051, NM(256), SITE(29992), t47052, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47047, NM(44), SITE(29993), t47048, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25367, NM(569), SITE(29994))) && !truthy(get(o_25367, NM(879), SITE(29995))))) {
{
Value k_25404 = f2872(6.0, id_25376);
if (less(k_25404, Value(0.16), 0)) {
{
(void)({ const Value t47053 = P15_25379; ({ const Value t47054[] = {Value((-0.44)), Value(1.46), Value(0.13), f2873(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25366), Value(true)}; invoke(t47053, NM(246), SITE(29996), t47054, uint32_t(5)); }); });
(void)({ const Value t47055 = P15_25379; ({ const Value t47056[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2873((less(f2872(7.0, id_25376), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25366)}; invoke(t47055, NM(260), SITE(29997), t47056, uint32_t(2)); }); });
(void)({ const Value t47057 = P15_25379; ({ const Value t47058[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2873(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25366)}; invoke(t47057, NM(260), SITE(29998), t47058, uint32_t(2)); }); });
(void)({ const Value t47059 = P15_25379; ({ const Value t47060[] = {Value(0.34), Value(1.24), Value(0.11), f2873(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25366), Value(true)}; invoke(t47059, NM(246), SITE(29999), t47060, uint32_t(5)); }); });
(void)({ const Value t47061 = P15_25379; ({ const Value t47062[] = {Value((-0.2)), Value(1.3), Value(0.1), f2873(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25366), Value(true)}; invoke(t47061, NM(246), SITE(30000), t47062, uint32_t(5)); }); });
}
} else {
if (less(k_25404, Value(0.28), 0)) {
for (Walk t47063(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47063.next();) { const Value t47064 = listOf(t47063.now()); Value a2_25405 = element(t47064, 0.0); Value b_25406 = element(t47064, 1.0); Value w_25407 = element(t47064, 2.0); Value h4_25408 = element(t47064, 3.0); Value q2_25409 = element(t47064, 4.0);
{
(void)({ const Value t47065 = P15_25379; ({ const Value t47066[] = {a2_25405, b_25406, w_25407, h4_25408, f2873(q2_25409, MISSING, K_25366)}; invoke(t47065, NM(107), SITE(30001), t47066, uint32_t(5)); }); });
(void)({ const Value t47067 = P15_25379; ({ const Value t47068[] = {listed({listed({listed({add(a2_25405, Value((num(w_25407) / 2.0))), b_25406}), listed({add(a2_25405, Value((num(w_25407) / 2.0))), add(b_25406, h4_25408)})})}), ({ const Value t47069 = K_25366; ({ const Value t47070[] = {G.BLACK11_2419, Value(0.4)}; invoke(t47069, NM(248), SITE(30002), t47070, uint32_t(2)); }); }), Value(0.7)}; invoke(t47067, NM(261), SITE(30003), t47068, uint32_t(3)); }); });
}
}
} else {
if (less(k_25404, Value(0.35), 0)) {
{
(void)({ const Value t47071 = P15_25379; ({ const Value t47072[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2873(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25366)}; invoke(t47071, NM(107), SITE(30004), t47072, uint32_t(5)); }); });
(void)({ const Value t47073 = P15_25379; ({ const Value t47074[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47075 = K_25366; ({ const Value t47076[] = {G.BLACK11_2419, Value(0.5)}; invoke(t47075, NM(248), SITE(30005), t47076, uint32_t(2)); }); }), Value(0.8)}; invoke(t47073, NM(261), SITE(30006), t47074, uint32_t(3)); }); });
}
} else {
if (less(k_25404, Value(0.43), 0)) {
{
(void)({ const Value t47077 = P15_25379; ({ const Value t47078[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2873(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25366)}; invoke(t47077, NM(107), SITE(30007), t47078, uint32_t(5)); }); });
(void)({ const Value t47079 = P15_25379; ({ const Value t47080[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2873(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25366)}; invoke(t47079, NM(501), SITE(30008), t47080, uint32_t(2)); }); });
(void)({ const Value t47081 = P15_25379; ({ const Value t47082[] = {({ const Value t47083 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47084[] = {Value(function(w2876, "", 1, {}, 2))}; invoke(t47083, NM(16), SITE(30009), t47084, uint32_t(1)); }); }), f2873(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25366), Value(1.0)}; invoke(t47081, NM(261), SITE(30010), t47082, uint32_t(3)); }); });
}
} else {
if (less(k_25404, Value(0.49), 0)) {
{
Value l_25412 = Value(array());
{ double e_25414 = 0.0;
for (; (e_25414 < 15.0); (e_25414 = (e_25414 + 1.0))) {
{
const Value t47086 = listOf(f2877(e_25414, id_25376, time_25375)); Value a2_25415 = element(t47086, 0.0); Value b_25416 = element(t47086, 1.0);
(void)({ const Value t47087 = l_25412; ({ const Value t47088[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25415, Value((num(b_25416) - 0.16))})})}; invoke(t47087, NM(2), SITE(30011), t47088, uint32_t(1)); }); });
}
} }
(void)({ const Value t47089 = P15_25379; ({ const Value t47090[] = {l_25412, ink_25378, Value(0.5)}; invoke(t47089, NM(261), SITE(30012), t47090, uint32_t(3)); }); });
{ double e_25417 = 0.0;
for (; (e_25417 < 15.0); (e_25417 = (e_25417 + 1.0))) {
{
const Value t47092 = listOf(f2877(e_25417, id_25376, time_25375)); Value a2_25418 = element(t47092, 0.0); Value b_25419 = element(t47092, 1.0);
(void)({ const Value t47093 = P15_25379; ({ const Value t47094[] = {a2_25418, b_25419, Value(0.19), ({ const Value t47095 = K_25366; ({ const Value t47096[] = {({ const Value t47097 = K_25366; ({ const Value t47098[] = {({ const Value t47099 = L3_25374; ({ const Value t47100[] = {({ Value t47102 = G.NEON3_2422; element(t47102, ({ Value t47101 = G.COLS3_2423; element(t47101, Jmod(e_25417, 7.0)); })); })}; invoke(t47099, NM(282), SITE(30013), t47100, uint32_t(1)); }); }), G.BLACK11_2419, Value(0.1)}; invoke(t47097, NM(249), SITE(30014), t47098, uint32_t(3)); }); }), Value(0.95)}; invoke(t47095, NM(248), SITE(30015), t47096, uint32_t(2)); }); }), Value(true)}; invoke(t47093, NM(246), SITE(30016), t47094, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_25404, Value(0.58), 0)) {
{ double e_25420 = 0.0;
for (; (e_25420 < 12.0); (e_25420 = (e_25420 + 1.0))) {
{
double a2_25421 = ((-1.5) + (1.3 * num(({ const Value t47104[] = {Value(id_25376), Value(e_25420), Value(5.0)}; call(G.hash_228, undefined, t47104, uint32_t(3)); })))); double b_25422 = (0.62 + (0.75 * num(({ const Value t47105[] = {Value(id_25376), Value(e_25420), Value(6.0)}; call(G.hash_228, undefined, t47105, uint32_t(3)); }))));
(void)({ const Value t47106 = P15_25379; ({ const Value t47107[] = {listed({listed({Value(a2_25421), Value(b_25422)}), listed({Value((a2_25421 + 0.16)), Value((b_25422 + 0.3))}), listed({Value((a2_25421 + 0.34)), Value((b_25422 + 0.02))}), listed({Value((a2_25421 + 0.2)), Value((b_25422 + 0.1))})}), f2873((truthy(Jmod(e_25420, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_25366), Value(false)}; invoke(t47106, NM(260), SITE(30017), t47107, uint32_t(3)); }); });
}
} }
} else {
if (less(k_25404, Value(0.8), 0)) {
(void)({ const Value t47108[] = {K_25366, ({ const Value t47109 = P15_25379; ({ const Value t47110[] = {Value(0.06)}; invoke(t47109, NM(108), SITE(30018), t47110, uint32_t(1)); }); }), Value(0.0), Value(m3_25371), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2472, undefined, t47108, uint32_t(7)); });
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
(void)({ const Value t47111 = c2_25373; invoke(t47111, NM(38), SITE(30019), nullptr, uint32_t(0)); });
return undefined;
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1], c[2], c[3])); }
// function 78313
Value w2907(const Call& c) { (void)c;      
return null;
}
// function 86849
Value w3078(const Call& c) { (void)c;     Value v_27383 = c[0]; 
return Value(((num(v_27383) * 0.6) + 70.0));
}
// function 92235
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28400 = c.fn->held_()[0]; const Value K_28394 = c.fn->held_()[1]; const Value Q4_28395 = c.fn->held_()[2]; const Value U2_28396 = c.fn->held_()[3]; const double X_28401 = num(c.fn->held_()[4]); const Value i_28399 = c.fn->held_()[5];   
return ({ const Value t53757 = (less(({ const Value t53756[] = {Value(0.0)}; call(r_28400, undefined, t53756, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6734 : G.heap4_6735); ({ const Value t53758[] = {K_28394, Q4_28395, U2_28396, Value(X_28401), i_28399}; call(t53757, undefined, t53758, uint32_t(5)); }); });
}
// function 92240
Value w3238(const Call& c) { (void)c;   const Value K_28394 = c.fn->held_()[0]; const Value Q4_28395 = c.fn->held_()[1]; const Value U2_28396 = c.fn->held_()[2]; const double X_28404 = num(c.fn->held_()[3]); const Value r_28403 = c.fn->held_()[4];   
return f3247(K_28394, Q4_28395, U2_28396, Value(X_28404), ({ const Value t53763[] = {Value(3.0)}; call(r_28403, undefined, t53763, uint32_t(1)); }));
}
// rocket 95648
Value f3460(Value K_30095, Value P15_30096, Value x_30097, Value h4_30098, Value mat5_30099, Value o_30100) { Globals& G = *now_; if (missing(o_30100)) o_30100 = Value(object()); 
double w_30101 = (num(h4_30098) * 0.085);
(void)({ const Value t57578 = P15_30096; ({ const Value t57579[] = {listed({listed({Value((num(x_30097) - w_30101)), Value((num(h4_30098) * 0.1))}), listed({Value((num(x_30097) - w_30101)), Value((num(h4_30098) * 0.72))}), listed({Value((num(x_30097) - w_30101)), Value((num(h4_30098) * 0.93)), x_30097, h4_30098}), listed({add(x_30097, Value(w_30101)), Value((num(h4_30098) * 0.93)), add(x_30097, Value(w_30101)), Value((num(h4_30098) * 0.72))}), listed({add(x_30097, Value(w_30101)), Value((num(h4_30098) * 0.1))})}), ({ const Value t57580[] = {({ const Value t57581 = get(o_30100, NM(6), SITE(36206)); truthy(t57581) ? t57581 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_30099, undefined, t57580, uint32_t(1)); })}; invoke(t57578, NM(501), SITE(36207), t57579, uint32_t(2)); }); });
for (Walk t57582(listed({Value((-1.0)), Value(1.0)})); t57582.next();) { Value s2_30102 = t57582.now();
{
(void)({ const Value t57583 = P15_30096; ({ const Value t57584[] = {listed({listed({add(x_30097, Value((num(s2_30102) * w_30101))), Value((num(h4_30098) * 0.3))}), listed({add(x_30097, Value(((num(s2_30102) * w_30101) * 2.5))), Value((num(h4_30098) * 0.04))}), listed({add(x_30097, Value(((num(s2_30102) * w_30101) * 2.5))), Value(0.0)}), listed({add(x_30097, Value(((num(s2_30102) * w_30101) * 1.9))), Value(0.0)}), listed({add(x_30097, Value((num(s2_30102) * w_30101))), Value((num(h4_30098) * 0.12))})}), ({ const Value t57585[] = {({ const Value t57586 = get(o_30100, NM(1655), SITE(36208)); truthy(t57586) ? t57586 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30099, undefined, t57585, uint32_t(1)); })}; invoke(t57583, NM(260), SITE(36209), t57584, uint32_t(2)); }); });
(void)({ const Value t57587 = P15_30096; ({ const Value t57588[] = {listed({listed({add(x_30097, Value((num(s2_30102) * w_30101))), Value((num(h4_30098) * 0.8))}), listed({add(x_30097, Value(((num(s2_30102) * w_30101) * 1.7))), Value((num(h4_30098) * 0.72))}), listed({add(x_30097, Value((num(s2_30102) * w_30101))), Value((num(h4_30098) * 0.7))})}), ({ const Value t57589[] = {({ const Value t57590 = get(o_30100, NM(1655), SITE(36210)); truthy(t57590) ? t57590 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30099, undefined, t57589, uint32_t(1)); })}; invoke(t57587, NM(260), SITE(36211), t57588, uint32_t(2)); }); });
}
}
(void)({ const Value t57591 = P15_30096; ({ const Value t57592[] = {Value((num(x_30097) - w_30101)), Value((num(h4_30098) * 0.46)), Value((2.0 * w_30101)), Value((num(h4_30098) * 0.04)), ({ const Value t57593[] = {({ const Value t57594 = get(o_30100, NM(1655), SITE(36212)); truthy(t57594) ? t57594 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_30099, undefined, t57593, uint32_t(1)); }), Value(false)}; invoke(t57591, NM(107), SITE(36213), t57592, uint32_t(6)); }); });
for (Walk t57595(listed({Value(0.56), Value(0.64)})); t57595.next();) { Value y_30103 = t57595.now();
(void)({ const Value t57596 = P15_30096; ({ const Value t57597[] = {x_30097, Value((num(h4_30098) * num(y_30103))), Value((w_30101 * 0.3)), ({ const Value t57598 = K_30095; ({ const Value t57599[] = {({ const Value t57600 = K_30095; ({ const Value t57601[] = {({ const Value t57602 = mat5_30099; ({ const Value t57603[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t57602, NM(1654), SITE(36214), t57603, uint32_t(1)); }); }), G.WARM23_3081, Value((0.8 * num(get(get(K_30095, NM(186), SITE(36215)), NM(218), SITE(36216)))))}; invoke(t57600, NM(249), SITE(36217), t57601, uint32_t(3)); }); })}; invoke(t57598, NM(248), SITE(36218), t57599, uint32_t(1)); }); }), Value(true)}; invoke(t57596, NM(246), SITE(36219), t57597, uint32_t(5)); }); });
}
(void)({ const Value t57604 = P15_30096; ({ const Value t57605[] = {listed({listed({Value((num(x_30097) - (w_30101 * 0.6))), Value((num(h4_30098) * 0.1))}), listed({add(x_30097, Value((w_30101 * 0.6))), Value((num(h4_30098) * 0.1))}), listed({add(x_30097, Value((w_30101 * 0.8))), Value((num(h4_30098) * 0.04))}), listed({Value((num(x_30097) - (w_30101 * 0.8))), Value((num(h4_30098) * 0.04))})}), ({ const Value t57606[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_30099, undefined, t57606, uint32_t(1)); })}; invoke(t57604, NM(260), SITE(36220), t57605, uint32_t(2)); }); });
return undefined;
}
// function 97179
Value w3495(const Call& c) { (void)c;     Value q2_30373 = c[0]; 
return ({ const Value t58177 = get(q2_30373, NM(1579), SITE(36570)); truthy(t58177) ? t58177 : Value(0.0); });
}
// function 97280
Value w3511(const Call& c) { (void)c;   const Value z_30422 = c.fn->held_()[0];  Value q2_30476 = c[0]; 
return listed({get(q2_30476, NM(77), SITE(36713)), Value((60.0 + (num(z_30422) * 0.14)))});
}
// function 99125
Value w3679(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_31684 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_31672 = c.fn->held_()[1]; const Value P15_31675 = c.fn->held_()[2]; const Value d_31687 = c.fn->held_()[3]; const double k_31685 = num(c.fn->held_()[4]); const double y_31686 = num(c.fn->held_()[5]); const Value s2_31679 = c.fn->held_()[6];   
if (!truthy(q2_31684->v)) {
return undefined;
}
(void)({ const Value t61467[] = {K_31672, P15_31675, Value((((num(d_31687) * 4.5) * k_31685) - (0.8 * k_31685))), Value(((3.4 * k_31685) + y_31686)), Value((1.6 * k_31685)), Value((1.0 * k_31685)), ({ const Value t61468[] = {({ const Value t61469 = get(G.WORD_3154, NM(886), SITE(38187)); ({ const Value t61470[] = {Value(function(w3680, "", 1, {}, 2))}; invoke(t61469, NM(52), SITE(38188), t61470, uint32_t(1)); }); }), ({ const Value t61471[] = {s2_31679, q2_31684->v, add(d_31687, Value(2.0))}; call(G.hash_228, undefined, t61471, uint32_t(3)); })}; call(G.pickOf3_3212, undefined, t61468, uint32_t(2)); }), ({ Value t61473 = G.BAND_3144; element(t61473, ({ const Value t61472[] = {add(add(s2_31679, Value((num(q2_31684->v) * 2.0))), d_31687), Value(8.0)}; call(G.mod2_3211, undefined, t61472, uint32_t(2)); })); }), made(SHAPE(554), {Value(0.8)})}; call(G.plate4_3163, undefined, t61467, uint32_t(9)); });
if (less(q2_31684->v, Value(5.0), 0)) {
(void)({ const Value t61474[] = {K_31672, P15_31675, Value(((num(d_31687) * 2.4) * k_31685)), Value(((6.0 * k_31685) + y_31686)), Value((0.7 * k_31685)), Value((0.9 * k_31685)), TX(2)}; call(G.chochin_3170, undefined, t61474, uint32_t(7)); });
}
return undefined;
}
// function 99254
Value w3691(const Call& c) { (void)c;   const double a2_31783 = num(c.fn->held_()[0]); const double w_31778 = num(c.fn->held_()[1]);  Value __31787 = c[0]; Value k_31788 = c[1]; 
return listed({listed({Value((a2_31783 + 0.2)), Value((0.4 + (num(k_31788) * 0.4)))}), listed({Value(((a2_31783 + w_31778) - 0.2)), Value((0.4 + (num(k_31788) * 0.4)))})});
}
// trails 100687
Value f3734(Value K_32158) { Globals& G = *now_; 
const Value t62889 = K_32158; needObject(t62889); Value c2_32159 = get(t62889, NM(154), SITE(38877)); Value L3_32160 = get(t62889, NM(186), SITE(38878)); Value css12_32161 = get(t62889, NM(248), SITE(38879)); Value PX_32162 = get(t62889, NM(311), SITE(38880)); Value PY_32163 = get(t62889, NM(312), SITE(38881)); Value world_32164 = get(t62889, NM(144), SITE(38882)); Value f3_32165 = get(t62889, NM(196), SITE(38883)); Value dz_32166 = get(t62889, NM(300), SITE(38884)); double n3_32167 = ({ Value t62892 = ({ const Value t62890[] = {K_32158}; call(G.eve3_3157, undefined, t62890, uint32_t(1)); }); (num(t62892) * num(({ const Value t62891[] = {get(K_32158, NM(387), SITE(38885)), Value(0.55), Value(1.7)}; call(G.ease_227, undefined, t62891, uint32_t(3)); }))); });
if (truthy(({ const bool t62893 = (n3_32167 < 0.02); t62893 ? Value(t62893) : get(get(K_32158, NM(145), SITE(38886)), NM(471), SITE(38887)); }))) {
return undefined;
}
Value t_32168 = ({ const Value t62894 = world_32164; ({ const Value t62895[] = {get(K_32158, NM(77), SITE(38888)), Value(function(w3735, "", 1, {}, 2))}; invoke(t62894, NM(317), SITE(38889), t62895, uint32_t(2)); }); });
if (less(t_32168, Value(0.1), 0)) {
return undefined;
}
double len2_32170 = (5.0 + (16.0 * num(({ const Value t62896[] = {Value((num(get(K_32158, NM(387), SITE(38890))) / 2.0))}; call(G.clamp4_224, undefined, t62896, uint32_t(1)); }))));
(void)({ const Value t62897 = c2_32159; invoke(t62897, NM(31), SITE(38891), nullptr, uint32_t(0)); });
(void)({ const Value t62898 = TX(332); set(c2_32159, NM(235), t62898, SITE(38892)); t62898; });
(void)({ const Value t62902 = ({ const Value t62900 = ({ const Value t62899 = get(K_32158, NM(1669), SITE(38893)); truthy(t62899) ? t62899 : Value(array()); }); ({ const Value t62901[] = {Value(0.0), Value(24.0)}; invoke(t62900, NM(226), SITE(38894), t62901, uint32_t(2)); }); }); ({ const Value t62903[] = {Value(function(w3738, "", 2, {Value(n3_32167), t_32168, PX_32162, Value(len2_32170), K_32158, PY_32163, c2_32159, css12_32161, f3_32165, dz_32166, world_32164}, 2))}; invoke(t62902, NM(21), SITE(38895), t62903, uint32_t(1)); }); });
{ double i_32189 = std::floor(((num(get(K_32158, NM(142), SITE(38896))) - 40.0) / 27.0));
for (; ({ double t62905 = i_32189; (t62905 <= (num(add(get(K_32158, NM(143), SITE(38897)), Value(40.0))) / 27.0)); }); (i_32189 = (i_32189 + 1.0))) {
{
Value u_32190 = ({ const Value t62906[] = {get(world_32164, NM(131), SITE(38898)), Value(4821.0), Value(i_32189)}; call(G.hash_228, undefined, t62906, uint32_t(3)); });
if (less(u_32190, Value(0.62), 1)) {
continue;
}
double X_32191 = (num(({ double t62908 = i_32189; add(Value(t62908), ({ const Value t62907[] = {get(world_32164, NM(131), SITE(38899)), Value(4822.0), Value(i_32189)}; call(G.hash_228, undefined, t62907, uint32_t(3)); })); })) * 27.0);
(void)({ Value t62909 = (less(u_32190, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3737(Value(X_32191), 34.4, 0.68, 0.1, t62909, ((0.5 * n3_32167) * num(t_32168)), PX_32162, len2_32170, K_32158, PY_32163, c2_32159, css12_32161, f3_32165, dz_32166, world_32164); });
if (less(u_32190, Value(0.3), 0)) {
(void)({ Value t62910 = G.RED16_3141; f3737(Value((X_32191 + 9.0)), 33.9, 0.8, 0.09, t62910, ((0.5 * n3_32167) * num(t_32168)), PX_32162, len2_32170, K_32158, PY_32163, c2_32159, css12_32161, f3_32165, dz_32166, world_32164); });
}
}
} }
(void)({ const Value t62911 = c2_32159; invoke(t62911, NM(38), SITE(38900), nullptr, uint32_t(0)); });
return undefined;
}
// function 103660
Value w3776(const Call& c) { (void)c;   const double sun_32508 = num(c.fn->held_()[0]); Box* e_32504 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_32505 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_32480 = c.fn->held_()[3];  Value v_32511 = c[0]; 
return Value(({ double t63476 = (num(v_32511) * sun_32508); (t63476 * (0.94 + (0.12 * num(({ Value t63475 = add(Value(30.0), e_32504->v); f3773(t63475, i_32505->v, seed2_32480); }))))); }));
}
// function 104011
Value w3818(const Call& c) { (void)c;   const double X_32928 = num(c.fn->held_()[0]);  Value b_32946 = c[0]; 
return Value((((!truthy(get(b_32946, NM(388), SITE(39578))) && less(get(b_32946, NM(469), SITE(39579)), Value(7.0), 3)) && (X_32928 > (num(get(b_32946, NM(77), SITE(39580))) - 150.0))) && less(Value(X_32928), add(get(b_32946, NM(75), SITE(39581)), Value(150.0)), 0)));
}
// function 104546
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33589 = c[0]; 
return ({ const Value t65245[] = {sc_33512, get(e_33589, NM(1016), SITE(40432))}; call(G.A__3460, undefined, t65245, uint32_t(2)); });
}
// wet7 105812
double f4010(double y_34184, Value B13_34150) { Globals& G = *now_; 
return (less(get(B13_34150, NM(1728), SITE(41015)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t66213[] = {Value(y_34184), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t66213, uint32_t(3)); }))))));
}
// tone3 105812
Value f4011(Value c2_34185, Value i_34186, double j_34187, double y_34188, Value B13_34150, double sd_34154) { Globals& G = *now_; 
return ({ const Value t66214[] = {c2_34185, Value(({ double t66218 = ({ double t66217 = (1.0 - (num(get(B13_34150, NM(1729), SITE(41016))) / 2.0)); (t66217 + ({ Value t66216 = get(B13_34150, NM(1729), SITE(41017)); (num(t66216) * num(({ const Value t66215[] = {Value(sd_34154), add(Value(1211.0), i_34186), Value(j_34187)}; call(G.hash_228, undefined, t66215, uint32_t(3)); }))); })); }); (t66218 * f4010(y_34188, B13_34150)); }))}; call(G.dim6_3530, undefined, t66214, uint32_t(2)); });
}
// poly2 106289
Value f4069(Value p_34706, Value col_34707, Value L3_34670) { 
return ({ const Value t66998 = L3_34670; ({ const Value t66999[] = {listed({Value(2.0), p_34706, Value(0.0), col_34707})}; invoke(t66998, NM(2), SITE(41389), t66999, uint32_t(1)); }); });
}
// verge5 109043
Value f4169(double s2_35408, Value i_35379, Value sc_35377, Value out10_35381) { Globals& G = *now_; 
double d_35409 = (s2_35408 - num(get(i_35379, NM(77), SITE(41814)))); Value a3_35410 = add(f4166(Value(s2_35408), sc_35377, out10_35381), Value(0.55)); double b_35411 = (({ Value t68022 = ({ const Value t68021[] = {Value(d_35409)}; call(G.slip_779, undefined, t68021, uint32_t(1)); }); (num(t68022) * num(get(G.YARD_1160, NM(555), SITE(41815)))); }) - 1.75);
return listed({a3_35410, Value(Jmax(num(a3_35410), b_35411))});
}
// function 110896
Value w4193(const Call& c) { (void)c;   const Value r_35688 = c.fn->held_()[0];  const Value t68740 = listOf(c[0]); Value x_35696 = element(t68740, 0.0); Value y_35697 = element(t68740, 1.0); 
return Value((((less(x_35696, get(r_35688, NM(237), SITE(42334)), 1) && less(x_35696, get(r_35688, NM(238), SITE(42335)), 0)) && less(y_35697, Value((num(get(r_35688, NM(239), SITE(42336))) - 0.1)), 1)) && less(y_35697, get(r_35688, NM(240), SITE(42337)), 0)));
}
// function 111437
Value w4246(const Call& c) { (void)c;   const Value z_35941 = c.fn->held_()[0]; const double ha_35952 = num(c.fn->held_()[1]); const double hb_35953 = num(c.fn->held_()[2]); const Value a2_35950 = c.fn->held_()[3]; const Value b_35951 = c.fn->held_()[4];  Value v_35964 = c[0]; 
return listed({element(v_35964, 0.0), element(v_35964, 1.0), add(z_35941, f4244(element(v_35964, 0.0), ha_35952, hb_35953, a2_35950, b_35951))});
}
// e 111788
double f4324(Value z_36367, Value card4_36330, double k_36336, double q2_36342) { 
return Jround((((num(z_36367) - num(get(card4_36330, NM(237), SITE(43445)))) * k_36336) / q2_36342));
}
// P15 112826
Value f4404(Value l_36894, Value c2_36895, double e_36896, Value K_36890, Value X_36891, Value d_36892) { if (missing(e_36896)) e_36896 = 0.0; 
{ double i_36897 = 1.0;
for (; ({ double t70713 = (i_36897 + 1.0); less(Value(t70713), lengthOf(l_36894, SITE(44073)), 0); }); (void)(i_36897 = (i_36897 + 2.0))) {
{
Value q2_36898 = ({ const Value t70714 = element(l_36894, (i_36897 + 2.0)); truthy(t70714) ? t70714 : element(l_36894, (i_36897 + 1.0)); });
(void)({ const Value t70715 = K_36890; ({ const Value t70716[] = {({ const Value t70717 = listed({element(l_36894, 0.0), element(l_36894, i_36897), element(l_36894, (i_36897 + 1.0)), q2_36898}); ({ const Value t70718[] = {Value(function(w4405, "", 1, {X_36891, d_36892, Value(e_36896)}, 2))}; invoke(t70717, NM(16), SITE(44074), t70718, uint32_t(1)); }); }), c2_36895}; invoke(t70715, NM(674), SITE(44075), t70716, uint32_t(2)); }); });
}
} }
return undefined;
}
// Y 114099
Value f4552(double i2_37834, double j_37835, Value l_37790, Value N8_37824) { 
return ({ Value t72405 = get(element(l_37790, i2_37834), NM(203), SITE(45133)); add(t72405, Value(({ double t72404 = (({ Value t72403 = get(element(l_37790, i2_37834), NM(197), SITE(45134)); (num(t72403) - num(get(element(l_37790, i2_37834), NM(203), SITE(45135)))); }) * j_37835); (t72404 / (num(N8_37824) - 1.0)); }))); });
}
// r 114161
Value f4578(double e_37979, Value sd_37867, bool swamp2_37971, Value n3_37970, double j_37973) { Globals& G = *now_; 
return ({ const Value t72575[] = {sd_37867, Value((((swamp2_37971 ? 1750.0 : 1730.0) + e_37979) + (num(n3_37970) * 7.0))), Value(j_37973)}; call(G.hash_228, undefined, t72575, uint32_t(3)); });
}
// X 117228
double f4662(Value z_38453, double kS_38405) { 
return (num(add(Value(3.0), z_38453)) * kS_38405);
}
// function 117756
Value w4770(const Call& c) { (void)c;   const Value p_38969 = c.fn->held_()[0]; const double X_38971 = num(c.fn->held_()[1]); const Value w1_38973 = c.fn->held_()[2]; const double kS_38405 = num(c.fn->held_()[3]); const double S37_38397 = num(c.fn->held_()[4]); const double sideY_38406 = num(c.fn->held_()[5]); const double TT_38399 = num(c.fn->held_()[6]);  Value v_39018 = c[0]; 
return (truthy(get(p_38969, NM(665), SITE(46239))) ? ({ Value t74446 = element(v_39018, 2.0); f4690(t74446, ({ Value t74445 = get(p_38969, NM(665), SITE(46237)); add(t74445, Value(({ double t74444 = ((num(element(v_39018, 0.0)) - X_38971) / num(w1_38973)); (t74444 * num(({ const Value t74443 = get(p_38969, NM(232), SITE(46238)); truthy(t74443) ? t74443 : Value(0.0); }))); }))); }), kS_38405, S37_38397, sideY_38406, TT_38399); }) : listed({Value(0.0), Value(0.0)}));
}
// function 117763
Value w4773(const Call& c) { (void)c;   const double zH_38424 = num(c.fn->held_()[0]); const Value Ol_38411 = c.fn->held_()[1]; const Value len2_38403 = c.fn->held_()[2];  const Value t74449 = listOf(c[0]); Value y_39028 = element(t74449, 0.0); Value e_39029 = element(t74449, 1.0); 
return listed({add(Value(zH_38424), y_39028), add(f4676(add(Value(zH_38424), y_39028), Ol_38411, len2_38403), e_39029), Value((num(f4676(add(Value(zH_38424), y_39028), Ol_38411, len2_38403)) - 2.0))});
}
// function 118254
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39458 = c.fn->held_()[0]; const Value v_39459 = c.fn->held_()[1]; const double at15_39463 = num(c.fn->held_()[2]);   
(void)({ const Value t74872[] = {P15_39458, Value((num(element(v_39459, 1.0)) * 0.47)), add(element(v_39459, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3911, undefined, t74872, uint32_t(5)); });
(void)f4824(P15_39458, Value(at15_39463), ({ const Value t74873[] = {element(v_39459, 0.0), element(v_39459, 2.0), Value(0.56)}; call(G.I_3898, undefined, t74873, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 138127
Value w4946(const Call& c) { (void)c;   const Value k_40121 = c.fn->held_()[0];  Value n4_40124 = c[0]; Value i_40125 = c[1]; 
return Value((num(n4_40124) * num(element(k_40121, i_40125))));
}
// edge5 141775
Value f4980(double e_40366, Value L3_40356, Value P15_40305) { 
return ({ const Value t76999 = L3_40356; ({ const Value t77000[] = {Value(function(w4981, "", 1, {P15_40305, Value(e_40366)}, 2))}; invoke(t76999, NM(16), SITE(47685), t77000, uint32_t(1)); }); });
}
// cog 142814
Value f4994(Value c2_40553, Value x_40554, double y_40555, double r_40556, double a2_40557) { Globals& G = *now_; 
{ double n3_40558 = 0.0;
for (; (n3_40558 < 10.0); (n3_40558 = (n3_40558 + 1.0))) {
for (Walk t77328(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t77328.next();) { const Value t77329 = listOf(t77328.now()); Value u_40559 = element(t77329, 0.0); Value q2_40560 = element(t77329, 1.0);
{
double e_40561 = (a2_40557 + (({ double t77331 = ({ double t77330 = n3_40558; (t77330 + (num(u_40559) * 1.6)); }); (t77331 * G.TAU63_4500); }) / 10.0));
(void)({ const Value t77332 = c2_40553; ({ const Value t77333[] = {add(x_40554, Value(((std::cos(e_40561) * r_40556) * num(q2_40560)))), Value((y_40555 + ((std::sin(e_40561) * r_40556) * num(q2_40560))))}; invoke(t77332, NM(180), SITE(47863), t77333, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t77334 = c2_40553; invoke(t77334, NM(179), SITE(47864), nullptr, uint32_t(0)); });
(void)({ const Value t77335 = c2_40553; ({ const Value t77336[] = {add(x_40554, Value((r_40556 * 0.3))), Value(y_40555)}; invoke(t77335, NM(181), SITE(47865), t77336, uint32_t(2)); }); });
(void)({ const Value t77337 = c2_40553; ({ const Value t77338[] = {x_40554, Value(y_40555), Value((r_40556 * 0.3)), Value(0.0), Value(G.TAU63_4500), Value(true)}; invoke(t77337, NM(190), SITE(47866), t77338, uint32_t(6)); }); });
return undefined;
}
// function 145415
Value w5005(const Call& c) { (void)c;   const Value x_40575 = c.fn->held_()[0]; const Value P15_40590 = c.fn->held_()[1];  const Value t77486 = listOf(c[0]); Value X_40614 = element(t77486, 0.0); Value Y_40615 = element(t77486, 1.0); Value n3_40616 = c[1]; 
return ({ const Value t77487 = x_40575; const Value t77488 = element(t77487, (truthy(n3_40616) ? TX(106) : TX(107))); ({ Arr* t77489 = array(1); spread(t77489, ({ const Value t77490[] = {X_40614, Value((num(Y_40615) - 0.5))}; call(P15_40590, undefined, t77490, uint32_t(2)); })); const Value t77489r = call(t77488, t77487, t77489->a, uint32_t(t77489->n)); keep(t77489); t77489r; }); });
}
// wide4 146615
Value f5036(double cx_40766, double cy_40767, double rx_40768, double ry_40769, Value list5_40770, Value x_40749) { 
(void)({ const Value t77821 = x_40749; invoke(t77821, NM(31), SITE(48203), nullptr, uint32_t(0)); });
(void)({ const Value t77822 = x_40749; ({ const Value t77823[] = {Value(cx_40766), Value(cy_40767)}; invoke(t77822, NM(195), SITE(48204), t77823, uint32_t(2)); }); });
(void)({ const Value t77824 = x_40749; ({ const Value t77825[] = {Value(1.0), Value((ry_40769 / rx_40768))}; invoke(t77824, NM(170), SITE(48205), t77825, uint32_t(2)); }); });
Value g2_40771 = ({ const Value t77826 = x_40749; ({ const Value t77827[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_40768)}; invoke(t77826, NM(42), SITE(48206), t77827, uint32_t(6)); }); });
for (Walk t77828(list5_40770); t77828.next();) { const Value t77829 = listOf(t77828.now()); Value t_40772 = element(t77829, 0.0); Value c3_40773 = element(t77829, 1.0);
(void)({ const Value t77830 = g2_40771; ({ const Value t77831[] = {t_40772, c3_40773}; invoke(t77830, NM(43), SITE(48207), t77831, uint32_t(2)); }); });
}
(void)({ const Value t77832 = g2_40771; set(x_40749, NM(25), t77832, SITE(48208)); t77832; });
(void)({ const Value t77833 = x_40749; ({ const Value t77834[] = {Value((-rx_40768)), Value((-rx_40768)), Value((2.0 * rx_40768)), Value((2.0 * rx_40768))}; invoke(t77833, NM(44), SITE(48209), t77834, uint32_t(4)); }); });
(void)({ const Value t77835 = x_40749; invoke(t77835, NM(38), SITE(48210), nullptr, uint32_t(0)); });
return undefined;
}
// function 147066
Value w5048(const Call& c) { (void)c;   const double d_40828 = num(c.fn->held_()[0]);  Value p_40830 = c[0]; 
return Value(less(p_40830, Value(d_40828), 3));
}
// week2 156595
Value f5106(Value s2_41193, Box* stamp3_41061, Box* die2_41067, Box* own9_41062, Box* fell_41117, Box* note2_41054, Box* cap4_41079, Box* RIVALS2_41053, Box* he2_41077, Box* his2_41078, Box* a2_41075) { Globals& G = *now_; 
Value now4_41194 = ({ const Value t78544[] = {s2_41193}; call(stamp3_41061->v, undefined, t78544, uint32_t(1)); }); Value f3_41195 = get(s2_41193, NM(1982), SITE(48784)); Value d_41196 = get(f3_41195, NM(1985), SITE(48785));
if (truthy(d_41196)) {
{
Value D10_41200 = ({ Value t78545 = G.DOOMED_95; element(t78545, get(d_41196, NM(158), SITE(48786))); }); Value c2_41201 = ({ const Value t78546[] = {s2_41193, get(d_41196, NM(49), SITE(48787))}; call(own9_41062->v, undefined, t78546, uint32_t(2)); });
if (truthy(({ const Value t78551 = ({ const Value t78550 = ({ Value t78548; t78548 = ({ const Value t78549 = c2_41201; if (t78549.none()) goto L78547; get(t78549, NM(1985), SITE(48788)); }); L78547: t78548; }); !truthy(t78550) ? t78550 : Value(equal(get(d_41196, NM(1518), SITE(48789)), TX(702))); }); !truthy(t78551) ? t78551 : Value((less(get(c2_41201, NM(1893), SITE(48790)), Value(0.0), 2) || less(get(c2_41201, NM(1900), SITE(48791)), Value(0.0), 2))); }))) {
(void)f5099(s2_41193, c2_41201, TX(2832), stamp3_41061, note2_41054);
}
if ((!truthy(c2_41201) && !equal(get(d_41196, NM(1518), SITE(48792)), TX(2828)))) {
{
if ((equal(get(d_41196, NM(1518), SITE(48793)), TX(702)) || equal(get(d_41196, NM(1518), SITE(48794)), TX(2798)))) {
(void)f5100(s2_41193, get(d_41196, NM(158), SITE(48795)));
} else {
(void)({ const Value t78552 = null; set(f3_41195, NM(1985), t78552, SITE(48796)); t78552; });
}
}
} else {
if (equal(get(d_41196, NM(1518), SITE(48797)), TX(2798))) {
(void)({ const Value t78553 = made(SHAPE(739), {TX(2827), get(d_41196, NM(158), SITE(48798)), get(D10_41200, NM(1996), SITE(48799)), get(D10_41200, NM(1997), SITE(48800)), listed({TX(2833), TX(2834)}), listed({TX(2835), TX(2836)})}); set(s2_41193, NM(798), t78553, SITE(48801)); t78553; });
} else {
if (truthy(({ const bool t78554 = ((equal(get(d_41196, NM(1518), SITE(48802)), TX(2837)) && less(get(d_41196, NM(53), SITE(48803)), now4_41194, 2)) && !truthy(get(s2_41193, NM(798), SITE(48804)))); !t78554 ? Value(t78554) : f5193(s2_41193, own9_41062, stamp3_41061); }))) {
(void)({ const Value t78555 = made(SHAPE(739), {TX(2812), get(d_41196, NM(158), SITE(48805)), (equal(get(D10_41200, NM(1531), SITE(48806)), TX(2840)) ? TX(2838) : TX(2839)), get(D10_41200, NM(1998), SITE(48807)), listed({TX(2841), get(D10_41200, NM(1999), SITE(48808))}), listed({TX(2842), TX(2843)})}); set(s2_41193, NM(798), t78555, SITE(48809)); t78555; });
} else {
if ((equal(get(d_41196, NM(1518), SITE(48810)), TX(2828)) && less(get(d_41196, NM(53), SITE(48811)), now4_41194, 2))) {
{
Value l_41202 = ({ const Value t78558 = ({ const Value t78556 = global(NM(50), SITE(48812)); ({ const Value t78557[] = {get(s2_41193, NM(2000), SITE(48813))}; invoke(t78556, NM(1319), SITE(48814), t78557, uint32_t(1)); }); }); invoke(t78558, NM(667), SITE(48815), nullptr, uint32_t(0)); }); Value n3_41203 = ({ const Value t78563 = ({ Value t78560; t78560 = ({ const Value t78562 = element(l_41202, std::floor(({ Value t78561 = f5107(Value(5.0), die2_41067, s2_41193, now4_41194); (num(t78561) * num(lengthOf(l_41202, SITE(48816)))); }))); if (t78562.none()) goto L78559; get(t78562, NM(140), SITE(48817)); }); L78559: t78560; }); truthy(t78563) ? t78563 : TX(2844); });
(void)({ const Value t78564[] = {s2_41193, glue({TX(2845), n3_41203, TX(2807), ({ const Value t78565[] = {get(D10_41200, NM(95), SITE(48818))}; call(cap4_41079->v, undefined, t78565, uint32_t(1)); }), TX(220), get(D10_41200, NM(2001), SITE(48819)), TX(2846)})}; call(note2_41054->v, undefined, t78564, uint32_t(2)); });
(void)f5100(s2_41193, get(d_41196, NM(158), SITE(48820)));
}
}
}
}
}
}
}
Value t_41198 = ({ Value t78567; t78567 = ({ const Value t78568 = get(f3_41195, NM(1991), SITE(48821)); if (t78568.none()) goto L78566; ({ const Value t78569[] = {Value(function(w5108, "", 1, {now4_41194}, 2))}; invoke(t78568, NM(370), SITE(48822), t78569, uint32_t(1)); }); }); L78566: t78567; });
if (truthy(t_41198)) {
{
(void)({ const Value t78570[] = {s2_41193, ({ Value t78576 = get(({ Value t78571 = G.DOOMED_95; element(t78571, get(t_41198, NM(158), SITE(48823))); }), NM(2002), SITE(48824)); element(t78576, ({ const Value t78572 = t_41198; const double t78574 = num(get(t78572, NM(140), SITE(48825))); const double t78575 = (t78574 + 1.0); set(t78572, NM(140), Value(t78575), SITE(48826)); t78574; })); })}; call(note2_41054->v, undefined, t78570, uint32_t(2)); });
(void)({ const Value t78578 = ({ Value t78577 = add(now4_41194, Value(5.0)); add(t78577, Value(std::floor((num(f5107(Value(6.0), die2_41067, s2_41193, now4_41194)) * 6.0)))); }); set(t_41198, NM(53), t78578, SITE(48827)); t78578; });
}
}
if ((!truthy(get(s2_41193, NM(798), SITE(48828))) && less(now4_41194, Value(3.0), 1))) {
for (Keys t78579(G.KITS_94); t78579.next();) { Value k_41205 = t78579.now();
{
if (truthy(({ const Value t78586 = ({ const Value t78584 = element(f5141(s2_41193), k_41205); truthy(t78584) ? t78584 : Value(less(({ const Value t78583 = ({ Value t78581; t78581 = ({ const Value t78582 = get(f3_41195, NM(1993), SITE(48829)); if (t78582.none()) goto L78580; element(t78582, k_41205); }); L78580: t78581; }); truthy(t78583) ? t78583 : Value(0.0); }), now4_41194, 1)); }); truthy(t78586) ? t78586 : Value(({ Value t78585 = get(s2_41193, NM(64), SITE(48830)); less(t78585, Value((12.0 * num(get(element(G.KITS_94, k_41205), NM(2003), SITE(48831))))), 0); })); }))) {
continue;
}
Value mine5_41206 = ({ const Value t78587 = get(s2_41193, NM(1417), SITE(48832)); ({ const Value t78588[] = {Value(function(w5109, "", 1, {k_41205}, 2))}; invoke(t78587, NM(55), SITE(48833), t78588, uint32_t(1)); }); });
if (({ Value t78591 = f5107(get(element(G.KITS_94, k_41205), NM(6), SITE(48834)), die2_41067, s2_41193, now4_41194); less(t78591, Value((truthy(mine5_41206) ? 0.4 : (0.25 / num(lengthOf(({ const Value t78589 = global(NM(50), SITE(48835)); ({ const Value t78590[] = {G.KITS_94}; invoke(t78589, NM(458), SITE(48836), t78590, uint32_t(1)); }); }), SITE(48837)))))), 1); })) {
continue;
}
Value r_41207 = ({ const Value t78594 = ({ const Value t78592 = global(NM(50), SITE(48838)); ({ const Value t78593[] = {RIVALS2_41053->v}; invoke(t78592, NM(458), SITE(48839), t78593, uint32_t(1)); }); }); ({ const Value t78595[] = {Value(function(w5110, "", 1, {s2_41193}, 2))}; invoke(t78594, NM(52), SITE(48840), t78595, uint32_t(1)); }); }); Value ways2_41208 = ({ Arr* t78596 = array(4); t78596->push(TX(2466)); spread(t78596, (less(get(get(s2_41193, NM(2004), SITE(48841)), NM(2005), SITE(48842)), Value(0.0), 0) ? listed({TX(1191)}) : Value(array()))); spread(t78596, (truthy(lengthOf(get(s2_41193, NM(1417), SITE(48843)), SITE(48844))) ? listed({TX(227)}) : Value(array()))); spread(t78596, (truthy(lengthOf(r_41207, SITE(48845))) ? listed({TX(2847)}) : Value(array()))); Value{t78596}; }); Value w_41209 = element(ways2_41208, std::floor(({ Value t78597 = f5107(Value(9.0), die2_41067, s2_41193, now4_41194); (num(t78597) * num(lengthOf(ways2_41208, SITE(48846)))); }))); Value R4_41210 = element(RIVALS2_41053->v, element(r_41207, std::floor(({ Value t78598 = f5107(Value(11.0), die2_41067, s2_41193, now4_41194); (num(t78598) * num(lengthOf(r_41207, SITE(48847)))); })))); const Value t78599 = listOf(element(get(element(G.KITS_94, k_41205), NM(1952), SITE(48848)), w_41209)); Value title_41212 = element(t78599, 0.0); Value text2_41213 = element(t78599, 1.0);
(void)({ const Value t78601 = made(SHAPE(741), {TX(2808), k_41205, f5111(title_41212, R4_41210, he2_41077, his2_41078), f5111(text2_41213, R4_41210, he2_41077, his2_41078), listed({TX(2848), (truthy(mine5_41206) ? TX(2849) : glue({TX(2850), ({ const Value t78600[] = {get(element(G.KITS_94, k_41205), NM(6), SITE(48849))}; call(a2_41075->v, undefined, t78600, uint32_t(1)); }), TX(2846)}))}), listed({TX(2851), TX(2852)})}); set(s2_41193, NM(798), t78601, SITE(48850)); t78601; });
break;
}
}
}
return undefined;
}
Value w5106(const Call& c) { (void)c; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41067 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41053 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41077 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41078 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41075 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5106(c[0], stamp3_41061, die2_41067, own9_41062, fell_41117, note2_41054, cap4_41079, RIVALS2_41053, he2_41077, his2_41078, a2_41075)); }
// ladderWithout 158329
Value f5280(Value s2_41740, Value cls_41741) { Globals& G = *now_; 
Value l_41742 = ({ const Value t79968[] = {s2_41740, f5274(s2_41740, cls_41741)}; call(G.shuffle_4925, undefined, t79968, uint32_t(2)); }); double n3_41743 = 0.0;
Value got_41744 = Value(object());
(void)({ const Value t79969 = l_41742; ({ const Value t79970[] = {Value(function(w5281, "", 1, {got_41744}, 2))}; invoke(t79969, NM(21), SITE(50133), t79970, uint32_t(1)); }); });
while (less(lengthOf(l_41742, SITE(50134)), Value(1.0), 1)) {
{
Value next3_41746 = Value(array());
{ double k_41747 = 0.0;
for (; ({ double t79972 = k_41747; less(Value(t79972), lengthOf(l_41742, SITE(50135)), 0); }); (void)(k_41747 = (k_41747 + 2.0))) {
{
Value w_41748 = (truthy(({ Value t79977 = l_41742; element(t79977, (k_41747 + 1.0)); })) ? ({ const Value t79973[] = {s2_41740, ({ Value t79974 = l_41742; element(t79974, k_41747); }), ({ Value t79975 = l_41742; element(t79975, (k_41747 + 1.0)); }), Value(true)}; call(G.beats_5038, undefined, t79973, uint32_t(4)); }) : ({ Value t79976 = l_41742; element(t79976, k_41747); }));
(void)({ const Value t79978 = got_41744; const Value t79979 = w_41748; const Value t79980 = element(t79978, t79979); const Value t79981 = add(t79980, Value(10.0)); put(t79978, t79979, t79981); t79981; });
(void)({ const Value t79982 = next3_41746; ({ const Value t79983[] = {w_41748}; invoke(t79982, NM(2), SITE(50136), t79983, uint32_t(1)); }); });
if (equal(lengthOf(l_41742, SITE(50137)), Value(2.0))) {
{
(void)({ const Value t79984 = got_41744; const Value t79985 = w_41748; const Value t79986 = element(t79984, t79985); const Value t79987 = add(t79986, Value(5.0)); put(t79984, t79985, t79987); t79987; });
(void)({ const Value t79988 = got_41744; const Value t79989 = (equal(w_41748, ({ Value t79994 = l_41742; element(t79994, k_41747); })) ? ({ Value t79992 = l_41742; element(t79992, (k_41747 + 1.0)); }) : ({ Value t79993 = l_41742; element(t79993, k_41747); })); const Value t79990 = element(t79988, t79989); const Value t79991 = add(t79990, Value(2.0)); put(t79988, t79989, t79991); t79991; });
}
}
}
} }
(void)(l_41742 = next3_41746);
(n3_41743 = (n3_41743 + 1.0));
}
}
for (Keys t79995(got_41744); t79995.next();) { Value id_41749 = t79995.now();
(void)({ const Value t79996[] = {s2_41740, cls_41741, id_41749, element(got_41744, id_41749)}; call(G.score_5039, undefined, t79996, uint32_t(4)); });
}
return element(l_41742, 0.0);
}
// function 158667
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41871 = c.fn->held_()[0];  Value i_41877 = c[0]; 
return Value(less(get(element(G.CARS4_4928, i_41877), NM(2003), SITE(50610)), t_41871, 2));
}
// settleIn 160128
Value f5405(Value s2_42156, Value res_42157) { Globals& G = *now_; 
Value e_42158 = get(s2_42156, NM(2090), SITE(51573));
(void)({ const Value t81489[] = {({ const Value t81490 = e_42158; !truthy(t81490) ? t81490 : Value(equal(get(e_42158, NM(1799), SITE(51574)), TX(553))); }), TX(3381)}; call(G.need2_5104, undefined, t81489, uint32_t(2)); });
(void)({ const Value t81491 = Value(array()); set(s2_42156, NM(2102), t81491, SITE(51575)); t81491; });
(void)({ const Value t81492 = null; set(e_42158, NM(2037), t81492, SITE(51576)); t81492; });
Value car3_42159 = ({ const Value t81493[] = {s2_42156}; call(G.carOf_5128, undefined, t81493, uint32_t(1)); }); Value start3_42160 = f5394(s2_42156, car3_42159); Value notes_42161 = ({ const Value t81494 = Value(array()); set(e_42158, NM(1772), t81494, SITE(51577)); t81494; }); Value me_42162 = made(SHAPE(796), {Value(({ const double t81495 = num(get(res_42157, NM(1496), SITE(51578))); truthy(t81495) ? t81495 : 0.0; })), (looseEqual(get(res_42157, NM(2107), SITE(51580)), null) ? null : Value(num(get(res_42157, NM(2107), SITE(51579))))), get(e_42158, NM(2109), SITE(51581))});
(void)({ const double t81496 = 0.0; set(e_42158, NM(1297), Value(t81496), SITE(51582)); t81496; });
(void)({ const Value t81497 = get(e_42158, NM(1969), SITE(51583)); ({ const Value t81498[] = {({ Obj* t81499 = object(3); copyInto(t81499, me_42162); t81499->put(NM(1915), ({ const Value t81500 = get(res_42157, NM(1915), SITE(51584)); !t81500.none() ? t81500 : null; })); t81499->put(NM(1047), get(e_42158, NM(1047), SITE(51585))); Value{t81499}; })}; invoke(t81497, NM(2), SITE(51586), t81498, uint32_t(1)); }); });
({ const Value t81501 = get(s2_42156, NM(1969), SITE(51587)); const Value t81503 = get(t81501, NM(1476), SITE(51588)); const double t81504 = (num(t81503) + 1.0); set(t81501, NM(1476), Value(t81504), SITE(51589)); t81504; });
({ const Value t81505 = car3_42159; const Value t81507 = get(t81505, NM(1476), SITE(51590)); const double t81508 = (num(t81507) + 1.0); set(t81505, NM(1476), Value(t81508), SITE(51591)); t81508; });
(void)({ const Value t81509[] = {car3_42159, Value(0.005)}; call(G.learn_5050, undefined, t81509, uint32_t(2)); });
if (truthy(get(car3_42159, NM(1988), SITE(51592)))) {
({ const Value t81510 = car3_42159; const Value t81512 = get(t81510, NM(1988), SITE(51593)); const double t81513 = (num(t81512) + 1.0); set(t81510, NM(1988), Value(t81513), SITE(51594)); t81513; });
}
bool race_42163 = equal(get(e_42158, NM(1047), SITE(51595)), TX(3070));
if (race_42163) {
(void)({ const bool t81514 = (!equal(get(e_42158, NM(1975), SITE(51596)), Value(false)) && equal(get(res_42157, NM(107), SITE(51597)), Value(2.0))); set(e_42158, NM(1975), Value(t81514), SITE(51598)); t81514; });
}
Value hurt_42164 = f5406(s2_42156, e_42158, car3_42159, res_42157, start3_42160, notes_42161);
if (!looseEqual(get(me_42162, NM(2107), SITE(51599)), null)) {
{
(void)({ const Value t81515 = get(car3_42159, NM(1969), SITE(51600)); ({ const Value t81516[] = {({ Obj* t81517 = object(7); t81517->put(NM(232), get(e_42158, NM(1360), SITE(51601))); t81517->put(NM(2107), ({ const Value t81518[] = {get(me_42162, NM(2107), SITE(51602))}; call(G.r3_4915, undefined, t81518, uint32_t(1)); })); t81517->put(NM(1496), ({ const Value t81519[] = {get(me_42162, NM(1496), SITE(51603))}; call(G.r3_4915, undefined, t81519, uint32_t(1)); })); t81517->put(NM(4), ({ const Value t81520[] = {s2_42156}; call(G.stamp2_5031, undefined, t81520, uint32_t(1)); })); t81517->put(NM(140), Value((truthy(get(hurt_42164, NM(932), SITE(51604))) ? 1.0 : 0.0))); t81517->put(NM(77), get(start3_42160, NM(208), SITE(51605))); copyInto(t81517, (truthy(({ const Value t81522[] = {e_42158}; call(G.groundOf_5018, undefined, t81522, uint32_t(1)); })) ? made(SHAPE(844), {({ const Value t81521[] = {e_42158}; call(G.groundOf_5018, undefined, t81521, uint32_t(1)); })}) : Value(object()))); Value{t81517}; })}; invoke(t81515, NM(2), SITE(51606), t81516, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42159, NM(1969), SITE(51607)), SITE(51608)), Value(14.0), 1)) {
(void)({ const Value t81523 = get(car3_42159, NM(1969), SITE(51609)); invoke(t81523, NM(257), SITE(51610), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t81526 = (((!truthy(get(e_42158, NM(2158), SITE(51611))) && equal(get(e_42158, NM(1360), SITE(51612)), Value(2.0))) && !truthy(get(e_42158, NM(937), SITE(51613)))) && !truthy(({ const Value t81524[] = {e_42158}; call(G.groundOf_5018, undefined, t81524, uint32_t(1)); }))); !t81526 ? Value(t81526) : ({ const Value t81525[] = {e_42158}; call(G.atHome_5021, undefined, t81525, uint32_t(1)); }); }))) {
(void)({ Value t81531 = get(s2_42156, NM(344), SITE(51617)); Value t81532 = get(car3_42159, NM(135), SITE(51618)); ({ const double t81530 = ({ Value t81529 = ({ const Value t81528 = ({ Value t81527 = get(s2_42156, NM(344), SITE(51614)); element(t81527, get(car3_42159, NM(135), SITE(51615))); }); !t81528.none() ? t81528 : Value(99.0); }); Jmin(num(t81529), num(get(me_42162, NM(2107), SITE(51616)))); }); put(t81531, t81532, Value(t81530)); t81530; }); });
}
if (equal(get(e_42158, NM(1360), SITE(51619)), Value(2.0))) {
{
Value at15_42168 = (truthy(({ const Value t81535[] = {e_42158}; call(G.atHome_5021, undefined, t81535, uint32_t(1)); })) ? get(get(s2_42156, NM(1969), SITE(51620)), NM(2062), SITE(51621)) : (!truthy(get(e_42158, NM(381), SITE(51625))) ? ({ const Value t81534 = get(s2_42156, NM(1969), SITE(51624)); Value t81533 = get(t81534, NM(352), SITE(51622)); if (!truthy(t81533)) { t81533 = Value(object()); set(t81534, NM(352), t81533, SITE(51623)); } t81533; }) : null)); Value b_42169 = ({ Value t81537; t81537 = ({ const Value t81538 = at15_42168; if (t81538.none()) goto L81536; element(t81538, get(car3_42159, NM(135), SITE(51626))); }); L81536: t81537; });
if (truthy(({ const Value t81539 = at15_42168; !truthy(t81539) ? t81539 : Value((!truthy(b_42169) || less(get(me_42162, NM(2107), SITE(51627)), b_42169, 0))); }))) {
(void)({ Value t81542 = get(car3_42159, NM(135), SITE(51629)); ({ const Value t81541 = ({ const Value t81540[] = {get(me_42162, NM(2107), SITE(51628))}; call(G.r3_4915, undefined, t81540, uint32_t(1)); }); put(at15_42168, t81542, t81541); t81541; }); });
}
(void)f5340(s2_42156, TX(3221), made(SHAPE(845), {get(car3_42159, NM(135), SITE(51630)), get(me_42162, NM(2107), SITE(51631))}));
}
}
}
}
if (truthy(({ const bool t81543 = less(get(e_42158, NM(1360), SITE(51632)), Value(0.0), 1); t81543 ? Value(t81543) : get(e_42158, NM(1347), SITE(51633)); }))) {
{
for (Walk t81544(get(car3_42159, NM(1968), SITE(51634))); t81544.next();) { Value x_42170 = t81544.now();
if (truthy(({ const Value t81554 = ({ const Value t81552 = ({ const bool t81550 = !truthy(get(x_42170, NM(1952), SITE(51635))); !t81550 ? Value(t81550) : ({ const bool t81549 = less(({ const Value t81545 = get(x_42170, NM(251), SITE(51636)); !t81545.none() ? t81545 : Value(1.0); }), Value(0.6), 3); t81549 ? Value(t81549) : ({ const bool t81548 = less(({ const Value t81546 = get(car3_42159, NM(2028), SITE(51637)); truthy(t81546) ? t81546 : Value(0.0); }), Value(20.0), 3); !t81548 ? Value(t81548) : ({ const Value t81547[] = {car3_42159, x_42170}; call(G.plain10_5059, undefined, t81547, uint32_t(2)); }); }); }); }); !truthy(t81552) ? t81552 : Value(equal(get(({ Value t81551 = G.FAULTS_4950; element(t81551, get(x_42170, NM(196), SITE(51638))); }), NM(1759), SITE(51639)), TX(2243))); }); !truthy(t81554) ? t81554 : ({ const Value t81553[] = {s2_42156, Value(0.5)}; call(G.hit_4924, undefined, t81553, uint32_t(2)); }); }))) {
{
(void)({ const bool t81555 = true; set(x_42170, NM(1952), Value(t81555), SITE(51640)); t81555; });
if (!truthy(get(hurt_42164, NM(2186), SITE(51641)))) {
(void)({ const Value t81556 = notes_42161; ({ const Value t81557[] = {get(({ const Value t81558[] = {get(x_42170, NM(196), SITE(51642)), get(car3_42159, NM(135), SITE(51643))}; call(G.faultOf_4960, undefined, t81558, uint32_t(2)); }), NM(154), SITE(51644))}; invoke(t81556, NM(2), SITE(51645), t81557, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42158, NM(937), SITE(51646)))) {
(void)f5282(s2_42156, car3_42159, 1.0);
}
if (equal(get(e_42158, NM(56), SITE(51647)), TX(3272))) {
(void)({ Value t81561 = get(s2_42156, NM(1982), SITE(51648)); ({ const Value t81560 = ({ const Value t81559[] = {s2_42156}; call(G.stamp2_5031, undefined, t81559, uint32_t(1)); }); set(t81561, NM(1154), t81560, SITE(51649)); t81560; }); });
}
Value dead2_42165 = get(hurt_42164, NM(2187), SITE(51650));
if (equal(get(e_42158, NM(1047), SITE(51651)), TX(3382))) {
{
({ const Value t81562 = e_42158; const Value t81564 = get(t81562, NM(2146), SITE(51652)); const double t81565 = (num(t81564) - 1.0); set(t81562, NM(2146), Value(t81565), SITE(51653)); t81565; });
(void)({ const Value t81566 = TX(3360); set(e_42158, NM(1799), t81566, SITE(51654)); t81566; });
(void)({ const Value t81570 = (looseEqual(get(me_42162, NM(2107), SITE(51660)), null) ? TX(3383) : glue({({ const Value t81567[] = {get(me_42162, NM(2107), SITE(51655)), Value(3.0)}; call(G.sec5_4919, undefined, t81567, uint32_t(2)); }), (truthy(get(res_42157, NM(1915), SITE(51656))) ? TX(2) : TX(2)), TX(3384), (less(get(me_42162, NM(1496), SITE(51659)), Value(0.0), 0) ? add(TX(3385), ({ const Value t81568[] = {Value((-num(get(me_42162, NM(1496), SITE(51657))))), Value(3.0)}; call(G.sec5_4919, undefined, t81568, uint32_t(2)); })) : ({ const Value t81569[] = {get(me_42162, NM(1496), SITE(51658)), Value(3.0)}; call(G.sec5_4919, undefined, t81569, uint32_t(2)); })), TX(2846)})); set(e_42158, NM(2188), t81570, SITE(51661)); t81570; });
if (truthy(({ const Value t81571 = get(e_42158, NM(2108), SITE(51662)); !truthy(t81571) ? t81571 : Value(!looseEqual(get(me_42162, NM(2107), SITE(51663)), null)); }))) {
(void)({ const Value t81575 = ({ const Value t81572[] = {e_42158, ({ const Value t81573[] = {car3_42159, get(e_42158, NM(1360), SITE(51664)), ({ const Value t81574[] = {e_42158}; call(G.groundOf_5018, undefined, t81574, uint32_t(1)); })}; call(G.expected_5025, undefined, t81573, uint32_t(3)); })}; call(G.clampDial_5144, undefined, t81572, uint32_t(2)); }); set(e_42158, NM(2109), t81575, SITE(51665)); t81575; });
}
if (truthy(dead2_42165)) {
{
(void)({ const Value t81576 = get(e_42158, NM(2094), SITE(51666)); ({ const Value t81577[] = {dead2_42165}; invoke(t81576, NM(2), SITE(51667), t81577, uint32_t(1)); }); });
(void)({ const Value t81578 = TX(3386); set(e_42158, NM(1799), t81578, SITE(51668)); t81578; });
(void)({ const bool t81579 = false; set(e_42158, NM(2189), Value(t81579), SITE(51669)); t81579; });
(void)({ const bool t81580 = true; set(e_42158, NM(1986), Value(t81580), SITE(51670)); t81580; });
}
} else {
if ((equal(get(e_42158, NM(56), SITE(51671)), TX(3272)) && less(get(e_42158, NM(2146), SITE(51672)), Value(0.0), 2))) {
(void)f5416(s2_42156);
}
}
return undefined;
}
}
if (equal(get(e_42158, NM(56), SITE(51673)), TX(3270))) {
{
(void)f5415(s2_42156, e_42158, car3_42159, me_42162, dead2_42165);
return undefined;
}
}
Value o_42166 = ({ const Value t81581[] = {me_42162, get(e_42158, NM(2038), SITE(51674)), made(SHAPE(846), {get(e_42158, NM(2108), SITE(51675)), get(e_42158, NM(953), SITE(51676)), get(e_42158, NM(882), SITE(51677))})}; call(G.decide_7152, undefined, t81581, uint32_t(3)); });
if (truthy(({ const Value t81583 = ({ const Value t81582 = get(e_42158, NM(785), SITE(51678)); !truthy(t81582) ? t81582 : Value(equal(get(e_42158, NM(2155), SITE(51679)), TX(3366))); }); !truthy(t81583) ? t81583 : get(o_42166, NM(284), SITE(51680)); }))) {
{
(void)({ const bool t81584 = true; set(e_42158, NM(2190), Value(t81584), SITE(51681)); t81584; });
}
}
({ const Value t81585 = get(s2_42156, NM(1969), SITE(51682)); const Value t81587 = get(t81585, NM(989), SITE(51683)); const double t81588 = (num(t81587) + 1.0); set(t81585, NM(989), Value(t81588), SITE(51684)); t81588; });
if (less(get(me_42162, NM(1496), SITE(51685)), Value(0.0), 0)) {
({ const Value t81589 = get(s2_42156, NM(1969), SITE(51686)); const Value t81591 = get(t81589, NM(2095), SITE(51687)); const double t81592 = (num(t81591) + 1.0); set(t81589, NM(2095), Value(t81592), SITE(51688)); t81592; });
}
if ((!truthy(get(o_42166, NM(284), SITE(51689))) && (equal(get(o_42166, NM(2110), SITE(51690)), TX(3083)) || equal(get(o_42166, NM(2110), SITE(51691)), TX(3082))))) {
({ const Value t81593 = get(s2_42156, NM(1969), SITE(51692)); const Value t81595 = get(t81593, NM(2096), SITE(51693)); const double t81596 = (num(t81595) + 1.0); set(t81593, NM(2096), Value(t81596), SITE(51694)); t81596; });
}
(void)f5340(s2_42156, ((less(get(me_42162, NM(1496), SITE(51695)), Value(0.0), 0) || (!truthy(get(o_42166, NM(284), SITE(51696))) && equal(get(o_42166, NM(2110), SITE(51697)), TX(3083)))) ? TX(3222) : TX(3217)), undefined);
if (equal(get(e_42158, NM(56), SITE(51698)), TX(569))) {
{
(void)({ Value t81598 = get(s2_42156, NM(1982), SITE(51700)); ({ const Value t81597 = get(e_42158, NM(2113), SITE(51699)); set(t81598, NM(2176), t81597, SITE(51701)); t81597; }); });
(void)({ Value t81606 = get(s2_42156, NM(1982), SITE(51708)); ({ const double t81605 = ({ Value t81604 = ({ const Value t81599 = get(get(s2_42156, NM(1982), SITE(51702)), NM(2177), SITE(51703)); !t81599.none() ? t81599 : Value(0.0); }); Jmax(num(t81604), num(({ const Value t81602 = ({ const Value t81600 = global(NM(50), SITE(51704)); ({ const Value t81601[] = {G.CLASSES_4964}; invoke(t81600, NM(458), SITE(51705), t81601, uint32_t(1)); }); }); ({ const Value t81603[] = {get(e_42158, NM(2113), SITE(51706))}; invoke(t81602, NM(372), SITE(51707), t81603, uint32_t(1)); }); }))); }); set(t81606, NM(2177), Value(t81605), SITE(51709)); t81605; }); });
}
}
if (truthy(({ const Value t81607[] = {get(e_42158, NM(2155), SITE(51710))}; call(G.isRival_5035, undefined, t81607, uint32_t(1)); }))) {
(void)({ Value t81608 = get(e_42158, NM(2155), SITE(51711)); f5412(s2_42156, t81608, get(o_42166, NM(284), SITE(51712)), car3_42159, e_42158); });
}
(void)({ const Value t81609 = o_42166; set(e_42158, NM(1227), t81609, SITE(51713)); t81609; });
(void)({ const Value t81610 = get(e_42158, NM(15), SITE(51714)); set(e_42158, NM(2191), t81610, SITE(51715)); t81610; });
(void)({ const Value t81611 = f5413(s2_42156, e_42158, me_42162, o_42166); set(e_42158, NM(2188), t81611, SITE(51716)); t81611; });
(void)({ const Value t81617 = (truthy(({ const Value t81616 = ({ const Value t81615[] = {get(e_42158, NM(2155), SITE(51722))}; call(G.isRival_5035, undefined, t81615, uint32_t(1)); }); !truthy(t81616) ? t81616 : Value(!truthy(get(e_42158, NM(2163), SITE(51723)))); })) ? ({ const Value t81612 = G.TALE_5184; ({ const Value t81613[] = {s2_42156, get(e_42158, NM(2155), SITE(51717)), (truthy(get(o_42166, NM(284), SITE(51718))) ? TX(2142) : TX(2421)), ({ Value t81614 = get(s2_42156, NM(2006), SITE(51719)); element(t81614, get(e_42158, NM(2155), SITE(51720))); })}; invoke(t81612, NM(222), SITE(51721), t81613, uint32_t(4)); }); }) : TX(2)); set(e_42158, NM(2169), t81617, SITE(51724)); t81617; });
if (truthy(get(o_42166, NM(284), SITE(51725)))) {
{
({ const Value t81618 = get(s2_42156, NM(1969), SITE(51726)); const Value t81620 = get(t81618, NM(2063), SITE(51727)); const double t81621 = (num(t81620) + 1.0); set(t81618, NM(2063), Value(t81621), SITE(51728)); t81621; });
({ const Value t81622 = e_42158; const Value t81624 = get(t81622, NM(2063), SITE(51729)); const double t81625 = (num(t81624) + 1.0); set(t81622, NM(2063), Value(t81625), SITE(51730)); t81625; });
(void)({ const Value t81626 = get(e_42158, NM(847), SITE(51731)); ({ const Value t81627[] = {get(e_42158, NM(2155), SITE(51732))}; invoke(t81626, NM(2), SITE(51733), t81627, uint32_t(1)); }); });
(void)f5340(s2_42156, TX(3219), undefined);
if (truthy(({ const Value t81628[] = {get(e_42158, NM(2155), SITE(51734))}; call(G.isRival_5035, undefined, t81628, uint32_t(1)); }))) {
(void)f5340(s2_42156, TX(3220), made(SHAPE(847), {get(e_42158, NM(2155), SITE(51735))}));
}
(void)({ const Value t81629[] = {s2_42156, Value((less(get(s2_42156, NM(64), SITE(51736)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4998, undefined, t81629, uint32_t(2)); });
if (equal(get(e_42158, NM(56), SITE(51737)), TX(569))) {
(void)({ const Value t81630[] = {s2_42156, e_42158, TX(2925), Value(10.0)}; call(G.gain_5141, undefined, t81630, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t81631 = get(o_42166, NM(2110), SITE(51738)); set(e_42158, NM(1759), t81631, SITE(51739)); t81631; });
if (equal(get(e_42158, NM(56), SITE(51740)), TX(569))) {
(void)({ const Value t81632[] = {s2_42156, e_42158, get(e_42158, NM(2155), SITE(51741)), Value(10.0)}; call(G.gain_5141, undefined, t81632, uint32_t(4)); });
}
}
}
if (truthy(dead2_42165)) {
{
(void)({ const Value t81633 = get(e_42158, NM(2094), SITE(51742)); ({ const Value t81634[] = {dead2_42165}; invoke(t81633, NM(2), SITE(51743), t81634, uint32_t(1)); }); });
(void)({ const bool t81635 = true; set(e_42158, NM(1986), Value(t81635), SITE(51744)); t81635; });
}
}
bool last4_42167 = ({ Value t81636 = get(e_42158, NM(15), SITE(51745)); less(t81636, get(e_42158, NM(989), SITE(51746)), 3); });
if (truthy(({ const Value t81638 = ({ const Value t81637 = get(o_42166, NM(284), SITE(51747)); !truthy(t81637) ? t81637 : Value(!last4_42167); }); !truthy(t81638) ? t81638 : Value(!truthy(dead2_42165)); }))) {
{
(void)({ const Value t81639 = TX(3377); set(e_42158, NM(1799), t81639, SITE(51748)); t81639; });
return undefined;
}
}
if (truthy(({ const Value t81640 = get(o_42166, NM(284), SITE(51749)); !truthy(t81640) ? t81640 : Value(last4_42167); }))) {
{
(void)({ const bool t81641 = true; set(e_42158, NM(2178), Value(t81641), SITE(51750)); t81641; });
(void)({ const Value t81642 = TX(3387); set(e_42158, NM(1799), t81642, SITE(51751)); t81642; });
}
} else {
if (truthy(get(o_42166, NM(284), SITE(51752)))) {
{
(void)({ const Value t81643 = TX(3387); set(e_42158, NM(1799), t81643, SITE(51753)); t81643; });
(void)({ const Value t81644 = get(e_42158, NM(2094), SITE(51754)); ({ const Value t81645[] = {TX(3388)}; invoke(t81644, NM(2), SITE(51755), t81645, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t81646 = TX(3386); set(e_42158, NM(1799), t81646, SITE(51756)); t81646; });
(void)({ const bool t81648 = ((((!!truthy(get(e_42158, NM(2147), SITE(51757))) && equal(get(e_42158, NM(15), SITE(51758)), Value(1.0))) && !truthy(get(e_42158, NM(2175), SITE(51759)))) && !truthy(dead2_42165)) && ({ Value t81647 = get(s2_42156, NM(1942), SITE(51760)); less(t81647, get(e_42158, NM(2147), SITE(51761)), 3); })); set(e_42158, NM(2189), Value(t81648), SITE(51762)); t81648; });
if (last4_42167) {
(void)({ const bool t81649 = true; set(e_42158, NM(2192), Value(t81649), SITE(51763)); t81649; });
}
}
}
}
if ((equal(get(e_42158, NM(1799), SITE(51764)), TX(3387)) || !truthy(get(e_42158, NM(2189), SITE(51765))))) {
(void)({ const bool t81650 = false; set(e_42158, NM(2189), Value(t81650), SITE(51766)); t81650; });
}
return undefined;
}
// function 162799
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_42908 = c.fn->held_()[0];  Value p2_42917 = c[0]; 
return ({ const Value t83896[] = {p2_42917, made(SHAPE(887), {get(G17_42908, NM(141), SITE(53634)), Value(1.0)})}; call(G.gearbox_1703, undefined, t83896, uint32_t(2)); });
}
// function 163423
Value w5686(const Call& c) { (void)c;     Value p3_43152 = c[0]; 
Value c2_43153 = TX(4111);
(void)({ const Value t84487 = p3_43152; ({ const Value t84488[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43153, Value(0.014)}; invoke(t84487, NM(198), SITE(53921), t84488, uint32_t(3)); }); });
(void)({ const Value t84489 = p3_43152; ({ const Value t84490[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43153, Value(0.012)}; invoke(t84489, NM(198), SITE(53922), t84490, uint32_t(3)); }); });
(void)({ const Value t84491 = p3_43152; ({ const Value t84492[] = {TX(4112), c2_43153, Value(0.0)}; invoke(t84491, NM(232), SITE(53923), t84492, uint32_t(3)); }); });
(void)({ const Value t84493 = p3_43152; ({ const Value t84494[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43153, Value(0.014)}; invoke(t84493, NM(198), SITE(53924), t84494, uint32_t(3)); }); });
(void)({ const Value t84495 = p3_43152; ({ const Value t84496[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4113), Value(0.0)}; invoke(t84495, NM(231), SITE(53925), t84496, uint32_t(6)); }); });
return undefined;
}
// function 164083
Value w5731(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1]; const Value d_43302 = c.fn->held_()[2];  Value p3_43354 = c[0]; 
(void)({ const Value t84929 = p3_43354; ({ const Value t84930[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t84931[] = {get(D10_43301, NM(1086), SITE(54197))}; call(dim15_43303, undefined, t84931, uint32_t(1)); })}; invoke(t84929, NM(137), SITE(54198), t84930, uint32_t(4)); }); });
(void)({ const Value t84932 = p3_43354; ({ const Value t84933[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_43302, Value(0.4), 0) ? TX(4152) : ({ const Value t84934[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_43303, undefined, t84934, uint32_t(1)); }))}; invoke(t84932, NM(137), SITE(54199), t84933, uint32_t(4)); }); });
(void)({ const Value t84935 = p3_43354; ({ const Value t84936[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t84937[] = {get(D10_43301, NM(1086), SITE(54200))}; call(dim15_43303, undefined, t84937, uint32_t(1)); }), Value(0.035)}; invoke(t84935, NM(198), SITE(54201), t84936, uint32_t(3)); }); });
(void)({ const Value t84938 = p3_43354; ({ const Value t84939[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t84940[] = {get(D10_43301, NM(1086), SITE(54202))}; call(dim15_43303, undefined, t84940, uint32_t(1)); }), Value(0.035)}; invoke(t84938, NM(198), SITE(54203), t84939, uint32_t(3)); }); });
return undefined;
}
// function 165004
Value w5812(const Call& c) { (void)c;   const Value p2_43559 = c.fn->held_()[0];  const Value t85805 = listOf(c[0]); Value q2_43560 = element(t85805, 0.0); Value a2_43561 = element(t85805, 1.0); Value y_43562 = element(t85805, 2.0); 
return ({ const Value t85806 = p2_43559; ({ const Value t85807[] = {a2_43561, y_43562, Value(function(w5813, "", 1, {q2_43560}, 2))}; invoke(t85806, NM(447), SITE(54623), t85807, uint32_t(3)); }); });
}
// function 166058
Value w5870(const Call& c) { (void)c;   const Value u_43718 = c.fn->held_()[0]; const Value t_43717 = c.fn->held_()[1];  Value p2_43724 = c[0]; 
return f5844(p2_43724, Value(0.62), Value(1.42), u_43718, 0.98, 0.95, t_43717);
}
// at 166114
Value w5883(const Call& c) { Globals& G = *now_; (void)c;   const double t1_43743 = num(c.fn->held_()[0]); const Value z_43748 = c.fn->held_()[1]; const Value r_43747 = c.fn->held_()[2]; const Value G17_43742 = c.fn->held_()[3]; const Value t2_43749 = c.fn->held_()[4]; const Value w_43746 = c.fn->held_()[5]; const Value d_43740 = c.fn->held_()[6]; const Value P15_43741 = c.fn->held_()[7]; const double run9_43744 = num(c.fn->held_()[8]);  Value t_43756 = c[0]; 
double dx_43757 = f5881(Jmin(num(t_43756), t1_43743), run9_43744, t1_43743); bool going2_43758 = less(t_43756, Value(t1_43743), 0); Value M7_43759 = listed({({ const Value t86375 = z_43748; ({ const Value t86376[] = {t_43756}; invoke(t86375, NM(53), SITE(54910), t86376, uint32_t(1)); }); }), ({ const Value t86377 = r_43747; ({ const Value t86378[] = {t_43756}; invoke(t86377, NM(53), SITE(54911), t86378, uint32_t(1)); }); })});
if (going2_43758) {
{
(void)({ const Value t86379 = M7_43759; ({ const Value t86380[] = {Value(function(w5884, "", 2, {G17_43742, Value(dx_43757)}, 2))}; invoke(t86379, NM(21), SITE(54912), t86380, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t86381[] = {t_43756, t2_43749, add(t2_43749, Value(1.4))}; call(G.on6_5402, undefined, t86381, uint32_t(3)); }))) {
(void)({ Value t86382 = element(M7_43759, 1.0); Value t86383 = add(element(w_43746, 0.0), Value(0.1)); Value t86384 = add(element(w_43746, 1.0), Value(0.06)); f5603(t86382, t86383, t86384, made(SHAPE(893), {Value(1.0)})); });
}
}
return made(SHAPE(926), {({ Obj* t86385 = object(5); t86385->put(NM(252), Value(dx_43757)); t86385->put(NM(553), Value((dx_43757 / num(get(get(G17_43742, NM(376), SITE(54913)), NM(152), SITE(54914)))))); t86385->put(NM(488), Value((dx_43757 / num(get(get(G17_43742, NM(376), SITE(54915)), NM(152), SITE(54916)))))); t86385->put(NM(476), Value(0.0)); copyInto(t86385, ({ const Value t86386[] = {d_43740}; call(G.low7_5423, undefined, t86386, uint32_t(1)); })); Value{t86385}; }), ({ const Value t86387 = M7_43759; ({ const Value t86388[] = {global(NM(519), SITE(54917))}; invoke(t86387, NM(52), SITE(54918), t86388, uint32_t(1)); }); }), made(SHAPE(927), {Value(1.0), Value((less(t_43756, Value((num(get(z_43748, NM(147), SITE(54919))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t86389[] = {d_43740, G17_43742, get(({ const Value t86390[] = {d_43740}; call(G.low7_5423, undefined, t86390, uint32_t(1)); }), NM(184), SITE(54920)), Value(dx_43757)}; call(G.ghost_5426, undefined, t86389, uint32_t(4)); })}), listed({Value(function(w5885, "", 1, {t_43756, t2_43749, G17_43742, z_43748, P15_43741}, 2))})});
}
// folds2 166223
Value f5898(Value c2_43809, Value d_43810) { 
const Value t86469 = c2_43809; needObject(t86469); Value P15_43811 = get(t86469, NM(663), SITE(54977)); Value G17_43812 = get(t86469, NM(441), SITE(54978)); Value X_43813 = add(get(G17_43812, NM(561), SITE(54979)), Value(0.42)); double t0_43814 = 5.0; double t1_43815 = 6.5; double len2_43816 = 15.4; Value f3_43817 = get(G17_43812, NM(376), SITE(54980)); double mid5_43818 = (num(add(add(get(G17_43812, NM(563), SITE(54981)), X_43813), Value(1.05))) / 2.0);
return made(SHAPE(932), {Value(len2_43816), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_43816 - 0.1)), Value(function(w5899, "view", 1, {Value(mid5_43818), f3_43817}, 2)), listed({listed({Value(1.4), TX(2821), TX(4442)}), listed({Value(9.0), TX(2821), TX(4443)})}), listed({listed({Value(0.8), TX(4444), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4444), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4444), Value(1.0), Value(0.3)}), listed({Value((t0_43814 - 0.3)), TX(4445), Value(6.0), Value(0.7), Value(t1_43815)}), listed({Value(t1_43815), TX(4446), Value(3.0), Value(0.7)}), listed({Value((t1_43815 + 0.01)), TX(3980), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1071), Value(0.0), Value(0.3)})}), Value(function(w5900, "at", 1, {Value(t0_43814), Value(t1_43815), X_43813, G17_43812, d_43810, f3_43817}, 0))});
}
Value w5898(const Call& c) { (void)c;  return Value(f5898(c[0], c[1])); }
// at 166328
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const double t0_43928 = num(c.fn->held_()[0]); const double t1_43929 = num(c.fn->held_()[1]); const Value X_43927 = c.fn->held_()[2]; const Value d_43924 = c.fn->held_()[3]; const Value G17_43926 = c.fn->held_()[4]; const double x02_43931 = num(c.fn->held_()[5]);  Value t_43934 = c[0]; 
bool run9_43935 = less(t_43934, Value(0.6), 1); Value u_43936 = ({ const Value t86614[] = {Value(((num(t_43934) - t0_43928) / (t1_43929 - t0_43928)))}; call(G.clamp40_5397, undefined, t86614, uint32_t(1)); }); double f3_43937 = (num(u_43936) * num(u_43936)); double sag_43938 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t86615[] = {Value((((num(t_43934) - t0_43928) + 0.5) / 0.4))}; call(G.clamp40_5397, undefined, t86615, uint32_t(1)); }))), 3.0)))); double up6_43939 = ({ Value t86620 = ({ const Value t86616[] = {Value(sag_43938), Value(G.UP_5425), ({ const Value t86617[] = {t_43934, Value(t0_43928), Value((t0_43928 + 0.5))}; call(G.S19_5401, undefined, t86617, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86616, uint32_t(3)); }); (num(t86620) - ({ double t86619 = ({ double t86618 = (0.012 * std::sin(((num(t_43934) - t0_43928) * 9.0))); (t86618 * std::exp(((-Jmax(0.0, (num(t_43934) - t0_43928))) * 1.8))); }); (t86619 * (less(t_43934, Value(t0_43928), 1) ? 1.0 : 0.0)); })); }); double j_43940 = (run9_43935 ? (0.013 * std::sin((num(t_43934) * 31.0))) : 0.0); Value y_43941 = ({ Value t86621 = listed({listed({Value(0.0), X_43927, TX(807)}), listed({Value((t0_43928 + 0.2)), X_43927, TX(983)}), listed({Value(9.0), X_43927, TX(65)}), listed({Value(10.4), X_43927, TX(1044)})}); f5602(t_43934, TX(2925), t86621, made(SHAPE(209), {Value((-1.0))})); }); Value z_43942 = ({ Value t86622 = listed({listed({Value(0.0), add(X_43927, Value(0.85)), TX(997)}), listed({Value((t0_43928 + 0.4)), add(X_43927, Value(0.85)), TX(725)}), listed({Value(9.0), add(X_43927, Value(0.85)), TX(807)})}); f5602(t_43934, TX(2821), t86622, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(949), {made(SHAPE(950), {Value(run9_43935), Value(up6_43939), Value((less(t_43934, Value(t0_43928), 0) ? j_43940 : 0.0))}), listed({z_43942, y_43941}), (less(t_43934, Value(t0_43928), 0) ? listed({({ const Value t86623[] = {d_43924, G17_43926, Value(sag_43938), Value(0.0), Value(j_43940), made(SHAPE(951), {Value(run9_43935), t_43934, Value(less(t_43934, Value((t0_43928 - 0.5)), 1))})}; call(G.ghost_5426, undefined, t86623, uint32_t(6)); })}) : listed({({ const Value t86624[] = {d_43924, G17_43926, Value(up6_43939), Value(0.0), Value(0.0), made(SHAPE(941), {Value(1.0)})}; call(G.ghost_5426, undefined, t86624, uint32_t(6)); })})), (less(t_43934, Value(t0_43928), 0) ? Value(array()) : listed({Value(function(w5937, "", 1, {u_43936, G17_43926, Value(x02_43931), Value(f3_43937), Value(run9_43935), t_43934, Value(j_43940)}, 2))})), made(SHAPE(952), {Value(Jmin(num(t_43934), 5.0)), ({ const Value t86625[] = {t_43934, Value(6.0), Value(8.0)}; call(G.S19_5401, undefined, t86625, uint32_t(3)); })}), Value(function(w5939, "fx", 2, {Value(run9_43935), G17_43926, d_43924, t_43934, Value(t1_43929), Value(x02_43931)}, 2))});
}
// function 166653
Value w6026(const Call& c) { Globals& G = *now_; (void)c;     Value v_44228 = c[0]; 
return Value(double(i32(num(({ const Value t87161[] = {v_44228, Value(255.0), Value(0.55)}; call(G.mix26_5443, undefined, t87161, uint32_t(3)); }))) | i32(0.0)));
}
// at 166835
Value w6054(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44375 = c.fn->held_()[0]; const double fl_44380 = num(c.fn->held_()[1]); const Value hy2_44376 = c.fn->held_()[2]; const double R4_44377 = num(c.fn->held_()[3]); const Value c2_44370 = c.fn->held_()[4]; const Value mx_44378 = c.fn->held_()[5]; const Value pose3_44379 = c.fn->held_()[6]; const Value up6_44374 = c.fn->held_()[7]; const Value n3_44372 = c.fn->held_()[8]; const Value w_44373 = c.fn->held_()[9]; const Value G17_44371 = c.fn->held_()[10];  Value t_44381 = c[0]; 
double cal_44382 = ({ Value t87454 = ({ const Value t87452[] = {t_44381, Value(0.7), Value(1.25)}; call(G.S21_5459, undefined, t87452, uint32_t(3)); }); (num(t87454) * (1.0 - num(({ const Value t87453[] = {t_44381, Value(2.9), Value(3.3)}; call(G.S21_5459, undefined, t87453, uint32_t(3)); })))); }); Value old3_44383 = ({ const Value t87455[] = {t_44381, Value(1.4), Value(1.95)}; call(G.S21_5459, undefined, t87455, uint32_t(3)); }); Value put7_44384 = ({ const Value t87456[] = {t_44381, Value(2.1), Value(2.7)}; call(G.S21_5459, undefined, t87456, uint32_t(3)); }); Value ox_44385 = ({ const Value t87457[] = {hx7_44375, Value(fl_44380), old3_44383}; call(G.mix27_5455, undefined, t87457, uint32_t(3)); }); Value oy_44386 = ({ const Value t87458[] = {hy2_44376, Value((0.03 + R4_44377)), Value(Jpow(num(({ const Value t87459[] = {Value(((num(t_44381) - 1.4) / 0.53))}; call(G.clamp42_5456, undefined, t87459, uint32_t(1)); })), 2.0))}; call(G.mix27_5455, undefined, t87458, uint32_t(3)); }); Value m3_44387 = ({ Value t87460 = get(c2_44370, NM(936), SITE(55667)); Value t87461 = listed({listed({Value(0.0), mx_44378, pose3_44379, made(SHAPE(118), {TX(3975)})}), listed({Value(0.7), mx_44378, TX(3977)}), listed({Value(3.35), mx_44378, pose3_44379, made(SHAPE(118), {(equal(get(c2_44370, NM(936), SITE(55668)), TX(2931)) ? TX(3079) : TX(3975))})}), listed({Value(4.4), mx_44378, TX(3977)})}); f5602(t_44381, t87460, t87461, made(SHAPE(209), {Value((-1.0))})); });
if (truthy(({ const bool t87463 = less(t_44381, Value(0.7), 0); t87463 ? Value(t87463) : ({ const Value t87462[] = {t_44381, Value(3.35), Value(4.4)}; call(G.on8_5460, undefined, t87462, uint32_t(3)); }); }))) {
(void)({ Value t87466 = add(hx7_44375, Value(0.1)); f5603(m3_44387, t87466, ({ Value t87465 = add(hy2_44376, Value(0.1)); add(t87465, Value((0.04 * num(({ const Value t87464[] = {(equal(get(c2_44370, NM(936), SITE(55669)), TX(2931)) ? Value(Jmin(num(t_44381), 4.05)) : t_44381), Value((less(t_44381, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5236, undefined, t87464, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_44381, Value(1.3), 0)) {
(void)({ double t87467 = (num(hx7_44375) - 0.02); f5603(m3_44387, Value(t87467), add(add(hy2_44376, Value(0.12)), Value((cal_44382 * 0.1))), undefined); });
} else {
if (less(t_44381, Value(2.05), 0)) {
(void)({ double t87469 = ({ Value t87468 = add(ox_44385, Value((R4_44377 * 0.8))); Jmax(num(t87468), (num(mx_44378) - 0.72)); }); f5603(m3_44387, Value(t87469), Value(Jmax(num(oy_44386), 0.4)), made(SHAPE(893), {Value(1.0)})); });
} else {
if (less(t_44381, Value(2.75), 0)) {
(void)({ Value t87472 = ({ const Value t87470[] = {Value((num(mx_44378) - 0.3)), add(hx7_44375, Value((R4_44377 * 0.8))), put7_44384}; call(G.mix27_5455, undefined, t87470, uint32_t(3)); }); Value t87473 = ({ const Value t87471[] = {Value(0.55), hy2_44376, put7_44384}; call(G.mix27_5455, undefined, t87471, uint32_t(3)); }); f5603(m3_44387, t87472, t87473, made(SHAPE(893), {Value(1.0)})); });
} else {
(void)({ Value t87474 = add(hx7_44375, Value(R4_44377)); f5603(m3_44387, t87474, add(hy2_44376, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1000), {made(SHAPE(1001), {up6_44374, listed({n3_44372}), ({ Obj* t87475 = object(1); { const Name k_ = nameOf(n3_44372); t87475->put(k_, made(SHAPE(1002), {Value(cal_44382), Value(((less(t_44381, Value(1.4), 0) || less(t_44381, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_44381, Value(2.0), 1))})); } Value{t87475}; })}), up6_44374, up6_44374, listed({m3_44387}), Value(array()), listed({Value(function(w6055, "", 1, {t_44381, old3_44383, Value(fl_44380), Value(R4_44377), ox_44385, oy_44386, mx_44378, hx7_44375, put7_44384, hy2_44376, w_44373, G17_44371, n3_44372, c2_44370}, 2))})});
}
// function 168171
Value w6158(const Call& c) { (void)c;   const Value st4_44780 = c.fn->held_()[0]; const Value q2_44782 = c.fn->held_()[1]; const Value id_44781 = c.fn->held_()[2];   
return ({ const bool t88138 = equal(get(st4_44780, NM(2094), SITE(56044)), q2_44782); !t88138 ? Value(t88138) : f6157(0.0, id_44781, st4_44780, q2_44782); });
}
// chief 24
Value w6400(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_196;
}
// block 660
Value w6476(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t91809 = get(get(global(NM(5), SITE(59755)), NM(6), SITE(59756)), NM(18), SITE(59757)); ({ const Value t91810[] = {TX(4865)}; invoke(t91809, NM(2393), SITE(59758), t91810, uint32_t(1)); }); })) ? ({ const Value t91803[] = {Value((num(global(NM(9), SITE(59747))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t91803, uint32_t(3)); }) : Value(({ Value t91808 = (truthy(get(G.EYE_77, NM(1826), SITE(59750))) ? ({ const Value t91804[] = {Value((num(global(NM(9), SITE(59748))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t91804, uint32_t(3)); }) : ({ const Value t91805[] = {Value((num(global(NM(9), SITE(59749))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t91805, uint32_t(3)); })); (num(t91808) - (truthy(({ const Value t91806 = get(get(global(NM(5), SITE(59751)), NM(6), SITE(59752)), NM(18), SITE(59753)); ({ const Value t91807[] = {TX(4860)}; invoke(t91806, NM(2393), SITE(59754), t91807, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 701
Value w6488(const Call& c) { (void)c;     Value c2_45916 = c[0]; 
return listed({element(c2_45916, 0.0), c2_45916});
}
// draw 1057
Value w6540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46170 = c[0]; Value ratios_46171 = c[1]; Value shiftAt_46172 = c[2]; Value trap_46173 = c[3]; 
Value x_46174 = ({ const Value t92424 = get(self, NM(77), SITE(60300)); invoke(t92424, NM(1215), SITE(60301), nullptr, uint32_t(0)); });
if (!truthy(x_46174)) {
return undefined;
}
const Value t92425 = get(self, NM(77), SITE(60302)); needObject(t92425); Value w_46175 = get(t92425, NM(4), SITE(60303)); Value h4_46176 = get(t92425, NM(197), SITE(60304)); double end_46177 = (num(trap_46173) * num(get(G.U_21, NM(158), SITE(60305)))); double foot8_46178 = 18.0; Value red_46179 = get(car3_46170, NM(1898), SITE(60306)); double vmax_46181 = (f6541(red_46179, element(ratios_46171, (num(lengthOf(ratios_46171, SITE(60307))) - 1.0))) * 1.04);
double step4_46184 = ((vmax_46181 > 160.0) ? 50.0 : 20.0);
{ double v_46190 = step4_46184;
for (; (v_46190 < vmax_46181); (void)(v_46190 = (v_46190 + step4_46184))) {
{
(void)({ const Value t92427 = TX(1538); set(x_46174, NM(25), t92427, SITE(60308)); t92427; });
(void)({ const Value t92428 = x_46174; ({ const Value t92429[] = {Value(f6542(v_46190, vmax_46181, w_46175)), Value(0.0), Value(1.0), Value((num(h4_46176) - foot8_46178))}; invoke(t92428, NM(44), SITE(60309), t92429, uint32_t(4)); }); });
(void)({ const Value t92430[] = {x_46174, Value(toStr(Value(v_46190))), Value(f6542(v_46190, vmax_46181, w_46175)), Value((num(h4_46176) - 4.0)), Value(11.0), get(G.C_30, NM(265), SITE(60310)), TX(11)}; call(G.label_52, undefined, t92430, uint32_t(7)); });
}
} }
(void)({ const Value t92431 = TX(5163); set(x_46174, NM(25), t92431, SITE(60311)); t92431; });
(void)({ const Value t92432 = x_46174; ({ const Value t92433[] = {Value(0.0), Value(f6543(red_46179, h4_46176, foot8_46178, red_46179)), w_46175, Value(1.0)}; invoke(t92432, NM(44), SITE(60312), t92433, uint32_t(4)); }); });
if (truthy(trap_46173)) {
{
(void)({ const Value t92434 = get(G.C_30, NM(927), SITE(60313)); set(x_46174, NM(25), t92434, SITE(60314)); t92434; });
(void)({ const Value t92435 = x_46174; ({ const Value t92436[] = {Value(f6542(Jmin(end_46177, vmax_46181), vmax_46181, w_46175)), Value(0.0), Value(1.0), Value((num(h4_46176) - foot8_46178))}; invoke(t92435, NM(44), SITE(60315), t92436, uint32_t(4)); }); });
(void)({ const Value t92437[] = {x_46174, TX(5165), Value((f6542(Jmin(end_46177, vmax_46181), vmax_46181, w_46175) - 4.0)), Value(((num(h4_46176) - foot8_46178) - 5.0)), Value(11.0), get(G.C_30, NM(882), SITE(60316)), TX(9)}; call(G.label_52, undefined, t92437, uint32_t(7)); });
}
}
Box* from3_46185 = box(Value(0.0));
(void)({ const Value t92438 = ratios_46171; ({ const Value t92439[] = {Value(function(w6544, "", 2, {shiftAt_46172, red_46179, ratios_46171, x_46174, Value(reinterpret_cast<uint64_t>(from3_46185), 0), Value(vmax_46181), w_46175, h4_46176, Value(foot8_46178)}, 2))}; invoke(t92438, NM(21), SITE(60317), t92439, uint32_t(1)); }); });
return undefined;
}
// spot6 1138
Value f6554(Value i_46280, Value clk2_46197, Value mix40_46198, Value a0_46253, Value a1_46254, double n3_46268, Value x_46249, Value r_46251, Value q2_46259, Value y_46250) { 
Value a2_46281 = ({ const Value t92525[] = {({ const Value t92526[] = {a0_46253, a1_46254, Value((num(i_46280) / n3_46268))}; call(mix40_46198, undefined, t92526, uint32_t(3)); })}; call(clk2_46197, undefined, t92525, uint32_t(1)); });
return listed({add(x_46249, Value(((std::cos(num(a2_46281)) * num(r_46251)) * num(q2_46259)))), add(y_46250, Value(((std::sin(num(a2_46281)) * num(r_46251)) * num(q2_46259))))});
}
// function 1410
Value w6580(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46406 = c.fn->held_()[0];  Value n3_46411 = c[0]; Value i_46412 = c[1]; 
return ({ const Value t92924 = p_46406; ({ Arr* t92925 = array(5); spread(t92925, element(get(self, NM(215), SITE(60610)), i_46412)); t92925->push(Value(18.6)); t92925->push(Value((-125.0))); t92925->push(Value(125.0)); t92925->push(made(SHAPE(1154), {Value(4.0), n3_46411, TX(1761), Value(1.6), TX(5332), Value(7.2), Value(0.56), ((equal(i_46412, Value(0.0)) || equal(i_46412, Value(3.0))) ? TX(5331) : null)})); const Value t92925r = invoke(t92924, NM(87), SITE(60611), t92925->a, uint32_t(t92925->n)); keep(t92925); t92925r; }); });
}
// kitOf 3816
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value place9_47507 = c[0]; 
return ({ const Value t95667 = ({ const Value t95665 = ({ const Value t95663 = global(NM(50), SITE(62193)); ({ const Value t95664[] = {G.KITS_94}; invoke(t95663, NM(458), SITE(62194), t95664, uint32_t(1)); }); }); ({ const Value t95666[] = {Value(function(w6733, "", 1, {place9_47507}, 2))}; invoke(t95665, NM(370), SITE(62195), t95666, uint32_t(1)); }); }); truthy(t95667) ? t95667 : TX(2); });
}
// two6 4417
Value w6800(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47958 = c[0]; 
return ({ const Value t96423 = ({ const Value t96421 = Value(Jround(num(({ const Value t96420[] = {n3_47958, Value(0.0), Value(255.0)}; call(G.clamp2_100, undefined, t96420, uint32_t(3)); })))); ({ const Value t96422[] = {Value(16.0)}; invoke(t96421, NM(1014), SITE(62710), t96422, uint32_t(1)); }); }); ({ const Value t96424[] = {Value(2.0), TX(10)}; invoke(t96423, NM(1015), SITE(62711), t96424, uint32_t(2)); }); });
}
// major 5305
Value w6886(const Call& c) { (void)c;     Value r_48360 = c[0]; 
return Value((less(r_48360, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// place 6482
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_48895 = c[0]; 
const Value t99439 = get(self, NM(77), SITE(64661)); needObject(t99439); Value w_48896 = get(t99439, NM(4), SITE(64662)); double h4_48897 = ({ Value t99441 = get(get(self, NM(77), SITE(64663)), NM(197), SITE(64664)); (num(t99441) - num(({ const Value t99440 = get(self, NM(30), SITE(64665)); truthy(t99440) ? t99440 : Value(0.0); }))); }); Value D10_48898 = get(self, NM(232), SITE(64666)); Value S37_48899 = get(self, NM(631), SITE(64667)); const Value t99443 = listOf((truthy(get(self, NM(30), SITE(64668))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t99442[] = {w_48896}; call(G.berth_75, undefined, t99442, uint32_t(1)); }))); Value sl_48900 = element(t99443, 0.0); Value sr_48901 = element(t99443, 1.0); Value eight_48902 = (truthy(get(self, NM(30), SITE(64669))) ? Value(0.0) : call(G.eights_72, undefined, nullptr, uint32_t(0))); double tight2_48903 = ((((!truthy(get(self, NM(30), SITE(64670))) && less(get(G.HUD_63, NM(233), SITE(64671)), Value(0.0), 1)) && less(global(NM(9), SITE(64672)), Value(760.0), 2)) && less(global(NM(10), SITE(64673)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_48896) * 0.185)))) + 8.0) : 0.0); double W9_48904 = (({ double t99445 = ((num(w_48896) - num(sl_48900)) - num(sr_48901)); (t99445 - (truthy(eight_48902) ? 0.0 : (truthy(({ const Value t99444 = get(self, NM(30), SITE(64674)); truthy(t99444) ? t99444 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_48900) ? 16.0 : 8.0) : 0.0))); }) - tight2_48903); double small11_48905 = (truthy(({ const Value t99448 = ({ const Value t99447 = sl_48900; !truthy(t99447) ? t99447 : Value(less(w_48896, Value(380.0), 0)); }); !truthy(t99448) ? t99448 : Value((h4_48897 < 220.0)); })) ? (truthy(({ const Value t99446 = get(G.EYE_77, NM(1826), SITE(64676)); !truthy(t99446) ? t99446 : Value(less(get(G.HUD_63, NM(202), SITE(64677)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(202), SITE(64675))) / 2.0)) : 80.0) : 118.0); double T5_48906 = 17.0; double B13_48907 = 16.0; Value ar_48908 = get(D10_48898, NM(2552), SITE(64678)); Value bar3_48909 = ({ const Value t99449 = get(D10_48898, NM(576), SITE(64679)); !t99449.none() ? t99449 : Value((less(ar_48908, Value(1.02), 2) ? 62.0 : (num(ar_48908) * 100.0))); });
double H6_48910 = Jmin((((h4_48897 - T5_48906) - B13_48907) - 2.0), (W9_48904 / num(ar_48908)));
Value edge5_48911 = ({ const Value t99451 = ({ const Value t99450 = get(G.EYE_77, NM(1826), SITE(64680)); !truthy(t99450) ? t99450 : Value(less(get(G.HUD_63, NM(202), SITE(64681)), Value(0.0), 1)); }); !truthy(t99451) ? t99451 : Value(!truthy(get(self, NM(30), SITE(64682)))); });
if (truthy(edge5_48911)) {
(void)(H6_48910 = ({ double t99452 = H6_48910; Jmin(t99452, (num(get(G.HUD_63, NM(202), SITE(64683))) / num(ar_48908))); }));
}
double up6_48913 = 0.0;
if ((((!truthy(row7_48895) && !truthy(get(self, NM(791), SITE(64684)))) && !truthy(({ const Value t99453 = edge5_48911; !truthy(t99453) ? t99453 : Value(less(get(G.HUD_63, NM(202), SITE(64685)), Value(W9_48904), 0)); }))) && ({ double t99454 = H6_48910; (t99454 < (W9_48904 / num(ar_48908))); }))) {
{
double G17_48921 = Jmin(((h4_48897 - B13_48907) - 3.0), (W9_48904 / num(ar_48908)));
if (({ double t99455 = (((num(bar3_48909) * G17_48921) / 200.0) + 48.0); (t99455 < Jmin(((W9_48904 / 2.0) + 2.0), Jmax(((G17_48921 * num(ar_48908)) / 2.0), small11_48905))); })) {
{
(void)(up6_48913 = 1.0);
(void)(H6_48910 = G17_48921);
}
}
}
}
if (((!truthy(get(D10_48898, NM(1798), SITE(64686))) && !truthy(get(D10_48898, NM(2010), SITE(64687)))) && !truthy(get(D10_48898, NM(49), SITE(64688))))) {
{
Value i_48922 = ({ const Value t99456[] = {get(get(self, NM(957), SITE(64689)), NM(135), SITE(64690))}; call(G.bodyOf_91, undefined, t99456, uint32_t(1)); }); Value P15_48923 = element(G.PAIR_145, i_48922); Value R4_48924 = (truthy(P15_48923) ? element(P15_48923, 2.0) : Value(({ double t99458 = (num(get(S37_48899, NM(152), SITE(64691))) * 1.17); (t99458 * num(({ const Value t99457 = element(G.CLEAN_144, i_48922); truthy(t99457) ? t99457 : Value(1.0); }))); }))); Value least_48925 = ({ Value t99459 = G.LEAST_147; element(t99459, (less(global(NM(10), SITE(64692)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_48926 = std::floor(Jmin(Jmin((((h4_48897 - T5_48906) - B13_48907) - 2.0), W9_48904), num((truthy(edge5_48911) ? get(G.HUD_63, NM(202), SITE(64693)) : Value(W9_48904))))); Value both_48927 = (less(global(NM(10), SITE(64694)), Value(520.0), 2) ? Value(120.0) : least_48925); double two8_48928 = (truthy(P15_48923) ? Jmin(room8_48926, std::floor(((W9_48904 - 6.0) / 2.0))) : 0.0); double was_48929 = (({ double t99460 = (2.0 * num(R4_48924)); (t99460 * std::floor(H6_48910)); }) / 200.0); Value small__48930 = add(least_48925, Value((less(least_48925, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_48929), small__48930, 0) || (less(Value(two8_48928), both_48927, 3) && (two8_48928 > (was_48929 * 1.12))))) {
{
double d_48931 = Jmin(210.0, (less(Value(two8_48928), both_48927, 3) ? two8_48928 : room8_48926)); double n3_48932 = (less(Value(two8_48928), both_48927, 3) ? 2.0 : 1.0); double wide4_48933 = ((d_48931 * n3_48932) + ((n3_48932 - 1.0) * 6.0)); double half6_48934 = ({ double t99461 = (truthy(eight_48902) ? 80.0 : ((W9_48904 / 2.0) + 2.0)); Jmin(t99461, (truthy(get(self, NM(791), SITE(64695))) ? small11_48905 : Jmax((wide4_48933 / 2.0), small11_48905))); }); double cx2_48935 = f7011(half6_48934, edge5_48911, sl_48900, w_48896, sr_48901); double top4_48936 = Jmax(0.0, Jround(((((h4_48897 - d_48931) - T5_48906) - B13_48907) / 2.0))); double cy2_48937 = ((top4_48936 + T5_48906) + (d_48931 / 2.0)); Value faces3_48938 = Value(array()); Value q2_48939 = ({ const Value t99462 = P15_48923; truthy(t99462) ? t99462 : listed({get(S37_48899, NM(7), SITE(64696)), get(S37_48899, NM(8), SITE(64697)), R4_48924}); });
{ double f3_48940 = 0.0;
for (; (f3_48940 < n3_48932); (f3_48940 = (f3_48940 + 1.0))) {
{
const Value t99466 = listOf(({ const Value t99464 = q2_48939; ({ const Value t99465[] = {Value((f3_48940 * 3.0))}; invoke(t99464, NM(226), SITE(64698), t99465, uint32_t(1)); }); })); Value a2_48941 = element(t99466, 0.0); Value b_48942 = element(t99466, 1.0); Value r_48943 = element(t99466, 2.0); double k2_48944 = ((d_48931 / 2.0) / num(r_48943)); double m3_48945 = (cx2_48935 + ((n3_48932 < 2.0) ? 0.0 : (((({ bool t99468 = ({ Value t99467 = element(q2_48939, 0.0); less(t99467, element(q2_48939, 3.0), 0); }); (t99468 == (f3_48940 == 0.0)); }) ? (-1.0) : 1.0) * (d_48931 + 6.0)) / 2.0)));
(void)({ const Value t99469 = faces3_48938; ({ const Value t99470[] = {made(SHAPE(1231), {Value((m3_48945 - (num(a2_48941) * k2_48944))), Value((cy2_48937 - (num(b_48942) * k2_48944))), Value(k2_48944), Value(m3_48945), Value(cy2_48937), Value((d_48931 / 2.0))})}; invoke(t99469, NM(2), SITE(64699), t99470, uint32_t(1)); }); });
}
} }
return made(SHAPE(1232), {Value(cx2_48935), Value(cy2_48937), get(element(faces3_48938, 0.0), NM(158), SITE(64700)), faces3_48938, Value(d_48931), Value(half6_48934), Value((truthy(get(self, NM(791), SITE(64701))) ? 0.0 : top4_48936)), Value((truthy(eight_48902) ? h4_48897 : (((top4_48936 + T5_48906) + d_48931) + B13_48907))), Value(W9_48904)});
}
}
}
}
(void)(H6_48910 = std::floor(H6_48910));
double all6_48914 = ({ double t99471 = (H6_48910 + B13_48907); (t99471 + (truthy(up6_48913) ? 1.0 : T5_48906)); }); double top3_48915 = Jmax(0.0, Jround(((h4_48897 - all6_48914) / 2.0))); double k_48916 = (H6_48910 / 200.0); double half5_48917 = ({ double t99472 = (truthy(eight_48902) ? 80.0 : ((W9_48904 / 2.0) + 2.0)); Jmin(t99472, (truthy(get(self, NM(791), SITE(64702))) ? small11_48905 : Jmax(((H6_48910 * num(ar_48908)) / 2.0), small11_48905))); });
double cx_48918 = f7011(half5_48917, edge5_48911, sl_48900, w_48896, sr_48901); double cy_48919 = ({ double t99473 = (top3_48915 + (truthy(up6_48913) ? 1.0 : T5_48906)); (t99473 + (H6_48910 / 2.0)); });
return made(SHAPE(1232), {Value(cx_48918), Value(cy_48919), Value(k_48916), listed({made(SHAPE(1233), {Value(cx_48918), Value(cy_48919), Value(k_48916)})}), Value(H6_48910), Value(half5_48917), Value((truthy(get(self, NM(791), SITE(64703))) ? 0.0 : (truthy(up6_48913) ? Jmax(0.0, top3_48915) : top3_48915))), Value((truthy(eight_48902) ? h4_48897 : (({ double t99474 = (top3_48915 + (truthy(up6_48913) ? 1.0 : T5_48906)); (t99474 + H6_48910); }) + B13_48907))), Value(W9_48904)});
}
// v 6946
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value t_49173 = c[0]; 
return Value(({ double t100067 = std::fabs(num(({ const Value t100066 = get(t_49173, NM(1883), SITE(65343)); truthy(t100066) ? t100066 : Value(0.0); }))); (t100067 * num(get(G.U_21, NM(158), SITE(65344)))); }));
}
// TEMPS 6993
Value w7068(const Call& c) { (void)c;     Value p_49216 = c[0]; Value v_49217 = c[1]; Value x_49218 = c[2]; Value y_49219 = c[3]; Value w_49220 = c[4]; Value col_49221 = c[5]; Value dim15_49222 = c[6]; Value t100110 = c[7]; if (t100110.undef()) t100110 = Value(2.5); Value gap3_49223 = t100110; 
(void)({ const Value t100111 = listed({listed({TX(5660), Value(((num(get(v_49217, NM(1497), SITE(65375))) - 40.0) / 90.0)), Value(less(get(v_49217, NM(1497), SITE(65376)), Value(116.0), 1))}), listed({TX(5661), Value(((num(get(v_49217, NM(2371), SITE(65377))) - 40.0) / 110.0)), Value(less(get(v_49217, NM(2371), SITE(65378)), Value(135.0), 1))}), listed({TX(227), get(v_49217, NM(457), SITE(65379)), Value(less(get(v_49217, NM(457), SITE(65380)), Value(0.1), 0))})}); ({ const Value t100112[] = {Value(function(w7069, "", 2, {p_49216, x_49218, y_49219, gap3_49223, dim15_49222, w_49220, col_49221}, 2))}; invoke(t100111, NM(21), SITE(65381), t100112, uint32_t(1)); }); });
return undefined;
}
// on 7360
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value p_49350 = c[0]; Value v_49351 = c[1]; Value t_49352 = c[2]; Value c2_49353 = c[3]; 
Value I2_49354 = TX(6427); Value x_49355 = get(p_49350, NM(7), SITE(65561));
if (truthy(get(c2_49353, NM(562), SITE(65562)))) {
{
(void)({ const Value t100330 = x_49355; invoke(t100330, NM(174), SITE(65563), nullptr, uint32_t(0)); });
(void)({ const Value t100331 = x_49355; ({ const Value t100332[] = {Value((-7.7)), Value(3.6)}; invoke(t100331, NM(181), SITE(65564), t100332, uint32_t(2)); }); });
(void)({ const Value t100333 = x_49355; ({ const Value t100334[] = {Value((-7.7)), Value((-0.4))}; invoke(t100333, NM(180), SITE(65565), t100334, uint32_t(2)); }); });
(void)({ const Value t100335 = x_49355; ({ const Value t100336[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t100335, NM(227), SITE(65566), t100336, uint32_t(4)); }); });
(void)({ const Value t100337 = x_49355; ({ const Value t100338[] = {Value(5.1), Value((-3.2))}; invoke(t100337, NM(180), SITE(65567), t100338, uint32_t(2)); }); });
(void)({ const Value t100339 = x_49355; ({ const Value t100340[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t100339, NM(227), SITE(65568), t100340, uint32_t(4)); }); });
(void)({ const Value t100341 = x_49355; ({ const Value t100342[] = {Value(7.7), Value(3.6)}; invoke(t100341, NM(180), SITE(65569), t100342, uint32_t(2)); }); });
(void)({ const Value t100343 = x_49355; invoke(t100343, NM(179), SITE(65570), nullptr, uint32_t(0)); });
(void)({ const Value t100344 = get(c2_49353, NM(562), SITE(65571)); set(x_49355, NM(25), t100344, SITE(65572)); t100344; });
(void)({ const Value t100345 = x_49355; invoke(t100345, NM(176), SITE(65573), nullptr, uint32_t(0)); });
}
}
Value f3_49356 = ({ const Value t100346[] = {Value(((({ Value t100347 = get(v_49351, NM(0), SITE(65574)); (num(t100347) / num(get(v_49351, NM(1126), SITE(65575)))); }) - 0.72) / 0.26))}; call(G.clamp3_152, undefined, t100346, uint32_t(1)); });
{ double i_49357 = 0.0;
for (; (i_49357 < 9.0); (i_49357 = (i_49357 + 1.0))) {
{
double a2_49358 = (M_PI * (0.12 + (0.095 * i_49357)));
if (({ double t100349 = (num(f3_49356) * 9.0); (t100349 > i_49357); })) {
(void)({ const Value t100350 = p_49350; ({ const Value t100351[] = {Value(((-std::cos(a2_49358)) * 9.0)), Value((1.6 - (std::sin(a2_49358) * 7.6))), Value(0.46), ((i_49357 < 4.0) ? TX(6430) : ((i_49357 < 7.0) ? TX(6431) : TX(5518)))}; invoke(t100350, NM(246), SITE(65576), t100351, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t100352[] = {p_49350, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t100353 = get(v_49351, NM(0), SITE(65577)); (num(t100353) / num(get(v_49351, NM(303), SITE(65578)))); })), I2_49354, TX(6432)}; call(G.bar_178, undefined, t100352, uint32_t(8)); });
(void)({ const Value t100354 = p_49350; ({ const Value t100355[] = {get(v_49351, NM(35), SITE(65579)), Value(0.0), Value(1.0), Value(2.9), I2_49354}; invoke(t100354, NM(2487), SITE(65580), t100355, uint32_t(5)); }); });
(void)({ const Value t100356 = p_49350; ({ const Value t100357[] = {({ const Value t100358 = G.U_21; ({ const Value t100359[] = {TX(5006), get(v_49351, NM(1497), SITE(65581))}; invoke(t100358, NM(2487), SITE(65582), t100359, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_49354}; invoke(t100356, NM(2487), SITE(65583), t100357, uint32_t(5)); }); });
(void)({ const Value t100360 = p_49350; ({ const Value t100361[] = {TX(5180), Value((-4.9)), Value(2.4), Value(0.8), I2_49354}; invoke(t100360, NM(2602), SITE(65584), t100361, uint32_t(5)); }); });
(void)({ const Value t100362 = p_49350; ({ const Value t100363[] = {({ const Value t100364 = G.U_21; ({ const Value t100365[] = {TX(5006), get(v_49351, NM(2371), SITE(65585))}; invoke(t100364, NM(2487), SITE(65586), t100365, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_49354}; invoke(t100362, NM(2487), SITE(65587), t100363, uint32_t(5)); }); });
(void)({ const Value t100366 = p_49350; ({ const Value t100367[] = {TX(3880), Value(4.9), Value(2.4), Value(0.8), I2_49354}; invoke(t100366, NM(2602), SITE(65588), t100367, uint32_t(5)); }); });
return undefined;
}
// function 7451
Value w7117(const Call& c) { (void)c;     Value c3_49401 = c[0]; 
return Value(equal(get(c3_49401, NM(158), SITE(65696)), TX(40)));
}
// function 7504
Value w7126(const Call& c) { (void)c;   const Value gone2_49441 = c.fn->held_()[0];  Value c2_49443 = c[0]; 
return Value((equal(get(c2_49443, NM(158), SITE(65789)), TX(5148)) && !equal(c2_49443, gone2_49441)));
}
// scale 7799
Value w7160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49636 = c[0]; Value c2_49637 = c[1]; Value ink_49638 = c[2]; 
const Value t100991 = c2_49637; needObject(t100991); Value r_49639 = get(t100991, NM(152), SITE(66189)); Value n3_49640 = get(t100991, NM(560), SITE(66190)); const Value t100992 = listOf(get(c2_49637, NM(77), SITE(66191))); Value lo_49641 = element(t100992, 0.0); Value hi_49642 = element(t100992, 1.0); Value kc_49643 = get(p_49636, NM(2600), SITE(66192)); Value X_49644 = ({ Value t100993 = get(c2_49637, NM(7), SITE(66193)); add(t100993, element(get(c2_49637, NM(879), SITE(66194)), 0.0)); }); Value Y_49645 = ({ Value t100994 = get(c2_49637, NM(256), SITE(66195)); add(t100994, element(get(c2_49637, NM(879), SITE(66196)), 1.0)); }); double ro_49646 = (num(r_49639) * ((less(get(c2_49637, NM(2616), SITE(66200)), Value(0.9), 1) && !truthy(get(c2_49637, NM(107), SITE(66201)))) ? 0.92 : (truthy(({ const Value t100995 = element(get(c2_49637, NM(879), SITE(66198)), 0.0); truthy(t100995) ? t100995 : element(get(c2_49637, NM(879), SITE(66199)), 1.0); })) ? (truthy(get(c2_49637, NM(107), SITE(66197))) ? 1.0 : 0.8) : 0.9))); Value I2_49647 = get(c2_49637, NM(2556), SITE(66202));
(void)({ const Value t100996 = lo_49641; set(c2_49637, NM(1084), t100996, SITE(66203)); t100996; });
(void)({ const Value t100997 = hi_49642; set(c2_49637, NM(654), t100997, SITE(66204)); t100997; });
if (truthy(get(c2_49637, NM(1194), SITE(66205)))) {
{
}
}
if (truthy(get(c2_49637, NM(82), SITE(66206)))) {
{
Value a2_49651 = ({ const Value t100998 = self; ({ const Value t100999[] = {c2_49637, element(get(c2_49637, NM(82), SITE(66207)), 0.0)}; invoke(t100998, NM(2470), SITE(66208), t100999, uint32_t(2)); }); }); Value b_49652 = ({ const Value t101000 = self; ({ const Value t101001[] = {c2_49637, element(get(c2_49637, NM(82), SITE(66209)), 1.0)}; invoke(t101000, NM(2470), SITE(66210), t101001, uint32_t(2)); }); });
(void)({ const Value t101002 = p_49636; ({ const Value t101003[] = {X_49644, Y_49645, Value((ro_49646 - (num(r_49639) * 0.06))), Value(({ double t101004 = (num(r_49639) * 0.1); Jmax(t101004, (1.0 / num(kc_49643))); })), ({ const Value t101005[] = {TX(6462), TX(6463)}; call(ink_49638, undefined, t101005, uint32_t(2)); }), Value(Jmin(num(a2_49651), num(b_49652))), Value(Jmax(num(a2_49651), num(b_49652)))}; invoke(t101002, NM(47), SITE(66211), t101003, uint32_t(7)); }); });
}
}
double many4_49649 = ((({ double t101007 = ((((std::fabs(({ Value t101006 = element(get(c2_49637, NM(120), SITE(66212)), 1.0); (num(t101006) - num(element(get(c2_49637, NM(120), SITE(66213)), 0.0))); })) * M_PI) / 180.0) * ro_49646) * num(kc_49643)); (t101007 / (num(n3_49640) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_49653 = 0.0;
for (; ({ double t101009 = i_49653; (t101009 <= (num(n3_49640) * many4_49649)); }); (i_49653 = (i_49653 + 1.0))) {
{
Value a2_49654 = ({ const Value t101010 = self; ({ const Value t101011[] = {c2_49637, ({ const Value t101012[] = {lo_49641, hi_49642, Value(((i_49653 / num(n3_49640)) / many4_49649))}; call(G.mix2_153, undefined, t101012, uint32_t(3)); })}; invoke(t101010, NM(2470), SITE(66214), t101011, uint32_t(2)); }); }); double C6_49655 = std::cos(num(a2_49654)); double s2_49656 = std::sin(num(a2_49654)); double l_49657 = (num(r_49639) * (truthy(Jmod(i_49653, many4_49649)) ? 0.09 : 0.16));
(void)({ const Value t101013 = p_49636; ({ const Value t101014[] = {I2_49647, Value(f7161((truthy(Jmod(i_49653, many4_49649)) ? 0.025 : 0.045), r_49639, kc_49643)), add(X_49644, Value((C6_49655 * ro_49646))), add(Y_49645, Value((s2_49656 * ro_49646))), add(X_49644, Value((C6_49655 * (ro_49646 - l_49657)))), add(Y_49645, Value((s2_49656 * (ro_49646 - l_49657))))}; invoke(t101013, NM(48), SITE(66215), t101014, uint32_t(6)); }); });
}
} }
(void)({ const double t101015 = ro_49646; set(c2_49637, NM(2617), Value(t101015), SITE(66216)); t101015; });
return undefined;
}
// metres 8845
Value w7285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50116 = c[0]; Value k_50117 = c[1]; 
return Value(((num(get(self, NM(236), SITE(67402))) * Jmin(num(w_50116), 640.0)) / num(k_50117)));
}
// within 9168
Value w7306(const Call& c) { Globals& G = *now_; (void)c;     Value L3_50417 = c[0]; Value t102831 = c[1]; if (t102831.undef()) t102831 = null; Value w_50418 = t102831; Value t102832 = c[2]; if (t102832.undef()) t102832 = Value(0.0); Value s2_50419 = t102832; 
double k_50420 = (truthy(w_50418) ? f25(w_50418, s2_50419) : 0.0); Value q2_50421 = ({ const Value t102833 = L3_50417; ({ const Value t102834[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t102833, NM(282), SITE(67793), t102834, uint32_t(1)); }); });
return ({ const Value t102835 = G.LAMPS_290; ({ const Value t102836[] = {Value(function(w7307, "", 2, {q2_50421, Value(k_50420)}, 2))}; invoke(t102835, NM(16), SITE(67794), t102836, uint32_t(1)); }); });
}
// list 11474
Value w7447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50882 = c[0]; Value b_50883 = c[1]; 
Value out10_50884 = Value(array()); Value w_50885 = get(self, NM(4), SITE(68280));
if (((({ Value t103477 = get(self, NM(120), SITE(68281)); !equal(t103477, ({ 0.0; undefined; })); }) && less(a2_50882, get(self, NM(120), SITE(68282)), 3)) && less(b_50883, get(self, NM(121), SITE(68283)), 2))) {
{
for (Walk t103478(get(self, NM(198), SITE(68284))); t103478.next();) { Value q2_50889 = t103478.now();
if ((less(({ Value t103480 = get(q2_50889, NM(77), SITE(68285)); add(t103480, ({ const Value t103479[] = {q2_50889}; call(G.wide_476, undefined, t103479, uint32_t(1)); })); }), a2_50882, 1) && less(Value(({ Value t103482 = get(q2_50889, NM(77), SITE(68286)); (num(t103482) - num(({ const Value t103481[] = {q2_50889}; call(G.wide_476, undefined, t103481, uint32_t(1)); }))); })), b_50883, 0))) {
(void)({ const Value t103483 = out10_50884; ({ const Value t103484[] = {q2_50889}; invoke(t103483, NM(2), SITE(68287), t103484, uint32_t(1)); }); });
}
}
return out10_50884;
}
}
double a0_50886 = (num(a2_50882) - 3000.0); Value b0_50887 = add(b_50883, Value(3000.0)); Value l_50888 = Value(array());
{ double i_50890 = std::floor(((a0_50886 - 12000.0) / G.CELL3_471));
for (; ({ double t103487 = i_50890; (t103487 <= ({ Value t103486 = add(b0_50887, Value(12000.0)); (num(t103486) / G.CELL3_471); })); }); (i_50890 = (i_50890 + 1.0))) {
{
Value q2_50891 = ({ const Value t103488 = self; ({ const Value t103489[] = {Value(i_50890)}; invoke(t103488, NM(1626), SITE(68288), t103489, uint32_t(1)); }); });
if (truthy(({ const Value t103495 = ({ const Value t103492 = q2_50891; !truthy(t103492) ? t103492 : Value(less(({ Value t103491 = get(q2_50891, NM(77), SITE(68289)); add(t103491, ({ const Value t103490[] = {q2_50891}; call(G.wide_476, undefined, t103490, uint32_t(1)); })); }), Value(a0_50886), 1)); }); !truthy(t103495) ? t103495 : Value(less(Value(({ Value t103494 = get(q2_50891, NM(77), SITE(68290)); (num(t103494) - num(({ const Value t103493[] = {q2_50891}; call(G.wide_476, undefined, t103493, uint32_t(1)); }))); })), b0_50887, 0)); }))) {
(void)({ const Value t103496 = l_50888; ({ const Value t103497[] = {q2_50891}; invoke(t103496, NM(2), SITE(68291), t103497, uint32_t(1)); }); });
}
}
} }
for (Walk t103498(({ const Value t103499 = w_50885; ({ const Value t103500[] = {Value((a0_50886 - 700.0)), add(b0_50887, Value(700.0)), TX(194)}; invoke(t103499, NM(74), SITE(68292), t103500, uint32_t(3)); }); })); t103498.next();) { Value i_50892 = t103498.now();
if ((equal(get(i_50892, NM(110), SITE(68293)), TX(203)) && !truthy(get(get(w_50885, NM(78), SITE(68294)), NM(874), SITE(68295))))) {
{
Value q2_50893 = ({ const Value t103501 = self; ({ const Value t103502[] = {i_50892}; invoke(t103501, NM(2703), SITE(68296), t103502, uint32_t(1)); }); });
if (truthy(q2_50893)) {
(void)({ const Value t103503 = l_50888; ({ const Value t103504[] = {q2_50893}; invoke(t103503, NM(2), SITE(68297), t103504, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t103505 = l_50888; ({ const Value t103506[] = {Value(function(w7448, "", 2, {}, 2))}; invoke(t103505, NM(67), SITE(68298), t103506, uint32_t(1)); }); });
(void)({ const Value t103511 = ({ const Value t103509 = ({ const Value t103507 = l_50888; ({ const Value t103508[] = {Value(function(w7449, "", 2, {l_50888}, 2))}; invoke(t103507, NM(52), SITE(68299), t103508, uint32_t(1)); }); }); ({ const Value t103510[] = {Value(function(w7451, "", 2, {}, 2))}; invoke(t103509, NM(67), SITE(68300), t103510, uint32_t(1)); }); }); set(self, NM(198), t103511, SITE(68301)); t103511; });
(void)({ const double t103512 = a0_50886; set(self, NM(120), Value(t103512), SITE(68302)); t103512; });
(void)({ const Value t103513 = b0_50887; set(self, NM(121), t103513, SITE(68303)); t103513; });
return ({ const Value t103514 = self; ({ const Value t103515[] = {a2_50882, b_50883}; invoke(t103514, NM(74), SITE(68304), t103515, uint32_t(2)); }); });
}
// wet 11538
Value w7454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50936 = c[0]; Value z_50937 = c[1]; 
if (((({ Value t103595 = get(self, NM(120), SITE(68385)); equal(t103595, ({ 0.0; undefined; })); }) || less(X_50936, get(self, NM(120), SITE(68386)), 0)) || less(X_50936, get(self, NM(121), SITE(68387)), 1))) {
(void)({ const Value t103596 = self; ({ const Value t103597[] = {X_50936, X_50936}; invoke(t103596, NM(74), SITE(68388), t103597, uint32_t(2)); }); });
}
for (Walk t103598(get(self, NM(198), SITE(68389))); t103598.next();) { Value b_50938 = t103598.now();
{
Value S37_50939 = ({ const Value t103599 = self; ({ const Value t103600[] = {b_50938, X_50936}; invoke(t103599, NM(362), SITE(68390), t103600, uint32_t(2)); }); });
if (truthy(({ const Value t103602 = ({ const Value t103601 = S37_50939; !truthy(t103601) ? t103601 : Value(less(z_50937, Value((num(get(b_50938, NM(212), SITE(68391))) * 0.93)), 1)); }); !truthy(t103602) ? t103602 : Value(less(z_50937, Value((num(element(S37_50939, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// day 13328
Value w7599(const Call& c) { (void)c;     Value e_51844 = c[0]; 
return Value(less(get(e_51844, NM(338), SITE(69864)), Value((-4.0)), 1));
}
// function 13696
Value w7672(const Call& c) { (void)c;   const Value box10_52048 = c.fn->held_()[0]; const Value W9_52049 = c.fn->held_()[1];  const Value t106470 = listOf(c[0]); Value x_52059 = element(t106470, 0.0); Value o_52060 = element(t106470, 1.0); 
Value b_52061 = ({ const Value t106471[] = {add(o_52060, Value(6.4))}; call(box10_52048, undefined, t106471, uint32_t(1)); }); Value y_52062 = ({ const Value t106472 = W9_52049; ({ const Value t106473[] = {o_52060}; invoke(t106472, NM(197), SITE(70241), t106473, uint32_t(1)); }); });
return listed({({ const Value t106474 = b_52061; ({ const Value t106475[] = {x_52059}; invoke(t106474, NM(108), SITE(70242), t106475, uint32_t(1)); }); }), ({ const Value t106476 = b_52061; ({ const Value t106477[] = {y_52062}; invoke(t106476, NM(256), SITE(70243), t106477, uint32_t(1)); }); }), ({ const Value t106478 = b_52061; ({ const Value t106479[] = {add(y_52062, get(W9_52049, NM(147), SITE(70244)))}; invoke(t106478, NM(256), SITE(70245), t106479, uint32_t(1)); }); }), ({ const Value t106480 = b_52061; ({ const Value t106481[] = {add(y_52062, Value(0.09))}; invoke(t106480, NM(256), SITE(70246), t106481, uint32_t(1)); }); }), ({ const Value t106482 = b_52061; ({ const Value t106483[] = {add(y_52062, Value(0.19))}; invoke(t106482, NM(256), SITE(70247), t106483, uint32_t(1)); }); })});
}
// gate 18051
Value w7984(const Call& c) { Globals& G = *now_; (void)c;     Value K_54196 = c[0]; Value X_54197 = c[1]; Value z_54198 = c[2]; Value m3_54199 = c[3]; Value h4_54200 = c[4]; 
Value P15_54201 = f128(K_54196, made(SHAPE(38), {({ const Value t112632 = K_54196; ({ const Value t112633[] = {X_54197, z_54198}; invoke(t112632, NM(311), SITE(74283), t112633, uint32_t(2)); }); }), add(({ const Value t112634 = K_54196; ({ const Value t112635[] = {({ const Value t112636 = get(K_54196, NM(144), SITE(74284)); ({ const Value t112637[] = {add(X_54197, Value(20.0))}; invoke(t112636, NM(40), SITE(74285), t112637, uint32_t(1)); }); }), z_54198}; invoke(t112634, NM(312), SITE(74286), t112635, uint32_t(2)); }); }), Value(2.0)), m3_54199, ({ const Value t112638[] = {K_54196}; call(G.near_492, undefined, t112638, uint32_t(1)); }), get(K_54196, NM(254), SITE(74287)), Value(function(w7985, "r", 1, {h4_54200}, 2))}), undefined); Value s2_54202 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t112639 = P15_54201; ({ const Value t112640[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_54202}; invoke(t112639, NM(107), SITE(74288), t112640, uint32_t(5)); }); });
(void)({ const Value t112641 = P15_54201; ({ const Value t112642[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t112643 = P15_54201; ({ const Value t112644[] = {G.TILE_426}; invoke(t112643, NM(264), SITE(74289), t112644, uint32_t(1)); }); })}; invoke(t112641, NM(260), SITE(74290), t112642, uint32_t(2)); }); });
(void)({ const Value t112645 = P15_54201; ({ const Value t112646[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1321), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t112645, NM(269), SITE(74291), t112646, uint32_t(10)); }); });
for (Walk t112647(listed({Value((-7.0)), Value(45.6)})); t112647.next();) { Value a2_54204 = t112647.now();
{
(void)({ const Value t112648 = P15_54201; ({ const Value t112649[] = {a2_54204, Value((-0.3)), Value(5.0), Value(9.4), s2_54202}; invoke(t112648, NM(270), SITE(74292), t112649, uint32_t(5)); }); });
(void)({ const Value t112650 = P15_54201; ({ const Value t112651[] = {listed({listed({Value((num(a2_54204) - 0.5)), Value(9.0)}), listed({add(a2_54204, Value(2.5)), Value(14.0)}), listed({add(a2_54204, Value(5.5)), Value(9.0)})}), ({ const Value t112652 = P15_54201; ({ const Value t112653[] = {G.TILE_426}; invoke(t112652, NM(264), SITE(74293), t112653, uint32_t(1)); }); })}; invoke(t112650, NM(260), SITE(74294), t112651, uint32_t(2)); }); });
(void)({ const Value t112654 = P15_54201; ({ const Value t112655[] = {add(a2_54204, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1321), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t112654, NM(269), SITE(74295), t112655, uint32_t(10)); }); });
}
}
(void)({ const Value t112656 = P15_54201; ({ const Value t112657[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_54202}; invoke(t112656, NM(107), SITE(74296), t112657, uint32_t(5)); }); });
(void)({ const Value t112658 = P15_54201; ({ const Value t112659[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112658, NM(267), SITE(74297), t112659, uint32_t(3)); }); });
(void)({ const Value t112660 = P15_54201; ({ const Value t112661[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t112660, NM(261), SITE(74298), t112661, uint32_t(3)); }); });
(void)({ const Value t112662 = P15_54201; ({ const Value t112663[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t112662, NM(269), SITE(74299), t112663, uint32_t(9)); }); });
(void)({ const Value t112664 = P15_54201; ({ const Value t112665[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t112666 = P15_54201; ({ const Value t112667[] = {G.TILE_426}; invoke(t112666, NM(264), SITE(74300), t112667, uint32_t(1)); }); })}; invoke(t112664, NM(260), SITE(74301), t112665, uint32_t(2)); }); });
(void)({ const Value t112668 = P15_54201; ({ const Value t112669[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t112668, NM(107), SITE(74302), t112669, uint32_t(5)); }); });
(void)({ const Value t112670 = P15_54201; ({ const Value t112671[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t112670, NM(260), SITE(74303), t112671, uint32_t(2)); }); });
(void)({ const Value t112672 = P15_54201; ({ const Value t112673[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t112672, NM(246), SITE(74304), t112673, uint32_t(4)); }); });
(void)({ const Value t112674 = P15_54201; ({ const Value t112675[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_54199))))}; invoke(t112674, NM(261), SITE(74305), t112675, uint32_t(3)); }); });
return undefined;
}
// function 22461
Value w8229(const Call& c) { (void)c;   const Value s2_55169 = c.fn->held_()[0];  Value o_55182 = c[0]; 
return ({ const Value t114969 = ({ const Value t114967 = ({ const Value t114966 = ({ const Value t114965 = ({ const Value t114964 = get(o_55182, NM(2772), SITE(75875)); !truthy(t114964) ? t114964 : Value(less(get(o_55182, NM(139), SITE(75876)), Value(0.0), 1)); }); !truthy(t114965) ? t114965 : Value(!truthy(get(o_55182, NM(541), SITE(75877)))); }); !truthy(t114966) ? t114966 : Value(((num(get(o_55182, NM(77), SITE(75878))) - num(s2_55169)) < 260.0)); }); !truthy(t114967) ? t114967 : Value(((num(get(o_55182, NM(77), SITE(75879))) - num(s2_55169)) > (-650.0))); }); !truthy(t114969) ? t114969 : Value((({ Value t114968 = get(o_55182, NM(77), SITE(75880)); less(t114968, add(s2_55169, Value(30.0)), 0); }) || less(get(o_55182, NM(53), SITE(75881)), Value(0.1), 1))); });
}
// late 24065
Value w8392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56059 = c[0]; 
return ({ Value t117124 = ({ const Value t117121 = o_56059; Value t117120 = get(t117121, NM(1668), SITE(78082)); if (t117120.none()) { t117120 = Value((2.1 + (1.3 * num(({ const Value t117122 = get(self, NM(550), SITE(78084)); invoke(t117122, NM(1295), SITE(78085), nullptr, uint32_t(0)); }))))); set(t117121, NM(1668), t117120, SITE(78083)); } t117120; }); add(t117124, (less(get(o_56059, NM(58), SITE(78086)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t117123[] = {o_56059}; call(G.tailOf_948, undefined, t117123, uint32_t(1)); })) : Value(0.0))); });
}
// thin 24674
Value w8439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56328 = c[0]; 
(void)({ const Value t118073 = ({ const Value t118071 = get(self, NM(198), SITE(79110)); ({ const Value t118072[] = {Value(function(w8440, "", 1, {k_56328, self}, 2))}; invoke(t118071, NM(52), SITE(79111), t118072, uint32_t(1)); }); }); set(self, NM(198), t118073, SITE(79112)); t118073; });
return undefined;
}
// P4 25673
Value w8487(const Call& c) { (void)c;     Value t_56768 = c[0]; 
return ({ const Value t119736[] = {t_56768}; construct(global(NM(386), SITE(81158)), t119736, uint32_t(1)); });
}
// downdog 26225
Value w8593(const Call& c) { (void)c;      
return made(SHAPE(1419), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// box3 30577
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value x_57484 = c[0]; Value y_57485 = c[1]; Value len2_57486 = c[2]; Value wid_57487 = c[3]; Value t120995 = c[4]; if (t120995.undef()) t120995 = Value(0.0); Value yaw_57488 = t120995; 
return made(SHAPE(101), {x_57484, y_57485, Value((num(len2_57486) / 2.0)), Value((num(wid_57487) / 2.0)), ({ const Value t120996[] = {yaw_57488}; call(G.cos5_1154, undefined, t120996, uint32_t(1)); }), ({ const Value t120997[] = {yaw_57488}; call(G.sin5_1153, undefined, t120997, uint32_t(1)); })});
}
// tight 30585
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value len2_57489 = c[0]; 
return ({ const Value t120998[] = {Value(1.9), Value((0.92 * num(len2_57489)))}; call(G.max5_1156, undefined, t120998, uint32_t(2)); });
}
// cop 39190
Value w9120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_58871 = get(get(self, NM(966), SITE(86128)), NM(78), SITE(86129));
return ((equal(L3_58871, TX(34)) || equal(L3_58871, TX(33))) ? ({ const Value t126846 = self; ({ const Value t126847[] = {TX(715), made(SHAPE(1497), {TX(6847), (equal(L3_58871, TX(34)) ? TX(6848) : TX(6844)), Value((equal(L3_58871, TX(34)) ? 5.0 : 2.0)), TX(6849), TX(6850), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t126846, NM(936), SITE(86130), t126847, uint32_t(2)); }); }) : ({ const Value t126848 = self; ({ const Value t126849[] = {TX(715), made(SHAPE(1498), {(equal(L3_58871, TX(74)) ? TX(6851) : (equal(L3_58871, TX(136)) ? TX(6852) : TX(6853))), (equal(L3_58871, TX(74)) ? TX(6854) : TX(6855)), Value(1.0), TX(6856), TX(6857), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t126848, NM(936), SITE(86131), t126849, uint32_t(2)); }); }));
}
// leave 39312
Value w9147(const Call& c) { (void)c; Value self = c.self;  const Value g_58922 = c.fn->held_()[0]; const Value L3_58923 = c.fn->held_()[1];   
(void)({ const bool t127003 = false; set(g_58922, NM(518), Value(t127003), SITE(86262)); t127003; });
(void)({ const Value t127004 = get(g_58922, NM(147), SITE(86263)); set(g_58922, NM(75), t127004, SITE(86264)); t127004; });
(void)({ const Value t127005 = L3_58923; ({ const Value t127006[] = {TX(4767), Value((-16.0)), self, Value(0.8)}; invoke(t127005, NM(930), SITE(86265), t127006, uint32_t(4)); }); });
return undefined;
}
// function 39519
Value w9164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_59010 = c[0]; 
return Value(({ Value t127370 = get(a2_59010, NM(962), SITE(86632)); less(t127370, get(self, NM(147), SITE(86633)), 1); }));
}
// home 39549
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1778), SITE(86667)))) {
(void)({ const bool t127403 = true; set(get(self, NM(1778), SITE(86668)), NM(562), Value(t127403), SITE(86669)); t127403; });
}
return undefined;
}
// courier 40025
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_59358 = c[0]; Value a2_59359 = c[1]; Value x_59360 = c[2]; Value y_59361 = c[3]; Value m3_59362 = c[4]; Value t_59363 = c[5]; Value line8_59364 = c[6]; 
Value P15_59365 = ({ const Value t128162[] = {K_59358, a2_59359, x_59360, y_59361, m3_59362, line8_59364}; call(G.pen2_1366, undefined, t128162, uint32_t(6)); });
(void)({ const Value t128163 = P15_59365; ({ const Value t128164[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6866)}; invoke(t128163, NM(263), SITE(87338), t128164, uint32_t(5)); }); });
for (Walk t128165(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t128165.next();) { Value q2_59366 = t128165.now();
(void)({ const Value t128166[] = {P15_59365, t_59363, q2_59366, Value(0.12)}; call(G.wheel3_1367, undefined, t128166, uint32_t(4)); });
}
(void)({ const Value t128167 = P15_59365; ({ const Value t128168[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t128169[] = {({ const Value t128170 = get(a2_59359, NM(165), SITE(87339)); truthy(t128170) ? t128170 : TX(6867); })}; call(t_59363, undefined, t128169, uint32_t(1)); })}; invoke(t128167, NM(293), SITE(87340), t128168, uint32_t(2)); }); });
(void)({ const Value t128171 = P15_59365; ({ const Value t128172[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t128173[] = {TX(6868)}; call(t_59363, undefined, t128173, uint32_t(1)); })}; invoke(t128171, NM(293), SITE(87341), t128172, uint32_t(2)); }); });
(void)({ const Value t128174 = P15_59365; ({ const Value t128175[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t128176[] = {TX(6869)}; call(t_59363, undefined, t128176, uint32_t(1)); }), Value(0.05)}; invoke(t128174, NM(48), SITE(87342), t128175, uint32_t(3)); }); });
(void)({ const Value t128177 = P15_59365; ({ const Value t128178[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_59364, Value(0.014)}; invoke(t128177, NM(48), SITE(87343), t128178, uint32_t(3)); }); });
(void)({ const Value t128179 = P15_59365; ({ const Value t128180[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t128181[] = {TX(1102)}; call(t_59363, undefined, t128181, uint32_t(1)); })}; invoke(t128179, NM(293), SITE(87344), t128180, uint32_t(2)); }); });
(void)({ const Value t128182 = P15_59365; ({ const Value t128183[] = {Value(0.4), Value(0.36), Value(0.03), TX(6870), Value(false)}; invoke(t128182, NM(246), SITE(87345), t128183, uint32_t(5)); }); });
return undefined;
}
// spot 41572
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_60006 = c[0]; 
Value q2_60007 = ({ const Value t129505 = get(self, NM(828), SITE(88198)); ({ const Value t129506[] = {n3_60006}; invoke(t129505, NM(191), SITE(88199), t129506, uint32_t(1)); }); });
if (({ Value t129507 = q2_60007; !equal(t129507, ({ 0.0; undefined; })); })) {
return q2_60007;
}
(void)(q2_60007 = null);
Value w_60008 = get(self, NM(4), SITE(88200)); Value H6_60009 = get(get(w_60008, NM(78), SITE(88201)), NM(2781), SITE(88202));
if (truthy(({ const Value t129508 = H6_60009; !truthy(t129508) ? t129508 : Value(less(n3_60006, Value(0.0), 1)); }))) {
{ double i_60013 = 0.0;
for (; ((i_60013 < 5.0) && !truthy(q2_60007)); (i_60013 = (i_60013 + 1.0))) {
{
double s2_60014 = ({ Value t129511 = ({ Value t129510 = add(n3_60006, Value(0.08)); add(t129510, Value((0.84 * num(f9359(1.0, i_60013, w_60008, n3_60006))))); }); (num(t129511) * G.CELL6_1391); }); Value c2_60015 = ({ const Value t129512 = w_60008; ({ const Value t129513[] = {Value(s2_60014)}; invoke(t129512, NM(112), SITE(88203), t129513, uint32_t(1)); }); }); Value R4_60016 = ({ Value t129514 = get(get(w_60008, NM(78), SITE(88204)), NM(408), SITE(88205)); element(t129514, get(c2_60015, NM(114), SITE(88206))); });
if (truthy(({ const bool t129517 = (({ Value t129516 = f9359(2.0, MISSING, w_60008, n3_60006); less(t129516, ({ const Value t129515 = get(R4_60016, NM(485), SITE(88207)); truthy(t129515) ? t129515 : Value(0.0); }), 1); }) || !truthy(element(H6_60009, get(c2_60015, NM(114), SITE(88208))))); t129517 ? Value(t129517) : get(R4_60016, NM(448), SITE(88209)); }))) {
break;
}
if (truthy(({ const Value t129535 = ({ const Value t129530 = ({ const Value t129525 = ({ const Value t129518 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t129519[] = {Value(function(w9360, "", 1, {w_60008, Value(s2_60014)}, 2))}; invoke(t129518, NM(319), SITE(88210), t129519, uint32_t(1)); }); }); !truthy(t129525) ? t129525 : Value(!truthy(({ Value t129521; t129521 = ({ const Value t129522 = self; const Value t129523 = get(t129522, NM(356), SITE(88211)); if (t129523.none()) goto L129520; ({ const Value t129524[] = {Value((s2_60014 - 45.0)), Value((s2_60014 + 45.0))}; call(t129523, t129522, t129524, uint32_t(2)); }); }); L129520: t129521; }))); }); !truthy(t129530) ? t129530 : Value(!truthy(({ const Value t129528 = ({ const Value t129526 = w_60008; ({ const Value t129527[] = {Value((s2_60014 - 420.0)), Value((s2_60014 + 420.0))}; invoke(t129526, NM(74), SITE(88212), t129527, uint32_t(2)); }); }); ({ const Value t129529[] = {Value(function(w9361, "", 1, {Value(s2_60014)}, 2))}; invoke(t129528, NM(55), SITE(88213), t129529, uint32_t(1)); }); }))); }); !truthy(t129535) ? t129535 : Value(!truthy(({ const Value t129533 = ({ const Value t129531 = w_60008; ({ const Value t129532[] = {Value((s2_60014 - 9000.0)), Value((s2_60014 + 60.0))}; invoke(t129531, NM(74), SITE(88214), t129532, uint32_t(2)); }); }); ({ const Value t129534[] = {Value(function(w9362, "", 1, {Value(s2_60014)}, 2))}; invoke(t129533, NM(55), SITE(88215), t129534, uint32_t(1)); }); }))); }))) {
(void)(q2_60007 = made(SHAPE(1527), {Value(s2_60014), n3_60006, get(c2_60015, NM(114), SITE(88216))}));
}
}
} }
}
if (less(get(get(self, NM(828), SITE(88217)), NM(192), SITE(88218)), Value(400.0), 1)) {
(void)({ const Value t129536 = get(self, NM(828), SITE(88219)); invoke(t129536, NM(193), SITE(88220), nullptr, uint32_t(0)); });
}
(void)({ const Value t129537 = get(self, NM(828), SITE(88221)); ({ const Value t129538[] = {n3_60006, q2_60007}; invoke(t129537, NM(194), SITE(88222), t129538, uint32_t(2)); }); });
return q2_60007;
}
// begin 41594
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60022 = c[0]; 
Value w_60023 = get(self, NM(4), SITE(88235)); Value e_60025 = made(SHAPE(1528), {get(self, NM(218), SITE(88236)), ({ const Value t129543 = get(self, NM(145), SITE(88237)); truthy(t129543) ? t129543 : made(SHAPE(1529), {Value(0.0)}); }), get(self, NM(348), SITE(88238))}); Value l_60026 = ({ const Value t129545 = ({ Value t129544 = get(get(w_60023, NM(78), SITE(88239)), NM(2781), SITE(88240)); element(t129544, get(p_60022, NM(393), SITE(88241))); }); ({ const Value t129546[] = {Value(function(w9366, "", 1, {e_60025}, 2))}; invoke(t129545, NM(52), SITE(88242), t129546, uint32_t(1)); }); }); Value sum5_60027 = ({ const Value t129547 = l_60026; ({ const Value t129548[] = {Value(function(w9367, "", 2, {}, 2)), Value(0.0)}; invoke(t129547, NM(459), SITE(88243), t129548, uint32_t(2)); }); });
if (!truthy(sum5_60027)) {
return null;
}
double r_60028 = (num(f9365(0.0, MISSING, w_60023, p_60022)) * num(sum5_60027)); Value k_60029 = element(({ const Value t129549 = l_60026; ({ const Value t129550[] = {Value((-1.0))}; invoke(t129549, NM(53), SITE(88244), t129550, uint32_t(1)); }); }), 0.0);
for (Walk t129551(l_60026); t129551.next();) { Value q2_60040 = t129551.now();
if (((r_60028 = ({ double t129552 = r_60028; (t129552 - num(element(q2_60040, 1.0))); })) < 0.0)) {
{
(void)(k_60029 = element(q2_60040, 0.0));
break;
}
}
}
Value K_60030 = ({ const Value t129554 = ({ Value t129553 = G.KIND8_1397; element(t129553, k_60029); }); truthy(t129554) ? t129554 : get(G.KIND8_1397, NM(2909), SITE(88245)); }); double n3_60031 = double(i32(num(({ Value t129557 = element(get(K_60030, NM(140), SITE(88246)), 0.0); add(t129557, Value(({ Value t129556 = f9365(1.0, MISSING, w_60023, p_60022); (num(t129556) * (({ Value t129555 = element(get(K_60030, NM(140), SITE(88247)), 1.0); (num(t129555) - num(element(get(K_60030, NM(140), SITE(88248)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_60032 = (less(f9365(2.0, MISSING, w_60023, p_60022), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_60033 = ({ Obj* t129558 = object(9); copyInto(t129558, p_60022); t129558->put(NM(158), k_60029); t129558->put(NM(1016), K_60030); t129558->put(NM(140), Value(n3_60031)); t129558->put(NM(125), Value(from3_60032)); t129558->put(NM(147), Value(0.0)); t129558->put(NM(2054), Value(0.0)); t129558->put(NM(2053), Value(false)); t129558->put(NM(198), Value(array())); Value{t129558}; }); double wide4_60034 = Jmin(20.0, (n3_60031 * num(get(K_60030, NM(318), SITE(88249)))));
(void)({ const double t129559 = ((wide4_60034 / 2.0) + 2.0); set(g_60033, NM(360), Value(t129559), SITE(88250)); t129559; });
{ double j_60041 = 0.0;
for (; (j_60041 < n3_60031); (j_60041 = (j_60041 + 1.0))) {
{
Value small11_60042 = ({ const Value t129562 = ({ const Value t129561 = get(K_60030, NM(860), SITE(88251)); !truthy(t129561) ? t129561 : Value((n3_60031 > 2.0)); }); !truthy(t129562) ? t129562 : Value(((j_60041 == 1.0) || (j_60041 == 4.0))); }); double z0_60043 = ((from3_60032 > 0.0) ? (39.5 + (5.0 * num(f9365(3.0, j_60041, w_60023, p_60022)))) : (26.0 - (1.6 * num(f9365(3.0, j_60041, w_60023, p_60022))))); double post2_60044 = ((Jmod(j_60041, 5.0) == 4.0) ? z0_60043 : (28.6 + (6.6 * Jmod(num(({ double t129563 = (j_60041 * 0.618); add(Value(t129563), f9365(4.0, MISSING, w_60023, p_60022)); })), 1.0)))); double out10_60045 = (41.5 + (6.0 * num(f9365(5.0, j_60041, w_60023, p_60022)))); Value base10_60046 = (truthy(small11_60042) ? get(K_60030, NM(860), SITE(88252)) : k_60029);
(void)({ const Value t129564 = get(g_60033, NM(198), SITE(88253)); ({ const Value t129565[] = {made(SHAPE(1530), {Value(j_60041), base10_60046, ({ Value t129568 = ({ Value t129566 = get(p_60022, NM(77), SITE(88254)); add(t129566, Value(((((j_60041 + 0.5) / n3_60031) - 0.5) * wide4_60034))); }); add(t129568, Value((({ double t129567 = (num(f9365(6.0, j_60041, w_60023, p_60022)) - 0.5); (t129567 * num(get(K_60030, NM(318), SITE(88255)))); }) * 0.6))); }), Value(z0_60043), Value(post2_60044), Value(out10_60045), Value((less(f9365(7.0, j_60041, w_60023, p_60022), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f9365(8.0, j_60041, w_60023, p_60022)))), Value((1.0 + (5.5 * num(f9365(9.0, j_60041, w_60023, p_60022))))), Value(({ double t129570 = ({ double t129569 = (3.0 + ((11.0 * j_60041) / n3_60031)); (t129569 + (2.0 * num(f9365(10.0, j_60041, w_60023, p_60022)))); }); (t129570 * num(get(K_60030, NM(789), SITE(88256)))); })), f9365(11.0, j_60041, w_60023, p_60022), Value((0.92 + (0.14 * num(f9365(12.0, j_60041, w_60023, p_60022))))), f9365(13.0, MISSING, w_60023, p_60022), Value(0.0), TX(6747), Value(0.0)})}; invoke(t129564, NM(2), SITE(88257), t129565, uint32_t(1)); }); });
}
} }
if (truthy(get(K_60030, NM(668), SITE(88258)))) {
(void)({ const Value t129572 = made(SHAPE(1531), {Value((({ Value t129571 = get(p_60022, NM(77), SITE(88259)); (num(t129571) - num(get(g_60033, NM(360), SITE(88260)))); }) - 0.5)), Value(((from3_60032 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_60022, NM(140), SITE(88261))}); set(g_60033, NM(1682), t129572, SITE(88262)); t129572; });
}
return g_60033;
}
// function 41713
Value w9375(const Call& c) { (void)c;     Value q2_60119 = c[0]; 
return get(q2_60119, NM(108), SITE(88449));
}
// function 46696
Value w9488(const Call& c) { (void)c;     Value v_60557 = c[0]; 
return ({ const Value t130594 = ({ const Value t130592 = Value(Jround(num(v_60557))); ({ const Value t130593[] = {Value(16.0)}; invoke(t130592, NM(1014), SITE(88934), t130593, uint32_t(1)); }); }); ({ const Value t130595[] = {Value(2.0), TX(10)}; invoke(t130594, NM(1015), SITE(88935), t130595, uint32_t(2)); }); });
}
// net 48075
Value w9526(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1766;
}
// function 48304
Value w9632(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60731 = c.fn->held_()[0];  Value X_60758 = c[0]; 
return Value(({ Value t131024 = ({ const Value t131021[] = {({ const Value t131022 = w_60731; ({ const Value t131023[] = {X_60758}; invoke(t131022, NM(141), SITE(89185), t131023, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t131021, uint32_t(1)); }); (num(t131024) - G.OURS_233); }));
}
// byHand 49877
Value w9783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61779 = c[0]; Value W9_61780 = c[1]; Value dt_61781 = c[2]; Value here3_61782 = c[3]; 
if ((equal(({ Value t132583; t132583 = ({ const Value t132584 = W9_61780; if (t132584.none()) goto L132582; get(t132584, NM(966), SITE(89581)); }); L132582: t132583; }), TX(7016)) && !truthy(kind3_61779))) {
{
Value e2_61790 = ({ const Value t132585[] = {Value(1.0), ({ const Value t132586[] = {get(get(W9_61780, NM(2927), SITE(89582)), NM(873), SITE(89583)), Value(0.0), Value(0.14)}; call(G.ease_227, undefined, t132586, uint32_t(3)); }), ({ const Value t132587 = get(W9_61780, NM(878), SITE(89584)); !t132587.none() ? t132587 : Value(1.0); })}; call(G.mix3_225, undefined, t132585, uint32_t(3)); });
if (less(e2_61790, Value(1.0), 0)) {
for (Walk t132588(G.OF2_1601); t132588.next();) { Value k_61791 = t132588.now();
(void)({ const Value t132589 = get(get(self, NM(115), SITE(89585)), NM(120), SITE(89586)); const Value t132590 = k_61791; const Value t132591 = element(t132589, t132590); const double t132592 = (num(t132591) * num(e2_61790)); put(t132589, t132590, Value(t132592)); t132592; });
}
}
}
}
Value q2_61783 = ({ const Value t132594 = self; Value t132593 = get(t132594, NM(579), SITE(89587)); if (!truthy(t132593)) { t132593 = made(SHAPE(1582), {Value(0.0), Value(object())}); set(t132594, NM(579), t132593, SITE(89588)); } t132593; }); bool first3_61784 = less(get(self, NM(140), SITE(89589)), Value(2.0), 0); double e_61785 = (first3_61784 ? 1.0 : (1.0 - std::exp(((-num(dt_61781)) / 1.6)))); Value to_61786 = (truthy(kind3_61779) ? element(G.SKIES_1599, kind3_61779) : null);
(void)({ const Value t132595 = q2_61783; const Value t132597 = get(t132595, NM(126), SITE(89590)); const Value t132598 = add(t132597, Value((({ double t132599 = (truthy(to_61786) ? 1.0 : 0.0); (t132599 - num(get(q2_61783, NM(126), SITE(89591)))); }) * e_61785))); set(t132595, NM(126), t132598, SITE(89592)); t132598; });
if (less(get(q2_61783, NM(126), SITE(89593)), Value(0.001), 0)) {
{
(void)({ const double t132600 = 0.0; set(q2_61783, NM(126), Value(t132600), SITE(89594)); t132600; });
(void)({ const Value t132601 = Value(object()); set(q2_61783, NM(120), t132601, SITE(89595)); t132601; });
return undefined;
}
}
Value size2_61787 = (truthy(({ const Value t132605 = ({ const Value t132604 = to_61786; !truthy(t132604) ? t132604 : Value(equal(get(W9_61780, NM(966), SITE(89599)), TX(7016))); }); !truthy(t132605) ? t132605 : Value(less(element(get(to_61786, NM(154), SITE(89600)), 0.0), Value(0.1), 1)); })) ? ({ const Value t132602[] = {Value((0.25 + ({ double t132603 = (0.75 * num(get(get(W9_61780, NM(2927), SITE(89596)), NM(873), SITE(89597)))); (t132603 / num(element(get(to_61786, NM(154), SITE(89598)), 0.0))); })))}; call(G.clamp4_224, undefined, t132602, uint32_t(1)); }) : Value(1.0)); double on13_61788 = ({ double t132611 = ({ Value t132608 = get(q2_61783, NM(126), SITE(89601)); (num(t132608) * (1.0 - num(({ const Value t132606[] = {({ const Value t132607 = get(here3_61782, NM(128), SITE(89602)); truthy(t132607) ? t132607 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t132606, uint32_t(3)); })))); }); (t132611 * (1.0 - num(({ const Value t132609[] = {({ const Value t132610 = get(here3_61782, NM(204), SITE(89603)); truthy(t132610) ? t132610 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t132609, uint32_t(3)); })))); }); Value a2_61789 = get(get(self, NM(115), SITE(89604)), NM(120), SITE(89605));
for (Walk t132612(G.OF2_1601); t132612.next();) { Value k_61792 = t132612.now();
{
if (truthy(to_61786)) {
(void)({ Value t132620 = get(q2_61783, NM(120), SITE(89609)); ({ const Value t132619 = ({ Value t132618 = ({ const Value t132613 = element(get(q2_61783, NM(120), SITE(89606)), k_61792); truthy(t132613) ? t132613 : Value(0.0); }); add(t132618, Value(({ double t132617 = ({ double t132616 = (num(({ const Value t132614 = element(to_61786, k_61792); truthy(t132614) ? t132614 : Value(0.0); })) * num(size2_61787)); (t132616 - num(({ const Value t132615 = element(get(q2_61783, NM(120), SITE(89607)), k_61792); truthy(t132615) ? t132615 : Value(0.0); }))); }); (t132617 * (less(get(q2_61783, NM(126), SITE(89608)), Value(0.02), 0) ? 1.0 : e_61785)); }))); }); put(t132620, k_61792, t132619); t132619; }); });
}
(void)({ const Value t132623 = ({ const Value t132621[] = {element(a2_61789, k_61792), ({ const Value t132622 = element(get(q2_61783, NM(120), SITE(89610)), k_61792); truthy(t132622) ? t132622 : Value(0.0); }), Value(on13_61788)}; call(G.mix3_225, undefined, t132621, uint32_t(3)); }); put(a2_61789, k_61792, t132623); t132623; });
}
}
return undefined;
}
// news 50661
Value w9818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_61953 = c[0]; 
(void)({ const Value t133140 = d_61953; set(self, NM(818), t133140, SITE(90186)); t133140; });
if (({ Value t133141 = get(self, NM(2934), SITE(90187)); equal(t133141, Value(G.LIVE2_1625)); })) {
(void)({ const Value t133142 = self; ({ const Value t133143[] = {(truthy(d_61953) ? TX(7018) : TX(3267)), Value((truthy(get(self, NM(1299), SITE(90188))) ? 0.0 : 20.0))}; invoke(t133142, NM(380), SITE(90189), t133143, uint32_t(2)); }); });
}
return undefined;
}
// when 51172
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62154 = c[0]; 
return ({ const Value t133954[] = {get(q2_62154, NM(146), SITE(90897)), Value(0.6), Value(0.95)}; call(G.ease_227, undefined, t133954, uint32_t(3)); });
}
// function 51887
Value w9908(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_62419 = c.fn->held_()[0]; const Value o_62426 = c.fn->held_()[1]; const Value z_62427 = c.fn->held_()[2];   
return ({ const Value t135035 = self; ({ const Value t135036[] = {K_62419, o_62426, z_62427}; invoke(t135035, NM(273), SITE(91706), t135036, uint32_t(3)); }); });
}
// W 52207
Value w9937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(92077)), NM(426), SITE(92078));
}
// veilOver 52290
Value w9942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62668 = c[0]; Value z_62669 = c[1]; 
const Value t135597 = K_62668; needObject(t135597); Value c2_62670 = get(t135597, NM(154), SITE(92199)); Value box10_62671 = get(t135597, NM(107), SITE(92200)); Value right_62672 = get(t135597, NM(315), SITE(92201)); Value css12_62673 = get(t135597, NM(248), SITE(92202)); Value L3_62674 = get(t135597, NM(186), SITE(92203)); Value yh_62675 = get(t135597, NM(642), SITE(92204)); Value bot_62676 = get(t135597, NM(309), SITE(92205)); Value here3_62677 = get(t135597, NM(145), SITE(92206)); double a2_62678 = (1.0 - std::exp(({ double t135598 = ((-2.1) * num(z_62669)); (t135598 / num(get(here3_62677, NM(199), SITE(92207)))); })));
if ((a2_62678 < 0.03)) {
return undefined;
}
Value g_62679 = ({ const Value t135599 = c2_62670; ({ const Value t135600[] = {Value(0.0), get(box10_62671, NM(8), SITE(92208)), Value(0.0), add(yh_62675, Value(2.0))}; invoke(t135599, NM(280), SITE(92209), t135600, uint32_t(4)); }); });
(void)({ const Value t135601 = g_62679; ({ const Value t135602[] = {Value(0.0), ({ const Value t135603[] = {get(L3_62674, NM(13), SITE(92210)), Value(a2_62678)}; call(css12_62673, undefined, t135603, uint32_t(2)); })}; invoke(t135601, NM(43), SITE(92211), t135602, uint32_t(2)); }); });
(void)({ const Value t135604 = g_62679; ({ const Value t135605[] = {Value(1.0), ({ const Value t135606[] = {get(L3_62674, NM(289), SITE(92212)), Value(a2_62678)}; call(css12_62673, undefined, t135606, uint32_t(2)); })}; invoke(t135604, NM(43), SITE(92213), t135605, uint32_t(2)); }); });
(void)({ const Value t135607 = g_62679; set(c2_62670, NM(25), t135607, SITE(92214)); t135607; });
(void)({ const Value t135608 = c2_62670; ({ const Value t135609[] = {get(box10_62671, NM(7), SITE(92215)), get(box10_62671, NM(8), SITE(92216)), Value((num(right_62672) - num(get(box10_62671, NM(7), SITE(92217))))), Value((num(bot_62676) - num(get(box10_62671, NM(8), SITE(92218)))))}; invoke(t135608, NM(44), SITE(92219), t135609, uint32_t(4)); }); });
return undefined;
}
// w 53117
Value w10003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_63467 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t136966 = c[0]; if (t136966.undef()) t136966 = Value(0.0); Value m3_63484 = t136966; 
return Value(Jmax(num(m3_63484), ({ double t136967 = (0.9 / num(get(self, NM(158), SITE(93366)))); (t136967 / std::sqrt(num(get(_Pen_63467->v, NM(133), SITE(93367))))); })));
}
// ink 53120
Value w10004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63485 = c[0]; Value lw_63486 = c[1]; 
if (!truthy(s2_63485)) {
return undefined;
}
Value x_63487 = get(self, NM(7), SITE(93368));
(void)({ const Value t136968 = (equal(s2_63485, Value(1.0)) ? G.INK4_1678 : s2_63485); set(x_63487, NM(173), t136968, SITE(93369)); t136968; });
(void)({ const Value t136971 = ({ const Value t136969 = self; ({ const Value t136970[] = {lw_63486}; invoke(t136969, NM(4), SITE(93370), t136970, uint32_t(1)); }); }); set(x_63487, NM(177), t136971, SITE(93371)); t136971; });
(void)({ const Value t136972 = x_63487; invoke(t136972, NM(178), SITE(93372), nullptr, uint32_t(0)); });
return undefined;
}
// plate3 53733
Value w10069(const Call& c) { (void)c;     Value p_63749 = c[0]; Value lines5_63750 = c[1]; Value t137705 = c[2]; if (t137705.undef()) t137705 = Value(object()); Value s2_63751 = t137705; 
Value w_63752 = ({ const Value t137706 = get(s2_63751, NM(4), SITE(93788)); truthy(t137706) ? t137706 : Value(0.74); }); Value h4_63753 = ({ const Value t137707 = get(s2_63751, NM(197), SITE(93789)); truthy(t137707) ? t137707 : Value(0.3); });
(void)({ const Value t137708 = p_63749; ({ const Value t137709[] = {Value(0.0), Value(0.0), w_63752, h4_63753, ({ const Value t137710 = get(s2_63751, NM(154), SITE(93790)); truthy(t137710) ? t137710 : TX(7162); }), ({ const Value t137711 = get(s2_63751, NM(221), SITE(93791)); truthy(t137711) ? t137711 : TX(7163); }), Value(0.015), Value(0.014)}; invoke(t137708, NM(152), SITE(93792), t137709, uint32_t(8)); }); });
for (Walk t137712(listed({Value(0.03), Value((num(w_63752) - 0.03))})); t137712.next();) { Value a2_63754 = t137712.now();
(void)({ const Value t137713 = p_63749; ({ const Value t137714[] = {a2_63754, Value((num(h4_63753) - 0.03)), Value(0.009), TX(7164), Value(0.0)}; invoke(t137713, NM(137), SITE(93793), t137714, uint32_t(5)); }); });
}
(void)({ const Value t137715 = lines5_63750; ({ const Value t137716[] = {Value(function(w10070, "", 1, {p_63749, w_63752}, 2))}; invoke(t137715, NM(21), SITE(93794), t137716, uint32_t(1)); }); });
return undefined;
}
// function 54096
Value w10125(const Call& c) { (void)c;   const Value G17_63899 = c.fn->held_()[0]; const Value j_63901 = c.fn->held_()[1]; const Value o_63902 = c.fn->held_()[2];  Value p2_63903 = c[0]; 
(void)({ const Value t138078 = p2_63903; ({ const Value t138079[] = {Value((num(get(G17_63899, NM(561), SITE(93989))) - 0.06)), add(Value((0.79 - num(get(G17_63899, NM(152), SITE(93990))))), j_63901), Value(function(w10126, "", 1, {o_63902}, 2))}; invoke(t138078, NM(447), SITE(93991), t138079, uint32_t(3)); }); });
(void)({ const Value t138080 = p2_63903; ({ const Value t138081[] = {Value(0.66), Value((1.45 - num(get(G17_63899, NM(152), SITE(93992))))), Value(function(w10127, "", 1, {o_63902}, 2))}; invoke(t138080, NM(447), SITE(93993), t138081, uint32_t(3)); }); });
return undefined;
}
// function 54097
Value w10126(const Call& c) { (void)c;   const Value o_63902 = c.fn->held_()[0];  Value p3_63904 = c[0]; 
return f1830(p3_63904, o_63902);
}
// mesh 54268
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value p_63992 = c[0]; Value x_63993 = c[1]; Value push_63994 = c[2]; Value near13_63995 = c[3]; 
double y12_63996 = 2.0;
for (Walk t138279((truthy(near13_63995) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t138279.next();) { Value q2_63999 = t138279.now();
{
Value l_64000 = Value(array());
{ double y_64001 = 0.0;
for (; (y_64001 <= (y12_63996 + 0.01)); (void)(y_64001 = (y_64001 + 0.1))) {
(void)({ const Value t138281 = l_64000; ({ const Value t138282[] = {listed({({ Value t138283 = f10154(y_64001, x_63993, push_63994, y12_63996, near13_63995); add(t138283, Value((num(q2_63999) * (1.0 - (0.25 * num(push_63994)))))); }), Value(y_64001)})}; invoke(t138281, NM(2), SITE(94116), t138282, uint32_t(1)); }); });
} }
(void)({ const Value t138284 = p_63992; ({ const Value t138285[] = {l_64000, TX(7310), Value(0.04)}; invoke(t138284, NM(198), SITE(94117), t138285, uint32_t(3)); }); });
(void)({ const Value t138286 = p_63992; ({ const Value t138287[] = {l_64000, TX(1770), Value(0.026)}; invoke(t138286, NM(198), SITE(94118), t138287, uint32_t(3)); }); });
}
}
{ double y_64002 = 0.12;
for (; (y_64002 < y12_63996); (void)(y_64002 = (y_64002 + 0.22))) {
(void)({ const Value t138289 = p_63992; ({ const Value t138290[] = {listed({listed({f10154(y_64002, x_63993, push_63994, y12_63996, near13_63995), Value(y_64002)}), listed({({ Value t138292 = f10154(y_64002, x_63993, push_63994, y12_63996, near13_63995); add(t138292, Value(({ double t138291 = (truthy(near13_63995) ? 0.52 : 0.4); (t138291 * (1.0 - (0.25 * num(push_63994)))); }))); }), Value((y_64002 + 0.02))})}), TX(1771), Value(0.02)}; invoke(t138289, NM(198), SITE(94119), t138290, uint32_t(3)); }); });
} }
if (truthy(near13_63995)) {
{
(void)({ const Value t138293 = p_63992; ({ const Value t138294[] = {add(x_63993, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1785), G.INK5_1747, Value(0.02)}; invoke(t138293, NM(152), SITE(94120), t138294, uint32_t(7)); }); });
{ double y_64003 = 0.2;
for (; (y_64003 < 2.1); (void)(y_64003 = (y_64003 + 0.4))) {
(void)({ const Value t138296 = p_63992; ({ const Value t138297[] = {add(x_63993, Value(0.56)), Value(y_64003), Value(0.1), Value(0.16), TX(1761), Value(0.0)}; invoke(t138296, NM(152), SITE(94121), t138297, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// halfOf2 56137
Value w10236(const Call& c) { (void)c;     Value sky2_64391 = c[0]; 
return Value((-std::sin(num(get(get(sky2_64391, NM(277), SITE(94556)), NM(1647), SITE(94557))))));
}
// alive 56140
Value w10237(const Call& c) { (void)c;     Value K_64392 = c[0]; Value P15_64393 = c[1]; Value f3_64394 = c[2]; 
if (truthy(get(K_64392, NM(518), SITE(94558)))) {
(void)({ const Value t139012 = get(K_64392, NM(518), SITE(94559)); ({ const Value t139013[] = {f3_64394}; invoke(t139012, NM(2), SITE(94560), t139013, uint32_t(1)); }); });
} else {
(void)({ const Value t139014[] = {K_64392, P15_64393}; call(f3_64394, undefined, t139014, uint32_t(2)); });
}
return undefined;
}
// function 62609
Value w10403(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_65537 = c.fn->held_()[0];  Value K_65538 = c[0]; Value n3_65539 = c[1]; Value z_65540 = c[2]; Value i0_65541 = c[3]; Value N8_65542 = c[4]; Value x02_65543 = c[5]; Value dx_65544 = c[6]; Value SP_65545 = c[7]; Value Y_65546 = c[8]; 
(void)({ const Value t141766[] = {K_65538, n3_65539, z_65540, i0_65541, N8_65542, x02_65543, dx_65544, SP_65545, Y_65546}; call(first3_65537, undefined, t141766, uint32_t(9)); });
if (((!truthy(get(({ Value t141767 = get(K_65538, NM(389), SITE(96274)); element(t141767, get(K_65538, NM(390), SITE(96275))); }), NM(1534), SITE(96276))) && !truthy(get(({ Value t141768 = get(K_65538, NM(389), SITE(96277)); element(t141768, get(K_65538, NM(392), SITE(96278))); }), NM(1534), SITE(96279)))) || !truthy(element(G.rows2_1978, z_65540)))) {
return undefined;
}
for (Walk t141769(element(G.rows2_1978, z_65540)); t141769.next();) { Value zz_65547 = t141769.now();
(void)f162(K_65538, made(SHAPE(452), {zz_65547, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_65547, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_65547), Value(10.0), Value(true), Value(function(w10404, "has", 1, {}, 2)), Value(function(w10405, "draw", 3, {}, 2))}));
}
return undefined;
}
// dolomites 62995
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value X_65766 = c[0]; Value z_65767 = c[1]; Value base10_65768 = c[2]; Value k_65769 = c[3]; Value sd_65770 = c[4]; 
double off3_65771 = Jmax(0.0, (num(z_65767) - 36.0)); Value R4_65772 = ({ const Value t142369[] = {sd_65770, add(Value(1430.0), k_65769), Value((num(X_65766) / ((num(z_65767) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t142369, uint32_t(3)); }); Value q2_65773 = ({ const Value t142370[] = {sd_65770, add(Value(1440.0), k_65769), Value((num(X_65766) / ((num(z_65767) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t142370, uint32_t(3)); });
if (less(z_65767, Value(620.0), 0)) {
return Value(({ Value t142373 = add(base10_65768, Value((off3_65771 * ({ double t142371 = (0.018 + (0.034 * num(R4_65772))); (t142371 + (0.012 * num(q2_65773))); })))); (num(t142373) - (2.4 * num(({ const Value t142372[] = {Value(off3_65771), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t142372, uint32_t(3)); })))); }));
}
Value M7_65774 = ({ const Value t142374[] = {sd_65770, X_65766, z_65767}; call(G.crag_2006, undefined, t142374, uint32_t(3)); }); Value jag_65775 = ({ const Value t142375[] = {sd_65770, k_65769, X_65766, z_65767}; call(G.jags_2005, undefined, t142375, uint32_t(4)); });
return ({ Value t142378 = add(base10_65768, Value((less(z_65767, Value(1200.0), 0) ? ({ double t142376 = (16.0 + (26.0 * num(R4_65772))); (t142376 + (num(M7_65774) * (40.0 + (46.0 * num(jag_65775))))); }) : ({ double t142377 = (34.0 + (44.0 * num(R4_65772))); (t142377 + (num(M7_65774) * (84.0 + (116.0 * num(jag_65775))))); })))); add(t142378, Value((5.0 * num(q2_65773)))); });
}
// on13 63112
bool f10477(double i_65898, Value N8_65827, Value d_65881, Box* e_65894) { 
return (less(Value(i_65898), N8_65827, 0) && ({ Value t142608 = element(d_65881, i_65898); less(t142608, Value((0.03 + (0.05 * num(e_65894->v)))), 1); }));
}
// function 63218
Value w10486(const Call& c) { (void)c;   const Value w_65924 = c.fn->held_()[0]; const double H6_65925 = num(c.fn->held_()[1]);  Value __65937 = c[0]; Value e_65938 = c[1]; 
return listed({Value(((num(w_65924) * num(e_65938)) / 40.0)), Value(((H6_65925 * 0.62) + (double(i32(num(e_65938)) & i32(1.0)) * 0.35)))});
}
// species 63524
Value w10511(const Call& c) { (void)c;     Value r_66002 = c[0]; 
return (less(r_66002, Value(0.16), 0) ? listed({TX(1824), Value(4.0), Value(9.0)}) : (less(r_66002, Value(0.4), 0) ? listed({TX(7442), Value(0.8), Value(1.8)}) : listed({TX(114), Value(0.7), Value(3.4)})));
}
// postbus 63982
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_66248 = c[0]; Value q2_66249 = c[1]; Value T5_66250 = c[2]; 
(void)({ const Value t143270 = K_66248; ({ const Value t143271[] = {made(SHAPE(1305), {TX(1901), get(q2_66249, NM(77), SITE(97207)), Value(1.0), Value(0.0), Value(11.0), TX(7472), Value(0.0), Value(less(get(get(K_66248, NM(186), SITE(97208)), NM(367), SITE(97209)), Value(1.0), 1))}), get(q2_66249, NM(133), SITE(97210)), Value(function(w10565, "", 1, {K_66248, q2_66249}, 2))}; invoke(t143270, NM(1501), SITE(97211), t143271, uint32_t(3)); }); });
if (truthy(({ const Value t143272[] = {K_66248}; call(G.out4_2043, undefined, t143272, uint32_t(1)); }))) {
{ double e_66252 = 0.0;
for (; (e_66252 < 4.0); (e_66252 = (e_66252 + 1.0))) {
(void)({ const Value t143274[] = {K_66248, q2_66249, Value((7.2 + (e_66252 * 1.2))), made(SHAPE(213), {Value((truthy(double(i32(e_66252) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_66252) & i32(1.0))) ? TX(76) : TX(990))}), Value(e_66252)}; call(G.one3_2046, undefined, t143274, uint32_t(5)); });
} }
}
return undefined;
}
// prickly 64722
Value w10647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143948[] = {Value(6.0), G.prickly_2092}; call(G.set4_2084, undefined, t143948, uint32_t(2)); });
}
// function 65590
Value w10690(const Call& c) { (void)c;   const Value c2_66876 = c.fn->held_()[0]; const Value P15_66879 = c.fn->held_()[1];  Value p_66885 = c[0]; Value e_66886 = c[1]; 
return ({ const Value t145053 = c2_66876; const Value t145054 = element(t145053, (truthy(e_66886) ? TX(106) : TX(107))); ({ const Value t145055[] = {({ const Value t145056 = P15_66879; ({ const Value t145057[] = {element(p_66885, 0.0)}; invoke(t145056, NM(108), SITE(98243), t145057, uint32_t(1)); }); }), ({ const Value t145058 = P15_66879; ({ const Value t145059[] = {element(p_66885, 1.0)}; invoke(t145058, NM(256), SITE(98244), t145059, uint32_t(1)); }); })}; call(t145054, t145053, t145055, uint32_t(2)); }); });
}
// species 67531
Value w10864(const Call& c) { (void)c;     Value r_67654 = c[0]; 
return (less(r_67654, Value(0.74), 0) ? listed({TX(7803), Value(17.0), Value(34.0)}) : (less(r_67654, Value(0.86), 0) ? listed({TX(109), Value(12.0), Value(24.0)}) : listed({TX(114), Value(0.8), Value(3.6)})));
}
// dry2 67971
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value e_67710 = c[0]; 
return ({ const Value t146880 = ({ const Value t146879[] = {e_67710}; call(G.day5_2213, undefined, t146879, uint32_t(1)); }); !truthy(t146880) ? t146880 : Value(less(get(get(e_67710, NM(145), SITE(99411)), NM(128), SITE(99412)), Value(0.1), 0)); });
}
// fireview 69020
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value K_68308 = c[0]; Value i_68309 = c[1]; Value T5_68310 = c[2]; 
Value P15_68311 = ({ const Value t148425[] = {K_68308, T5_68310, made(SHAPE(844), {({ const Value t148426 = K_68308; ({ const Value t148427[] = {Value(0.75), get(T5_68310, NM(250), SITE(100348))}; invoke(t148426, NM(30), SITE(100349), t148427, uint32_t(2)); }); })})}; call(G.kit3_2231, undefined, t148425, uint32_t(3)); });
(void)({ const Value t148428 = P15_68311; ({ const Value t148429[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t148430 = K_68308; ({ const Value t148431[] = {({ const Value t148432 = K_68308; ({ const Value t148433[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_68308, NM(295), SITE(100350)))))}; invoke(t148432, NM(249), SITE(100351), t148433, uint32_t(3)); }); }), Value(0.8)}; invoke(t148430, NM(296), SITE(100352), t148431, uint32_t(2)); }); }), Value(false)}; invoke(t148428, NM(260), SITE(100353), t148429, uint32_t(3)); }); });
{ double e_68312 = 0.0;
for (; (e_68312 < 12.0); (e_68312 = (e_68312 + 1.0))) {
{
double a2_68313 = ((-52.0) + (e_68312 * 9.4)); double b_68314 = (6.0 - (std::fabs(a2_68313) * 0.26));
if ((std::fabs(a2_68313) > 11.0)) {
(void)({ const Value t148435 = P15_68311; ({ const Value t148436[] = {Value(a2_68313), Value((b_68314 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t148437[] = {get(i_68309, NM(131), SITE(100354)), Value(e_68312)}; call(G.hash_228, undefined, t148437, uint32_t(2)); }))))), TX(109), Value(e_68312)}; invoke(t148435, NM(276), SITE(100355), t148436, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t148438 = P15_68311; ({ const Value t148439[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t148438, NM(271), SITE(100356), t148439, uint32_t(5)); }); });
(void)({ const Value t148440 = P15_68311; ({ const Value t148441[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t148440, NM(107), SITE(100357), t148441, uint32_t(5)); }); });
(void)({ const Value t148442 = P15_68311; ({ const Value t148443[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t148442, NM(107), SITE(100358), t148443, uint32_t(5)); }); });
(void)({ const Value t148444 = P15_68311; ({ const Value t148445[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_68309, NM(131), SITE(100359)), made(SHAPE(453), {Value(1.0)})}; invoke(t148444, NM(269), SITE(100360), t148445, uint32_t(10)); }); });
(void)({ const Value t148446 = P15_68311; ({ const Value t148447[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t148448 = P15_68311; ({ const Value t148449[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t148448, NM(264), SITE(100361), t148449, uint32_t(1)); }); })}; invoke(t148446, NM(260), SITE(100362), t148447, uint32_t(2)); }); });
(void)({ const Value t148450 = P15_68311; ({ const Value t148451[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_68311, NM(254), SITE(100363)), Value(0.9)}; invoke(t148450, NM(261), SITE(100364), t148451, uint32_t(3)); }); });
return undefined;
}
// oldlodge 69107
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value K_68347 = c[0]; Value i_68348 = c[1]; Value T5_68349 = c[2]; 
Value o_68350 = ({ const Value t148578[] = {K_68347, i_68348, T5_68349, Value(18.0)}; call(G.across_1956, undefined, t148578, uint32_t(4)); });
if (!truthy(o_68350)) {
return undefined;
}
Value P15_68351 = ({ const Value t148579[] = {K_68347, get(o_68350, NM(550), SITE(100448)), made(SHAPE(1317), {Value(Jmax(1.0, (0.9 / num(get(get(o_68350, NM(550), SITE(100449)), NM(250), SITE(100450)))))), Value((less(({ const Value t148580 = T5_68349; ({ const Value t148581[] = {Value(1.0)}; invoke(t148580, NM(152), SITE(100451), t148581, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148579, uint32_t(3)); }); Value wood4_68352 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t148582(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t148582.next();) { const Value t148583 = listOf(t148582.now()); Value a2_68353 = element(t148583, 0.0); Value w_68354 = element(t148583, 1.0); Value h4_68355 = element(t148583, 2.0);
{
(void)({ const Value t148584 = P15_68351; ({ const Value t148585[] = {a2_68353, Value((-1.0)), w_68354, h4_68355, Value(8.0), wood4_68352, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t148584, NM(90), SITE(100452), t148585, uint32_t(9)); }); });
(void)({ const Value t148586 = P15_68351; ({ const Value t148587[] = {add(a2_68353, Value(2.0)), Value(1.4), Value(double(i32((num(w_68354) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_68348, NM(131), SITE(100453)), a2_68353)}; invoke(t148586, NM(269), SITE(100454), t148587, uint32_t(9)); }); });
}
}
for (Walk t148588(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t148588.next();) { Value a2_68356 = t148588.now();
{
(void)({ const Value t148589 = P15_68351; ({ const Value t148590[] = {a2_68356, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t148589, NM(107), SITE(100455), t148590, uint32_t(5)); }); });
if (less(get(get(K_68347, NM(145), SITE(100456)), NM(129), SITE(100457)), Value(8.0), 0)) {
(void)({ const Value t148591 = P15_68351; ({ const Value t148592[] = {add(a2_68356, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t148591, NM(275), SITE(100458), t148592, uint32_t(7)); }); });
}
}
}
(void)({ const Value t148593 = P15_68351; ({ const Value t148594[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t148593, NM(107), SITE(100459), t148594, uint32_t(5)); }); });
{ double e_68357 = 0.0;
for (; (e_68357 < 9.0); (e_68357 = (e_68357 + 1.0))) {
(void)({ const Value t148596 = P15_68351; ({ const Value t148597[] = {Value(((-66.0) + (e_68357 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t148598[] = {get(i_68348, NM(131), SITE(100460)), Value(e_68357)}; call(G.hash_228, undefined, t148598, uint32_t(2)); }))))), TX(109), Value(e_68357)}; invoke(t148596, NM(276), SITE(100461), t148597, uint32_t(5)); }); });
} }
(void)({ const Value t148599 = P15_68351; ({ const Value t148600[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t148599, NM(107), SITE(100462), t148600, uint32_t(5)); }); });
(void)({ const Value t148601[] = {K_68347, P15_68351, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_433, undefined, t148601, uint32_t(6)); });
return undefined;
}
// function 69311
Value w11006(const Call& c) { (void)c;     Value a2_68475 = c[0]; 
return listed({listed({Value((num(a2_68475) - 18.0)), Value((53.0 - ((num(a2_68475) - 10.0) * 0.3)))}), listed({a2_68475, Value((-6.0))})});
}
// condor 70007
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value K_68961 = c[0]; Value q2_68962 = c[1]; Value T5_68963 = c[2]; 
Value P15_68964 = f128(K_68961, T5_68963, undefined); Value t_68965 = ({ double t150122 = (num(get(K_68961, NM(148), SITE(101406))) * 0.16); add(Value(t150122), get(q2_68962, NM(135), SITE(101407))); }); double x_68966 = (13.0 * std::cos(num(t_68965))); double b_68967 = (15.0 + (2.5 * std::sin((num(t_68965) * 0.7)))); double d_68968 = (((-std::sin(num(t_68965))) > 0.0) ? 1.0 : (-1.0)); double w_68969 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_68965))))));
(void)({ const Value t150123 = P15_68964; ({ const Value t150124[] = {listed({listed({Value((x_68966 - w_68969)), Value((b_68967 + 0.32))}), listed({Value((x_68966 - (w_68969 * 0.5))), Value((b_68967 + 0.4))}), listed({Value(x_68966), Value((b_68967 + 0.1))}), listed({Value((x_68966 + (w_68969 * 0.5))), Value((b_68967 + 0.4))}), listed({Value((x_68966 + w_68969)), Value((b_68967 + 0.32))}), listed({Value((x_68966 + (w_68969 * 0.5))), Value((b_68967 + 0.08))}), listed({Value(x_68966), Value((b_68967 - 0.16))}), listed({Value((x_68966 - (w_68969 * 0.5))), Value((b_68967 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t150123, NM(260), SITE(101408), t150124, uint32_t(2)); }); });
(void)({ const Value t150125 = P15_68964; ({ const Value t150126[] = {listed({listed({listed({Value((x_68966 - (w_68969 * 0.75))), Value((b_68967 + 0.27))}), listed({Value((x_68966 - (w_68969 * 0.2))), Value((b_68967 + 0.16))})}), listed({listed({Value((x_68966 + (w_68969 * 0.2))), Value((b_68967 + 0.16))}), listed({Value((x_68966 + (w_68969 * 0.75))), Value((b_68967 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_68963, NM(250), SITE(101409))))))}; invoke(t150125, NM(261), SITE(101410), t150126, uint32_t(3)); }); });
(void)({ const Value t150127 = P15_68964; ({ const Value t150128[] = {Value((x_68966 + (0.22 * d_68968))), Value((b_68967 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t150127, NM(246), SITE(101411), t150128, uint32_t(5)); }); });
if (truthy(({ const Value t150129[] = {K_68961}; call(G.out5_2254, undefined, t150129, uint32_t(1)); }))) {
{
(void)({ const Value t150130[] = {K_68961, q2_68962, Value((-1.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2257, undefined, t150130, uint32_t(4)); });
(void)({ const Value t150131[] = {K_68961, q2_68962, Value(0.6), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t150131, uint32_t(5)); });
}
}
return undefined;
}
// haultruck 70566
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value K_69293 = c[0]; Value q2_69294 = c[1]; Value T5_69295 = c[2]; 
Value P15_69296 = f128(K_69293, T5_69295, made(SHAPE(209), {Value((less(({ const Value t150947 = T5_69295; ({ const Value t150948[] = {Value(1.0)}; invoke(t150947, NM(152), SITE(101901), t150948, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150949 = T5_69295; ({ const Value t150950[] = {get(T5_69295, NM(7), SITE(101902)), get(T5_69295, NM(8), SITE(101903)), Value(7.0)}; invoke(t150949, NM(330), SITE(101904), t150950, uint32_t(3)); }); });
(void)f2657(P15_69296, Value(0.0), 0.0, 1.0, less(({ const Value t150951 = T5_69295; ({ const Value t150952[] = {Value(2.0)}; invoke(t150951, NM(152), SITE(101905), t150952, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t150953[] = {K_69293}; call(G.out5_2254, undefined, t150953, uint32_t(1)); }))) {
{
(void)({ const Value t150954[] = {K_69293, q2_69294, Value((8.4 * num(get(P15_69296, NM(139), SITE(101906))))), made(SHAPE(1737), {Value((-num(get(P15_69296, NM(139), SITE(101907))))), Value(4.0), TX(7937), TX(7938)})}; call(G.one4_2257, undefined, t150954, uint32_t(4)); });
if (less(({ const Value t150955 = T5_69295; ({ const Value t150956[] = {Value(3.0)}; invoke(t150955, NM(152), SITE(101908), t150956, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150957[] = {K_69293, q2_69294, Value((9.4 * num(get(P15_69296, NM(139), SITE(101909))))), made(SHAPE(1739), {Value((-num(get(P15_69296, NM(139), SITE(101910))))), Value(4.0), TX(7850), TX(7939), TX(63)}), Value(1.0)}; call(G.one4_2257, undefined, t150957, uint32_t(5)); });
}
}
}
return undefined;
}
// hardhats 70597
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_69310 = c[0]; Value q2_69311 = c[1]; Value T5_69312 = c[2]; 
(void)({ const Value t150982[] = {K_69310, q2_69311, Value((-4.4)), TX(1338), Value(5.6), TX(2139)}; call(G.lying2_2262, undefined, t150982, uint32_t(6)); });
{ double e_69313 = 0.0;
for (; (e_69313 < 4.0); (e_69313 = (e_69313 + 1.0))) {
(void)({ const Value t150984[] = {K_69310, q2_69311, Value((0.4 + (e_69313 * 1.1))), made(SHAPE(1741), {Value((truthy(double(i32(e_69313) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t150985 = listed({TX(7941), TX(7850), TX(7938), TX(7941)}); element(t150985, e_69313); }), ({ Value t150986 = listed({TX(7938), TX(7939)}); element(t150986, double(i32(e_69313) & i32(1.0))); }), ((e_69313 == 1.0) ? TX(664) : ({ 0.0; undefined; })), ((e_69313 == 3.0) ? TX(63) : ({ 0.0; undefined; }))}), Value(e_69313)}; call(G.one4_2257, undefined, t150984, uint32_t(5)); });
} }
return undefined;
}
// balestack 70786
Value w11181(const Call& c) { Globals& G = *now_; (void)c;     Value K_69443 = c[0]; Value q2_69444 = c[1]; Value T5_69445 = c[2]; 
Value P15_69446 = f128(K_69443, T5_69445, undefined); double n3_69447 = 5.0;
(void)({ const Value t151306 = T5_69445; ({ const Value t151307[] = {get(T5_69445, NM(7), SITE(102122)), get(T5_69445, NM(8), SITE(102123)), Value(4.0)}; invoke(t151306, NM(330), SITE(102124), t151307, uint32_t(3)); }); });
{ double r_69448 = 0.0;
for (; (r_69448 < 3.0); (r_69448 = (r_69448 + 1.0))) {
{ double e_69449 = 0.0;
for (; ({ double t151310 = e_69449; (t151310 < (n3_69447 - r_69448)); }); (e_69449 = (e_69449 + 1.0))) {
(void)({ const Value t151311 = P15_69446; ({ const Value t151312[] = {Value(({ double t151313 = ((-4.0) + (e_69449 * 1.62)); (t151313 + (r_69448 * 0.8)); })), Value((r_69448 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t151314 = r_69448; (t151314 + e_69449); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t151311, NM(107), SITE(102125), t151312, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t151315[] = {K_69443}; call(G.snowy6_2255, undefined, t151315, uint32_t(1)); }))) {
(void)({ const Value t151316 = P15_69446; ({ const Value t151317[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t151318 = get(K_69443, NM(186), SITE(102126)); ({ const Value t151319[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t151318, NM(282), SITE(102127), t151319, uint32_t(1)); }); }), Value(false)}; invoke(t151316, NM(260), SITE(102128), t151317, uint32_t(3)); }); });
}
return undefined;
}
// oldtractors 70842
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_69482 = c[0]; Value q2_69483 = c[1]; Value T5_69484 = c[2]; 
Value g_69485 = ({ const Value t151438[] = {K_69482, Value(110.0), Value(3.4), Value((num(({ const Value t151439 = T5_69484; ({ const Value t151440[] = {Value(1.0)}; invoke(t151439, NM(152), SITE(102213), t151440, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151438, uint32_t(4)); }); Value d_69486 = ({ const Value t151441 = get(g_69485, NM(139), SITE(102214)); truthy(t151441) ? t151441 : Value(1.0); });
{ double e_69487 = 0.0;
for (; (e_69487 < 4.0); (e_69487 = (e_69487 + 1.0))) {
{
double X_69488 = ({ Value t151444 = ({ Value t151443 = get(q2_69483, NM(77), SITE(102215)); add(t151443, get(g_69485, NM(7), SITE(102216))); }); (num(t151444) - ((num(d_69486) * e_69487) * 5.4)); }); const Value t151447 = listOf(({ const Value t151445 = T5_69484; ({ const Value t151446[] = {Value(X_69488)}; invoke(t151445, NM(53), SITE(102217), t151446, uint32_t(1)); }); })); Value x_69489 = element(t151447, 0.0); Value y_69490 = element(t151447, 1.0);
(void)({ const Value t151448 = G.small4_2272; ({ const Value t151449[] = {K_69482, ({ Obj* t151450 = object(2); copyInto(t151450, q2_69483); t151450->put(NM(135), ({ Value t151451 = get(q2_69483, NM(135), SITE(102218)); add(t151451, Value(e_69487)); })); Value{t151450}; }), ({ Obj* t151452 = object(4); copyInto(t151452, T5_69484); t151452->put(NM(7), x_69489); t151452->put(NM(8), y_69490); t151452->put(NM(152), Value(function(w11188, "r", 0, {d_69486}, 2))); Value{t151452}; })}; invoke(t151448, NM(3068), SITE(102219), t151449, uint32_t(3)); }); });
(void)({ const Value t151453 = get(K_69482, NM(154), SITE(102220)); invoke(t151453, NM(31), SITE(102221), nullptr, uint32_t(0)); });
(void)({ const Value t151454 = get(K_69482, NM(154), SITE(102222)); ({ const Value t151455[] = {Value(0.0), Value(((-0.72) * num(get(T5_69484, NM(250), SITE(102223)))))}; invoke(t151454, NM(195), SITE(102224), t151455, uint32_t(2)); }); });
(void)({ const Value t151456 = K_69482; ({ const Value t151457[] = {Value((X_69488 - (0.72 * num(d_69486)))), get(q2_69483, NM(133), SITE(102225)), ({ Obj* t151458 = object(5); copyInto(t151458, ({ const Value t151459 = K_69482; ({ const Value t151460[] = {({ Value t151461 = get(q2_69483, NM(135), SITE(102226)); add(t151461, Value(e_69487)); })}; invoke(t151459, NM(368), SITE(102227), t151460, uint32_t(1)); }); })); t151458->put(NM(138), TX(921)); t151458->put(NM(139), d_69486); t151458->put(NM(98), Value(2.0)); t151458->put(NM(158), Value(0.96)); Value{t151458}; })}; invoke(t151456, NM(151), SITE(102228), t151457, uint32_t(3)); }); });
(void)({ const Value t151462 = get(K_69482, NM(154), SITE(102229)); invoke(t151462, NM(38), SITE(102230), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at15 71249
Value f11226(double a2_69744, double b_69745, Value u_69746, double vx_69736, double vy_69737) { Globals& G = *now_; 
return listed({({ const Value t152282[] = {Value(a2_69744), Value(vx_69736), u_69746}; call(G.mix3_225, undefined, t152282, uint32_t(3)); }), ({ const Value t152283[] = {Value(b_69745), Value(vy_69737), u_69746}; call(G.mix3_225, undefined, t152283, uint32_t(3)); })});
}
// rapids 71486
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_69890 = c[0]; Value i_69891 = c[1]; Value T5_69892 = c[2]; 
Value c2_69893 = get(K_69890, NM(154), SITE(102892)); Value R4_69894 = ({ const Value t152588 = get(({ Value t152586 = get(K_69890, NM(389), SITE(102893)); element(t152586, get(K_69890, NM(390), SITE(102894))); }), NM(437), SITE(102895)); truthy(t152588) ? t152588 : get(({ Value t152587 = get(K_69890, NM(389), SITE(102896)); element(t152587, get(K_69890, NM(392), SITE(102897))); }), NM(437), SITE(102898)); });
if (!truthy(R4_69894)) {
return undefined;
}
Value day_2_69895 = get(get(K_69890, NM(186), SITE(102899)), NM(278), SITE(102900)); Value foam_69896 = ({ const Value t152589 = K_69890; ({ const Value t152590[] = {get(get(K_69890, NM(186), SITE(102901)), NM(78), SITE(102902)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_69895))))}; invoke(t152589, NM(249), SITE(102903), t152590, uint32_t(3)); }); });
for (Walk t152591(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t152591.next();) { const Value t152592 = listOf(t152591.now()); Value z_69897 = element(t152592, 0.0); Value n3_69898 = element(t152592, 1.0); Value w_69899 = element(t152592, 2.0);
{
double m3_69900 = ({ Value t152593 = get(K_69890, NM(196), SITE(102904)); (num(t152593) / num(add(z_69897, get(K_69890, NM(300), SITE(102905))))); }); Value y_69901 = ({ const Value t152594 = K_69890; ({ const Value t152595[] = {get(R4_69894, NM(438), SITE(102906)), z_69897}; invoke(t152594, NM(312), SITE(102907), t152595, uint32_t(2)); }); });
(void)({ const Value t152596 = c2_69893; invoke(t152596, NM(174), SITE(102908), nullptr, uint32_t(0)); });
{ Box* e_69902 = box(Value(0.0));
for (bool t152597 = false;; t152597 = true) { if (t152597) { e_69902 = box(e_69902->v); (e_69902->v = Value((num(e_69902->v) + 1.0)));
 } if (!less(e_69902->v, n3_69898, 0)) break;
{
double a2_69904 = ((num(f11247(1.0, i_69891, e_69902, z_69897)) - 0.5) * 92.0); double b_69905 = Jmax(0.0, (1.0 - (std::fabs(a2_69904) / 50.0))); double u_69906 = (0.6 + (0.4 * std::sin(({ double t152599 = ({ Value t152598 = get(K_69890, NM(148), SITE(102909)); (num(t152598) * num(add(Value(2.2), f11247(2.0, i_69891, e_69902, z_69897)))); }); (t152599 + (num(f11247(3.0, i_69891, e_69902, z_69897)) * 9.0)); })))); double H6_69907 = ((((0.5 + (1.1 * num(f11247(4.0, i_69891, e_69902, z_69897)))) * num(w_69899)) * u_69906) * b_69905); double W9_69908 = ((2.0 + (4.0 * num(f11247(5.0, i_69891, e_69902, z_69897)))) * b_69905); Value x_69909 = ({ const Value t152600 = K_69890; ({ const Value t152601[] = {add(get(i_69891, NM(77), SITE(102910)), Value(a2_69904)), z_69897}; invoke(t152600, NM(311), SITE(102911), t152601, uint32_t(2)); }); });
(void)({ const Value t152602 = c2_69893; ({ const Value t152603[] = {Value((num(x_69909) - (W9_69908 * m3_69900))), add(y_69901, Value(0.8))}; invoke(t152602, NM(181), SITE(102912), t152603, uint32_t(2)); }); });
(void)({ const Value t152604 = c2_69893; ({ const Value t152605[] = {Value((num(x_69909) - ((W9_69908 * 0.3) * m3_69900))), Value((num(y_69901) - ((H6_69907 * m3_69900) * 0.5))), x_69909, Value((num(y_69901) - (H6_69907 * m3_69900)))}; invoke(t152604, NM(227), SITE(102913), t152605, uint32_t(4)); }); });
(void)({ const Value t152606 = c2_69893; ({ const Value t152607[] = {add(x_69909, Value(((W9_69908 * 0.24) * m3_69900))), Value((num(y_69901) - ((H6_69907 * m3_69900) * 0.4))), add(x_69909, Value((W9_69908 * m3_69900))), add(y_69901, Value(0.8))}; invoke(t152606, NM(227), SITE(102914), t152607, uint32_t(4)); }); });
}
} }
(void)({ const Value t152610 = ({ const Value t152608 = K_69890; ({ const Value t152609[] = {foam_69896, Value(0.8)}; invoke(t152608, NM(248), SITE(102915), t152609, uint32_t(2)); }); }); set(c2_69893, NM(25), t152610, SITE(102916)); t152610; });
(void)({ const Value t152611 = c2_69893; invoke(t152611, NM(176), SITE(102917), nullptr, uint32_t(0)); });
if (less(z_69897, Value(100.0), 1)) {
{ Box* e_69911 = box(Value(0.0));
for (bool t152612 = false;; t152612 = true) { if (t152612) { e_69911 = box(e_69911->v); (e_69911->v = Value((num(e_69911->v) + 1.0)));
 } if (!less(e_69911->v, Value(5.0), 0)) break;
{
Value x_69913 = ({ const Value t152613 = K_69890; ({ const Value t152614[] = {({ Value t152615 = get(i_69891, NM(77), SITE(102918)); add(t152615, Value(((num(f11248(1.0, i_69891, e_69911, z_69897)) - 0.5) * 80.0))); }), z_69897}; invoke(t152613, NM(311), SITE(102919), t152614, uint32_t(2)); }); }); double r_69914 = ((0.8 + (1.6 * num(f11248(2.0, i_69891, e_69911, z_69897)))) * m3_69900);
(void)({ const Value t152616 = c2_69893; invoke(t152616, NM(174), SITE(102920), nullptr, uint32_t(0)); });
(void)({ const Value t152617 = c2_69893; ({ const Value t152618[] = {Value((num(x_69913) - (r_69914 * 1.4))), add(y_69901, Value(1.0))}; invoke(t152617, NM(181), SITE(102921), t152618, uint32_t(2)); }); });
(void)({ const Value t152619 = c2_69893; ({ const Value t152620[] = {Value((num(x_69913) - r_69914)), Value((num(y_69901) - (r_69914 * 0.7)))}; invoke(t152619, NM(180), SITE(102922), t152620, uint32_t(2)); }); });
(void)({ const Value t152621 = c2_69893; ({ const Value t152622[] = {add(x_69913, Value((r_69914 * 0.2))), Value((num(y_69901) - r_69914))}; invoke(t152621, NM(180), SITE(102923), t152622, uint32_t(2)); }); });
(void)({ const Value t152623 = c2_69893; ({ const Value t152624[] = {add(x_69913, Value((r_69914 * 1.2))), Value((num(y_69901) - (r_69914 * 0.5)))}; invoke(t152623, NM(180), SITE(102924), t152624, uint32_t(2)); }); });
(void)({ const Value t152625 = c2_69893; ({ const Value t152626[] = {add(x_69913, Value((r_69914 * 1.5))), add(y_69901, Value(1.0))}; invoke(t152625, NM(180), SITE(102925), t152626, uint32_t(2)); }); });
(void)({ const Value t152627 = c2_69893; invoke(t152627, NM(179), SITE(102926), nullptr, uint32_t(0)); });
(void)({ const Value t152634 = ({ const Value t152628 = K_69890; ({ const Value t152629[] = {({ const Value t152630 = K_69890; ({ const Value t152631[] = {z_69897, ({ const Value t152632 = get(K_69890, NM(186), SITE(102927)); ({ const Value t152633[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t152632, NM(282), SITE(102928), t152633, uint32_t(1)); }); })}; invoke(t152630, NM(299), SITE(102929), t152631, uint32_t(2)); }); })}; invoke(t152628, NM(248), SITE(102930), t152629, uint32_t(1)); }); }); set(c2_69893, NM(25), t152634, SITE(102931)); t152634; });
(void)({ const Value t152635 = c2_69893; invoke(t152635, NM(176), SITE(102932), nullptr, uint32_t(0)); });
}
} }
}
{ double e_69916 = 0.0;
for (; (e_69916 < 4.0); (e_69916 = (e_69916 + 1.0))) {
{
Value u_69917 = ({ Value t152637 = get(K_69890, NM(148), SITE(102933)); f60(t152637, 0.5, e_69916, Value(4.0), undefined); }); Value h4_69918 = ({ const Value t152638[] = {get(i_69891, NM(131), SITE(102934)), Value(e_69916), z_69897}; call(G.hash_228, undefined, t152638, uint32_t(3)); });
(void)({ Value t152643 = ({ const Value t152639 = K_69890; ({ const Value t152640[] = {({ Value t152642 = ({ Value t152641 = get(i_69891, NM(77), SITE(102935)); add(t152641, Value(((num(h4_69918) - 0.5) * 60.0))); }); add(t152642, Value((num(u_69917) * 4.0))); }), z_69897}; invoke(t152639, NM(311), SITE(102936), t152640, uint32_t(2)); }); }); double t152644 = (num(y_69901) - ((1.0 + (num(u_69917) * 1.6)) * m3_69900)); double t152645 = ((0.6 + (1.2 * num(u_69917))) * m3_69900); double t152646 = (0.22 * (1.0 - num(u_69917))); f68(c2_69893, t152643, Value(t152644), t152645, foam_69896, Value(t152646), Value(e_69916)); });
}
} }
}
}
return undefined;
}
// each 72809
Value w11377(const Call& c) { (void)c;     Value j_70423 = c[0]; 
return made(SHAPE(1767), {Value(true), Value((truthy(j_70423) ? 0.5 : 1.0))});
}
// each 73046
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value j_70643 = c[0]; Value r_70644 = c[1]; 
return made(SHAPE(1786), {Value((less(({ const Value t153853[] = {Value(12.0)}; call(r_70644, undefined, t153853, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t153852[] = {Value(13.0)}; call(r_70644, undefined, t153852, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t153856 = G.COATS3_2366; element(t153856, double(i32(({ Value t153855 = ({ const Value t153854[] = {Value(14.0)}; call(r_70644, undefined, t153854, uint32_t(1)); }); (num(t153855) * num(lengthOf(G.COATS3_2366, SITE(103560)))); })) | i32(0.0))); })});
}
// function 75088
Value w11635(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71651 = c.fn->held_()[0]; const Value P15_71652 = c.fn->held_()[1]; const Value mat5_71653 = c.fn->held_()[2];   
{ double e_71654 = 0.0;
for (; (e_71654 < 7.0); (e_71654 = (e_71654 + 1.0))) {
{
double x_71655 = ((-1.5) + (e_71654 * 0.5)); Value q2_71656 = ({ Value t157049 = G.SPICE_2403; element(t157049, Jmod(double(i32(num(({ double t157048 = e_71654; add(Value(t157048), get(S37_71651, NM(135), SITE(105651))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t157050 = P15_71652; ({ const Value t157051[] = {listed({listed({Value((x_71655 - 0.22)), Value(0.62)}), listed({Value(x_71655), Value(1.12)}), listed({Value((x_71655 + 0.22)), Value(0.62)})}), ({ const Value t157052[] = {q2_71656}; call(mat5_71653, undefined, t157052, uint32_t(1)); })}; invoke(t157050, NM(260), SITE(105652), t157051, uint32_t(2)); }); });
(void)({ const Value t157053 = P15_71652; ({ const Value t157054[] = {listed({listed({Value((x_71655 - 0.24)), Value(0.6)}), listed({Value((x_71655 - 0.24)), Value(0.72)}), listed({Value((x_71655 + 0.24)), Value(0.72)}), listed({Value((x_71655 + 0.24)), Value(0.6)})}), ({ const Value t157055[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_71653, undefined, t157055, uint32_t(1)); }), Value(false)}; invoke(t157053, NM(260), SITE(105653), t157054, uint32_t(3)); }); });
}
} }
{ double e_71657 = 0.0;
for (; (e_71657 < 4.0); (e_71657 = (e_71657 + 1.0))) {
(void)({ double t157059 = ((-1.4) + (e_71657 * 0.9)); f2780(S37_71651, t157059, ({ Value t157058 = G.SPICE_2403; element(t157058, Jmod(double(i32(num(({ double t157057 = (e_71657 * 2.0); add(Value(t157057), get(S37_71651, NM(135), SITE(105654))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// market 76656
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value K_72296 = c[0]; Value i_72297 = c[1]; Value T5_72298 = c[2]; 
const Value t158560 = T5_72298; needObject(t158560); Value r_72299 = get(t158560, NM(152), SITE(106519)); Value y_72300 = ({ const Value t158561 = K_72296; ({ const Value t158562[] = {({ const Value t158563[] = {K_72296}; call(G.level_2481, undefined, t158563, uint32_t(1)); }), get(i_72297, NM(133), SITE(106520))}; invoke(t158561, NM(312), SITE(106521), t158562, uint32_t(2)); }); }); const Value t158564 = K_72296; needObject(t158564); Value c2_72301 = get(t158564, NM(154), SITE(106522)); double n3_72302 = 9.0;
{ double j_72303 = 0.0;
for (; (j_72303 < n3_72302); (j_72303 = (j_72303 + 1.0))) {
{
double run9_72304 = ((j_72303 > 6.0) ? (Jmod((Jmod(({ double t158568 = ({ double t158566 = (num(get(K_72296, NM(148), SITE(106523))) * 1.4); (t158566 * (truthy(double(i32(j_72303) & i32(1.0))) ? 1.0 : (-1.0))); }); (t158568 + (70.0 * num(({ const Value t158567[] = {Value(j_72303)}; call(r_72299, undefined, t158567, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_72305 = ((j_72303 > 6.0) ? run9_72304 : ({ double t158570 = ((j_72303 - 3.0) * 8.4); (t158570 + (3.0 * num(({ const Value t158569[] = {Value(j_72303)}; call(r_72299, undefined, t158569, uint32_t(1)); })))); })); double z_72306 = ({ Value t158572 = ({ Value t158571 = get(i_72297, NM(133), SITE(106524)); add(t158571, Value((truthy(double(i32(j_72303) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t158572) - ((j_72303 > 6.0) ? 14.0 : 0.0)); }); double m3_72307 = ({ Value t158573 = get(K_72296, NM(196), SITE(106525)); (num(t158573) / num(add(Value(z_72306), get(K_72296, NM(300), SITE(106526))))); }); Value P15_72308 = ({ const Value t158574[] = {K_72296, ({ const Value t158575 = K_72296; ({ const Value t158576[] = {add(get(i_72297, NM(77), SITE(106527)), Value(a2_72305)), Value(z_72306)}; invoke(t158575, NM(311), SITE(106528), t158576, uint32_t(2)); }); }), ({ Value t158581 = ({ const Value t158577 = K_72296; ({ const Value t158578[] = {({ const Value t158579[] = {K_72296}; call(G.level_2481, undefined, t158579, uint32_t(1)); }), Value(z_72306)}; invoke(t158577, NM(312), SITE(106529), t158578, uint32_t(2)); }); }); add(t158581, Value(((0.7 * std::sin(({ double t158580 = (num(get(K_72296, NM(148), SITE(106530))) * 0.9); (t158580 + j_72303); }))) * 0.5))); }), Value(m3_72307), get(T5_72298, NM(48), SITE(106531)), Value((less(({ const Value t158582[] = {Value((20.0 + j_72303))}; call(r_72299, undefined, t158582, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t158574, uint32_t(6)); }); bool big3_72309 = (less(({ const Value t158583[] = {Value((30.0 + j_72303))}; call(r_72299, undefined, t158583, uint32_t(1)); }), Value(0.42), 0) && (j_72303 < 7.0));
(void)({ const double t158584 = 0.9; set(c2_72301, NM(177), Value(t158584), SITE(106532)); t158584; });
(void)({ const Value t158585[] = {K_72296, ({ const Value t158586 = P15_72308; ({ const Value t158587[] = {Value(0.0)}; invoke(t158586, NM(108), SITE(106533), t158587, uint32_t(1)); }); }), ({ const Value t158588 = P15_72308; ({ const Value t158589[] = {Value(0.0)}; invoke(t158588, NM(256), SITE(106534), t158589, uint32_t(1)); }); }), Value(((big3_72309 ? 11.0 : 6.0) * m3_72307)), Value((0.5 * m3_72307))}; call(G.mirrorOf_2479, undefined, t158585, uint32_t(5)); });
if (big3_72309) {
{
(void)({ const Value t158590 = P15_72308; ({ const Value t158591[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t158592 = T5_72298; ({ const Value t158593[] = {({ Value t158595 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t158595, double(i32((num(({ const Value t158594[] = {Value((40.0 + j_72303))}; call(r_72299, undefined, t158594, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t158592, NM(255), SITE(106535), t158593, uint32_t(1)); }); })}; invoke(t158590, NM(501), SITE(106536), t158591, uint32_t(2)); }); });
(void)({ const Value t158596 = P15_72308; ({ const Value t158597[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t158598 = T5_72298; ({ const Value t158599[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t158598, NM(255), SITE(106537), t158599, uint32_t(1)); }); })}; invoke(t158596, NM(107), SITE(106538), t158597, uint32_t(5)); }); });
(void)({ const Value t158600 = P15_72308; ({ const Value t158601[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t158602 = T5_72298; ({ const Value t158603[] = {({ Value t158605 = G.TIN2_2469; element(t158605, double(i32((num(({ const Value t158604[] = {Value((50.0 + j_72303))}; call(r_72299, undefined, t158604, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t158602, NM(255), SITE(106539), t158603, uint32_t(1)); }); })}; invoke(t158600, NM(260), SITE(106540), t158601, uint32_t(2)); }); });
(void)({ const Value t158606 = P15_72308; ({ const Value t158607[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t158608[] = {K_72296, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t158608, uint32_t(3)); })}; invoke(t158606, NM(107), SITE(106541), t158607, uint32_t(5)); }); });
(void)({ const Value t158609 = P15_72308; ({ const Value t158610[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t158611 = T5_72298; ({ const Value t158612[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t158611, NM(255), SITE(106542), t158612, uint32_t(1)); }); }), Value(1.0)}; invoke(t158609, NM(261), SITE(106543), t158610, uint32_t(3)); }); });
{ double e_72310 = 0.0;
for (; (e_72310 < 3.0); (e_72310 = (e_72310 + 1.0))) {
(void)({ const Value t158614 = P15_72308; ({ const Value t158615[] = {Value((3.6 + ((e_72310 - 1.0) * 0.5))), Value((6.4 - (e_72310 * 0.7))), Value(0.42), ({ const Value t158616 = T5_72298; ({ const Value t158617[] = {({ Value t158619 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t158619, Jmod(({ double t158618 = j_72303; (t158618 + e_72310); }), 3.0)); })}; invoke(t158616, NM(255), SITE(106544), t158617, uint32_t(1)); }); })}; invoke(t158614, NM(246), SITE(106545), t158615, uint32_t(4)); }); });
} }
if (less(get(T5_72298, NM(250), SITE(106546)), Value(1.4), 1)) {
{
(void)({ const Value t158620 = P15_72308; ({ const Value t158621[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t158622 = K_72296; ({ const Value t158623[] = {G.WHITE13_2417, Value(0.7)}; invoke(t158622, NM(248), SITE(106547), t158623, uint32_t(2)); }); })}; invoke(t158620, NM(501), SITE(106548), t158621, uint32_t(3)); }); });
(void)({ const Value t158626 = ({ const Value t158624 = T5_72298; ({ const Value t158625[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t158624, NM(255), SITE(106549), t158625, uint32_t(1)); }); }); set(c2_72301, NM(25), t158626, SITE(106550)); t158626; });
(void)({ const Value t158627 = P15_72308; ({ const Value t158628[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_72301, NM(25), SITE(106551))}; invoke(t158627, NM(246), SITE(106552), t158628, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t158629[] = {K_72296, P15_72308, Value(0.0), Value(6.4), ({ const Value t158630 = T5_72298; ({ const Value t158631[] = {({ Value t158633 = G.TEAK_2470; element(t158633, double(i32((num(({ const Value t158632[] = {Value((40.0 + j_72303))}; call(r_72299, undefined, t158632, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158630, NM(255), SITE(106553), t158631, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t158629, uint32_t(5)); });
}
if ((m3_72307 > 1.8)) {
{
{ double e_72313 = 0.0;
for (; (e_72313 < 6.0); (e_72313 = (e_72313 + 1.0))) {
(void)({ const Value t158635 = P15_72308; ({ const Value t158636[] = {Value(((big3_72309 ? 1.3 : (-1.6)) + (e_72313 * 0.42))), Value(((big3_72309 ? 1.35 : 0.62) + (double(i32(e_72313) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t158637 = T5_72298; ({ const Value t158638[] = {({ Value t158640 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t158640, Jmod(({ double t158639 = j_72303; (t158639 + double(i32(e_72313) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t158637, NM(255), SITE(106554), t158638, uint32_t(1)); }); }), Value(false)}; invoke(t158635, NM(246), SITE(106555), t158636, uint32_t(5)); }); });
} }
Value px3_72311 = ({ const Value t158641 = P15_72308; ({ const Value t158642[] = {Value((big3_72309 ? 2.2 : 1.7))}; invoke(t158641, NM(108), SITE(106556), t158642, uint32_t(1)); }); }); Value Q4_72312 = ({ const Value t158643[] = {K_72296, px3_72311, ({ const Value t158644 = P15_72308; ({ const Value t158645[] = {Value((big3_72309 ? 1.2 : 0.5))}; invoke(t158644, NM(256), SITE(106557), t158645, uint32_t(1)); }); }), Value(m3_72307), get(T5_72298, NM(48), SITE(106558)), get(P15_72308, NM(139), SITE(106559))}; call(G.pen5_2427, undefined, t158643, uint32_t(6)); });
(void)({ const Value t158646 = Q4_72312; ({ const Value t158647[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t158648 = T5_72298; ({ const Value t158649[] = {({ Value t158650 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t158650, Jmod(j_72303, 3.0)); })}; invoke(t158648, NM(255), SITE(106560), t158649, uint32_t(1)); }); })}; invoke(t158646, NM(260), SITE(106561), t158647, uint32_t(2)); }); });
(void)({ const Value t158651 = Q4_72312; ({ const Value t158652[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t158653 = T5_72298; ({ const Value t158654[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t158653, NM(255), SITE(106562), t158654, uint32_t(1)); }); })}; invoke(t158651, NM(246), SITE(106563), t158652, uint32_t(4)); }); });
(void)({ const Value t158655[] = {K_72296, px3_72311, ({ const Value t158656 = P15_72308; ({ const Value t158657[] = {Value((big3_72309 ? 1.2 : 0.5))}; invoke(t158656, NM(256), SITE(106564), t158657, uint32_t(1)); }); }), Value(m3_72307), Value(1.1), Value(0.3), Value(z_72306)}; call(G.cone4_2472, undefined, t158655, uint32_t(7)); });
if (!big3_72309) {
(void)({ const Value t158658 = P15_72308; ({ const Value t158659[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t158660 = (num(get(K_72296, NM(148), SITE(106565))) * 2.0); (t158660 + j_72303); })))))})})}), get(T5_72298, NM(48), SITE(106566)), Value(1.0)}; invoke(t158658, NM(261), SITE(106567), t158659, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_72296, NM(186), SITE(106568)), NM(218), SITE(106569)), Value(0.01), 1)) {
(void)({ const Value t158661[] = {K_72296, P15_72308, listed({listed({Value((big3_72309 ? 1.2 : (-2.4))), Value((big3_72309 ? 2.6 : 1.0))})}), (truthy(Jmod(j_72303, 3.0)) ? G.KEROSENE_2468 : get(G.NEON3_2422, NM(71), SITE(106570))), Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t158661, uint32_t(6)); });
}
}
} }
(void)({ y_72300; undefined; });
return undefined;
}
// shrinerock 76886
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value K_72469 = c[0]; Value i_72470 = c[1]; Value T5_72471 = c[2]; 
Value P15_72472 = ({ const Value t159148[] = {K_72469, get(T5_72471, NM(108), SITE(106903)), add(get(T5_72471, NM(8), SITE(106904)), Value(2.0)), get(T5_72471, NM(250), SITE(106905)), get(T5_72471, NM(48), SITE(106906))}; call(G.pen5_2427, undefined, t159148, uint32_t(5)); }); const Value t159149 = T5_72471; needObject(t159149); Value r_72473 = get(t159149, NM(152), SITE(106907)); const Value t159150 = K_72469; needObject(t159150); Value c2_72474 = get(t159150, NM(154), SITE(106908));
(void)({ const double t159151 = 0.9; set(c2_72474, NM(177), Value(t159151), SITE(106909)); t159151; });
(void)({ const Value t159152 = P15_72472; ({ const Value t159153[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t159154 = T5_72471; ({ const Value t159155[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t159154, NM(255), SITE(106910), t159155, uint32_t(1)); }); })}; invoke(t159152, NM(260), SITE(106911), t159153, uint32_t(2)); }); });
(void)({ const Value t159156 = P15_72472; ({ const Value t159157[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t159158 = K_72469; ({ const Value t159159[] = {G.BLACK11_2419, Value(0.3)}; invoke(t159158, NM(248), SITE(106912), t159159, uint32_t(2)); }); }), Value(0.9)}; invoke(t159156, NM(261), SITE(106913), t159157, uint32_t(3)); }); });
Value Q4_72475 = ({ const Value t159160[] = {K_72469, ({ const Value t159161 = P15_72472; ({ const Value t159162[] = {Value((-1.0))}; invoke(t159161, NM(108), SITE(106914), t159162, uint32_t(1)); }); }), ({ const Value t159163 = P15_72472; ({ const Value t159164[] = {Value(5.2)}; invoke(t159163, NM(256), SITE(106915), t159164, uint32_t(1)); }); }), get(T5_72471, NM(250), SITE(106916)), get(T5_72471, NM(48), SITE(106917))}; call(G.pen5_2427, undefined, t159160, uint32_t(5)); });
(void)({ const Value t159165 = Q4_72475; ({ const Value t159166[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t159167 = T5_72471; ({ const Value t159168[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t159167, NM(255), SITE(106918), t159168, uint32_t(1)); }); })}; invoke(t159165, NM(107), SITE(106919), t159166, uint32_t(5)); }); });
(void)({ const Value t159169 = Q4_72475; ({ const Value t159170[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t159171[] = {K_72469, Value(0.05), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t159171, uint32_t(3)); })}; invoke(t159169, NM(107), SITE(106920), t159170, uint32_t(5)); }); });
(void)({ const Value t159172 = Q4_72475; ({ const Value t159173[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t159174 = T5_72471; ({ const Value t159175[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t159174, NM(255), SITE(106921), t159175, uint32_t(1)); }); })}; invoke(t159172, NM(501), SITE(106922), t159173, uint32_t(2)); }); });
(void)({ const Value t159176[] = {K_72469, Q4_72475, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2422, NM(1126), SITE(106923)), Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t159176, uint32_t(6)); });
(void)({ const Value t159177 = Q4_72475; ({ const Value t159178[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_72471, NM(48), SITE(106924)), Value(0.8)}; invoke(t159177, NM(261), SITE(106925), t159178, uint32_t(3)); }); });
for (Walk t159179(listed({Value((-2.9)), Value(2.9)})); t159179.next();) { Value d_72476 = t159179.now();
(void)({ const Value t159180 = Q4_72475; ({ const Value t159181[] = {d_72476, Value(1.6), Value(0.24), ({ const Value t159182 = T5_72471; ({ const Value t159183[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t159182, NM(255), SITE(106926), t159183, uint32_t(1)); }); })}; invoke(t159180, NM(246), SITE(106927), t159181, uint32_t(4)); }); });
}
{ double e_72477 = 0.0;
for (; (e_72477 < 4.0); (e_72477 = (e_72477 + 1.0))) {
{
Value u_72478 = ({ Value t159185 = get(K_72469, NM(148), SITE(106928)); f60(t159185, 0.16, e_72477, Value(4.0), undefined); });
(void)({ Value t159194 = ({ const Value t159186 = Q4_72475; ({ const Value t159187[] = {Value((0.6 + (std::sin(({ double t159188 = (num(u_72478) * 7.0); (t159188 + e_72477); })) * 0.4)))}; invoke(t159186, NM(108), SITE(106929), t159187, uint32_t(1)); }); }); Value t159195 = ({ const Value t159189 = Q4_72475; ({ const Value t159190[] = {Value((0.8 + (num(u_72478) * 5.0)))}; invoke(t159189, NM(256), SITE(106930), t159190, uint32_t(1)); }); }); double t159196 = ({ double t159191 = (0.12 + (num(u_72478) * 0.6)); (t159191 * num(get(T5_72471, NM(250), SITE(106931)))); }); Value t159197 = ({ const Value t159192 = K_72469; ({ const Value t159193[] = {get(get(K_72469, NM(186), SITE(106932)), NM(289), SITE(106933)), G.WHITE13_2417, Value(0.3)}; invoke(t159192, NM(249), SITE(106934), t159193, uint32_t(3)); }); }); double t159198 = (0.38 * (1.0 - num(u_72478))); f68(c2_72474, t159194, t159195, t159196, t159197, Value(t159198), Value(e_72477)); });
}
} }
(void)({ const Value t159199 = P15_72472; ({ const Value t159200[] = {({ const Value t159201[] = {get(i_72470, NM(131), SITE(106935)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t159201, uint32_t(7)); }), ({ const Value t159202 = T5_72471; ({ const Value t159203[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t159202, NM(255), SITE(106936), t159203, uint32_t(1)); }); })}; invoke(t159199, NM(260), SITE(106937), t159200, uint32_t(2)); }); });
(void)({ const Value t159204 = P15_72472; ({ const Value t159205[] = {({ const Value t159206[] = {add(get(i_72470, NM(131), SITE(106938)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t159206, uint32_t(7)); }), ({ const Value t159207 = T5_72471; ({ const Value t159208[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t159207, NM(255), SITE(106939), t159208, uint32_t(1)); }); })}; invoke(t159204, NM(260), SITE(106940), t159205, uint32_t(2)); }); });
(void)({ r_72473; undefined; });
return undefined;
}
// sulphur 79439
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value K_73784 = c[0]; Value q2_73785 = c[1]; Value T5_73786 = c[2]; 
double n3_73787 = (2.0 + double(i32((num(({ const Value t162986 = T5_73786; ({ const Value t162987[] = {Value(1.0)}; invoke(t162986, NM(152), SITE(109338), t162987, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_73788 = (less(({ const Value t162988 = T5_73786; ({ const Value t162989[] = {Value(2.0)}; invoke(t162988, NM(152), SITE(109339), t162989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73789 = (Jmod((Jmod(({ double t162992 = (num(get(K_73784, NM(148), SITE(109340))) * 0.9); (t162992 + (num(({ const Value t162990 = T5_73786; ({ const Value t162991[] = {Value(3.0)}; invoke(t162990, NM(152), SITE(109341), t162991, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_73790 = 0.0;
for (; (j_73790 < n3_73787); (j_73790 = (j_73790 + 1.0))) {
{
Value X_73791 = ({ Value t162994 = get(q2_73785, NM(77), SITE(109342)); add(t162994, Value((dir_73788 * (u_73789 - (j_73790 * 3.6))))); }); Value a2_73792 = get(get(K_73784, NM(154), SITE(109343)), NM(45), SITE(109344));
(void)({ Value t162997 = get(K_73784, NM(154), SITE(109345)); ({ const double t162996 = (num(a2_73792) * num(({ const Value t162995[] = {Value(std::fabs(u_73789)), Value(32.0), Value(27.0)}; call(G.ease_227, undefined, t162995, uint32_t(3)); }))); set(t162997, NM(45), Value(t162996), SITE(109346)); t162996; }); });
(void)({ const Value t162998 = K_73784; ({ const Value t162999[] = {X_73791, get(q2_73785, NM(133), SITE(109347)), ({ Obj* t163000 = object(3); copyInto(t163000, ({ const Value t163001 = K_73784; ({ const Value t163002[] = {({ Value t163003 = get(q2_73785, NM(135), SITE(109348)); add(t163003, Value(j_73790)); })}; invoke(t163001, NM(368), SITE(109349), t163002, uint32_t(1)); }); })); t163000->put(NM(136), Value(((u_73789 * 4.0) + j_73790))); t163000->put(NM(139), Value(dir_73788)); Value{t163000}; })}; invoke(t162998, NM(151), SITE(109350), t162999, uint32_t(3)); }); });
const Value t163005 = listOf(({ const Value t163004[] = {K_73784, X_73791, get(q2_73785, NM(133), SITE(109351))}; call(G.foot4_2473, undefined, t163004, uint32_t(3)); })); Value x_73793 = element(t163005, 0.0); Value y_73794 = element(t163005, 1.0); Value m3_73795 = element(t163005, 2.0); Value P15_73796 = ({ const Value t163006[] = {K_73784, x_73793, y_73794, m3_73795, get(T5_73786, NM(254), SITE(109352)), Value(dir_73788)}; call(G.pen5_2427, undefined, t163006, uint32_t(6)); }); double b_73797 = (0.05 * std::sin(((u_73789 * 8.0) + j_73790)));
if (less(m3_73795, Value(3.0), 1)) {
{
(void)({ const Value t163007 = P15_73796; ({ const Value t163008[] = {listed({listed({Value((-1.0)), Value((1.3 + b_73797))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_73797))})}), null, ({ const Value t163009 = T5_73786; ({ const Value t163010[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t163009, NM(176), SITE(109353), t163010, uint32_t(1)); }); })}; invoke(t163007, NM(501), SITE(109354), t163008, uint32_t(3)); }); });
for (Walk t163011(listed({Value((-1.0)), Value(1.0)})); t163011.next();) { Value d_73798 = t163011.now();
{
(void)({ const Value t163012 = P15_73796; ({ const Value t163013[] = {listed({listed({listed({d_73798, Value((1.3 + b_73797))}), listed({Value((num(d_73798) - 0.24)), Value((0.6 + b_73797))})}), listed({listed({d_73798, Value((1.3 + b_73797))}), listed({add(d_73798, Value(0.24)), Value((0.6 + b_73797))})})}), get(T5_73786, NM(254), SITE(109355)), Value(0.7)}; invoke(t163012, NM(261), SITE(109356), t163013, uint32_t(3)); }); });
(void)({ const Value t163014 = P15_73796; ({ const Value t163015[] = {listed({listed({Value((num(d_73798) - 0.3)), Value((0.62 + b_73797))}), listed({Value((num(d_73798) - 0.22)), Value((0.24 + b_73797))}), listed({add(d_73798, Value(0.22)), Value((0.24 + b_73797))}), listed({add(d_73798, Value(0.3)), Value((0.62 + b_73797))})}), ({ const Value t163016 = T5_73786; ({ const Value t163017[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t163016, NM(176), SITE(109357), t163017, uint32_t(1)); }); })}; invoke(t163014, NM(260), SITE(109358), t163015, uint32_t(2)); }); });
(void)({ const Value t163018 = P15_73796; ({ const Value t163019[] = {({ const Value t163020[] = {add(get(q2_73785, NM(135), SITE(109359)), d_73798), d_73798, Value((0.74 + b_73797)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2441, undefined, t163020, uint32_t(7)); }), ({ const Value t163021 = T5_73786; ({ const Value t163022[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t163021, NM(176), SITE(109360), t163022, uint32_t(1)); }); })}; invoke(t163018, NM(260), SITE(109361), t163019, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t163023 = a2_73792; set(get(K_73784, NM(154), SITE(109362)), NM(45), t163023, SITE(109363)); t163023; });
}
} }
return undefined;
}
// function 79603
Value w11946(const Call& c) { (void)c;     Value a2_73893 = c[0]; 
return listed({listed({a2_73893, Value(0.0)}), listed({a2_73893, Value(2.0)})});
}
// function 80948
Value w12051(const Call& c) { (void)c;   const Value K_74606 = c.fn->held_()[0]; const Value i_74607 = c.fn->held_()[1]; const Value P15_74609 = c.fn->held_()[2];   
(void)({ const Value t165407 = K_74606; ({ const Value t165408[] = {TX(1033), ({ Value t165409 = get(i_74607, NM(77), SITE(110748)); add(t165409, Value((num(get(P15_74609, NM(139), SITE(110749))) * 13.0))); }), Value((num(get(i_74607, NM(133), SITE(110750))) - 0.5)), made(SHAPE(1840), {Value(1.0), get(K_74606, NM(148), SITE(110751)), TX(8172), Value(0.86)})}; invoke(t165407, NM(973), SITE(110752), t165408, uint32_t(4)); }); });
(void)({ const Value t165410 = K_74606; ({ const Value t165411[] = {TX(1033), ({ Value t165412 = get(i_74607, NM(77), SITE(110753)); add(t165412, Value((num(get(P15_74609, NM(139), SITE(110754))) * 16.6))); }), Value((num(get(i_74607, NM(133), SITE(110755))) - 0.5)), made(SHAPE(1841), {Value((-1.0)), add(get(K_74606, NM(148), SITE(110756)), Value(2.0)), TX(6688), Value(0.86), Value(0.7)})}; invoke(t165410, NM(973), SITE(110757), t165411, uint32_t(4)); }); });
(void)({ double t165414 = ({ Value t165413 = get(i_74607, NM(77), SITE(110758)); (num(t165413) - (num(get(P15_74609, NM(139), SITE(110759))) * 4.0)); }); double t165415 = (num(get(i_74607, NM(133), SITE(110760))) - 1.0); Value t165416 = get(i_74607, NM(131), SITE(110761)); f2987(K_74606, Value(t165414), Value(t165415), t165416, get(P15_74609, NM(139), SITE(110762)), undefined); });
(void)({ double t165418 = ({ Value t165417 = get(i_74607, NM(77), SITE(110763)); (num(t165417) - (num(get(P15_74609, NM(139), SITE(110764))) * 5.4)); }); double t165419 = (num(get(i_74607, NM(133), SITE(110765))) - 1.0); Value t165420 = add(get(i_74607, NM(131), SITE(110766)), Value(1.0)); f2987(K_74606, Value(t165418), Value(t165419), t165420, Value((-num(get(P15_74609, NM(139), SITE(110767))))), undefined); });
return undefined;
}
// species 82348
Value w12145(const Call& c) { (void)c;     Value r_74990 = c[0]; 
return (less(r_74990, Value(0.66), 0) ? listed({TX(2090), Value(8.0), Value(16.0)}) : (less(r_74990, Value(0.8), 0) ? listed({TX(2028), Value(7.0), Value(12.0)}) : (less(r_74990, Value(0.92), 0) ? listed({TX(8207), Value(2.4), Value(4.2)}) : listed({TX(92), Value(1.0), Value(2.4)}))));
}
// function 82564
Value w12156(const Call& c) { (void)c;   const Value l_75012 = c.fn->held_()[0]; const Value S37_75011 = c.fn->held_()[1];   
return ({ const Value t166141 = l_75012; ({ const Value t166142[] = {Value(function(w12157, "", 2, {S37_75011}, 2))}; invoke(t166141, NM(21), SITE(111206), t166142, uint32_t(1)); }); });
}
// function 82624
Value w12165(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75038 = c.fn->held_()[0]; const Value K_75041 = c.fn->held_()[1];   
{ double e_75042 = 0.0;
for (; (e_75042 < 5.0); (e_75042 = (e_75042 + 1.0))) {
{
double x_75043 = ((-1.55) + (e_75042 * 0.7));
(void)f2779(S37_75038, x_75043, 0.04, 0.64, 0.16, undefined);
(void)({ double t166250 = (0.24 + (0.14 * num(({ const Value t166246 = S37_75038; ({ const Value t166247[] = {Value((20.0 + e_75042))}; invoke(t166246, NM(152), SITE(111260), t166247, uint32_t(1)); }); })))); Value t166251 = ({ Value t166249 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t166249, Jmod(double(i32(num(({ double t166248 = e_75042; add(Value(t166248), get(S37_75038, NM(135), SITE(111261))); }))) & i32(31.0)), 5.0)); }); f2777(S37_75038, x_75043, 0.18, 0.56, t166250, t166251, 5.0, (e_75042 * 7.0)); });
}
} }
(void)({ const Value t166252[] = {K_75041, add(get(S37_75038, NM(108), SITE(111262)), Value(2.2)), add(get(S37_75038, NM(133), SITE(111263)), Value(0.2)), Value(double(i32(num(get(S37_75038, NM(135), SITE(111264)))) & i32(4095.0))), made(SHAPE(1331), {Value((-1.0)), TX(921)})}; call(G.farmer_2475, undefined, t166252, uint32_t(5)); });
return undefined;
}
// kind2 82782
Value w12190(const Call& c) { (void)c;     Value K_75113 = c[0]; Value X_75114 = c[1]; 
return get(({ Value t166514 = get(K_75113, NM(389), SITE(111424)); element(t166514, get(({ const Value t166512 = get(K_75113, NM(144), SITE(111425)); ({ const Value t166513[] = {X_75114}; invoke(t166512, NM(112), SITE(111426), t166513, uint32_t(1)); }); }), NM(114), SITE(111427))); }), NM(116), SITE(111428));
}
// function 82873
Value w12203(const Call& c) { (void)c;   const Value f3_75153 = c.fn->held_()[0];  Value S37_75154 = c[0]; 
(void)({ const bool t166585 = true; set(S37_75154, NM(3085), Value(t166585), SITE(111478)); t166585; });
(void)({ const Value t166586[] = {S37_75154}; call(f3_75153, undefined, t166586, uint32_t(1)); });
return undefined;
}
// function 82880
Value w12205(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75155 = c.fn->held_()[0]; const Value sd_75157 = c.fn->held_()[1];  Value i_75158 = c[0]; Value X_75159 = c[1]; Value m3_75160 = c[2]; 
double b_75161 = std::floor((num(i_75158) / 5.0)); double j_75162 = Jmod((Jmod(num(i_75158), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t166589[] = {K_75155, X_75159}; call(G.isTown_2615, undefined, t166589, uint32_t(2)); })) || !truthy(({ const Value t166590[] = {K_75155, add(X_75159, Value(2.2)), Value(2.4)}; call(G.room3_2618, undefined, t166590, uint32_t(3)); }))) || ((j_75162 == 4.0) && less(({ const Value t166591[] = {sd_75157, Value(3341.0), Value(b_75161)}; call(G.hash_228, undefined, t166591, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t166594 = ({ const Value t166592[] = {K_75155, X_75159}; call(G.isTown_2615, undefined, t166592, uint32_t(2)); }); !truthy(t166594) ? t166594 : ({ const Value t166593[] = {K_75155, add(X_75159, Value(2.2)), Value(3.0)}; call(G.room3_2618, undefined, t166593, uint32_t(3)); }); }))) {
(void)({ const Value t166595[] = {K_75155, add(X_75159, Value(2.0)), m3_75160, i_75158}; call(G.tree2_2625, undefined, t166595, uint32_t(4)); });
}
return undefined;
}
}
(void)f2988(K_75155, i_75158, X_75159, m3_75160);
return undefined;
}
// phsar 82907
Value w12210(const Call& c) { Globals& G = *now_; (void)c;     Value K_75180 = c[0]; Value i_75181 = c[1]; Value T5_75182 = c[2]; 
Value P15_75183 = ({ const Value t166640[] = {K_75180, T5_75182, i_75181}; call(G.P03_2626, undefined, t166640, uint32_t(3)); }); Value mat5_75184 = ({ const Value t166641[] = {K_75180}; call(G.near6_2424, undefined, t166641, uint32_t(1)); }); const Value t166642 = K_75180; needObject(t166642); Value L3_75185 = get(t166642, NM(186), SITE(111506)); Value w_75186 = ({ const Value t166643[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_75184, undefined, t166643, uint32_t(1)); }); Value p_75187 = ({ const Value t166644[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_75184, undefined, t166644, uint32_t(1)); }); Value s2_75188 = ({ const Value t166645 = K_75180; ({ const Value t166646[] = {G.BLACK10_2389, Value(0.34)}; invoke(t166645, NM(248), SITE(111507), t166646, uint32_t(2)); }); });
(void)({ const Value t166647 = P15_75183; ({ const Value t166648[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_75186}; invoke(t166647, NM(107), SITE(111508), t166648, uint32_t(5)); }); });
(void)({ const Value t166649 = P15_75183; ({ const Value t166650[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_75187}; invoke(t166649, NM(107), SITE(111509), t166650, uint32_t(5)); }); });
{ double e_75190 = 0.0;
for (; (e_75190 < 20.0); (e_75190 = (e_75190 + 1.0))) {
{
double x_75191 = ((-30.8) + (e_75190 * 3.14));
if ((std::fabs((x_75191 + 1.0)) > 5.0)) {
{
(void)({ const Value t166652 = P15_75183; ({ const Value t166653[] = {Value(x_75191), Value(0.1), Value(2.2), Value(3.0), ({ const Value t166654 = K_75180; ({ const Value t166655[] = {({ const Value t166656 = K_75180; ({ const Value t166657[] = {({ const Value t166658 = L3_75185; ({ const Value t166659[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t166658, NM(282), SITE(111510), t166659, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_75185, NM(218), SITE(111511)))))}; invoke(t166656, NM(249), SITE(111512), t166657, uint32_t(3)); }); })}; invoke(t166654, NM(248), SITE(111513), t166655, uint32_t(1)); }); })}; invoke(t166652, NM(107), SITE(111514), t166653, uint32_t(5)); }); });
(void)({ const Value t166660 = P15_75183; ({ const Value t166661[] = {({ const Value t166662 = global(NM(169), SITE(111515)); ({ const Value t166663[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12211, "", 2, {Value(x_75191)}, 2))}; invoke(t166662, NM(125), SITE(111516), t166663, uint32_t(2)); }); }), s2_75188, Value(1.0)}; invoke(t166660, NM(261), SITE(111517), t166661, uint32_t(3)); }); });
}
}
}
} }
Value y_75189 = Value(7.0);
for (Walk t166664(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t166664.next();) { const Value t166665 = listOf(t166664.now()); Value a2_75194 = element(t166665, 0.0); Value h4_75195 = element(t166665, 1.0);
{
(void)({ const Value t166666 = P15_75183; ({ const Value t166667[] = {Value((-num(a2_75194))), y_75189, Value((2.0 * num(a2_75194))), h4_75195, w_75186}; invoke(t166666, NM(107), SITE(111518), t166667, uint32_t(5)); }); });
(void)({ const Value t166668 = P15_75183; ({ const Value t166669[] = {Value(((-num(a2_75194)) - 0.3)), Value((num(add(y_75189, h4_75195)) - 0.45)), Value(((2.0 * num(a2_75194)) + 0.6)), Value(0.5), p_75187}; invoke(t166668, NM(107), SITE(111519), t166669, uint32_t(5)); }); });
{ double e_75196 = 0.0;
for (; ({ double t166671 = e_75196; (t166671 < (num(a2_75194) * 0.9)); }); (e_75196 = (e_75196 + 1.0))) {
{
double x_75197 = ({ double t166674 = ((-num(a2_75194)) + 1.0); (t166674 + ({ double t166673 = ({ double t166672 = e_75196; (t166672 * ((2.0 * num(a2_75194)) - 2.0)); }); (t166673 / (num(a2_75194) * 0.9)); })); });
(void)({ const Value t166675 = P15_75183; ({ const Value t166676[] = {Value((x_75197 - 0.32)), add(y_75189, Value(0.5)), Value(0.64), Value((num(h4_75195) - 1.2)), ({ const Value t166677 = K_75180; ({ const Value t166678[] = {({ const Value t166679 = K_75180; ({ const Value t166680[] = {({ const Value t166681 = L3_75185; ({ const Value t166682[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t166681, NM(282), SITE(111520), t166682, uint32_t(1)); }); }), G.WARM13_2387, Value((0.65 * num(get(L3_75185, NM(218), SITE(111521)))))}; invoke(t166679, NM(249), SITE(111522), t166680, uint32_t(3)); }); })}; invoke(t166677, NM(248), SITE(111523), t166678, uint32_t(1)); }); }), Value(false)}; invoke(t166675, NM(107), SITE(111524), t166676, uint32_t(6)); }); });
}
} }
(void)(y_75189 = add(y_75189, h4_75195));
}
}
(void)({ const Value t166683 = P15_75183; ({ const Value t166684[] = {listed({listed({Value((-3.0)), y_75189}), listed({Value((-2.8)), add(y_75189, Value(2.4)), Value(0.0), add(y_75189, Value(3.0))}), listed({Value(2.8), add(y_75189, Value(2.4)), Value(3.0), y_75189})}), w_75186}; invoke(t166683, NM(501), SITE(111525), t166684, uint32_t(2)); }); });
(void)({ const Value t166685 = P15_75183; ({ const Value t166686[] = {listed({listed({listed({Value(0.0), add(y_75189, Value(2.8))}), listed({Value(0.0), add(y_75189, Value(5.6))})})}), p_75187, Value(1.6)}; invoke(t166685, NM(261), SITE(111526), t166686, uint32_t(3)); }); });
(void)({ const Value t166687 = P15_75183; ({ const Value t166688[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_75187}; invoke(t166687, NM(501), SITE(111527), t166688, uint32_t(2)); }); });
(void)({ const Value t166689 = P15_75183; ({ const Value t166690[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t166691 = K_75180; ({ const Value t166692[] = {({ const Value t166693 = K_75180; ({ const Value t166694[] = {({ const Value t166695 = L3_75185; ({ const Value t166696[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t166695, NM(282), SITE(111528), t166696, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_75185, NM(218), SITE(111529)))))}; invoke(t166693, NM(249), SITE(111530), t166694, uint32_t(3)); }); })}; invoke(t166691, NM(248), SITE(111531), t166692, uint32_t(1)); }); })}; invoke(t166689, NM(501), SITE(111532), t166690, uint32_t(2)); }); });
(void)({ const Value t166697 = P15_75183; ({ const Value t166698[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t166699[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_75184, undefined, t166699, uint32_t(1)); })}; invoke(t166697, NM(107), SITE(111533), t166698, uint32_t(5)); }); });
(void)({ const Value t166700 = P15_75183; ({ const Value t166701[] = {TX(8216), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t166702 = K_75180; ({ const Value t166703[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t166702, NM(248), SITE(111534), t166703, uint32_t(1)); }); })}; invoke(t166700, NM(37), SITE(111535), t166701, uint32_t(5)); }); });
(void)({ const Value t166704 = P15_75183; ({ const Value t166705[] = {TX(8217), Value(2.4), Value(7.62), Value(0.8), ({ const Value t166706 = K_75180; ({ const Value t166707[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t166706, NM(248), SITE(111536), t166707, uint32_t(1)); }); })}; invoke(t166704, NM(37), SITE(111537), t166705, uint32_t(5)); }); });
if (less(get(L3_75185, NM(218), SITE(111538)), Value(0.02), 1)) {
{
(void)({ const Value t166708[] = {K_75180, ({ const Value t166709 = P15_75183; ({ const Value t166710[] = {Value(0.0)}; invoke(t166709, NM(108), SITE(111539), t166710, uint32_t(1)); }); }), ({ const Value t166711 = P15_75183; ({ const Value t166712[] = {Value(3.0)}; invoke(t166711, NM(256), SITE(111540), t166712, uint32_t(1)); }); }), Value((16.0 * num(get(T5_75182, NM(250), SITE(111541))))), G.WARM13_2387, Value((0.22 * num(get(L3_75185, NM(218), SITE(111542)))))}; call(G.glow3_2428, undefined, t166708, uint32_t(6)); });
(void)({ const Value t166713[] = {K_75180, P15_75183, ({ const Value t166714 = global(NM(169), SITE(111543)); ({ const Value t166715[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12212, "", 2, {}, 2))}; invoke(t166714, NM(125), SITE(111544), t166715, uint32_t(2)); }); }), G.WARM13_2387, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t166713, uint32_t(6)); });
}
}
{ double e_75200 = 0.0;
for (; (e_75200 < 9.0); (e_75200 = (e_75200 + 1.0))) {
{
double a2_75201 = ((-29.0) + (e_75200 * 6.4));
if ((std::fabs(a2_75201) < 6.0)) {
continue;
}
(void)({ const Value t166717 = P15_75183; ({ const Value t166718[] = {listed({listed({Value((a2_75201 - 2.4)), Value(2.3)}), listed({Value((a2_75201 - 1.8)), Value(3.0)}), listed({Value((a2_75201 + 1.8)), Value(3.0)}), listed({Value((a2_75201 + 2.4)), Value(2.3)})}), ({ const Value t166719[] = {({ Value t166721 = G.CLOTHS_2391; element(t166721, Jmod(num(({ double t166720 = (e_75200 * 3.0); add(Value(t166720), get(i_75181, NM(131), SITE(111545))); })), 10.0)); })}; call(mat5_75184, undefined, t166719, uint32_t(1)); })}; invoke(t166717, NM(260), SITE(111546), t166718, uint32_t(2)); }); });
(void)({ const Value t166722 = P15_75183; ({ const Value t166723[] = {Value((a2_75201 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t166724[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_75184, undefined, t166724, uint32_t(1)); })}; invoke(t166722, NM(107), SITE(111547), t166723, uint32_t(5)); }); });
{ double k_75202 = 0.0;
for (; (k_75202 < 4.0); (k_75202 = (k_75202 + 1.0))) {
(void)({ const Value t166726 = P15_75183; ({ const Value t166727[] = {Value(((a2_75201 - 1.5) + (k_75202 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t166728[] = {({ Value t166730 = G.FRUITS_2605; element(t166730, Jmod(({ double t166729 = k_75202; (t166729 + (e_75200 * 2.0)); }), 7.0)); })}; call(mat5_75184, undefined, t166728, uint32_t(1)); }), Value(false)}; invoke(t166726, NM(107), SITE(111548), t166727, uint32_t(6)); }); });
} }
if (less(({ const Value t166731[] = {get(i_75181, NM(131), SITE(111549)), Value(e_75200)}; call(G.hash_228, undefined, t166731, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t166732 = K_75180; ({ const Value t166733[] = {add(add(get(i_75181, NM(77), SITE(111550)), Value(a2_75201)), Value(0.4)), Value((num(get(i_75181, NM(133), SITE(111551))) - 0.6)), ({ Obj* t166734 = object(3); copyInto(t166734, ({ const Value t166735 = K_75180; ({ const Value t166736[] = {Value(double(i32(num(({ Value t166737 = get(i_75181, NM(131), SITE(111552)); add(t166737, Value(e_75200)); }))) & i32(4095.0)))}; invoke(t166735, NM(368), SITE(111553), t166736, uint32_t(1)); }); })); t166734->put(NM(139), Value((truthy(double(i32(e_75200) & i32(1.0))) ? 1.0 : (-1.0)))); t166734->put(NM(138), TX(65)); Value{t166734}; })}; invoke(t166732, NM(151), SITE(111554), t166733, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// steep 83058
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value X_75295 = c[0]; Value z_75296 = c[1]; Value base10_75297 = c[2]; Value k_75298 = c[3]; Value sd_75299 = c[4]; 
Value n3_75300 = ({ const Value t166926[] = {sd_75299, k_75298, X_75295, Value(((num(z_75296) * 0.42) + 230.0)), Value(((num(z_75296) * 0.15) + 70.0)), Value(((num(z_75296) * 0.05) + 22.0))}; call(G.N3_2639, undefined, t166926, uint32_t(6)); }); double off3_75301 = Jmax(0.0, (num(z_75296) - 38.0)); double s2_75302 = std::tanh(((num(({ const Value t166927[] = {sd_75299, Value(610.0), Value((num(X_75295) / 3000.0))}; call(G.noise_229, undefined, t166927, uint32_t(3)); })) * 1.9) + 0.35)); Value r_75303 = ({ const Value t166928[] = {sd_75299, add(k_75298, Value(100.0)), X_75295, Value(((num(z_75296) * 0.3) + 700.0))}; call(G.ridge5_2640, undefined, t166928, uint32_t(4)); });
if (less(z_75296, Value(60.0), 0)) {
return add(base10_75297, Value(((off3_75301 * 0.1) * s2_75302)));
}
Value near13_75304 = ({ Value t166930 = add(base10_75297, Value(((s2_75302 > 0.0) ? (((Jmin(off3_75301, 1300.0) * 0.28) * s2_75302) * (0.75 + (0.6 * num(n3_75300)))) : ((Jmax(((-off3_75301) * 0.34), (-170.0)) * (-s2_75302)) + ((Jmax(0.0, (off3_75301 - 700.0)) * 0.2) * num(({ const Value t166929[] = {Value((-s2_75302)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t166929, uint32_t(3)); }))))))); add(t166930, Value(((off3_75301 * 0.03) * num(n3_75300)))); });
return ({ const Value t166931[] = {near13_75304, ({ Value t166934 = ({ Value t166933 = ({ Value t166932 = add(base10_75297, Value(260.0)); add(t166932, Value((less(z_75296, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t166933, Value(((700.0 * num(r_75303)) * num(r_75303)))); }); add(t166934, Value((260.0 * num(n3_75300)))); }), ({ const Value t166935[] = {Value(std::log(num(z_75296))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_227, undefined, t166935, uint32_t(3)); })}; call(G.mix3_225, undefined, t166931, uint32_t(3)); });
}
// function 84861
Value w12352(const Call& c) { (void)c;     Value x_75867 = c[0]; 
return listed({listed({x_75867, Value(2.3)}), listed({add(x_75867, Value(0.3)), Value(3.4)}), listed({x_75867, Value(4.3)})});
}
// lounger 85347
Value w12388(const Call& c) { (void)c;     Value P15_76155 = c[0]; Value a2_76156 = c[1]; Value col_76157 = c[2]; Value up6_76158 = c[3]; 
(void)({ const Value t169375 = P15_76155; ({ const Value t169376[] = {listed({listed({listed({Value((num(a2_76156) - 0.9)), Value(0.28)}), listed({add(a2_76156, Value(0.3)), Value(0.3)}), listed({add(a2_76156, Value(0.9)), Value((truthy(up6_76158) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_76156) - 0.7)), Value(0.0)}), listed({Value((num(a2_76156) - 0.7)), Value(0.28)})}), listed({listed({add(a2_76156, Value(0.3)), Value(0.0)}), listed({add(a2_76156, Value(0.3)), Value(0.3)})})}), col_76157, Value(Jmax(1.1, (0.1 * num(get(P15_76155, NM(250), SITE(113037))))))}; invoke(t169375, NM(261), SITE(113038), t169376, uint32_t(3)); }); });
return undefined;
}
// parasol2 85350
Value w12389(const Call& c) { (void)c;     Value K_76159 = c[0]; Value P15_76160 = c[1]; Value a2_76161 = c[2]; Value h4_76162 = c[3]; Value col_76163 = c[4]; Value t169377 = c[5]; if (t169377.undef()) t169377 = Value(0.12); Value lean5_76164 = t169377; 
(void)({ const Value t169378 = P15_76160; ({ const Value t169379[] = {listed({listed({listed({a2_76161, Value(0.0)}), listed({add(a2_76161, Value((num(lean5_76164) * num(h4_76162)))), h4_76162})})}), ({ const Value t169380 = K_76159; ({ const Value t169381[] = {({ const Value t169382 = K_76159; ({ const Value t169383[] = {({ const Value t169384 = get(K_76159, NM(186), SITE(113039)); ({ const Value t169385[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t169384, NM(282), SITE(113040), t169385, uint32_t(1)); }); }), get(get(K_76159, NM(186), SITE(113041)), NM(78), SITE(113042)), Value(0.15)}; invoke(t169382, NM(249), SITE(113043), t169383, uint32_t(3)); }); })}; invoke(t169380, NM(248), SITE(113044), t169381, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_76160, NM(250), SITE(113045))))))}; invoke(t169378, NM(261), SITE(113046), t169379, uint32_t(3)); }); });
Value x_76165 = add(a2_76161, Value((num(lean5_76164) * num(h4_76162)))); Value l_76166 = Value(array());
{ double e_76167 = 0.0;
for (; (e_76167 <= 6.0); (e_76167 = (e_76167 + 1.0))) {
{
double u_76168 = (((e_76167 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169387 = l_76166; ({ const Value t169388[] = {listed({add(x_76165, Value((u_76168 * 1.35))), Value(({ double t169389 = ((num(h4_76162) - 0.12) + (0.42 * (1.0 - (u_76168 * u_76168)))); (t169389 - ((num(lean5_76164) * u_76168) * 0.9)); }))})}; invoke(t169387, NM(2), SITE(113047), t169388, uint32_t(1)); }); });
}
} }
(void)({ const Value t169390 = P15_76160; ({ const Value t169391[] = {({ Arr* t169392 = array(4); spread(t169392, l_76166); t169392->push(listed({add(x_76165, Value(1.0)), Value(({ double t169393 = (num(h4_76162) - 0.02); (t169393 - (num(lean5_76164) * 0.9)); }))})); t169392->push(listed({x_76165, add(h4_76162, Value(0.02))})); t169392->push(listed({Value((num(x_76165) - 1.0)), Value(({ double t169394 = (num(h4_76162) - 0.02); (t169394 + (num(lean5_76164) * 0.9)); }))})); Value{t169392}; }), col_76163}; invoke(t169390, NM(260), SITE(113048), t169391, uint32_t(2)); }); });
return undefined;
}
// ends2 86358
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value land2_76762 = c[0]; Value X_76763 = c[1]; Value end_76764 = c[2]; Value more7_76765 = c[3]; 
for (Walk t171048(get(land2_76762, NM(193), SITE(114190))); t171048.next();) { Value i_76766 = t171048.now();
{
double d_76767 = std::fabs((num(X_76763) - num(get(i_76766, NM(77), SITE(114191)))));
if ((less(get(i_76766, NM(133), SITE(114192)), Value(95.0), 0) && (d_76767 < 110.0))) {
(void)(end_76764 = ({ const Value t171049[] = {end_76764, (truthy(({ Value t171053 = G.DOCKS_2747; element(t171053, get(i_76766, NM(110), SITE(114195))); })) ? Value(({ Value t171051 = end_76764; Jmin(num(t171051), num(({ Value t171050 = G.DOCKS_2747; element(t171050, get(i_76766, NM(110), SITE(114193))); }))); })) : (truthy(more7_76765) ? Value(({ Value t171052 = end_76764; Jmax(num(t171052), num(add(get(i_76766, NM(133), SITE(114194)), more7_76765))); })) : end_76764)), Value((1.0 - num(({ const Value t171054[] = {Value(d_76767), Value(46.0), Value(110.0)}; call(G.ease_227, undefined, t171054, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t171049, uint32_t(3)); }));
}
}
}
return end_76764;
}
// function 87657
Value w12569(const Call& c) { (void)c;     Value x_77357 = c[0]; 
return listed({listed({x_77357, Value(0.0)}), listed({x_77357, Value(f12566(x_77357))})});
}
// function 89698
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value K0_78166 = c[0]; 
Value K_78167 = ({ const Value t175058[] = {K0_78166}; call(G.onPavement_2394, undefined, t175058, uint32_t(1)); });
(void)({ const Value t175059 = G.more6_2782; ({ const Value t175060[] = {K_78167}; invoke(t175059, NM(1391), SITE(116372), t175060, uint32_t(1)); }); });
if (truthy(({ const Value t175063 = get(({ Value t175061 = get(K_78167, NM(389), SITE(116373)); element(t175061, get(K_78167, NM(390), SITE(116374))); }), NM(3092), SITE(116375)); truthy(t175063) ? t175063 : get(({ Value t175062 = get(K_78167, NM(389), SITE(116376)); element(t175062, get(K_78167, NM(392), SITE(116377))); }), NM(3092), SITE(116378)); }))) {
(void)({ const Value t175064[] = {K_78167}; call(G.front2_2803, undefined, t175064, uint32_t(1)); });
}
return undefined;
}
// function 90804
Value w12868(const Call& c) { (void)c;     Value v_78777 = c[0]; 
return Value((num(v_78777) * 0.3));
}
// hives 91067
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78922 = c[0]; 
(void)({ const Value t176520 = E2_78922; ({ const Value t176521[] = {TX(8597), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t176520, NM(466), SITE(117103), t176521, uint32_t(5)); }); });
(void)({ const Value t176522 = E2_78922; ({ const Value t176523[] = {Value(1.0), Value(2.7), made(SHAPE(1886), {TX(202), Value((-1.0)), Value(2.0), TX(8598), TX(8598), TX(8598), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t176522, NM(936), SITE(117104), t176523, uint32_t(3)); }); });
(void)({ Value t176527 = get(get(E2_78922, NM(1016), SITE(117106)), NM(154), SITE(117107)); ({ const Value t176526 = ({ const Value t176524 = E2_78922; ({ const Value t176525[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t176524, NM(188), SITE(117105), t176525, uint32_t(1)); }); }); set(t176527, NM(25), t176526, SITE(117108)); t176526; }); });
{ double i_78923 = 0.0;
for (; (i_78923 < 9.0); (i_78923 = (i_78923 + 1.0))) {
{
double a2_78924 = ({ double t176531 = ({ Value t176530 = get(E2_78922, NM(147), SITE(117109)); (num(t176530) * num(add(Value(1.2), ({ const Value t176529[] = {Value(i_78923), Value(3.0)}; call(G.hash_228, undefined, t176529, uint32_t(2)); })))); }); (t176531 + (i_78923 * 2.0)); });
(void)({ const Value t176532 = get(get(E2_78922, NM(1016), SITE(117110)), NM(154), SITE(117111)); ({ const Value t176533[] = {({ const Value t176534 = get(E2_78922, NM(663), SITE(117112)); ({ const Value t176535[] = {Value((std::sin(a2_78924) * num(add(Value(1.0), ({ const Value t176536[] = {Value(i_78923), Value(4.0)}; call(G.hash_228, undefined, t176536, uint32_t(2)); })))))}; invoke(t176534, NM(108), SITE(117113), t176535, uint32_t(1)); }); }), ({ const Value t176537 = get(E2_78922, NM(663), SITE(117114)); ({ const Value t176538[] = {Value((1.1 + (0.7 * std::sin(((a2_78924 * 1.7) + i_78923)))))}; invoke(t176537, NM(256), SITE(117115), t176538, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t176532, NM(44), SITE(117116), t176533, uint32_t(4)); }); });
}
} }
return undefined;
}
// wash 91076
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78925 = c[0]; 
(void)({ const Value t176539 = E2_78925; ({ const Value t176540[] = {TX(553), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t176539, NM(466), SITE(117117), t176540, uint32_t(5)); }); });
(void)({ const Value t176541[] = {E2_78925, Value(5.0)}; call(G.cloth2_2919, undefined, t176541, uint32_t(2)); });
if (less(get(E2_78925, NM(950), SITE(117118)), Value(0.4), 1)) {
(void)({ const Value t176542 = E2_78925; ({ const Value t176543[] = {Value(1.0), Value(2.9), made(SHAPE(1885), {TX(835), Value((-1.0)), Value(0.0)})}; invoke(t176542, NM(936), SITE(117119), t176543, uint32_t(3)); }); });
}
return undefined;
}
// lampDay 91482
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value h4_79075 = c[0]; 
return Value(({ Value t176946 = ({ const Value t176944[] = {h4_79075, Value(5.4), Value(7.4)}; call(G.ease_227, undefined, t176944, uint32_t(3)); }); (num(t176946) * (1.0 - num(({ const Value t176945[] = {h4_79075, Value(19.6), Value(21.6)}; call(G.ease_227, undefined, t176945, uint32_t(3)); })))); }));
}
// ground 91517
Value w12965(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79118 = c.fn->held_()[0]; const Value d_79119 = c.fn->held_()[1];  Value X_79124 = c[0]; 
return Value((num(({ const Value t176994 = w_79118; ({ const Value t176995[] = {({ const Value t176996[] = {X_79124, get(d_79119, NM(77), SITE(117459)), get(d_79119, NM(75), SITE(117460))}; call(G.clamp4_224, undefined, t176996, uint32_t(3)); })}; invoke(t176994, NM(40), SITE(117461), t176995, uint32_t(1)); }); })) - 0.35));
}
// FOUNTAIN 91935
Value w12978(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79162 = c[0]; Value w_79163 = c[1]; 
(void)({ const Value t177066 = B13_79162; ({ const Value t177067[] = {listed({listed({Value(((-num(w_79163)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_79163)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_79163) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_79163) / 2.0)), Value(0.0)})}), element(G.STONE3_2882, 2.0)}; invoke(t177066, NM(260), SITE(117509), t177067, uint32_t(2)); }); });
(void)({ const Value t177068 = B13_79162; ({ const Value t177069[] = {Value(((-num(w_79163)) / 2.0)), Value(0.5), w_79163, Value(0.16), ({ const Value t177070 = B13_79162; ({ const Value t177071[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t177070, NM(126), SITE(117510), t177071, uint32_t(3)); }); }), Value(0.0)}; invoke(t177068, NM(107), SITE(117511), t177069, uint32_t(6)); }); });
(void)({ const Value t177072 = B13_79162; ({ const Value t177073[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2882, 1.0)}; invoke(t177072, NM(260), SITE(117512), t177073, uint32_t(2)); }); });
(void)({ const Value t177074 = B13_79162; ({ const Value t177075[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2882, 1.0)}; invoke(t177074, NM(107), SITE(117513), t177075, uint32_t(5)); }); });
return undefined;
}
// picnic 94672
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value K_79672 = c[0]; Value q2_79673 = c[1]; Value T5_79674 = c[2]; 
Value P15_79675 = ({ const Value t178349[] = {K_79672, T5_79674}; call(G.small8_3093, undefined, t178349, uint32_t(2)); }); Value f3_79676 = get(T5_79674, NM(176), SITE(118284));
(void)({ const Value t178350 = P15_79675; ({ const Value t178351[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t178352[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_79676, undefined, t178352, uint32_t(1)); })}; invoke(t178350, NM(260), SITE(118285), t178351, uint32_t(2)); }); });
(void)({ const Value t178353 = P15_79675; ({ const Value t178354[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t178355[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_79676, undefined, t178355, uint32_t(1)); })}; invoke(t178353, NM(107), SITE(118286), t178354, uint32_t(5)); }); });
for (Walk t178356(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t178356.next();) { const Value t178357 = listOf(t178356.now()); Value x_79677 = element(t178357, 0.0); Value b_79678 = element(t178357, 1.0);
{
(void)({ const Value t178358 = P15_79675; ({ const Value t178359[] = {listed({listed({listed({Value((num(x_79677) - 0.4)), Value(0.0)}), listed({add(x_79677, Value(0.3)), Value(0.5)})}), listed({listed({add(x_79677, Value(0.4)), Value(0.0)}), listed({Value((num(x_79677) - 0.3)), Value(0.5)}), listed({Value((num(x_79677) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_79677) - 0.3)), Value(0.5)}), listed({add(x_79677, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t178358, NM(261), SITE(118287), t178359, uint32_t(3)); }); });
(void)({ const Value t178360[] = {K_79672, add(get(q2_79673, NM(77), SITE(118288)), x_79677), Value((num(get(q2_79673, NM(133), SITE(118289))) - 0.1)), made(SHAPE(1925), {Value(1.0), TX(921), Value(0.0), element(G.HUE2_3101, b_79678)})}; call(G.who_3102, undefined, t178360, uint32_t(4)); });
}
}
return undefined;
}
// leap2 95331
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value K_79954 = c[0]; Value X_79955 = c[1]; Value seed2_79956 = c[2]; 
double g_79957 = 1.62; double T5_79958 = 1.5; double q2_79959 = ({ double t179154 = (num(get(K_79954, NM(148), SITE(118738))) / T5_79958); (t179154 + (num(seed2_79956) * 7.1)); }); double u_79960 = Jmod(q2_79959, 1.0); Value air_79961 = ({ const Value t179155[] = {Value((u_79960 / 0.82))}; call(G.clamp4_224, undefined, t179155, uint32_t(1)); });
return made(SHAPE(1930), {Value(({ double t179156 = (((g_79957 / 2.0) * Jpow((T5_79958 * 0.82), 2.0)) * num(air_79961)); (t179156 * (1.0 - num(air_79961))); })), Value(((((truthy(double(i32(std::floor(q2_79959)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_79960 * M_PI))) + (truthy(double(i32(std::floor(q2_79959)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 98097
Value w13350(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value P15_81040 = c.fn->held_()[1]; const Value G17_81043 = c.fn->held_()[2]; const double w_81049 = num(c.fn->held_()[3]); const double n3_81046 = num(c.fn->held_()[4]); const Value X_81044 = c.fn->held_()[5];   
return ({ const Value t181338[] = {K_81039, P15_81040, Value((num(G17_81043) * w_81049)), Value((num(G17_81043) * (1.0 - w_81049))), Value((n3_81046 + 2.0)), X_81044, f13348(2.0, n3_81046)}; call(G.pencil_3235, undefined, t181338, uint32_t(7)); });
}
// function 98965
Value w13390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81233 = c.fn->held_()[0]; const Value P15_81234 = c.fn->held_()[1]; const Value seed2_81236 = c.fn->held_()[2];  const Value t181617 = listOf(c[0]); Value a2_81237 = element(t181617, 0.0); Value h4_81238 = element(t181617, 1.0); Value n3_81239 = element(t181617, 2.0); Value e_81240 = c[1]; 
return ({ const Value t181618[] = {K_81233, P15_81234, a2_81237, h4_81238, n3_81239, ({ const Value t181619[] = {add(seed2_81236, e_81240), Value(6.0)}; call(G.mod2_3211, undefined, t181619, uint32_t(2)); })}; call(G.grow2_3198, undefined, t181618, uint32_t(6)); });
}
// goldhall 100301
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value K_81778 = c[0]; Value i_81779 = c[1]; Value T5_81780 = c[2]; 
Value P15_81781 = ({ const Value t183259[] = {K_81778, T5_81780}; call(G.at7_3264, undefined, t183259, uint32_t(2)); }); Value f3_81782 = ({ const Value t183260[] = {K_81778}; call(G.near6_2424, undefined, t183260, uint32_t(1)); }); Value gold2_81783 = ({ const Value t183261[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_81782, undefined, t183261, uint32_t(1)); }); Value dk_81784 = ({ const Value t183262[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_81782, undefined, t183262, uint32_t(1)); }); Value top3_81785 = ({ const Value t183263[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_81782, undefined, t183263, uint32_t(1)); }); double w_81786 = 14.0;
(void)({ const Value t183264 = P15_81781; ({ const Value t183265[] = {({ const Value t183266 = global(NM(169), SITE(120873)); ({ const Value t183267[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13456, "", 2, {}, 2))}; invoke(t183266, NM(125), SITE(120874), t183267, uint32_t(2)); }); }), ({ const Value t183268 = K_81778; ({ const Value t183269[] = {({ const Value t183270 = K_81778; ({ const Value t183271[] = {get(get(K_81778, NM(186), SITE(120875)), NM(289), SITE(120876)), ({ const Value t183272 = get(K_81778, NM(186), SITE(120877)); ({ const Value t183273[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t183272, NM(282), SITE(120878), t183273, uint32_t(1)); }); }), Value(0.42)}; invoke(t183270, NM(249), SITE(120879), t183271, uint32_t(3)); }); })}; invoke(t183268, NM(248), SITE(120880), t183269, uint32_t(1)); }); }), Value(false)}; invoke(t183264, NM(260), SITE(120881), t183265, uint32_t(3)); }); });
(void)({ const Value t183274[] = {K_81778, P15_81781, listed({listed({Value((-22.0)), Value(15.0), TX(2372)}), listed({Value((-16.0)), Value(13.0), TX(8660)}), listed({Value(14.0), Value(14.0), TX(2372)}), listed({Value(21.0), Value(11.0), TX(2335)}), listed({Value(26.0), Value(13.0), TX(2296)})}), get(i_81779, NM(131), SITE(120882))}; call(G.trees_3269, undefined, t183274, uint32_t(4)); });
(void)({ const Value t183275 = P15_81781; ({ const Value t183276[] = {Value((((-w_81786) / 2.0) - 0.7)), Value((-0.1)), Value((w_81786 + 1.4)), Value(0.5), ({ const Value t183277[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_81782, undefined, t183277, uint32_t(1)); })}; invoke(t183275, NM(107), SITE(120883), t183276, uint32_t(5)); }); });
(void)({ const Value t183278 = P15_81781; ({ const Value t183279[] = {Value(((-w_81786) / 2.0)), Value(0.4), Value(w_81786), Value(3.4), ({ const Value t183280[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_81782, undefined, t183280, uint32_t(1)); })}; invoke(t183278, NM(107), SITE(120884), t183279, uint32_t(5)); }); });
(void)({ const Value t183281 = P15_81781; ({ const Value t183282[] = {({ const Value t183283 = global(NM(169), SITE(120885)); ({ const Value t183284[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13457, "", 2, {Value(w_81786)}, 2))}; invoke(t183283, NM(125), SITE(120886), t183284, uint32_t(2)); }); }), ({ const Value t183285[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81782, undefined, t183285, uint32_t(1)); }), Value(1.6)}; invoke(t183281, NM(261), SITE(120887), t183282, uint32_t(3)); }); });
(void)({ const Value t183286 = P15_81781; ({ const Value t183287[] = {Value((((-w_81786) / 2.0) - 1.2)), Value(3.8), Value((w_81786 + 2.4)), Value(0.3), gold2_81783, Value(false)}; invoke(t183286, NM(107), SITE(120888), t183287, uint32_t(6)); }); });
(void)({ const Value t183288 = P15_81781; ({ const Value t183289[] = {Value(((-w_81786) / 2.0)), Value(4.1), Value(w_81786), Value(3.0), gold2_81783}; invoke(t183288, NM(107), SITE(120889), t183289, uint32_t(5)); }); });
(void)({ const Value t183290 = P15_81781; ({ const Value t183291[] = {({ const Value t183292 = global(NM(169), SITE(120890)); ({ const Value t183293[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13458, "", 2, {Value(w_81786)}, 2))}; invoke(t183292, NM(125), SITE(120891), t183293, uint32_t(2)); }); }), dk_81784, Value(1.2)}; invoke(t183290, NM(261), SITE(120892), t183291, uint32_t(3)); }); });
(void)({ const Value t183294 = P15_81781; ({ const Value t183295[] = {listed({listed({listed({Value((((-w_81786) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_81786 / 2.0) + 1.2)), Value(4.9)})})}), dk_81784, Value(1.0)}; invoke(t183294, NM(261), SITE(120893), t183295, uint32_t(3)); }); });
(void)({ const Value t183296[] = {K_81778, P15_81781, Value(0.0), Value(w_81786), Value(7.0), Value(1.7), top3_81785, made(SHAPE(571), {TX(185), Value(2.0), Value(0.6)})}; call(G.roof2_3166, undefined, t183296, uint32_t(8)); });
(void)({ const Value t183297 = P15_81781; ({ const Value t183298[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_81783}; invoke(t183297, NM(107), SITE(120894), t183298, uint32_t(5)); }); });
(void)({ const Value t183299 = P15_81781; ({ const Value t183300[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_81784, Value(1.0)}; invoke(t183299, NM(261), SITE(120895), t183300, uint32_t(3)); }); });
(void)({ const Value t183301[] = {K_81778, P15_81781, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_81785, made(SHAPE(571), {TX(185), Value(1.7), Value(0.5)})}; call(G.roof2_3166, undefined, t183301, uint32_t(8)); });
(void)({ const Value t183302 = P15_81781; ({ const Value t183303[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_81783}; invoke(t183302, NM(260), SITE(120896), t183303, uint32_t(2)); }); });
(void)({ const Value t183304[] = {K_81778, ({ const Value t183305[] = {K_81778, ({ const Value t183306 = P15_81781; ({ const Value t183307[] = {Value(0.0)}; invoke(t183306, NM(108), SITE(120897), t183307, uint32_t(1)); }); }), ({ const Value t183308 = P15_81781; ({ const Value t183309[] = {Value((-0.4))}; invoke(t183308, NM(256), SITE(120898), t183309, uint32_t(1)); }); }), get(P15_81781, NM(250), SITE(120899)), get(T5_81780, NM(48), SITE(120900))}; call(G.pen6_3148, undefined, t183305, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3286, undefined, t183304, uint32_t(5)); });
if (less(({ const Value t183310[] = {K_81778}; call(G.eve3_3157, undefined, t183310, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183311[] = {K_81778, P15_81781, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3162, undefined, t183311, uint32_t(8)); });
}
return undefined;
}
// tint 100753
Value w13494(const Call& c) { (void)c;   const Value f3_82033 = c.fn->held_()[0];  Value q2_82038 = c[0]; 
return (((equal(Value(kindOf(q2_82038)), TX(104)) && equal(element(q2_82038, 0.0), TX(1395))) && equal(lengthOf(q2_82038, SITE(121212)), Value(7.0))) ? ({ const Value t183912[] = {f13492(q2_82038)}; call(f3_82033, undefined, t183912, uint32_t(1)); }) : q2_82038);
}
// anglers 101473
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value K_82562 = c[0]; Value q2_82563 = c[1]; Value T5_82564 = c[2]; 
if ((less(({ const Value t185505 = get(K_82562, NM(78), SITE(122143)); ({ const Value t185506[] = {add(get(q2_82563, NM(77), SITE(122144)), Value(4.0)), Value(70.0)}; invoke(t185505, NM(53), SITE(122145), t185506, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t185507 = get(K_82562, NM(78), SITE(122146)); ({ const Value t185508[] = {add(get(q2_82563, NM(77), SITE(122147)), Value(4.0)), Value(96.0)}; invoke(t185507, NM(53), SITE(122148), t185508, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_82565 = (1.0 + double(i32((num(({ const Value t185509 = T5_82564; ({ const Value t185510[] = {Value(1.0)}; invoke(t185509, NM(152), SITE(122149), t185510, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_82566 = ({ const Value t185511[] = {K_82562, T5_82564}; call(G.at8_3303, undefined, t185511, uint32_t(2)); });
{ double j_82567 = 0.0;
for (; (j_82567 < n3_82565); (j_82567 = (j_82567 + 1.0))) {
{
(void)({ const Value t185513 = K_82562; ({ const Value t185514[] = {({ Value t185515 = get(q2_82563, NM(77), SITE(122150)); add(t185515, Value((j_82567 * 3.0))); }), get(q2_82563, NM(133), SITE(122151)), ({ Obj* t185516 = object(6); copyInto(t185516, ({ const Value t185517 = K_82562; ({ const Value t185518[] = {({ Value t185519 = get(q2_82563, NM(135), SITE(122152)); add(t185519, Value(j_82567)); })}; invoke(t185517, NM(368), SITE(122153), t185518, uint32_t(1)); }); })); t185516->put(NM(138), TX(921)); t185516->put(NM(567), TX(985)); t185516->put(NM(139), Value(1.0)); t185516->put(NM(98), Value(2.0)); t185516->put(NM(99), TX(8794)); Value{t185516}; })}; invoke(t185513, NM(151), SITE(122154), t185514, uint32_t(3)); }); });
double w_82568 = (0.08 * std::sin(({ double t185520 = (num(get(K_82562, NM(148), SITE(122155))) * 0.9); (t185520 + j_82567); })));
(void)({ const Value t185521 = P15_82566; ({ const Value t185522[] = {listed({listed({Value(((j_82567 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_82567 * 3.0) + 1.6)), Value(2.6), Value(((j_82567 * 3.0) + 3.4)), Value((2.9 + w_82568))})}), null, get(T5_82564, NM(254), SITE(122156))}; invoke(t185521, NM(501), SITE(122157), t185522, uint32_t(3)); }); });
(void)({ const Value t185523 = P15_82566; ({ const Value t185524[] = {listed({listed({listed({Value(((j_82567 * 3.0) + 3.4)), Value((2.9 + w_82568))}), listed({Value(((j_82567 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_82564, NM(254), SITE(122158)), Value(0.5)}; invoke(t185523, NM(261), SITE(122159), t185524, uint32_t(3)); }); });
(void)({ const Value t185525 = P15_82566; ({ const Value t185526[] = {Value(((j_82567 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t185528 = ({ const Value t185527[] = {K_82562}; call(G.near6_2424, undefined, t185527, uint32_t(1)); }); ({ const Value t185529[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t185528, undefined, t185529, uint32_t(1)); }); })}; invoke(t185525, NM(107), SITE(122160), t185526, uint32_t(5)); }); });
}
} }
return undefined;
}
// squiddry 101553
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K_82622 = c[0]; Value q2_82623 = c[1]; Value T5_82624 = c[2]; 
Value P15_82625 = ({ const Value t185669[] = {K_82622, T5_82624}; call(G.at8_3303, undefined, t185669, uint32_t(2)); }); Value f3_82626 = ({ const Value t185670[] = {K_82622}; call(G.near6_2424, undefined, t185670, uint32_t(1)); });
for (Walk t185671(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t185671.next();) { Value a2_82627 = t185671.now();
(void)({ const Value t185672 = P15_82625; ({ const Value t185673[] = {listed({listed({listed({a2_82627, Value(0.0)}), listed({a2_82627, Value(1.9)})})}), ({ const Value t185674[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82626, undefined, t185674, uint32_t(1)); }), Value(1.4)}; invoke(t185672, NM(261), SITE(122250), t185673, uint32_t(3)); }); });
}
(void)({ const Value t185675 = P15_82625; ({ const Value t185676[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_82624, NM(254), SITE(122251)), Value(0.8)}; invoke(t185675, NM(261), SITE(122252), t185676, uint32_t(3)); }); });
{ double e_82628 = 0.0;
for (; (e_82628 < 26.0); (e_82628 = (e_82628 + 1.0))) {
{
double a2_82629 = ((-2.9) + (Jmod(e_82628, 13.0) * 0.47)); double y_82630 = ((e_82628 < 13.0) ? 1.8 : 1.1); double sw_82631 = (0.05 * std::sin(({ double t185678 = (num(get(K_82622, NM(148), SITE(122253))) * 2.2); (t185678 + e_82628); })));
(void)({ const Value t185679 = P15_82625; ({ const Value t185680[] = {listed({listed({Value((a2_82629 - 0.1)), Value(y_82630)}), listed({Value((a2_82629 + 0.1)), Value(y_82630)}), listed({Value(((a2_82629 + 0.16) + sw_82631)), Value((y_82630 - 0.14))}), listed({Value(((a2_82629 + 0.07) + sw_82631)), Value((y_82630 - 0.42))}), listed({Value(((a2_82629 - 0.05) + sw_82631)), Value((y_82630 - 0.42))}), listed({Value(((a2_82629 - 0.14) + sw_82631)), Value((y_82630 - 0.14))})}), ({ const Value t185681[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_82626, undefined, t185681, uint32_t(1)); }), Value(false)}; invoke(t185679, NM(260), SITE(122254), t185680, uint32_t(3)); }); });
}
} }
return undefined;
}
// photographers 101706
Value w13606(const Call& c) { Globals& G = *now_; (void)c;     Value K_82742 = c[0]; Value q2_82743 = c[1]; Value T5_82744 = c[2]; 
double n3_82745 = (1.0 + double(i32((num(({ const Value t185984 = T5_82744; ({ const Value t185985[] = {Value(1.0)}; invoke(t185984, NM(152), SITE(122382), t185985, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_82746 = ({ const Value t185986[] = {K_82742, T5_82744}; call(G.at8_3303, undefined, t185986, uint32_t(2)); }); Value f3_82747 = ({ const Value t185987[] = {K_82742}; call(G.near6_2424, undefined, t185987, uint32_t(1)); });
{ double j_82748 = 0.0;
for (; (j_82748 < n3_82745); (j_82748 = (j_82748 + 1.0))) {
{
double a2_82749 = (j_82748 * 1.7);
(void)({ const Value t185989 = P15_82746; ({ const Value t185990[] = {listed({listed({listed({Value((a2_82749 + 0.4)), Value(0.0)}), listed({Value((a2_82749 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_82749 + 0.8)), Value(0.0)}), listed({Value((a2_82749 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_82749 + 0.6)), Value(0.0)}), listed({Value((a2_82749 + 0.6)), Value(1.3)})})}), ({ const Value t185991[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_82747, undefined, t185991, uint32_t(1)); }), Value(1.0)}; invoke(t185989, NM(261), SITE(122383), t185990, uint32_t(3)); }); });
(void)({ const Value t185992 = P15_82746; ({ const Value t185993[] = {Value((a2_82749 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t185994[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_82747, undefined, t185994, uint32_t(1)); })}; invoke(t185992, NM(107), SITE(122384), t185993, uint32_t(5)); }); });
(void)({ const Value t185995 = P15_82746; ({ const Value t185996[] = {Value((a2_82749 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t185997[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_82747, undefined, t185997, uint32_t(1)); })}; invoke(t185995, NM(107), SITE(122385), t185996, uint32_t(5)); }); });
(void)({ const Value t185998 = K_82742; ({ const Value t185999[] = {add(get(q2_82743, NM(77), SITE(122386)), Value(a2_82749)), get(q2_82743, NM(133), SITE(122387)), ({ Obj* t186000 = object(6); copyInto(t186000, ({ const Value t186001 = K_82742; ({ const Value t186002[] = {({ Value t186003 = get(q2_82743, NM(135), SITE(122388)); add(t186003, Value(j_82748)); })}; invoke(t186001, NM(368), SITE(122389), t186002, uint32_t(1)); }); })); t186000->put(NM(138), TX(696)); t186000->put(NM(139), Value(1.0)); t186000->put(NM(57), TX(76)); t186000->put(NM(98), Value(1.0)); t186000->put(NM(99), TX(8812)); Value{t186000}; })}; invoke(t185998, NM(151), SITE(122390), t185999, uint32_t(3)); }); });
}
} }
return undefined;
}
// steamvent 101724
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value K_82760 = c[0]; Value q2_82761 = c[1]; Value T5_82762 = c[2]; 
Value P15_82763 = ({ const Value t186022[] = {K_82760, T5_82762}; call(G.at8_3303, undefined, t186022, uint32_t(2)); }); Value f3_82764 = ({ const Value t186023[] = {K_82760}; call(G.near6_2424, undefined, t186023, uint32_t(1)); });
(void)({ const Value t186024 = T5_82762; ({ const Value t186025[] = {get(T5_82762, NM(7), SITE(122407)), get(T5_82762, NM(8), SITE(122408)), Value(0.8)}; invoke(t186024, NM(330), SITE(122409), t186025, uint32_t(3)); }); });
(void)({ const Value t186026 = P15_82763; ({ const Value t186027[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t186028[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_82764, undefined, t186028, uint32_t(1)); })}; invoke(t186026, NM(107), SITE(122410), t186027, uint32_t(5)); }); });
(void)({ const Value t186029 = P15_82763; ({ const Value t186030[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t186031[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_82764, undefined, t186031, uint32_t(1)); }), Value(2.2)}; invoke(t186029, NM(261), SITE(122411), t186030, uint32_t(3)); }); });
{ double e_82765 = 0.0;
for (; (e_82765 < 3.0); (e_82765 = (e_82765 + 1.0))) {
(void)({ const Value t186033 = P15_82763; ({ const Value t186034[] = {Value(((-0.6) + (e_82765 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t186035[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_82764, undefined, t186035, uint32_t(1)); }), Value(false)}; invoke(t186033, NM(107), SITE(122412), t186034, uint32_t(6)); }); });
} }
(void)({ const Value t186036[] = {K_82760, P15_82763, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_82761, NM(135), SITE(122413))}; call(G.steam_3206, undefined, t186036, uint32_t(8)); });
return undefined;
}
// function 102310
Value w13672(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_83056 = c.fn->held_()[0]; const Value X_83052 = c.fn->held_()[1];  Value q2_83063 = c[0]; 
return ({ const Value t186607[] = {({ const Value t186608[] = {sd_83056, Value(610.0), Value((num(add(X_83052, q2_83063)) / 1300.0))}; call(G.noise_229, undefined, t186608, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_227, undefined, t186607, uint32_t(3)); });
}
// with 103153
Value w13714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83179 = c[0]; Value w_83180 = c[1]; Value h4_83181 = c[2]; Value st4_83182 = c[3]; Value f3_83183 = c[4]; 
return ({ Value t186853 = made(SHAPE(1972), {Value(0.0), Value(0.0), w_83180, h4_83181}); Value t186854 = get(self, NM(4), SITE(122884)); f2036(c2_83179, t186853, t186854, ({ Obj* t186851 = object(9); t186851->put(NM(53), Value(0.5)); t186851->put(NM(182), Value(0.0)); t186851->put(NM(613), Value(0.0)); t186851->put(NM(72), Value(0.0)); t186851->put(NM(148), get(self, NM(148), SITE(122885))); t186851->put(NM(147), ({ const Value t186852 = get(self, NM(127), SITE(122886)); !t186852.none() ? t186852 : Value(13.0); })); t186851->put(NM(468), Value(0.8)); copyInto(t186851, st4_83182); t186851->put(NM(1365), f3_83183); Value{t186851}; })); });
}
// function 103194
Value w13721(const Call& c) { (void)c;   const Value k2_83241 = c.fn->held_()[0]; const Value ox2_83239 = c.fn->held_()[1]; const Value m4_83238 = c.fn->held_()[2]; const Value oy2_83240 = c.fn->held_()[3]; const Value k22_83242 = c.fn->held_()[4];  const Value t186932 = listOf(c[0]); Value x_83243 = element(t186932, 0.0); Value y_83244 = element(t186932, 1.0); Value dx_83245 = element(t186932, 2.0); Value dy_83246 = element(t186932, 3.0); Value r0_83247 = element(t186932, 4.0); Value r12_83248 = element(t186932, 5.0); Value col_83249 = element(t186932, 6.0); Value al_83250 = element(t186932, 7.0); 
return listed({Value((((num(x_83243) / num(k2_83241)) - num(ox2_83239)) / num(m4_83238))), Value(((num(oy2_83240) - (num(y_83244) / num(k22_83242))) / num(m4_83238))), Value(((num(dx_83245) / num(k2_83241)) / num(m4_83238))), Value((((-num(dy_83246)) / num(k22_83242)) / num(m4_83238))), Value(((num(r0_83247) / num(k2_83241)) / num(m4_83238))), Value(((num(r12_83248) / num(k2_83241)) / num(m4_83238))), col_83249, al_83250});
}
// function 103194
Value w13722(const Call& c) { (void)c;     Value q2_83251 = c[0]; 
return Value(less(element(q2_83251, 5.0), Value(0.12), 1));
}
// D10 105452
Value f13880(Value q2_84058, Value dx_84054, double n3_84056, Value dz_84055) { 
return listed({({ Value t188297 = element(q2_84058, 0.0); add(t188297, Value(((num(dx_84054) / n3_84056) * 2.6))); }), element(q2_84058, 1.0), ({ Value t188298 = element(q2_84058, 2.0); add(t188298, Value(((num(dz_84055) / n3_84056) * 2.6))); })});
}
// panes5 105588
Value f13903(double a2_84224, double z_84225, double y02_84226, double y12_84227, double w2_84228, double every2_84229, double wide4_84230, Value far7_84172, Value glass3_84189, double gk_84190, Value L3_84174, double near13_84182, Value m3_84179, Value U2_84177, Value V4_84178) { Globals& G = *now_; 
if ((std::fabs(num(far7_84172)) > 700.0)) {
{
(void)f13900(Value(a2_84224), Value(z_84225), y02_84226, y12_84227, w2_84228, ({ const Value t188471[] = {glass3_84189, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3518, undefined, t188471, uint32_t(3)); }), gk_84190, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178);
return undefined;
}
}
{ double u_84231 = a2_84224;
for (; ((u_84231 + wide4_84230) <= (z_84225 + 0.01)); (void)(u_84231 = (u_84231 + every2_84229))) {
(void)({ double t188473 = u_84231; f13900(Value(t188473), Value((u_84231 + wide4_84230)), y02_84226, y12_84227, w2_84228, glass3_84189, gk_84190, 0.02, L3_84174, near13_84182, m3_84179, U2_84177, V4_84178); });
} }
return undefined;
}
// stall 106760
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84506 = c[0]; Value d_84507 = c[1]; Value w_84508 = c[2]; Value c2_84509 = c[3]; Value t188841 = c[4]; if (t188841.undef()) t188841 = Value(object()); Value o_84510 = t188841; 
(void)({ const Value t188842 = self; ({ const Value t188843[] = {X_84506, d_84507}; invoke(t188842, NM(53), SITE(124127), t188843, uint32_t(2)); }); });
double y_84511 = 2.45; Value D10_84512 = add(d_84507, Value(2.2));
(void)({ const Value t188844 = self; ({ const Value t188845[] = {X_84506, add(X_84506, w_84508), Value(0.0), Value(2.2), D10_84512, ({ const Value t188846[] = {({ const Value t188847 = get(o_84510, NM(562), SITE(124128)); truthy(t188847) ? t188847 : get(G.C2_3569, NM(81), SITE(124129)); }), Value(0.55)}; call(G.dim8_3568, undefined, t188846, uint32_t(2)); })}; invoke(t188844, NM(356), SITE(124130), t188845, uint32_t(6)); }); });
(void)({ const Value t188848 = self; ({ const Value t188849[] = {X_84506, add(d_84507, Value(0.7)), D10_84512, Value(0.0), Value(2.3), ({ const Value t188850[] = {get(G.C2_3569, NM(81), SITE(124131)), Value(0.6)}; call(G.dim8_3568, undefined, t188850, uint32_t(2)); })}; invoke(t188848, NM(109), SITE(124132), t188849, uint32_t(6)); }); });
(void)({ const Value t188851 = self; ({ const Value t188852[] = {add(X_84506, w_84508), add(d_84507, Value(0.7)), D10_84512, Value(0.0), Value(2.3), ({ const Value t188853[] = {get(G.C2_3569, NM(81), SITE(124133)), Value(0.66)}; call(G.dim8_3568, undefined, t188853, uint32_t(2)); })}; invoke(t188851, NM(109), SITE(124134), t188852, uint32_t(6)); }); });
(void)({ const Value t188854 = self; ({ const Value t188855[] = {add(X_84506, Value((num(w_84508) * (0.3 + (0.4 * num(({ const Value t188856 = self; invoke(t188856, NM(152), SITE(124135), nullptr, uint32_t(0)); }))))))), add(d_84507, Value(1.35)), Value(0.4)}; invoke(t188854, NM(1682), SITE(124136), t188855, uint32_t(3)); }); });
(void)({ const Value t188857 = self; ({ const Value t188858[] = {X_84506, add(X_84506, w_84508), d_84507, add(d_84507, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t188859 = get(o_84510, NM(376), SITE(124137)); truthy(t188859) ? t188859 : get(G.C2_3569, NM(651), SITE(124138)); })}; invoke(t188857, NM(107), SITE(124139), t188858, uint32_t(7)); }); });
Value l_84513 = ({ const Value t188860 = get(o_84510, NM(939), SITE(124140)); truthy(t188860) ? t188860 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_84514 = Jmax(3.0, Jround((num(w_84508) / 0.55)));
{ double i_84517 = 0.0;
for (; (i_84517 < m3_84514); (i_84517 = (i_84517 + 1.0))) {
(void)({ const Value t188862 = self; ({ const Value t188863[] = {add(X_84506, Value((((i_84517 + 0.12) * num(w_84508)) / m3_84514))), add(X_84506, Value((((i_84517 + 0.88) * num(w_84508)) / m3_84514))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t188864 = self; invoke(t188864, NM(152), SITE(124141), nullptr, uint32_t(0)); }))))), add(d_84507, Value(0.2)), ({ const Value t188865 = self; ({ const Value t188866[] = {l_84513}; invoke(t188865, NM(946), SITE(124142), t188866, uint32_t(1)); }); })}; invoke(t188862, NM(356), SITE(124143), t188863, uint32_t(6)); }); });
} }
double k_84515 = Jmax(4.0, Jround((num(w_84508) / 0.5))); Value c22_84516 = ({ const Value t188868 = get(o_84510, NM(1715), SITE(124144)); truthy(t188868) ? t188868 : ({ const Value t188867[] = {get(G.C2_3569, NM(1523), SITE(124145)), Value(1.02)}; call(G.dim8_3568, undefined, t188867, uint32_t(2)); }); });
{ double i_84518 = 0.0;
for (; (i_84518 < k_84515); (i_84518 = (i_84518 + 1.0))) {
{
double a2_84519 = ({ double t188871 = (num(X_84506) - 0.15); (t188871 + (({ Value t188870 = add(w_84508, Value(0.3)); (num(t188870) * i_84518); }) / k_84515)); }); double b_84520 = ({ double t188873 = (num(X_84506) - 0.15); (t188873 + (({ Value t188872 = add(w_84508, Value(0.3)); (num(t188872) * (i_84518 + 1.0)); }) / k_84515)); });
(void)({ const Value t188874 = self; ({ const Value t188875[] = {Value(a2_84519), Value(b_84520), Value((num(d_84507) - 0.7)), D10_84512, Value((y_84511 - 0.35)), Value((y_84511 + 0.45)), (truthy(double(i32(i_84518) & i32(1.0))) ? c2_84509 : c22_84516)}; invoke(t188874, NM(434), SITE(124146), t188875, uint32_t(7)); }); });
(void)({ const Value t188876 = self; ({ const Value t188877[] = {Value(a2_84519), Value(b_84520), Value((y_84511 - 0.55)), Value((y_84511 - 0.34)), Value((num(d_84507) - 0.7)), ({ const Value t188878[] = {(truthy(double(i32(i_84518) & i32(1.0))) ? c2_84509 : c22_84516), Value(0.85)}; call(G.dim8_3568, undefined, t188878, uint32_t(2)); })}; invoke(t188876, NM(356), SITE(124147), t188877, uint32_t(6)); }); });
}
} }
(void)({ const Value t188879 = self; ({ const Value t188880[] = {add(X_84506, Value(0.3)), Value((num(add(X_84506, w_84508)) - 0.3)), Value(1.92), Value(1.98), add(d_84507, Value(0.3)), ({ const Value t188881 = get(o_84510, NM(286), SITE(124148)); truthy(t188881) ? t188881 : get(G.C2_3569, NM(272), SITE(124149)); }), Value(2.0)}; invoke(t188879, NM(356), SITE(124150), t188880, uint32_t(7)); }); });
(void)({ const Value t188882 = get(self, NM(273), SITE(124151)); ({ const Value t188883[] = {made(SHAPE(1987), {add(X_84506, Value((num(w_84508) / 2.0))), add(d_84507, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t188882, NM(2), SITE(124152), t188883, uint32_t(1)); }); });
return undefined;
}
// banyan 106931
Value w13975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84670 = c[0]; Value d_84671 = c[1]; Value h4_84672 = c[2]; Value t189116 = c[3]; if (t189116.undef()) t189116 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_84673 = t189116; 
(void)({ const Value t189117 = self; ({ const Value t189118[] = {X_84670, d_84671}; invoke(t189117, NM(53), SITE(124266), t189118, uint32_t(2)); }); });
double w_84674 = (num(h4_84672) * 0.75);
for (Walk t189119(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t189119.next();) { const Value t189120 = listOf(t189119.now()); Value e_84675 = element(t189120, 0.0); Value g_84676 = element(t189120, 1.0); Value q2_84677 = element(t189120, 2.0);
(void)({ const Value t189121 = self; ({ const Value t189122[] = {Value(({ Value t189123 = add(X_84670, e_84675); (num(t189123) - (num(q2_84677) / 2.0)); })), ({ Value t189124 = add(X_84670, e_84675); add(t189124, Value((num(q2_84677) / 2.0))); }), Value(({ Value t189125 = add(d_84671, g_84676); (num(t189125) - (num(q2_84677) / 2.0)); })), ({ Value t189126 = add(d_84671, g_84676); add(t189126, Value((num(q2_84677) / 2.0))); }), Value(0.0), Value((num(h4_84672) * 0.55)), ({ const Value t189127[] = {get(G.C2_3569, NM(224), SITE(124267)), Value((0.9 + (0.2 * num(q2_84677))))}; call(G.dim8_3568, undefined, t189127, uint32_t(2)); })}; invoke(t189121, NM(107), SITE(124268), t189122, uint32_t(7)); }); });
}
{ double i_84678 = 0.0;
for (; (i_84678 < 9.0); (i_84678 = (i_84678 + 1.0))) {
{
double a2_84679 = (((i_84678 / 9.0) * M_PI) * 2.0); double u_84680 = (0.35 + (0.6 * num(({ const Value t189129[] = {Value(i_84678), Value(671.0), X_84670}; call(G.hash_228, undefined, t189129, uint32_t(3)); }))));
(void)({ const Value t189130 = self; ({ const Value t189131[] = {add(X_84670, Value(((std::cos(a2_84679) * w_84674) * u_84680))), add(d_84671, Value((((std::sin(a2_84679) * w_84674) * u_84680) * 0.7))), Value((truthy(Jmod(i_84678, 3.0)) ? (num(h4_84672) * 0.2) : 0.0)), Value((num(h4_84672) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_84678, 3.0) == 0.0))))), ({ const Value t189132[] = {get(G.C2_3569, NM(224), SITE(124269)), Value(0.86)}; call(G.dim8_3568, undefined, t189132, uint32_t(2)); })}; invoke(t189130, NM(478), SITE(124270), t189131, uint32_t(6)); }); });
}
} }
{ double i_84681 = 0.0;
for (; (i_84681 < 9.0); (i_84681 = (i_84681 + 1.0))) {
{
double a2_84682 = (((i_84681 / 8.0) * M_PI) * 2.0); double q2_84683 = ((i_84681 == 8.0) ? 0.0 : (w_84674 * 0.62));
(void)({ const Value t189134 = self; ({ const Value t189135[] = {add(X_84670, Value((std::cos(a2_84682) * q2_84683))), Value((num(h4_84672) * ((i_84681 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_84681 * 2.1))))))), add(d_84671, Value(((std::sin(a2_84682) * q2_84683) * 0.72))), Value((num(h4_84672) * (0.26 + (0.05 * num(({ const Value t189136[] = {Value(i_84681), Value(672.0), X_84670}; call(G.hash_228, undefined, t189136, uint32_t(3)); })))))), ({ const Value t189137[] = {c2_84673, Value((0.84 + (0.24 * num(({ const Value t189138[] = {Value(i_84681), Value(673.0), X_84670}; call(G.hash_228, undefined, t189138, uint32_t(3)); })))))}; call(G.dim8_3568, undefined, t189137, uint32_t(2)); }), Value(0.62)}; invoke(t189134, NM(738), SITE(124271), t189135, uint32_t(6)); }); });
}
} }
return undefined;
}
// washing 106987
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84707 = c[0]; Value X12_84708 = c[1]; Value d_84709 = c[2]; Value y_84710 = c[3]; Value t189215 = c[4]; if (t189215.undef()) t189215 = Value(0.0); Value y02_84711 = t189215; 
for (Walk t189216(listed({X02_84707, X12_84708})); t189216.next();) { Value X_84715 = t189216.now();
(void)({ const Value t189217 = self; ({ const Value t189218[] = {X_84715, d_84709, y02_84711, add(y_84710, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t189217, NM(478), SITE(124303), t189218, uint32_t(6)); }); });
}
(void)({ const Value t189219 = self; ({ const Value t189220[] = {X02_84707, y_84710, d_84709, X12_84708, Value((num(y_84710) - 0.04)), d_84709, Value(0.02), get(G.C2_3569, NM(218), SITE(124304))}; invoke(t189219, NM(603), SITE(124305), t189220, uint32_t(8)); }); });
Value x_84712 = add(X02_84707, Value(0.15)); double i_84713 = 0.0;
Value l_84714 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t189221 = x_84712; less(t189221, Value((num(X12_84708) - 0.3)), 0); })) {
{
double w_84716 = ((Jmod(i_84713, 3.0) == 1.0) ? 1.0 : 0.5); double h4_84717 = ((Jmod(i_84713, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_84718 = element(l_84714, Jmod((Jmod((i_84713 + Jround(num(X02_84707))), 6.0) + 6.0), 6.0));
if (less(add(x_84712, Value(w_84716)), X12_84708, 1)) {
break;
}
(void)({ const Value t189222 = self; ({ const Value t189223[] = {listed({listed({x_84712, Value(({ double t189224 = (num(y_84710) - h4_84717); (t189224 - (0.03 * double(i32(i_84713) & i32(1.0)))); })), Value((num(d_84709) - 0.04))}), listed({add(x_84712, Value(w_84716)), Value(({ double t189225 = (num(y_84710) - h4_84717); (t189225 + (0.04 * double(i32(i_84713) & i32(1.0)))); })), add(d_84709, Value(0.03))}), listed({add(x_84712, Value(w_84716)), y_84710, d_84709}), listed({x_84712, y_84710, d_84709})}), c2_84718}; invoke(t189222, NM(674), SITE(124306), t189223, uint32_t(2)); }); });
if (!(Jmod(i_84713, 3.0) == 1.0)) {
for (Walk t189226(listed({Value((-0.12)), Value(w_84716)})); t189226.next();) { Value e_84719 = t189226.now();
(void)({ const Value t189227 = self; ({ const Value t189228[] = {add(x_84712, e_84719), add(add(x_84712, e_84719), Value(0.12)), Value((num(y_84710) - 0.3)), Value((num(y_84710) - 0.04)), d_84709, ({ const Value t189229[] = {c2_84718, Value(0.92)}; call(G.dim8_3568, undefined, t189229, uint32_t(2)); })}; invoke(t189227, NM(356), SITE(124307), t189228, uint32_t(6)); }); });
}
}
(void)(x_84712 = add(x_84712, Value((w_84716 + 0.28))));
(i_84713 = (i_84713 + 1.0));
}
}
return undefined;
}
// tyres 107383
Value w14017(const Call& c) { (void)c;   const Value lime_84966 = c.fn->held_()[0]; const Value K_84962 = c.fn->held_()[1]; const Value a2_84963 = c.fn->held_()[2]; const Value b_84964 = c.fn->held_()[3]; const Value g_84965 = c.fn->held_()[4]; const Value S37_84968 = c.fn->held_()[5];  Value A3_85014 = c[0]; Value B13_85015 = c[1]; 
return f14010(A3_85014, B13_85015, 0.74, Value(function(w14018, "", 3, {lime_84966, K_84962}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// build 107551
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K_85150 = c[0]; Value X_85151 = c[1]; Value near13_85152 = c[2]; Value s2_85153 = c[3]; 
Value n3_85154 = get(K_85150, NM(140), SITE(124668));
if (truthy(get(get(K_85150, NM(1789), SITE(124669)), NM(63), SITE(124670)))) {
{
(void)({ const Value t190075 = K_85150; ({ const Value t190076[] = {add(X_85151, Value(12.0)), Value(30.0)}; invoke(t190075, NM(53), SITE(124671), t190076, uint32_t(2)); }); });
(void)({ const Value t190077 = K_85150; ({ const Value t190078[] = {Value((num(X_85151) - 4.0)), add(X_85151, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t190077, NM(434), SITE(124672), t190078, uint32_t(7)); }); });
(void)({ const Value t190079 = K_85150; ({ const Value t190080[] = {Value((num(X_85151) - 4.0)), add(X_85151, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t190079, NM(434), SITE(124673), t190080, uint32_t(7)); }); });
(void)({ const Value t190081 = K_85150; ({ const Value t190082[] = {Value((num(X_85151) - 4.0)), add(X_85151, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t190081, NM(434), SITE(124674), t190082, uint32_t(7)); }); });
if (less(near13_85152, Value(0.3), 1)) {
{ double i_85155 = 0.0;
for (; ({ double t190084 = i_85155; (t190084 < (9.0 * num(near13_85152))); }); (i_85155 = (i_85155 + 1.0))) {
{
Value u_85156 = ({ const Value t190085 = K_85150; invoke(t190085, NM(152), SITE(124675), nullptr, uint32_t(0)); }); double d_85157 = (27.5 + (8.0 * num(u_85156)));
(void)({ const Value t190086 = K_85150; ({ const Value t190087[] = {add(X_85151, Value((25.0 * num(({ const Value t190088 = K_85150; invoke(t190088, NM(152), SITE(124676), nullptr, uint32_t(0)); }))))), Value(d_85157), Value((0.1 + ((4.9 * (d_85157 - 26.0)) / 10.0))), Value(1.0)}; invoke(t190086, NM(1682), SITE(124677), t190087, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_85153, Value(0.0), 0)) {
{
if (equal(n3_85154, Value((-1.0)))) {
{
(void)({ const Value t190089 = K_85150; ({ const Value t190090[] = {add(X_85151, Value(8.0)), Value(9.0)}; invoke(t190089, NM(53), SITE(124678), t190090, uint32_t(2)); }); });
(void)({ const Value t190091 = K_85150; ({ const Value t190092[] = {add(X_85151, Value(1.0)), add(X_85151, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3569, NM(1732), SITE(124679))}; invoke(t190091, NM(107), SITE(124680), t190092, uint32_t(7)); }); });
(void)({ const Value t190093 = K_85150; ({ const Value t190094[] = {add(X_85151, Value(5.0)), add(X_85151, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3569, NM(1732), SITE(124681))}; invoke(t190093, NM(107), SITE(124682), t190094, uint32_t(7)); }); });
(void)({ const Value t190095 = K_85150; ({ const Value t190096[] = {add(X_85151, Value(4.4)), add(X_85151, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t190095, NM(107), SITE(124683), t190096, uint32_t(7)); }); });
(void)({ const Value t190097 = K_85150; ({ const Value t190098[] = {add(X_85151, Value(4.7)), add(X_85151, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3569, NM(281), SITE(124684))}; invoke(t190097, NM(356), SITE(124685), t190098, uint32_t(6)); }); });
{ double i_85158 = 1.0;
for (; (i_85158 < 5.0); (i_85158 = (i_85158 + 1.0))) {
(void)({ const Value t190100 = K_85150; ({ const Value t190101[] = {Value((num(({ Value t190102 = add(X_85151, Value(4.7)); add(t190102, Value((i_85158 * 1.52))); })) - 0.05)), add(({ Value t190103 = add(X_85151, Value(4.7)); add(t190103, Value((i_85158 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3569, NM(1732), SITE(124686))}; invoke(t190100, NM(356), SITE(124687), t190101, uint32_t(6)); }); });
} }
(void)({ const Value t190104 = K_85150; ({ const Value t190105[] = {add(X_85151, Value(4.0)), add(X_85151, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t190106[] = {get(G.C2_3569, NM(218), SITE(124688)), Value(1.6)}; call(G.dim8_3568, undefined, t190106, uint32_t(2)); })}; invoke(t190104, NM(107), SITE(124689), t190105, uint32_t(7)); }); });
{ double i_85159 = 0.0;
for (; (i_85159 < 4.0); (i_85159 = (i_85159 + 1.0))) {
(void)({ const Value t190108 = K_85150; ({ const Value t190109[] = {({ Value t190110 = add(X_85151, Value(2.2)); add(t190110, Value((i_85159 * 3.8))); }), ({ Value t190111 = add(X_85151, Value(4.0)); add(t190111, Value((i_85159 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3569, NM(281), SITE(124690))}; invoke(t190108, NM(356), SITE(124691), t190109, uint32_t(6)); }); });
} }
(void)({ const Value t190112 = K_85150; ({ const Value t190113[] = {add(X_85151, Value(21.0)), Value(9.0)}; invoke(t190112, NM(1037), SITE(124692), t190113, uint32_t(2)); }); });
(void)({ const Value t190114 = K_85150; ({ const Value t190115[] = {X_85151, add(X_85151, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t190114, NM(1735), SITE(124693), t190115, uint32_t(4)); }); });
}
} else {
if (equal(n3_85154, Value(2.0))) {
{
(void)({ const Value t190116 = K_85150; ({ const Value t190117[] = {add(X_85151, Value(12.0)), Value(14.0)}; invoke(t190116, NM(53), SITE(124694), t190117, uint32_t(2)); }); });
Value a2_85160 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_85161 = 0.0;
for (; (i_85161 < 4.0); (i_85161 = (i_85161 + 1.0))) {
{
Value L3_85162 = element(a2_85160, i_85161); Value M7_85163 = element(a2_85160, (i_85161 + 1.0)); Value Q4_85164 = element(a2_85160, (8.0 - i_85161)); Value P15_85165 = element(a2_85160, (7.0 - i_85161));
(void)({ const Value t190119 = K_85150; ({ const Value t190120[] = {listed({listed({add(X_85151, element(L3_85162, 0.0)), element(L3_85162, 1.0), Value(14.0)}), listed({add(X_85151, element(Q4_85164, 0.0)), element(Q4_85164, 1.0), Value(14.0)}), listed({add(X_85151, element(P15_85165, 0.0)), element(P15_85165, 1.0), Value(14.0)}), listed({add(X_85151, element(M7_85163, 0.0)), element(M7_85163, 1.0), Value(14.0)})}), ({ const Value t190121[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_85161)))}; call(G.dim8_3568, undefined, t190121, uint32_t(2)); })}; invoke(t190119, NM(674), SITE(124695), t190120, uint32_t(2)); }); });
}
} }
(void)({ const Value t190122 = K_85150; ({ const Value t190123[] = {add(X_85151, Value(3.4)), add(X_85151, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t190122, NM(356), SITE(124696), t190123, uint32_t(6)); }); });
{ double i_85166 = 0.0;
for (; (i_85166 < 3.0); (i_85166 = (i_85166 + 1.0))) {
(void)({ const Value t190125 = K_85150; ({ const Value t190126[] = {({ Value t190127 = add(X_85151, Value(3.4)); add(t190127, Value((i_85166 * 1.6))); }), ({ Value t190128 = add(X_85151, Value(4.9)); add(t190128, Value((i_85166 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t190125, NM(356), SITE(124697), t190126, uint32_t(6)); }); });
} }
{ double i_85167 = 0.0;
for (; (i_85167 < 8.0); (i_85167 = (i_85167 + 1.0))) {
{
Value L3_85168 = element(a2_85160, i_85167); Value M7_85169 = element(a2_85160, (i_85167 + 1.0));
(void)({ const Value t190130 = K_85150; ({ const Value t190131[] = {listed({listed({add(X_85151, element(L3_85168, 0.0)), element(L3_85168, 1.0), Value(14.0)}), listed({add(X_85151, element(M7_85169, 0.0)), element(M7_85169, 1.0), Value(14.0)}), listed({add(X_85151, element(M7_85169, 0.0)), element(M7_85169, 1.0), Value(30.0)}), listed({add(X_85151, element(L3_85168, 0.0)), element(L3_85168, 1.0), Value(30.0)})}), ({ const Value t190132[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_85167)))}; call(G.dim8_3568, undefined, t190132, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t190130, NM(674), SITE(124698), t190131, uint32_t(4)); }); });
}
} }
(void)({ const Value t190133 = K_85150; ({ const Value t190134[] = {add(X_85151, Value(9.0)), Value(12.0), ({ const Value t190135 = K_85150; ({ const Value t190136[] = {G.CARS2_3572}; invoke(t190135, NM(946), SITE(124699), t190136, uint32_t(1)); }); })}; invoke(t190133, NM(957), SITE(124700), t190134, uint32_t(3)); }); });
(void)({ const Value t190137 = K_85150; ({ const Value t190138[] = {X_85151, add(X_85151, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t190137, NM(1735), SITE(124701), t190138, uint32_t(4)); }); });
}
} else {
(void)({ const Value t190139[] = {K_85150, X_85151, near13_85152, s2_85153, made(SHAPE(1479), {Value(1.0)})}; call(G.fields_6963, undefined, t190139, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t190140[] = {K_85150, X_85151, near13_85152, s2_85153, made(SHAPE(1479), {Value(2.0)})}; call(G.fields_6963, undefined, t190140, uint32_t(5)); });
}
if ((Jmod(num(n3_85154), 2.0) == 0.0)) {
(void)({ const Value t190141 = K_85150; ({ const Value t190142[] = {Value((num(X_85151) - 2.6)), Value(3.0)}; invoke(t190141, NM(3161), SITE(124702), t190142, uint32_t(2)); }); });
}
if ((Jmod(num(n3_85154), 3.0) == 1.0)) {
(void)({ const Value t190143 = K_85150; ({ const Value t190144[] = {add(X_85151, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t190145 = K_85150; ({ const Value t190146[] = {listed({get(G.C2_3569, NM(1563), SITE(124703)), get(G.C2_3569, NM(1126), SITE(124704)), get(G.C2_3569, NM(1738), SITE(124705))})}; invoke(t190145, NM(946), SITE(124706), t190146, uint32_t(1)); }); }), get(G.C2_3569, NM(347), SITE(124707))}; invoke(t190143, NM(3162), SITE(124708), t190144, uint32_t(5)); }); });
}
return undefined;
}
// up 107798
Value w14051(const Call& c) { (void)c;     Value X_85223 = c[0]; 
return (less(X_85223, Value(150.0), 0) ? TX(8858) : TX(2449));
}
// linesOf 109615
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value w_85729 = c[0]; Value q2_85730 = c[1]; Value side7_85731 = c[2]; 
Value m3_85732 = ({ const Value t191847 = G.LINES2_3663; ({ const Value t191848[] = {w_85729}; invoke(t191847, NM(191), SITE(125733), t191848, uint32_t(1)); }); });
if (!truthy(m3_85732)) {
(void)({ const Value t191849 = G.LINES2_3663; ({ const Value t191850[] = {w_85729, (m3_85732 = construct(global(NM(412), SITE(125734)), nullptr, uint32_t(0)))}; invoke(t191849, NM(194), SITE(125735), t191850, uint32_t(2)); }); });
}
Value id_85733 = add(({ Value t191853 = (({ Value t191851 = get(q2_85730, NM(120), SITE(125736)); !equal(t191851, ({ 0.0; undefined; })); }) ? TX(1938) : TX(1577)); add(t191853, Value(Jround(num(({ const Value t191852 = get(q2_85730, NM(120), SITE(125737)); !t191852.none() ? t191852 : get(q2_85730, NM(77), SITE(125738)); }))))); }), side7_85731);
Box* l_85734 = box(({ const Value t191854 = m3_85732; ({ const Value t191855[] = {id_85733}; invoke(t191854, NM(191), SITE(125739), t191855, uint32_t(1)); }); }));
if (!truthy(l_85734->v)) {
{
Value Q4_85735 = ({ const Value t191856[] = {w_85729, q2_85730, side7_85731}; call(G.place32_2974, undefined, t191856, uint32_t(3)); }); Value mid5_85736 = (({ Value t191858 = get(q2_85730, NM(120), SITE(125743)); !equal(t191858, ({ 0.0; undefined; })); }) ? Value((num(({ Value t191857 = get(q2_85730, NM(120), SITE(125740)); add(t191857, get(q2_85730, NM(121), SITE(125741))); })) / 2.0)) : get(q2_85730, NM(1088), SITE(125742)));
(void)(l_85734->v = made(SHAPE(2014), {Q4_85735, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t191859 = add(mid5_85736, Value(1.0)); f3328(w_85729, Q4_85735, mid5_85736, t191859, Value(function(w14159, "", 2, {Value(reinterpret_cast<uint64_t>(l_85734), 0)}, 2)), undefined); });
if (less(get(m3_85732, NM(192), SITE(125744)), Value(60.0), 1)) {
(void)({ const Value t191860 = m3_85732; invoke(t191860, NM(193), SITE(125745), nullptr, uint32_t(0)); });
}
(void)({ const Value t191861 = m3_85732; ({ const Value t191862[] = {id_85733, l_85734->v}; invoke(t191861, NM(194), SITE(125746), t191862, uint32_t(2)); }); });
}
}
return l_85734->v;
}
// function 110292
Value w14318(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86587 = c[0]; 
return Value((num(({ const Value t193124[] = {f3_86587}; call(o_86577, undefined, t193124, uint32_t(1)); })) - e_86581));
}
// lanterns 110341
Value w14347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 110354
Value w14355(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0]; const Value x_86694 = c.fn->held_()[1];  Value f3_86695 = c[0]; 
return Value((num(add(({ const Value t193226[] = {f3_86695}; call(o_86688, undefined, t193226, uint32_t(1)); }), x_86694)) - 0.06));
}
// Y 110642
Value f14399(double y_86940, double h4_86920, double q2_86917, Value d_86914) { 
return add(Value(((h4_86920 - y_86940) / q2_86917)), get(d_86914, NM(1084), SITE(126948)));
}
// quad2 110751
Value f14413(Value p_87024, Value q2_87025, Value r_87026, Value w_87027, Value F6_87009) { 
for (Walk t193766(listed({p_87024, q2_87025, r_87026, p_87024, r_87026, w_87027})); t193766.next();) { Value e2_87028 = t193766.now();
(void)({ Arr* t193767 = array(1); spread(t193767, e2_87028); const Value t193767r = call(F6_87009, undefined, t193767->a, uint32_t(t193767->n)); keep(t193767); t193767r; });
}
return undefined;
}
// puff 112612
Value w14526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87373 = c[0]; Value x_87374 = c[1]; Value y_87375 = c[2]; Value vx_87376 = c[3]; Value vy_87377 = c[4]; Value life_87378 = c[5]; Value t194284 = c[6]; if (t194284.undef()) t194284 = Value(1.0); Value size2_87379 = t194284; 
Value s2_87380 = get(self, NM(631), SITE(127509)); double i_87381 = (num(get(self, NM(2601), SITE(127510))) * 9.0);
(void)({ const double t194286 = ({ Value t194285 = add(get(self, NM(2601), SITE(127511)), Value(1.0)); Jmod(num(t194285), G.NS2_3737); }); set(self, NM(2601), Value(t194286), SITE(127512)); t194286; });
(void)({ const Value t194287 = x_87374; put(s2_87380, Value(i_87381), t194287); t194287; });
(void)({ const Value t194288 = y_87375; put(s2_87380, Value((i_87381 + 1.0)), t194288); t194288; });
(void)({ const Value t194289 = vx_87376; put(s2_87380, Value((i_87381 + 2.0)), t194289); t194289; });
(void)({ const Value t194290 = vy_87377; put(s2_87380, Value((i_87381 + 3.0)), t194290); t194290; });
(void)({ const Value t194291 = life_87378; put(s2_87380, Value((i_87381 + 4.0)), t194291); t194291; });
(void)({ const double t194292 = 0.0; put(s2_87380, Value((i_87381 + 5.0)), Value(t194292)); t194292; });
(void)({ const Value t194293 = type_87373; put(s2_87380, Value((i_87381 + 6.0)), t194293); t194293; });
(void)({ const Value t194294 = size2_87379; put(s2_87380, Value((i_87381 + 7.0)), t194294); t194294; });
(void)({ const double t194296 = ({ Value t194295 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); (num(t194295) * G.TAU57_3728); }); put(s2_87380, Value((i_87381 + 8.0)), Value(t194296)); t194296; });
return undefined;
}
// step 112986
Value w14538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87471 = c[0]; Value t194592 = c[1]; if (t194592.undef()) t194592 = Value(object()); const Value t194593 = t194592; needObject(t194593); Value t194594 = get(t194593, NM(1799), SITE(127627)); if (t194594.undef()) t194594 = Value(0.0); Value phase2_87472 = t194594; Value t194595 = get(t194593, NM(1798), SITE(127628)); if (t194595.undef()) t194595 = Value(0.0); Value pos_87473 = t194595; Value t194596 = get(t194593, NM(182), SITE(127629)); if (t194596.undef()) t194596 = Value(0.0); Value v_87474 = t194596; Value hour_87475 = get(t194593, NM(127), SITE(127630)); Value t194597 = get(t194593, NM(818), SITE(127631)); if (t194597.undef()) t194597 = Value(true); Value live3_87476 = t194597; Value t194598 = get(t194593, NM(1750), SITE(127632)); if (t194598.undef()) t194598 = Value(200.0); Value finish2_87477 = t194598; 
if (!truthy(get(self, NM(1801), SITE(127633)))) {
return undefined;
}
(void)({ const Value t194599 = self; const Value t194601 = get(t194599, NM(147), SITE(127634)); const Value t194602 = add(t194601, dt_87471); set(t194599, NM(147), t194602, SITE(127635)); t194602; });
(void)({ const Value t194603 = hour_87475; set(self, NM(127), t194603, SITE(127636)); t194603; });
(void)({ const Value t194604 = finish2_87477; set(self, NM(298), t194604, SITE(127637)); t194604; });
if (less(phase2_87472, Value(2.0), 3)) {
{
(void)({ const bool t194605 = true; set(self, NM(1959), Value(t194605), SITE(127638)); t194605; });
(void)({ const bool t194606 = true; set(self, NM(2191), Value(t194606), SITE(127639)); t194606; });
}
} else {
if (truthy(({ const bool t194607 = equal(phase2_87472, Value(0.0)); !t194607 ? Value(t194607) : get(self, NM(2191), SITE(127640)); }))) {
{
(void)({ const bool t194608 = false; set(self, NM(2191), Value(t194608), SITE(127641)); t194608; });
(void)({ const bool t194609 = false; set(self, NM(1959), Value(t194609), SITE(127642)); t194609; });
(void)({ const Value t194610 = get(self, NM(147), SITE(127643)); set(self, NM(1166), t194610, SITE(127644)); t194610; });
}
}
}
if (truthy(({ const Value t194615 = ({ const Value t194612 = ({ const Value t194611 = live3_87476; !truthy(t194611) ? t194611 : Value(equal(phase2_87472, Value(0.0))); }); !truthy(t194612) ? t194612 : Value(!truthy(get(self, NM(1959), SITE(127645)))); }); !truthy(t194615) ? t194615 : Value((({ Value t194614 = get(self, NM(147), SITE(127646)); (num(t194614) - num(({ const Value t194613 = get(self, NM(1166), SITE(127647)); truthy(t194613) ? t194613 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t194616 = true; set(self, NM(1959), Value(t194616), SITE(127648)); t194616; });
if ((equal(get(self, NM(140), SITE(127649)), Value(0.0)) || less(({ const Value t194617[] = {get(self, NM(131), SITE(127650)), Value(72.0), get(self, NM(140), SITE(127651)), Value(Jround(num(get(self, NM(147), SITE(127652)))))}; call(G.hash_228, undefined, t194617, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t194618 = self; invoke(t194618, NM(945), SITE(127653), nullptr, uint32_t(0)); });
}
}
}
Value A3_87478 = get(self, NM(2032), SITE(127654));
(void)({ const bool t194619 = false; set(self, NM(950), Value(t194619), SITE(127655)); t194619; });
if (truthy(A3_87478)) {
{
(void)({ const Value t194620 = A3_87478; const Value t194622 = get(t194620, NM(147), SITE(127656)); const Value t194623 = add(t194622, Value((num(dt_87471) * 1.0))); set(t194620, NM(147), t194623, SITE(127657)); t194623; });
if ((less(get(A3_87478, NM(147), SITE(127658)), Value(4.0), 1) || less(phase2_87472, Value(1.0), 3))) {
(void)({ const double t194625 = Jmin(1.0, num(({ Value t194624 = get(A3_87478, NM(1050), SITE(127659)); add(t194624, Value((num(dt_87471) * 1.5))); }))); set(A3_87478, NM(1050), Value(t194625), SITE(127660)); t194625; });
}
bool left_87479 = false;
for (Walk t194626(get(A3_87478, NM(936), SITE(127661))); t194626.next();) { Value q2_87480 = t194626.now();
{
(void)({ const Value t194628 = q2_87480; Value t194627 = get(t194628, NM(250), SITE(127662)); if (t194627.none()) { t194627 = Value(0.0); set(t194628, NM(250), t194627, SITE(127663)); } t194627; });
if (!equal(get(A3_87478, NM(1299), SITE(127664)), Value(1.0))) {
(void)({ const double t194629 = 0.0; set(q2_87480, NM(250), Value(t194629), SITE(127665)); t194629; });
}
}
}
(void)({ const double t194630 = 1.0; set(A3_87478, NM(1299), Value(t194630), SITE(127666)); t194630; });
for (Walk t194631(get(A3_87478, NM(936), SITE(127667))); t194631.next();) { Value q2_87481 = t194631.now();
{
if ((({ Value t194632 = get(A3_87478, NM(147), SITE(127668)); less(t194632, get(q2_87481, NM(881), SITE(127669)), 1); }) || less(phase2_87472, Value(1.0), 3))) {
(void)({ const Value t194633 = q2_87481; const Value t194635 = get(t194633, NM(250), SITE(127670)); const Value t194636 = add(t194635, Value(({ double t194638 = ({ double t194637 = (num(dt_87471) * num(get(q2_87481, NM(182), SITE(127671)))); (t194637 * (1.0 + (0.35 * num(get(A3_87478, NM(1050), SITE(127672)))))); }); (t194638 * (less(phase2_87472, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t194633, NM(250), t194636, SITE(127673)); t194636; });
}
Value o_87482 = ({ const Value t194639 = self; ({ const Value t194640[] = {q2_87481}; invoke(t194639, NM(499), SITE(127674), t194640, uint32_t(1)); }); });
if (less(o_87482, Value(G.WAY3_3765), 0)) {
(void)(left_87479 = true);
}
if (less(o_87482, Value((({ double t194641 = G.WAY3_3765; (t194641 - G.OUT3_3759); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t194646 = get(q2_87481, NM(3217), SITE(127675)); !truthy(t194646) ? t194646 : Value(({ double t194645 = ({ Value t194644 = ({ const Value t194642 = self; ({ const Value t194643[] = {q2_87481}; invoke(t194642, NM(2066), SITE(127676), t194643, uint32_t(1)); }); }); (num(t194644) * num(get(A3_87478, NM(125), SITE(127677)))); }); (t194645 < ((-(less(get(A3_87478, NM(125), SITE(127678)), Value(0.0), 1) ? (-G.EL_3756) : G.ER_3757)) - 0.4)); })); }))) {
(void)({ const bool t194647 = true; set(self, NM(950), Value(t194647), SITE(127679)); t194647; });
}
}
}
}
}
if (truthy(({ const Value t194651 = ({ const Value t194650 = ({ const Value t194649 = ({ const Value t194648 = get(self, NM(950), SITE(127680)); !truthy(t194648) ? t194648 : Value(equal(phase2_87472, Value(0.0))); }); !truthy(t194649) ? t194649 : Value(less(pos_87473, Value((-1.0)), 1)); }); !truthy(t194650) ? t194650 : Value((std::fabs(num(v_87474)) < 0.2)); }); !truthy(t194651) ? t194651 : Value(!truthy(get(A3_87478, NM(2388), SITE(127681)))); }))) {
{
(void)({ const double t194652 = 1.0; set(A3_87478, NM(2388), Value(t194652), SITE(127682)); t194652; });
(void)({ const Value t194653 = get(self, NM(1244), SITE(127683)); ({ const Value t194654[] = {TX(976)}; invoke(t194653, NM(2), SITE(127684), t194654, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(950), SITE(127685))) && !truthy(get(A3_87478, NM(879), SITE(127686))))) {
{
(void)({ const bool t194655 = true; set(A3_87478, NM(879), Value(t194655), SITE(127687)); t194655; });
if (truthy(get(A3_87478, NM(2388), SITE(127688)))) {
(void)({ const Value t194656 = get(self, NM(1244), SITE(127689)); ({ const Value t194657[] = {TX(1648)}; invoke(t194656, NM(2), SITE(127690), t194657, uint32_t(1)); }); });
}
}
}
if (!left_87479) {
{
(void)({ Value t194659 = get(self, NM(2603), SITE(127692)); Value t194660 = get(A3_87478, NM(64), SITE(127693)); ({ const double t194658 = (-num(get(A3_87478, NM(125), SITE(127691)))); put(t194659, t194660, Value(t194658)); t194658; }); });
(void)({ const Value t194661 = null; set(self, NM(2032), t194661, SITE(127694)); t194661; });
}
}
}
}
if (equal(get(self, NM(956), SITE(127695)), TX(213))) {
{
(void)({ const Value t194662 = self; const Value t194664 = get(t194662, NM(514), SITE(127696)); const double t194665 = (num(t194664) - num(dt_87471)); set(t194662, NM(514), Value(t194665), SITE(127697)); t194665; });
if (less(get(self, NM(514), SITE(127698)), Value((-7.0)), 0)) {
{
(void)({ const double t194667 = (26.0 + (30.0 * num(({ const Value t194666[] = {get(self, NM(131), SITE(127699)), Value(73.0), Value(Jround(num(get(self, NM(147), SITE(127700)))))}; call(G.hash_228, undefined, t194666, uint32_t(3)); })))); set(self, NM(514), Value(t194667), SITE(127701)); t194667; });
}
}
if ((less(get(self, NM(514), SITE(127702)), Value(0.0), 0) && !truthy(get(self, NM(2325), SITE(127703))))) {
{
(void)({ const double t194668 = 1.0; set(self, NM(2325), Value(t194668), SITE(127704)); t194668; });
(void)({ const Value t194669 = get(self, NM(1244), SITE(127705)); ({ const Value t194670[] = {TX(142)}; invoke(t194669, NM(2), SITE(127706), t194670, uint32_t(1)); }); });
}
}
if (less(get(self, NM(514), SITE(127707)), Value(0.0), 1)) {
(void)({ const double t194671 = 0.0; set(self, NM(2325), Value(t194671), SITE(127708)); t194671; });
}
double to_87483 = ((less(get(self, NM(514), SITE(127709)), Value(0.0), 0) && less(get(self, NM(514), SITE(127710)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t194672 = self; const Value t194674 = get(t194672, NM(886), SITE(127711)); const Value t194675 = add(t194674, ({ const Value t194676[] = {Value((to_87483 - num(get(self, NM(886), SITE(127712))))), Value(((-num(dt_87471)) * 0.8)), Value((num(dt_87471) * 0.8))}; call(G.clamp4_224, undefined, t194676, uint32_t(3)); })); set(t194672, NM(886), t194675, SITE(127713)); t194675; });
}
}
return undefined;
}
// function 113884
Value w14556(const Call& c) { (void)c;   const Value k_87545 = c.fn->held_()[0];  Value v_87546 = c[0]; 
return Value((num(v_87546) * num(k_87545)));
}
// put7 115062
Value f14718(Value p_88280, Value u_88281, Value lights3_88050, Value V4_88049, Value at15_88043, Value race_88273, double lap2_88275, Value off3_88047, Value w_88018, Value P15_88028, Box* i_88271, Value step4_88015, Value M7_88029, Value C6_88276, Value oy_88023) { Globals& G = *now_; 
double o_88282 = (less(u_88281, Value(0.0), 0) ? ({ double t196293 = (-num(get(p_88280, NM(1688), SITE(129164)))); (t196293 * (-num(u_88281))); }) : (num(get(p_88280, NM(1689), SITE(129165))) * num(u_88281))); double base10_88283 = (30.0 - num(({ const Value t196294[] = {get(p_88280, NM(581), SITE(129166))}; call(G.nearOf_242, undefined, t196294, uint32_t(1)); }))); Value li_88284 = ({ const Value t196295 = lights3_88050; ({ const Value t196296[] = {Value(function(w14719, "", 1, {p_88280}, 2))}; invoke(t196295, NM(370), SITE(129167), t196296, uint32_t(1)); }); });
(void)({ const Value t196297 = V4_88049; ({ Arr* t196298 = array(18); spread(t196298, f14664(p_88280, Value(o_88282), get(p_88280, NM(215), SITE(129168)), oy_88023)); t196298->push(Value(o_88282)); t196298->push(Value((truthy(race_88273) ? ({ Value t196299 = get(p_88280, NM(77), SITE(129169)); (num(t196299) - num(get(race_88273, NM(77), SITE(129170)))); }) : (num(get(p_88280, NM(77), SITE(129171))) - lap2_88275)))); t196298->push(get(get(p_88280, NM(581), SITE(129172)), NM(140), SITE(129173))); t196298->push(get(get(p_88280, NM(581), SITE(129174)), NM(250), SITE(129175))); t196298->push(get(get(p_88280, NM(581), SITE(129176)), NM(1331), SITE(129177))); t196298->push(get(get(p_88280, NM(581), SITE(129178)), NM(523), SITE(129179))); t196298->push(get(get(p_88280, NM(581), SITE(129180)), NM(1330), SITE(129181))); t196298->push(get(get(p_88280, NM(581), SITE(129182)), NM(352), SITE(129183))); t196298->push(get(get(p_88280, NM(581), SITE(129184)), NM(580), SITE(129185))); t196298->push((truthy(({ const Value t196300 = lengthOf(off3_88047, SITE(129188)); !truthy(t196300) ? t196300 : f14714(p_88280, off3_88047); })) ? Value(3.0) : get(get(p_88280, NM(581), SITE(129186)), NM(202), SITE(129187)))); t196298->push((truthy(race_88273) ? get(race_88273, NM(1750), SITE(129189)) : Value((truthy(({ const Value t196301 = w_88018; ({ const Value t196302[] = {get(p_88280, NM(77), SITE(129190))}; invoke(t196301, NM(419), SITE(129191), t196302, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t196298->push((truthy(race_88273) ? ({ const Value t196303 = get(get(w_88018, NM(1789), SITE(129192)), NM(66), SITE(129193)); !t196303.none() ? t196303 : Value(3.0); }) : Value(f14717(({ Value t196304 = get(element(P15_88028, i_88271->v), NM(77), SITE(129194)); add(t196304, Value((num(step4_88015) / 2.0))); }), w_88018)))); t196298->push(Value((truthy(li_88284) ? ({ Value t196305 = add(Value(50.0), get(p_88280, NM(77), SITE(129195))); (num(t196305) - num(get(li_88284, NM(77), SITE(129196)))); }) : 0.0))); t196298->push((truthy(get(p_88280, NM(1699), SITE(129204))) ? (truthy(({ Value t196308; t196308 = ({ const Value t196309 = M7_88029; if (t196309.none()) goto L196307; get(t196309, NM(147), SITE(129199)); }); L196307: t196308; })) ? ({ const Value t196306[] = {get(M7_88029, NM(147), SITE(129197)), get(p_88280, NM(77), SITE(129198))}; call(G.share6_3666, undefined, t196306, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t196313; t196313 = ({ const Value t196315 = ({ const Value t196314 = M7_88029; if (t196314.none()) goto L196312; get(t196314, NM(3094), SITE(129202)); }); ({ const Value t196316[] = {Value(function(w14720, "", 1, {p_88280}, 2))}; invoke(t196315, NM(55), SITE(129203), t196316, uint32_t(1)); }); }); L196312: t196313; })) ? 0.5 : (truthy(({ const bool t196311 = !truthy(get(p_88280, NM(1699), SITE(129200))); !t196311 ? Value(t196311) : ({ const Value t196310[] = {w_88018, get(p_88280, NM(77), SITE(129201))}; call(G.roofed_3505, undefined, t196310, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t196298->push(element(C6_88276, 0.0)); t196298->push(element(C6_88276, 1.0)); t196298->push(element(C6_88276, 2.0)); const Value t196298r = invoke(t196297, NM(2), SITE(129205), t196298->a, uint32_t(t196298->n)); keep(t196298); t196298r; }); });
(void)({ base10_88283; undefined; });
return undefined;
}
// W9 115415
Value f14789(Value X_88626, double k_88627, Value side7_88525) { Globals& G = *now_; 
return listed({({ const Value t196946[] = {X_88626}; call(G.toFro2_3861, undefined, t196946, uint32_t(1)); }), Value((num(side7_88525) * (3.0 + (3.4 * k_88627))))});
}
// hang 115503
Value w14804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88754 = c[0]; Value S03_88755 = c[1]; Value S110_88756 = c[2]; Value tun_88757 = c[3]; Value all6_88758 = c[4]; 
Value w_88759 = get(self, NM(4), SITE(129896)); Value st4_88760 = get(self, NM(146), SITE(129897)); Value sd_88761 = get(w_88759, NM(131), SITE(129898));
for (Walk t197155(listed({Value((-1.0)), Value(1.0)})); t197155.next();) { Value side7_88762 = t197155.now();
(void)({ const Value t197156 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t197157[] = {Value(function(w14805, "", 2, {S03_88755, S110_88756, side7_88762, sd_88761, tun_88757, out10_88754, st4_88760, all6_88758, self}, 2))}; invoke(t197156, NM(21), SITE(129899), t197157, uint32_t(1)); }); });
}
return undefined;
}
// pipe2 118154
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89894 = c[0]; Value x_89895 = c[1]; Value y_89896 = c[2]; Value t199717 = c[3]; if (t199717.undef()) t199717 = Value(2.6); Value r_89897 = t199717; 
(void)({ const Value t199718 = P15_89894; ({ const Value t199719[] = {({ const Value t199720[] = {x_89895, y_89896, r_89897}; call(G.ov_3901, undefined, t199720, uint32_t(3)); }), TX(2594)}; invoke(t199718, NM(196), SITE(132503), t199719, uint32_t(2)); }); });
(void)({ const Value t199721 = P15_89894; ({ const Value t199722[] = {({ const Value t199723[] = {x_89895, y_89896, Value((num(r_89897) * 0.74))}; call(G.ov_3901, undefined, t199723, uint32_t(3)); }), TX(1477)}; invoke(t199721, NM(196), SITE(132504), t199722, uint32_t(2)); }); });
(void)({ const Value t199724 = P15_89894; ({ const Value t199725[] = {({ const Value t199726[] = {x_89895, y_89896, r_89897}; call(G.ov_3901, undefined, t199726, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t199724, NM(198), SITE(132505), t199725, uint32_t(4)); }); });
return undefined;
}
// back 119378
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90118 = c[0]; 
(void)({ const Value t200888 = P15_90118; ({ const Value t200889[] = {({ const Value t200890[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3900, undefined, t200890, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.4)}; invoke(t200888, NM(198), SITE(132844), t200889, uint32_t(4)); }); });
(void)({ const Value t200891[] = {P15_90118, Value((-30.0)), Value(176.0), Value(40.0), TX(2577)}; call(G.spare_3946, undefined, t200891, uint32_t(5)); });
(void)({ const Value t200892[] = {P15_90118, ({ const Value t200893[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3900, undefined, t200893, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3943, undefined, t200892, uint32_t(5)); });
(void)({ const Value t200894 = P15_90118; ({ const Value t200895[] = {({ const Value t200896[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3900, undefined, t200896, uint32_t(4)); }), TX(2607), Value(0.55)}; invoke(t200894, NM(196), SITE(132845), t200895, uint32_t(3)); }); });
(void)({ const Value t200897[] = {P15_90118, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3944, undefined, t200897, uint32_t(6)); });
(void)({ const Value t200898 = P15_90118; ({ const Value t200899[] = {({ const Value t200900[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3900, undefined, t200900, uint32_t(5)); }), TX(2555)}; invoke(t200898, NM(196), SITE(132846), t200899, uint32_t(2)); }); });
(void)({ const Value t200901 = P15_90118; ({ const Value t200902[] = {({ const Value t200903[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3900, undefined, t200903, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t200901, NM(251), SITE(132847), t200902, uint32_t(4)); }); });
(void)({ const Value t200904[] = {P15_90118, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9027), Value(false), Value(1.2), TX(2555)}; call(G.lam_7046, undefined, t200904, uint32_t(6)); });
(void)({ const Value t200905 = P15_90118; ({ const Value t200906[] = {({ const Value t200907[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3900, undefined, t200907, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200905, NM(121), SITE(132848), t200906, uint32_t(2)); }); });
(void)({ const Value t200908[] = {P15_90118, Value(73.0), TX(2572)}; call(G.plate5_7050, undefined, t200908, uint32_t(3)); });
(void)({ const Value t200909 = P15_90118; ({ const Value t200910[] = {({ const Value t200911[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3900, undefined, t200911, uint32_t(5)); }), TX(45)}; invoke(t200909, NM(121), SITE(132849), t200910, uint32_t(2)); }); });
(void)({ const Value t200912[] = {P15_90118, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3915, undefined, t200912, uint32_t(4)); });
return undefined;
}
// back 122299
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90654 = c[0]; 
(void)({ const Value t204180[] = {P15_90654, ({ const Value t204181[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3902, undefined, t204181, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3943, undefined, t204180, uint32_t(5)); });
(void)({ const Value t204182[] = {P15_90654, ({ const Value t204183[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3902, undefined, t204183, uint32_t(7)); }), Value(function(w15301, "", 0, {P15_90654}, 2))}; call(G.inside10_3907, undefined, t204182, uint32_t(3)); });
(void)({ const Value t204184 = P15_90654; ({ const Value t204185[] = {({ const Value t204186[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3902, undefined, t204186, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t204184, NM(196), SITE(133872), t204185, uint32_t(2)); }); });
(void)({ const Value t204187[] = {P15_90654, TX(46), ({ const Value t204188[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3900, undefined, t204188, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204187, uint32_t(3)); });
(void)({ const Value t204189[] = {P15_90654, TX(1905), ({ const Value t204190[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3900, undefined, t204190, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204189, uint32_t(3)); });
(void)({ const Value t204191 = P15_90654; ({ const Value t204192[] = {TX(1475), ({ const Value t204193[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3900, undefined, t204193, uint32_t(5)); })}; invoke(t204191, NM(272), SITE(133873), t204192, uint32_t(2)); }); });
(void)({ const Value t204194[] = {P15_90654, Value(25.0), Value(48.0), TX(2577), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7049, undefined, t204194, uint32_t(7)); });
(void)({ const Value t204195 = P15_90654; ({ const Value t204196[] = {({ const Value t204197[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3902, undefined, t204197, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204195, NM(198), SITE(133874), t204196, uint32_t(4)); }); });
(void)({ const Value t204198 = P15_90654; ({ const Value t204199[] = {({ const Value t204200[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3900, undefined, t204200, uint32_t(5)); }), TX(2607)}; invoke(t204198, NM(196), SITE(133875), t204199, uint32_t(2)); }); });
(void)({ const Value t204201 = P15_90654; ({ const Value t204202[] = {({ const Value t204203[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3900, undefined, t204203, uint32_t(5)); }), TX(1648), Value(0.6)}; invoke(t204201, NM(121), SITE(133876), t204202, uint32_t(3)); }); });
(void)({ const Value t204204 = P15_90654; ({ const Value t204205[] = {TX(2569), ({ const Value t204206[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3900, undefined, t204206, uint32_t(5)); })}; invoke(t204204, NM(272), SITE(133877), t204205, uint32_t(2)); }); });
return undefined;
}
// nose 122386
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90666 = c[0]; 
(void)f4885(P15_90666, Value(1.0));
(void)({ const Value t204273[] = {P15_90666, TX(202), ({ const Value t204274[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3900, undefined, t204274, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204273, uint32_t(3)); });
(void)({ const Value t204275[] = {P15_90666, TX(1905), ({ const Value t204276[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3900, undefined, t204276, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204275, uint32_t(3)); });
return undefined;
}
// h4 125292
double f15469(double j_91423, double k3_91421, double k2_91420, Value p_91404, Value k_91419, Value A3_91411, Value q2_91405, Value B13_91412) { 
return ({ double t209502 = ({ double t209501 = ({ double t209500 = ((((2.0 * k3_91421) - (3.0 * k2_91420)) + 1.0) * num(element(p_91404, j_91423))); (t209500 + ({ Value t209499 = add(Value((k3_91421 - (2.0 * k2_91420))), k_91419); (num(t209499) * num(element(A3_91411, j_91423))); })); }); (t209501 + (((3.0 * k2_91420) - (2.0 * k3_91421)) * num(element(q2_91405, j_91423)))); }); (t209502 + ((k3_91421 - k2_91420) * num(element(B13_91412, j_91423)))); });
}
// function 126515
Value w15523(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91714 = c.fn->held_()[0];   
Value b_91715 = ({ const Value t212070[] = {G.U60r_4097}; call(G.half2_4054, undefined, t212070, uint32_t(1)); });
(void)({ const Value t212071[] = {P15_91714, b_91715, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4061, undefined, t212071, uint32_t(6)); });
(void)({ const Value t212072[] = {P15_91714, ({ const Value t212073[] = {TX(10664)}; call(G.half2_4054, undefined, t212073, uint32_t(1)); }), ({ const Value t212074[] = {TX(10665)}; call(G.half2_4054, undefined, t212074, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane5_4063, undefined, t212072, uint32_t(5)); });
(void)({ const Value t212075 = P15_91714; ({ const Value t212076[] = {({ const Value t212077[] = {TX(10666)}; call(G.shut_4056, undefined, t212077, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t212075, NM(121), SITE(136520), t212076, uint32_t(3)); }); });
for (Walk t212078(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t212078.next();) { Value y_91716 = t212078.now();
(void)({ const Value t212079 = P15_91714; ({ const Value t212080[] = {({ const Value t212081[] = {glue({TX(9539), add(y_91716, Value(0.4)), TX(220), Value((66.0 - ((num(y_91716) - 93.0) * 0.6))), TX(1), y_91716})}; call(G.arch2_4055, undefined, t212081, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t212079, NM(198), SITE(136521), t212080, uint32_t(4)); }); });
}
(void)({ const Value t212082 = P15_91714; ({ const Value t212083[] = {({ const Value t212084[] = {TX(10667)}; call(G.half2_4054, undefined, t212084, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t212082, NM(251), SITE(136522), t212083, uint32_t(4)); }); });
(void)({ const Value t212085 = P15_91714; ({ const Value t212086[] = {({ const Value t212087[] = {TX(10668)}; call(G.arch2_4055, undefined, t212087, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t212085, NM(198), SITE(136523), t212086, uint32_t(4)); }); });
(void)({ const Value t212088 = P15_91714; ({ const Value t212089[] = {({ const Value t212090[] = {TX(10669)}; call(G.run4_4057, undefined, t212090, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t212088, NM(1847), SITE(136524), t212089, uint32_t(4)); }); });
(void)({ const Value t212091 = P15_91714; ({ const Value t212092[] = {({ const Value t212093[] = {TX(10670)}; call(G.half2_4054, undefined, t212093, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.32)}), listed({Value(0.8), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t212091, NM(251), SITE(136525), t212092, uint32_t(4)); }); });
(void)({ const Value t212094 = P15_91714; ({ const Value t212095[] = {({ const Value t212096[] = {TX(10671)}; call(G.shut_4056, undefined, t212096, uint32_t(1)); }), TX(1477)}; invoke(t212094, NM(121), SITE(136526), t212095, uint32_t(2)); }); });
(void)({ const Value t212097 = P15_91714; ({ const Value t212098[] = {({ const Value t212099[] = {TX(10672)}; call(G.shut_4056, undefined, t212099, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t212097, NM(121), SITE(136527), t212098, uint32_t(2)); }); });
(void)({ const Value t212100 = P15_91714; ({ const Value t212101[] = {TX(46), ({ const Value t212102[] = {TX(10673)}; call(G.shut_4056, undefined, t212102, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t212100, NM(272), SITE(136528), t212101, uint32_t(3)); }); });
(void)({ const Value t212103 = P15_91714; ({ const Value t212104[] = {TX(1905), ({ const Value t212105[] = {TX(10674)}; call(G.shut_4056, undefined, t212105, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t212103, NM(272), SITE(136529), t212104, uint32_t(3)); }); });
(void)({ const Value t212106 = P15_91714; ({ const Value t212107[] = {TX(2569), ({ const Value t212108[] = {TX(10675)}; call(G.shut_4056, undefined, t212108, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t212106, NM(272), SITE(136530), t212107, uint32_t(3)); }); });
for (Walk t212109(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t212109.next();) { Value y_91717 = t212109.now();
(void)({ const Value t212110 = P15_91714; ({ const Value t212111[] = {glue({TX(10676), y_91717, TX(10677)}), Value(0.22), TX(1477), Value(0.45)}; invoke(t212110, NM(1847), SITE(136531), t212111, uint32_t(4)); }); });
}
(void)({ const Value t212112 = P15_91714; ({ const Value t212113[] = {({ const Value t212114[] = {TX(10678)}; call(G.shut_4056, undefined, t212114, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t212112, NM(1848), SITE(136532), t212113, uint32_t(4)); }); });
(void)({ const Value t212115 = P15_91714; ({ const Value t212116[] = {({ const Value t212117[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov2_4058, undefined, t212117, uint32_t(3)); }), TX(1477), Value(0.6)}; invoke(t212115, NM(196), SITE(136533), t212116, uint32_t(3)); }); });
(void)({ const Value t212118 = P15_91714; ({ const Value t212119[] = {({ const Value t212120[] = {TX(10679)}; call(G.arch2_4055, undefined, t212120, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t212118, NM(198), SITE(136534), t212119, uint32_t(4)); }); });
(void)({ const Value t212121 = P15_91714; ({ const Value t212122[] = {({ const Value t212123[] = {TX(10680)}; call(G.half2_4054, undefined, t212123, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t212121, NM(251), SITE(136535), t212122, uint32_t(4)); }); });
(void)({ const Value t212124 = P15_91714; ({ const Value t212125[] = {({ const Value t212126[] = {TX(10681)}; call(G.arch2_4055, undefined, t212126, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.85)}; invoke(t212124, NM(198), SITE(136536), t212125, uint32_t(4)); }); });
(void)({ const Value t212127 = P15_91714; ({ const Value t212128[] = {({ const Value t212129[] = {TX(10682)}; call(G.arch2_4055, undefined, t212129, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.45)}; invoke(t212127, NM(198), SITE(136537), t212128, uint32_t(4)); }); });
return undefined;
}
// rear 127183
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91825 = c[0]; 
Value c2_91826 = ({ const Value t213421[] = {P15_91825}; call(G.under8_4082, undefined, t213421, uint32_t(1)); });
(void)({ const Value t213422 = P15_91825; ({ const Value t213423[] = {TX(10901), Value(1.8), TX(1477), Value(1.0)}; invoke(t213422, NM(1847), SITE(136964), t213423, uint32_t(4)); }); });
(void)({ const Value t213424 = P15_91825; ({ const Value t213425[] = {({ const Value t213426[] = {TX(10902)}; call(G.shut_4056, undefined, t213426, uint32_t(1)); }), TX(1477)}; invoke(t213424, NM(121), SITE(136965), t213425, uint32_t(2)); }); });
(void)({ const Value t213427 = P15_91825; ({ const Value t213428[] = {({ const Value t213429[] = {TX(10903)}; call(G.shut_4056, undefined, t213429, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t213427, NM(1848), SITE(136966), t213428, uint32_t(4)); }); });
(void)({ const Value t213430[] = {P15_91825, TX(10904), Value(3.2), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213430, uint32_t(5)); });
Value l_91827 = ({ const Value t213431[] = {TX(10905)}; call(G.half2_4054, undefined, t213431, uint32_t(1)); });
(void)({ const Value t213432 = P15_91825; ({ const Value t213433[] = {l_91827, c2_91826}; invoke(t213432, NM(196), SITE(136967), t213433, uint32_t(2)); }); });
(void)({ const Value t213434 = P15_91825; ({ const Value t213435[] = {l_91827, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t213434, NM(251), SITE(136968), t213435, uint32_t(4)); }); });
Value u_91828 = ({ const Value t213436[] = {TX(10906)}; call(G.half2_4054, undefined, t213436, uint32_t(1)); });
(void)({ const Value t213437 = P15_91825; ({ const Value t213438[] = {u_91828}; invoke(t213437, NM(196), SITE(136969), t213438, uint32_t(1)); }); });
(void)({ const Value t213439 = P15_91825; ({ const Value t213440[] = {u_91828, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.0)})})}; invoke(t213439, NM(251), SITE(136970), t213440, uint32_t(4)); }); });
(void)({ const Value t213441 = P15_91825; ({ const Value t213442[] = {({ const Value t213443[] = {TX(10907)}; call(G.half2_4054, undefined, t213443, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t213441, NM(196), SITE(136971), t213442, uint32_t(3)); }); });
(void)({ const Value t213444[] = {P15_91825, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213444, uint32_t(3)); });
(void)({ const Value t213445[] = {P15_91825, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213445, uint32_t(2)); });
(void)({ const Value t213446[] = {P15_91825, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4072, undefined, t213446, uint32_t(2)); });
(void)({ const Value t213447[] = {P15_91825, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213447, uint32_t(3)); });
(void)({ const Value t213448[] = {P15_91825, Value(122.4)}; call(G.hat2_4075, undefined, t213448, uint32_t(2)); });
(void)({ const Value t213449[] = {P15_91825, ({ const Value t213450[] = {TX(10908)}; call(G.half2_4054, undefined, t213450, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4073, undefined, t213449, uint32_t(4)); });
(void)({ const Value t213451 = P15_91825; ({ const Value t213452[] = {({ const Value t213453[] = {TX(10909)}; call(G.half2_4054, undefined, t213453, uint32_t(1)); }), TX(1477)}; invoke(t213451, NM(196), SITE(136972), t213452, uint32_t(2)); }); });
(void)({ const Value t213454 = P15_91825; ({ const Value t213455[] = {({ const Value t213456[] = {TX(10910)}; call(G.shut_4056, undefined, t213456, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213454, NM(121), SITE(136973), t213455, uint32_t(2)); }); });
(void)({ const Value t213457 = P15_91825; ({ const Value t213458[] = {({ const Value t213459[] = {TX(10910)}; call(G.shut_4056, undefined, t213459, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t213457, NM(1847), SITE(136974), t213458, uint32_t(4)); }); });
(void)({ const Value t213460 = P15_91825; ({ const Value t213461[] = {({ const Value t213462[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_4058, undefined, t213462, uint32_t(3)); }), TX(2576)}; invoke(t213460, NM(121), SITE(136975), t213461, uint32_t(2)); }); });
(void)({ const Value t213463 = P15_91825; ({ const Value t213464[] = {({ const Value t213465[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4059, undefined, t213465, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t213463, NM(196), SITE(136976), t213464, uint32_t(2)); }); });
Value e_91829 = ({ const Value t213466[] = {TX(10911)}; call(G.shut_4056, undefined, t213466, uint32_t(1)); });
(void)({ const Value t213467 = P15_91825; ({ const Value t213468[] = {e_91829, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t213467, NM(196), SITE(136977), t213468, uint32_t(2)); }); });
(void)({ const Value t213469 = P15_91825; ({ const Value t213470[] = {e_91829, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t213469, NM(251), SITE(136978), t213470, uint32_t(4)); }); });
(void)({ const Value t213471 = P15_91825; ({ const Value t213472[] = {e_91829, Value(0.4), TX(1477), Value(0.7)}; invoke(t213471, NM(198), SITE(136979), t213472, uint32_t(4)); }); });
(void)({ const Value t213473 = P15_91825; ({ const Value t213474[] = {({ const Value t213475[] = {TX(10912)}; call(G.shut_4056, undefined, t213475, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213473, NM(196), SITE(136980), t213474, uint32_t(2)); }); });
(void)({ const Value t213476 = P15_91825; ({ const Value t213477[] = {({ const Value t213478[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_4058, undefined, t213478, uint32_t(3)); }), TX(2576)}; invoke(t213476, NM(196), SITE(136981), t213477, uint32_t(2)); }); });
(void)({ const Value t213479 = P15_91825; ({ const Value t213480[] = {({ const Value t213481[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_4058, undefined, t213481, uint32_t(3)); }), TX(1477)}; invoke(t213479, NM(196), SITE(136982), t213480, uint32_t(2)); }); });
(void)({ const Value t213482[] = {P15_91825, Value(32.0), Value(19.0)}; call(G.tread_4079, undefined, t213482, uint32_t(3)); });
(void)({ const Value t213483 = P15_91825; ({ const Value t213484[] = {({ const Value t213485[] = {TX(10913)}; call(G.half2_4054, undefined, t213485, uint32_t(1)); }), TX(1477)}; invoke(t213483, NM(196), SITE(136983), t213484, uint32_t(2)); }); });
(void)({ const Value t213486 = P15_91825; ({ const Value t213487[] = {TX(10914), Value(1.3), TX(1477), Value(1.0)}; invoke(t213486, NM(1847), SITE(136984), t213487, uint32_t(4)); }); });
(void)({ const Value t213488 = P15_91825; ({ const Value t213489[] = {({ const Value t213490[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_4058, undefined, t213490, uint32_t(4)); }), TX(1477)}; invoke(t213488, NM(121), SITE(136985), t213489, uint32_t(2)); }); });
(void)({ const Value t213491 = P15_91825; ({ const Value t213492[] = {TX(1905), ({ const Value t213493[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_4058, undefined, t213493, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t213491, NM(272), SITE(136986), t213492, uint32_t(3)); }); });
(void)({ const Value t213494 = P15_91825; ({ const Value t213495[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t213494, NM(600), SITE(136987), t213495, uint32_t(4)); }); });
(void)({ const Value t213496 = P15_91825; ({ const Value t213497[] = {({ const Value t213498[] = {TX(10915)}; call(G.half2_4054, undefined, t213498, uint32_t(1)); }), TX(10856)}; invoke(t213496, NM(196), SITE(136988), t213497, uint32_t(2)); }); });
Value t_91830 = ({ const Value t213499[] = {TX(10916)}; call(G.half2_4054, undefined, t213499, uint32_t(1)); });
(void)({ const Value t213500 = P15_91825; ({ const Value t213501[] = {t_91830}; invoke(t213500, NM(196), SITE(136989), t213501, uint32_t(1)); }); });
(void)({ const Value t213502 = P15_91825; ({ const Value t213503[] = {t_91830, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213502, NM(251), SITE(136990), t213503, uint32_t(4)); }); });
(void)({ const Value t213504 = P15_91825; ({ const Value t213505[] = {t_91830, Value(0.4), TX(2550), Value(0.7)}; invoke(t213504, NM(198), SITE(136991), t213505, uint32_t(4)); }); });
(void)({ const Value t213506 = P15_91825; ({ const Value t213507[] = {({ const Value t213508[] = {TX(10917)}; call(G.half2_4054, undefined, t213508, uint32_t(1)); }), TX(1477)}; invoke(t213506, NM(196), SITE(136992), t213507, uint32_t(2)); }); });
(void)({ const Value t213509 = P15_91825; ({ const Value t213510[] = {TX(46), ({ const Value t213511[] = {TX(10918)}; call(G.shut_4056, undefined, t213511, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213509, NM(272), SITE(136993), t213510, uint32_t(3)); }); });
(void)({ const Value t213512 = P15_91825; ({ const Value t213513[] = {({ const Value t213514[] = {TX(10919)}; call(G.arch2_4055, undefined, t213514, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t213512, NM(198), SITE(136994), t213513, uint32_t(4)); }); });
return undefined;
}
// bonnet 127289
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91843 = c[0]; 
Value s2_91844 = ({ const Value t213625[] = {TX(10945)}; call(G.half2_4054, undefined, t213625, uint32_t(1)); });
(void)({ const Value t213626 = P15_91843; ({ const Value t213627[] = {s2_91844, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t213626, NM(196), SITE(137033), t213627, uint32_t(3)); }); });
(void)({ const Value t213628 = P15_91843; ({ const Value t213629[] = {({ const Value t213630[] = {TX(10946)}; call(G.arch2_4055, undefined, t213630, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.75)}; invoke(t213628, NM(198), SITE(137034), t213629, uint32_t(4)); }); });
(void)({ const Value t213631 = P15_91843; ({ const Value t213632[] = {({ const Value t213633[] = {TX(10947)}; call(G.run4_4057, undefined, t213633, uint32_t(1)); }), Value(0.5), TX(1628), Value(0.3)}; invoke(t213631, NM(198), SITE(137035), t213632, uint32_t(4)); }); });
Value n3_91845 = ({ const Value t213634[] = {TX(10948)}; call(G.half2_4054, undefined, t213634, uint32_t(1)); });
(void)({ const Value t213635 = P15_91843; ({ const Value t213636[] = {n3_91845, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t213635, NM(196), SITE(137036), t213636, uint32_t(2)); }); });
(void)({ const Value t213637 = P15_91843; ({ const Value t213638[] = {n3_91845, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t213637, NM(251), SITE(137037), t213638, uint32_t(4)); }); });
return undefined;
}
// dash 127596
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91899 = c[0]; 
(void)({ const Value t214195 = P15_91899; ({ const Value t214196[] = {({ const Value t214197[] = {TX(11048)}; call(G.run4_4057, undefined, t214197, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t214195, NM(1847), SITE(137223), t214196, uint32_t(4)); }); });
Value h4_91900 = ({ const Value t214198[] = {TX(11049)}; call(G.shut_4056, undefined, t214198, uint32_t(1)); });
(void)({ const Value t214199 = P15_91899; ({ const Value t214200[] = {h4_91900, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214199, NM(196), SITE(137224), t214200, uint32_t(2)); }); });
(void)({ const Value t214201 = P15_91899; ({ const Value t214202[] = {h4_91900, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t214201, NM(251), SITE(137225), t214202, uint32_t(4)); }); });
(void)({ const Value t214203 = P15_91899; ({ const Value t214204[] = {h4_91900, Value(0.5), TX(1477), Value(0.8)}; invoke(t214203, NM(198), SITE(137226), t214204, uint32_t(4)); }); });
(void)({ const Value t214205 = P15_91899; ({ const Value t214206[] = {({ const Value t214207[] = {TX(11050)}; call(G.shut_4056, undefined, t214207, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t214205, NM(196), SITE(137227), t214206, uint32_t(2)); }); });
Value y_91901 = ({ const Value t214208[] = {TX(11051)}; call(G.half2_4054, undefined, t214208, uint32_t(1)); });
(void)({ const Value t214209 = P15_91899; ({ const Value t214210[] = {y_91901, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t214209, NM(196), SITE(137228), t214210, uint32_t(2)); }); });
(void)({ const Value t214211 = P15_91899; ({ const Value t214212[] = {y_91901, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t214211, NM(251), SITE(137229), t214212, uint32_t(4)); }); });
(void)({ const Value t214213 = P15_91899; ({ const Value t214214[] = {y_91901, Value(0.4), TX(1477), Value(0.8)}; invoke(t214213, NM(198), SITE(137230), t214214, uint32_t(4)); }); });
(void)({ const Value t214215 = P15_91899; ({ const Value t214216[] = {({ const Value t214217[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_4058, undefined, t214217, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t214215, NM(121), SITE(137231), t214216, uint32_t(2)); }); });
(void)({ const Value t214218 = P15_91899; ({ const Value t214219[] = {({ const Value t214220[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_4058, undefined, t214220, uint32_t(3)); }), TX(45)}; invoke(t214218, NM(121), SITE(137232), t214219, uint32_t(2)); }); });
(void)({ const Value t214221 = P15_91899; ({ const Value t214222[] = {({ const Value t214223[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_4058, undefined, t214223, uint32_t(3)); }), TX(2576)}; invoke(t214221, NM(196), SITE(137233), t214222, uint32_t(2)); }); });
(void)({ const Value t214224 = P15_91899; ({ const Value t214225[] = {({ const Value t214226[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_4058, undefined, t214226, uint32_t(3)); }), TX(1477)}; invoke(t214224, NM(196), SITE(137234), t214225, uint32_t(2)); }); });
(void)({ const Value t214227 = P15_91899; ({ const Value t214228[] = {({ const Value t214229[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4059, undefined, t214229, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214227, NM(121), SITE(137235), t214228, uint32_t(2)); }); });
Value t_91902 = ({ const Value t214230[] = {TX(11052)}; call(G.half2_4054, undefined, t214230, uint32_t(1)); });
(void)({ const Value t214231 = P15_91899; ({ const Value t214232[] = {t_91902}; invoke(t214231, NM(196), SITE(137236), t214232, uint32_t(1)); }); });
(void)({ const Value t214233 = P15_91899; ({ const Value t214234[] = {t_91902, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214233, NM(251), SITE(137237), t214234, uint32_t(4)); }); });
(void)({ const Value t214235 = P15_91899; ({ const Value t214236[] = {t_91902, Value(0.45), TX(2550), Value(0.7)}; invoke(t214235, NM(198), SITE(137238), t214236, uint32_t(4)); }); });
return undefined;
}
// t 129209
Value f15633(Value q2_92316, Value r_92317, Value s3_92318, double z_92319) { 
if ((!truthy(q2_92316) || !truthy(s3_92318))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_92320 = ({ const double t216869 = ({ double t216868 = ({ Value t216866 = element(r_92317, 0.0); (num(t216866) - num(element(q2_92316, 0.0))); }); Jhypot(t216868, ({ Value t216867 = element(r_92317, 1.0); (num(t216867) - num(element(q2_92316, 1.0))); })); }); truthy(t216869) ? t216869 : 1.0; }); double l2_92321 = ({ const double t216873 = ({ double t216872 = ({ Value t216870 = element(s3_92318, 0.0); (num(t216870) - num(element(r_92317, 0.0))); }); Jhypot(t216872, ({ Value t216871 = element(s3_92318, 1.0); (num(t216871) - num(element(r_92317, 1.0))); })); }); truthy(t216873) ? t216873 : 1.0; }); double k_92322 = ((z_92319 / 3.0) / (l1_92320 + l2_92321));
return listed({Value((({ Value t216874 = element(s3_92318, 0.0); (num(t216874) - num(element(q2_92316, 0.0))); }) * k_92322)), Value((({ Value t216875 = element(s3_92318, 1.0); (num(t216875) - num(element(q2_92316, 1.0))); }) * k_92322))});
}
// draw 134944
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94013 = c[0]; Value L3_94014 = c[1]; Value X_94015 = c[2]; 

(void)({ const Value t227168[] = {P15_94013, glue({TX(1694), ({ const Value t227169[] = {Value((num(({ const Value t227170[] = {Value(2.0)}; call(X_94015, undefined, t227170, uint32_t(1)); })) * 0.78))}; call(G.N5_4224, undefined, t227169, uint32_t(1)); }), TX(13478), ({ const Value t227171[] = {Value((num(({ const Value t227172[] = {Value(9.0)}; call(X_94015, undefined, t227172, uint32_t(1)); })) * 0.66))}; call(G.N5_4224, undefined, t227171, uint32_t(1)); }), TX(1), ({ const Value t227173[] = {Value((num(L3_94014) * 0.3))}; call(G.N5_4224, undefined, t227173, uint32_t(1)); }), TX(220), ({ const Value t227174[] = {Value((num(({ const Value t227175[] = {Value((num(L3_94014) * 0.6))}; call(X_94015, undefined, t227175, uint32_t(1)); })) * 0.56))}; call(G.N5_4224, undefined, t227174, uint32_t(1)); }), TX(1), ({ const Value t227176[] = {Value((num(L3_94014) * 0.5))}; call(G.N5_4224, undefined, t227176, uint32_t(1)); }), TX(12241), ({ const Value t227177[] = {Value((num(L3_94014) - 26.0))}; call(G.N5_4224, undefined, t227177, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_4230, undefined, t227168, uint32_t(4)); });
(void)({ const Value t227178[] = {P15_94013, Value((num(({ const Value t227179[] = {Value(8.0)}; call(X_94015, undefined, t227179, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L3_94014, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(2131), {Value(4.0)})}; call(G.wing2_4226, undefined, t227178, uint32_t(8)); });
(void)({ const Value t227180[] = {P15_94013, Value((num(({ const Value t227181[] = {Value(2.0)}; call(X_94015, undefined, t227181, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L3_94014) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(2131), {Value((-6.0))})}; call(G.swell_4225, undefined, t227180, uint32_t(8)); });
(void)({ const Value t227182 = P15_94013; ({ const Value t227183[] = {glue({TX(1694), ({ const Value t227184[] = {Value((num(({ const Value t227185[] = {Value(2.0)}; call(X_94015, undefined, t227185, uint32_t(1)); })) * 0.62))}; call(G.N5_4224, undefined, t227184, uint32_t(1)); }), TX(13478), ({ const Value t227186[] = {Value((num(({ const Value t227187[] = {Value(9.0)}; call(X_94015, undefined, t227187, uint32_t(1)); })) * 0.6))}; call(G.N5_4224, undefined, t227186, uint32_t(1)); }), TX(1), ({ const Value t227188[] = {Value((num(L3_94014) * 0.3))}; call(G.N5_4224, undefined, t227188, uint32_t(1)); }), TX(12867), ({ const Value t227189[] = {Value((num(L3_94014) * 0.5))}; call(G.N5_4224, undefined, t227189, uint32_t(1)); }), TX(13479), ({ const Value t227190[] = {Value((num(L3_94014) - 24.0))}; call(G.N5_4224, undefined, t227190, uint32_t(1)); }), TX(13480), ({ const Value t227191[] = {Value((num(L3_94014) - 14.0))}; call(G.N5_4224, undefined, t227191, uint32_t(1)); }), TX(2602), ({ const Value t227192[] = {Value((num(L3_94014) - 12.0))}; call(G.N5_4224, undefined, t227192, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t227182, NM(1847), SITE(142022), t227183, uint32_t(4)); }); });
(void)({ const Value t227193[] = {P15_94013, Value(4.0), Value(7.0), Value(0.0), Value((num(L3_94014) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(2146), {Value(10.0)})}; call(G.swell_4225, undefined, t227193, uint32_t(8)); });
(void)({ const Value t227194[] = {P15_94013, f15905(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_94015, L3_94014), made(SHAPE(2156), {Value(2.0), Value(0.25)})}; call(G.hole3_4232, undefined, t227194, uint32_t(3)); });
{ double k_94028 = 1.0;
for (; (k_94028 < 5.0); (k_94028 = (k_94028 + 1.0))) {
{
double e_94029 = (k_94028 * 4.9); Value a2_94030 = glue({TX(12790), ({ const Value t227196[] = {Value(((num(L3_94014) - 47.0) - e_94029))}; call(G.N5_4224, undefined, t227196, uint32_t(1)); }), TX(13481), ({ const Value t227197[] = {Value(((num(L3_94014) - 50.0) - e_94029))}; call(G.N5_4224, undefined, t227197, uint32_t(1)); }), TX(220), ({ const Value t227198[] = {Value((34.0 + (k_94028 * 1.4)))}; call(G.N5_4224, undefined, t227198, uint32_t(1)); }), TX(1), ({ const Value t227199[] = {Value(((num(L3_94014) - 61.0) - (e_94029 * 0.9)))}; call(G.N5_4224, undefined, t227199, uint32_t(1)); })});
(void)({ const Value t227200 = P15_94013; ({ const Value t227201[] = {a2_94030, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227200, NM(1847), SITE(142023), t227201, uint32_t(4)); }); });
(void)({ const Value t227202 = P15_94013; ({ const Value t227203[] = {a2_94030, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t227202, NM(1847), SITE(142024), t227203, uint32_t(4)); }); });
}
} }
(void)({ const Value t227204[] = {P15_94013, f15905(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_94015, L3_94014), made(SHAPE(2157), {Value(1.2)})}; call(G.hole3_4232, undefined, t227204, uint32_t(3)); });
(void)({ Value t227205 = f15903(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_94015, L3_94014); f15907(t227205, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_94013); });
(void)({ Value t227206 = f15903(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_94015, L3_94014); f15907(t227206, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_94013); });
(void)({ Value t227209 = glue({TX(1694), ({ const Value t227207[] = {Value((58.0 + 4.0))}; call(G.N5_4224, undefined, t227207, uint32_t(1)); }), TX(1), ({ const Value t227208[] = {Value((num(L3_94014) - 33.0))}; call(G.N5_4224, undefined, t227208, uint32_t(1)); }), TX(13482)}); f15907(t227209, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_94013); });
(void)({ Value t227210 = f15903(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_94015, L3_94014); f15907(t227210, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_94013); });
(void)({ Value t227211 = f15903(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_94015, L3_94014); f15907(t227211, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_94013); });
(void)({ Value t227212 = f15903(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_94015, L3_94014); f15907(t227212, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_94013); });
(void)({ Value t227213 = f15903(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_94015, L3_94014); f15907(t227213, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_94013); });
return undefined;
}
// draw 134966
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94031 = c[0]; Value L3_94032 = c[1]; Value X_94033 = c[2]; 
const Value t227229 = listOf(({ const Value t227228[] = {P15_94031, L3_94032, X_94033, made(SHAPE(2135), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_4228, undefined, t227228, uint32_t(4)); })); Value x_94034 = element(t227229, 0.0); Value y_94035 = element(t227229, 1.0);
(void)({ const Value t227230[] = {P15_94031, Value((num(x_94034) * 1.12)), Value((num(x_94034) * 1.0)), Value(0.0), Value((num(y_94035) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_4225, undefined, t227230, uint32_t(7)); });
(void)({ const Value t227231[] = {P15_94031, Value((num(({ const Value t227232[] = {Value(4.0)}; call(X_94033, undefined, t227232, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t227233[] = {Value((num(L3_94032) - 24.0))}; call(X_94033, undefined, t227233, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_94032, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2131), {Value(4.0)})}; call(G.wing2_4226, undefined, t227231, uint32_t(8)); });
(void)({ const Value t227234[] = {P15_94031, Value(0.0), Value(4.0), Value(9.0), Value((num(x_94034) * 0.34)), Value(4.0), Value(false)}; call(G.slits_4233, undefined, t227234, uint32_t(7)); });
Value q2_94036 = ({ const Value t227235[] = {Value((num(L3_94032) - 24.0))}; call(X_94033, undefined, t227235, uint32_t(1)); });
(void)({ const Value t227236[] = {P15_94031, Value((num(q2_94036) * 0.5)), Value((num(q2_94036) * 0.8)), Value((num(L3_94032) - 34.0)), Value((num(L3_94032) - 14.0))}; call(G.lid4_4235, undefined, t227236, uint32_t(5)); });
return undefined;
}
// box 135239
Value w15954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_94219 = c[0]; Value x12_94220 = c[1]; Value y02_94221 = c[2]; Value y12_94222 = c[3]; Value z0_94223 = c[4]; Value z1_94224 = c[5]; Value col_94225 = c[6]; 

(void)({ const Value t227590 = self; ({ const Value t227591[] = {listed({f15955(z0_94223, x02_94219, y02_94221, x12_94220, y12_94222), f15955(z1_94224, x02_94219, y02_94221, x12_94220, y12_94222)}), col_94225}; invoke(t227590, NM(3312), SITE(142134), t227591, uint32_t(2)); }); });
return undefined;
}
// aero 135296
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94307 = c[0]; const Value t227709 = c[1]; needObject(t227709); Value len2_94308 = get(t227709, NM(58), SITE(142198)); Value top3_94309 = get(t227709, NM(13), SITE(142199)); Value tail3_94310 = c[2]; 
double z_94311 = (num(len2_94308) - 6.0); double y_94312 = 79.0;
(void)({ top3_94309; undefined; });
(void)({ const Value t227710 = s2_94307; ({ const Value t227711[] = {listed({listed({Value(0.0), Value(y_94312), Value((z_94311 - 14.0))}), listed({Value(0.0), Value(y_94312), Value((z_94311 + 12.0))})}), Value(24.0), TX(173), made(SHAPE(997), {Value(18.0)})}; invoke(t227710, NM(744), SITE(142200), t227711, uint32_t(4)); }); });
(void)({ const Value t227712 = s2_94307; ({ const Value t227713[] = {listed({listed({Value(0.0), Value(y_94312), Value((z_94311 + 10.0))}), listed({Value(0.0), Value(y_94312), Value((z_94311 + 22.0))}), listed({Value(0.0), Value(y_94312), Value((z_94311 + 42.0))}), listed({Value(0.0), Value(y_94312), Value((z_94311 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2576), made(SHAPE(997), {Value(16.0)})}; invoke(t227712, NM(744), SITE(142201), t227713, uint32_t(4)); }); });
(void)({ const Value t227714 = s2_94307; ({ const Value t227715[] = {listed({listed({Value(0.0), Value(y_94312), Value((z_94311 + 44.0))}), listed({Value(0.0), Value(y_94312), Value((z_94311 + 66.0))})}), Value(4.0), TX(2594), made(SHAPE(997), {Value(10.0)})}; invoke(t227714, NM(744), SITE(142202), t227715, uint32_t(4)); }); });
{ double q2_94317 = 0.0;
for (; (q2_94317 < 9.0); (q2_94317 = (q2_94317 + 1.0))) {
{
double a2_94318 = (({ double t227717 = q2_94317; (t227717 * G.TAU59_4246); }) / 9.0); Value D10_94319 = listed({Value(std::sin(a2_94318)), Value(std::cos(a2_94318)), Value(0.0)}); Value X_94320 = listed({Value(std::cos(a2_94318)), Value((-std::sin(a2_94318))), Value(0.0)});
(void)({ const Value t227718 = s2_94307; ({ const Value t227719[] = {listed({f15975(20.0, 0.0, 0.0, D10_94319, X_94320, y_94312, z_94311), f15975(46.0, 0.0, 0.0, D10_94319, X_94320, y_94312, z_94311)}), Value(10.6), TX(13489), made(SHAPE(2161), {Value(10.0), Value(true), Value(false)})}; invoke(t227718, NM(744), SITE(142203), t227719, uint32_t(4)); }); });
(void)({ const Value t227720 = s2_94307; ({ const Value t227721[] = {listed({f15975(45.0, 0.0, 0.0, D10_94319, X_94320, y_94312, z_94311), f15975(52.0, 0.0, 0.0, D10_94319, X_94320, y_94312, z_94311), f15975(61.0, 0.0, 0.0, D10_94319, X_94320, y_94312, z_94311)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2576), made(SHAPE(997), {Value(10.0)})}; invoke(t227720, NM(744), SITE(142204), t227721, uint32_t(4)); }); });
for (Walk t227722(listed({Value((-1.0)), Value(1.0)})); t227722.next();) { Value e_94327 = t227722.now();
{
(void)({ const Value t227723 = s2_94307; ({ const Value t227724[] = {listed({f15975(18.0, (num(e_94327) * 3.5), 15.0, D10_94319, X_94320, y_94312, z_94311), f15975(60.0, (num(e_94327) * 8.0), 9.0, D10_94319, X_94320, y_94312, z_94311)}), Value(1.1), TX(13490), made(SHAPE(997), {Value(5.0)})}; invoke(t227723, NM(744), SITE(142205), t227724, uint32_t(4)); }); });
(void)({ const Value t227725 = s2_94307; ({ const Value t227726[] = {listed({f15975(58.0, (num(e_94327) * 8.0), 3.0, D10_94319, X_94320, y_94312, z_94311), f15975(66.0, (num(e_94327) * 8.0), 3.0, D10_94319, X_94320, y_94312, z_94311)}), Value(3.8), TX(13490), made(SHAPE(997), {Value(7.0)})}; invoke(t227725, NM(744), SITE(142206), t227726, uint32_t(4)); }); });
}
}
(void)({ const Value t227727 = s2_94307; ({ const Value t227728[] = {listed({f15975(19.0, 11.0, (-8.0), D10_94319, X_94320, y_94312, z_94311), f15975(36.0, 14.0, (-13.0), D10_94319, X_94320, y_94312, z_94311), f15975(52.0, 9.0, (-11.0), D10_94319, X_94320, y_94312, z_94311)}), Value(2.7), TX(1798), made(SHAPE(2162), {Value(6.0), Value(false)})}; invoke(t227727, NM(744), SITE(142207), t227728, uint32_t(4)); }); });
}
} }
Value r0_94313 = ({ const Value t227729[] = {Value(0.14), tail3_94310}; call(G.at10_4254, undefined, t227729, uint32_t(2)); }); Value r12_94314 = ({ const Value t227730[] = {Value(1.18), tail3_94310}; call(G.at10_4254, undefined, t227730, uint32_t(2)); }); double n3_94315 = 6.0; Value L3_94316 = ({ const Value t227731 = global(NM(169), SITE(142208)); ({ const Value t227732[] = {made(SHAPE(12), {Value((n3_94315 + 1.0))}), Value(function(w15977, "", 2, {Value(n3_94315), r0_94313, r12_94314}, 2))}; invoke(t227731, NM(125), SITE(142209), t227732, uint32_t(2)); }); });
(void)({ const Value t227733 = s2_94307; ({ const Value t227734[] = {L3_94316, TX(1499)}; invoke(t227733, NM(3312), SITE(142210), t227734, uint32_t(2)); }); });
for (Walk t227735(listed({Value(0.36), Value(0.96)})); t227735.next();) { Value x_94332 = t227735.now();
{
Value Z6_94333 = ({ const Value t227736[] = {x_94332, tail3_94310}; call(G.at10_4254, undefined, t227736, uint32_t(2)); }); double h4_94334 = 153.6;
(void)({ const Value t227737 = s2_94307; ({ const Value t227738[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_94333}), listed({Value((-52.0)), Value(147.0), Z6_94333}), listed({Value((-24.0)), Value(h4_94334), Z6_94333}), listed({Value(24.0), Value(h4_94334), Z6_94333}), listed({Value(52.0), Value(147.0), Z6_94333}), listed({Value(74.0), Value(118.0), Z6_94333})}), Value(0.8), TX(13491), made(SHAPE(997), {Value(5.0)})}; invoke(t227737, NM(744), SITE(142211), t227738, uint32_t(4)); }); });
}
}
return undefined;
}
// Ride 136027
Value w16055(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4601;
}
// function 136119
Value w16070(const Call& c) { (void)c;     Value a2_94626 = c[0]; Value b_94627 = c[1]; 
return Value(({ Value t228619 = get(b_94627, NM(352), SITE(143104)); (num(t228619) - num(get(a2_94626, NM(352), SITE(143105)))); }));
}
// function 136252
Value w16087(const Call& c) { (void)c;   const Value f3_94742 = c.fn->held_()[0]; const Value r_94743 = c.fn->held_()[1];  Value i_94772 = c[0]; 
return Value((num(({ Value t228847 = element(f3_94742, i_94772); add(t228847, element(r_94743, i_94772)); })) / 2.0));
}
// constructor 136808
Value w16135(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229662 = construct(global(NM(412), SITE(143881)), nullptr, uint32_t(0)); set(self, NM(198), t229662, SITE(143882)); t229662; });
(void)({ const Value t229663 = null; set(self, NM(53), t229663, SITE(143883)); t229663; });
(void)({ const double t229664 = 0.0; set(self, NM(148), Value(t229664), SITE(143884)); t229664; });
return self;
}
// all 137237
Value w16152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95269 = c[0]; Value s2_95270 = c[1]; Value box10_95271 = c[2]; Value from3_95272 = c[3]; Value to_95273 = c[4]; Value wide4_95274 = c[5]; Value thin2_95275 = c[6]; 
const Value t230024 = self; needObject(t230024); Value gl_95276 = get(t230024, NM(327), SITE(144258)); Value S37_95277 = get(t230024, NM(631), SITE(144259)); Value sc_95278 = get(A3_95269, NM(1718), SITE(144260)); Value e_95279 = get(A3_95269, NM(832), SITE(144261)); Value use_95281 = Value(function(w16154, "use", 2, {gl_95276, box10_95271, S37_95277, self}, 2)); Value near13_95282 = ({ const Value t230027 = ({ Arr* t230025 = array(1); spread(t230025, ({ const Value t230026 = get(sc_95278, NM(212), SITE(144262)); invoke(t230026, NM(1319), SITE(144263), nullptr, uint32_t(0)); })); Value{t230025}; }); ({ const Value t230028[] = {Value(function(w16155, "", 1, {from3_95272, to_95273}, 2))}; invoke(t230027, NM(52), SITE(144264), t230028, uint32_t(1)); }); });
(void)({ const Value t230029[] = {TX(13529), made(SHAPE(453), {Value(0.0)})}; call(use_95281, undefined, t230029, uint32_t(2)); });
for (Walk t230030(near13_95282); t230030.next();) { Value q2_95289 = t230030.now();
{
(void)({ const Value t230031 = gl_95276; ({ const Value t230032[] = {TX(351), f16153(q2_95289, e_95279)}; invoke(t230031, NM(194), SITE(144265), t230032, uint32_t(2)); }); });
(void)({ const Value t230033 = gl_95276; ({ const Value t230034[] = {get(q2_95289, NM(78), SITE(144266))}; invoke(t230033, NM(322), SITE(144267), t230034, uint32_t(1)); }); });
for (Walk t230035(get(q2_95289, NM(456), SITE(144268))); t230035.next();) { Value i_95290 = t230035.now();
if (truthy(({ Value t230037; t230037 = ({ const Value t230038 = i_95290; if (t230038.none()) goto L230036; get(t230038, NM(268), SITE(144269)); }); L230036: t230037; }))) {
(void)({ const Value t230039 = gl_95276; ({ const Value t230040[] = {get(i_95290, NM(268), SITE(144270))}; invoke(t230039, NM(322), SITE(144271), t230040, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_95269, NM(3366), SITE(144272)), NM(832), SITE(144273)))) {
{
(void)({ const Value t230041 = gl_95276; ({ const Value t230042[] = {TX(351), ({ const Value t230043 = get(get(A3_95269, NM(3366), SITE(144274)), NM(832), SITE(144275)); ({ const Value t230044[] = {Value(function(w16156, "", 2, {e_95279}, 2))}; invoke(t230043, NM(16), SITE(144276), t230044, uint32_t(1)); }); })}; invoke(t230041, NM(194), SITE(144277), t230042, uint32_t(2)); }); });
(void)({ const Value t230045 = gl_95276; ({ const Value t230046[] = {TX(1813), get(get(get(A3_95269, NM(3366), SITE(144278)), NM(186), SITE(144279)), NM(196), SITE(144280)), Value((num(get(get(get(A3_95269, NM(3366), SITE(144281)), NM(186), SITE(144282)), NM(140), SITE(144283))) * 7.0))}; invoke(t230045, NM(818), SITE(144284), t230046, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_95269, NM(4), SITE(144285)), NM(117), SITE(144286)))) {
(void)f4474(A3_95269);
}
(void)({ const Value t230047[] = {TX(13530), made(SHAPE(2192), {Value(0.0)})}; call(use_95281, undefined, t230047, uint32_t(2)); });
for (Walk t230048(near13_95282); t230048.next();) { Value q2_95293 = t230048.now();
{
(void)({ const Value t230049 = gl_95276; ({ const Value t230050[] = {TX(351), f16153(q2_95293, e_95279)}; invoke(t230049, NM(194), SITE(144287), t230050, uint32_t(2)); }); });
for (Walk t230051(get(q2_95293, NM(456), SITE(144288))); t230051.next();) { Value i_95294 = t230051.now();
if (truthy(({ Value t230053; t230053 = ({ const Value t230054 = i_95294; if (t230054.none()) goto L230052; get(t230054, NM(462), SITE(144289)); }); L230052: t230053; }))) {
(void)({ const Value t230055 = gl_95276; ({ const Value t230056[] = {get(i_95294, NM(462), SITE(144290))}; invoke(t230055, NM(322), SITE(144291), t230056, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t230057 = gl_95276; ({ const Value t230058[] = {TX(2832), Value(1.0)}; invoke(t230057, NM(194), SITE(144292), t230058, uint32_t(2)); }); });
for (Walk t230059(near13_95282); t230059.next();) { Value q2_95295 = t230059.now();
if (truthy(({ const Value t230068 = get(q2_95295, NM(428), SITE(144293)); !truthy(t230068) ? t230068 : ({ const Value t230061 = q2_95295; Value t230060 = get(t230061, NM(1173), SITE(144294)); if (t230060.none()) { t230060 = ({ const Value t230066 = ({ const Value t230062 = get(A3_95269, NM(4), SITE(144296)); ({ const Value t230063[] = {get(q2_95295, NM(77), SITE(144297)), ({ Value t230065 = get(q2_95295, NM(77), SITE(144298)); add(t230065, ({ const Value t230064 = get(q2_95295, NM(58), SITE(144299)); truthy(t230064) ? t230064 : Value(100.0); })); }), TX(60)}; invoke(t230062, NM(74), SITE(144300), t230063, uint32_t(3)); }); }); ({ const Value t230067[] = {Value(function(w16157, "", 1, {}, 2))}; invoke(t230066, NM(55), SITE(144301), t230067, uint32_t(1)); }); }); set(t230061, NM(1173), t230060, SITE(144295)); } t230060; }); }))) {
{
Value o2_95297 = f16153(q2_95295, e_95279);
(void)({ const Value t230069 = gl_95276; ({ const Value t230070[] = {TX(351), listed({element(o2_95297, 0.0), Value(({ Value t230071 = element(o2_95297, 1.0); (num(t230071) - (truthy(get(gl_95276, NM(360), SITE(144302))) ? 1.2 : 0.35)); })), element(o2_95297, 2.0)})}; invoke(t230069, NM(194), SITE(144303), t230070, uint32_t(2)); }); });
(void)({ const Value t230072 = gl_95276; ({ const Value t230073[] = {get(q2_95295, NM(428), SITE(144304))}; invoke(t230072, NM(322), SITE(144305), t230073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230074[] = {TX(13531)}; call(use_95281, undefined, t230074, uint32_t(1)); });
for (Walk t230075(near13_95282); t230075.next();) { Value q2_95298 = t230075.now();
{
bool on13_95299 = false;
for (Walk t230076(get(q2_95298, NM(456), SITE(144306))); t230076.next();) { Value i_95300 = t230076.now();
if (truthy(({ const Value t230080 = ({ Value t230078; t230078 = ({ const Value t230079 = i_95300; if (t230079.none()) goto L230077; get(t230079, NM(2603), SITE(144307)); }); L230077: t230078; }); !truthy(t230080) ? t230080 : get(i_95300, NM(147), SITE(144308)); }))) {
{
if (!on13_95299) {
{
(void)({ const Value t230081 = gl_95276; ({ const Value t230082[] = {TX(351), f16153(q2_95298, e_95279)}; invoke(t230081, NM(194), SITE(144309), t230082, uint32_t(2)); }); });
(void)(on13_95299 = true);
}
}
(void)({ const Value t230083 = gl_95276; ({ const Value t230084[] = {get(i_95300, NM(147), SITE(144310))}; invoke(t230083, NM(946), SITE(144311), t230084, uint32_t(1)); }); });
(void)({ const Value t230085 = gl_95276; ({ const Value t230086[] = {get(i_95300, NM(2603), SITE(144312))}; invoke(t230085, NM(322), SITE(144313), t230086, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_95274)) {
{
for (Walk t230087(near13_95282); t230087.next();) { Value q2_95301 = t230087.now();
if (truthy(({ const Value t230090 = ({ const Value t230088 = get(q2_95301, NM(859), SITE(144314)); !truthy(t230088) ? t230088 : get(q2_95301, NM(3328), SITE(144315)); }); !truthy(t230090) ? t230090 : Value(({ Value t230089 = get(q2_95301, NM(77), SITE(144316)); less(t230089, add(s2_95270, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t230091 = gl_95276; ({ const Value t230092[] = {get(q2_95301, NM(3328), SITE(144317))}; invoke(t230091, NM(946), SITE(144318), t230092, uint32_t(1)); }); });
(void)({ const Value t230093 = gl_95276; ({ const Value t230094[] = {TX(351), f16153(q2_95301, e_95279)}; invoke(t230093, NM(194), SITE(144319), t230094, uint32_t(2)); }); });
(void)({ const Value t230095 = gl_95276; ({ const Value t230096[] = {get(q2_95301, NM(859), SITE(144320))}; invoke(t230095, NM(322), SITE(144321), t230096, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t230097[] = {TX(13532), made(SHAPE(1485), {thin2_95275})}; call(use_95281, undefined, t230097, uint32_t(2)); });
for (Walk t230098(near13_95282); t230098.next();) { Value q2_95302 = t230098.now();
{
(void)({ const Value t230099 = gl_95276; ({ const Value t230100[] = {TX(351), f16153(q2_95302, e_95279)}; invoke(t230099, NM(194), SITE(144322), t230100, uint32_t(2)); }); });
if (truthy(get(q2_95302, NM(3224), SITE(144323)))) {
(void)({ const Value t230101 = gl_95276; ({ const Value t230102[] = {get(q2_95302, NM(3224), SITE(144324))}; invoke(t230101, NM(322), SITE(144325), t230102, uint32_t(1)); }); });
}
for (Walk t230103(get(q2_95302, NM(456), SITE(144326))); t230103.next();) { Value i_95303 = t230103.now();
if (truthy(({ Value t230105; t230105 = ({ const Value t230106 = i_95303; if (t230106.none()) goto L230104; get(t230106, NM(1065), SITE(144327)); }); L230104: t230105; }))) {
{
if (truthy(get(i_95303, NM(147), SITE(144328)))) {
(void)({ const Value t230107 = gl_95276; ({ const Value t230108[] = {get(i_95303, NM(147), SITE(144329))}; invoke(t230107, NM(946), SITE(144330), t230108, uint32_t(1)); }); });
}
(void)({ const Value t230109 = gl_95276; ({ const Value t230110[] = {get(i_95303, NM(1065), SITE(144331))}; invoke(t230109, NM(322), SITE(144332), t230110, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_95278, NM(2682), SITE(144333)))) {
{
(void)({ const Value t230111 = gl_95276; ({ const Value t230112[] = {({ const Value t230113 = get(sc_95278, NM(1344), SITE(144334)); ({ const Value t230114[] = {get(sc_95278, NM(2682), SITE(144335))}; invoke(t230113, NM(191), SITE(144336), t230114, uint32_t(1)); }); })}; invoke(t230111, NM(946), SITE(144337), t230112, uint32_t(1)); }); });
for (Walk t230115(({ const Value t230116 = get(sc_95278, NM(651), SITE(144338)); invoke(t230116, NM(1319), SITE(144339), nullptr, uint32_t(0)); })); t230115.next();) { Value q2_95304 = t230115.now();
if (truthy(({ const Value t230118 = ({ const Value t230117 = get(q2_95304, NM(3224), SITE(144340)); !truthy(t230117) ? t230117 : Value(less(add(get(q2_95304, NM(77), SITE(144341)), Value(200.0)), from3_95272, 1)); }); !truthy(t230118) ? t230118 : Value(less(get(q2_95304, NM(77), SITE(144342)), to_95273, 0)); }))) {
{
(void)({ const Value t230119 = gl_95276; ({ const Value t230120[] = {TX(351), f16153(q2_95304, e_95279)}; invoke(t230119, NM(194), SITE(144343), t230120, uint32_t(2)); }); });
(void)({ const Value t230121 = gl_95276; ({ const Value t230122[] = {get(q2_95304, NM(3224), SITE(144344))}; invoke(t230121, NM(322), SITE(144345), t230122, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t230123 = get(A3_95269, NM(1473), SITE(144346)); ({ const Value t230124[] = {e_95279, Value((truthy(wide4_95274) ? 200.0 : 70.0))}; invoke(t230123, NM(3270), SITE(144347), t230124, uint32_t(2)); }); });
(void)({ const Value t230125 = get(A3_95269, NM(151), SITE(144348)); ({ const Value t230126[] = {e_95279}; invoke(t230125, NM(3270), SITE(144349), t230126, uint32_t(1)); }); });
Value o_95283 = get(A3_95269, NM(1007), SITE(144350)); Value l_95284 = (truthy(get(o_95283, NM(872), SITE(144354))) ? ({ Arr* t230127 = array(2); spread(t230127, get(o_95283, NM(198), SITE(144351))); t230127->push(get(o_95283, NM(872), SITE(144352))); Value{t230127}; }) : get(o_95283, NM(198), SITE(144353)));
if (truthy(lengthOf(l_95284, SITE(144355)))) {
{
(void)({ const Value t230128[] = {TX(13533)}; call(use_95281, undefined, t230128, uint32_t(1)); });
for (Walk t230129(l_95284); t230129.next();) { Value q2_95305 = t230129.now();
{
if ((({ Value t230130 = get(q2_95305, NM(232), SITE(144356)); less(t230130, Value((num(from3_95272) - num(s2_95270))), 0); }) || ({ Value t230131 = get(q2_95305, NM(232), SITE(144357)); less(t230131, Value((num(to_95273) - num(s2_95270))), 1); }))) {
continue;
}
Value turn5_95306 = ({ const Value t230132[] = {get(q2_95305, NM(120), SITE(144358)), get(q2_95305, NM(184), SITE(144359)), get(q2_95305, NM(553), SITE(144360))}; call(G.turnOf2_3896, undefined, t230132, uint32_t(3)); });
if (truthy(get(A3_95269, NM(12), SITE(144361)))) {
{ double i_95307 = 0.0;
for (; (i_95307 < 3.0); (i_95307 = (i_95307 + 1.0))) {
(void)({ const Value t230134 = turn5_95306; const Value t230135 = Value(i_95307); const Value t230136 = element(t230134, t230135); const double t230137 = (num(t230136) * (-1.0)); put(t230134, t230135, Value(t230137)); t230137; });
} }
}
(void)({ const Value t230138 = gl_95276; ({ const Value t230139[] = {get(get(q2_95305, NM(236), SITE(144362)), NM(1344), SITE(144363))}; invoke(t230138, NM(946), SITE(144364), t230139, uint32_t(1)); }); });
(void)({ const Value t230140 = gl_95276; ({ const Value t230141[] = {TX(1905), turn5_95306}; invoke(t230140, NM(194), SITE(144365), t230141, uint32_t(2)); }); });
(void)({ const Value t230142 = gl_95276; ({ const Value t230143[] = {TX(13534), ({ const Value t230147 = ({ Value t230145; t230145 = ({ const Value t230146 = get(q2_95305, NM(3142), SITE(144366)); if (t230146.none()) goto L230144; get(t230146, NM(120), SITE(144367)); }); L230144: t230145; }); truthy(t230147) ? t230147 : G.NONE6_4328; })}; invoke(t230142, NM(194), SITE(144368), t230143, uint32_t(2)); }); });
(void)({ const Value t230148 = gl_95276; ({ const Value t230149[] = {TX(13535), ({ const Value t230153 = ({ Value t230151; t230151 = ({ const Value t230152 = get(q2_95305, NM(3142), SITE(144369)); if (t230152.none()) goto L230150; get(t230152, NM(121), SITE(144370)); }); L230150: t230151; }); truthy(t230153) ? t230153 : G.NONE6_4328; })}; invoke(t230148, NM(194), SITE(144371), t230149, uint32_t(2)); }); });
(void)({ const Value t230154 = gl_95276; ({ const Value t230155[] = {TX(351), f16153(q2_95305, e_95279)}; invoke(t230154, NM(194), SITE(144372), t230155, uint32_t(2)); }); });
(void)({ const Value t230156 = gl_95276; ({ const Value t230157[] = {get(get(q2_95305, NM(236), SITE(144373)), NM(1776), SITE(144374))}; invoke(t230156, NM(322), SITE(144375), t230157, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// tall 138040
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value o_95676 = c[0]; 
return (truthy(get(o_95676, NM(1419), SITE(145247))) ? ({ const Value t231143 = ({ Value t231140; t231140 = ({ const Value t231142 = ({ Value t231141 = G.ART_1497; element(t231141, get(o_95676, NM(158), SITE(145237))); }); if (t231142.none()) goto L231139; get(t231142, NM(40), SITE(145238)); }); L231139: t231140; }); truthy(t231143) ? t231143 : Value(1.3); }) : Value((truthy(({ const Value t231149 = regex(TX(13550), ""); ({ const Value t231150[] = {get(o_95676, NM(158), SITE(145245))}; invoke(t231149, NM(225), SITE(145246), t231150, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t231148 = get(o_95676, NM(620), SITE(145243)); !truthy(t231148) ? t231148 : Value(less(get(o_95676, NM(58), SITE(145244)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t231146 = regex(TX(13549), ""); ({ const Value t231147[] = {get(o_95676, NM(158), SITE(145241))}; invoke(t231146, NM(225), SITE(145242), t231147, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t231144 = regex(TX(13548), ""); ({ const Value t231145[] = {get(o_95676, NM(158), SITE(145239))}; invoke(t231144, NM(225), SITE(145240), t231145, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// at15 138149
double f16229(Value v_95731, Value R4_95723) { 
return (num(get(R4_95723, NM(77), SITE(145359))) - num(v_95731));
}
// O2 138755
Value f16272(Value q2_95998, Value ex_95944, Value ey_95945, Value ez_95946) { 
return listed({Value((num(get(q2_95998, NM(7), SITE(146329))) - num(ex_95944))), Value((num(get(q2_95998, NM(8), SITE(146330))) - num(ey_95945))), Value((num(get(q2_95998, NM(133), SITE(146331))) - num(ez_95946)))});
}
Value w16272(const Call& c) { (void)c; const Value ex_95944 = c.fn->held_()[0]; const Value ey_95945 = c.fn->held_()[1]; const Value ez_95946 = c.fn->held_()[2]; return Value(f16272(c[0], ex_95944, ey_95945, ez_95946)); }
// function 138800
Value w16278(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_95951 = c.fn->held_()[0]; const Value s2_95920 = c.fn->held_()[1]; const Value time_95925 = c.fn->held_()[2];   
return ({ const Value t232405 = get(self, NM(3366), SITE(146341)); ({ const Value t232406[] = {self, K_95951, s2_95920, time_95925}; invoke(t232405, NM(322), SITE(146342), t232406, uint32_t(4)); }); });
}
// function 138891
Value w16289(const Call& c) { (void)c;   const Value s2_95920 = c.fn->held_()[0];  Value q3_96036 = c[0]; 
return ({ const Value t232456 = ({ const bool t232455 = less((truthy(get(q3_96036, NM(667), SITE(146380))) ? ({ Value t232454 = get(q3_96036, NM(108), SITE(146377)); add(t232454, get(q3_96036, NM(238), SITE(146378))); }) : get(q3_96036, NM(108), SITE(146379))), s2_95920, 1); !t232455 ? Value(t232455) : get(q3_96036, NM(147), SITE(146381)); }); !truthy(t232456) ? t232456 : get(q3_96036, NM(250), SITE(146382)); });
}
// door 139689
Value w16397(const Call& c) { (void)c;     Value D10_96648 = c[0]; 
(void)({ const Value t233737 = D10_96648; ({ const Value t233738[] = {TX(13574), Value(0.4), TX(1477), Value(0.7)}; invoke(t233737, NM(198), SITE(147343), t233738, uint32_t(4)); }); });
Value I2_96649 = TX(13575);
(void)({ const Value t233739 = D10_96648; ({ const Value t233740[] = {I2_96649, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t233739, NM(196), SITE(147344), t233740, uint32_t(2)); }); });
(void)({ const Value t233741 = D10_96648; ({ const Value t233742[] = {I2_96649, listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t233741, NM(251), SITE(147345), t233742, uint32_t(2)); }); });
{ double b_96650 = 8.0;
for (; (b_96650 < 60.0); (void)(b_96650 = (b_96650 + 2.6))) {
(void)({ const Value t233744 = D10_96648; ({ const Value t233745[] = {listed({listed({Value(b_96650), Value(8.0)}), listed({Value((b_96650 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t233744, NM(198), SITE(147346), t233745, uint32_t(4)); }); });
} }
(void)({ const Value t233746 = D10_96648; ({ const Value t233747[] = {I2_96649, Value(0.4), TX(1477), Value(0.8)}; invoke(t233746, NM(47), SITE(147347), t233747, uint32_t(4)); }); });
(void)({ const Value t233748 = D10_96648; ({ const Value t233749[] = {({ const Value t233750 = D10_96648; ({ const Value t233751[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t233750, NM(107), SITE(147348), t233751, uint32_t(5)); }); }), TX(1477)}; invoke(t233748, NM(196), SITE(147349), t233749, uint32_t(2)); }); });
(void)({ const Value t233752 = D10_96648; ({ const Value t233753[] = {({ const Value t233754 = D10_96648; ({ const Value t233755[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t233754, NM(107), SITE(147350), t233755, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t233752, NM(196), SITE(147351), t233753, uint32_t(4)); }); });
(void)({ const Value t233756 = D10_96648; ({ const Value t233757[] = {TX(13576), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t233756, NM(198), SITE(147352), t233757, uint32_t(5)); }); });
(void)({ const Value t233758 = D10_96648; ({ const Value t233759[] = {TX(13577), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t233758, NM(198), SITE(147353), t233759, uint32_t(5)); }); });
for (Walk t233760(listed({Value(27.0), Value(45.0)})); t233760.next();) { Value b_96651 = t233760.now();
(void)({ const Value t233761 = D10_96648; ({ const Value t233762[] = {({ const Value t233763 = D10_96648; ({ const Value t233764[] = {b_96651, Value(12.8), Value(0.9)}; invoke(t233763, NM(15), SITE(147354), t233764, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(3.0)}; invoke(t233761, NM(196), SITE(147355), t233762, uint32_t(4)); }); });
}
(void)({ const Value t233765 = D10_96648; ({ const Value t233766[] = {TX(13578), Value(0.4), TX(1477), Value(0.7)}; invoke(t233765, NM(47), SITE(147356), t233766, uint32_t(4)); }); });
return undefined;
}
// function 141665
Value w16543(const Call& c) { (void)c;   const Value x_97182 = c.fn->held_()[0];  Value a2_97204 = c[0]; Value b_97205 = c[1]; Value r_97206 = c[2]; Value s2_97207 = c[3]; 
(void)({ const Value t236328 = x_97182; ({ const Value t236329[] = {add(a2_97204, Value((num(r_97206) * 0.8))), add(b_97205, Value((num(s2_97207) * 0.1)))}; invoke(t236328, NM(181), SITE(148972), t236329, uint32_t(2)); }); });
(void)({ const Value t236330 = x_97182; ({ const Value t236331[] = {a2_97204, add(b_97205, Value((num(s2_97207) * 0.1))), Value((num(r_97206) * 0.8)), Value((num(s2_97207) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t236330, NM(175), SITE(148973), t236331, uint32_t(7)); }); });
return undefined;
}
// spray 142367
Value w16612(const Call& c) { Globals& G = *now_; (void)c;     Value o_97463 = c[0]; Value u_97464 = c[1]; 
(void)({ const Value t236756[] = {o_97463, Value((G.STAND2_4527 - 0.1)), Value(9.0), Value(8.0), TX(976), TX(723)}; call(G.pose2_4543, undefined, t236756, uint32_t(6)); });
(void)({ const double t236757 = 0.24; put(o_97463, Value(3.0), Value(t236757)); t236757; });
(void)({ const double t236758 = (-0.26); put(o_97463, Value(6.0), Value(t236758)); t236758; });
(void)({ const double t236759 = ((-18.0) * G.D6_4501); put(o_97463, Value(8.0), Value(t236759)); t236759; });
(void)({ const double t236760 = (G.AN_4523 + 0.05); put(o_97463, Value(7.0), Value(t236760)); t236760; });
(void)({ const Value t236761 = o_97463; const Value t236762 = Value(11.0); const Value t236763 = element(t236761, t236762); const Value t236764 = add(t236763, Value((0.05 * std::sin((num(u_97464) * 2.7))))); put(t236761, t236762, t236764); t236764; });
(void)({ const Value t236765 = o_97463; const Value t236766 = Value(12.0); const Value t236767 = element(t236765, t236766); const Value t236768 = add(t236767, Value((0.06 * std::sin((num(u_97464) * 3.9))))); put(t236765, t236766, t236768); t236768; });
return undefined;
}
// body 143494
Value w16688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97824 = c[0]; Value dt_97825 = c[1]; Value v_97826 = c[2]; Value w_97827 = c[3]; 
Value p_97828 = get(self, NM(2455), SITE(150260)); Value c2_97829 = get(self, NM(154), SITE(150261)); Value q2_97830 = (truthy(get(self, NM(2037), SITE(150263))) ? Value(0.0) : ({ const Value t238152[] = {({ const Value t238153 = get(t_97824, NM(251), SITE(150262)); truthy(t238153) ? t238153 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4505, undefined, t238152, uint32_t(3)); })); double W9_97831 = ({ double t238154 = G.TAU63_4500; (t238154 * num(get(c2_97829, NM(2515), SITE(150264)))); }); double n3_97832 = Jmax(1.0, std::ceil((num(dt_97825) / 0.008))); double h4_97833 = (num(dt_97825) / n3_97832); double want_97834 = ({ double t238156 = ({ double t238155 = (num(q2_97830) * num(get(c2_97829, NM(3468), SITE(150265)))); (t238155 * G.D6_4501); }); (t238156 * ((equal(get(self, NM(56), SITE(150266)), TX(1279)) && less(q2_97830, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_97835 = ({ const Value t238157 = get(c2_97829, NM(121), SITE(150267)); truthy(t238157) ? t238157 : Value((equal(get(self, NM(56), SITE(150269)), TX(8908)) ? (num(get(self, NM(1147), SITE(150268))) * 0.36) : 0.0)); }); Value hc_97836 = ({ const Value t238158 = get(c2_97829, NM(3532), SITE(150270)); truthy(t238158) ? t238158 : Value(0.62); });
{ double i_97840 = 0.0;
for (; (i_97840 < n3_97832); (i_97840 = (i_97840 + 1.0))) {
{
(void)({ const Value t238160 = p_97828; const Value t238162 = get(t238160, NM(3500), SITE(150271)); const Value t238163 = add(t238162, Value((({ double t238164 = (((want_97834 - num(get(p_97828, NM(184), SITE(150272)))) * W9_97831) * W9_97831); (t238164 - (((2.0 * 0.3) * W9_97831) * num(get(p_97828, NM(3500), SITE(150273))))); }) * h4_97833))); set(t238160, NM(3500), t238163, SITE(150274)); t238163; });
(void)({ const Value t238165 = p_97828; const Value t238167 = get(t238165, NM(184), SITE(150275)); const Value t238168 = add(t238167, Value((num(get(p_97828, NM(3500), SITE(150276))) * h4_97833))); set(t238165, NM(184), t238168, SITE(150277)); t238168; });
(void)({ const Value t238169 = p_97828; const Value t238171 = get(t238169, NM(3499), SITE(150278)); const Value t238172 = add(t238171, Value((({ double t238173 = ((((-num(get(p_97828, NM(3474), SITE(150279)))) * W9_97831) * W9_97831) * 1.2); (t238173 - (((2.0 * 0.3) * W9_97831) * num(get(p_97828, NM(3499), SITE(150280))))); }) * h4_97833))); set(t238169, NM(3499), t238172, SITE(150281)); t238172; });
(void)({ const Value t238176 = ({ const Value t238174[] = {({ Value t238175 = get(p_97828, NM(3474), SITE(150282)); add(t238175, Value((num(get(p_97828, NM(3499), SITE(150283))) * h4_97833))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4505, undefined, t238174, uint32_t(3)); }); set(p_97828, NM(3474), t238176, SITE(150284)); t238176; });
if (truthy(({ const Value t238177 = b_97835; !truthy(t238177) ? t238177 : Value(!truthy(get(self, NM(2037), SITE(150285)))); }))) {
{
Value a2_97841 = get(p_97828, NM(1116), SITE(150286)); double r22_97842 = (({ double t238178 = (num(b_97835) * num(b_97835)); (t238178 + (num(hc_97836) * num(hc_97836))); }) + 0.2); double up6_97843 = ({ double t238181 = (num(q2_97830) * ({ double t238179 = (num(hc_97836) * std::cos(num(a2_97841))); (t238179 + (num(b_97835) * std::sin(num(a2_97841)))); })); (t238181 - ({ double t238180 = (num(b_97835) * std::cos(num(a2_97841))); (t238180 - (num(hc_97836) * std::sin(num(a2_97841)))); })); });
(void)({ const Value t238182 = p_97828; const Value t238184 = get(t238182, NM(3498), SITE(150287)); const Value t238185 = add(t238184, Value((({ double t238187 = ({ double t238186 = ((G.G14_4502 * up6_97843) / r22_97842); (t238186 - (less(a2_97841, Value(0.1), 1) ? ((num(a2_97841) - 0.1) * 55.0) : 0.0)); }); (t238187 - (num(get(p_97828, NM(3498), SITE(150288))) * 5.0)); }) * h4_97833))); set(t238182, NM(3498), t238185, SITE(150289)); t238185; });
(void)({ const Value t238188 = add(a2_97841, Value((num(get(p_97828, NM(3498), SITE(150290))) * h4_97833))); set(p_97828, NM(1116), t238188, SITE(150291)); t238188; });
if (less(get(p_97828, NM(1116), SITE(150292)), Value(0.0), 0)) {
{
if (less(get(p_97828, NM(3498), SITE(150293)), Value((-0.3)), 0)) {
(void)({ const Value t238189 = p_97828; const Value t238191 = get(t238189, NM(3499), SITE(150294)); const double t238192 = (num(t238191) - 0.1); set(t238189, NM(3499), Value(t238192), SITE(150295)); t238192; });
}
(void)({ const double t238193 = 0.0; set(p_97828, NM(1116), Value(t238193), SITE(150296)); t238193; });
(void)({ const double t238194 = 0.0; set(p_97828, NM(3498), Value(t238194), SITE(150297)); t238194; });
}
}
}
} else {
(void)({ const double t238196 = ({ const double t238195 = 0.0; set(p_97828, NM(3498), Value(t238195), SITE(150298)); t238195; }); set(p_97828, NM(1116), Value(t238196), SITE(150299)); t238196; });
}
}
} }
bool run9_97837 = (less(get(t_97824, NM(2370), SITE(150300)), Value(0.0), 1) && less(get(t_97824, NM(1893), SITE(150301)), Value(0.0), 1)); bool crank7_97838 = (!run9_97837 && less(get(t_97824, NM(2439), SITE(150302)), Value(0.0), 1));
(void)({ const double t238203 = (equal(get(self, NM(56), SITE(150305)), TX(1279)) ? 0.0 : (({ double t238202 = ({ double t238200 = ({ Value t238199 = ({ const Value t238197[] = {Value((((num(w_97827) - num(v_97826)) / 9.0) - 0.15))}; call(G.clamp19_4505, undefined, t238197, uint32_t(1)); }); (num(t238199) * num(({ const Value t238198[] = {Value((1.0 - (num(v_97826) / 25.0)))}; call(G.clamp19_4505, undefined, t238198, uint32_t(1)); }))); }); (t238200 * (less(get(t_97824, NM(35), SITE(150303)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t238202 * std::sin((({ Value t238201 = get(self, NM(148), SITE(150304)); (num(t238201) * G.TAU63_4500); }) * 11.5))); }) * 0.022)); set(p_97828, NM(846), Value(t238203), SITE(150306)); t238203; });
Value idle5_97839 = (run9_97837 ? ({ const Value t238204[] = {Value((1.35 - ({ Value t238207 = ({ const Value t238205 = get(t_97824, NM(0), SITE(150307)); truthy(t238205) ? t238205 : Value(0.0); }); (num(t238207) / (num(({ const Value t238206 = get(get(self, NM(3478), SITE(150308)), NM(1917), SITE(150309)); truthy(t238206) ? t238206 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4505, undefined, t238204, uint32_t(1)); }) : Value((crank7_97838 ? 0.8 : 0.0)));
(void)({ const double t238213 = ({ double t238212 = ((num(idle5_97839) * num(get(c2_97829, NM(2269), SITE(150310)))) * 0.01); (t238212 * std::sin(({ double t238211 = ({ Value t238208 = get(self, NM(148), SITE(150311)); (num(t238208) * G.TAU63_4500); }); (t238211 * Jmin(13.0, ({ double t238210 = (crank7_97838 ? 4.0 : (num(({ const Value t238209 = get(t_97824, NM(0), SITE(150312)); truthy(t238209) ? t238209 : Value(0.0); })) / 60.0)); (t238210 * num(get(c2_97829, NM(3469), SITE(150313)))); }))); }))); }); set(p_97828, NM(2269), Value(t238213), SITE(150314)); t238213; });
(void)({ const Value t238214 = p_97828; const Value t238216 = get(t238214, NM(3475), SITE(150315)); const Value t238217 = add(t238216, Value(({ double t238220 = ({ Value t238219 = (truthy(get(self, NM(2126), SITE(150319))) ? ({ const Value t238218[] = {get(self, NM(135), SITE(150316)), get(get(self, NM(2126), SITE(150317)), NM(53), SITE(150318))}; call(G.flatDrop_4571, undefined, t238218, uint32_t(2)); }) : Value(0.0)); (num(t238219) - num(get(p_97828, NM(3475), SITE(150320)))); }); (t238220 * Jmin(1.0, (num(dt_97825) * 14.0))); }))); set(t238214, NM(3475), t238217, SITE(150321)); t238217; });
return undefined;
}
// Y 144227
double f16718(Value m3_98232, Value y_98224, Value k_98225) { 
return (num(y_98224) - (num(m3_98232) * num(k_98225)));
}
// front 144675
Value w16752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98420 = c[0]; Value v_98421 = c[1]; 
if ((!truthy(get(self, NM(438), SITE(151851))) || !truthy(get(self, NM(3211), SITE(151852))))) {
return undefined;
}
Value k_98422 = get(v_98421, NM(158), SITE(151853)); Value y_98423 = get(v_98421, NM(8), SITE(151854)); Value K_98424 = get(self, NM(1016), SITE(151855));
(void)({ const Value t239903 = x_98420; invoke(t239903, NM(31), SITE(151856), nullptr, uint32_t(0)); });
(void)({ const Value t239904 = TX(86); set(x_98420, NM(171), t239904, SITE(151857)); t239904; });
if (less(get(self, NM(1232), SITE(151858)), Value(0.02), 1)) {
(void)({ const Value t239905 = self; ({ const Value t239906[] = {x_98420, v_98421}; invoke(t239905, NM(3547), SITE(151859), t239906, uint32_t(2)); }); });
}
(void)({ const Value t239907 = self; ({ const Value t239908[] = {x_98420, v_98421, Value(1.0)}; invoke(t239907, NM(3001), SITE(151860), t239908, uint32_t(3)); }); });
{ double i_98425 = 0.0;
for (; ({ double t239910 = i_98425; less(Value(t239910), lengthOf(get(self, NM(155), SITE(151861)), SITE(151862)), 0); }); (i_98425 = (i_98425 + 1.0))) {
if (truthy(({ const Value t239915 = get(({ Value t239911 = get(self, NM(155), SITE(151863)); element(t239911, i_98425); }), NM(2518), SITE(151864)); !truthy(t239915) ? t239915 : ({ const Value t239912 = self; ({ const Value t239913[] = {({ Value t239914 = get(self, NM(155), SITE(151865)); element(t239914, i_98425); })}; invoke(t239912, NM(3548), SITE(151866), t239913, uint32_t(1)); }); }); }))) {
(void)({ const Value t239916 = self; ({ const Value t239917[] = {x_98420, v_98421, ({ Value t239918 = get(self, NM(155), SITE(151867)); element(t239918, i_98425); })}; invoke(t239916, NM(629), SITE(151868), t239917, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t239919 = less(get(self, NM(3486), SITE(151869)), Value(0.02), 1); !t239919 ? Value(t239919) : get(self, NM(877), SITE(151870)); }))) {
(void)({ const Value t239920 = self; ({ const Value t239921[] = {x_98420, ({ const Value t239922 = v_98421; ({ const Value t239923[] = {get(self, NM(237), SITE(151871))}; invoke(t239922, NM(108), SITE(151872), t239923, uint32_t(1)); }); }), y_98423, k_98422}; invoke(t239920, NM(3549), SITE(151873), t239921, uint32_t(4)); }); });
}
{ double i_98426 = 0.0;
for (; ({ double t239925 = i_98426; less(Value(t239925), lengthOf(get(self, NM(155), SITE(151874)), SITE(151875)), 0); }); (i_98426 = (i_98426 + 1.0))) {
if (truthy(({ const Value t239930 = get(({ Value t239926 = get(self, NM(155), SITE(151876)); element(t239926, i_98426); }), NM(2518), SITE(151877)); !truthy(t239930) ? t239930 : Value(!truthy(({ const Value t239927 = self; ({ const Value t239928[] = {({ Value t239929 = get(self, NM(155), SITE(151878)); element(t239929, i_98426); })}; invoke(t239927, NM(3548), SITE(151879), t239928, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239931 = self; ({ const Value t239932[] = {x_98420, v_98421, ({ Value t239933 = get(self, NM(155), SITE(151880)); element(t239933, i_98426); })}; invoke(t239931, NM(629), SITE(151881), t239932, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t239934 = get(self, NM(1714), SITE(151882)); !truthy(t239934) ? t239934 : get(self, NM(1432), SITE(151883)); }))) {
{
const Value t239935 = listOf(get(self, NM(1432), SITE(151884))); Value a2_98427 = element(t239935, 0.0); Value b_98428 = element(t239935, 1.0); Value c2_98429 = element(t239935, 2.0); Value d_98430 = element(t239935, 3.0); Value X_98431 = ({ const Value t239936 = v_98421; ({ const Value t239937[] = {a2_98427}; invoke(t239936, NM(108), SITE(151885), t239937, uint32_t(1)); }); }); double Y_98432 = (num(y_98423) - (num(b_98428) * num(k_98422))); Value U2_98433 = ({ const Value t239938 = v_98421; ({ const Value t239939[] = {c2_98429}; invoke(t239938, NM(108), SITE(151886), t239939, uint32_t(1)); }); }); double W9_98434 = (num(y_98423) - (num(d_98430) * num(k_98422))); double w_98435 = (0.2 * num(k_98422)); Value G17_98436 = ({ const Value t239940 = x_98420; ({ const Value t239941[] = {X_98431, Value(Y_98432), U2_98433, Value(W9_98434)}; invoke(t239940, NM(280), SITE(151887), t239941, uint32_t(4)); }); });
(void)({ const Value t239942 = G17_98436; ({ const Value t239943[] = {Value(0.0), TX(13879)}; invoke(t239942, NM(43), SITE(151888), t239943, uint32_t(2)); }); });
(void)({ const Value t239944 = G17_98436; ({ const Value t239945[] = {Value(1.0), TX(13880)}; invoke(t239944, NM(43), SITE(151889), t239945, uint32_t(2)); }); });
(void)({ const Value t239946 = G17_98436; set(x_98420, NM(25), t239946, SITE(151890)); t239946; });
(void)({ const Value t239947 = x_98420; invoke(t239947, NM(174), SITE(151891), nullptr, uint32_t(0)); });
(void)({ const Value t239948 = x_98420; ({ const Value t239949[] = {X_98431, Value((Y_98432 - (0.02 * num(k_98422))))}; invoke(t239948, NM(181), SITE(151892), t239949, uint32_t(2)); }); });
(void)({ const Value t239950 = x_98420; ({ const Value t239951[] = {U2_98433, Value((W9_98434 - w_98435))}; invoke(t239950, NM(180), SITE(151893), t239951, uint32_t(2)); }); });
(void)({ const Value t239952 = x_98420; ({ const Value t239953[] = {U2_98433, Value((W9_98434 + w_98435))}; invoke(t239952, NM(180), SITE(151894), t239953, uint32_t(2)); }); });
(void)({ const Value t239954 = x_98420; ({ const Value t239955[] = {X_98431, Value((Y_98432 + (0.02 * num(k_98422))))}; invoke(t239954, NM(180), SITE(151895), t239955, uint32_t(2)); }); });
(void)({ const Value t239956 = x_98420; invoke(t239956, NM(179), SITE(151896), nullptr, uint32_t(0)); });
(void)({ const Value t239957 = x_98420; invoke(t239957, NM(176), SITE(151897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239958 = self; ({ const Value t239959[] = {x_98420, v_98421}; invoke(t239958, NM(214), SITE(151898), t239959, uint32_t(2)); }); });
(void)({ const Value t239960 = self; ({ const Value t239961[] = {x_98420, v_98421}; invoke(t239960, NM(3406), SITE(151899), t239961, uint32_t(2)); }); });
(void)({ const Value t239962 = x_98420; invoke(t239962, NM(38), SITE(151900), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 145293
Value w16795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98846 = c[0]; Value q2_98847 = c[1]; Value L3_98848 = c[2]; 
Value S37_98849 = ({ Value t240920; t240920 = ({ const Value t240921 = get(self, NM(527), SITE(152749)); if (t240921.none()) goto L240919; get(t240921, NM(631), SITE(152750)); }); L240919: t240920; });
if (!truthy(S37_98849)) {
return undefined;
}
Value C6_98850 = get(A3_98846, NM(2926), SITE(152751)); double wide4_98851 = (num(get(get(self, NM(154), SITE(152752)), NM(4), SITE(152753))) * 0.42);
{ double i_98852 = 0.0;
for (; ({ double t240923 = i_98852; less(Value(t240923), lengthOf(S37_98849, SITE(152754)), 0); }); (void)(i_98852 = (i_98852 + 9.0))) {
if (less(element(S37_98849, (i_98852 + 4.0)), Value(0.0), 1)) {
{
double n3_98853 = (i_98852 / 9.0); Value ty_98854 = element(S37_98849, (i_98852 + 6.0)); Value M7_98855 = element(G.SM_3736, ty_98854); double f3_98856 = ({ Value t240924 = element(S37_98849, (i_98852 + 5.0)); (num(t240924) / num(element(S37_98849, (i_98852 + 4.0)))); });
bool thick_98857 = (equal(ty_98854, Value(5.0)) && equal(get(self, NM(56), SITE(152755)), TX(2679))); bool dense_98858 = ((equal(ty_98854, Value(1.0)) || equal(ty_98854, Value(3.0))) && equal(get(self, NM(56), SITE(152756)), TX(1165)));
if (less(element(S37_98849, (i_98852 + 5.0)), Value(0.04), 0)) {
(void)({ Value t240926 = get(self, NM(537), SITE(152759)); ({ const Value t240925 = get(get(self, NM(236), SITE(152757)), NM(109), SITE(152758)); put(t240926, Value(n3_98853), t240925); t240925; }); });
}
Value r_98859 = ({ Value t240929 = element(M7_98855, 2.0); add(t240929, Value(({ double t240928 = (({ Value t240927 = element(M7_98855, 3.0); (num(t240927) - num(element(M7_98855, 2.0))); }) * std::sqrt(f3_98856)); (t240928 * num(element(S37_98849, (i_98852 + 7.0)))); }))); }); double h4_98860 = std::fabs(std::sin(num(add(Value((n3_98853 * 12.9)), element(S37_98849, (i_98852 + 8.0)))))); Value side7_98861 = ({ Value t240930 = element(get(self, NM(537), SITE(152760)), n3_98853); add(t240930, Value(((equal(ty_98854, Value(0.0)) || equal(ty_98854, Value(5.0))) ? ((truthy(double(i32(n3_98853) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_98851 + ((h4_98860 - 0.5) * 0.3)) + ((f3_98856 * h4_98860) * 1.1))) : ((h4_98860 - 0.5) * (0.5 + (1.6 * f3_98856)))))); }); Value p_98862 = ({ const Value t240931 = self; ({ const Value t240932[] = {A3_98846, q2_98847, element(S37_98849, i_98852), side7_98861, Value(({ double t240933 = (num(r_98859) * (thick_98857 ? 1.6 : 1.1)); Jmax(t240933, num(element(S37_98849, (i_98852 + 1.0)))); }))}; invoke(t240931, NM(53), SITE(152761), t240932, uint32_t(5)); }); }); Value c2_98863 = ({ const Value t240934[] = {({ const Value t240935 = element(M7_98855, 0.0); ({ const Value t240936[] = {Value(1.0)}; invoke(t240935, NM(226), SITE(152763), t240936, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152762)), undefined, t240934, uint32_t(2)); });
double near13_98864 = (!truthy(get(A3_98846, NM(3375), SITE(152768))) ? ({ double t240941 = ({ double t240938 = ({ Value t240937 = element(p_98862, 0.0); (num(t240937) - num(element(get(A3_98846, NM(832), SITE(152764)), 0.0))); }); (t240938 * num(element(get(A3_98846, NM(1720), SITE(152765)), 0.0))); }); (t240941 + ({ double t240940 = ({ Value t240939 = element(p_98862, 2.0); (num(t240939) - num(element(get(A3_98846, NM(832), SITE(152766)), 2.0))); }); (t240940 * num(element(get(A3_98846, NM(1720), SITE(152767)), 2.0))); })); }) : 9.0);
if ((near13_98864 < 0.9)) {
continue;
}
(void)({ const Value t240942 = C6_98850; ({ const Value t240943[] = {element(p_98862, 0.0), element(p_98862, 1.0), element(p_98862, 2.0), Value((num(r_98859) * (thick_98857 ? 1.9 : (dense_98858 ? 1.7 : 1.25)))), ({ const Value t240944 = L3_98848; ({ const Value t240945[] = {listed({Value(double(i32(num(c2_98863)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_98863)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_98863)) & i32(255.0)))})}; invoke(t240944, NM(282), SITE(152769), t240945, uint32_t(1)); }); }), Value(({ double t240949 = (((num(element(M7_98855, 6.0)) * ((thick_98857 || dense_98858) ? 0.95 : 0.55)) * Jpow((1.0 - f3_98856), 1.1)) * Jmin(1.0, (f3_98856 * 9.0))); (t240949 * ((near13_98864 < 3.0) ? ({ Value t240948 = ({ const Value t240946[] = {Value(((near13_98864 - 0.9) / 0.9))}; call(G.clamp20_4581, undefined, t240946, uint32_t(1)); }); (num(t240948) / num(({ const Value t240947[] = {Value(((near13_98864 - 0.6) / 2.4))}; call(G.clamp20_4581, undefined, t240947, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t240942, NM(738), SITE(152770), t240943, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 145650
Value w16831(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99003 = c.fn->held_()[0]; const Value r_99004 = c.fn->held_()[1];  Value v_99005 = c[0]; const Value t241257 = listOf(c[1]); Value x_99006 = element(t241257, 0.0); Value y_99007 = element(t241257, 1.0); Value q2_99008 = element(t241257, 2.0); 
double d_99009 = std::fabs((num(({ const Value t241258[] = {x_99006, l_99003, r_99004}; call(G.clamp21_4596, undefined, t241258, uint32_t(3)); })) - num(x_99006)));
return (less(Value(d_99009), q2_99008, 0) ? Value(Jmin(num(v_99005), (num(y_99007) - std::sqrt(((num(q2_99008) * num(q2_99008)) - (d_99009 * d_99009)))))) : v_99005);
}
// function 145844
Value w16859(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99104 = c[0]; 
(void)({ const Value t241605 = global(NM(2330), SITE(153482)); ({ const Value t241606[] = {TX(13896), get(e_99104, NM(2644), SITE(153483))}; invoke(t241605, NM(36), SITE(153484), t241606, uint32_t(2)); }); });
(void)({ const Value t241607 = null; set(self, NM(2744), t241607, SITE(153485)); t241607; });
(void)({ const Value t241608 = TX(13899); set(get(self, NM(3580), SITE(153486)), NM(3581), t241608, SITE(153487)); t241608; });
return undefined;
}
// function 146241
Value w16881(const Call& c) { (void)c;   const Value FIN_99294 = c.fn->held_()[0];  Value s2_99307 = c[0]; 
return Value(({ Value t242456 = element(s2_99307, 1.0); less(t242456, add(FIN_99294, Value(3.0)), 2); }));
}
// open 146818
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99482 = c[0]; 
(void)({ const Value t242879 = i_99482; set(self, NM(135), t242879, SITE(154720)); t242879; });
const Value t242880 = get(self, NM(3587), SITE(154721)); needObject(t242880); Value cars6_99483 = get(t242880, NM(1417), SITE(154722)); Value best2_99484 = get(t242880, NM(2062), SITE(154723));
Value by3_99485 = ({ const Value t242881 = get(get(self, NM(3587), SITE(154724)), NM(1543), SITE(154725)); ({ const Value t242882[] = {TX(13955), TX(2754)}; invoke(t242881, NM(191), SITE(154726), t242882, uint32_t(2)); }); });
(void)({ Value t242898 = get(self, NM(74), SITE(154733)); ({ const Value t242897 = ({ Value t242896 = glue({TX(13963), ({ const Value t242885 = ({ const Value t242883 = G.SORTS_4625; ({ const Value t242884[] = {Value(function(w16958, "", 1, {by3_99485}, 2))}; invoke(t242883, NM(16), SITE(154727), t242884, uint32_t(1)); }); }); ({ const Value t242886[] = {TX(2)}; invoke(t242885, NM(17), SITE(154728), t242886, uint32_t(1)); }); }), TX(2740)}); add(t242896, ({ const Value t242894 = ({ const Value t242892 = f5022(({ const Value t242891 = ({ Value t242888; t242888 = ({ const Value t242889 = get(self, NM(3587), SITE(154729)); const Value t242890 = get(t242889, NM(74), SITE(154730)); if (t242890.none()) goto L242887; call(t242890, t242889, nullptr, uint32_t(0)); }); L242887: t242888; }); truthy(t242891) ? t242891 : cars6_99483; }), by3_99485); ({ const Value t242893[] = {Value(function(w16959, "", 1, {best2_99484, i_99482, self}, 2))}; invoke(t242892, NM(16), SITE(154731), t242893, uint32_t(1)); }); }); ({ const Value t242895[] = {TX(2)}; invoke(t242894, NM(17), SITE(154732), t242895, uint32_t(1)); }); })); }); set(t242898, NM(2399), t242897, SITE(154734)); t242897; }); });
(void)({ const Value t242901 = ({ const Value t242899 = get(self, NM(74), SITE(154735)); ({ const Value t242900[] = {TX(13964)}; invoke(t242899, NM(2420), SITE(154736), t242900, uint32_t(1)); }); }); ({ const Value t242902[] = {Value(function(w16961, "", 1, {i_99482}, 2))}; invoke(t242901, NM(21), SITE(154737), t242902, uint32_t(1)); }); });
(void)({ const Value t242903 = G.U_21; ({ const Value t242904[] = {null, element(cars6_99483, i_99482)}; invoke(t242903, NM(194), SITE(154738), t242904, uint32_t(2)); }); });
(void)({ Value t242906; t242906 = ({ const Value t242909 = ({ const Value t242907 = get(self, NM(74), SITE(154739)); ({ const Value t242908[] = {TX(13965)}; invoke(t242907, NM(2417), SITE(154740), t242908, uint32_t(1)); }); }); if (t242909.none()) goto L242905; ({ const Value t242910[] = {made(SHAPE(2311), {TX(13966), TX(11)})}; invoke(t242909, NM(3618), SITE(154741), t242910, uint32_t(1)); }); }); L242905: t242906; });
Value c2_99486 = element(cars6_99483, i_99482); Value s2_99487 = get(c2_99486, NM(1196), SITE(154742)); Value t_99488 = ({ const Value t242913 = ({ const Value t242911 = get(self, NM(3587), SITE(154743)); ({ const Value t242912[] = {i_99482}; invoke(t242911, NM(3619), SITE(154744), t242912, uint32_t(1)); }); }); set(self, NM(147), t242913, SITE(154745)); t242913; }); Value b_99489 = ({ const Value t242914[] = {i_99482}; call(best2_99484, undefined, t242914, uint32_t(1)); }); bool na_99490 = equal(get(s2_99487, NM(2076), SITE(154746)), TX(927));
Value open11_99491 = get(get(get(get(self, NM(3587), SITE(154747)), NM(3611), SITE(154748)), NM(2375), SITE(154749)), NM(2172), SITE(154750)); Value fuel2_99492 = get(get(get(get(self, NM(3587), SITE(154751)), NM(3611), SITE(154752)), NM(2375), SITE(154753)), NM(457), SITE(154754));
(void)({ Value t242981 = get(self, NM(107), SITE(154827)); ({ const Value t242980 = glue({TX(13967), ({ const Value t242917 = ({ const Value t242915 = element(G.PAINTS_1439, i_99482); ({ const Value t242916[] = {Value(function(w16963, "", 2, {i_99482}, 2))}; invoke(t242915, NM(16), SITE(154755), t242916, uint32_t(1)); }); }); ({ const Value t242918[] = {TX(2)}; invoke(t242917, NM(17), SITE(154756), t242918, uint32_t(1)); }); }), TX(13968), ({ const Value t242919[] = {get(({ const Value t242920[] = {i_99482}; call(G.worn_1450, undefined, t242920, uint32_t(1)); }), NM(140), SITE(154757))}; call(G.h_4646, undefined, t242919, uint32_t(1)); }), TX(13969), ({ const Value t242921[] = {({ const Value t242922[] = {c2_99486}; call(G.called_4645, undefined, t242922, uint32_t(1)); })}; call(G.h_4646, undefined, t242921, uint32_t(1)); }), TX(13970), ({ const Value t242923[] = {({ const Value t242924[] = {c2_99486}; call(G.called_4645, undefined, t242924, uint32_t(1)); })}; call(G.h_4646, undefined, t242923, uint32_t(1)); }), TX(13971), (truthy(({ const Value t242926[] = {i_99482}; call(G.own7_4644, undefined, t242926, uint32_t(1)); })) ? glue({TX(13972), ({ const Value t242925[] = {get(s2_99487, NM(64), SITE(154758))}; call(G.h_4646, undefined, t242925, uint32_t(1)); }), TX(13973)}) : TX(2)), ({ const Value t242927[] = {get(s2_99487, NM(1885), SITE(154759))}; call(G.h_4646, undefined, t242927, uint32_t(1)); }), TX(2695), (truthy(({ const Value t242928[] = {i_99482}; call(G.has6_4616, undefined, t242928, uint32_t(1)); })) ? TX(13974) : TX(2)), TX(13975), ({ const Value t242929 = G.U_21; ({ const Value t242930[] = {TX(2715), get(c2_99486, NM(1895), SITE(154760))}; invoke(t242929, NM(77), SITE(154761), t242930, uint32_t(2)); }); }), TX(13976), ({ const Value t242931 = G.U_21; ({ const Value t242932[] = {TX(2727), get(s2_99487, NM(2489), SITE(154762))}; invoke(t242931, NM(77), SITE(154763), t242932, uint32_t(2)); }); }), TX(13977), get(({ Value t242933 = G.DIST2_24; element(t242933, get(get(get(self, NM(3587), SITE(154764)), NM(3611), SITE(154765)), NM(1360), SITE(154766))); }), NM(64), SITE(154767)), TX(2747), ({ const Value t242935 = get(({ Value t242934 = get(c2_99486, NM(1360), SITE(154768)); element(t242934, get(get(get(self, NM(3587), SITE(154769)), NM(3611), SITE(154770)), NM(1360), SITE(154771))); }), NM(1914), SITE(154772)); ({ const Value t242936[] = {Value(2.0)}; invoke(t242935, NM(189), SITE(154773), t242936, uint32_t(1)); }); }), TX(13978), (truthy(b_99489) ? add(({ const Value t242937 = get(b_99489, NM(2107), SITE(154774)); ({ const Value t242938[] = {Value(2.0)}; invoke(t242937, NM(189), SITE(154775), t242938, uint32_t(1)); }); }), TX(2729)) : TX(13979)), TX(13980), (truthy(open11_99491) ? TX(2) : glue({TX(13981)})), TX(13982), (na_99490 ? TX(2) : f16962(TX(4943), (equal(get(s2_99487, NM(2076), SITE(154776)), TX(2772)) ? TX(13983) : TX(13984)), 0.6, Value(1.8), 0.01, TX(13985), open11_99491)), TX(13986), f16962(TX(4557), TX(13987), 0.0, Value(0.8), 0.05, TX(13988), open11_99491), TX(13986), f16962(TX(13989), TX(13990), 0.9, Value(1.2), 0.01, TX(13991), open11_99491), TX(13986), (!truthy(fuel2_99492) ? TX(2) : ({ Value t242944 = get(({ const Value t242939[] = {s2_99487}; call(G.tankOf_27, undefined, t242939, uint32_t(1)); }), NM(303), SITE(154777)); f16962(TX(40), TX(13992), 0.1, t242944, 0.1, glue({(!equal(({ const Value t242942 = G.U_21; ({ const Value t242943[] = {TX(5031)}; invoke(t242942, NM(64), SITE(154779), t242943, uint32_t(1)); }); }), TX(1941)) ? glue({TX(13993), (equal(({ const Value t242940 = G.U_21; ({ const Value t242941[] = {TX(2727)}; invoke(t242940, NM(64), SITE(154778), t242941, uint32_t(1)); }); }), TX(8934)) ? TX(13994) : TX(13995))}) : TX(13996)), TX(13997)}), open11_99491); })), TX(13986), f16962(TX(2204), TX(13998), 0.1, Value(0.8), 0.01, TX(13999), open11_99491), TX(13986), (truthy(get(s2_99487, NM(954), SITE(154785))) ? TX(2) : glue({TX(14000), get(f4907(({ const Value t242945 = G.TYRES_4647; ({ const Value t242946[] = {Value(function(w16964, "", 2, {}, 2))}; invoke(t242945, NM(16), SITE(154780), t242946, uint32_t(1)); }); }), undefined), NM(22), SITE(154781)), TX(4839), ({ const Value t242949 = ({ const Value t242947 = G.TYRES_4647; ({ const Value t242948[] = {Value(function(w16965, "", 2, {t_99488, open11_99491}, 2))}; invoke(t242947, NM(16), SITE(154782), t242948, uint32_t(1)); }); }); ({ const Value t242950[] = {TX(2)}; invoke(t242949, NM(17), SITE(154783), t242950, uint32_t(1)); }); }), TX(14001), element(({ Value t242952 = G.TYRES_4647; element(t242952, ({ const Value t242951 = get(t_99488, NM(779), SITE(154784)); truthy(t242951) ? t242951 : Value(0.0); })); }), 1.0), TX(14002), f16962(TX(4572), TX(14003), 0.7, Value(1.5), 0.05, TX(14004), open11_99491)})), TX(14005), (truthy(open11_99491) ? TX(14006) : TX(2)), (truthy(({ const Value t242953 = get(self, NM(3587), SITE(154786)); invoke(t242953, NM(3620), SITE(154787), nullptr, uint32_t(0)); })) ? TX(14007) : TX(2)), TX(14008), f16962(TX(4573), TX(14009), 0.6, Value(1.8), 0.01, TX(14010), open11_99491), ({ const Value t242956 = ({ const Value t242954 = get(s2_99487, NM(1918), SITE(154788)); ({ const Value t242955[] = {Value(function(w16966, "", 2, {open11_99491}, 2))}; invoke(t242954, NM(16), SITE(154789), t242955, uint32_t(1)); }); }); ({ const Value t242957[] = {TX(2)}; invoke(t242956, NM(17), SITE(154790), t242957, uint32_t(1)); }); }), TX(14011), ({ const Value t242958 = G.U_21; ({ const Value t242959[] = {TX(2727), get(s2_99487, NM(2489), SITE(154791))}; invoke(t242958, NM(77), SITE(154792), t242959, uint32_t(2)); }); }), TX(13977), get(({ Value t242960 = G.DIST2_24; element(t242960, get(get(get(self, NM(3587), SITE(154793)), NM(3611), SITE(154794)), NM(1360), SITE(154795))); }), NM(64), SITE(154796)), TX(2747), ({ const Value t242962 = get(({ Value t242961 = get(c2_99486, NM(1360), SITE(154797)); element(t242961, get(get(get(self, NM(3587), SITE(154798)), NM(3611), SITE(154799)), NM(1360), SITE(154800))); }), NM(1914), SITE(154801)); ({ const Value t242963[] = {Value(3.0)}; invoke(t242962, NM(189), SITE(154802), t242963, uint32_t(1)); }); }), TX(14012), ({ const Value t242964 = G.U_21; ({ const Value t242965[] = {get(({ Value t242966 = get(c2_99486, NM(1360), SITE(154803)); element(t242966, get(get(get(self, NM(3587), SITE(154804)), NM(3611), SITE(154805)), NM(1360), SITE(154806))); }), NM(1915), SITE(154807))}; invoke(t242964, NM(182), SITE(154808), t242965, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(154809)), TX(14013), ({ const Value t242967 = get(self, NM(3587), SITE(154810)); invoke(t242967, NM(3621), SITE(154811), nullptr, uint32_t(0)); }), TX(2747), (truthy(b_99489) ? ({ Value t242973 = add(({ Value t242972 = add(({ const Value t242968 = get(b_99489, NM(2107), SITE(154812)); ({ const Value t242969[] = {Value(3.0)}; invoke(t242968, NM(189), SITE(154813), t242969, uint32_t(1)); }); }), TX(14012)); add(t242972, ({ const Value t242970 = G.U_21; ({ const Value t242971[] = {get(b_99489, NM(1915), SITE(154814))}; invoke(t242970, NM(182), SITE(154815), t242971, uint32_t(1)); }); })); }), TX(220)); add(t242973, get(G.U_21, NM(140), SITE(154816))); }) : TX(13979)), TX(14014), ({ const Value t242974 = G.U_21; ({ const Value t242975[] = {TX(2486), get(({ Value t242976 = get(c2_99486, NM(1360), SITE(154817)); element(t242976, get(get(get(self, NM(3587), SITE(154818)), NM(3611), SITE(154819)), NM(1360), SITE(154820))); }), NM(1916), SITE(154821))}; invoke(t242974, NM(77), SITE(154822), t242975, uint32_t(2)); }); }), TX(14015), (truthy(get(c2_99486, NM(2438), SITE(154826))) ? ({ Value t242979 = add(add(TX(14016), ({ const Value t242977 = G.U_21; ({ const Value t242978[] = {get(c2_99486, NM(2438), SITE(154823))}; invoke(t242977, NM(182), SITE(154824), t242978, uint32_t(1)); }); })), TX(220)); add(t242979, get(G.U_21, NM(140), SITE(154825))); }) : TX(226)), TX(14017), f5017(i_99482)}); set(t242981, NM(2399), t242980, SITE(154828)); t242980; }); });
(void)({ const Value t242982 = self; invoke(t242982, NM(109), SITE(154829), nullptr, uint32_t(0)); });
{
Value t2_99514 = ({ const Value t242983 = get(self, NM(107), SITE(154830)); ({ const Value t242984[] = {TX(13958)}; invoke(t242983, NM(2417), SITE(154831), t242984, uint32_t(1)); }); });
Box* was_99515 = box(({ Value t242985 = add(get(t2_99514, NM(3576), SITE(154832)), TX(2535)); add(t242985, get(t2_99514, NM(3622), SITE(154833))); }));
(void)({ Value t242987; t242987 = ({ const Value t242988 = get(self, NM(832), SITE(154834)); if (t242988.none()) goto L242986; invoke(t242988, NM(3623), SITE(154835), nullptr, uint32_t(0)); }); L242986: t242987; });
(void)({ const Value t242990 = ({ const Value t242989[] = {Value(function(w16967, "", 0, {t2_99514, Value(reinterpret_cast<uint64_t>(was_99515), 0), self}, 2))}; construct(global(NM(2508), SITE(154836)), t242989, uint32_t(1)); }); set(self, NM(832), t242990, SITE(154837)); t242990; });
(void)({ const Value t242991 = get(self, NM(832), SITE(154838)); ({ const Value t242992[] = {t2_99514}; invoke(t242991, NM(2509), SITE(154839), t242992, uint32_t(1)); }); });
}
(void)({ const Value t242996 = ({ const Value t242993[] = {({ const Value t242994 = get(self, NM(107), SITE(154840)); ({ const Value t242995[] = {TX(14018)}; invoke(t242994, NM(2417), SITE(154841), t242995, uint32_t(1)); }); })}; construct(G.Curve_87, t242993, uint32_t(1)); }); set(self, NM(501), t242996, SITE(154842)); t242996; });
(void)({ const Value t243000 = ({ const Value t242997[] = {({ const Value t242998 = get(self, NM(107), SITE(154843)); ({ const Value t242999[] = {TX(14019)}; invoke(t242998, NM(2417), SITE(154844), t242999, uint32_t(1)); }); })}; construct(G.Gears_88, t242997, uint32_t(1)); }); set(self, NM(2361), t243000, SITE(154845)); t243000; });
(void)({ Value t243002 = get(get(self, NM(2361), SITE(154846)), NM(77), SITE(154847)); ({ const Value t243001 = Value(function(w16968, "", 0, {self}, 2)); set(t243002, NM(2507), t243001, SITE(154848)); t243001; }); });
(void)({ const Value t243005 = ({ const Value t243003 = get(self, NM(107), SITE(154849)); ({ const Value t243004[] = {TX(14020)}; invoke(t243003, NM(2420), SITE(154850), t243004, uint32_t(1)); }); }); ({ const Value t243006[] = {Value(function(w16969, "", 1, {t_99488, self}, 2))}; invoke(t243005, NM(21), SITE(154851), t243006, uint32_t(1)); }); });
(void)({ Value t243008 = get(self, NM(107), SITE(154852)); ({ const Value t243007 = Value(function(w16971, "", 1, {i_99482, t_99488, self}, 2)); set(t243008, NM(3607), t243007, SITE(154853)); t243007; }); });
(void)({ const Value t243009 = self; invoke(t243009, NM(3612), SITE(154854), nullptr, uint32_t(0)); });
(void)({ const Value t243010 = self; ({ const Value t243011[] = {i_99482, t_99488}; invoke(t243010, NM(1979), SITE(154855), t243011, uint32_t(2)); }); });
return undefined;
}
// function 148333
Value w17156(const Call& c) { Globals& G = *now_; (void)c;     Value e_99999 = c[0]; 
return Value(({ double t245214 = ({ double t245212 = ({ Value t245209 = ({ Value t245206 = ({ const Value t245202[] = {e_99999, TX(1956)}; call(G.at13_4690, undefined, t245202, uint32_t(2)); }); add(t245206, Value(({ Value t245205 = ({ const Value t245203[] = {e_99999, TX(1954)}; call(G.at13_4690, undefined, t245203, uint32_t(2)); }); (num(t245205) * (truthy(({ const Value t245204 = get(e_99999, NM(1644), SITE(156832)); truthy(t245204) ? t245204 : get(e_99999, NM(1351), SITE(156833)); })) ? 1.0 : 0.3)); }))); }); (num(t245209) * num(({ Value t245208 = ({ Value t245207 = get(e_99999, NM(341), SITE(156834)); add(t245207, Value((0.7 * num(get(e_99999, NM(3725), SITE(156835)))))); }); add(t245208, Value((truthy(get(e_99999, NM(1351), SITE(156837))) ? (0.3 * num(get(e_99999, NM(278), SITE(156836)))) : 0.0))); }))); }); (t245212 * num(({ const Value t245210 = e_99999; ({ const Value t245211[] = {Value(25.0), Value(190.0)}; invoke(t245210, NM(411), SITE(156838), t245211, uint32_t(2)); }); }))); }); (t245214 * num(({ const Value t245213[] = {get(e_99999, NM(129), SITE(156839)), Value(2.0), Value(8.0)}; call(G.up3_4688, undefined, t245213, uint32_t(3)); }))); }));
}
// function 148388
Value w17206(const Call& c) { Globals& G = *now_; (void)c;     Value e_100049 = c[0]; 
return Value((({ Value t245528 = ({ const Value t245525[] = {e_100049, TX(14140), TX(1950), TX(14141), TX(14142), TX(8259)}; call(G.at13_4690, undefined, t245525, uint32_t(6)); }); (num(t245528) * num(({ Value t245527 = ({ double t245526 = (0.7 * num(get(e_100049, NM(278), SITE(156988)))); add(Value(t245526), get(e_100049, NM(3725), SITE(156989))); }); add(t245527, Value((0.5 * num(get(e_100049, NM(341), SITE(156990)))))); }))); }) * 0.9));
}
// function 148445
Value w17259(const Call& c) { Globals& G = *now_; (void)c;     Value e_100102 = c[0]; 
return Value((({ double t245958 = ({ Value t245956 = ({ const Value t245953 = e_100102; ({ const Value t245954[] = {Value(800.0)}; invoke(t245953, NM(212), SITE(157174), t245954, uint32_t(1)); }); }); (num(t245956) * num(({ Value t245955 = get(e_100102, NM(278), SITE(157175)); add(t245955, get(e_100102, NM(3725), SITE(157176))); }))); }); (t245958 * (truthy(({ const Value t245957[] = {e_100102, TX(38), TX(2097), TX(14131)}; call(G.at13_4690, undefined, t245957, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 148648
Value w17399(const Call& c) { (void)c;     Value e_100250 = c[0]; 
return Value((({ Value t246774 = ({ const Value t246772 = e_100250; ({ const Value t246773[] = {TX(92), TX(56), TX(1849), TX(1950)}; invoke(t246772, NM(53), SITE(157584), t246773, uint32_t(4)); }); }); (num(t246774) * num(get(e_100250, NM(341), SITE(157585)))); }) * 1.0));
}
// function 148649
Value w17400(const Call& c) { (void)c;     Value e_100251 = c[0]; 
return Value((({ Value t246779 = ({ Value t246776 = ({ Value t246775 = get(e_100251, NM(341), SITE(157586)); add(t246775, Value((0.7 * num(get(e_100251, NM(3725), SITE(157587)))))); }); add(t246776, Value((0.5 * num(get(e_100251, NM(3724), SITE(157588)))))); }); (num(t246779) * num(({ const Value t246777 = e_100251; ({ const Value t246778[] = {TX(92), TX(1950), TX(1849), TX(1902)}; invoke(t246777, NM(53), SITE(157589), t246778, uint32_t(4)); }); }))); }) * 1.2));
}
// warm 149546
Value w17582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_100723 = c[0]; 
if (truthy(({ const Value t248821 = ({ const bool t248820 = less(get(self, NM(144), SITE(159294)), Value(0.004), 1); !t248820 ? Value(t248820) : ({ const Value t248819 = self; invoke(t248819, NM(3690), SITE(159295), nullptr, uint32_t(0)); }); }); !truthy(t248821) ? t248821 : Value(equal(get(get(get(self, NM(197), SITE(159296)), NM(2047), SITE(159297)), NM(538), SITE(159298)), TX(14115))); }))) {
for (Walk t248822(({ const Value t248823 = L3_100723; ({ const Value t248824[] = {Value(0.0), Value(6.0)}; invoke(t248823, NM(226), SITE(159299), t248824, uint32_t(2)); }); })); t248822.next();) { Value k_100724 = t248822.now();
(void)({ const Value t248825 = self; ({ const Value t248826[] = {k_100724}; invoke(t248825, NM(1234), SITE(159300), t248826, uint32_t(1)); }); });
}
}
return undefined;
}
// C7 149733
Value w17599(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_100799 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_100801 = c[0]; Value w_100802 = c[1]; Value d_100803 = c[2]; 
if (truthy(({ const bool t249152 = !equal(get(self, NM(78), SITE(159603)), TX(354)); t249152 ? Value(t249152) : ({ const Value t249150 = k_100801; ({ const Value t249151[] = {TX(730)}; invoke(t249150, NM(369), SITE(159604), t249151, uint32_t(1)); }); }); }))) {
(void)({ const Value t249153 = self; ({ const Value t249154[] = {k_100801, w_100802, Value((num(d_100803) - 3.0)), made(SHAPE(2329), {get(q2_100799->v, NM(109), SITE(159605)), Value(0.3)})}; invoke(t249153, NM(3683), SITE(159606), t249154, uint32_t(4)); }); });
}
return undefined;
}
// function 149815
Value w17610(const Call& c) { (void)c;   const Value late3_100819 = c.fn->held_()[0];  Value k2_100834 = c[0]; 
return Value(!truthy(({ const Value t249246 = late3_100819; ({ const Value t249247[] = {k2_100834}; invoke(t249246, NM(292), SITE(159686), t249247, uint32_t(1)); }); })));
}
// hush 149937
Value w17625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t249405(({ Arr* t249406 = array(1); spread(t249406, get(self, NM(1382), SITE(159864))); Value{t249406}; })); t249405.next();) { Value v_100881 = t249405.now();
(void)({ const Value t249407 = self; ({ const Value t249408[] = {v_100881, Value(0.15)}; invoke(t249407, NM(940), SITE(159865), t249408, uint32_t(2)); }); });
}
(void)({ const Value t249409 = Value(array()); set(self, NM(463), t249409, SITE(159866)); t249409; });
(void)({ const Value t249410 = self; ({ const Value t249411[] = {Value(0.15)}; invoke(t249410, NM(3773), SITE(159867), t249411, uint32_t(1)); }); });
for (Keys t249412(get(self, NM(304), SITE(159868))); t249412.next();) { Value k_100882 = t249412.now();
(void)({ const Value t249413 = self; ({ const Value t249414[] = {k_100882, Value(0.15)}; invoke(t249413, NM(3786), SITE(159869), t249414, uint32_t(2)); }); });
}
(void)({ const Value t249415 = null; set(self, NM(3770), t249415, SITE(159870)); t249415; });
(void)({ const Value t249416 = null; set(self, NM(119), t249416, SITE(159871)); t249416; });
(void)({ const Value t249417 = get(self, NM(1417), SITE(159872)); invoke(t249417, NM(193), SITE(159873), nullptr, uint32_t(0)); });
(void)({ const Value t249418 = get(self, NM(3772), SITE(159874)); invoke(t249418, NM(193), SITE(159875), nullptr, uint32_t(0)); });
(void)({ const Value t249419 = null; set(self, NM(1297), t249419, SITE(159876)); t249419; });
(void)({ const double t249420 = 0.0; set(self, NM(128), Value(t249420), SITE(159877)); t249420; });
(void)({ Value t249422; t249422 = ({ const Value t249423 = self; const Value t249424 = get(t249423, NM(1969), SITE(159878)); if (t249424.none()) goto L249421; ({ const Value t249425[] = {made(SHAPE(2390), {get(self, NM(147), SITE(159879)), Value(true)})}; call(t249424, t249423, t249425, uint32_t(1)); }); }); L249421: t249422; });
return undefined;
}
// n3 150362
Value f17662(double k_101060, double p_101061, Value t_101051) { Globals& G = *now_; 
return ({ const Value t250071[] = {Value(83.0), Value(k_101060), Value((num(t_101051) / p_101061))}; call(G.noise_229, undefined, t250071, uint32_t(3)); });
}
// function 150928
Value w17747(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t250917 = listOf(c[0]); Value q2_101353 = element(t250917, 0.0); Value n3_101354 = element(t250917, 1.0); 
return listed({q2_101353, (truthy(element(q2_101353, 4.0)) ? ({ const Value t250918 = self; invoke(t250918, NM(1295), SITE(161256), nullptr, uint32_t(0)); }) : add(n3_101354, Value((num(({ const Value t250919 = self; invoke(t250919, NM(1295), SITE(161257), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 150967
Value w17757(const Call& c) { (void)c;   const Value lim9_101368 = c.fn->held_()[0];  Value w2_101389 = c[0]; 
return Value(less(w2_101389, add(lim9_101368, Value(0.001)), 2));
}
// function 151016
Value w17774(const Call& c) { (void)c;   const Value car3_101412 = c.fn->held_()[0]; const Value N8_101413 = c.fn->held_()[1];  Value q2_101425 = c[0]; 
return ({ const Value t251143 = car3_101412; ({ const Value t251144[] = {Value(function(w17775, "", 1, {N8_101413, q2_101425}, 2))}; invoke(t251143, NM(319), SITE(161412), t251144, uint32_t(1)); }); });
}
// function 151078
Value w17797(const Call& c) { (void)c;     Value x_101475 = c[0]; Value y_101476 = c[1]; 
return Value((({ Value t251272 = get(element(x_101475, 1.0), NM(64), SITE(161514)); less(t251272, get(element(y_101476, 1.0), NM(64), SITE(161515)), 0); }) ? (-1.0) : 1.0));
}
// mouth2 151983
Value f17868(Value a3_101876, double y2_101877, double d_101878, Value x_101856, Value k_101858, double r_101867) { Globals& G = *now_; 
(void)({ const Value t252468 = x_101856; invoke(t252468, NM(31), SITE(162551), nullptr, uint32_t(0)); });
(void)({ const Value t252469 = x_101856; ({ const Value t252470[] = {a3_101876, Value(y2_101877)}; invoke(t252469, NM(195), SITE(162552), t252470, uint32_t(2)); }); });
(void)({ const Value t252471 = x_101856; ({ const Value t252472[] = {Value(d_101878)}; invoke(t252471, NM(583), SITE(162553), t252472, uint32_t(1)); }); });
(void)({ const Value t252473 = TX(3932); set(x_101856, NM(25), t252473, SITE(162554)); t252473; });
(void)({ const Value t252474 = G.INK8_4768; set(x_101856, NM(173), t252474, SITE(162555)); t252474; });
(void)({ const double t252475 = 1.0; set(x_101856, NM(177), Value(t252475), SITE(162556)); t252475; });
(void)({ const Value t252476 = x_101856; invoke(t252476, NM(174), SITE(162557), nullptr, uint32_t(0)); });
(void)({ const Value t252477 = x_101856; ({ const Value t252478[] = {Value(0.0), Value(((-0.15) * num(k_101858)))}; invoke(t252477, NM(181), SITE(162558), t252478, uint32_t(2)); }); });
(void)({ const Value t252479 = x_101856; ({ const Value t252480[] = {Value(((-0.2) * num(k_101858))), Value(((-r_101867) / 2.0))}; invoke(t252479, NM(180), SITE(162559), t252480, uint32_t(2)); }); });
(void)({ const Value t252481 = x_101856; ({ const Value t252482[] = {Value(((-0.2) * num(k_101858))), Value((r_101867 / 2.0))}; invoke(t252481, NM(180), SITE(162560), t252482, uint32_t(2)); }); });
(void)({ const Value t252483 = x_101856; ({ const Value t252484[] = {Value(0.0), Value((0.15 * num(k_101858)))}; invoke(t252483, NM(180), SITE(162561), t252484, uint32_t(2)); }); });
(void)({ const Value t252485 = x_101856; invoke(t252485, NM(179), SITE(162562), nullptr, uint32_t(0)); });
(void)({ const Value t252486 = x_101856; invoke(t252486, NM(176), SITE(162563), nullptr, uint32_t(0)); });
(void)({ const Value t252487 = x_101856; invoke(t252487, NM(178), SITE(162564), nullptr, uint32_t(0)); });
(void)({ const Value t252488 = TX(14288); set(x_101856, NM(25), t252488, SITE(162565)); t252488; });
(void)({ const Value t252489 = x_101856; invoke(t252489, NM(174), SITE(162566), nullptr, uint32_t(0)); });
(void)({ const Value t252490 = x_101856; ({ const Value t252491[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_101858))), Value((0.15 * num(k_101858))), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t252490, NM(175), SITE(162567), t252491, uint32_t(7)); }); });
(void)({ const Value t252492 = x_101856; invoke(t252492, NM(176), SITE(162568), nullptr, uint32_t(0)); });
(void)({ const Value t252493 = x_101856; invoke(t252493, NM(38), SITE(162569), nullptr, uint32_t(0)); });
return undefined;
}
// step 152376
Value w17890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102017 = c[0]; Value t252941 = c[1]; if (t252941.undef()) t252941 = Value(object()); const Value t252942 = t252941; needObject(t252942); Value t252943 = get(t252942, NM(1196), SITE(162915)); if (t252943.undef()) t252943 = Value(true); Value strip5_102018 = t252943; Value t252944 = get(t252942, NM(1826), SITE(162916)); if (t252944.undef()) t252944 = Value(false); Value race_102019 = t252944; Value t252945 = get(t252942, NM(2366), SITE(162917)); if (t252945.undef()) t252945 = null; Value send2_102020 = t252945; Value t252946 = get(t252942, NM(1798), SITE(162918)); if (t252946.undef()) t252946 = Value(0.0); Value pos_102021 = t252946; Value t252947 = get(t252942, NM(182), SITE(162919)); if (t252947.undef()) t252947 = Value(0.0); Value v_102022 = t252947; 
(void)({ const Value t252948 = strip5_102018; set(self, NM(1196), t252948, SITE(162920)); t252948; });
(void)({ const Value t252949 = pos_102021; set(self, NM(53), t252949, SITE(162921)); t252949; });
(void)({ const Value t252950 = v_102022; set(self, NM(927), t252950, SITE(162922)); t252950; });
Value T5_102023 = get(self, NM(3580), SITE(162923));
(void)({ const Value t252951 = T5_102023; invoke(t252951, NM(388), SITE(162924), nullptr, uint32_t(0)); });
Value w_102024 = get(T5_102023, NM(144), SITE(162925));
(void)({ const Value t252952 = self; const Value t252954 = get(t252952, NM(148), SITE(162926)); const Value t252955 = add(t252954, dt_102017); set(t252952, NM(148), t252955, SITE(162927)); t252955; });
(void)({ const Value t252956 = dt_102017; set(self, NM(2457), t252956, SITE(162928)); t252956; });
Value rate_102025 = ({ Value t252957 = get(get(T5_102023, NM(194), SITE(162929)), NM(500), SITE(162930)); f1811(w_102024, t252957, get(T5_102023, NM(127), SITE(162931))); });
(void)({ const Value t252959 = ({ const Value t252958[] = {get(T5_102023, NM(127), SITE(162932)), rate_102025, dt_102017}; call(G.clock2_773, undefined, t252958, uint32_t(3)); }); set(T5_102023, NM(127), t252959, SITE(162933)); t252959; });
if ((!equal(get(self, NM(144), SITE(162934)), w_102024) || (std::fabs(({ Value t252960 = get(self, NM(125), SITE(162935)); (num(t252960) - num(get(T5_102023, NM(1798), SITE(162936)))); })) > 500.0))) {
{
(void)({ const Value t252961 = w_102024; set(self, NM(144), t252961, SITE(162937)); t252961; });
(void)({ const Value t252962 = get(T5_102023, NM(1798), SITE(162938)); set(self, NM(125), t252962, SITE(162939)); t252962; });
(void)({ const Value t252965 = ({ const Value t252963 = self; ({ const Value t252964[] = {w_102024, get(T5_102023, NM(1798), SITE(162940))}; invoke(t252963, NM(2946), SITE(162941), t252964, uint32_t(2)); }); }); set(self, NM(77), t252965, SITE(162942)); t252965; });
(void)({ const Value t252968 = ({ const Value t252966 = self; ({ const Value t252967[] = {w_102024}; invoke(t252966, NM(388), SITE(162943), t252967, uint32_t(1)); }); }); set(self, NM(667), t252968, SITE(162944)); t252968; });
(void)({ const Value t252970 = ({ const Value t252969[] = {get(self, NM(667), SITE(162945))}; construct(G.View_1673, t252969, uint32_t(1)); }); set(self, NM(337), t252970, SITE(162946)); t252970; });
(void)({ const Value t252973 = ({ const Value t252971[] = {({ const Value t252972[] = {w_102024}; call(G.siteOf_3592, undefined, t252972, uint32_t(1)); }), Value(Jround(num(get(self, NM(77), SITE(162947)))))}; construct(G.Cast_3764, t252971, uint32_t(2)); }); set(self, NM(1065), t252973, SITE(162948)); t252973; });
}
}
Value o_102026 = ({ const Value t252974 = get(T5_102023, NM(2293), SITE(162949)); ({ const Value t252975[] = {dt_102017, made(SHAPE(2430), {get(self, NM(77), SITE(162950)), Value(0.0), get(T5_102023, NM(127), SITE(162951)), rate_102025})}; invoke(t252974, NM(413), SITE(162952), t252975, uint32_t(2)); }); });
(void)({ const Value t252980 = ({ const bool t252979 = !truthy(get(self, NM(2183), SITE(162953))); !t252979 ? Value(t252979) : ({ const bool t252978 = !!truthy(race_102019); t252978 ? Value(t252978) : ({ const Value t252976 = G.FAIR_4782; ({ const Value t252977[] = {get(get(T5_102023, NM(2293), SITE(162954)), NM(2934), SITE(162955))}; invoke(t252976, NM(292), SITE(162956), t252977, uint32_t(1)); }); }); }); }); set(self, NM(1189), t252980, SITE(162957)); t252980; });
Value h4_102027 = ({ const Value t252982 = ({ Obj* t252981 = object(4); copyInto(t252981, o_102026); t252981->put(NM(40), Value(0.0)); t252981->put(NM(407), Value(0.0)); t252981->put(NM(471), null); Value{t252981}; }); set(self, NM(145), t252982, SITE(162958)); t252982; });
if (truthy(get(self, NM(1189), SITE(162959)))) {
{
(void)({ const double t252997 = ({ const double t252996 = ({ const double t252995 = ({ const double t252994 = ({ const double t252993 = ({ const double t252992 = ({ const double t252991 = ({ const double t252990 = ({ const double t252989 = ({ const double t252988 = ({ const double t252987 = ({ const double t252986 = ({ const double t252985 = ({ const double t252984 = ({ const double t252983 = 0.0; set(h4_102027, NM(468), Value(t252983), SITE(162960)); t252983; }); set(h4_102027, NM(695), Value(t252984), SITE(162961)); t252984; }); set(h4_102027, NM(2931), Value(t252985), SITE(162962)); t252985; }); set(h4_102027, NM(2958), Value(t252986), SITE(162963)); t252986; }); set(h4_102027, NM(267), Value(t252987), SITE(162964)); t252987; }); set(h4_102027, NM(1716), Value(t252988), SITE(162965)); t252988; }); set(h4_102027, NM(527), Value(t252989), SITE(162966)); t252989; }); set(h4_102027, NM(508), Value(t252990), SITE(162967)); t252990; }); set(h4_102027, NM(1910), Value(t252991), SITE(162968)); t252991; }); set(h4_102027, NM(1208), Value(t252992), SITE(162969)); t252992; }); set(h4_102027, NM(1368), Value(t252993), SITE(162970)); t252993; }); set(h4_102027, NM(1192), Value(t252994), SITE(162971)); t252994; }); set(h4_102027, NM(204), Value(t252995), SITE(162972)); t252995; }); set(h4_102027, NM(1281), Value(t252996), SITE(162973)); t252996; }); set(h4_102027, NM(128), Value(t252997), SITE(162974)); t252997; });
(void)({ const double t252998 = Jmin(num(get(h4_102027, NM(1175), SITE(162975))), 0.25); set(h4_102027, NM(1175), Value(t252998), SITE(162976)); t252998; });
(void)({ const double t253000 = Jmin(num(({ const Value t252999 = get(h4_102027, NM(1207), SITE(162977)); truthy(t252999) ? t252999 : Value(0.0); })), 0.25); set(h4_102027, NM(1207), Value(t253000), SITE(162978)); t253000; });
(void)({ const Value t253002 = ({ const Value t253001[] = {get(h4_102027, NM(288), SITE(162979)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t253001, uint32_t(3)); }); set(h4_102027, NM(288), t253002, SITE(162980)); t253002; });
(void)({ const double t253003 = 0.0; set(h4_102027, NM(109), Value(t253003), SITE(162981)); t253003; });
(void)({ const double t253004 = Jmin(num(get(h4_102027, NM(334), SITE(162982))), 4.0); set(h4_102027, NM(334), Value(t253004), SITE(162983)); t253004; });
(void)({ const double t253005 = 0.0; set(h4_102027, NM(1282), Value(t253005), SITE(162984)); t253005; });
(void)({ const double t253006 = Jmax(num(get(h4_102027, NM(199), SITE(162985))), 2500.0); set(h4_102027, NM(199), Value(t253006), SITE(162986)); t253006; });
}
}
if (truthy(get(self, NM(2183), SITE(162987)))) {
{
(void)({ const double t253007 = Jmin(Jmax(num(get(h4_102027, NM(128), SITE(162988))), 0.16), 0.3); set(h4_102027, NM(128), Value(t253007), SITE(162989)); t253007; });
(void)({ const double t253020 = ({ const double t253019 = ({ const double t253018 = ({ const double t253017 = ({ const double t253016 = ({ const double t253015 = ({ const double t253014 = ({ const double t253013 = ({ const double t253012 = ({ const double t253011 = ({ const double t253010 = ({ const double t253009 = ({ const double t253008 = 0.0; set(h4_102027, NM(1716), Value(t253008), SITE(162990)); t253008; }); set(h4_102027, NM(1282), Value(t253009), SITE(162991)); t253009; }); set(h4_102027, NM(109), Value(t253010), SITE(162992)); t253010; }); set(h4_102027, NM(468), Value(t253011), SITE(162993)); t253011; }); set(h4_102027, NM(2931), Value(t253012), SITE(162994)); t253012; }); set(h4_102027, NM(2958), Value(t253013), SITE(162995)); t253013; }); set(h4_102027, NM(267), Value(t253014), SITE(162996)); t253014; }); set(h4_102027, NM(1208), Value(t253015), SITE(162997)); t253015; }); set(h4_102027, NM(1368), Value(t253016), SITE(162998)); t253016; }); set(h4_102027, NM(1192), Value(t253017), SITE(162999)); t253017; }); set(h4_102027, NM(204), Value(t253018), SITE(163000)); t253018; }); set(h4_102027, NM(1281), Value(t253019), SITE(163001)); t253019; }); set(h4_102027, NM(918), Value(t253020), SITE(163002)); t253020; });
(void)({ const double t253022 = ({ const double t253021 = G.FILM_4652; set(h4_102027, NM(527), Value(t253021), SITE(163003)); t253021; }); set(h4_102027, NM(1910), Value(t253022), SITE(163004)); t253022; });
(void)({ const double t253023 = 0.85; set(h4_102027, NM(508), Value(t253023), SITE(163005)); t253023; });
(void)({ const Value t253025 = ({ const Value t253024[] = {get(h4_102027, NM(288), SITE(163006)), Value((-4.0)), Value(4.0)}; call(G.clamp4_224, undefined, t253024, uint32_t(3)); }); set(h4_102027, NM(288), t253025, SITE(163007)); t253025; });
(void)({ const double t253026 = Jmin(num(get(h4_102027, NM(334), SITE(163008))), 4.0); set(h4_102027, NM(334), Value(t253026), SITE(163009)); t253026; });
(void)({ const double t253027 = Jmax(num(get(h4_102027, NM(199), SITE(163010))), 2500.0); set(h4_102027, NM(199), Value(t253027), SITE(163011)); t253027; });
}
}
if (truthy(({ const Value t253028 = strip5_102018; !truthy(t253028) ? t253028 : get(self, NM(3835), SITE(163012)); }))) {
{
(void)({ const bool t253029 = true; set(self, NM(1189), Value(t253029), SITE(163013)); t253029; });
for (Walk t253030(listed({TX(7040), TX(14300), TX(7041), TX(1797), TX(1810), TX(14301), TX(14302), TX(877), TX(14303), TX(4661), TX(2646), TX(2184), TX(14304), TX(1659), TX(1844), TX(202), TX(1645), TX(14305), TX(3016), TX(14306), TX(14307), TX(14308), TX(14309), TX(14310), TX(1270), TX(1795), TX(38)})); t253030.next();) { Value k_102029 = t253030.now();
if (truthy(element(h4_102027, k_102029))) {
(void)({ const double t253031 = 0.0; put(h4_102027, k_102029, Value(t253031)); t253031; });
}
}
(void)({ const double t253032 = 17.0; set(h4_102027, NM(129), Value(t253032), SITE(163014)); t253032; });
(void)({ const double t253033 = 900.0; set(h4_102027, NM(199), Value(t253033), SITE(163015)); t253033; });
(void)({ const double t253034 = 0.1; set(h4_102027, NM(382), Value(t253034), SITE(163016)); t253034; });
(void)({ const double t253035 = 1.0; set(h4_102027, NM(201), Value(t253035), SITE(163017)); t253035; });
(void)({ const double t253036 = 1.0; set(h4_102027, NM(264), Value(t253036), SITE(163018)); t253036; });
}
}
double aim2_102028 = ({ Value t253047 = ({ const Value t253037[] = {Value(({ double t253044 = ({ double t253042 = ({ double t253041 = ({ double t253040 = (1.0 - (0.75 * num(({ const Value t253038[] = {get(h4_102027, NM(128), SITE(163019)), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t253038, uint32_t(3)); })))); (t253040 - (0.5 * num(({ const Value t253039[] = {get(h4_102027, NM(1208), SITE(163020)), Value(0.1), Value(0.8)}; call(G.ease_227, undefined, t253039, uint32_t(3)); })))); }); (t253041 - (0.4 * num(get(h4_102027, NM(1281), SITE(163021))))); }); (t253042 - (0.5 * num(get(h4_102027, NM(204), SITE(163022))))); }); (t253044 - (0.35 * num(({ const Value t253043[] = {Value((-num(get(h4_102027, NM(129), SITE(163023))))), Value(0.0), Value(10.0)}; call(G.ease_227, undefined, t253043, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t253037, uint32_t(1)); }); (num(t253047) * num(({ const Value t253045[] = {Value(1.0), Value(0.8), ({ const Value t253046[] = {get(h4_102027, NM(1175), SITE(163024)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t253046, uint32_t(3)); })}; call(G.mix3_225, undefined, t253045, uint32_t(3)); }))); });
(void)({ const Value t253048 = self; const Value t253050 = get(t253048, NM(2875), SITE(163025)); const Value t253051 = add(t253050, Value(({ double t253052 = (Jmax(0.05, aim2_102028) - num(get(self, NM(2875), SITE(163026)))); (t253052 * (1.0 - std::exp(((-num(dt_102017)) / 20.0)))); }))); set(t253048, NM(2875), t253051, SITE(163027)); t253051; });
if (truthy(({ const Value t253057 = send2_102020; !truthy(t253057) ? t253057 : Value((Jmod(({ const Value t253053 = self; const double t253055 = num(get(t253053, NM(140), SITE(163028))); const double t253056 = (t253055 + 1.0); set(t253053, NM(140), Value(t253056), SITE(163029)); t253055; }), 10.0) == 0.0)); }))) {
(void)({ const Value t253058 = self; ({ const Value t253059[] = {send2_102020, strip5_102018}; invoke(t253058, NM(2167), SITE(163030), t253059, uint32_t(2)); }); });
}
return h4_102027;
}
// id 152452
Value w17894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253091 = ({ const Value t253090 = get(self, NM(3836), SITE(163052)); truthy(t253090) ? t253090 : ({ Value t253089 = G.LANDS3_3584; element(t253089, ({ const Value t253088 = get(get(self, NM(3580), SITE(163053)), NM(49), SITE(163054)); !t253088.none() ? t253088 : ({ Value t253085; t253085 = ({ const Value t253087 = ({ const Value t253086 = get(get(self, NM(3580), SITE(163055)), NM(144), SITE(163056)); if (t253086.none()) goto L253084; get(t253086, NM(78), SITE(163057)); }); if (t253087.none()) goto L253084; get(t253087, NM(49), SITE(163058)); }); L253084: t253085; }); })); }); }); truthy(t253091) ? t253091 : TX(3379); });
}
// blind 152507
Value w17911(const Call& c) { (void)c;      
return Value(false);
}
// function 152757
Value w17946(const Call& c) { Globals& G = *now_; (void)c;   const Value X_102209 = c.fn->held_()[0]; const Value y_102197 = c.fn->held_()[1]; const double m3_102208 = num(c.fn->held_()[2]); const Value c2_102200 = c.fn->held_()[3]; const Value box10_102201 = c.fn->held_()[4]; const Value s2_102205 = c.fn->held_()[5];  const Value t253717 = listOf(c[0]); Value u_102290 = element(t253717, 0.0); Value v_102291 = element(t253717, 1.0); Value i_102292 = c[1]; 
Value a2_102293 = f17935(({ Value t253719 = ({ Value t253718 = get(G.TOWER3_3588, NM(108), SITE(163599)); add(t253718, get(G.TOWER3_3588, NM(126), SITE(163600))); }); add(t253719, Value((num(u_102290) * num(get(G.TOWER3_3588, NM(152), SITE(163601)))))); }), box10_102201, s2_102205, m3_102208); double b_102294 = (num(y_102197) - (num(({ Value t253720 = get(G.TOWER3_3588, NM(8), SITE(163602)); add(t253720, Value((num(v_102291) * num(get(G.TOWER3_3588, NM(152), SITE(163603)))))); })) * m3_102208));
if (truthy(i_102292)) { (void)({ const Value t253721 = c2_102200; ({ const Value t253722[] = {a2_102293, Value(b_102294)}; invoke(t253721, NM(180), SITE(163604), t253722, uint32_t(2)); }); });
 } else { (void)({ const Value t253723 = c2_102200; ({ const Value t253724[] = {a2_102293, Value(b_102294)}; invoke(t253723, NM(181), SITE(163605), t253724, uint32_t(2)); }); });
 }
return undefined;
}
// see 154109
Value w18079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_102970 = c[0]; 
if (truthy(on13_102970)) {
(void)({ const Value t255505 = TX(2); set(self, NM(3581), t255505, SITE(165390)); t255505; });
}
(void)({ const Value t255506 = self; ({ const Value t255507[] = {TX(3658), Value((truthy(on13_102970) ? 1.0 : 0.0))}; invoke(t255506, NM(466), SITE(165391), t255507, uint32_t(2)); }); });
if (!truthy(on13_102970)) {
(void)({ Value t255509; t255509 = ({ const Value t255510 = get(self, NM(1500), SITE(165392)); if (t255510.none()) goto L255508; ({ const Value t255511[] = {Value(0.0)}; invoke(t255510, NM(476), SITE(165393), t255511, uint32_t(1)); }); }); L255508: t255509; });
}
return undefined;
}
// lefty 154142
Value w18088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1747), SITE(165429))) && !!truthy(get(self, NM(144), SITE(165430)))) && equal(get(get(get(self, NM(144), SITE(165431)), NM(78), SITE(165432)), NM(109), SITE(165433)), TX(12))) && !truthy(get(get(self, NM(144), SITE(165434)), NM(117), SITE(165435)))));
}
// function 154386
Value w18106(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103063 = c[0]; Value v2_103064 = c[1]; 
return ({ const Value t255977 = get(self, NM(3587), SITE(165946)); ({ const Value t255978[] = {TX(2777), made(SHAPE(1090), {k_103063, v2_103064})}; invoke(t255977, NM(2366), SITE(165947), t255978, uint32_t(2)); }); });
}
// constructor 154902
Value w18170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_103373 = c[0]; Value may_103374 = c[1]; 
(void)({ const Value t256876 = steer2_103373; set(self, NM(2432), t256876, SITE(167029)); t256876; });
(void)({ const Value t256877 = may_103374; set(self, NM(1622), t256877, SITE(167030)); t256877; });
(void)({ const Value t256878 = TX(2); set(self, NM(538), t256878, SITE(167031)); t256878; });
(void)({ const bool t256879 = false; set(self, NM(126), Value(t256879), SITE(167032)); t256879; });
(void)({ const Value t256880 = self; invoke(t256880, NM(2471), SITE(167033), nullptr, uint32_t(0)); });
(void)({ const Value t256881 = Value(function(w18171, "", 0, {self}, 2)); set(self, NM(3896), t256881, SITE(167034)); t256881; });
(void)({ const Value t256882 = Value(function(w18172, "", 1, {self}, 2)); set(self, NM(2024), t256882, SITE(167035)); t256882; });
return self;
}
// on13 155336
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_103574 = c.fn->held_()[0];  Value i_103576 = c[0]; 
return Value(((std::fabs((num(i_103576) - num(a2_103574))) < 0.999) || (equal(i_103576, get(self, NM(1961), SITE(167441))) && (std::fabs((num(i_103576) - num(a2_103574))) < 1.001))));
}
// yearDay 156242
Value w18300(const Call& c) { (void)c;     Value week2_103896 = c[0]; Value t258289 = c[1]; if (t258289.undef()) t258289 = Value(0.0); Value plus2_103897 = t258289; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t258290 = week2_103896; truthy(t258290) ? t258290 : Value(1.0); })) - 1.0))))), plus2_103897);
}
// none 157084
Value w18413(const Call& c) { (void)c;      
return TX(14992);
}
// tease 157278
Value w18478(const Call& c) { (void)c;      
return TX(15199);
}
// function 157615
Value w18571(const Call& c) { (void)c;     Value x_104155 = c[0]; 
return Value((equal(get(get(get(x_104155, NM(77), SITE(168618)), NM(2039), SITE(168619)), NM(75), SITE(168620)), TX(3008)) || equal(get(get(get(x_104155, NM(77), SITE(168621)), NM(2039), SITE(168622)), NM(75), SITE(168623)), TX(2441))));
}
// function 158129
Value w18643(const Call& c) { (void)c;     Value x_104278 = c[0]; 
return element(x_104278, 1.0);
}
// noRuns 158252
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104360 = c[0]; Value t258784 = c[1]; if (t258784.undef()) t258784 = Value(2.0); Value dist_104361 = t258784; Value t258785 = c[2]; if (t258785.undef()) t258785 = TX(2); Value ground5_104362 = t258785; 
Value l_104363 = ({ const Value t258790 = ({ const Value t258789 = ({ Value t258787; t258787 = ({ const Value t258788 = car3_104360; if (t258788.none()) goto L258786; get(t258788, NM(1969), SITE(168835)); }); L258786: t258787; }); truthy(t258789) ? t258789 : Value(array()); }); ({ const Value t258791[] = {Value(function(w18681, "", 1, {}, 2))}; invoke(t258790, NM(52), SITE(168836), t258791, uint32_t(1)); }); }); Value same_104364 = ({ const Value t258792 = l_104363; ({ const Value t258793[] = {Value(function(w18682, "", 1, {dist_104361}, 2))}; invoke(t258792, NM(52), SITE(168837), t258793, uint32_t(1)); }); }); Value here3_104365 = ({ const Value t258794 = same_104364; ({ const Value t258795[] = {Value(function(w18683, "", 1, {ground5_104362}, 2))}; invoke(t258794, NM(52), SITE(168838), t258795, uint32_t(1)); }); });
if (!truthy(lengthOf(l_104363, SITE(168839)))) {
return glue({TX(15545), ({ const Value t258796[] = {({ Value t258798; t258798 = ({ const Value t258799 = car3_104360; if (t258799.none()) goto L258797; get(t258799, NM(135), SITE(168840)); }); L258797: t258798; })}; call(G.ride5_4943, undefined, t258796, uint32_t(1)); }), TX(15546)});
}
if (!truthy(lengthOf(same_104364, SITE(168841)))) {
return glue({TX(15547), element(G.OVER3_5026, dist_104361), TX(2846)});
}
if (!truthy(lengthOf(here3_104365, SITE(168842)))) {
return (equal(ground5_104362, TX(14303)) ? TX(15548) : TX(15549));
}
return (truthy(({ const Value t258800 = here3_104365; ({ const Value t258801[] = {Value(function(w18684, "", 1, {}, 2))}; invoke(t258800, NM(55), SITE(168843), t258801, uint32_t(1)); }); })) ? TX(15550) : TX(15551));
}
// function 158253
Value w18681(const Call& c) { (void)c;     Value l2_104366 = c[0]; 
return Value(!looseEqual(get(l2_104366, NM(2107), SITE(168844)), null));
}
// function 158385
Value w18726(const Call& c) { (void)c;     Value q2_104440 = c[0]; 
return get(q2_104440, NM(543), SITE(168940));
}
// wayOf 158418
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value km_104447 = c[0]; 
return Value(Jmax(num(km_104447), ({ double t258975 = G.EVENINGKM_5067; Jmin(t258975, (num(km_104447) * G.STAND3_5068)); })));
}
// short 158441
Value w18734(const Call& c) { (void)c;     Value n3_104455 = c[0]; 
return ({ const Value t258990 = ({ const Value t258986 = ({ const Value t258984 = ({ const Value t258983 = n3_104455; truthy(t258983) ? t258983 : TX(2); }); ({ const Value t258985[] = {TX(220)}; invoke(t258984, NM(20), SITE(168960), t258985, uint32_t(1)); }); }); ({ const Value t258987[] = {Value(0.0), Value((truthy(({ const Value t258988 = regex(TX(15565), ""); ({ const Value t258989[] = {n3_104455}; invoke(t258988, NM(225), SITE(168961), t258989, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t258986, NM(226), SITE(168962), t258987, uint32_t(2)); }); }); ({ const Value t258991[] = {TX(220)}; invoke(t258990, NM(17), SITE(168963), t258991, uint32_t(1)); }); });
}
// ok 158805
Value w18791(const Call& c) { (void)c;     Value s2_104525 = c[0]; 
return ({ const Value t259091 = get(s2_104525, NM(1417), SITE(169065)); ({ const Value t259092[] = {Value(function(w18792, "", 1, {s2_104525}, 2))}; invoke(t259091, NM(55), SITE(169066), t259092, uint32_t(1)); }); });
}
// text 158819
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104549 = c[0]; 
return glue({TX(15618), ({ const Value t259139[] = {get(({ const Value t259140 = get(s2_104549, NM(1417), SITE(169110)); ({ const Value t259141[] = {Value(function(w18836, "", 1, {s2_104549}, 2))}; invoke(t259140, NM(370), SITE(169111), t259141, uint32_t(1)); }); }), NM(135), SITE(169112))}; call(G.ours2_4937, undefined, t259139, uint32_t(1)); }), TX(15619)});
}
// sponsor 159367
Value w18915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104756 = c[0]; Value k_104757 = c[1]; 
(void)({ const Value t259890[] = {s2_104756}; call(G.free2_5105, undefined, t259890, uint32_t(1)); });
Value o_104758 = ({ Value t259891 = get(s2_104756, NM(1983), SITE(169628)); element(t259891, num(k_104757)); });
(void)({ const Value t259892[] = {({ const Value t259893 = o_104758; !truthy(t259893) ? t259893 : Value(less(lengthOf(get(s2_104756, NM(1984), SITE(169629)), SITE(169630)), Value(2.0), 0)); }), TX(15729)}; call(G.need2_5104, undefined, t259892, uint32_t(2)); });
(void)({ const Value t259894 = get(s2_104756, NM(1984), SITE(169631)); ({ const Value t259895[] = {o_104758}; invoke(t259894, NM(2), SITE(169632), t259895, uint32_t(1)); }); });
(void)({ const Value t259896 = Value(array()); set(s2_104756, NM(1983), t259896, SITE(169633)); t259896; });
(void)f5261(s2_104756, get(o_104758, NM(665), SITE(169634)), TX(3223));
(void)({ const Value t259897[] = {s2_104756, glue({({ const Value t259898[] = {get(o_104758, NM(1531), SITE(169635))}; call(G.cap3_4991, undefined, t259898, uint32_t(1)); }), TX(15730), ({ const Value t259904 = ({ Value t259903 = made(SHAPE(2512), {TX(7520), TX(15535)}); element(t259903, ({ const Value t259899[] = {({ Value t259901; t259901 = ({ const Value t259902 = element(get(s2_104756, NM(1417), SITE(169636)), 0.0); if (t259902.none()) goto L259900; get(t259902, NM(135), SITE(169637)); }); L259900: t259901; })}; call(G.kindOf7_4941, undefined, t259899, uint32_t(1)); })); }); truthy(t259904) ? t259904 : TX(730); }), TX(15731), (truthy(({ const Value t259906 = regex(TX(15733), ""); ({ const Value t259907[] = {get(o_104758, NM(37), SITE(169640))}; invoke(t259906, NM(225), SITE(169641), t259907, uint32_t(1)); }); })) ? get(o_104758, NM(37), SITE(169638)) : add(TX(15732), ({ const Value t259905[] = {get(o_104758, NM(37), SITE(169639))}; call(G.low6_4992, undefined, t259905, uint32_t(1)); }))), TX(15734), get(o_104758, NM(894), SITE(169642)), TX(15735), ({ const Value t259908[] = {get(o_104758, NM(665), SITE(169643))}; call(G.money_4917, undefined, t259908, uint32_t(1)); }), TX(15736), ({ const Value t259909[] = {Value(({ Value t259910 = get(o_104758, NM(888), SITE(169644)); (num(t259910) - num(get(o_104758, NM(665), SITE(169645)))); }))}; call(G.money_4917, undefined, t259909, uint32_t(1)); }), TX(15737)})}; call(G.note_4994, undefined, t259897, uint32_t(2)); });
return undefined;
}
// function 159451
Value w18924(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104781 = c[0]; 
return ({ const Value t260181 = ({ const Value t260180[] = {s2_104768, c3_104781}; call(G.fit_5096, undefined, t260180, uint32_t(2)); }); !truthy(t260181) ? t260181 : Value((f5265(c3_104781) > 1200.0)); });
}
// price 159734
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value i_104854 = c[0]; 
return ({ const Value t260366[] = {Value((num(get(element(G.CARS4_4928, i_104854), NM(779), SITE(170036))) * 1.3))}; call(G.round52_4918, undefined, t260366, uint32_t(1)); });
}
// function 161012
Value w19118(const Call& c) { (void)c;     Value p_105195 = c[0]; 
return element(made(SHAPE(2591), {TX(14084), TX(4943), TX(16222)}), p_105195);
}
// tick 161258
Value w19211(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t262272 = get(self, NM(3587), SITE(172006)); needObject(t262272); Value S37_105375 = get(t262272, NM(631), SITE(172007)); Value host4_105376 = get(t262272, NM(2245), SITE(172008)); Value r_105377 = get(S37_105375, NM(1826), SITE(172009)); Value t_105378 = get(host4_105376, NM(966), SITE(172010));
if ((!truthy(r_105377) || ({ Value t262273 = get(t_105378, NM(2426), SITE(172011)); equal(t262273, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t262274 = self; ({ const Value t262275[] = {r_105377, t_105378}; invoke(t262274, NM(1867), SITE(172012), t262275, uint32_t(2)); }); });
if ((less(get(t_105378, NM(2370), SITE(172013)), Value(0.0), 1) && less(get(t_105378, NM(1883), SITE(172014)), Value(5.0), 1))) {
{
({ const Value t262276 = r_105377; const Value t262278 = get(t262276, NM(140), SITE(172015)); const double t262279 = (num(t262278) + 1.0); set(t262276, NM(140), Value(t262279), SITE(172016)); t262279; });
if (({ Value t262280 = get(t_105378, NM(0), SITE(172017)); less(t262280, Value((num(get(t_105378, NM(1898), SITE(172018))) * 0.82)), 1); })) {
({ const Value t262281 = r_105377; const Value t262283 = get(t262281, NM(1330), SITE(172019)); const double t262284 = (num(t262283) + 1.0); set(t262281, NM(1330), Value(t262284), SITE(172020)); t262284; });
}
}
}
if (truthy(({ const bool t262287 = ((!truthy(get(r_105377, NM(2434), SITE(172021))) && !truthy(get(r_105377, NM(2388), SITE(172022)))) && less(get(t_105378, NM(1799), SITE(172023)), Value(1.0), 0)); !t262287 ? Value(t262287) : ({ const Value t262285 = self; ({ const Value t262286[] = {r_105377, t_105378}; invoke(t262285, NM(499), SITE(172024), t262286, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t262288 = true; set(r_105377, NM(2434), Value(t262288), SITE(172025)); t262288; });
(void)({ const Value t262289 = get(self, NM(3587), SITE(172026)); ({ const Value t262290[] = {TX(16360), TX(5008), Value(9000.0)}; invoke(t262289, NM(994), SITE(172027), t262290, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_105377, NM(428), SITE(172028))) && !truthy(get(r_105377, NM(2942), SITE(172029)))) && !truthy(get(r_105377, NM(2388), SITE(172030)))) && less(get(t_105378, NM(1799), SITE(172031)), Value(1.0), 3)) && (({ Value t262292 = ({ const Value t262291 = global(NM(1058), SITE(172032)); invoke(t262291, NM(966), SITE(172033), nullptr, uint32_t(0)); }); (num(t262292) - num(get(S37_105375, NM(2373), SITE(172034)))); }) > 600.0))) {
{
(void)({ const bool t262293 = true; set(r_105377, NM(2942), Value(t262293), SITE(172035)); t262293; });
(void)({ Value t262295; t262295 = ({ const Value t262296 = r_105377; const Value t262297 = get(t262296, NM(2839), SITE(172036)); if (t262297.none()) goto L262294; call(t262297, t262296, nullptr, uint32_t(0)); }); L262294: t262295; });
}
}
if (truthy(({ const Value t262300 = get(r_105377, NM(1959), SITE(172037)); !truthy(t262300) ? t262300 : Value((({ Value t262299 = ({ const Value t262298 = global(NM(1058), SITE(172038)); invoke(t262298, NM(966), SITE(172039), nullptr, uint32_t(0)); }); (num(t262299) - num(get(S37_105375, NM(2373), SITE(172040)))); }) > 1500.0)); }))) {
(void)({ const Value t262301 = self; ({ const Value t262302[] = {r_105377, t_105378}; invoke(t262301, NM(2028), SITE(172041), t262302, uint32_t(2)); }); });
}
return undefined;
}
// function 162285
Value w19320(const Call& c) { (void)c;   const Value tape2_105625 = c.fn->held_()[0];  Value p2_105655 = c[0]; 
return ({ const Value t263057 = p2_105655; ({ const Value t263058[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_105625, Value(0.0)}; invoke(t263057, NM(152), SITE(172932), t263058, uint32_t(6)); }); });
}
// go 162663
Value w19371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105795 = c[0]; Value t263366 = c[1]; if (t263366.undef()) t263366 = Value(1.15); Value v_105796 = t263366; Value t263367 = c[2]; if (t263367.undef()) t263367 = Value(object()); Value o_105797 = t263367; 
if ((std::fabs((num(x_105795) - num(get(self, NM(7), SITE(173233))))) > 0.03)) {
{
(void)({ const Value t263368 = get(self, NM(158), SITE(173234)); ({ const Value t263369[] = {listed({get(self, NM(147), SITE(173235)), get(self, NM(7), SITE(173236)), TX(65), o_105797})}; invoke(t263368, NM(2), SITE(173237), t263369, uint32_t(1)); }); });
(void)({ const Value t263370 = self; const Value t263372 = get(t263370, NM(147), SITE(173238)); const Value t263373 = add(t263372, Value((std::fabs((num(x_105795) - num(get(self, NM(7), SITE(173239))))) / num(v_105796)))); set(t263370, NM(147), t263373, SITE(173240)); t263373; });
(void)({ const Value t263374 = (truthy(get(o_105797, NM(562), SITE(173243))) ? get(self, NM(139), SITE(173241)) : Value(Jsign((num(x_105795) - num(get(self, NM(7), SITE(173242))))))); set(self, NM(139), t263374, SITE(173244)); t263374; });
(void)({ const Value t263375 = x_105795; set(self, NM(7), t263375, SITE(173245)); t263375; });
}
}
return self;
}
// stove 162725
Value w19407(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5284;
}
// function 162742
Value w19415(const Call& c) { (void)c;   const Value x_105819 = c.fn->held_()[0]; const Value d_105820 = c.fn->held_()[1];  Value p_105821 = c[0]; 
return ({ const Value t263399 = p_105821; ({ const Value t263400[] = {Value((num(x_105819) - (num(d_105820) * 0.78))), Value(0.0), Value(function(w19416, "", 1, {}, 2)), Value(0.0), d_105820, Value(1.0)}; invoke(t263399, NM(447), SITE(173273), t263400, uint32_t(6)); }); });
}
// function 164396
Value w19642(const Call& c) { (void)c;     Value c2_106315 = c[0]; 
if (truthy(({ const bool t264703 = !equal(get(get(c2_106315, NM(77), SITE(174203)), NM(508), SITE(174204)), Value(1.0)); t264703 ? Value(t264703) : ({ const Value t264701 = listed({TX(1849), TX(2013), TX(3360)}); ({ const Value t264702[] = {get(get(c2_106315, NM(663), SITE(174205)), NM(956), SITE(174206))}; invoke(t264701, NM(292), SITE(174207), t264702, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_106316 = ({ const Value t264704 = c2_106315; ({ const Value t264705[] = {Value((num(element(get(get(c2_106315, NM(663), SITE(174208)), NM(462), SITE(174209)), 1.0)) - 0.1))}; invoke(t264704, NM(108), SITE(174210), t264705, uint32_t(1)); }); }); double y_106317 = ({ Value t264706 = get(get(c2_106315, NM(549), SITE(174211)), NM(113), SITE(174212)); (num(t264706) - (0.03 * num(get(get(c2_106315, NM(549), SITE(174213)), NM(158), SITE(174214))))); }); Value k_106318 = get(get(c2_106315, NM(549), SITE(174215)), NM(158), SITE(174216));
{ double n3_106319 = 0.0;
for (; (n3_106319 < 5.0); (n3_106319 = (n3_106319 + 1.0))) {
{
Value u_106320 = ({ Value t264708 = get(c2_106315, NM(147), SITE(174217)); f60(t264708, 2.2, n3_106319, Value(5.0), undefined); });
(void)({ const Value t264709 = get(c2_106315, NM(236), SITE(174218)); ({ const Value t264710[] = {add(x_106316, Value(((num(u_106320) * 0.3) * num(k_106318)))), Value((y_106317 + ((num(u_106320) * 0.05) * num(k_106318)))), Value(function(w19643, "", 1, {}, 2))}; invoke(t264709, NM(53), SITE(174219), t264710, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 164630
Value w19683(const Call& c) { (void)c;   const Value p_106423 = c.fn->held_()[0];  Value y_106425 = c[0]; Value z_106426 = c[1]; Value n3_106427 = c[2]; 
(void)({ const Value t265025 = p_106423; ({ const Value t265026[] = {Value(0.03), y_106425, Value(0.62), Value((num(z_106426) - 0.02)), TX(4220), TX(1550), Value(0.006)}; invoke(t265025, NM(152), SITE(174446), t265026, uint32_t(7)); }); });
(void)({ const Value t265027 = p_106423; ({ const Value t265028[] = {Value(0.06), Value((num(add(y_106425, z_106426)) - 0.05)), Value(0.56), Value(0.014), TX(1712), Value(0.0)}; invoke(t265027, NM(152), SITE(174447), t265028, uint32_t(6)); }); });
(void)({ const Value t265029 = p_106423; ({ const Value t265030[] = {({ Value t265031 = listed({TX(16656), TX(16657), TX(16658), TX(16659), TX(16660)}); element(t265031, (4.0 - num(n3_106427))); }), Value(0.34), add(y_106425, Value(0.02)), Value(0.034), TX(16661)}; invoke(t265029, NM(147), SITE(174448), t265030, uint32_t(5)); }); });
return add(y_106425, z_106426);
}
// function 165031
Value w19698(const Call& c) { (void)c;   const Value d_106463 = c.fn->held_()[0];  Value q2_106468 = c[0]; 
return Value(double(i32((num(q2_106468) * (0.2 + (0.8 * num(d_106463))))) | i32(0.0)));
}
// function 165087
Value w19710(const Call& c) { (void)c;   const double o_106502 = num(c.fn->held_()[0]);  Value p_106504 = c[0]; 
(void)({ const Value t265274 = p_106504; ({ const Value t265275[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6019)}; invoke(t265274, NM(152), SITE(174589), t265275, uint32_t(5)); }); });
(void)({ const Value t265276 = p_106504; ({ const Value t265277[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_106502 > 0.5) ? TX(16703) : TX(4271)), Value(0.0)}; invoke(t265276, NM(152), SITE(174590), t265277, uint32_t(6)); }); });
if ((o_106502 > 0.3)) {
{
(void)({ const Value t265278 = p_106504; ({ const Value t265279[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_106502)), Value(0.5)}; invoke(t265278, NM(329), SITE(174591), t265279, uint32_t(6)); }); });
(void)({ const Value t265280 = p_106504; ({ const Value t265281[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_106502)), Value(1.2)}; invoke(t265280, NM(329), SITE(174592), t265281, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165352
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106620 = c[0]; 
const Value t265600 = c2_106620; needObject(t265600); Value P15_106621 = get(t265600, NM(663), SITE(174863)); Value w_106622 = ({ const Value t265601[] = {TX(2925), get(P15_106621, NM(465), SITE(174864)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t265601, uint32_t(3)); }); double x_106623 = (num(get(get(get(P15_106621, NM(53), SITE(174865)), NM(4020), SITE(174866)), NM(7), SITE(174867))) - 0.22);
(void)({ const Value t265604 = ({ const Value t265602 = w_106622; ({ const Value t265603[] = {Value(x_106623), Value(1.1)}; invoke(t265602, NM(945), SITE(174868), t265603, uint32_t(2)); }); }); ({ const Value t265605[] = {Value(1.0)}; invoke(t265604, NM(674), SITE(174869), t265605, uint32_t(1)); }); });
Value t0_106624 = get(w_106622, NM(147), SITE(174870));
(void)({ const Value t265614 = ({ const Value t265612 = ({ const Value t265610 = ({ const Value t265608 = ({ const Value t265606 = w_106622; ({ const Value t265607[] = {TX(202), Value(3.6)}; invoke(t265606, NM(949), SITE(174871), t265607, uint32_t(2)); }); }); ({ const Value t265609[] = {TX(807), Value(1.2)}; invoke(t265608, NM(949), SITE(174872), t265609, uint32_t(2)); }); }); ({ const Value t265611[] = {TX(717), Value(2.6), made(SHAPE(121), {TX(664), TX(16639)})}; invoke(t265610, NM(949), SITE(174873), t265611, uint32_t(3)); }); }); ({ const Value t265613[] = {get(P15_106621, NM(465), SITE(174874)), Value(1.1)}; invoke(t265612, NM(945), SITE(174875), t265613, uint32_t(2)); }); }); invoke(t265614, NM(75), SITE(174876), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106622, NM(147), SITE(174877)), Value(array()), listed({listed({add(t0_106624, Value(0.2)), TX(987), Value(2.0), Value(0.9)}), listed({add(t0_106624, Value(3.5)), TX(16565), Value(2.0), Value(0.9)})}), Value(function(w19760, "at", 1, {w_106622, t0_106624}, 2))});
}
// standBack 167142
Value w19944(const Call& c) { (void)c;     Value t_107128 = c[0]; Value c2_107129 = c[1]; Value far7_107130 = c[2]; Value d_107131 = c[3]; 
Value from3_107132 = add(far7_107130, Value((num(d_107131) * 0.55))); Value to_107133 = add(far7_107130, Value((num(d_107131) * 1.35)));
return ({ Value t266853 = get(c2_107129, NM(936), SITE(175621)); Value t266854 = listed({listed({Value(8.7), from3_107132, TX(4125)}), listed({Value(9.0), from3_107132, TX(702), made(SHAPE(908), {Value(1.0)})}), listed({Value(9.7), to_107133, TX(702)}), listed({Value(10.7), to_107133, TX(702)}), listed({Value(11.4), to_107133, (equal(get(c2_107129, NM(936), SITE(175622)), TX(2929)) ? TX(836) : TX(997))})}); f5602(t_107128, t266853, t266854, made(SHAPE(209), {Value((-num(d_107131)))})); });
}
// function 167552
Value w19990(const Call& c) { (void)c;     Value c2_107225 = c[0]; 
return ({ const Value t267017 = get(get(c2_107225, NM(441), SITE(175737)), NM(957), SITE(175738)); !truthy(t267017) ? t267017 : Value(less(get(get(c2_107225, NM(441), SITE(175739)), NM(58), SITE(175740)), Value(5.0), 0)); });
}
// far7 167591
Value f20002(Value t_107262, Value a2_107256, double v_107257) { 
return add(a2_107256, Value(({ double t267109 = ((v_107257 * 1.9) * num(t_107262)); (t267109 * (1.0 - Jmin(0.12, (num(t_107262) * 0.02)))); })));
}
// function 167651
Value w20023(const Call& c) { (void)c;   const Value t_107313 = c.fn->held_()[0]; const Value t0_107312 = c.fn->held_()[1]; const Value x_107310 = c.fn->held_()[2]; const Value G17_107309 = c.fn->held_()[3];  Value p_107315 = c[0]; 
double u_107316 = (((num(t_107313) - num(t0_107312)) - 3.2) / 0.8); double z_107317 = (0.09 * std::sin((u_107316 * M_PI)));
(void)({ const Value t267229 = p_107315; ({ const Value t267230[] = {listed({listed({Value(((num(x_107310) - 0.42) - z_107317)), Value((num(get(G17_107309, NM(444), SITE(175924))) * 0.72))}), listed({Value(((num(x_107310) - 0.42) + z_107317)), Value((num(get(G17_107309, NM(444), SITE(175925))) * 0.72))})}), TX(288), Value(0.012)}; invoke(t267229, NM(198), SITE(175926), t267230, uint32_t(3)); }); });
(void)({ const Value t267231 = p_107315; ({ const Value t267232[] = {listed({listed({Value((num(x_107310) - 0.42)), Value(((num(get(G17_107309, NM(444), SITE(175927))) * 0.72) - z_107317))}), listed({Value((num(x_107310) - 0.42)), Value(((num(get(G17_107309, NM(444), SITE(175928))) * 0.72) + z_107317))})}), TX(288), Value(0.012)}; invoke(t267231, NM(198), SITE(175929), t267232, uint32_t(3)); }); });
return undefined;
}
// function 167840
Value w20079(const Call& c) { (void)c;     Value c2_107481 = c[0]; 
return Value((less(get(c2_107481, NM(127), SITE(176268)), Value(1.0), 3) && less(get(c2_107481, NM(127), SITE(176269)), Value(4.0), 0)));
}
// lim7 167900
Value w20100(const Call& c) { (void)c;     Value v_107498 = c[0]; Value a2_107499 = c[1]; Value b_107500 = c[2]; 
return Value(Jmax(num(a2_107499), Jmin(num(b_107500), num(v_107498))));
}
// begin 168427
Value w20160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107680 = c[0]; Value v_107681 = c[1]; 
Value lag_107682 = ({ const Value t268254 = ({ const Value t268253 = get(c2_107680, NM(4044), SITE(176772)); truthy(t268253) ? t268253 : get(c2_107680, NM(4045), SITE(176773)); }); truthy(t268254) ? t268254 : Value(0.0); }); double w_107683 = (({ Value t268256 = ({ const Value t268255 = v_107681; invoke(t268255, NM(2763), SITE(176774), nullptr, uint32_t(0)); }); (num(t268256) - num(get(get(v_107681, NM(581), SITE(176775)), NM(197), SITE(176776)))); }) - num(lag_107682)); Value g_107684 = ({ const Value t268257 = c2_107680; invoke(t268257, NM(3704), SITE(176777), nullptr, uint32_t(0)); }); Value p_107685 = ({ Value t268259; t268259 = ({ const Value t268260 = c2_107680; const Value t268261 = get(t268260, NM(3714), SITE(176778)); if (t268261.none()) goto L268258; call(t268261, t268260, nullptr, uint32_t(0)); }); L268258: t268259; }); Value s2_107686 = ({ const Value t268262 = c2_107680; invoke(t268262, NM(3709), SITE(176779), nullptr, uint32_t(0)); }); double from3_107687 = Jmax(0.0, (-w_107683)); Value a2_107688 = add(get(c2_107680, NM(3686), SITE(176780)), Value(Jmax(0.0, w_107683)));
(void)({ const Value t268265 = ({ const Value t268263 = get(self, NM(4040), SITE(176781)); ({ const Value t268264[] = {get(v_107681, NM(140), SITE(176782))}; invoke(t268263, NM(191), SITE(176783), t268264, uint32_t(1)); }); }); set(s2_107686, NM(1685), t268265, SITE(176784)); t268265; });
if (truthy(get(get(v_107681, NM(581), SITE(176785)), NM(964), SITE(176786)))) {
{
(void)({ const bool t268266 = true; set(s2_107686, NM(964), Value(t268266), SITE(176787)); t268266; });
(void)({ const Value t268267 = get(get(v_107681, NM(581), SITE(176790)), NM(964), SITE(176791)); const Value t268268 = listOf(t268267); ({ const Value t268269 = element(t268268, 0.0); set(s2_107686, NM(3718), t268269, SITE(176788)); t268269; }); ({ const Value t268270 = element(t268268, 1.0); set(s2_107686, NM(3719), t268270, SITE(176789)); t268270; }); t268267; });
}
}
if ((!truthy(get(get(v_107681, NM(581), SITE(176792)), NM(964), SITE(176793))) && less(Value(from3_107687), get(get(v_107681, NM(581), SITE(176794)), NM(77), SITE(176795)), 3))) {
{
(void)({ const bool t268271 = true; set(v_107681, NM(955), Value(t268271), SITE(176796)); t268271; });
(void)({ const Value t268272 = null; set(v_107681, NM(871), t268272, SITE(176797)); t268272; });
return undefined;
}
}
Value mid5_107689 = ({ const bool t268273 = (from3_107687 > 0.02); t268273 ? Value(t268273) : get(get(v_107681, NM(581), SITE(176798)), NM(964), SITE(176799)); });
(void)({ const Value t268274 = get(g_107684, NM(657), SITE(176800)); ({ const Value t268275[] = {(truthy(mid5_107689) ? Value(0.0) : get(v_107681, NM(492), SITE(176801))), a2_107688}; invoke(t268274, NM(3711), SITE(176802), t268275, uint32_t(2)); }); });
if (truthy(mid5_107689)) {
(void)({ const Value t268276 = get(g_107684, NM(657), SITE(176803)); ({ const Value t268277[] = {get(v_107681, NM(492), SITE(176804)), add(a2_107688, Value(0.03))}; invoke(t268276, NM(3712), SITE(176805), t268277, uint32_t(2)); }); });
}
if (truthy(get(get(v_107681, NM(137), SITE(176806)), NM(571), SITE(176807)))) {
{
Value f3_107691 = ({ const Value t268278 = c2_107680; invoke(t268278, NM(3705), SITE(176808), nullptr, uint32_t(0)); });
(void)({ const Value t268279 = TX(14113); set(f3_107691, NM(114), t268279, SITE(176809)); t268279; });
(void)({ Value t268281 = get(f3_107691, NM(3706), SITE(176812)); ({ const double t268280 = ((5200.0 * (1.0 - num(get(get(v_107681, NM(137), SITE(176810)), NM(571), SITE(176811))))) + 700.0); set(t268281, NM(515), Value(t268280), SITE(176813)); t268280; }); });
(void)({ const double t268282 = 0.5; set(get(f3_107691, NM(1182), SITE(176814)), NM(515), Value(t268282), SITE(176815)); t268282; });
(void)({ const Value t268283 = s2_107686; ({ const Value t268284[] = {f3_107691}; invoke(t268283, NM(3696), SITE(176816), t268284, uint32_t(1)); }); });
(void)({ const Value t268285 = f3_107691; ({ const Value t268286[] = {g_107684}; invoke(t268285, NM(3696), SITE(176817), t268286, uint32_t(1)); }); });
}
} else {
(void)({ const Value t268287 = s2_107686; ({ const Value t268288[] = {g_107684}; invoke(t268287, NM(3696), SITE(176818), t268288, uint32_t(1)); }); });
}
Value to_107690 = ({ const Value t268289 = self; ({ const Value t268290[] = {c2_107680}; invoke(t268289, NM(951), SITE(176819), t268290, uint32_t(1)); }); });
if (truthy(p_107685)) {
{
(void)({ Value t268292 = get(p_107685, NM(770), SITE(176821)); ({ const Value t268291 = get(v_107681, NM(53), SITE(176820)); set(t268292, NM(515), t268291, SITE(176822)); t268291; }); });
(void)({ const Value t268293 = g_107684; ({ const Value t268294[] = {p_107685}; invoke(t268293, NM(3696), SITE(176823), t268294, uint32_t(1)); }); });
}
}
(void)({ const Value t268296 = ({ const Value t268295 = p_107685; truthy(t268295) ? t268295 : g_107684; }); ({ const Value t268297[] = {get(to_107690, NM(365), SITE(176824))}; invoke(t268296, NM(3696), SITE(176825), t268297, uint32_t(1)); }); });
if (truthy(get(to_107690, NM(508), SITE(176826)))) {
(void)({ const Value t268298 = g_107684; ({ const Value t268299[] = {get(to_107690, NM(508), SITE(176827))}; invoke(t268298, NM(3696), SITE(176828), t268299, uint32_t(1)); }); });
}
(void)({ const Value t268300 = Value(function(w20161, "", 0, {v_107681, s2_107686, g_107684, p_107685}, 2)); set(s2_107686, NM(3716), t268300, SITE(176829)); t268300; });
(void)({ const Value t268301 = s2_107686; ({ const Value t268302[] = {a2_107688, Value(from3_107687)}; invoke(t268301, NM(959), SITE(176830), t268302, uint32_t(2)); }); });
(void)({ const Value t268303 = global(NM(50), SITE(176831)); ({ const Value t268304[] = {v_107681, made(SHAPE(2711), {s2_107686, g_107684, a2_107688, Value(from3_107687), c2_107680})}; invoke(t268303, NM(443), SITE(176832), t268304, uint32_t(2)); }); });
return undefined;
}
// view 168812
Value w20204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107795 = get(self, NM(351), SITE(177415));
return (equal(Value(kindOf(get(r_107795, NM(337), SITE(177419)))), TX(115)) ? ({ const Value t268851 = r_107795; ({ const Value t268852[] = {get(r_107795, NM(878), SITE(177416))}; invoke(t268851, NM(337), SITE(177417), t268852, uint32_t(1)); }); }) : get(r_107795, NM(337), SITE(177418)));
}
// function 170606
Value w20503(const Call& c) { (void)c;     Value q2_108748 = c[0]; 
return ({ Value t271351 = get(q2_108748, NM(250), SITE(179431)); add(t271351, Value((num(lengthOf(get(q2_108748, NM(1411), SITE(179432)), SITE(179433))) * 0.28))); });
}
// still 170961
Value w20555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t271878 = ({ Value t271875; t271875 = ({ const Value t271876 = get(self, NM(3587), SITE(179771)); const Value t271877 = get(t271876, NM(2415), SITE(179772)); if (t271877.none()) goto L271874; call(t271877, t271876, nullptr, uint32_t(0)); }); L271874: t271875; }); !t271878.none() ? t271878 : Value(2.0); })));
}
// reach 172045
Value w20686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109507 = c[0]; Value a2_109508 = c[1]; 
const Value t273389 = listOf(({ const Value t273388 = ({ Value t273387 = G.SLEEVE_5695; element(t273387, get(a2_109508, NM(936), SITE(181107))); }); truthy(t273388) ? t273388 : G.YOU_5696; })); Value cloth4_109509 = element(t273389, 0.0); Value cuff2_109510 = element(t273389, 1.0); Value skin3_109511 = (equal(get(a2_109508, NM(936), SITE(181108)), TX(3611)) ? TX(7009) : TX(4184)); bool oil3_109512 = equal(cloth4_109509, TX(17355));
if (equal(get(a2_109508, NM(518), SITE(181109)), TX(76))) {
(void)({ const Value t273390 = self; ({ const Value t273391[] = {p_109507, Value((num(get(a2_109508, NM(7), SITE(181110))) - 0.03)), Value((num(get(a2_109508, NM(8), SITE(181111))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t273390, NM(163), SITE(181112), t273391, uint32_t(5)); }); });
}
if (equal(get(a2_109508, NM(518), SITE(181113)), TX(2062))) {
(void)({ const Value t273392 = self; ({ const Value t273393[] = {p_109507, Value((num(get(a2_109508, NM(7), SITE(181114))) - 0.03)), Value((num(get(a2_109508, NM(8), SITE(181115))) - 0.06))}; invoke(t273392, NM(968), SITE(181116), t273393, uint32_t(3)); }); });
}
if (equal(get(a2_109508, NM(518), SITE(181117)), TX(4663))) {
{
(void)({ const Value t273394 = p_109507; ({ const Value t273395[] = {Value((num(get(a2_109508, NM(7), SITE(181118))) - 0.004)), Value((num(get(a2_109508, NM(8), SITE(181119))) - 0.008)), Value(0.0125), TX(4323)}; invoke(t273394, NM(137), SITE(181120), t273395, uint32_t(4)); }); });
(void)({ const Value t273396 = p_109507; ({ const Value t273397[] = {Value((num(get(a2_109508, NM(7), SITE(181121))) - 0.004)), Value((num(get(a2_109508, NM(8), SITE(181122))) - 0.008)), Value(0.0085), Value(0.0), TX(17366), Value(0.0014)}; invoke(t273396, NM(137), SITE(181123), t273397, uint32_t(6)); }); });
}
}
(void)({ const Value t273398 = p_109507; ({ const Value t273399[] = {get(a2_109508, NM(7), SITE(181124)), get(a2_109508, NM(8), SITE(181125)), Value(function(w20687, "", 1, {skin3_109511, Value(oil3_109512), cloth4_109509, cuff2_109510, a2_109508}, 2)), Value(0.3)}; invoke(t273398, NM(447), SITE(181126), t273399, uint32_t(4)); }); });
return undefined;
}
// till 172807
Value w20789(const Call& c) { (void)c;     Value p_109976 = c[0]; Value a2_109977 = c[1]; 
return ({ const Value t274546 = p_109976; ({ const Value t274547[] = {a2_109977, Value(0.99), Value(function(w20790, "", 1, {}, 2))}; invoke(t274546, NM(447), SITE(181828), t274547, uint32_t(3)); }); });
}
// function 173636
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110341 = c[0]; 
(void)({ const Value t275577 = p2_110341; ({ const Value t275578[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t275577, NM(330), SITE(182239), t275578, uint32_t(3)); }); });
for (Walk t275579(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t275579.next();) { const Value t275580 = listOf(t275579.now()); Value a2_110342 = element(t275580, 0.0); Value b_110343 = element(t275580, 1.0);
(void)({ const Value t275581 = p2_110341; ({ const Value t275582[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_110342, b_110343})}), TX(1687), Value(0.03)}; invoke(t275581, NM(270), SITE(182240), t275582, uint32_t(3)); }); });
}
(void)({ const Value t275583 = p2_110341; ({ const Value t275584[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4521), G.INK21_5726, Value(0.02)}; invoke(t275583, NM(152), SITE(182241), t275584, uint32_t(7)); }); });
(void)({ const Value t275585 = p2_110341; ({ const Value t275586[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1686)}; invoke(t275585, NM(137), SITE(182242), t275586, uint32_t(4)); }); });
(void)({ const Value t275587 = p2_110341; ({ const Value t275588[] = {Value(0.12), Value(1.58), Value(0.11), TX(1686)}; invoke(t275587, NM(137), SITE(182243), t275588, uint32_t(4)); }); });
(void)({ const Value t275589 = p2_110341; ({ const Value t275590[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1748), Value(0.0)}; invoke(t275589, NM(137), SITE(182244), t275590, uint32_t(5)); }); });
(void)({ const Value t275591 = p2_110341; ({ const Value t275592[] = {Value(0.12), Value(1.58), Value(0.03), TX(1748), Value(0.0)}; invoke(t275591, NM(137), SITE(182245), t275592, uint32_t(5)); }); });
(void)({ const Value t275593 = p2_110341; ({ const Value t275594[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5617)}; invoke(t275593, NM(152), SITE(182246), t275594, uint32_t(5)); }); });
(void)({ const Value t275595 = p2_110341; ({ const Value t275596[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5225)}; invoke(t275595, NM(152), SITE(182247), t275596, uint32_t(5)); }); });
return undefined;
}
// pennant 174427
Value w21017(const Call& c) { (void)c;     Value p_110655 = c[0]; Value a2_110656 = c[1]; Value y_110657 = c[2]; Value s2_110658 = c[3]; Value t_110659 = c[4]; 
return ({ const Value t276332 = p_110655; ({ const Value t276333[] = {a2_110656, add(y_110657, Value((5.28 * num(s2_110658)))), Value(function(w21018, "", 1, {t_110659}, 2)), Value(0.0), s2_110658}; invoke(t276332, NM(447), SITE(182630), t276333, uint32_t(5)); }); });
}
// bunting 174463
Value w21025(const Call& c) { Globals& G = *now_; (void)c;     Value p_110689 = c[0]; Value x02_110690 = c[1]; Value y02_110691 = c[2]; Value x12_110692 = c[3]; Value y12_110693 = c[4]; Value sag_110694 = c[5]; Value t276395 = c[6]; if (t276395.undef()) t276395 = Value(0.0); Value t_110695 = t276395; 
double n3_110696 = Jround((std::fabs((num(x12_110692) - num(x02_110690))) / 0.34));
(void)({ const Value t276396 = p_110689; ({ const Value t276397[] = {({ const Value t276398 = global(NM(169), SITE(182655)); ({ const Value t276399[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21027, "", 2, {x02_110690, x12_110692, y02_110691, y12_110693, sag_110694}, 2))}; invoke(t276398, NM(125), SITE(182656), t276399, uint32_t(2)); }); }), TX(17765), Value(0.012)}; invoke(t276396, NM(198), SITE(182657), t276397, uint32_t(3)); }); });
{ double i_110701 = 0.0;
for (; (i_110701 < n3_110696); (i_110701 = (i_110701 + 1.0))) {
{
const Value t276401 = listOf(f21026(((i_110701 + 0.5) / n3_110696), x02_110690, x12_110692, y02_110691, y12_110693, sag_110694)); Value a2_110702 = element(t276401, 0.0); Value b_110703 = element(t276401, 1.0); double w_110704 = (0.03 * num(({ const Value t276402[] = {Value(({ double t276403 = (num(t_110695) * 2.4); (t276403 + i_110701); }))}; call(G.sin11_5784, undefined, t276402, uint32_t(1)); })));
(void)({ const Value t276404 = p_110689; ({ const Value t276405[] = {listed({listed({Value((num(a2_110702) - 0.08)), b_110703}), listed({add(a2_110702, Value(0.08)), b_110703}), listed({add(a2_110702, Value(w_110704)), Value((num(b_110703) - 0.2))})}), ({ Value t276406 = listed({TX(380), TX(17766), TX(17767), TX(17471), TX(1789)}); element(t276406, Jmod(i_110701, 5.0)); }), G.INK22_5781, Value(0.006)}; invoke(t276404, NM(236), SITE(182658), t276405, uint32_t(4)); }); });
}
} }
return undefined;
}
// HALL4 174622
Value w21055(const Call& c) { (void)c;     Value kind3_110799 = c[0]; 
return made(SHAPE(1074), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4445), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21056, "back", 4, {}, 2)), Value(function(w21059, "live", 3, {kind3_110799}, 2)), Value(function(w21060, "over", 1, {}, 2))});
}
// function 175262
Value w21168(const Call& c) { (void)c;     Value p2_111065 = c[0]; 
(void)({ const Value t277543 = p2_111065; ({ const Value t277544[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17470)}; invoke(t277543, NM(236), SITE(183168), t277544, uint32_t(2)); }); });
(void)({ const Value t277545 = p2_111065; ({ const Value t277546[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5385), Value(0.008)}; invoke(t277545, NM(198), SITE(183169), t277546, uint32_t(3)); }); });
(void)({ const Value t277547 = p2_111065; ({ const Value t277548[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5385), Value(0.008)}; invoke(t277547, NM(198), SITE(183170), t277548, uint32_t(3)); }); });
return undefined;
}
// function 176016
Value w21306(const Call& c) { Globals& G = *now_; (void)c;     Value p_111482 = c[0]; Value w_111483 = c[1]; Value h4_111484 = c[2]; 
(void)({ const Value t278631[] = {p_111482, w_111483, h4_111484, TX(4763)}; call(G.speck2_5835, undefined, t278631, uint32_t(4)); });
{ double i_111485 = 0.0;
for (; (i_111485 < 90.0); (i_111485 = (i_111485 + 1.0))) {
{
double a2_111486 = (num(({ const Value t278633[] = {Value(1.0), Value(i_111485)}; call(G.hash_228, undefined, t278633, uint32_t(2)); })) * num(w_111483)); double b_111487 = (num(({ const Value t278634[] = {Value(2.0), Value(i_111485)}; call(G.hash_228, undefined, t278634, uint32_t(2)); })) * num(h4_111484));
(void)({ const Value t278635 = p_111482; ({ const Value t278636[] = {listed({listed({Value(a2_111486), Value((b_111487 - 0.04))}), listed({Value((a2_111486 + (0.03 * (num(({ const Value t278637[] = {Value(3.0), Value(i_111485)}; call(G.hash_228, undefined, t278637, uint32_t(2)); })) - 0.5)))), Value((b_111487 + 0.05))})}), (truthy(Jmod(i_111485, 3.0)) ? TX(18154) : TX(18155)), Value(0.005)}; invoke(t278635, NM(198), SITE(183666), t278636, uint32_t(3)); }); });
}
} }
(void)({ const Value t278638 = p_111482; ({ const Value t278639[] = {Value(0.12), Value((num(h4_111484) * 0.72)), Value(function(w21307, "", 1, {}, 2)), Value((-0.3))}; invoke(t278638, NM(447), SITE(183667), t278639, uint32_t(4)); }); });
return undefined;
}
// live 176347
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value p_111702 = c[0]; Value t_111703 = c[1]; Value q3_111704 = c[2]; 
double y_111705 = ((num(get(q3_111704, NM(215), SITE(183904))) / 2.0) - 0.03); Value u_111706 = ({ const Value t279141[] = {q3_111704, t_111703, Value(0.5), Value(1.1)}; call(G.since_5829, undefined, t279141, uint32_t(4)); });
(void)f6273(p_111702, TX(228), Value(0.1), Value((y_111705 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5833, NM(2060), SITE(183905)));
(void)({ const Value t279142 = p_111702; ({ const Value t279143[] = {Value(0.26), Value(y_111705), Value(function(w21378, "", 1, {u_111706}, 2)), Value(0.1), Value(1.35)}; invoke(t279142, NM(447), SITE(183906), t279143, uint32_t(5)); }); });
return undefined;
}
// keys 176818
Value w21451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111916 = get(self, NM(197), SITE(184502)); Value f3_111917 = get(self, NM(203), SITE(184503)); Value more7_111918 = lengthOf(get(self, NM(261), SITE(184504)), SITE(184505));
(void)({ const Value t279826 = get(f3_111917, NM(18), SITE(184506)); ({ const Value t279827[] = {TX(18282), Value(((!truthy(more7_111918) && !truthy(get(self, NM(2388), SITE(184507)))) && less(({ const Value t279831 = ({ Value t279829; t279829 = lengthOf(({ const Value t279830 = get(self, NM(535), SITE(184508)); if (t279830.none()) goto L279828; get(t279830, NM(2008), SITE(184509)); }), SITE(184510)); L279828: t279829; }); truthy(t279831) ? t279831 : Value(0.0); }), Value(2.0), 1)))}; invoke(t279826, NM(19), SITE(184511), t279827, uint32_t(2)); }); });
if (truthy(more7_111918)) {
{
if (!equal(get(get(f3_111917, NM(2410), SITE(184512)), NM(4090), SITE(184513)), TX(18283))) {
(void)({ const Value t279832 = glue({TX(18284), get(self, NM(49), SITE(184514)), TX(18285)}); set(f3_111917, NM(2399), t279832, SITE(184515)); t279832; });
}
(void)({ const Value t279833 = TX(18283); set(get(f3_111917, NM(2410), SITE(184516)), NM(4090), t279833, SITE(184517)); t279833; });
return undefined;
}
}
(void)({ const Value t279834 = TX(2); set(get(f3_111917, NM(2410), SITE(184518)), NM(4090), t279834, SITE(184519)); t279834; });
(void)({ const Value t279836 = ({ const Value t279835 = global(NM(1058), SITE(184520)); invoke(t279835, NM(966), SITE(184521), nullptr, uint32_t(0)); }); set(self, NM(2019), t279836, SITE(184522)); t279836; });
if (truthy(get(self, NM(2388), SITE(184523)))) {
(void)({ const Value t279837 = TX(18286); set(f3_111917, NM(2399), t279837, SITE(184524)); t279837; });
} else {
(void)({ const Value t279843 = glue({(truthy(get(get(self, NM(535), SITE(184527)), NM(37), SITE(184528))) ? glue({TX(2753), ({ const Value t279838[] = {get(get(self, NM(535), SITE(184525)), NM(37), SITE(184526))}; call(h4_111916, undefined, t279838, uint32_t(1)); }), TX(2695)}) : TX(2)), TX(14461), ({ const Value t279841 = ({ const Value t279839 = get(get(self, NM(535), SITE(184529)), NM(2008), SITE(184530)); ({ const Value t279840[] = {Value(function(w21452, "", 1, {h4_111916}, 2))}; invoke(t279839, NM(16), SITE(184531), t279840, uint32_t(1)); }); }); ({ const Value t279842[] = {TX(2)}; invoke(t279841, NM(17), SITE(184532), t279842, uint32_t(1)); }); }), TX(2740)}); set(f3_111917, NM(2399), t279843, SITE(184533)); t279843; });
}
(void)({ Value t279845 = get(self, NM(2143), SITE(184536)); ({ const Value t279844 = get(get(self, NM(2143), SITE(184534)), NM(4098), SITE(184535)); set(t279845, NM(2418), t279844, SITE(184537)); t279844; }); });
(void)({ const Value t279846 = self; invoke(t279846, NM(2563), SITE(184538), nullptr, uint32_t(0)); });
return undefined;
}
// function 176942
Value w21475(const Call& c) { Globals& G = *now_; (void)c;     const Value t279948 = listOf(c[0]); Value n3_111947 = element(t279948, 0.0); Value v_111948 = element(t279948, 1.0); 
return glue({TX(18306), ({ const Value t279949[] = {v_111948}; call(G.low8_5862, undefined, t279949, uint32_t(1)); }), TX(4839), n3_111947, TX(18307), Value(Jmax(3.0, Jround(num(v_111948)))), TX(18308)});
}
// function 177460
Value w21592(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_112179 = c[0]; 
return glue({TX(18413), Value((num(({ const Value t281048 = get(self, NM(74), SITE(185819)); ({ const Value t281049[] = {c2_112179}; invoke(t281048, NM(2), SITE(185820), t281049, uint32_t(1)); }); })) - 1.0)), TX(14040), (truthy(get(c2_112179, NM(879), SITE(185821))) ? TX(14041) : TX(2)), TX(14047), ({ const Value t281050[] = {get(c2_112179, NM(2009), SITE(185822))}; call(G.h3_5857, undefined, t281050, uint32_t(1)); }), (truthy(({ const Value t281052[] = {c2_112179}; call(G.sum4_5860, undefined, t281052, uint32_t(1)); })) ? glue({TX(18288), ({ const Value t281051[] = {c2_112179}; call(G.sum4_5860, undefined, t281051, uint32_t(1)); }), TX(18275)}) : TX(2)), TX(4882)});
}
// pedals 178446
Value w21741(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5943 = ({ const Value t282073 = global(NM(1058), SITE(186802)); invoke(t282073, NM(966), SITE(186803), nullptr, uint32_t(0)); }));
(void)({ const Value t282074 = G.host3_5878; ({ const Value t282075[] = {TX(4789), made(SHAPE(1096), {(truthy(G.reined_5944) ? Value(0.0) : (truthy(({ Value t282077; t282077 = ({ const Value t282078 = G.aided_5942; if (t282078.none()) goto L282076; get(t282078, NM(122), SITE(186806)); }); L282076: t282077; })) ? get(G.aided_5942, NM(1919), SITE(186804)) : get(G.S36_5897, NM(1919), SITE(186805)))), Value(({ Value t282083 = get(G.S36_5897, NM(564), SITE(186807)); Value t282084 = ({ const Value t282082 = ({ Value t282080; t282080 = ({ const Value t282081 = G.aided_5942; if (t282081.none()) goto L282079; get(t282081, NM(564), SITE(186808)); }); L282079: t282080; }); truthy(t282082) ? t282082 : Value(0.0); }); Jmax(Jmax(num(t282083), num(t282084)), num(G.reined_5944)); })), get(G.S36_5897, NM(1975), SITE(186809))})}; invoke(t282074, NM(2366), SITE(186810), t282075, uint32_t(2)); }); });
return undefined;
}
// starts 178704
Value w21768(const Call& c) { Globals& G = *now_; (void)c;      
Value t_112510 = get(G.host3_5878, NM(966), SITE(187065)); double v_112511 = std::fabs(num(({ const Value t282323 = get(t_112510, NM(1883), SITE(187066)); truthy(t282323) ? t282323 : Value(0.0); })));
return Value(((equal(get(t_112510, NM(35), SITE(187067)), Value(1.0)) && !((num(get(t_112510, NM(2599), SITE(187068))) - v_112511) > 8.0)) && ((v_112511 < 3.0) || (equal(get(G.S36_5897, NM(1047), SITE(187069)), TX(38)) && (equal(get(t_112510, NM(1799), SITE(187070)), Value(0.0)) || (equal(get(t_112510, NM(1799), SITE(187071)), Value(1.0)) && less(get(t_112510, NM(71), SITE(187072)), Value(0.0), 0)))))));
}
// easy 179040
Value w21825(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_5897, NM(2375), SITE(187294)), NM(526), SITE(187295)), Value(2.0), 0));
}
// cycBox 179261
Value w21867(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5897, NM(1047), SITE(187489)), TX(38)) ? f6337(TX(55), Value((equal(call(G.boxNow_5970, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5897, NM(2375), SITE(187485)), NM(107), SITE(187486)), Value(0.0)) && less(get(get(G.S36_5897, NM(2375), SITE(187487)), NM(1396), SITE(187488)), Value(2.0), 0)) ? f6337(TX(1495), add(get(get(G.S36_5897, NM(2375), SITE(187481)), NM(1396), SITE(187482)), Value(1.0))) : ({ ({ const bool t282738 = equal(get(get(G.S36_5897, NM(2375), SITE(187483)), NM(107), SITE(187484)), Value(2.0)); !t282738 ? Value(t282738) : f6337(TX(1495), Value(0.0)); }); (({ const Value t282739[] = {TX(55), Value(3.0)}; call(G.flip3_6078, undefined, t282739, uint32_t(2)); })); })));
}
// function 179818
Value w21997(const Call& c) { Globals& G = *now_; (void)c;     Value e_112752 = c[0]; 
if ((equal(get(get(e_112752, NM(3609), SITE(188243)), NM(49), SITE(188244)), TX(19099)) && !truthy(get(get(e_112752, NM(3609), SITE(188245)), NM(515), SITE(188246))))) {
{
(void)({ Value t283582 = get(e_112752, NM(3609), SITE(188252)); ({ const Value t283581 = (truthy(({ const Value t283579 = regex(TX(18769), ""); ({ const Value t283580[] = {get(get(G.drivers_4640, NM(966), SITE(188249)), NM(64), SITE(188250))}; invoke(t283579, NM(225), SITE(188251), t283580, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4640, NM(966), SITE(188247)), NM(64), SITE(188248))); set(t283582, NM(515), t283581, SITE(188253)); t283581; }); });
(void)({ Value t283584 = get(e_112752, NM(3609), SITE(188256)); ({ const Value t283583 = get(get(G.drivers_4640, NM(966), SITE(188254)), NM(64), SITE(188255)); set(t283584, NM(4139), t283583, SITE(188257)); t283583; }); });
}
}
return undefined;
}
// wake5 181139
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_6203) {
{
(void)(G.on12_6203 = true);
(void)({ const Value t284075[] = {G.go3_6209, Value(0.0)}; call(global(NM(1060), SITE(188739)), undefined, t284075, uint32_t(2)); });
}
}
return undefined;
}
// function 181206
Value w22155(const Call& c) { (void)c;     Value r_112887 = c[0]; 
return ({ const Value t284130[] = {r_112887, Value(0.0)}; call(global(NM(1060), SITE(188808)), undefined, t284130, uint32_t(2)); });
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w145, "germanykit.js:22 long"},
{(const void*)w355, "road.js:142 function"},
{(const void*)w368, "road.js:159 function"},
{(const void*)f378, "road.js:24 kind3"},
{(const void*)f417, "road.js:168 find2"}, {(const void*)w417, "road.js:168 find2"},
{(const void*)w426, "road.js:185 function"},
{(const void*)f564, "figure.js:159 disc"}, {(const void*)w564, "figure.js:159 disc"},
{(const void*)f577, "figure.js:184 head"},
{(const void*)w655, "figure.js:214 stinger"},
{(const void*)f742, "wildkin.js:55 part2"},
{(const void*)w878, "roadstop.js:73 function"},
{(const void*)g1094, "stationlocal.js:141 function"}, {(const void*)w1094, "stationlocal.js:141 function"},
{(const void*)w1096, "stationlocal.js:142 n"},
{(const void*)w1102, "stationlocal.js:149 function"},
{(const void*)g1114, "stationlocal.js:158 function"}, {(const void*)w1114, "stationlocal.js:158 function"},
{(const void*)g1123, "stationlocal.js:162 function"}, {(const void*)w1123, "stationlocal.js:162 function"},
{(const void*)g1252, "stationwild.js:58 function"}, {(const void*)w1252, "stationwild.js:58 function"},
{(const void*)w1275, "stationwild.js:64 function"},
{(const void*)w1294, "stationrest.js:45 function"},
{(const void*)g1319, "stationrest.js:58 function"}, {(const void*)w1319, "stationrest.js:58 function"},
{(const void*)f1434, "stationmoon.js:10 moon"},
{(const void*)w1445, "stationmoon.js:16 function"},
{(const void*)f1570, "roadposts.js:22 stone2"},
{(const void*)w1582, "carforms.js:384 function"},
{(const void*)w1596, "bodylight.js:34 function"},
{(const void*)w1608, "carpipes.js:23 function"},
{(const void*)w1609, "carpipes.js:24 function"},
{(const void*)w1650, "carart.js:1236 closePath"},
{(const void*)w1654, "carart.js:1237 function"},
{(const void*)w1682, "carart.js:1301 function"},
{(const void*)w1881, "groundwork.js:19 function"},
{(const void*)f1931, "roadpaint.js:63 dashes"},
{(const void*)w1947, "roadpaint.js:71 function"},
{(const void*)f1985, "roadpaint.js:95 arrows"},
{(const void*)f2032, "roadview.js:166 hornOn"},
{(const void*)f2062, "roadview.js:367 at15"},
{(const void*)f2089, "roadview.js:400 p"},
{(const void*)f2352, "roadview.js:217 keep4"}, {(const void*)w2352, "roadview.js:217 keep4"},
{(const void*)f2353, "roadview.js:217 go4"},
{(const void*)f2405, "roadview.js:631 top3"},
{(const void*)w2434, "roadview.js:845 function"},
{(const void*)w2599, "nevadaland.js:111 function"},
{(const void*)f2656, "nevadacanyon.js:55 flush2"},
{(const void*)w2664, "nevadacity.js:127 function"},
{(const void*)w2815, "asiaview.js:95 function"},
{(const void*)f2818, "asiaview.js:104 tint4"},
{(const void*)f2849, "asiaview.js:150 r"},
{(const void*)f2871, "asiaview.js:385 dress2"}, {(const void*)w2871, "asiaview.js:385 dress2"},
{(const void*)w2907, "asiaplaces.js:74 function"},
{(const void*)w3078, "floridaplaces.js:116 function"},
{(const void*)w3235, "mooncity.js:128 function"},
{(const void*)w3238, "mooncity.js:129 function"},
{(const void*)f3460, "dreamview.js:100 rocket"},
{(const void*)w3495, "japankit.js:154 function"},
{(const void*)w3511, "japankit.js:170 function"},
{(const void*)w3679, "japansights.js:39 function"},
{(const void*)w3691, "japansights.js:56 function"},
{(const void*)f3734, "japanroad.js:23 trails"},
{(const void*)w3776, "coarse.js:52 function"},
{(const void*)w3818, "gorge.js:58 function"},
{(const void*)w3931, "earth.js:77 function"},
{(const void*)f4010, "portal.js:33 wet7"},
{(const void*)f4011, "portal.js:33 tone3"},
{(const void*)f4069, "fans.js:32 poly2"},
{(const void*)f4169, "stop.js:20 verge5"},
{(const void*)w4193, "form3.js:21 function"},
{(const void*)w4246, "form3.js:146 function"},
{(const void*)f4324, "form3.js:192 e"},
{(const void*)f4404, "storypeople.js:16 P15"},
{(const void*)f4552, "cliffs.js:15 Y"},
{(const void*)f4578, "wetland.js:20 r"},
{(const void*)f4662, "solid.js:34 X"},
{(const void*)w4770, "solid.js:100 function"},
{(const void*)w4773, "solid.js:103 function"},
{(const void*)w4846, "traffic.js:57 function"},
{(const void*)w4946, "rear.js:27 function"},
{(const void*)f4980, "fork.js:24 edge5"},
{(const void*)f4994, "scene.js:238 cog"},
{(const void*)w5005, "crash.js:132 function"},
{(const void*)f5036, "garage.js:5 wide4"},
{(const void*)w5048, "ground.js:34 function"},
{(const void*)f5106, "builder.js:81 week2"}, {(const void*)w5106, "builder.js:81 week2"},
{(const void*)f5280, "career.js:289 ladderWithout"},
{(const void*)w5322, "career.js:421 function"},
{(const void*)f5405, "career.js:768 settleIn"},
{(const void*)w5615, "shopunder.js:28 function"},
{(const void*)w5686, "shopollie.js:94 function"},
{(const void*)w5731, "shopdrive.js:36 function"},
{(const void*)w5812, "shophome.js:68 function"},
{(const void*)w5870, "shopshed.js:138 function"},
{(const void*)w5883, "shopshed.js:164 at"},
{(const void*)f5898, "shopshed.js:189 folds2"}, {(const void*)w5898, "shopshed.js:189 folds2"},
{(const void*)w5936, "shopshed.js:231 at"},
{(const void*)w6026, "shoppaint.js:35 function"},
{(const void*)w6054, "shopacts.js:36 at"},
{(const void*)w6158, "shopvoice.js:79 function"},
{(const void*)w6400, "clocks.js:1 chief"},
{(const void*)w6476, "draw.js:170 block"},
{(const void*)w6488, "draw.js:186 function"},
{(const void*)w6540, "draw.js:276 draw"},
{(const void*)f6554, "dials2.js:15 spot6"},
{(const void*)w6580, "dials2.js:71 function"},
{(const void*)w6732, "swaps.js:420 kitOf"},
{(const void*)w6800, "dials.js:129 two6"},
{(const void*)w6886, "dials.js:307 major"},
{(const void*)w7010, "dials.js:500 place"},
{(const void*)w7060, "clocks.js:23 v"},
{(const void*)w7068, "clocks.js:40 TEMPS"},
{(const void*)w7095, "clocks.js:181 on"},
{(const void*)w7117, "clocks.js:213 function"},
{(const void*)w7126, "clocks.js:226 function"},
{(const void*)w7160, "clocks.js:294 scale"},
{(const void*)w7285, "motion.js:75 metres"},
{(const void*)w7306, "shelter.js:16 within"},
{(const void*)w7447, "water.js:60 list"},
{(const void*)w7454, "water.js:81 wet"},
{(const void*)w7599, "germanydom.js:101 day"},
{(const void*)w7672, "germanystation.js:35 function"},
{(const void*)w7984, "germanyland.js:164 gate"},
{(const void*)w8229, "roadfast.js:20 function"},
{(const void*)w8392, "roadhand.js:67 late"},
{(const void*)w8439, "traffic.js:30 thin"},
{(const void*)w8487, "roadlife.js:4 P4"},
{(const void*)w8593, "figure.js:107 downdog"},
{(const void*)w8743, "roadyard.js:25 box3"},
{(const void*)w8744, "roadyard.js:31 tight"},
{(const void*)w9120, "stationlife.js:84 cop"},
{(const void*)w9147, "stationlife.js:106 leave"},
{(const void*)w9164, "stationlife.js:136 function"},
{(const void*)w9169, "stationlife.js:143 home"},
{(const void*)w9268, "stationlife.js:254 courier"},
{(const void*)w9358, "roadherd.js:17 spot"},
{(const void*)w9364, "roadherd.js:21 begin"},
{(const void*)w9375, "roadherd.js:52 function"},
{(const void*)w9488, "carart.js:1330 function"},
{(const void*)w9526, "shopwrecks.js:1 net"},
{(const void*)w9632, "roadage.js:78 function"},
{(const void*)w9783, "clouds.js:123 byHand"},
{(const void*)w9818, "weather.js:96 news"},
{(const void*)w9851, "wild.js:17 when"},
{(const void*)w9908, "wild.js:120 function"},
{(const void*)w9937, "weatherview.js:30 W"},
{(const void*)w9942, "weatherview.js:52 veilOver"},
{(const void*)w10003, "shopthings.js:23 w"},
{(const void*)w10004, "shopthings.js:24 ink"},
{(const void*)w10069, "shopthings.js:117 plate3"},
{(const void*)w10125, "shopwrecks.js:77 function"},
{(const void*)w10126, "shopwrecks.js:77 function"},
{(const void*)w10153, "shopwrecks.js:116 mesh"},
{(const void*)w10236, "light.js:196 halfOf2"},
{(const void*)w10237, "stills.js:10 alive"},
{(const void*)w10403, "alpsvillage.js:16 function"},
{(const void*)w10452, "alpsland.js:14 dolomites"},
{(const void*)f10477, "alpsland.js:37 on13"},
{(const void*)w10486, "alpsland.js:65 function"},
{(const void*)w10511, "alpsregions.js:32 species"},
{(const void*)w10564, "alpslittles.js:68 postbus"},
{(const void*)w10647, "nevadaview.js:42 prickly"},
{(const void*)w10690, "nevadaview.js:228 function"},
{(const void*)w10864, "nevadaregions.js:45 species"},
{(const void*)w10884, "nevadathird.js:4 dry2"},
{(const void*)w10981, "nevadasights.js:100 fireview"},
{(const void*)w10988, "nevadasights.js:110 oldlodge"},
{(const void*)w11006, "nevadasights.js:130 function"},
{(const void*)w11094, "nevadalittles.js:70 condor"},
{(const void*)w11156, "nevadalittles.js:141 haultruck"},
{(const void*)w11159, "nevadalittles.js:145 hardhats"},
{(const void*)w11181, "nevadalittles.js:173 balestack"},
{(const void*)w11187, "nevadalittles.js:181 oldtractors"},
{(const void*)f11226, "nevadacity.js:65 at15"},
{(const void*)w11246, "nevadacity.js:109 rapids"},
{(const void*)w11377, "africalittles.js:36 each"},
{(const void*)w11426, "africalittles.js:68 each"},
{(const void*)w11635, "africamarket.js:40 function"},
{(const void*)w11756, "asiaview.js:254 market"},
{(const void*)w11771, "asiaview.js:292 shrinerock"},
{(const void*)w11936, "asiaplaces.js:227 sulphur"},
{(const void*)w11946, "asiaplaces.js:241 function"},
{(const void*)w12051, "africaplaces.js:190 function"},
{(const void*)w12145, "africa.js:161 species"},
{(const void*)w12156, "asiabazaar.js:9 function"},
{(const void*)w12165, "asiabazaar.js:17 function"},
{(const void*)w12190, "asiabazaar.js:40 kind2"},
{(const void*)w12203, "asiabazaar.js:55 function"},
{(const void*)w12205, "asiabazaar.js:57 function"},
{(const void*)w12210, "asiabazaar.js:66 phsar"},
{(const void*)w12234, "asia.js:13 steep"},
{(const void*)w12352, "floridaview.js:176 function"},
{(const void*)w12388, "floridaview.js:222 lounger"},
{(const void*)w12389, "floridaview.js:223 parasol2"},
{(const void*)w12485, "floridaplaces.js:23 ends2"},
{(const void*)w12569, "floridaplaces.js:209 function"},
{(const void*)w12750, "florida.js:154 function"},
{(const void*)w12868, "moontown.js:40 function"},
{(const void*)w12905, "moontown.js:80 hives"},
{(const void*)w12906, "moontown.js:81 wash"},
{(const void*)w12947, "mooncity.js:7 lampDay"},
{(const void*)w12965, "mooncity.js:16 ground"},
{(const void*)w12978, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13099, "moonsights.js:56 picnic"},
{(const void*)w13150, "dreamview.js:25 leap2"},
{(const void*)w13350, "japantokyo.js:153 function"},
{(const void*)w13390, "japansights.js:12 function"},
{(const void*)w13455, "japanplaces.js:74 goldhall"},
{(const void*)w13494, "japanlittles.js:18 tint"},
{(const void*)w13578, "japanlittles.js:112 anglers"},
{(const void*)w13586, "japanlittles.js:120 squiddry"},
{(const void*)w13606, "japanlittles.js:140 photographers"},
{(const void*)w13608, "japanlittles.js:143 steamvent"},
{(const void*)w13672, "japan.js:32 function"},
{(const void*)w13714, "stamps.js:13 with"},
{(const void*)w13721, "stamps.js:22 function"},
{(const void*)w13722, "stamps.js:22 function"},
{(const void*)f13880, "rails.js:34 D10"},
{(const void*)f13903, "rails.js:77 panes5"},
{(const void*)w13951, "sites.js:54 stall"},
{(const void*)w13975, "sites.js:81 banyan"},
{(const void*)w13977, "sites.js:88 washing"},
{(const void*)w14017, "sites.js:141 tyres"},
{(const void*)w14042, "sites.js:171 build"},
{(const void*)w14051, "sites.js:200 up"},
{(const void*)w14158, "moon.js:17 linesOf"},
{(const void*)w14318, "moon.js:155 function"},
{(const void*)w14347, "moon.js:160 lanterns"},
{(const void*)w14355, "moon.js:161 function"},
{(const void*)f14399, "moon.js:207 Y"},
{(const void*)f14413, "moon.js:224 quad2"},
{(const void*)w14526, "loose.js:42 puff"},
{(const void*)w14538, "cast.js:18 step"},
{(const void*)w14556, "tokyo.js:4 function"},
{(const void*)f14718, "scene.js:186 put7"},
{(const void*)f14789, "scene.js:249 W9"},
{(const void*)w14804, "scene.js:275 hang"},
{(const void*)w15003, "traffic.js:38 pipe2"},
{(const void*)w15086, "traffic.js:231 back"},
{(const void*)w15300, "traffic.js:600 back"},
{(const void*)w15309, "traffic.js:609 nose"},
{(const void*)f15469, "young.js:17 h4"},
{(const void*)w15523, "young.js:441 function"},
{(const void*)w15548, "young.js:650 rear"},
{(const void*)w15550, "young.js:677 bonnet"},
{(const void*)w15561, "young.js:755 dash"},
{(const void*)f15633, "icons.js:3 t"},
{(const void*)w15902, "hoods.js:87 draw"},
{(const void*)w15908, "hoods.js:90 draw"},
{(const void*)w15954, "out.js:26 box"},
{(const void*)w15974, "out.js:52 aero"},
{(const void*)w16055, "ride.js:1 Ride"},
{(const void*)w16070, "herd.js:25 function"},
{(const void*)w16087, "moonview.js:18 function"},
{(const void*)w16135, "yard.js:6 constructor"},
{(const void*)w16152, "sunmap.js:21 all"},
{(const void*)w16219, "rear.js:6 tall"},
{(const void*)f16229, "rear.js:36 at15"},
{(const void*)f16272, "view.js:53 O2"}, {(const void*)w16272, "view.js:53 O2"},
{(const void*)w16278, "view.js:58 function"},
{(const void*)w16289, "view.js:72 function"},
{(const void*)w16397, "young.js:9 door"},
{(const void*)w16543, "glass.js:21 function"},
{(const void*)w16612, "scene.js:151 spray"},
{(const void*)w16688, "scene.js:430 body"},
{(const void*)f16718, "scene.js:599 Y"},
{(const void*)w16752, "scene.js:668 front"},
{(const void*)w16795, "crash.js:109 smoke"},
{(const void*)w16831, "ride.js:50 function"},
{(const void*)w16859, "strip.js:23 function"},
{(const void*)w16881, "strip.js:86 function"},
{(const void*)w16957, "garage.js:44 open"},
{(const void*)w17156, "surroundlife.js:54 function"},
{(const void*)w17206, "surroundlife.js:107 function"},
{(const void*)w17259, "surroundlife.js:163 function"},
{(const void*)w17399, "surround.js:99 function"},
{(const void*)w17400, "surround.js:100 function"},
{(const void*)w17582, "station.js:68 warm"},
{(const void*)w17599, "station.js:107 C7"},
{(const void*)w17610, "station.js:127 function"},
{(const void*)w17625, "station.js:148 hush"},
{(const void*)f17662, "station.js:218 n3"},
{(const void*)w17747, "announcer.js:70 function"},
{(const void*)w17757, "announcer.js:82 function"},
{(const void*)w17774, "announcer.js:95 function"},
{(const void*)w17797, "announcer.js:113 function"},
{(const void*)f17868, "stage.js:143 mouth2"},
{(const void*)w17890, "venue.js:16 step"},
{(const void*)w17894, "venue.js:34 id"},
{(const void*)w17911, "venue.js:54 blind"},
{(const void*)w17946, "venue.js:109 function"},
{(const void*)w18079, "tour.js:61 see"},
{(const void*)w18088, "tour.js:68 lefty"},
{(const void*)w18106, "tour.js:110 function"},
{(const void*)w18170, "tilt.js:10 constructor"},
{(const void*)w18222, "hello.js:42 on13"},
{(const void*)w18300, "yearday.js:2 yearDay"},
{(const void*)w18413, "story.js:223 none"},
{(const void*)w18478, "story.js:326 tease"},
{(const void*)w18571, "story.js:490 function"},
{(const void*)w18643, "career.js:189 function"},
{(const void*)w18680, "career.js:245 noRuns"},
{(const void*)w18681, "career.js:245 function"},
{(const void*)w18726, "career.js:320 function"},
{(const void*)w18730, "career.js:344 wayOf"},
{(const void*)w18734, "career.js:354 short"},
{(const void*)w18791, "career.js:490 ok"},
{(const void*)w18835, "career.js:501 text"},
{(const void*)w18915, "career.js:592 sponsor"},
{(const void*)w18924, "career.js:602 function"},
{(const void*)w18954, "career.js:638 price"},
{(const void*)w19118, "career.js:1020 function"},
{(const void*)w19211, "careerrun.js:54 tick"},
{(const void*)w19320, "shopcar.js:34 function"},
{(const void*)w19371, "shopway.js:23 go"},
{(const void*)w19407, "shopollie.js:1 stove"},
{(const void*)w19415, "shopunder.js:8 function"},
{(const void*)w19642, "shopdrive.js:63 function"},
{(const void*)w19683, "shophome.js:31 function"},
{(const void*)w19698, "shophome.js:77 function"},
{(const void*)w19710, "shophome.js:89 function"},
{(const void*)w19759, "shophome.js:133 function"},
{(const void*)w19944, "shopacts.js:166 standBack"},
{(const void*)w19990, "shoplife.js:23 function"},
{(const void*)f20002, "shoplife.js:28 far7"},
{(const void*)w20023, "shoplife.js:34 function"},
{(const void*)w20079, "shoplife.js:55 function"},
{(const void*)w20100, "shopvoice.js:6 lim7"},
{(const void*)w20160, "shopsound.js:49 begin"},
{(const void*)w20204, "shop.js:54 view"},
{(const void*)w20503, "firstplaces.js:117 function"},
{(const void*)w20555, "firstevening.js:42 still"},
{(const void*)w20686, "tin.js:60 reach"},
{(const void*)w20789, "weekcard.js:52 till"},
{(const void*)w20924, "weekcard.js:158 function"},
{(const void*)w21017, "storyart.js:32 pennant"},
{(const void*)w21025, "storyart.js:37 bunting"},
{(const void*)w21055, "storyart.js:67 HALL4"},
{(const void*)w21168, "storyart.js:130 function"},
{(const void*)w21306, "storyart.js:196 function"},
{(const void*)w21377, "storyart.js:221 live"},
{(const void*)w21451, "storyview.js:56 keys"},
{(const void*)w21475, "careerview.js:65 function"},
{(const void*)w21592, "careerview.js:198 function"},
{(const void*)w21741, "main.js:200 pedals"},
{(const void*)w21768, "main.js:251 starts"},
{(const void*)w21825, "main.js:291 easy"},
{(const void*)w21867, "main.js:323 cycBox"},
{(const void*)w21997, "main.js:443 function"},
{(const void*)w22149, "makerwork.js:4 wake5"},
{(const void*)w22155, "dyno.worker.js:8 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
