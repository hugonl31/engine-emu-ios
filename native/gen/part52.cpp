#include "game.hpp"
// folkIn 9928
Value f34(Value w_7834, Value a2_7835, Value b_7836, Value time_7837, Value q2_7838) { Globals& G = *now_; if (missing(q2_7838)) q2_7838 = Value(object()); 
Value out10_7839 = Value(array()); Value land2_7840 = get(w_7834, NM(79), SITE(302));
if (truthy(({ const bool t384 = equal(get(land2_7840, NM(50), SITE(303)), TX(64)); t384 ? Value(t384) : get(w_7834, NM(123), SITE(304)); }))) {
return out10_7839;
}
Value built3_7841 = ({ double t385 = (num(a2_7835) - 400.0); f33(w_7834, Value(t385), add(b_7836, Value(400.0))); });
{ double f3_7842 = (std::floor((num(a2_7835) / G.FIELD2_379)) - 2.0);
for (; ({ double t387 = f3_7842; (t387 <= (std::floor((num(b_7836) / G.FIELD2_379)) + 2.0)); }); (f3_7842 = (f3_7842 + 1.0))) {
{
double s0_7843 = ({ double t388 = f3_7842; (t388 * G.FIELD2_379); });
if ((s0_7843 < 0.0)) {
continue;
}
Value c2_7844 = ({ const Value t389 = w_7834; ({ const Value t390[] = {Value(s0_7843)}; invoke(t389, NM(118), SITE(305), t390, uint32_t(1)); }); }); Value R5_7845 = get(c2_7844, NM(121), SITE(306));
if (!truthy(({ Value t392; t392 = ({ const Value t393 = R5_7845; if (t393.none()) goto L391; get(t393, NM(130), SITE(307)); }); L391: t392; }))) {
continue;
}
double n0_7846 = ({ double t404 = ({ double t402 = ({ double t400 = (1.6 * num(({ const Value t395 = ({ Value t394 = G.MANY2_381; element(t394, get(c2_7844, NM(120), SITE(308))); }); !t395.none() ? t395 : Value(2.8); }))); (t400 * num(({ const Value t396[] = {({ const Value t397 = get(q2_7838, NM(133), SITE(309)); !t397.none() ? t397 : Value(13.0); }), ({ const Value t398 = G.LATE3_382; ({ const Value t399[] = {get(c2_7844, NM(120), SITE(310))}; invoke(t398, NM(58), SITE(311), t399, uint32_t(1)); }); })}; call(G.busy_383, undefined, t396, uint32_t(2)); }))); }); (t402 * (1.0 - (0.6 * num(({ const Value t401 = get(q2_7838, NM(134), SITE(312)); truthy(t401) ? t401 : Value(0.0); }))))); }); (t404 * (less(({ const Value t403 = get(q2_7838, NM(135), SITE(313)); !t403.none() ? t403 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t405((truthy(get(q2_7838, NM(136), SITE(314))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t405.next();) { Value side7_7847 = t405.now();
{
double e_7848 = (less(side7_7847, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7849 = ({ const Value t406[] = {get(w_7834, NM(137), SITE(315)), Value((5200.0 + e_7848)), Value(f3_7842)}; call(G.hash_260, undefined, t406, uint32_t(3)); }); double n3_7850 = std::floor(num(({ double t408 = (n0_7846 * (0.35 + (1.3 * num(h0_7849)))); add(Value(t408), ({ const Value t407[] = {get(w_7834, NM(137), SITE(316)), Value((5201.0 + e_7848)), Value(f3_7842)}; call(G.hash_260, undefined, t407, uint32_t(3)); })); })));
{ double j_7851 = 0.0;
for (; (j_7851 < n3_7850); (j_7851 = (j_7851 + 1.0))) {
(void)({ double t410 = f3_7842; f37(w_7834, c2_7844, t410, j_7851, side7_7847, time_7837, a2_7835, b_7836, q2_7838, out10_7839, built3_7841); });
} }
}
}
}
} }
return (truthy(get(q2_7838, NM(138), SITE(317))) ? out10_7839 : f35(out10_7839));
}
// wire 10962
Value w118(const Call& c) { (void)c;   Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8430 = c.fn->held_()[1]; const Value Y_8429 = c.fn->held_()[2]; const Value X_8428 = c.fn->held_()[3]; const Value out10_8431 = c.fn->held_()[4];  Value c2_8459 = c[0]; Value l_8460 = c[1]; 
(void)(M7_8433->v = null);
if (truthy(({ const Value t1176 = only2_8430; !truthy(t1176) ? t1176 : Value(!equal(c2_8459, only2_8430)); }))) {
return undefined;
}
Value H6_8461 = ({ const Value t1177 = l_8460; ({ const Value t1178[] = {Value(function(w119, "", 1, {Y_8429, c2_8459, Value(reinterpret_cast<uint64_t>(M7_8433), 0)}, 2))}; invoke(t1177, NM(16), SITE(823), t1178, uint32_t(1)); }); });
if ((({ Value t1183 = ({ const Value t1179 = global(NM(14), SITE(824)); ({ Arr* t1180 = array(1); spread(t1180, H6_8461); const Value t1180r = invoke(t1179, NM(251), SITE(825), t1180->a, uint32_t(t1180->n)); keep(t1180); t1180r; }); }); (num(t1183) - num(({ const Value t1181 = global(NM(14), SITE(826)); ({ Arr* t1182 = array(1); spread(t1182, H6_8461); const Value t1182r = invoke(t1181, NM(252), SITE(827), t1182->a, uint32_t(t1182->n)); keep(t1182); t1182r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_8463 = 1.0;
for (; ({ double t1185 = i_8463; less(Value(t1185), lengthOf(l_8460, SITE(828)), 0); }); (i_8463 = (i_8463 + 1.0))) {
{
Value p_8464 = ({ Value t1186 = element(element(l_8460, (i_8463 - 1.0)), 0.0); f115(c2_8459, t1186, element(element(l_8460, (i_8463 - 1.0)), 1.0), M7_8433); }); Value q2_8465 = ({ Value t1187 = element(element(l_8460, i_8463), 0.0); f115(c2_8459, t1187, element(element(l_8460, i_8463), 1.0), M7_8433); }); Value a2_8466 = ({ const Value t1188[] = {element(p_8464, 0.0)}; call(X_8428, undefined, t1188, uint32_t(1)); }); Value b_8467 = ({ const Value t1189[] = {element(q2_8465, 0.0)}; call(X_8428, undefined, t1189, uint32_t(1)); }); Value y_8468 = ({ const Value t1190[] = {element(p_8464, 1.0)}; call(Y_8429, undefined, t1190, uint32_t(1)); });
if (((std::fabs((num(b_8467) - num(a2_8466))) > 2.0) && (std::fabs((num(({ const Value t1191[] = {element(q2_8465, 1.0)}; call(Y_8429, undefined, t1191, uint32_t(1)); })) - num(y_8468))) < 0.05))) {
(void)({ const Value t1194 = ({ const Value t1193 = out10_8431; Value t1192 = get(t1193, NM(253), SITE(829)); if (!truthy(t1192)) { t1192 = Value(array()); set(t1193, NM(253), t1192, SITE(830)); } t1192; }); ({ const Value t1195[] = {listed({Value(Jmin(num(a2_8466), num(b_8467))), Value(Jmax(num(a2_8466), num(b_8467))), y_8468})}; invoke(t1194, NM(2), SITE(831), t1195, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// n3 21416
Value f498(double x_10981, double z_10982, double c2_10975, double s2_10974) { 
return listed({Value(((x_10981 * c2_10975) + (z_10982 * s2_10974))), Value(0.0), Value(((z_10982 * c2_10975) - (x_10981 * s2_10974)))});
}
// f3 25891
Value f577(Value s2_11741, Value r_11742, Value w_11743) { 
double c2_11744 = std::cos(num(get(s2_11741, NM(153), SITE(4592)))); double d_11745 = std::sin(num(get(s2_11741, NM(153), SITE(4593))));
return listed({Value(({ double t7233 = (num(r_11742) * c2_11744); (t7233 - (num(w_11743) * d_11745)); })), Value(({ double t7234 = (num(r_11742) * d_11745); (t7234 + (num(w_11743) * c2_11744)); }))});
}
// function 25957
Value w585(const Call& c) { (void)c;     Value t_11808 = c[0]; 
return ({ const Value t7399 = t_11808; invoke(t7399, NM(611), SITE(4672), nullptr, uint32_t(0)); });
}
// function 26506
Value w643(const Call& c) { (void)c;     Value h4_12145 = c[0]; 
return ({ const Value t8227[] = {h4_12145, Value(16.0)}; call(global(NM(687), SITE(5334)), undefined, t8227, uint32_t(2)); });
}
// function 27495
Value w682(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value rgb11_12047 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin2_12024 = num(c.fn->held_()[3]); const double u_12035 = num(c.fn->held_()[4]);  Value q2_12380 = c[0]; 
return f648(q2_12380, 1.0, ctx_12009, rgb11_12047, base10_12037, fin2_12024, u_12035);
}
// function 28292
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12623 = c.fn->held_()[0]; const Value o_12624 = c.fn->held_()[1]; const double m3_12627 = num(c.fn->held_()[2]); const double w_12638 = num(c.fn->held_()[3]); const Value night_2_12642 = c.fn->held_()[4];  Value e_12659 = c[0]; Value i_12660 = c[1]; 
return ({ const Value t10007[] = {c2_12623, o_12624, e_12659, i_12660, Value(m3_12627), Value(w_12638), night_2_12642}; call(G.carried2_6538, undefined, t10007, uint32_t(7)); });
}
// head 33572
Value f793(Value K_13298, Value o_13299, double R5_13300, Value skin3_13301, Value tint4_13302) { Globals& G = *now_; 
const Value t11460 = K_13298; needObject(t11460); Value c2_13303 = get(t11460, NM(160), SITE(7809)); Value w_13304 = get(t11460, NM(4), SITE(7810)); Value line9_13305 = get(t11460, NM(49), SITE(7811)); Value disc_13306 = get(t11460, NM(262), SITE(7812)); Value area5_13307 = get(t11460, NM(275), SITE(7813)); Value hair_13308 = ({ const Value t11462 = ({ const Value t11461 = get(o_13299, NM(801), SITE(7814)); truthy(t11461) ? t11461 : tint4_13302; }); ({ const Value t11463[] = {({ const Value t11464 = get(o_13299, NM(162), SITE(7815)); truthy(t11464) ? t11464 : TX(88); })}; call(t11462, undefined, t11463, uint32_t(1)); }); }); Value hc_13309 = ({ const Value t11465[] = {({ const Value t11466 = get(o_13299, NM(105), SITE(7816)); truthy(t11466) ? t11466 : TX(650); })}; call(tint4_13302, undefined, t11465, uint32_t(1)); });
if (truthy(get(o_13299, NM(96), SITE(7817)))) {
{
(void)({ const Value t11467 = hair_13308; set(c2_13303, NM(27), t11467, SITE(7818)); t11467; });
(void)({ const Value t11468 = c2_13303; invoke(t11468, NM(180), SITE(7819), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_13303; ({ const Value t11470[] = {Value(((-R5_13300) * 0.55)), Value(((-R5_13300) * 0.75)), Value((R5_13300 * 0.62)), Value((R5_13300 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11469, NM(181), SITE(7820), t11470, uint32_t(7)); }); });
(void)({ const Value t11471 = c2_13303; invoke(t11471, NM(182), SITE(7821), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(665), SITE(7822)))) {
{
(void)({ const Value t11472 = hair_13308; set(c2_13303, NM(179), t11472, SITE(7823)); t11472; });
(void)({ const double t11473 = (R5_13300 * 0.5); set(c2_13303, NM(183), Value(t11473), SITE(7824)); t11473; });
(void)({ const Value t11474 = c2_13303; invoke(t11474, NM(180), SITE(7825), nullptr, uint32_t(0)); });
(void)({ const Value t11475 = c2_13303; ({ const Value t11476[] = {Value(((-R5_13300) * 0.8)), Value((R5_13300 * 0.3))}; invoke(t11475, NM(187), SITE(7826), t11476, uint32_t(2)); }); });
(void)({ const Value t11477 = c2_13303; ({ const Value t11478[] = {Value(((-R5_13300) * 1.9)), Value(0.0), Value(((-R5_13300) * 1.5)), Value(((-R5_13300) * 1.2))}; invoke(t11477, NM(243), SITE(7827), t11478, uint32_t(4)); }); });
(void)({ const Value t11479 = c2_13303; invoke(t11479, NM(184), SITE(7828), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(173), SITE(7829)))) {
{
(void)({ const Value t11480 = hair_13308; set(c2_13303, NM(27), t11480, SITE(7830)); t11480; });
(void)({ const Value t11481 = c2_13303; invoke(t11481, NM(180), SITE(7831), nullptr, uint32_t(0)); });
(void)({ const Value t11482 = c2_13303; ({ const Value t11483[] = {Value(((-R5_13300) * 0.5)), Value(((-R5_13300) * 0.32)), Value((R5_13300 * 0.66)), Value((R5_13300 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11482, NM(181), SITE(7832), t11483, uint32_t(7)); }); });
(void)({ const Value t11484 = c2_13303; invoke(t11484, NM(182), SITE(7833), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(174), SITE(7834)))) {
(void)({ const Value t11485[] = {Value(((-R5_13300) * 0.9)), Value((R5_13300 * 0.7)), Value((R5_13300 * 0.5)), hair_13308, Value(false)}; call(disc_13306, undefined, t11485, uint32_t(5)); });
}
bool near13_13310 = less(w_13304, Value((1.0 / G.NEAR3_1210)), 0); bool open11_13311 = (((!truthy(get(o_13299, NM(818), SITE(7835))) && !truthy(get(o_13299, NM(819), SITE(7836)))) && !truthy(get(o_13299, NM(820), SITE(7837)))) && !truthy(get(o_13299, NM(821), SITE(7838))));
if ((near13_13310 && open11_13311)) {
{
(void)({ const Value t11486 = c2_13303; invoke(t11486, NM(180), SITE(7839), nullptr, uint32_t(0)); });
(void)({ const Value t11487 = c2_13303; ({ const Value t11488[] = {Value((R5_13300 * 0.9)), Value((R5_13300 * 0.12))}; invoke(t11487, NM(187), SITE(7840), t11488, uint32_t(2)); }); });
(void)({ const Value t11489 = c2_13303; ({ const Value t11490[] = {Value((R5_13300 * 1.12)), Value(((-R5_13300) * 0.1)), Value((R5_13300 * 1.17)), Value(((-R5_13300) * 0.24))}; invoke(t11489, NM(243), SITE(7841), t11490, uint32_t(4)); }); });
(void)({ const Value t11491 = c2_13303; ({ const Value t11492[] = {Value((R5_13300 * 1.1)), Value(((-R5_13300) * 0.36)), Value((R5_13300 * 0.9)), Value(((-R5_13300) * 0.34))}; invoke(t11491, NM(243), SITE(7842), t11492, uint32_t(4)); }); });
(void)({ const Value t11493 = skin3_13301; set(c2_13303, NM(27), t11493, SITE(7843)); t11493; });
(void)({ const Value t11494 = c2_13303; invoke(t11494, NM(182), SITE(7844), nullptr, uint32_t(0)); });
(void)({ const Value t11495 = line9_13305; set(c2_13303, NM(179), t11495, SITE(7845)); t11495; });
(void)({ const double t11496 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11496), SITE(7846)); t11496; });
(void)({ const Value t11497 = c2_13303; invoke(t11497, NM(184), SITE(7847), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11498[] = {Value(0.0), Value(0.0), Value(R5_13300), skin3_13301}; call(disc_13306, undefined, t11498, uint32_t(4)); });
if ((near13_13310 && open11_13311)) {
{
(void)({ const Value t11499 = c2_13303; invoke(t11499, NM(180), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t11500 = c2_13303; ({ const Value t11501[] = {Value((R5_13300 * 0.92)), Value((R5_13300 * 0.02))}; invoke(t11500, NM(187), SITE(7849), t11501, uint32_t(2)); }); });
(void)({ const Value t11502 = c2_13303; ({ const Value t11503[] = {Value((R5_13300 * 0.92)), Value(((-R5_13300) * 0.3))}; invoke(t11502, NM(186), SITE(7850), t11503, uint32_t(2)); }); });
(void)({ const Value t11504 = skin3_13301; set(c2_13303, NM(179), t11504, SITE(7851)); t11504; });
(void)({ const double t11505 = (R5_13300 * 0.16); set(c2_13303, NM(183), Value(t11505), SITE(7852)); t11505; });
(void)({ const Value t11506 = c2_13303; invoke(t11506, NM(184), SITE(7853), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(822), SITE(7854)))) {
{
(void)({ const Value t11507 = hair_13308; set(c2_13303, NM(27), t11507, SITE(7855)); t11507; });
(void)({ const Value t11508 = c2_13303; invoke(t11508, NM(180), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t11509 = c2_13303; ({ const Value t11510[] = {Value((-0.01)), Value(0.01), Value((R5_13300 * 1.07)), Value(0.35), ({ Value t11514 = G.PI3_1197; add(t11514, Value((truthy(({ const Value t11513 = ({ const Value t11512 = ({ const Value t11511 = get(o_13299, NM(96), SITE(7857)); truthy(t11511) ? t11511 : get(o_13299, NM(174), SITE(7858)); }); truthy(t11512) ? t11512 : get(o_13299, NM(665), SITE(7859)); }); truthy(t11513) ? t11513 : get(o_13299, NM(173), SITE(7860)); })) ? 0.75 : 0.55))); })}; invoke(t11509, NM(196), SITE(7861), t11510, uint32_t(5)); }); });
(void)({ const Value t11515 = c2_13303; invoke(t11515, NM(182), SITE(7862), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t11516 = hair_13308; set(c2_13303, NM(179), t11516, SITE(7863)); t11516; });
(void)({ const double t11517 = (R5_13300 * 0.3); set(c2_13303, NM(183), Value(t11517), SITE(7864)); t11517; });
(void)({ const Value t11518 = c2_13303; invoke(t11518, NM(180), SITE(7865), nullptr, uint32_t(0)); });
(void)({ const Value t11519 = c2_13303; ({ const Value t11520[] = {Value(0.0), Value(0.0), Value((R5_13300 * 0.92)), Value((num(G.PI3_1197) * 0.8)), Value((num(G.PI3_1197) * 1.2))}; invoke(t11519, NM(196), SITE(7866), t11520, uint32_t(5)); }); });
(void)({ const Value t11521 = c2_13303; invoke(t11521, NM(184), SITE(7867), nullptr, uint32_t(0)); });
}
}
if ((near13_13310 && open11_13311)) {
{
double y_13313 = (truthy(get(o_13299, NM(104), SITE(7868))) ? (-0.13) : 0.06); Value dark5_13314 = TX(658); bool shut3_13315 = (Jmod(num(add(get(K_13298, NM(154), SITE(7869)), Value((R5_13300 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_13299, NM(96), SITE(7870))) && !truthy(get(o_13299, NM(173), SITE(7871)))) && !equal(get(o_13299, NM(104), SITE(7872)), Value(8.0)))) {
{
(void)({ const Value t11522 = c2_13303; invoke(t11522, NM(180), SITE(7873), nullptr, uint32_t(0)); });
(void)({ const Value t11523 = c2_13303; ({ const Value t11524[] = {Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.2)), Value((R5_13300 * 0.14)), Value((R5_13300 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1191)}; invoke(t11523, NM(181), SITE(7874), t11524, uint32_t(7)); }); });
(void)({ const Value t11525 = skin3_13301; set(c2_13303, NM(27), t11525, SITE(7875)); t11525; });
(void)({ const Value t11526 = c2_13303; invoke(t11526, NM(182), SITE(7876), nullptr, uint32_t(0)); });
(void)({ const Value t11527 = line9_13305; set(c2_13303, NM(179), t11527, SITE(7877)); t11527; });
(void)({ const double t11528 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11528), SITE(7878)); t11528; });
(void)({ const Value t11529 = c2_13303; invoke(t11529, NM(184), SITE(7879), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(823), SITE(7880)))) {
{
if (!shut3_13315) {
{
(void)({ const Value t11530 = c2_13303; invoke(t11530, NM(180), SITE(7881), nullptr, uint32_t(0)); });
(void)({ const Value t11531 = c2_13303; ({ const Value t11532[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * y_13313)), Value((R5_13300 * 0.13)), Value((R5_13300 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11531, NM(181), SITE(7882), t11532, uint32_t(7)); }); });
(void)({ const Value t11534 = ({ const Value t11533[] = {TX(659)}; call(tint4_13302, undefined, t11533, uint32_t(1)); }); set(c2_13303, NM(27), t11534, SITE(7883)); t11534; });
(void)({ const Value t11535 = c2_13303; invoke(t11535, NM(182), SITE(7884), nullptr, uint32_t(0)); });
(void)({ const Value t11536 = c2_13303; invoke(t11536, NM(180), SITE(7885), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_13303; ({ const Value t11538[] = {Value((R5_13300 * 0.69)), Value((R5_13300 * y_13313)), Value((R5_13300 * 0.07)), Value(0.0), Value(G.TAU16_1191)}; invoke(t11537, NM(196), SITE(7886), t11538, uint32_t(5)); }); });
(void)({ const Value t11539 = TX(660); set(c2_13303, NM(27), t11539, SITE(7887)); t11539; });
(void)({ const Value t11540 = c2_13303; invoke(t11540, NM(182), SITE(7888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11541 = c2_13303; invoke(t11541, NM(180), SITE(7889), nullptr, uint32_t(0)); });
(void)({ const Value t11542 = c2_13303; ({ const Value t11543[] = {Value((R5_13300 * 0.5)), Value((R5_13300 * (y_13313 + (shut3_13315 ? 0.0 : 0.09))))}; invoke(t11542, NM(187), SITE(7890), t11543, uint32_t(2)); }); });
(void)({ const Value t11544 = c2_13303; ({ const Value t11545[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * (y_13313 + (shut3_13315 ? (-0.03) : 0.13)))), Value((R5_13300 * 0.8)), Value((R5_13300 * (y_13313 + (shut3_13315 ? 0.0 : 0.06))))}; invoke(t11544, NM(243), SITE(7891), t11545, uint32_t(4)); }); });
(void)({ const Value t11546 = dark5_13314; set(c2_13303, NM(179), t11546, SITE(7892)); t11546; });
(void)({ const double t11547 = (R5_13300 * 0.045); set(c2_13303, NM(183), Value(t11547), SITE(7893)); t11547; });
(void)({ const Value t11548 = c2_13303; invoke(t11548, NM(184), SITE(7894), nullptr, uint32_t(0)); });
(void)({ const Value t11549 = c2_13303; invoke(t11549, NM(180), SITE(7895), nullptr, uint32_t(0)); });
(void)({ const Value t11550 = c2_13303; ({ const Value t11551[] = {Value((R5_13300 * 0.46)), Value((R5_13300 * (y_13313 + 0.24)))}; invoke(t11550, NM(187), SITE(7896), t11551, uint32_t(2)); }); });
(void)({ const Value t11552 = c2_13303; ({ const Value t11553[] = {Value((R5_13300 * 0.64)), Value((R5_13300 * (y_13313 + 0.33))), Value((R5_13300 * 0.84)), Value((R5_13300 * (y_13313 + 0.24)))}; invoke(t11552, NM(243), SITE(7897), t11553, uint32_t(4)); }); });
(void)({ const Value t11554 = hair_13308; set(c2_13303, NM(179), t11554, SITE(7898)); t11554; });
(void)({ const double t11555 = (R5_13300 * 0.08); set(c2_13303, NM(183), Value(t11555), SITE(7899)); t11555; });
(void)({ const Value t11556 = c2_13303; invoke(t11556, NM(184), SITE(7900), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_13299, NM(165), SITE(7901)))) {
{
(void)({ const Value t11557 = c2_13303; invoke(t11557, NM(180), SITE(7902), nullptr, uint32_t(0)); });
(void)({ const Value t11558 = c2_13303; ({ const Value t11559[] = {Value((R5_13300 * 0.56)), Value(((-R5_13300) * 0.55))}; invoke(t11558, NM(187), SITE(7903), t11559, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_13303; ({ const Value t11561[] = {Value((R5_13300 * 0.7)), Value(((-R5_13300) * 0.59)), Value((R5_13300 * 0.82)), Value(((-R5_13300) * 0.53))}; invoke(t11560, NM(243), SITE(7904), t11561, uint32_t(4)); }); });
(void)({ const Value t11562 = dark5_13314; set(c2_13303, NM(179), t11562, SITE(7905)); t11562; });
(void)({ const double t11563 = (R5_13300 * 0.055); set(c2_13303, NM(183), Value(t11563), SITE(7906)); t11563; });
(void)({ const Value t11564 = c2_13303; invoke(t11564, NM(184), SITE(7907), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_13299, NM(165), SITE(7908)))) {
{
(void)({ const Value t11565 = hair_13308; set(c2_13303, NM(27), t11565, SITE(7909)); t11565; });
(void)({ const Value t11566 = c2_13303; invoke(t11566, NM(180), SITE(7910), nullptr, uint32_t(0)); });
(void)({ const Value t11567 = c2_13303; ({ const Value t11568[] = {Value((R5_13300 * 0.1)), Value(((-R5_13300) * 0.1)), Value((R5_13300 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t11567, NM(196), SITE(7911), t11568, uint32_t(5)); }); });
(void)({ const Value t11569 = c2_13303; invoke(t11569, NM(182), SITE(7912), nullptr, uint32_t(0)); });
if (less(get(o_13299, NM(165), SITE(7913)), Value(1.0), 1)) {
(void)({ const Value t11570[] = {listed({listed({Value((R5_13300 * 0.9)), Value(((-R5_13300) * 0.4))}), listed({Value((R5_13300 * 0.5)), Value(((-R5_13300) * 2.4))}), listed({Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.9))})}), hair_13308, Value(false)}; call(area5_13307, undefined, t11570, uint32_t(3)); });
}
}
}
if (truthy(get(o_13299, NM(823), SITE(7914)))) {
{
(void)({ const Value t11571 = TX(661); set(c2_13303, NM(179), t11571, SITE(7915)); t11571; });
(void)({ const double t11572 = (R5_13300 * 0.34); set(c2_13303, NM(183), Value(t11572), SITE(7916)); t11572; });
(void)({ const Value t11573 = c2_13303; invoke(t11573, NM(180), SITE(7917), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_13303; ({ const Value t11575[] = {Value((R5_13300 * 0.25)), Value((R5_13300 * 0.18))}; invoke(t11574, NM(187), SITE(7918), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_13303; ({ const Value t11577[] = {Value((R5_13300 * 0.95)), Value((R5_13300 * 0.18))}; invoke(t11576, NM(186), SITE(7919), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = c2_13303; invoke(t11578, NM(184), SITE(7920), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(824), SITE(7921)))) {
{
(void)({ const Value t11579 = hair_13308; set(c2_13303, NM(179), t11579, SITE(7922)); t11579; });
(void)({ const double t11580 = (R5_13300 * 0.3); set(c2_13303, NM(183), Value(t11580), SITE(7923)); t11580; });
(void)({ const Value t11581 = c2_13303; invoke(t11581, NM(180), SITE(7924), nullptr, uint32_t(0)); });
(void)({ const Value t11582 = c2_13303; ({ const Value t11583[] = {Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.35))}; invoke(t11582, NM(187), SITE(7925), t11583, uint32_t(2)); }); });
(void)({ const Value t11584 = c2_13303; ({ const Value t11585[] = {Value((R5_13300 * 1.05)), Value(((-R5_13300) * 0.42))}; invoke(t11584, NM(186), SITE(7926), t11585, uint32_t(2)); }); });
(void)({ const Value t11586 = c2_13303; invoke(t11586, NM(184), SITE(7927), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(819), SITE(7928)))) {
{
(void)({ const Value t11588 = ({ const Value t11587[] = {TX(662)}; call(tint4_13302, undefined, t11587, uint32_t(1)); }); set(c2_13303, NM(27), t11588, SITE(7929)); t11588; });
(void)({ const Value t11589 = line9_13305; set(c2_13303, NM(179), t11589, SITE(7930)); t11589; });
(void)({ const double t11590 = (0.7 * num(w_13304)); set(c2_13303, NM(183), Value(t11590), SITE(7931)); t11590; });
(void)({ const Value t11591 = c2_13303; invoke(t11591, NM(180), SITE(7932), nullptr, uint32_t(0)); });
(void)({ const Value t11592 = c2_13303; ({ const Value t11593[] = {Value(((-R5_13300) * 0.2)), Value((R5_13300 * 1.2))}; invoke(t11592, NM(187), SITE(7933), t11593, uint32_t(2)); }); });
(void)({ const Value t11594 = c2_13303; ({ const Value t11595[] = {Value((R5_13300 * 0.9)), Value((R5_13300 * 1.05))}; invoke(t11594, NM(186), SITE(7934), t11595, uint32_t(2)); }); });
(void)({ const Value t11596 = c2_13303; ({ const Value t11597[] = {Value((R5_13300 * 1.35)), Value(((-R5_13300) * 0.2))}; invoke(t11596, NM(186), SITE(7935), t11597, uint32_t(2)); }); });
(void)({ const Value t11598 = c2_13303; ({ const Value t11599[] = {Value((R5_13300 * 0.8)), Value(((-R5_13300) * 1.45))}; invoke(t11598, NM(186), SITE(7936), t11599, uint32_t(2)); }); });
(void)({ const Value t11600 = c2_13303; ({ const Value t11601[] = {Value(((-R5_13300) * 0.1)), Value(((-R5_13300) * 0.8))}; invoke(t11600, NM(186), SITE(7937), t11601, uint32_t(2)); }); });
(void)({ const Value t11602 = c2_13303; invoke(t11602, NM(185), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t11603 = c2_13303; invoke(t11603, NM(182), SITE(7939), nullptr, uint32_t(0)); });
(void)({ const Value t11604 = c2_13303; invoke(t11604, NM(184), SITE(7940), nullptr, uint32_t(0)); });
(void)({ const Value t11605 = TX(663); set(c2_13303, NM(27), t11605, SITE(7941)); t11605; });
(void)({ const Value t11606 = c2_13303; ({ const Value t11607[] = {Value((R5_13300 * 0.82)), Value((R5_13300 * 0.05)), Value((R5_13300 * 0.36)), Value((R5_13300 * 0.5))}; invoke(t11606, NM(46), SITE(7942), t11607, uint32_t(4)); }); });
}
}
if (truthy(get(o_13299, NM(821), SITE(7943)))) {
{
(void)({ const Value t11608[] = {listed({listed({Value((R5_13300 * 0.55)), Value((R5_13300 * 0.12))}), listed({Value((R5_13300 * 1.12)), Value(((-R5_13300) * 0.1))}), listed({Value((R5_13300 * 1.2)), Value(((-R5_13300) * 0.42))}), listed({Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.82))})}), ({ const Value t11609[] = {TX(664)}; call(tint4_13302, undefined, t11609, uint32_t(1)); })}; call(area5_13307, undefined, t11608, uint32_t(2)); });
(void)({ const Value t11611 = ({ const Value t11610[] = {TX(665)}; call(tint4_13302, undefined, t11610, uint32_t(1)); }); set(c2_13303, NM(179), t11611, SITE(7944)); t11611; });
(void)({ const double t11612 = (0.8 * num(w_13304)); set(c2_13303, NM(183), Value(t11612), SITE(7945)); t11612; });
(void)({ const Value t11613 = c2_13303; invoke(t11613, NM(180), SITE(7946), nullptr, uint32_t(0)); });
(void)({ const Value t11614 = c2_13303; ({ const Value t11615[] = {Value((R5_13300 * 0.5)), Value(((-R5_13300) * 0.3))}; invoke(t11614, NM(187), SITE(7947), t11615, uint32_t(2)); }); });
(void)({ const Value t11616 = c2_13303; ({ const Value t11617[] = {Value(((-R5_13300) * 0.85)), Value((R5_13300 * 0.1))}; invoke(t11616, NM(186), SITE(7948), t11617, uint32_t(2)); }); });
(void)({ const Value t11618 = c2_13303; invoke(t11618, NM(184), SITE(7949), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13299, NM(820), SITE(7950)))) {
{
(void)({ const Value t11619[] = {listed({listed({Value((R5_13300 * 0.5)), Value((R5_13300 * 0.1))}), listed({Value((R5_13300 * 1.05)), Value((R5_13300 * 0.02))}), listed({Value((R5_13300 * 1.25)), Value(((-R5_13300) * 0.5))}), listed({Value((R5_13300 * 0.4)), Value(((-R5_13300) * 0.9))})}), ({ const Value t11620[] = {TX(666)}; call(tint4_13302, undefined, t11620, uint32_t(1)); })}; call(area5_13307, undefined, t11619, uint32_t(2)); });
(void)({ const Value t11621[] = {Value((R5_13300 * 0.72)), Value(((-R5_13300) * 0.5)), Value((R5_13300 * 0.36)), ({ const Value t11622[] = {TX(667)}; call(tint4_13302, undefined, t11622, uint32_t(1)); })}; call(disc_13306, undefined, t11621, uint32_t(4)); });
(void)({ const Value t11623[] = {Value((R5_13300 * 0.72)), Value(((-R5_13300) * 0.5)), Value((R5_13300 * 0.17)), ({ const Value t11624[] = {TX(668)}; call(tint4_13302, undefined, t11624, uint32_t(1)); }), Value(false)}; call(disc_13306, undefined, t11623, uint32_t(5)); });
}
}
if (truthy(get(o_13299, NM(818), SITE(7951)))) {
{
(void)({ const Value t11625 = TX(669); set(c2_13303, NM(27), t11625, SITE(7952)); t11625; });
(void)({ const Value t11626 = c2_13303; invoke(t11626, NM(180), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t11627 = c2_13303; ({ const Value t11628[] = {Value(0.0), Value(0.0), Value((R5_13300 * 1.1)), Value(0.0), Value(G.TAU16_1191)}; invoke(t11627, NM(196), SITE(7954), t11628, uint32_t(5)); }); });
(void)({ const Value t11629 = c2_13303; invoke(t11629, NM(182), SITE(7955), nullptr, uint32_t(0)); });
(void)({ const Value t11630 = skin3_13301; set(c2_13303, NM(27), t11630, SITE(7956)); t11630; });
(void)({ const Value t11631 = c2_13303; ({ const Value t11632[] = {Value((R5_13300 * 0.3)), Value((R5_13300 * 0.05)), Value((R5_13300 * 0.8)), Value((R5_13300 * 0.35))}; invoke(t11631, NM(46), SITE(7957), t11632, uint32_t(4)); }); });
}
}
if (truthy(get(o_13299, NM(825), SITE(7958)))) {
{
bool u_13316 = less(get(o_13299, NM(825), SITE(7959)), Value(1.0), 1);
(void)({ const Value t11633 = TX(670); set(c2_13303, NM(179), t11633, SITE(7960)); t11633; });
(void)({ const Value t11635 = ({ const Value t11634[] = {Value((R5_13300 * 0.22)), Value((1.1 * num(w_13304)))}; call(G.max2_1195, undefined, t11634, uint32_t(2)); }); set(c2_13303, NM(183), t11635, SITE(7961)); t11635; });
(void)({ const Value t11636 = c2_13303; invoke(t11636, NM(180), SITE(7962), nullptr, uint32_t(0)); });
if (u_13316) {
(void)({ const Value t11637 = c2_13303; ({ const Value t11638[] = {Value(0.0), Value(0.0), Value((R5_13300 * 1.14)), Value(0.25), Value((num(G.PI3_1197) * 0.97))}; invoke(t11637, NM(196), SITE(7963), t11638, uint32_t(5)); }); });
} else {
(void)({ const Value t11639 = c2_13303; ({ const Value t11640[] = {Value((R5_13300 * 0.05)), Value(((-R5_13300) * 1.35)), Value((R5_13300 * 0.75)), Value((num(G.PI3_1197) * 0.95)), Value((G.TAU16_1191 * 0.99))}; invoke(t11639, NM(196), SITE(7964), t11640, uint32_t(5)); }); });
}
(void)({ const Value t11641 = c2_13303; invoke(t11641, NM(184), SITE(7965), nullptr, uint32_t(0)); });
(void)({ const Value t11642[] = {Value((u_13316 ? ((-R5_13300) * 0.22) : ((-R5_13300) * 0.55))), Value((u_13316 ? ((-R5_13300) * 0.06) : ((-R5_13300) * 1.45))), Value((R5_13300 * 0.36)), TX(670)}; call(disc_13306, undefined, t11642, uint32_t(4)); });
}
}
Value H6_13312 = get(o_13299, NM(104), SITE(7966));
if (!truthy(H6_13312)) {
return undefined;
}
(void)({ const Value t11643 = hc_13309; set(c2_13303, NM(27), t11643, SITE(7967)); t11643; });
(void)({ const Value t11644 = line9_13305; set(c2_13303, NM(179), t11644, SITE(7968)); t11644; });
(void)({ const double t11645 = (0.7 * num(w_13304)); set(c2_13303, NM(183), Value(t11645), SITE(7969)); t11645; });
(void)({ const Value t11646 = c2_13303; invoke(t11646, NM(180), SITE(7970), nullptr, uint32_t(0)); });
if ((equal(H6_13312, Value(5.0)) || equal(H6_13312, Value(9.0)))) {
{
double W9_13317 = (equal(H6_13312, Value(9.0)) ? 3.1 : 2.05); double T5_13318 = (equal(H6_13312, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t11647 = c2_13303; ({ const Value t11648[] = {Value(((-R5_13300) * W9_13317)), Value((R5_13300 * 0.75))}; invoke(t11647, NM(187), SITE(7971), t11648, uint32_t(2)); }); });
(void)({ const Value t11649 = c2_13303; ({ const Value t11650[] = {Value(((-R5_13300) * 1.2)), Value((R5_13300 * 0.35)), Value(0.0), Value((R5_13300 * 0.4))}; invoke(t11649, NM(243), SITE(7972), t11650, uint32_t(4)); }); });
(void)({ const Value t11651 = c2_13303; ({ const Value t11652[] = {Value((R5_13300 * 1.2)), Value((R5_13300 * 0.35)), Value((R5_13300 * W9_13317)), Value((R5_13300 * 0.75))}; invoke(t11651, NM(243), SITE(7973), t11652, uint32_t(4)); }); });
(void)({ const Value t11653 = c2_13303; ({ const Value t11654[] = {Value((R5_13300 * 1.2)), Value((R5_13300 * 0.7)), Value((R5_13300 * 0.8)), Value((R5_13300 * 0.75))}; invoke(t11653, NM(243), SITE(7974), t11654, uint32_t(4)); }); });
(void)({ const Value t11655 = c2_13303; ({ const Value t11656[] = {Value((R5_13300 * 0.55)), Value((R5_13300 * T5_13318))}; invoke(t11655, NM(186), SITE(7975), t11656, uint32_t(2)); }); });
(void)({ const Value t11657 = c2_13303; ({ const Value t11658[] = {Value(0.0), Value((R5_13300 * (T5_13318 - 0.25))), Value(((-R5_13300) * 0.55)), Value((R5_13300 * T5_13318))}; invoke(t11657, NM(243), SITE(7976), t11658, uint32_t(4)); }); });
(void)({ const Value t11659 = c2_13303; ({ const Value t11660[] = {Value(((-R5_13300) * 0.8)), Value((R5_13300 * 0.75))}; invoke(t11659, NM(186), SITE(7977), t11660, uint32_t(2)); }); });
(void)({ const Value t11661 = c2_13303; invoke(t11661, NM(185), SITE(7978), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(6.0))) {
{
(void)({ const Value t11662 = c2_13303; ({ const Value t11663[] = {Value(((-R5_13300) * 2.0)), Value((R5_13300 * 0.2))}; invoke(t11662, NM(187), SITE(7979), t11663, uint32_t(2)); }); });
(void)({ const Value t11664 = c2_13303; ({ const Value t11665[] = {Value(0.0), Value((R5_13300 * 1.75))}; invoke(t11664, NM(186), SITE(7980), t11665, uint32_t(2)); }); });
(void)({ const Value t11666 = c2_13303; ({ const Value t11667[] = {Value((R5_13300 * 2.0)), Value((R5_13300 * 0.2))}; invoke(t11666, NM(186), SITE(7981), t11667, uint32_t(2)); }); });
(void)({ const Value t11668 = c2_13303; invoke(t11668, NM(185), SITE(7982), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(7.0))) {
{
(void)({ const Value t11669 = c2_13303; ({ const Value t11670[] = {Value(0.0), Value((R5_13300 * 0.7)), Value((R5_13300 * 1.25)), Value((R5_13300 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11669, NM(181), SITE(7983), t11670, uint32_t(7)); }); });
}
} else {
if (equal(H6_13312, Value(8.0))) {
{
(void)({ const Value t11671 = c2_13303; ({ const Value t11672[] = {Value((-0.01)), Value(0.01), Value((R5_13300 * 1.13)), Value(0.3), add(G.PI3_1197, Value(1.1))}; invoke(t11671, NM(196), SITE(7984), t11672, uint32_t(5)); }); });
(void)({ const Value t11673 = c2_13303; ({ const Value t11674[] = {Value(((-R5_13300) * 0.9)), Value(((-R5_13300) * 1.5))}; invoke(t11673, NM(186), SITE(7985), t11674, uint32_t(2)); }); });
(void)({ const Value t11675 = c2_13303; invoke(t11675, NM(185), SITE(7986), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_13312, Value(4.0))) {
{
(void)({ const Value t11676 = c2_13303; ({ const Value t11677[] = {Value(0.0), Value((R5_13300 * 0.1)), Value((R5_13300 * 1.25)), Value((-0.35)), add(G.PI3_1197, Value(0.3))}; invoke(t11676, NM(196), SITE(7987), t11677, uint32_t(5)); }); });
(void)({ const Value t11678 = c2_13303; invoke(t11678, NM(185), SITE(7988), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t11679 = c2_13303; ({ const Value t11680[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.08)), Value(0.0), G.PI3_1197}; invoke(t11679, NM(196), SITE(7989), t11680, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t11681 = c2_13303; invoke(t11681, NM(182), SITE(7990), nullptr, uint32_t(0)); });
if (equal(H6_13312, Value(2.0))) {
(void)({ const Value t11682 = c2_13303; ({ const Value t11683[] = {Value(((-R5_13300) * 1.8)), Value(0.02), Value((R5_13300 * 3.6)), Value(0.035)}; invoke(t11682, NM(46), SITE(7991), t11683, uint32_t(4)); }); });
}
if (equal(H6_13312, Value(1.0))) {
(void)({ const Value t11684 = c2_13303; ({ const Value t11685[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.8)), Value(0.03)}; invoke(t11684, NM(46), SITE(7992), t11685, uint32_t(4)); }); });
}
if (equal(H6_13312, Value(3.0))) {
{
(void)({ const Value t11686 = c2_13303; invoke(t11686, NM(180), SITE(7993), nullptr, uint32_t(0)); });
(void)({ const Value t11687 = c2_13303; ({ const Value t11688[] = {Value(0.0), Value((R5_13300 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1191)}; invoke(t11687, NM(196), SITE(7994), t11688, uint32_t(5)); }); });
(void)({ const Value t11689 = c2_13303; invoke(t11689, NM(182), SITE(7995), nullptr, uint32_t(0)); });
}
}
if ((less(H6_13312, Value(3.0), 1) && less(w_13304, Value(0.12), 0))) {
(void)({ const Value t11690 = c2_13303; invoke(t11690, NM(184), SITE(7996), nullptr, uint32_t(0)); });
}
if ((near13_13310 && equal(H6_13312, Value(3.0)))) {
{
(void)({ const Value t11691 = c2_13303; invoke(t11691, NM(180), SITE(7997), nullptr, uint32_t(0)); });
(void)({ const Value t11692 = c2_13303; ({ const Value t11693[] = {Value(0.0), Value(0.02), Value((R5_13300 * 1.08)), Value(0.0), G.PI3_1197}; invoke(t11692, NM(196), SITE(7998), t11693, uint32_t(5)); }); });
(void)({ const Value t11694 = c2_13303; invoke(t11694, NM(185), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t11695 = c2_13303; invoke(t11695, NM(184), SITE(8000), nullptr, uint32_t(0)); });
(void)({ const Value t11696 = c2_13303; ({ const Value t11697[] = {Value(((-R5_13300) * 1.14)), Value(((-R5_13300) * 0.06)), Value((R5_13300 * 2.28)), Value((R5_13300 * 0.34))}; invoke(t11696, NM(46), SITE(8001), t11697, uint32_t(4)); }); });
(void)({ const Value t11698 = c2_13303; ({ const Value t11699[] = {Value(((-R5_13300) * 1.14)), Value(((-R5_13300) * 0.06)), Value((R5_13300 * 2.28)), Value((R5_13300 * 0.34))}; invoke(t11698, NM(389), SITE(8002), t11699, uint32_t(4)); }); });
}
}
return undefined;
}
// gascan 33919
Value w821(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ double t11860 = (num(x_13335) - 0.14); double t11861 = (num(y_13336) - 0.34); f795(Value(t11860), Value(t11861), 0.3, 0.3, ({ const Value t11859[] = {TX(696)}; call(tint4_13327, undefined, t11859, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.04))}), listed({add(x_13335, Value(0.04)), Value((num(y_13336) - 0.04))})}), 0.03, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// R5 34463
Value w894(const Call& c) { (void)c;   const Value px0_13467 = c.fn->held_()[0]; const Value py0_13468 = c.fn->held_()[1]; const Value ct_13469 = c.fn->held_()[2]; const Value st4_13470 = c.fn->held_()[3]; const double drop4_13463 = num(c.fn->held_()[4]); const double bob_13461 = num(c.fn->held_()[5]);  Value X_13510 = c[0]; Value Y_13511 = c[1]; 
double u_13512 = (num(X_13510) - num(px0_13467)); double v_13513 = (num(Y_13511) - num(py0_13468));
return listed({Value(({ Value t12566 = add(px0_13467, Value((u_13512 * num(ct_13469)))); (num(t12566) - (v_13513 * num(st4_13470))); })), Value(((num(({ Value t12567 = add(py0_13468, Value((u_13512 * num(st4_13470)))); add(t12567, Value((v_13513 * num(ct_13469)))); })) - drop4_13463) + bob_13461))});
}
// necks 34953
Value f920(Box* c2_13416, Value nc_13505, Value N8_13483, Value W9_13477, Value C6_13478, Value q2_13422, bool young2_13427, Value eat_13455, Value R5_13471, Value crest2_13485) { 
(void)({ const Value t13121 = c2_13416->v; invoke(t13121, NM(180), SITE(8654), nullptr, uint32_t(0)); });
(void)f897(N8_13483, W9_13477, C6_13478, q2_13422, young2_13427, eat_13455, R5_13471, crest2_13485, c2_13416);
(void)({ const Value t13122 = nc_13505; set(c2_13416->v, NM(27), t13122, SITE(8655)); t13122; });
(void)({ const Value t13123 = c2_13416->v; invoke(t13123, NM(182), SITE(8656), nullptr, uint32_t(0)); });
return undefined;
}
// function 38108
Value w1016(const Call& c) { (void)c;     Value v_14570 = c[0]; 
return Value((num(v_14570) * 0.8));
}
// function 41463
Value w1366(const Call& c) { (void)c;     Value a2_15767 = c[0]; 
return ({ const Value t20916 = a2_15767; ({ const Value t20917[] = {TX(361), Value(1.8), made(SHAPE(231), {Value(1.0)})}; invoke(t20916, NM(1066), SITE(13585), t20917, uint32_t(3)); }); });
}
// function 41614
Value w1385(const Call& c) { (void)c;   const Value p_15812 = c.fn->held_()[0];  Value b_15813 = c[0]; 
return ({ const Value t21283 = b_15813; ({ const Value t21284[] = {p_15812, Value(3.0)}; invoke(t21283, NM(1066), SITE(13827), t21284, uint32_t(2)); }); });
}
// function 41880
static Sleeper g1423(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; const Value i_15902 = c.fn->held_()[1]; const Value a2_15901 = c.fn->held_()[2]; const Value D10_15879 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21950 = S37_15877; ({ const Value t21951[] = {Value((num(i_15902) * 0.5))}; invoke(t21950, NM(1001), SITE(14302), t21951, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21952 = a2_15901; ({ const Value t21953[] = {Value((num(D10_15879) - (num(i_15902) * 0.6))), get(G.Z_1493, NM(142), SITE(14303)), made(SHAPE(240), {Value(true)})}; invoke(t21952, NM(1062), SITE(14304), t21953, uint32_t(3)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42567
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16041 = c[0]; 
Value a2_16042 = ({ const Value t23222 = S37_16041; ({ const Value t23223[] = {({ Obj* t23224 = object(6); copyInto(t23224, ({ const Value t23225 = S37_16041; ({ const Value t23226[] = {TX(996)}; invoke(t23225, NM(696), SITE(15216), t23226, uint32_t(1)); }); })); t23224->put(NM(92), TX(1493)); t23224->put(NM(98), TX(1493)); t23224->put(NM(101), Value(0.0)); t23224->put(NM(94), Value(0.0)); t23224->put(NM(104), Value(0.0)); Value{t23224}; }), TX(13)}; invoke(t23222, NM(1064), SITE(15217), t23223, uint32_t(2)); }); }); Value c2_16043 = listed({({ const Value t23227 = S37_16041; ({ const Value t23228[] = {({ const Value t23229 = S37_16041; invoke(t23229, NM(1094), SITE(15218), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23227, NM(1064), SITE(15219), t23228, uint32_t(2)); }); }), ({ const Value t23230 = S37_16041; ({ const Value t23231[] = {({ const Value t23232 = S37_16041; invoke(t23232, NM(1094), SITE(15220), nullptr, uint32_t(0)); }), TX(13)}; invoke(t23230, NM(1064), SITE(15221), t23231, uint32_t(2)); }); })});
(void)({ const Value t23233 = element(c2_16043, 0.0); const Value t23235 = get(t23233, NM(7), SITE(15222)); const double t23236 = (num(t23235) - 5.0); set(t23233, NM(7), Value(t23236), SITE(15223)); t23236; });
(void)({ const Value t23237 = element(c2_16043, 1.0); const Value t23239 = get(t23237, NM(7), SITE(15224)); const double t23240 = (num(t23239) - 7.0); set(t23237, NM(7), Value(t23240), SITE(15225)); t23240; });
(void)({ const Value t23241 = S37_16041; ({ const Value t23242[] = {TX(1384), Value((-8.0)), element(c2_16043, 0.0)}; invoke(t23241, NM(1048), SITE(15226), t23242, uint32_t(3)); }); });
(void)({ const Value t23243 = S37_16041; ({ const Value t23244[] = {TX(1494), Value((-12.0)), a2_16042}; invoke(t23243, NM(1048), SITE(15227), t23244, uint32_t(3)); }); });
Value hide_16044 = ({ const bool t23249 = ((equal(get(get(S37_16041, NM(1071), SITE(15228)), NM(57), SITE(15229)), TX(42)) && ({ double t23245 = G.BINS_1498; less(Value(t23245), add(element(get(S37_16041, NM(348), SITE(15230)), 0.0), Value(2.0)), 1); })) && ({ double t23246 = G.BINS_1498; (t23246 < (num(element(get(S37_16041, NM(348), SITE(15231)), 1.0)) - 2.0)); })); !t23249 ? Value(t23249) : ({ const Value t23247 = S37_16041; ({ const Value t23248[] = {Value(0.6)}; invoke(t23247, NM(254), SITE(15232), t23248, uint32_t(1)); }); }); }); Value X_16045 = (truthy(hide_16044) ? Value(G.BINS_1498) : get(S37_16041, NM(7), SITE(15233))); Value z_16046 = (truthy(hide_16044) ? get(G.Z_1493, NM(142), SITE(15234)) : get(S37_16041, NM(139), SITE(15235)));
(void)({ const Value t23250 = S37_16041; ({ const Value t23251[] = {({ const Value t23252 = S37_16041; ({ Arr* t23253 = array(1); spread(t23253, ({ const Value t23254 = c2_16043; ({ const Value t23255[] = {Value(function(w1490, "", 2, {X_16045, z_16046}, 2))}; invoke(t23254, NM(16), SITE(15236), t23255, uint32_t(1)); }); })); const Value t23253r = invoke(t23252, NM(300), SITE(15237), t23253->a, uint32_t(t23253->n)); keep(t23253); t23253r; }); })}; invoke(t23250, NM(343), SITE(15238), t23251, uint32_t(1)); }); });
if (truthy(hide_16044)) {
{
Value b_16049 = made(SHAPE(246), {Value(G.BINS_1498), Value(24.5)});
(void)(co_await Each{({ const Value t23256 = a2_16042; ({ const Value t23257[] = {Value((num(X_16045) - 0.5)), z_16046, made(SHAPE(229), {Value(4.6)})}; invoke(t23256, NM(1062), SITE(15239), t23257, uint32_t(3)); }); })});
(void)({ const bool t23258 = true; set(a2_16042, NM(1093), Value(t23258), SITE(15240)); t23258; });
(void)(co_await Each{({ const Value t23259 = S37_16041; ({ const Value t23260[] = {Value(4.5)}; invoke(t23259, NM(1001), SITE(15241), t23260, uint32_t(1)); }); })});
(void)({ const Value t23261 = c2_16043; ({ const Value t23262[] = {Value(function(w1491, "", 2, {}, 2))}; invoke(t23261, NM(21), SITE(15242), t23262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23263 = S37_16041; ({ Arr* t23264 = array(1); spread(t23264, ({ const Value t23265 = c2_16043; ({ const Value t23266[] = {Value(function(w1492, "", 1, {}, 2))}; invoke(t23265, NM(16), SITE(15243), t23266, uint32_t(1)); }); })); const Value t23264r = invoke(t23263, NM(300), SITE(15244), t23264->a, uint32_t(t23264->n)); keep(t23264); t23264r; }); })});
(void)({ const Value t23267 = S37_16041; ({ const Value t23268[] = {TX(1348), Value((-10.0)), b_16049}; invoke(t23267, NM(1048), SITE(15245), t23268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23269 = S37_16041; ({ const Value t23270[] = {Value(1.4)}; invoke(t23269, NM(1001), SITE(15246), t23270, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23271 = S37_16041; ({ Arr* t23272 = array(1); spread(t23272, ({ const Value t23273 = c2_16043; ({ const Value t23274[] = {Value(function(w1493, "", 2, {b_16049, z_16046}, 2))}; invoke(t23273, NM(16), SITE(15247), t23274, uint32_t(1)); }); })); const Value t23272r = invoke(t23271, NM(300), SITE(15248), t23272->a, uint32_t(t23272->n)); keep(t23272); t23272r; }); })});
(void)({ const bool t23275 = false; set(a2_16042, NM(1093), Value(t23275), SITE(15249)); t23275; });
(void)({ const Value t23277 = ({ const Value t23276 = TX(361); set(a2_16042, NM(144), t23276, SITE(15250)); t23276; }); set(a2_16042, NM(487), t23277, SITE(15251)); t23277; });
(void)(co_await Each{({ const Value t23278 = S37_16041; ({ const Value t23279[] = {Value(1.6)}; invoke(t23278, NM(1001), SITE(15252), t23279, uint32_t(1)); }); })});
(void)({ const double t23280 = 0.0; set(a2_16042, NM(487), Value(t23280), SITE(15253)); t23280; });
(void)(co_await Each{({ const Value t23281[] = {S37_16041, element(c2_16043, 0.0), a2_16042}; call(G.cuff_6616, undefined, t23281, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23282 = S37_16041; ({ const Value t23283[] = {({ const Value t23284 = a2_16042; ({ const Value t23285[] = {Value((-1.0)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t23284, NM(581), SITE(15254), t23285, uint32_t(2)); }); }), ({ const Value t23286 = element(c2_16043, 0.0); ({ const Value t23287[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23286, NM(581), SITE(15255), t23287, uint32_t(2)); }); }), ({ const Value t23288 = element(c2_16043, 1.0); ({ const Value t23289[] = {Value((-1.0)), made(SHAPE(229), {Value(1.1)})}; invoke(t23288, NM(581), SITE(15256), t23289, uint32_t(2)); }); })}; invoke(t23282, NM(300), SITE(15257), t23283, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23290 = S37_16041; ({ const Value t23291[] = {({ const Value t23292 = a2_16042; ({ const Value t23293[] = {Value(1.0), made(SHAPE(229), {Value(4.6)})}; invoke(t23292, NM(581), SITE(15258), t23293, uint32_t(2)); }); })}; invoke(t23290, NM(343), SITE(15259), t23291, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23294 = S37_16041; ({ const Value t23295[] = {Value(4.0)}; invoke(t23294, NM(1001), SITE(15260), t23295, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23296 = element(c2_16043, 1.0); ({ const Value t23297[] = {TX(1372), Value(4.0)}; invoke(t23296, NM(1066), SITE(15261), t23297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23298 = element(c2_16043, 0.0); ({ const Value t23299[] = {TX(1060), Value(4.0), made(SHAPE(140), {TX(68)})}; invoke(t23298, NM(1066), SITE(15262), t23299, uint32_t(3)); }); })});
(void)({ const Value t23300 = S37_16041; ({ const Value t23301[] = {TX(1398), Value((-14.0)), element(c2_16043, 0.0)}; invoke(t23300, NM(1048), SITE(15263), t23301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23302 = S37_16041; ({ Arr* t23303 = array(1); spread(t23303, ({ const Value t23304 = c2_16043; ({ const Value t23305[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t23304, NM(16), SITE(15264), t23305, uint32_t(1)); }); })); const Value t23303r = invoke(t23302, NM(300), SITE(15265), t23303->a, uint32_t(t23303->n)); keep(t23303); t23303r; }); })});
}
}
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 49631
Value w1791(const Call& c) { Globals& G = *now_; (void)c;     Value p_17244 = c[0]; 
return ({ const Value t28673[] = {p_17244, Value(72.0)}; call(G.cells_1627, undefined, t28673, uint32_t(2)); });
}
// retire 50339
Value f1805(Value can5_17565, Value g_17566) { Globals& G = *now_; 
if (truthy(({ const Value t29105 = can5_17565; !truthy(t29105) ? t29105 : get(can5_17565, NM(29), SITE(19108)); }))) {
{
Value q2_17567 = made(SHAPE(336), {can5_17565, g_17566, call(G.now2_1653, undefined, nullptr, uint32_t(0))});
(void)({ const Value t29106 = G.old_1651; ({ const Value t29107[] = {q2_17567}; invoke(t29106, NM(2), SITE(19109), t29107, uint32_t(1)); }); });
(void)(G.held2_1652 = ({ Value t29109 = G.held2_1652; add(t29109, ({ const Value t29108[] = {q2_17567}; call(G.size_1654, undefined, t29108, uint32_t(1)); })); }));
}
}
return undefined;
}
// hourAt 52115
Value f1844(Value tz_18192, Value when2_18193) { if (missing(when2_18193)) when2_18193 = construct(global(NM(541), SITE(19833)), nullptr, uint32_t(0)); 
{ try {
Value p_18194 = ({ const Value t30213 = global(NM(51), SITE(19834)); ({ const Value t30214[] = {({ const Value t30218 = ({ const Value t30216 = ({ const Value t30215[] = {TX(1698), made(SHAPE(353), {tz_18192, TX(1699), TX(1699), TX(1700)})}; construct(get(global(NM(1300), SITE(19835)), NM(1301), SITE(19836)), t30215, uint32_t(2)); }); ({ const Value t30217[] = {when2_18193}; invoke(t30216, NM(1302), SITE(19837), t30217, uint32_t(1)); }); }); ({ const Value t30219[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t30218, NM(16), SITE(19838), t30219, uint32_t(1)); }); })}; invoke(t30213, NM(642), SITE(19839), t30214, uint32_t(1)); }); });
return Value(({ double t30220 = num(get(p_18194, NM(133), SITE(19840))); (t30220 + (num(get(p_18194, NM(1298), SITE(19841))) / 60.0)); }));
}
 catch (Thrown& t30212) { (void)t30212; 
return ({ Value t30223 = ({ const Value t30221 = when2_18193; invoke(t30221, NM(1303), SITE(19842), nullptr, uint32_t(0)); }); add(t30223, Value((num(({ const Value t30222 = when2_18193; invoke(t30222, NM(1304), SITE(19843), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 53240
Value w1858(const Call& c) { (void)c;     Value p_18283 = c[0]; 
return element(p_18283, 1.0);
}
// function 56086
Value w1940(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18828 = c.fn->held_()[0]; const Value world_18813 = c.fn->held_()[1];  Value X_18844 = c[0]; 
return Value(({ Value t31668 = f1935(X_18844, world_18813); (num(t31668) - G.OURS_265); }));
}
// dirt 56255
Value f1959(Value K_18959, Value R5_18960, Value t_18961, double a2_18962, double b_18963) { Globals& G = *now_; 
const Value t31750 = K_18959; needObject(t31750); Value c2_18964 = get(t31750, NM(160), SITE(20720)); Value PX_18965 = get(t31750, NM(323), SITE(20721)); Value PY_18966 = get(t31750, NM(324), SITE(20722)); Value world_18967 = get(t31750, NM(150), SITE(20723)); Value css12_18968 = get(t31750, NM(263), SITE(20724)); Value mixc17_18969 = get(t31750, NM(264), SITE(20725)); Value L3_18970 = get(t31750, NM(192), SITE(20726)); Value frost_18971 = get(t31750, NM(310), SITE(20727)); Value smear_18972 = get(t31750, NM(398), SITE(20728)); Value WHITE34_18973 = get(t31750, NM(1162), SITE(20729)); Value BLACK22_18974 = get(t31750, NM(1163), SITE(20730)); Value hash3_18975 = get(t31750, NM(1334), SITE(20731)); Value noise4_18976 = get(t31750, NM(1337), SITE(20732)); Value here3_18977 = get(t31750, NM(151), SITE(20733)); Value white2_18978 = get(t31750, NM(358), SITE(20734)); Value H6_18979 = get(world_18967, NM(42), SITE(20735)); Value sd_18980 = get(world_18967, NM(137), SITE(20736)); Value RR_18981 = ({ const Value t31751 = world_18967; ({ const Value t31752[] = {Value(a2_18962)}; invoke(t31751, NM(433), SITE(20737), t31752, uint32_t(1)); }); }); Value q2_18982 = ({ const Value t31753[] = {get(world_18967, NM(79), SITE(20738)), RR_18981}; call(G.soilOf_288, undefined, t31753, uint32_t(2)); }); Value soil_18983 = ({ const Value t31754[] = {({ const Value t31755[] = {({ const Value t31756 = L3_18970; ({ const Value t31757[] = {q2_18982}; invoke(t31756, NM(297), SITE(20739), t31757, uint32_t(1)); }); }), Value(0.7)}; call(frost_18971, undefined, t31755, uint32_t(2)); }), get(L3_18970, NM(79), SITE(20740)), Value((0.18 * num(get(L3_18970, NM(224), SITE(20741)))))}; call(mixc17_18969, undefined, t31754, uint32_t(3)); }); Value wet7_18984 = ({ const Value t31758[] = {({ const Value t31759 = get(here3_18977, NM(520), SITE(20742)); truthy(t31759) ? t31759 : Value(0.0); })}; call(G.clamp11_1877, undefined, t31758, uint32_t(1)); }); Value body3_18985 = ({ const Value t31760[] = {soil_18983, ({ const Value t31761[] = {({ const Value t31762[] = {soil_18983, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc17_18969, undefined, t31762, uint32_t(3)); }), BLACK22_18974, Value(0.3)}; call(mixc17_18969, undefined, t31761, uint32_t(3)); }), Value((0.75 * num(wet7_18984)))}; call(mixc17_18969, undefined, t31760, uint32_t(3)); }); Value calm2_18986 = ({ const Value t31763[] = {Value((1.0 - (num(smear_18972) / 2.0)))}; call(G.clamp11_1877, undefined, t31763, uint32_t(1)); }); Value e0_18987 = Value(function(w1960, "e0", 1, {world_18967, noise4_18976, sd_18980, calm2_18986}, 2)); Value e1_18988 = Value(function(w1961, "e1", 1, {world_18967, noise4_18976, sd_18980, calm2_18986}, 2));
Value g_18990 = Value(function(w1963, "g", 1, {t_18961}, 2));
(void)({ g_18990; undefined; });
(void)({ const Value t31764[] = {K_18959, R5_18960, e0_18987, e1_18988, Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31764, uint32_t(6)); });
(void)({ const Value t31766 = ({ const Value t31765[] = {body3_18985}; call(css12_18968, undefined, t31765, uint32_t(1)); }); set(c2_18964, NM(27), t31766, SITE(20743)); t31766; });
(void)({ const Value t31767 = c2_18964; invoke(t31767, NM(182), SITE(20744), nullptr, uint32_t(0)); });
if ((({ Value t31768 = get(t_18961, NM(126), SITE(20745)); less(t31768, get(R5_18960, NM(148), SITE(20746)), 1); }) || ({ Value t31769 = get(t_18961, NM(127), SITE(20747)); less(t31769, get(R5_18960, NM(149), SITE(20748)), 0); }))) {
{
for (Walk t31770(listed({get(t_18961, NM(126), SITE(20749)), get(t_18961, NM(127), SITE(20750))})); t31770.next();) { Value e_18996 = t31770.now();
if ((less(e_18996, get(R5_18960, NM(148), SITE(20751)), 1) && less(e_18996, get(R5_18960, NM(149), SITE(20752)), 0))) {
{
double d_18997 = (equal(e_18996, get(t_18961, NM(126), SITE(20753))) ? (-1.0) : 1.0);
(void)({ const Value t31771 = c2_18964; invoke(t31771, NM(180), SITE(20754), nullptr, uint32_t(0)); });
Value l_18998 = Value(array());
{ double k_18999 = 0.0;
for (; (k_18999 <= 9.0); (k_18999 = (k_18999 + 1.0))) {
{
double z_19000 = (28.0 + ((8.0 * k_18999) / 9.0));
(void)({ const Value t31773 = l_18998; ({ const Value t31774[] = {listed({add(e_18996, Value((d_18997 * (1.2 + (3.4 * num(({ const Value t31775[] = {sd_18980, Value(1745.0), Value(Jround(num(e_18996))), Value(k_18999)}; call(hash3_18975, undefined, t31775, uint32_t(4)); }))))))), Value(z_19000)})}; invoke(t31773, NM(2), SITE(20755), t31774, uint32_t(1)); }); });
}
} }
(void)({ const Value t31776 = c2_18964; ({ const Value t31777[] = {({ const Value t31778[] = {Value((num(e_18996) - (d_18997 * 0.1))), Value(28.0)}; call(PX_18965, undefined, t31778, uint32_t(2)); }), ({ const Value t31779[] = {({ const Value t31780[] = {e_18996}; call(H6_18979, undefined, t31780, uint32_t(1)); }), Value(28.0)}; call(PY_18966, undefined, t31779, uint32_t(2)); })}; invoke(t31776, NM(187), SITE(20756), t31777, uint32_t(2)); }); });
for (Walk t31781(l_18998); t31781.next();) { const Value t31782 = listOf(t31781.now()); Value X_19001 = element(t31782, 0.0); Value z_19002 = element(t31782, 1.0);
(void)({ const Value t31783 = c2_18964; ({ const Value t31784[] = {({ const Value t31785[] = {X_19001, z_19002}; call(PX_18965, undefined, t31785, uint32_t(2)); }), ({ const Value t31786[] = {({ const Value t31787[] = {X_19001}; call(H6_18979, undefined, t31787, uint32_t(1)); }), z_19002}; call(PY_18966, undefined, t31786, uint32_t(2)); })}; invoke(t31783, NM(186), SITE(20757), t31784, uint32_t(2)); }); });
}
(void)({ const Value t31788 = c2_18964; ({ const Value t31789[] = {({ const Value t31790[] = {Value((num(e_18996) - (d_18997 * 0.1))), Value(36.0)}; call(PX_18965, undefined, t31790, uint32_t(2)); }), ({ const Value t31791[] = {({ const Value t31792[] = {e_18996}; call(H6_18979, undefined, t31792, uint32_t(1)); }), Value(36.0)}; call(PY_18966, undefined, t31791, uint32_t(2)); })}; invoke(t31788, NM(186), SITE(20758), t31789, uint32_t(2)); }); });
(void)({ const Value t31793 = c2_18964; invoke(t31793, NM(185), SITE(20759), nullptr, uint32_t(0)); });
(void)({ const Value t31795 = ({ const Value t31794[] = {body3_18985, Value(0.75)}; call(css12_18968, undefined, t31794, uint32_t(2)); }); set(c2_18964, NM(27), t31795, SITE(20760)); t31795; });
(void)({ const Value t31796 = c2_18964; invoke(t31796, NM(182), SITE(20761), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t31797(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t31797.next();) { const Value t31798 = listOf(t31797.now()); Value z_19003 = element(t31798, 0.0); Value w_19004 = element(t31798, 1.0); Value k_19005 = element(t31798, 2.0);
{
(void)({ const Value t31799[] = {K_18959, R5_18960, Value(function(w1964, "", 1, {z_19003, w_19004, noise4_18976, sd_18980}, 2)), Value(function(w1965, "", 1, {z_19003, w_19004, noise4_18976, sd_18980}, 2)), Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31799, uint32_t(6)); });
(void)({ const Value t31802 = ({ const Value t31800[] = {({ const Value t31801[] = {body3_18985, BLACK22_18974, Value(0.5)}; call(mixc17_18969, undefined, t31801, uint32_t(3)); }), add(k_19005, Value((0.12 * num(wet7_18984))))}; call(css12_18968, undefined, t31800, uint32_t(2)); }); set(c2_18964, NM(27), t31802, SITE(20762)); t31802; });
(void)({ const Value t31803 = c2_18964; invoke(t31803, NM(182), SITE(20763), nullptr, uint32_t(0)); });
}
}
for (Walk t31804(listed({Value(30.0), Value(31.9), Value(33.7)})); t31804.next();) { Value z_19008 = t31804.now();
{
(void)({ const Value t31805[] = {K_18959, R5_18960, Value(function(w1966, "", 1, {z_19008, noise4_18976, sd_18980}, 2)), Value(function(w1967, "", 1, {z_19008}, 2)), Value(a2_18962), Value(b_18963)}; call(G.band2_1879, undefined, t31805, uint32_t(6)); });
(void)({ const Value t31808 = ({ const Value t31806[] = {({ const Value t31807[] = {body3_18985, WHITE34_18973, Value(0.35)}; call(mixc17_18969, undefined, t31807, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_18984))))}; call(css12_18968, undefined, t31806, uint32_t(2)); }); set(c2_18964, NM(27), t31808, SITE(20764)); t31808; });
(void)({ const Value t31809 = c2_18964; invoke(t31809, NM(182), SITE(20765), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31810 = c2_18964; invoke(t31810, NM(180), SITE(20766), nullptr, uint32_t(0)); });
{ double i_19011 = std::floor((a2_18962 / 0.8));
for (; ((i_19011 * 0.8) < b_18963); (i_19011 = (i_19011 + 1.0))) {
{
Value h4_19012 = ({ const Value t31812[] = {sd_18980, Value(1759.0), Value(i_19011)}; call(hash3_18975, undefined, t31812, uint32_t(3)); });
if (less(h4_19012, Value(0.62), 1)) {
continue;
}
double X_19013 = (({ double t31813 = i_19011; (t31813 + (num(h4_19012) / 0.62)); }) * 0.8); Value z_19014 = ({ Value t31818 = ({ const Value t31814[] = {({ const Value t31815 = world_18967; ({ const Value t31816[] = {Value(X_19013)}; invoke(t31815, NM(147), SITE(20767), t31816, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31814, uint32_t(1)); }); add(t31818, Value((7.6 * num(({ const Value t31817[] = {sd_18980, Value(1760.0), Value(i_19011)}; call(hash3_18975, undefined, t31817, uint32_t(3)); }))))); }); double w_19015 = ({ double t31820 = (0.05 + ((0.12 * Jpow(num(({ const Value t31819[] = {sd_18980, Value(1761.0), Value(i_19011)}; call(hash3_18975, undefined, t31819, uint32_t(3)); })), 3.0)) * 2.0)); (t31820 + (num(smear_18972) * 0.16)); }); double m3_19016 = ({ Value t31821 = get(K_18959, NM(202), SITE(20768)); (num(t31821) / num(add(z_19014, get(K_18959, NM(314), SITE(20769))))); });
if (((X_19013 > a2_18962) && (X_19013 < b_18963))) {
(void)({ const Value t31822 = c2_18964; ({ const Value t31823[] = {Value((num(({ const Value t31824[] = {Value(X_19013), z_19014}; call(PX_18965, undefined, t31824, uint32_t(2)); })) - (w_19015 * m3_19016))), Value((num(({ const Value t31825[] = {({ const Value t31826[] = {Value(X_19013)}; call(H6_18979, undefined, t31826, uint32_t(1)); }), z_19014}; call(PY_18966, undefined, t31825, uint32_t(2)); })) - (0.05 * m3_19016))), Value(((2.0 * w_19015) * m3_19016)), Value(Jmax(0.7, (0.05 * m3_19016)))}; invoke(t31822, NM(245), SITE(20770), t31823, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t31829 = ({ const Value t31827[] = {({ const Value t31828[] = {body3_18985, (less(white2_18978, Value(0.3), 1) ? WHITE34_18973 : BLACK22_18974), Value(0.42)}; call(mixc17_18969, undefined, t31828, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_18986)))))}; call(css12_18968, undefined, t31827, uint32_t(2)); }); set(c2_18964, NM(27), t31829, SITE(20771)); t31829; });
(void)({ const Value t31830 = c2_18964; invoke(t31830, NM(182), SITE(20772), nullptr, uint32_t(0)); });
if (truthy(({ const bool t31832 = less(wet7_18984, Value(0.25), 1); t31832 ? Value(t31832) : ({ const Value t31831[] = {world_18967}; call(G.soilWet_1886, undefined, t31831, uint32_t(1)); }); }))) {
{
double W9_19017 = Jmax(num(wet7_18984), 0.3);
(void)({ const Value t31833 = c2_18964; invoke(t31833, NM(180), SITE(20773), nullptr, uint32_t(0)); });
{ Box* i_19018 = box(Value(std::floor((a2_18962 / 21.0))));
for (bool t31834 = false;; t31834 = true) { if (t31834) { i_19018 = box(i_19018->v); (i_19018->v = Value((num(i_19018->v) + 1.0)));
 } if (!((num(i_19018->v) * 21.0) < b_18963)) break;
{

if (less(f1968(0.0, hash3_18975, sd_18980, i_19018), Value((0.25 + (0.6 * W9_19017))), 1)) {
continue;
}
double X_19020 = (num(({ Value t31835 = i_19018->v; add(t31835, f1968(1.0, hash3_18975, sd_18980, i_19018)); })) * 21.0); Value z_19021 = ({ Value t31836 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t31836, double(i32((num(f1968(2.0, hash3_18975, sd_18980, i_19018)) * 4.0)) | i32(0.0))); }); double m3_19022 = ({ Value t31837 = get(K_18959, NM(202), SITE(20774)); (num(t31837) / num(add(z_19021, get(K_18959, NM(314), SITE(20775))))); }); double r_19023 = ((0.7 + (1.5 * num(f1968(3.0, hash3_18975, sd_18980, i_19018)))) * m3_19022);
if (((X_19020 < (a2_18962 + 2.0)) || (X_19020 > (b_18963 - 2.0)))) {
continue;
}
(void)({ const Value t31838 = c2_18964; ({ const Value t31839[] = {add(({ const Value t31840[] = {Value(X_19020), z_19021}; call(PX_18965, undefined, t31840, uint32_t(2)); }), Value(r_19023)), ({ const Value t31841[] = {({ const Value t31842[] = {Value(X_19020)}; call(H6_18979, undefined, t31842, uint32_t(1)); }), z_19021}; call(PY_18966, undefined, t31841, uint32_t(2)); })}; invoke(t31838, NM(187), SITE(20776), t31839, uint32_t(2)); }); });
(void)({ const Value t31843 = c2_18964; ({ const Value t31844[] = {({ const Value t31845[] = {Value(X_19020), z_19021}; call(PX_18965, undefined, t31845, uint32_t(2)); }), ({ const Value t31846[] = {({ const Value t31847[] = {Value(X_19020)}; call(H6_18979, undefined, t31847, uint32_t(1)); }), z_19021}; call(PY_18966, undefined, t31846, uint32_t(2)); }), Value((r_19023 + ((num(smear_18972) * m3_19022) * 0.3))), Value(Jmax(0.9, (r_19023 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t31843, NM(181), SITE(20777), t31844, uint32_t(7)); }); });
}
} }
(void)({ const Value t31850 = ({ const Value t31848[] = {({ const Value t31849[] = {get(L3_18970, NM(303), SITE(20778)), body3_18985, Value(0.35)}; call(mixc17_18969, undefined, t31849, uint32_t(3)); }), Value(0.5)}; call(css12_18968, undefined, t31848, uint32_t(2)); }); set(c2_18964, NM(27), t31850, SITE(20779)); t31850; });
(void)({ const Value t31851 = c2_18964; invoke(t31851, NM(182), SITE(20780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strong 56317
double f1973(Value p_19073) { 
return (0.36 + (0.64 * num(p_19073)));
}
// in2 56448
double f2013(Value q2_19194) { Globals& G = *now_; 
return (num(({ const Value t32111[] = {q2_19194}; call(G.base_271, undefined, t32111, uint32_t(1)); })) - 2.0);
}
// col 56986
Value f2046(Value x_19550, Value out10_19551, double o_19552, Value SL__19553, Value az_19374, Value angle_19368, double D10_19367) { Globals& G = *now_; if (missing(SL__19553)) SL__19553 = G.SL_1929; 
double da_19554 = ({ double t32907 = std::fabs((num(az_19374) - num(({ const Value t32906[] = {x_19550}; call(angle_19368, undefined, t32906, uint32_t(1)); })))); Jmod(t32907, G.TAU32_1898); });
if ((da_19554 > M_PI)) {
(void)(da_19554 = ({ double t32908 = G.TAU32_1898; (t32908 - da_19554); }));
}
Value i_19555 = ({ const Value t32909[] = {G.VA_1890, Value((da_19554 / D10_19367)), G.W4_1911}; call(G.near4_1910, undefined, t32909, uint32_t(3)); });
{ double v_19556 = 0.0;
for (; ({ double t32911 = v_19556; less(Value(t32911), G.NV_1901, 0); }); (v_19556 = (v_19556 + 1.0))) {
{
double l_19557 = 0.0; double a2_19558 = 0.0; double b_19559 = 0.0;
{ double k_19560 = 0.0;
for (; (k_19560 < 4.0); (k_19560 = (k_19560 + 1.0))) {
{
Value w_19561 = ({ Value t32913 = G.W4_1911; element(t32913, k_19560); });
if (!truthy(w_19561)) {
continue;
}
double j_19562 = (({ double t32915 = (num(add(Value(({ double t32914 = v_19556; (t32914 * num(G.NA_1902)); })), i_19555)) - 1.0); (t32915 + k_19560); }) * 3.0);
(void)(l_19557 = ({ double t32916 = l_19557; (t32916 + (num(w_19561) * num(element(SL__19553, j_19562)))); }));
(void)(a2_19558 = ({ double t32917 = a2_19558; (t32917 + (num(w_19561) * num(element(SL__19553, (j_19562 + 1.0))))); }));
(void)(b_19559 = ({ double t32918 = b_19559; (t32918 + (num(w_19561) * num(element(SL__19553, (j_19562 + 2.0))))); }));
}
} }
(void)({ double t32920 = (o_19552 + (v_19556 * 3.0)); ({ const double t32919 = l_19557; put(out10_19551, Value(t32920), Value(t32919)); t32919; }); });
(void)({ double t32922 = ((o_19552 + (v_19556 * 3.0)) + 1.0); ({ const double t32921 = a2_19558; put(out10_19551, Value(t32922), Value(t32921)); t32921; }); });
(void)({ double t32924 = ((o_19552 + (v_19556 * 3.0)) + 2.0); ({ const double t32923 = b_19559; put(out10_19551, Value(t32924), Value(t32923)); t32923; }); });
}
} }
return undefined;
}
// at15 58626
Value f2088(double u_20225, Value v2_20226, Value w__20227, double al_20228, Value g_20205, Value sky3_20201, Value body3_20199, Value rim4_20200, double full_20202, double hide_20204) { Globals& G = *now_; 
return ({ const Value t34864 = g_20205; ({ const Value t34865[] = {Value(u_20225), ({ const Value t34866[] = {({ const Value t34867[] = {sky3_20201, ({ const Value t34868[] = {body3_20199, rim4_20200, v2_20226}; call(G.mixc2_1897, undefined, t34868, uint32_t(3)); }), Value((full_20202 * num(w__20227)))}; call(G.mixc2_1897, undefined, t34867, uint32_t(3)); }), Value((al_20228 * hide_20204))}; call(G.css2_1896, undefined, t34866, uint32_t(2)); })}; invoke(t34864, NM(45), SITE(22599), t34865, uint32_t(2)); }); });
}
// ocean 58739
bool f2097(Value world_19902, Box* s2_19923, Box* L3_19957, Box* here3_19928, Box* c2_19900, Box* yh_19933, Box* bot_19934, Value box10_19901, Box* w_19905, Box* sunEl_19940, Box* right_19935, Box* k_19920, Box* pale2_19995, Box* view10_19938, Box* f3_19921, Value st4_19903, Box* sky2_19939, Box* PX_19936, Box* PY_19937, Box* dz_19913, Box* time_19915, Box* WX_19958, Box* H0_19930, Box* carX_19931) { Globals& G = *now_; 
const Value t35033 = listOf(({ const Value t35031 = world_19902; ({ const Value t35032[] = {s2_19923->v}; invoke(t35031, NM(427), SITE(22687), t35032, uint32_t(1)); }); })); Value a2_20308 = element(t35033, 0.0); Value b_20309 = element(t35033, 1.0); Value t_20310 = element(t35033, 2.0);
Value W_2_20311 = get(get(world_19902, NM(79), SITE(22688)), NM(360), SITE(22689));
Value deep5_20312 = ({ const Value t35034[] = {get(L3_19957->v, NM(79), SITE(22690)), (truthy(W_2_20311) ? ({ const Value t35035[] = {({ const Value t35037 = ({ const Value t35036 = element(W_2_20311, a2_20308); truthy(t35036) ? t35036 : element(W_2_20311, b_20309); }); truthy(t35037) ? t35037 : element(W_2_20311, TX(2)); }), ({ const Value t35039 = ({ const Value t35038 = element(W_2_20311, b_20309); truthy(t35038) ? t35038 : element(W_2_20311, a2_20308); }); truthy(t35039) ? t35039 : element(W_2_20311, TX(2)); }), t_20310}; call(G.mixc2_1897, undefined, t35035, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t35040 = get(L3_19957->v, NM(293), SITE(22691)); (num(t35040) * (0.9 - (0.45 * num(get(here3_19928->v, NM(207), SITE(22692)))))); }))}; call(G.mixc2_1897, undefined, t35034, uint32_t(3)); });
{
Value a__20320 = ({ Value t35042; t35042 = ({ const Value t35044 = get(({ const Value t35043[] = {world_19902}; call(G.heavenOf_1694, undefined, t35043, uint32_t(1)); }), NM(121), SITE(22693)); if (t35044.none()) goto L35041; get(t35044, NM(126), SITE(22694)); }); L35041: t35042; }); double shut3_20321 = (truthy(a__20320) ? ({ Value t35047 = ({ const Value t35045[] = {get(here3_19928->v, NM(207), SITE(22695)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35045, uint32_t(3)); }); (num(t35047) * (1.0 - num(({ const Value t35046[] = {a__20320}; call(G.openOf_1665, undefined, t35046, uint32_t(1)); })))); }) : 0.0);
if ((shut3_20321 > 0.02)) {
(void)(deep5_20312 = ({ const Value t35048[] = {deep5_20312, ({ const Value t35049[] = {get(L3_19957->v, NM(79), SITE(22696)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19957->v, NM(293), SITE(22697)))))}; call(G.mixc2_1897, undefined, t35049, uint32_t(3)); }), Value((0.72 * shut3_20321))}; call(G.mixc2_1897, undefined, t35048, uint32_t(3)); }));
}
}
Value g_20313 = ({ const Value t35050 = c2_19900->v; ({ const Value t35051[] = {Value(0.0), yh_19933->v, Value(0.0), bot_19934->v}; invoke(t35050, NM(295), SITE(22698), t35051, uint32_t(4)); }); });
(void)({ const Value t35052 = g_20313; ({ const Value t35053[] = {Value(0.0), ({ const Value t35054[] = {({ const Value t35055[] = {({ const Value t35056[] = {get(L3_19957->v, NM(303), SITE(22699)), get(L3_19957->v, NM(13), SITE(22700)), Value(0.3)}; call(G.mixc2_1897, undefined, t35056, uint32_t(3)); }), deep5_20312, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(22701)))))}; call(G.mixc2_1897, undefined, t35055, uint32_t(3)); })}; call(G.css2_1896, undefined, t35054, uint32_t(1)); })}; invoke(t35052, NM(45), SITE(22702), t35053, uint32_t(2)); }); });
(void)({ const Value t35057 = g_20313; ({ const Value t35058[] = {Value(0.3), ({ const Value t35059[] = {({ const Value t35060[] = {get(L3_19957->v, NM(13), SITE(22703)), deep5_20312, Value((0.35 + (0.5 * num(get(L3_19957->v, NM(293), SITE(22704))))))}; call(G.mixc2_1897, undefined, t35060, uint32_t(3)); })}; call(G.css2_1896, undefined, t35059, uint32_t(1)); })}; invoke(t35057, NM(45), SITE(22705), t35058, uint32_t(2)); }); });
(void)({ const Value t35061 = g_20313; ({ const Value t35062[] = {Value(1.0), ({ const Value t35063[] = {({ const Value t35064[] = {({ const Value t35065[] = {get(L3_19957->v, NM(79), SITE(22706)), deep5_20312, get(L3_19957->v, NM(293), SITE(22707))}; call(G.mixc2_1897, undefined, t35065, uint32_t(3)); }), get(L3_19957->v, NM(79), SITE(22708)), Value(0.35)}; call(G.mixc2_1897, undefined, t35064, uint32_t(3)); })}; call(G.css2_1896, undefined, t35063, uint32_t(1)); })}; invoke(t35061, NM(45), SITE(22709), t35062, uint32_t(2)); }); });
(void)({ const Value t35066 = g_20313; set(c2_19900->v, NM(27), t35066, SITE(22710)); t35066; });
(void)({ const Value t35067 = c2_19900->v; ({ const Value t35068[] = {get(box10_19901, NM(7), SITE(22711)), yh_19933->v, w_19905->v, Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35067, NM(46), SITE(22712), t35068, uint32_t(4)); }); });
{
double q2_20322 = (0.74 * (1.0 - (0.6 * num(({ const Value t35069[] = {sunEl_19940->v, Value(4.0), Value(22.0)}; call(G.ease_259, undefined, t35069, uint32_t(3)); }))))); Value g2_20323 = ({ const Value t35070 = c2_19900->v; ({ const Value t35071[] = {get(box10_19901, NM(7), SITE(22713)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t35070, NM(295), SITE(22714), t35071, uint32_t(4)); }); });
{ double i_20325 = 0.0;
for (; (i_20325 <= 4.0); (i_20325 = (i_20325 + 1.0))) {
(void)({ const Value t35073 = g2_20323; ({ const Value t35074[] = {Value((i_20325 / 4.0)), ({ const Value t35075[] = {({ const Value t35076[] = {({ const Value t35077 = L3_19957->v; ({ const Value t35078[] = {Value((i_20325 / 4.0))}; invoke(t35077, NM(374), SITE(22715), t35078, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22716)), Value((0.3 - (0.16 * num(get(L3_19957->v, NM(783), SITE(22717))))))}; call(G.mixc2_1897, undefined, t35076, uint32_t(3)); }), Value((q2_20322 + (0.2 * num(get(L3_19957->v, NM(783), SITE(22718))))))}; call(G.css2_1896, undefined, t35075, uint32_t(2)); })}; invoke(t35073, NM(45), SITE(22719), t35074, uint32_t(2)); }); });
} }
(void)({ const Value t35079 = g2_20323; set(c2_19900->v, NM(27), t35079, SITE(22720)); t35079; });
double deepY_20324 = Jmin(num(bot_19934->v), num(add(yh_19933->v, Value(((26.0 * num(k_19920->v)) / 14.0)))));
(void)({ const double t35080 = 0.127; set(c2_19900->v, NM(30), Value(t35080), SITE(22721)); t35080; });
{ double e_20326 = 1.0;
for (; (e_20326 < 13.0); (e_20326 = (e_20326 + 1.0))) {
(void)({ const Value t35082 = c2_19900->v; ({ const Value t35083[] = {get(box10_19901, NM(7), SITE(22722)), yh_19933->v, w_19905->v, Value(((({ double t35084 = (deepY_20324 - num(yh_19933->v)); (t35084 * e_20326); }) / 12.0) * 1.15))}; invoke(t35082, NM(46), SITE(22723), t35083, uint32_t(4)); }); });
} }
(void)({ const double t35085 = 1.0; set(c2_19900->v, NM(30), Value(t35085), SITE(22724)); t35085; });
}
(void)({ Value t35088 = c2_19900->v; ({ const Value t35087 = ({ const Value t35086[] = {pale2_19995->v, Value(0.5)}; call(G.css2_1896, undefined, t35086, uint32_t(2)); }); set(t35088, NM(27), t35087, SITE(22725)); t35087; }); });
(void)({ const Value t35089 = c2_19900->v; ({ const Value t35090[] = {get(box10_19901, NM(7), SITE(22726)), Value((num(yh_19933->v) - 0.4)), w_19905->v, Value(0.8)}; invoke(t35089, NM(46), SITE(22727), t35090, uint32_t(4)); }); });
const Value t35093 = listOf(({ Value t35092 = get(sky2_19939->v, NM(292), SITE(22728)); f2098(t35092, (0.8 * num(({ const Value t35091[] = {sunEl_19940->v, Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t35091, uint32_t(3)); }))), view10_19938, box10_19901, w_19905, f3_19921, st4_19903, here3_19928); })); Value gx_20315 = element(t35093, 0.0); Value on13_20316 = element(t35093, 1.0); const Value t35098 = listOf(({ Value t35097 = get(sky2_19939->v, NM(351), SITE(22729)); f2098(t35097, ({ double t35096 = ({ Value t35094 = get(get(sky2_19939->v, NM(351), SITE(22730)), NM(225), SITE(22731)); (num(t35094) * num(get(L3_19957->v, NM(352), SITE(22732)))); }); (t35096 * num(({ const Value t35095[] = {get(get(sky2_19939->v, NM(351), SITE(22733)), NM(350), SITE(22734)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t35095, uint32_t(3)); }))); }), view10_19938, box10_19901, w_19905, f3_19921, st4_19903, here3_19928); })); Value gm_20317 = element(t35098, 0.0); Value om_20318 = element(t35098, 1.0); Value wave_20319 = ({ const Value t35099[] = {get(L3_19957->v, NM(49), SITE(22735)), G.WHITE9_1972, Value((0.25 + (0.3 * num(get(L3_19957->v, NM(293), SITE(22736))))))}; call(G.mixc2_1897, undefined, t35099, uint32_t(3)); });
if (((num(on13_20316) * num(get(L3_19957->v, NM(783), SITE(22737)))) > 0.02)) {
{
double R5_20330 = (num(w_19905->v) * 0.16); Value g3_20331 = ({ const Value t35100 = c2_19900->v; ({ const Value t35101[] = {Value((num(gx_20315) - R5_20330)), Value(0.0), add(gx_20315, Value(R5_20330)), Value(0.0)}; invoke(t35100, NM(295), SITE(22738), t35101, uint32_t(4)); }); });
for (Walk t35102(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t35102.next();) { const Value t35103 = listOf(t35102.now()); Value u_20332 = element(t35103, 0.0); Value q2_20333 = element(t35103, 1.0);
(void)({ const Value t35104 = g3_20331; ({ const Value t35105[] = {u_20332, ({ const Value t35106[] = {({ const Value t35107[] = {get(L3_19957->v, NM(262), SITE(22739)), G.WHITE9_1972, Value(0.2)}; call(G.mixc2_1897, undefined, t35107, uint32_t(3)); }), Value(({ double t35108 = ((0.55 * num(q2_20333)) * num(on13_20316)); (t35108 * num(get(L3_19957->v, NM(783), SITE(22740)))); }))}; call(G.css2_1896, undefined, t35106, uint32_t(2)); })}; invoke(t35104, NM(45), SITE(22741), t35105, uint32_t(2)); }); });
}
(void)({ const Value t35109 = g3_20331; set(c2_19900->v, NM(27), t35109, SITE(22742)); t35109; });
(void)({ const Value t35110 = c2_19900->v; ({ const Value t35111[] = {Value((num(gx_20315) - R5_20330)), yh_19933->v, Value((2.0 * R5_20330)), Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35110, NM(46), SITE(22743), t35111, uint32_t(4)); }); });
}
}
(void)({ Value t35113 = made(SHAPE(409), {c2_19900->v, box10_19901, right_19935->v, yh_19933->v}); f1810(t35113, ({ const Value t35112[] = {world_19902}; call(G.heavenOf_1694, undefined, t35112, uint32_t(1)); }), bot_19934->v); });
{
Value K_20334 = made(SHAPE(410), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, PX_19936->v, PY_19937->v, box10_19901, right_19935->v, s2_19923->v, f3_19921->v, dz_19913->v, time_19915->v, here3_19928->v, st4_19903, sky2_19939->v, view10_19938->v, sunEl_19940->v, world_19902}); double r_20335 = Jmax(0.14, num(({ const Value t35114[] = {K_20334}; call(G.roughOf_521, undefined, t35114, uint32_t(1)); })));
(void)({ const Value t35115 = c2_19900->v; invoke(t35115, NM(180), SITE(22744), nullptr, uint32_t(0)); });
(void)({ const Value t35116 = c2_19900->v; ({ const Value t35117[] = {get(box10_19901, NM(7), SITE(22745)), yh_19933->v, w_19905->v, Value((num(bot_19934->v) - num(yh_19933->v)))}; invoke(t35116, NM(245), SITE(22746), t35117, uint32_t(4)); }); });
(void)f191(K_20334, 0.8);
(void)({ const Value t35118[] = {K_20334, made(SHAPE(411), {(truthy(WX_19958->v) ? ({ const Value t35119 = get(WX_19958->v, NM(408), SITE(22747)); truthy(t35119) ? t35119 : Value(0.0); }) : Value(0.0)), ({ const Value t35120[] = {Value(({ double t35121 = (num(H0_19930->v) * num(f3_19921->v)); (t35121 / Jmax(4.0, (num(bot_19934->v) - num(yh_19933->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_256, undefined, t35120, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_20335), (truthy(W_2_20311) ? ({ const Value t35124 = ({ const Value t35123 = ({ const Value t35122 = element(W_2_20311, a2_20308); truthy(t35122) ? t35122 : element(W_2_20311, b_20309); }); truthy(t35123) ? t35123 : element(W_2_20311, TX(2)); }); truthy(t35124) ? t35124 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6457, undefined, t35118, uint32_t(2)); });
}
if ((less(get(L3_19957->v, NM(224), SITE(22748)), Value(0.95), 0) && less(get(here3_19928->v, NM(207), SITE(22749)), Value(0.97), 0))) {
{ double i_20336 = 0.0;
for (; (i_20336 < 2.0); (i_20336 = (i_20336 + 1.0))) {
{
double z_20337 = (900.0 + (1500.0 * num(({ const Value t35126[] = {get(world_19902, NM(137), SITE(22750)), Value(870.0), Value(i_20336)}; call(G.hash_260, undefined, t35126, uint32_t(3)); })))); double gap3_20338 = (z_20337 * 1.9); double sway2_20339 = (60.0 + (0.35 * gap3_20338));
{ double n3_20340 = std::floor((((num(s2_19923->v) - (({ double t35128 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22751)))) + 30.0); (t35128 * num(add(Value(z_20337), dz_19913->v))); }) / num(f3_19921->v))) - sway2_20339) / gap3_20338));
for (; ({ double t35130 = n3_20340; (t35130 <= std::ceil((num(add(add(s2_19923->v, Value((({ double t35129 = ((num(right_19935->v) - num(carX_19931->v)) + 30.0); (t35129 * num(add(Value(z_20337), dz_19913->v))); }) / num(f3_19921->v)))), Value(sway2_20339))) / gap3_20338))); }); (n3_20340 = (n3_20340 + 1.0))) {
{
Value X_20341 = f2364(Value(({ double t35134 = (({ double t35132 = n3_20340; (t35132 + ((num(({ const Value t35131[] = {get(world_19902, NM(137), SITE(22752)), Value((871.0 + i_20336)), Value(n3_20340)}; call(G.hash_260, undefined, t35131, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_20338); (t35134 + (std::sin(({ double t35133 = (num(time_19915->v) * 0.02); (t35133 + i_20336); })) * 60.0)); })), Value(z_20337), carX_19931, s2_19923, f3_19921, dz_19913); double y_20342 = num(add(yh_19933->v, Value(({ double t35135 = (num(H0_19930->v) * num(f3_19921->v)); (t35135 / num(add(Value(z_20337), dz_19913->v))); })))); double q2_20343 = Jmax(4.5, ({ double t35136 = (11.0 * num(f3_19921->v)); (t35136 / num(add(Value(z_20337), dz_19913->v))); }));
if ((less(({ const Value t35137[] = {get(world_19902, NM(137), SITE(22753)), Value((873.0 + i_20336)), Value(n3_20340)}; call(G.hash_260, undefined, t35137, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_20342), bot_19934->v, 1))) {
continue;
}
double sail2_20344 = ({ double t35140 = (0.9 * (1.0 - num(({ const Value t35138[] = {get(L3_19957->v, NM(224), SITE(22754)), Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t35138, uint32_t(3)); })))); (t35140 * (1.0 - num(({ const Value t35139[] = {get(here3_19928->v, NM(207), SITE(22755)), Value(0.85), Value(0.97)}; call(G.ease_259, undefined, t35139, uint32_t(3)); })))); });
(void)({ Value t35146 = c2_19900->v; ({ const Value t35145 = ({ const Value t35141[] = {({ const Value t35142[] = {({ const Value t35143 = L3_19957->v; ({ const Value t35144[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t35143, NM(225), SITE(22756), t35144, uint32_t(1)); }); }), G.WHITE9_1972, Value((0.3 * num(get(L3_19957->v, NM(293), SITE(22757)))))}; call(G.mixc2_1897, undefined, t35142, uint32_t(3)); }), Value(sail2_20344)}; call(G.css2_1896, undefined, t35141, uint32_t(2)); }); set(t35146, NM(27), t35145, SITE(22758)); t35145; }); });
(void)({ const Value t35147 = c2_19900->v; invoke(t35147, NM(180), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35148 = c2_19900->v; ({ const Value t35149[] = {X_20341, Value((y_20342 - 1.0))}; invoke(t35148, NM(187), SITE(22760), t35149, uint32_t(2)); }); });
(void)({ const Value t35150 = c2_19900->v; ({ const Value t35151[] = {X_20341, Value((y_20342 - (q2_20343 * 1.5)))}; invoke(t35150, NM(186), SITE(22761), t35151, uint32_t(2)); }); });
(void)({ const Value t35152 = c2_19900->v; ({ const Value t35153[] = {add(X_20341, Value((q2_20343 * 0.62))), Value((y_20342 - 1.0))}; invoke(t35152, NM(186), SITE(22762), t35153, uint32_t(2)); }); });
(void)({ const Value t35154 = c2_19900->v; ({ const Value t35155[] = {Value((num(X_20341) - 0.8)), Value((y_20342 - 1.0))}; invoke(t35154, NM(187), SITE(22763), t35155, uint32_t(2)); }); });
(void)({ const Value t35156 = c2_19900->v; ({ const Value t35157[] = {Value((num(X_20341) - 0.8)), Value((y_20342 - (q2_20343 * 1.2)))}; invoke(t35156, NM(186), SITE(22764), t35157, uint32_t(2)); }); });
(void)({ const Value t35158 = c2_19900->v; ({ const Value t35159[] = {Value((num(X_20341) - (q2_20343 * 0.4))), Value((y_20342 - 1.0))}; invoke(t35158, NM(186), SITE(22765), t35159, uint32_t(2)); }); });
(void)({ const Value t35160 = c2_19900->v; invoke(t35160, NM(182), SITE(22766), nullptr, uint32_t(0)); });
(void)({ Value t35163 = c2_19900->v; ({ const Value t35162 = ({ const Value t35161[] = {get(L3_19957->v, NM(79), SITE(22767)), Value((sail2_20344 / 0.9))}; call(G.css2_1896, undefined, t35161, uint32_t(2)); }); set(t35163, NM(27), t35162, SITE(22768)); t35162; }); });
(void)({ const Value t35164 = c2_19900->v; ({ const Value t35165[] = {Value((num(X_20341) - (q2_20343 * 0.5))), Value((y_20342 - 1.0)), Value((q2_20343 * 1.15)), Value(1.3)}; invoke(t35164, NM(46), SITE(22769), t35165, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// band7 59343
Value f2121(double u0_20514, double u1_20515, double k2_20516, Box* c2_19900, Value runs5_20479, Value x02_20429, Box* SP_20002, Value Y2_20430, Box* land2_19918, double i0_20427, double dx_20426, Value z_20425, double M_2_20488, Value world_19902, double n3_20424, Value way3_20478, Value from3_20433, Box* PX_19936, Value z2_20441, Box* PY_19937, Value R5_20434, Box* f3_19921, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* bot_19934) { if (missing(k2_20516)) k2_20516 = 0.0; 
(void)({ const Value t35510 = c2_19900->v; invoke(t35510, NM(180), SITE(22913), nullptr, uint32_t(0)); });
for (Walk t35511(runs5_20479); t35511.next();) { const Value t35512 = listOf(t35511.now()); Value p_20517 = element(t35512, 0.0); Value q2_20518 = element(t35512, 1.0);
{
{ Value j_20520 = p_20517;
for (; less(j_20520, q2_20518, 2); (j_20520 = Value((num(j_20520) + 1.0)))) {
{
const Value t35515 = listOf((truthy(u0_20514) ? f2119(j_20520, u0_20514, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930) : listed({add(x02_20429, Value(({ Value t35514 = j_20520; (num(t35514) * num(SP_20002->v)); }))), element(Y2_20430, j_20520)}))); Value x_20521 = element(t35515, 0.0); Value y_20522 = element(t35515, 1.0);
if (equal(j_20520, p_20517)) { (void)({ const Value t35516 = c2_19900->v; ({ const Value t35517[] = {x_20521, y_20522}; invoke(t35516, NM(187), SITE(22914), t35517, uint32_t(2)); }); });
 } else { (void)({ const Value t35518 = c2_19900->v; ({ const Value t35519[] = {x_20521, y_20522}; invoke(t35518, NM(186), SITE(22915), t35519, uint32_t(2)); }); });
 }
}
} }

(void)f2122(q2_20518, 1.0, false, k2_20516, u0_20514, x02_20429, SP_20002, Y2_20430, u1_20515, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, c2_19900, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
{ Value j_20535 = q2_20518;
for (; less(j_20535, p_20517, 3); (j_20535 = Value((num(j_20535) - 1.0)))) {
(void)({ const Value t35521 = c2_19900->v; ({ Arr* t35522 = array(1); spread(t35522, f2120(j_20535, u1_20515, k2_20516, R5_20434, land2_19918, n3_20424, f3_19921, i0_20427, way3_20478, dx_20426, M_2_20488, world_19902, bot_19934, z_20425, from3_20433, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930)); const Value t35522r = invoke(t35521, NM(186), SITE(22916), t35522->a, uint32_t(t35522->n)); keep(t35522); t35522r; }); });
} }
(void)f2122(p_20517, (-1.0), true, k2_20516, u0_20514, x02_20429, SP_20002, Y2_20430, u1_20515, land2_19918, i0_20427, dx_20426, z_20425, M_2_20488, c2_19900, world_19902, n3_20424, way3_20478, from3_20433, PX_19936, z2_20441, PY_19937, R5_20434, f3_19921, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bot_19934);
(void)({ const Value t35523 = c2_19900->v; invoke(t35523, NM(185), SITE(22917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// footOf2 59842
Value f2172(double n3_20874, double dx_20875, double X_20876, double a2_20877, double b_20878, Box* land2_19918, Box* f3_19921, Value rill_19981) { 
Value R5_20879 = element(get(land2_19918->v, NM(775), SITE(23284)), n3_20874);
double low9_20880 = 1000000000.0;
{ double i_20881 = std::floor(((X_20876 + a2_20877) / dx_20875)); double e_20882 = std::ceil(((X_20876 + b_20878) / dx_20875)); double q2_20883 = Jmax(1.0, std::floor(((e_20882 - i_20881) / 8.0)));
for (; ; (void)(i_20881 = Jmin(e_20882, (i_20881 + q2_20883)))) {
{
Value k2_20884 = ({ const Value t36255 = land2_19918->v; ({ const Value t36256[] = {Value(n3_20874), f3_19921->v, Value(i_20881)}; invoke(t36255, NM(1417), SITE(23285), t36256, uint32_t(3)); }); });
(void)(low9_20880 = ({ double t36259 = low9_20880; Jmin(t36259, num((truthy(element(get(R5_20879, NM(488), SITE(23288)), k2_20884)) ? Value(({ Value t36258 = element(get(R5_20879, NM(203), SITE(23286)), k2_20884); Jmax(num(t36258), num(add(({ const Value t36257 = rill_19981; truthy(t36257) ? t36257 : Value(0.0); }), Value(0.3)))); })) : element(get(R5_20879, NM(203), SITE(23287)), k2_20884)))); }));
if ((i_20881 >= e_20882)) {
return Value(low9_20880);
}
}
} }
return undefined;
}
// on13 60247
Value f2209(double X_21153, Value world_19902, bool pole2_21140, Value st4_19903) { 
Value q2_21154 = ({ const Value t36964 = world_19902; ({ const Value t36965[] = {Value(X_21153)}; invoke(t36964, NM(435), SITE(23715), t36965, uint32_t(1)); }); });
return ({ const Value t36969 = ({ const Value t36966 = q2_21154; !truthy(t36966) ? t36966 : Value(equal(get(q2_21154, NM(489), SITE(23716)), Value(pole2_21140))); }); !truthy(t36969) ? t36969 : Value(!truthy(get(({ const Value t36967 = world_19902; ({ const Value t36968[] = {Value(X_21153), get(st4_19903, NM(153), SITE(23717))}; invoke(t36967, NM(54), SITE(23718), t36968, uint32_t(2)); }); }), NM(482), SITE(23719)))); });
}
// function 61581
Value w2290(const Call& c) { (void)c;     Value t_21742 = c[0]; 
return Value(!truthy(get(t_21742, NM(77), SITE(24751))));
}
// isSea 58322
bool f2379(Value q2_22352, Box* RG_19914) { 
return !!truthy(get(element(RG_19914->v, q2_22352), NM(488), SITE(25682)));
}
// function 62604
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22793 = c.fn->held_()[0]; const Value reach8_22786 = c.fn->held_()[1];  Value q2_22816 = c[0]; const Value t40847 = listOf(c[1]); Value p2_22817 = element(t40847, 0.0); Value r_22818 = element(t40847, 1.0); Value e_22819 = element(t40847, 2.0); 
return add(q2_22816, Value((num(e_22819) * num(({ const Value t40848[] = {Value((1.15 - ({ double t40849 = std::fabs((num(p2_22817) - num(mid5_22793))); (t40849 / (0.45 * num(add(r_22818, reach8_22786)))); })))}; call(G.clamp4_256, undefined, t40848, uint32_t(1)); })))));
}
// long4 64355
Value f2527(double a2_23083, double w2_23084, double H6_23085, double R5_23086, Value wall5_23087, Value roof5_23088, Value walls2_23062, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41455 = walls2_23062; ({ const Value t41456[] = {listed({Value(a2_23083), Value(w2_23084), Value(H6_23085), Value(0.0)})}; invoke(t41455, NM(2), SITE(26503), t41456, uint32_t(1)); }); });
(void)({ Value t41457 = listed({listed({Value(a2_23083), Value(0.0)}), listed({Value(a2_23083), Value(H6_23085)}), listed({Value((a2_23083 + w2_23084)), Value(H6_23085)}), listed({Value((a2_23083 + w2_23084)), Value(0.0)})}); f2525(t41457, f2521(wall5_23087, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
(void)({ Value t41458 = listed({listed({Value((a2_23083 - 0.6)), Value((H6_23085 - 0.1))}), listed({Value((a2_23083 + 1.4)), Value((H6_23085 + R5_23086))}), listed({Value(((a2_23083 + w2_23084) - 1.4)), Value((H6_23085 + R5_23086))}), listed({Value(((a2_23083 + w2_23084) + 0.6)), Value((H6_23085 - 0.1))})}); f2525(t41458, f2522(roof5_23088, K_23045, dim15_23057, css12_23051, mixc17_23052, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
return undefined;
}
// function 64470
Value w2533(const Call& c) { Globals& G = *now_; (void)c;   const Value world_23098 = c.fn->held_()[0];  Value t_23111 = c[0]; 
return ({ const Value t41565[] = {world_23098, Value((num(({ Value t41566 = get(t_23111, NM(78), SITE(26592)); add(t41566, get(t_23111, NM(76), SITE(26593))); })) / 2.0))}; call(G.lookOf4_2104, undefined, t41565, uint32_t(2)); });
}
// relief 66090
Value f2559(Value K_23268, Value n3_23269, Value z_23270, Value i0_23271, Value N8_23272, Value x02_23273, Value SP_23274, Value Y_23275) { Globals& G = *now_; 
const Value t41832 = K_23268; needObject(t41832); Value c2_23276 = get(t41832, NM(160), SITE(26770)); Value css12_23277 = get(t41832, NM(263), SITE(26771)); Value mixc17_23278 = get(t41832, NM(264), SITE(26772)); Value L3_23279 = get(t41832, NM(192), SITE(26773)); Value sd_23280 = get(get(K_23268, NM(150), SITE(26774)), NM(137), SITE(26775)); Value sun_23281 = ({ const Value t41833[] = {K_23268}; call(G.sunSide_2191, undefined, t41833, uint32_t(1)); }); double side7_23282 = (-num(sun_23281)); Value g_23283 = ({ const Value t41834[] = {K_23268}; call(G.dusk2_2192, undefined, t41834, uint32_t(1)); }); Value air_23284 = ({ const Value t41835 = K_23268; ({ const Value t41836[] = {z_23270}; invoke(t41835, NM(319), SITE(26776), t41836, uint32_t(1)); }); }); double hard_23285 = ({ double t41840 = ({ double t41838 = ({ double t41837 = (0.3 + (0.7 * num(get(L3_23279, NM(292), SITE(26777))))); (t41837 * (0.35 + (0.65 * num(get(L3_23279, NM(293), SITE(26778)))))); }); double t41839 = (0.75 * num(g_23283)); Jmax(Jmax(t41838, t41839), (0.5 * num(get(L3_23279, NM(293), SITE(26779))))); }); (t41840 * (1.0 - (0.55 * num(air_23284)))); }); Value Rw_23286 = element(get(get(K_23268, NM(79), SITE(26780)), NM(775), SITE(26781)), n3_23269); Value feet4_23287 = construct(global(NM(423), SITE(26782)), nullptr, uint32_t(0)); Value dark5_23290 = ({ const Value t41841[] = {({ const Value t41842[] = {get(L3_23279, NM(79), SITE(26783)), get(L3_23279, NM(13), SITE(26784)), Value(0.4)}; call(mixc17_23278, undefined, t41842, uint32_t(3)); }), get(L3_23279, NM(303), SITE(26785)), Value((num(air_23284) * 0.6))}; call(mixc17_23278, undefined, t41841, uint32_t(3)); }); Value S37_23291 = Value(array()); Value G17_23292 = Value(array());
if ((hard_23285 < 0.05)) {
return undefined;
}
if (less(g_23283, Value(0.02), 1)) {
{
(void)({ const Value t41843 = c2_23276; invoke(t41843, NM(180), SITE(26786), nullptr, uint32_t(0)); });
{ double i_23299 = (num(N8_23272) - 1.0);
for (; (i_23299 >= 0.0); (i_23299 = (i_23299 - 1.0))) {
(void)({ const Value t41845 = c2_23276; ({ const Value t41846[] = {add(x02_23273, Value((i_23299 * num(SP_23274)))), Value(({ Value t41847 = element(Y_23275, i_23299); Jmax(num(t41847), num(f2561(Value(i_23299), i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270))); }))}; invoke(t41845, NM(186), SITE(26787), t41846, uint32_t(2)); }); });
} }
{ double i_23300 = 0.0;
for (; less(Value(i_23300), N8_23272, 0); (i_23300 = (i_23300 + 1.0))) {
(void)({ const Value t41849 = c2_23276; ({ const Value t41850[] = {add(x02_23273, Value((i_23300 * num(SP_23274)))), element(Y_23275, i_23300)}; invoke(t41849, NM(186), SITE(26788), t41850, uint32_t(2)); }); });
} }
(void)({ const Value t41851 = c2_23276; invoke(t41851, NM(185), SITE(26789), nullptr, uint32_t(0)); });
(void)({ const Value t41854 = ({ const Value t41852[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t41853 = (0.42 * num(g_23283)); (t41853 * (1.0 - (0.4 * num(air_23284)))); }))}; call(css12_23277, undefined, t41852, uint32_t(2)); }); set(c2_23276, NM(27), t41854, SITE(26790)); t41854; });
(void)({ const Value t41855 = c2_23276; invoke(t41855, NM(182), SITE(26791), nullptr, uint32_t(0)); });
}
}
{ double i_23301 = 2.0;
for (; ({ double t41857 = i_23301; (t41857 < (num(N8_23272) - 2.0)); }); (i_23301 = (i_23301 + 1.0))) {
{
if ((({ Value t41858 = f2561(Value(i_23301), i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); (num(t41858) - num(element(Y_23275, i_23301))); }) < 7.0)) {
continue;
}
if ((((({ Value t41859 = element(Y_23275, i_23301); less(t41859, element(Y_23275, (i_23301 - 1.0)), 0); }) && ({ Value t41860 = element(Y_23275, i_23301); less(t41860, element(Y_23275, (i_23301 + 1.0)), 2); })) && ({ Value t41861 = element(Y_23275, i_23301); less(t41861, Value((num(element(Y_23275, (i_23301 - 2.0))) - 0.5)), 0); })) && ({ Value t41862 = element(Y_23275, i_23301); less(t41862, Value((num(element(Y_23275, (i_23301 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t41863 = S37_23291; ({ const Value t41864[] = {Value(i_23301)}; invoke(t41863, NM(2), SITE(26792), t41864, uint32_t(1)); }); });
} else {
if (less(({ const Value t41865[] = {sd_23280, add(Value(1740.0), n3_23269), add(i0_23271, Value(i_23301))}; call(G.hash_260, undefined, t41865, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t41866 = G17_23292; ({ const Value t41867[] = {Value(i_23301)}; invoke(t41866, NM(2), SITE(26793), t41867, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t41868 = c2_23276; invoke(t41868, NM(180), SITE(26794), nullptr, uint32_t(0)); });
for (Walk t41869(S37_23291); t41869.next();) { Value i_23302 = t41869.now();
{
Value x_23303 = add(x02_23273, Value((num(i_23302) * num(SP_23274)))); Value foot8_23304 = f2561(i_23302, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); double len2_23305 = (num(foot8_23304) - num(element(Y_23275, i_23302))); Value j_23306 = add(i0_23271, i_23302); double lean5_23307 = ((side7_23282 * len2_23305) * (0.1 + (0.3 * num(({ const Value t41870[] = {sd_23280, add(Value(1741.0), n3_23269), j_23306}; call(G.hash_260, undefined, t41870, uint32_t(3)); })))));
Value e_23308 = i_23302;
(void)({ const Value t41871 = c2_23276; ({ const Value t41872[] = {x_23303, element(Y_23275, i_23302)}; invoke(t41871, NM(187), SITE(26795), t41872, uint32_t(2)); }); });
while ((((less(add(e_23308, Value(side7_23282)), Value(0.0), 1) && ({ Value t41873 = add(e_23308, Value(side7_23282)); less(t41873, Value((num(N8_23272) - 1.0)), 0); })) && (std::fabs((num(e_23308) - num(i_23302))) < 14.0)) && ({ Value t41874 = element(Y_23275, add(e_23308, Value(side7_23282))); less(t41874, Value((num(element(Y_23275, e_23308)) - 1.0)), 3); }))) {
{
(void)(e_23308 = add(e_23308, Value(side7_23282)));
(void)({ const Value t41875 = c2_23276; ({ const Value t41876[] = {add(x02_23273, Value((num(e_23308) * num(SP_23274)))), element(Y_23275, e_23308)}; invoke(t41875, NM(186), SITE(26796), t41876, uint32_t(2)); }); });
}
}
Value xe_23309 = add(x02_23273, Value((num(e_23308) * num(SP_23274))));
(void)({ const Value t41877 = c2_23276; ({ const Value t41878[] = {add(xe_23309, Value((side7_23282 * 3.0))), ({ const Value t41879[] = {element(Y_23275, e_23308), foot8_23304, Value(0.55)}; call(G.mix3_257, undefined, t41879, uint32_t(3)); })}; invoke(t41877, NM(186), SITE(26797), t41878, uint32_t(2)); }); });
{ double q2_23310 = 1.0;
for (; (q2_23310 < 6.0); (q2_23310 = (q2_23310 + 1.0))) {
(void)({ const Value t41881 = c2_23276; ({ const Value t41882[] = {({ const Value t41883[] = {xe_23309, add(x_23303, Value(lean5_23307)), Value((q2_23310 / 6.0))}; call(G.mix3_257, undefined, t41883, uint32_t(3)); }), Value((num(foot8_23304) - (len2_23305 * (truthy(double(i32(q2_23310) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t41884[] = {sd_23280, Value((1743.0 + q2_23310)), j_23306}; call(G.hash_260, undefined, t41884, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t41885[] = {sd_23280, Value((1743.0 + q2_23310)), j_23306}; call(G.hash_260, undefined, t41885, uint32_t(3)); }))))))))}; invoke(t41881, NM(186), SITE(26798), t41882, uint32_t(2)); }); });
} }
{ double q2_23311 = 5.0;
for (; (q2_23311 > 0.0); (q2_23311 = (q2_23311 - 1.0))) {
{
double u_23312 = (q2_23311 / 5.0);
(void)({ const Value t41887 = c2_23276; ({ const Value t41888[] = {({ Value t41889 = add(x_23303, Value((lean5_23307 * u_23312))); add(t41889, Value(((side7_23282 * (truthy(double(i32(q2_23311) & i32(1.0))) ? 0.07 : (-0.05))) * len2_23305))); }), ({ Value t41891 = element(Y_23275, i_23302); add(t41891, Value(((len2_23305 * u_23312) * (0.86 + (0.1 * num(({ const Value t41890[] = {sd_23280, Value((1742.0 + q2_23311)), j_23306}; call(G.hash_260, undefined, t41890, uint32_t(3)); }))))))); })}; invoke(t41887, NM(186), SITE(26799), t41888, uint32_t(2)); }); });
}
} }
(void)({ const Value t41892 = c2_23276; invoke(t41892, NM(185), SITE(26800), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41894 = ({ const Value t41893[] = {dark5_23290, Value((0.56 * hard_23285))}; call(css12_23277, undefined, t41893, uint32_t(2)); }); set(c2_23276, NM(27), t41894, SITE(26801)); t41894; });
(void)({ const Value t41895 = c2_23276; invoke(t41895, NM(182), SITE(26802), nullptr, uint32_t(0)); });
(void)({ const Value t41896 = c2_23276; invoke(t41896, NM(180), SITE(26803), nullptr, uint32_t(0)); });
for (Walk t41897(G17_23292); t41897.next();) { Value i_23313 = t41897.now();
{
Value x_23314 = add(add(x02_23273, Value((num(i_23313) * num(SP_23274)))), Value(2.0)); Value foot8_23315 = f2561(i_23313, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270); Value j_23316 = add(i0_23271, i_23313); double len2_23317 = ({ double t41899 = (num(foot8_23315) - num(element(Y_23275, i_23313))); (t41899 * (0.3 + (0.4 * num(({ const Value t41898[] = {sd_23280, add(Value(1751.0), n3_23269), j_23316}; call(G.hash_260, undefined, t41898, uint32_t(3)); }))))); }); double w_23318 = (1.4 + (len2_23317 * 0.1)); double d_23319 = (((num(({ const Value t41900[] = {sd_23280, add(Value(1752.0), n3_23269), j_23316}; call(G.hash_260, undefined, t41900, uint32_t(3)); })) - 0.5) * len2_23317) * 0.4); Value y_23320 = ({ Value t41901 = element(Y_23275, i_23313); add(t41901, Value(((num(foot8_23315) - num(element(Y_23275, i_23313))) * 0.1))); });
(void)({ const Value t41902 = c2_23276; ({ const Value t41903[] = {x_23314, y_23320}; invoke(t41902, NM(187), SITE(26804), t41903, uint32_t(2)); }); });
(void)({ const Value t41904 = c2_23276; ({ const Value t41905[] = {add(add(x_23314, Value((d_23319 * 0.5))), Value((w_23318 * side7_23282))), add(y_23320, Value((len2_23317 * 0.5)))}; invoke(t41904, NM(186), SITE(26805), t41905, uint32_t(2)); }); });
(void)({ const Value t41906 = c2_23276; ({ const Value t41907[] = {add(add(x_23314, Value(d_23319)), Value(((w_23318 * side7_23282) * 0.6))), add(y_23320, Value(len2_23317))}; invoke(t41906, NM(186), SITE(26806), t41907, uint32_t(2)); }); });
(void)({ const Value t41908 = c2_23276; ({ const Value t41909[] = {add(x_23314, Value((d_23319 * 0.5))), add(y_23320, Value((len2_23317 * 0.55)))}; invoke(t41908, NM(186), SITE(26807), t41909, uint32_t(2)); }); });
(void)({ const Value t41910 = c2_23276; invoke(t41910, NM(185), SITE(26808), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41912 = ({ const Value t41911[] = {dark5_23290, Value((0.38 * hard_23285))}; call(css12_23277, undefined, t41911, uint32_t(2)); }); set(c2_23276, NM(27), t41912, SITE(26809)); t41912; });
(void)({ const Value t41913 = c2_23276; invoke(t41913, NM(182), SITE(26810), nullptr, uint32_t(0)); });
(void)({ const Value t41914 = c2_23276; invoke(t41914, NM(180), SITE(26811), nullptr, uint32_t(0)); });
for (Walk t41915(G17_23292); t41915.next();) { Value i_23321 = t41915.now();
{
Value j_23322 = add(i0_23271, i_23321); Value h4_23323 = ({ const Value t41916[] = {sd_23280, add(Value(1753.0), n3_23269), j_23322}; call(G.hash_260, undefined, t41916, uint32_t(3)); }); Value foot8_23324 = f2561(i_23321, i0_23271, feet4_23287, Rw_23286, K_23268, n3_23269, z_23270);
if (less(h4_23323, Value(0.5), 1)) {
continue;
}
double x_23325 = (num(add(x02_23273, Value((num(i_23321) * num(SP_23274))))) - 3.0); Value y_23326 = ({ Value t41918 = element(Y_23275, i_23321); add(t41918, Value(({ double t41917 = (num(foot8_23324) - num(element(Y_23275, i_23321))); (t41917 * (0.24 + (0.4 * num(h4_23323)))); }))); }); double l_23327 = (5.0 + (12.0 * num(h4_23323)));
(void)({ const Value t41919 = c2_23276; ({ const Value t41920[] = {Value(x_23325), y_23326}; invoke(t41919, NM(187), SITE(26812), t41920, uint32_t(2)); }); });
(void)({ const Value t41921 = c2_23276; ({ const Value t41922[] = {Value((x_23325 + l_23327)), add(y_23326, Value((l_23327 * 0.3)))}; invoke(t41921, NM(186), SITE(26813), t41922, uint32_t(2)); }); });
(void)({ const Value t41923 = c2_23276; ({ const Value t41924[] = {Value((x_23325 + (l_23327 * 0.7))), add(y_23326, Value((l_23327 * 0.5)))}; invoke(t41923, NM(186), SITE(26814), t41924, uint32_t(2)); }); });
(void)({ const Value t41925 = c2_23276; invoke(t41925, NM(185), SITE(26815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41930 = ({ const Value t41926[] = {({ const Value t41927[] = {get(L3_23279, NM(303), SITE(26816)), ({ const Value t41928 = L3_23279; ({ const Value t41929[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t41928, NM(297), SITE(26817), t41929, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_23284))))}; call(mixc17_23278, undefined, t41927, uint32_t(3)); }), Value((0.24 * hard_23285))}; call(css12_23277, undefined, t41926, uint32_t(2)); }); set(c2_23276, NM(27), t41930, SITE(26818)); t41930; });
(void)({ const Value t41931 = c2_23276; invoke(t41931, NM(182), SITE(26819), nullptr, uint32_t(0)); });
return undefined;
}
// function 66268
Value w2583(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0]; const double d_23438 = num(c.fn->held_()[1]);  Value p_23439 = c[0]; Value i_23440 = c[1]; 
return ({ const Value t42161 = c2_23420; const Value t42162 = element(t42161, (truthy(i_23440) ? TX(116) : TX(117))); ({ const Value t42163[] = {element(p_23439, 0.0), Value((num(element(p_23439, 1.0)) - d_23438))}; call(t42162, t42161, t42163, uint32_t(2)); }); });
}
// function 67313
Value w2593(const Call& c) { (void)c;   Box* i_23509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_23513 = c.fn->held_()[1]; const Value q2_23514 = c.fn->held_()[2]; const Value world_23491 = c.fn->held_()[3];  Value n3_23517 = c[0]; 
return (equal(i_23509->v, chapel_23513) ? (equal(n3_23517, Value(2.0)) ? Value(0.9) : f2591(n3_23517, world_23491, i_23509)) : (equal(n3_23517, Value(2.0)) ? get(q2_23514, NM(164), SITE(27060)) : (equal(n3_23517, Value(5.0)) ? ({ const Value t42282 = get(q2_23514, NM(1554), SITE(27061)); !t42282.none() ? t42282 : f2591(Value(5.0), world_23491, i_23509); }) : (equal(n3_23517, get(q2_23514, NM(65), SITE(27063))) ? get(q2_23514, NM(54), SITE(27062)) : f2591(n3_23517, world_23491, i_23509)))));
}
// put7 67707
Value f2610(Value up6_23641, Value c2_23634, Value low9_23642, Value css12_23635, Value K_23633, Value mid5_23643) { 
if (less(lengthOf(up6_23641, SITE(27244)), Value(2.0), 1)) {
{
(void)({ const Value t42652 = c2_23634; invoke(t42652, NM(180), SITE(27245), nullptr, uint32_t(0)); });
(void)({ const Value t42653 = up6_23641; ({ const Value t42654[] = {Value(function(w2611, "", 2, {c2_23634}, 2))}; invoke(t42653, NM(21), SITE(27246), t42654, uint32_t(1)); }); });
for (Walk t42655(({ const Value t42658 = ({ const Value t42657 = low9_23642; invoke(t42657, NM(232), SITE(27247), nullptr, uint32_t(0)); }); invoke(t42658, NM(222), SITE(27248), nullptr, uint32_t(0)); })); t42655.next();) { const Value t42656 = listOf(t42655.now()); Value x_23648 = element(t42656, 0.0); Value y_23649 = element(t42656, 1.0);
(void)({ const Value t42659 = c2_23634; ({ const Value t42660[] = {x_23648, y_23649}; invoke(t42659, NM(186), SITE(27249), t42660, uint32_t(2)); }); });
}
(void)({ const Value t42661 = c2_23634; invoke(t42661, NM(185), SITE(27250), nullptr, uint32_t(0)); });
(void)({ const Value t42669 = ({ const Value t42662[] = {({ const Value t42663 = K_23633; ({ const Value t42664[] = {Value(600.0), ({ const Value t42665 = K_23633; ({ const Value t42666[] = {({ const Value t42667 = get(K_23633, NM(192), SITE(27251)); ({ const Value t42668[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42667, NM(297), SITE(27252), t42668, uint32_t(1)); }); }), Value(0.8)}; invoke(t42665, NM(310), SITE(27253), t42666, uint32_t(2)); }); })}; invoke(t42663, NM(313), SITE(27254), t42664, uint32_t(2)); }); }), Value(0.9)}; call(css12_23635, undefined, t42662, uint32_t(2)); }); set(c2_23634, NM(27), t42669, SITE(27255)); t42669; });
(void)({ const Value t42670 = c2_23634; invoke(t42670, NM(182), SITE(27256), nullptr, uint32_t(0)); });
(void)({ const Value t42671 = c2_23634; invoke(t42671, NM(180), SITE(27257), nullptr, uint32_t(0)); });
(void)({ const Value t42672 = mid5_23643; ({ const Value t42673[] = {Value(function(w2612, "", 2, {c2_23634}, 2))}; invoke(t42672, NM(21), SITE(27258), t42673, uint32_t(1)); }); });
(void)({ const Value t42679 = ({ const Value t42674[] = {({ const Value t42675 = K_23633; ({ const Value t42676[] = {Value(600.0), ({ const Value t42677 = get(K_23633, NM(192), SITE(27259)); ({ const Value t42678[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42677, NM(297), SITE(27260), t42678, uint32_t(1)); }); })}; invoke(t42675, NM(313), SITE(27261), t42676, uint32_t(2)); }); }), Value(0.5)}; call(css12_23635, undefined, t42674, uint32_t(2)); }); set(c2_23634, NM(179), t42679, SITE(27262)); t42679; });
(void)({ const double t42680 = 0.9; set(c2_23634, NM(183), Value(t42680), SITE(27263)); t42680; });
(void)({ const Value t42681 = c2_23634; invoke(t42681, NM(184), SITE(27264), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42684 = ({ const double t42683 = ({ const double t42682 = 0.0; set(mid5_23643, NM(55), Value(t42682), SITE(27265)); t42682; }); set(low9_23642, NM(55), Value(t42683), SITE(27266)); t42683; }); set(up6_23641, NM(55), Value(t42684), SITE(27267)); t42684; });
return undefined;
}
// function 67710
Value w2611(const Call& c) { (void)c;   const Value c2_23634 = c.fn->held_()[0];  const Value t42685 = listOf(c[0]); Value x_23645 = element(t42685, 0.0); Value y_23646 = element(t42685, 1.0); Value e_23647 = c[1]; 
return ({ const Value t42686 = c2_23634; const Value t42687 = element(t42686, (truthy(e_23647) ? TX(116) : TX(117))); ({ const Value t42688[] = {x_23645, y_23646}; call(t42687, t42686, t42688, uint32_t(2)); }); });
}
// Yb 67936
double f2640(Value b_23894, Value y_23875, Value m3_23876) { 
return (num(y_23875) - (num(b_23894) * num(m3_23876)));
}
// r 69118
Value f2700(double q2_24271, Value sd_24263, Box* j_24265) { Globals& G = *now_; 
return ({ const Value t43902[] = {sd_24263, Value((1750.0 + q2_24271)), j_24265->v}; call(G.hash_260, undefined, t43902, uint32_t(3)); });
}
// on13 73000
double f2732(double X_24500, Value K_24481) { 
return (equal(get(({ const Value t44494 = get(K_24481, NM(150), SITE(28381)); ({ const Value t44495[] = {Value(X_24500)}; invoke(t44494, NM(118), SITE(28382), t44495, uint32_t(1)); }); }), NM(120), SITE(28383)), TX(39)) ? 1.0 : 0.0);
}
// door4 75331
Value f2779(double a2_24778, Value P15_24754, Value mat5_24756, Value col_24761) { 
return ({ const Value t45143 = P15_24754; ({ const Value t45144[] = {Value(a2_24778), Value(0.0), Value(1.0), Value(2.1), ({ const Value t45145[] = {(f2776(col_24761) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24756, undefined, t45145, uint32_t(1)); })}; invoke(t45143, NM(113), SITE(28740), t45144, uint32_t(5)); }); });
}
// heap3 75931
Value f2822(Value S37_25131, double x_25132, double y_25133, double w_25134, double h4_25135, Value col_25136, double n3_25137, double s2_25138) { if (missing(n3_25137)) n3_25137 = 5.0; if (missing(s2_25138)) s2_25138 = 0.0; 
const Value t45815 = S37_25131; needObject(t45815); Value P15_25139 = get(t45815, NM(794), SITE(29179)); Value mat5_25140 = get(t45815, NM(270), SITE(29180)); Value r_25141 = get(t45815, NM(158), SITE(29181)); Value l_25142 = listed({listed({Value((x_25132 - (w_25134 / 2.0))), Value(y_25133)})});
{ double e_25143 = 0.0;
for (; (e_25143 <= (n3_25137 * 2.0)); (e_25143 = (e_25143 + 1.0))) {
{
double u_25144 = (e_25143 / (n3_25137 * 2.0)); double a2_25145 = Jpow(std::sin((u_25144 * M_PI)), 0.7);
(void)({ const Value t45817 = l_25142; ({ const Value t45818[] = {listed({Value(((x_25132 - (w_25134 / 2.0)) + (w_25134 * u_25144))), Value(({ double t45820 = (y_25133 + ((h4_25135 * a2_25145) * (0.92 + (0.16 * num(({ const Value t45819[] = {Value(((50.0 + e_25143) + s2_25138))}; call(r_25141, undefined, t45819, uint32_t(1)); })))))); (t45820 + (truthy(double(i32(e_25143) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t45817, NM(2), SITE(29182), t45818, uint32_t(1)); }); });
}
} }
(void)({ const Value t45821 = l_25142; ({ const Value t45822[] = {listed({Value((x_25132 + (w_25134 / 2.0))), Value(y_25133)})}; invoke(t45821, NM(2), SITE(29183), t45822, uint32_t(1)); }); });
(void)({ const Value t45823 = P15_25139; ({ const Value t45824[] = {l_25142, ({ const Value t45825[] = {col_25136}; call(mat5_25140, undefined, t45825, uint32_t(1)); }), get(S37_25131, NM(34), SITE(29184))}; invoke(t45823, NM(275), SITE(29185), t45824, uint32_t(3)); }); });
if (truthy(get(S37_25131, NM(34), SITE(29186)))) {
{ double e_25146 = 0.0;
for (; (e_25146 < 3.0); (e_25146 = (e_25146 + 1.0))) {
(void)({ const Value t45827 = P15_25139; ({ const Value t45828[] = {Value((x_25132 + (w_25134 * ((0.5 * num(({ const Value t45829[] = {Value(((60.0 + e_25146) + s2_25138))}; call(r_25141, undefined, t45829, uint32_t(1)); }))) - 0.25)))), Value((y_25133 + (h4_25135 * (0.3 + (0.4 * num(({ const Value t45830[] = {Value(((64.0 + e_25146) + s2_25138))}; call(r_25141, undefined, t45830, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_25135 * 0.2))), ({ const Value t45831[] = {({ const Value t45832 = col_25136; ({ const Value t45833[] = {Value(function(w2823, "", 1, {}, 2))}; invoke(t45832, NM(16), SITE(29187), t45833, uint32_t(1)); }); })}; call(mat5_25140, undefined, t45831, uint32_t(1)); }), Value(false)}; invoke(t45827, NM(262), SITE(29188), t45828, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 79327
Value w2946(const Call& c) { (void)c;     Value q2_26103 = c[0]; 
return ({ const Value t47970 = get(q2_26103, NM(1606), SITE(30460)); truthy(t47970) ? t47970 : Value(0.0); });
}
// function 79822
Value w2985(const Call& c) { (void)c;   const Value s2_26466 = c.fn->held_()[0];  Value q2_26490 = c[0]; 
return Value(((equal(get(q2_26490, NM(57), SITE(30833)), TX(61)) && less(Value((num(get(q2_26490, NM(78), SITE(30834))) - 900.0)), s2_26466, 0)) && less(add(get(q2_26490, NM(76), SITE(30835)), Value(900.0)), s2_26466, 1)));
}
// snowcaps 81054
Value f2990(Value K_26528, Value n3_26529, Value z_26530, Value i0_26531, Value N8_26532, Value x02_26533, Value dx_26534, Value SP_26535, Value Y_26536) { Globals& G = *now_; 
const Value t48803 = K_26528; needObject(t48803); Value c2_26537 = get(t48803, NM(160), SITE(30893)); Value css12_26538 = get(t48803, NM(263), SITE(30894)); Value mixc17_26539 = get(t48803, NM(264), SITE(30895)); Value L3_26540 = get(t48803, NM(192), SITE(30896)); Value world_26541 = get(t48803, NM(150), SITE(30897)); Value sd_26542 = get(world_26541, NM(137), SITE(30898)); double low9_26544 = ({ Value t48806 = f2991(({ Value t48804 = get(K_26528, NM(400), SITE(30899)); element(t48804, get(K_26528, NM(401), SITE(30900))); }), world_26541, K_26528); Jmin(num(t48806), num(f2991(({ Value t48805 = get(K_26528, NM(400), SITE(30901)); element(t48805, get(K_26528, NM(403), SITE(30902))); }), world_26541, K_26528))); });
if ((low9_26544 > 6000.0)) {
return undefined;
}
double m3_26545 = ({ Value t48807 = get(K_26528, NM(202), SITE(30903)); (num(t48807) / num(add(z_26530, get(K_26528, NM(314), SITE(30904))))); }); Value air_26546 = ({ const Value t48808 = K_26528; ({ const Value t48809[] = {z_26530}; invoke(t48808, NM(319), SITE(30905), t48809, uint32_t(1)); }); }); Value D10_26547 = Value(array()); Value S37_26548 = Value(array());
bool any2_26549 = false;
{ double i_26553 = 0.0;
for (; less(Value(i_26553), N8_26532, 0); (i_26553 = (i_26553 + 1.0))) {
{
double X_26554 = (num(add(i0_26531, Value(i_26553))) * num(dx_26534)); Value on13_26555 = ({ const Value t48811 = world_26541; ({ const Value t48812[] = {Value(X_26554), Value(function(w2992, "", 1, {world_26541, K_26528}, 2))}; invoke(t48811, NM(329), SITE(30906), t48812, uint32_t(2)); }); }); double h4_26556 = (less(on13_26555, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48813 = get(K_26528, NM(79), SITE(30907)); ({ const Value t48814[] = {Value(X_26554), z_26530}; invoke(t48813, NM(54), SITE(30908), t48814, uint32_t(2)); }); })) - low9_26544)));
(void)({ const Value t48815 = D10_26547; ({ const Value t48816[] = {Value(h4_26556)}; invoke(t48815, NM(2), SITE(30909), t48816, uint32_t(1)); }); });
(void)({ const Value t48817 = S37_26548; ({ const Value t48818[] = {Value(Jmax(0.0, ({ double t48821 = (0.62 + (0.8 * num(({ const Value t48819[] = {sd_26542, add(Value(2520.0), n3_26529), Value((X_26554 / (num(z_26530) * 0.055)))}; call(G.noise_261, undefined, t48819, uint32_t(3)); })))); (t48821 + (0.45 * num(({ const Value t48820[] = {sd_26542, add(Value(2540.0), n3_26529), Value((X_26554 / (num(z_26530) * 0.014)))}; call(G.noise_261, undefined, t48820, uint32_t(3)); })))); })))}; invoke(t48817, NM(2), SITE(30910), t48818, uint32_t(1)); }); });
if ((h4_26556 > 0.0)) {
(void)(any2_26549 = true);
}
}
} }
if (!any2_26549) {
return undefined;
}
Value col_26550 = ({ const Value t48822[] = {({ const Value t48823[] = {({ const Value t48824 = L3_26540; ({ const Value t48825[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48824, NM(297), SITE(30911), t48825, uint32_t(1)); }); }), get(L3_26540, NM(303), SITE(30912)), Value((0.22 + (num(air_26546) * 0.4)))}; call(mixc17_26539, undefined, t48823, uint32_t(3)); }), ({ const Value t48826[] = {({ const Value t48827 = K_26528; ({ const Value t48828[] = {z_26530}; invoke(t48827, NM(313), SITE(30913), t48828, uint32_t(1)); }); }), G.WHITE15_2622, Value(0.05)}; call(mixc17_26539, undefined, t48826, uint32_t(3)); }), Value((1.0 - num(get(L3_26540, NM(293), SITE(30914)))))}; call(mixc17_26539, undefined, t48822, uint32_t(3)); });
Value rock3_26551 = ({ const Value t48829[] = {({ const Value t48830[] = {({ const Value t48831 = K_26528; ({ const Value t48832[] = {z_26530}; invoke(t48831, NM(313), SITE(30915), t48832, uint32_t(1)); }); }), ({ const Value t48833 = L3_26540; ({ const Value t48834[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48833, NM(297), SITE(30916), t48834, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26539, undefined, t48830, uint32_t(3)); }), get(L3_26540, NM(303), SITE(30917)), Value((0.3 * num(air_26546)))}; call(mixc17_26539, undefined, t48829, uint32_t(3)); });
{ Box* e_26558 = box(Value(0.0));
for (bool t48835 = false;; t48835 = true) { if (t48835) { e_26558 = box(e_26558->v); (e_26558->v = Value((num(e_26558->v) + 1.0)));
 } if (!less(e_26558->v, Value(8.0), 0)) break;
{
double H6_26559 = ((low9_26544 + 700.0) - (125.0 * num(e_26558->v))); double thick_26560 = (26.0 + (34.0 * num(({ const Value t48836[] = {sd_26542, Value(2571.0), e_26558->v}; call(G.hash_260, undefined, t48836, uint32_t(3)); }))));
(void)({ const Value t48837 = c2_26537; invoke(t48837, NM(180), SITE(30918), nullptr, uint32_t(0)); });
Value u_26562 = f2993(0.0, i0_26531, dx_26534, sd_26542, e_26558, z_26530, K_26528, H6_26559, Y_26536, thick_26560, m3_26545); bool any3_26563 = false;
{ double i_26569 = 1.0;
for (; less(Value(i_26569), N8_26532, 0); (i_26569 = (i_26569 + 1.0))) {
{
Value v_26570 = f2993(i_26569, i0_26531, dx_26534, sd_26542, e_26558, z_26530, K_26528, H6_26559, Y_26536, thick_26560, m3_26545);
if (((less(element(D10_26547, i_26569), Value(0.0), 1) && less(element(D10_26547, (i_26569 - 1.0)), Value(0.0), 1)) && ((({ Value t48839 = element(u_26562, 1.0); (num(t48839) - num(element(u_26562, 0.0))); }) > 0.3) || (({ Value t48840 = element(v_26570, 1.0); (num(t48840) - num(element(v_26570, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48841 = c2_26537; ({ const Value t48842[] = {add(x02_26533, Value(((i_26569 - 1.0) * num(SP_26535)))), element(u_26562, 0.0)}; invoke(t48841, NM(187), SITE(30919), t48842, uint32_t(2)); }); });
(void)({ const Value t48843 = c2_26537; ({ const Value t48844[] = {add(add(x02_26533, Value((i_26569 * num(SP_26535)))), Value(0.3)), element(v_26570, 0.0)}; invoke(t48843, NM(186), SITE(30920), t48844, uint32_t(2)); }); });
(void)({ const Value t48845 = c2_26537; ({ const Value t48846[] = {add(add(x02_26533, Value((i_26569 * num(SP_26535)))), Value(0.3)), element(v_26570, 1.0)}; invoke(t48845, NM(186), SITE(30921), t48846, uint32_t(2)); }); });
(void)({ const Value t48847 = c2_26537; ({ const Value t48848[] = {add(x02_26533, Value(((i_26569 - 1.0) * num(SP_26535)))), element(u_26562, 1.0)}; invoke(t48847, NM(186), SITE(30922), t48848, uint32_t(2)); }); });
(void)({ const Value t48849 = c2_26537; invoke(t48849, NM(185), SITE(30923), nullptr, uint32_t(0)); });
(void)(any3_26563 = true);
}
}
(void)(u_26562 = v_26570);
}
} }
if (any3_26563) {
{
(void)({ const Value t48851 = ({ const Value t48850[] = {rock3_26551, Value(0.3)}; call(css12_26538, undefined, t48850, uint32_t(2)); }); set(c2_26537, NM(27), t48851, SITE(30924)); t48851; });
(void)({ const Value t48852[] = {Value(function(w2994, "", 0, {c2_26537}, 2))}; call(G.plain_506, undefined, t48852, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48853 = c2_26537; invoke(t48853, NM(180), SITE(30925), nullptr, uint32_t(0)); });
{ double i_26571 = 1.0;
for (; less(Value(i_26571), N8_26532, 0); (i_26571 = (i_26571 + 1.0))) {
{
double a2_26573 = f2995((i_26571 - 1.0), D10_26547, sd_26542, n3_26529, i0_26531, dx_26534, z_26530, S37_26548); double b_26574 = f2995(i_26571, D10_26547, sd_26542, n3_26529, i0_26531, dx_26534, z_26530, S37_26548);
if (((a2_26573 + b_26574) < 3.0)) {
continue;
}
(void)({ const Value t48855 = c2_26537; ({ const Value t48856[] = {add(x02_26533, Value(((i_26571 - 1.0) * num(SP_26535)))), element(Y_26536, (i_26571 - 1.0))}; invoke(t48855, NM(187), SITE(30926), t48856, uint32_t(2)); }); });
(void)({ const Value t48857 = c2_26537; ({ const Value t48858[] = {add(add(x02_26533, Value((i_26571 * num(SP_26535)))), Value(0.3)), element(Y_26536, i_26571)}; invoke(t48857, NM(186), SITE(30927), t48858, uint32_t(2)); }); });
(void)({ const Value t48859 = c2_26537; ({ const Value t48860[] = {add(add(x02_26533, Value((i_26571 * num(SP_26535)))), Value(0.3)), add(element(Y_26536, i_26571), Value((b_26574 * m3_26545)))}; invoke(t48859, NM(186), SITE(30928), t48860, uint32_t(2)); }); });
(void)({ const Value t48861 = c2_26537; ({ const Value t48862[] = {add(x02_26533, Value(((i_26571 - 1.0) * num(SP_26535)))), add(element(Y_26536, (i_26571 - 1.0)), Value((a2_26573 * m3_26545)))}; invoke(t48861, NM(186), SITE(30929), t48862, uint32_t(2)); }); });
(void)({ const Value t48863 = c2_26537; invoke(t48863, NM(185), SITE(30930), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48865 = ({ const Value t48864[] = {col_26550, Value(0.7)}; call(css12_26538, undefined, t48864, uint32_t(2)); }); set(c2_26537, NM(27), t48865, SITE(30931)); t48865; });
(void)({ const Value t48866[] = {Value(function(w2996, "", 0, {c2_26537}, 2))}; call(G.plain_506, undefined, t48866, uint32_t(1)); });
(void)({ const Value t48867 = c2_26537; invoke(t48867, NM(180), SITE(30932), nullptr, uint32_t(0)); });
{ double e_26576 = 0.0;
for (; (e_26576 < 6.0); (e_26576 = (e_26576 + 1.0))) {
{
double H6_26577 = ((low9_26544 + 640.0) - (130.0 * e_26576));
bool on13_26578 = false;
{ double i_26579 = 0.0;
for (; less(Value(i_26579), N8_26532, 0); (i_26579 = (i_26579 + 1.0))) {
{
double X_26580 = (num(add(i0_26531, Value(i_26579))) * num(dx_26534)); Value y_26581 = ({ const Value t48870 = K_26528; ({ const Value t48871[] = {Value((H6_26577 + (34.0 * num(({ const Value t48872[] = {sd_26542, Value((2550.0 + e_26576)), Value((X_26580 / (num(z_26530) * 0.05)))}; call(G.noise_261, undefined, t48872, uint32_t(3)); }))))), z_26530}; invoke(t48870, NM(324), SITE(30933), t48871, uint32_t(2)); }); }); bool yes_26582 = ((less(element(D10_26547, i_26579), Value(0.0), 1) && less(y_26581, add(element(Y_26536, i_26579), Value(2.0)), 1)) && less(({ const Value t48873[] = {sd_26542, Value((2560.0 + e_26576)), Value((X_26580 / (num(z_26530) * 0.017)))}; call(G.noise_261, undefined, t48873, uint32_t(3)); }), Value(0.26), 1));
if (yes_26582) {
(void)({ const Value t48874 = c2_26537; const Value t48875 = element(t48874, (on13_26578 ? TX(116) : TX(117))); ({ const Value t48876[] = {add(x02_26533, Value((i_26579 * num(SP_26535)))), y_26581}; call(t48875, t48874, t48876, uint32_t(2)); }); });
}
(void)(on13_26578 = yes_26582);
}
} }
}
} }
(void)({ const Value t48878 = ({ const Value t48877[] = {col_26550, Value(0.5)}; call(css12_26538, undefined, t48877, uint32_t(2)); }); set(c2_26537, NM(179), t48878, SITE(30934)); t48878; });
(void)({ const double t48879 = Jmax(0.7, (11.0 * m3_26545)); set(c2_26537, NM(183), Value(t48879), SITE(30935)); t48879; });
(void)({ const Value t48880 = c2_26537; invoke(t48880, NM(184), SITE(30936), nullptr, uint32_t(0)); });
return undefined;
}
// function 81319
Value w3014(const Call& c) { (void)c;   const Value X_26771 = c.fn->held_()[0];  Value q2_26780 = c[0]; 
return Value(((equal(get(q2_26780, NM(57), SITE(31163)), TX(61)) && less(X_26771, get(q2_26780, NM(78), SITE(31164)), 1)) && less(X_26771, get(q2_26780, NM(76), SITE(31165)), 0)));
}
// grid2 81320
Value f3016(double a2_26782, double y_26783, double ww_26784, double h4_26785, double n3_26786, double fl_26787, Value dark5_26788, double k0_26789, Value i_26769, Value c2_26773, Value P15_26766, Value K_26765, Value L3_26772) { Globals& G = *now_; 
Value g_26790 = Value(object());
{ double e_26791 = 0.0;
for (; (e_26791 < fl_26787); (e_26791 = (e_26791 + 1.0))) {
{ double k_26792 = 0.0;
for (; (k_26792 < n3_26786); (k_26792 = (k_26792 + 1.0))) {
(void)({ const Value t49396 = ({ const Value t49393 = g_26790; const Value t49394 = Value(std::floor((num(({ const Value t49395[] = {i_26769, Value(((e_26791 * 19.0) + k0_26789)), Value(k_26792)}; call(G.hash_260, undefined, t49395, uint32_t(3)); })) * 6.0))); Value t49392 = element(t49393, t49394); if (!truthy(t49392)) { t49392 = Value(array()); put(t49393, t49394, t49392); } t49392; }); ({ const Value t49397[] = {listed({Value((a2_26782 + (((k_26792 + 0.16) * ww_26784) / n3_26786))), Value((y_26783 + (((e_26791 + 0.22) * h4_26785) / fl_26787)))})}; invoke(t49396, NM(2), SITE(31168), t49397, uint32_t(1)); }); });
} }
} }
for (Keys t49398(g_26790); t49398.next();) { Value key7_26793 = t49398.now();
{
(void)({ const Value t49399 = c2_26773; invoke(t49399, NM(180), SITE(31169), nullptr, uint32_t(0)); });
for (Walk t49400(element(g_26790, key7_26793)); t49400.next();) { const Value t49401 = listOf(t49400.now()); Value x_26794 = element(t49401, 0.0); Value b_26795 = element(t49401, 1.0);
(void)({ const Value t49402 = c2_26773; ({ const Value t49403[] = {({ const Value t49404 = P15_26766; ({ const Value t49405[] = {x_26794}; invoke(t49404, NM(114), SITE(31170), t49405, uint32_t(1)); }); }), ({ const Value t49406 = P15_26766; ({ const Value t49407[] = {add(b_26795, Value(((h4_26785 / fl_26787) * 0.58)))}; invoke(t49406, NM(271), SITE(31171), t49407, uint32_t(1)); }); }), Value((((ww_26784 / n3_26786) * 0.68) * num(get(P15_26766, NM(265), SITE(31172))))), Value((((h4_26785 / fl_26787) * 0.58) * num(get(P15_26766, NM(265), SITE(31173)))))}; invoke(t49402, NM(245), SITE(31174), t49403, uint32_t(4)); }); });
}
(void)({ const Value t49418 = ({ const Value t49408 = K_26765; ({ const Value t49409[] = {({ const Value t49410 = K_26765; ({ const Value t49411[] = {({ const Value t49412 = K_26765; ({ const Value t49413[] = {({ const Value t49414 = L3_26772; ({ const Value t49415[] = {dark5_26788}; invoke(t49414, NM(297), SITE(31175), t49415, uint32_t(1)); }); }), get(L3_26772, NM(303), SITE(31176)), Value((0.16 + (0.05 * num(key7_26793))))}; invoke(t49412, NM(264), SITE(31177), t49413, uint32_t(3)); }); }), ((Jmod(num(key7_26793), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2623), Value((0.9 * num(({ const Value t49416 = L3_26772; ({ const Value t49417[] = {Value(((num(key7_26793) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26793))))}; invoke(t49416, NM(299), SITE(31178), t49417, uint32_t(2)); }); }))))}; invoke(t49410, NM(264), SITE(31179), t49411, uint32_t(3)); }); })}; invoke(t49408, NM(263), SITE(31180), t49409, uint32_t(1)); }); }); set(c2_26773, NM(27), t49418, SITE(31181)); t49418; });
(void)({ const Value t49419 = c2_26773; invoke(t49419, NM(182), SITE(31182), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83995
Value w3037(const Call& c) { (void)c;   const double G17_26907 = num(c.fn->held_()[0]);  Value y_26933 = c[0]; 
return listed({listed({Value(0.25), y_26933}), listed({Value((G17_26907 - 0.25)), y_26933})});
}
// tar2 87180
Value f3078(Value K_27369) { Globals& G = *now_; 
if (truthy(({ const bool t50470 = !truthy(({ const Value t50469[] = {K_27369, TX(61)}; call(G.either_2782, undefined, t50469, uint32_t(2)); })); t50470 ? Value(t50470) : get(K_27369, NM(155), SITE(31877)); }))) {
return undefined;
}
const Value t50471 = K_27369; needObject(t50471); Value world_27370 = get(t50471, NM(150), SITE(31878)); Value box10_27371 = get(t50471, NM(113), SITE(31879)); Value right_27372 = get(t50471, NM(327), SITE(31880)); Value PX_27373 = get(t50471, NM(323), SITE(31881)); Value f3_27374 = get(t50471, NM(202), SITE(31882)); Value dz_27375 = get(t50471, NM(314), SITE(31883)); Value s2_27376 = get(t50471, NM(78), SITE(31884)); Value z_27377 = add(get(K_27369, NM(1510), SITE(31885)), Value(3.6)); double m3_27378 = (num(f3_27374) / num(add(z_27377, dz_27375))); double G17_27379 = 7.4; double a2_27380 = (std::floor(((num(s2_27376) - (({ Value t50473 = ({ const Value t50472[] = {s2_27376, z_27377}; call(PX_27373, undefined, t50472, uint32_t(2)); }); (num(t50473) - num(get(box10_27371, NM(7), SITE(31886)))); }) / m3_27378)) / G17_27379)) - 1.0); double b_27381 = (std::ceil((num(add(s2_27376, Value(((num(right_27372) - num(({ const Value t50474[] = {s2_27376, z_27377}; call(PX_27373, undefined, t50474, uint32_t(2)); }))) / m3_27378)))) / G17_27379)) + 1.0);
{ Box* i_27382 = box(Value(a2_27380));
for (bool t50475 = false;; t50475 = true) { if (t50475) { i_27382 = box(i_27382->v); (i_27382->v = Value((num(i_27382->v) + 1.0)));
 } if (!less(i_27382->v, Value(b_27381), 2)) break;
{
double X_27383 = (num(i_27382->v) * G17_27379); Value t_27386 = ({ const Value t50476[] = {K_27369, Value(X_27383), Value((X_27383 + 9.0))}; call(G.homeAt_374, undefined, t50476, uint32_t(3)); });
if (((!truthy(t_27386) || !truthy(({ const Value t50477 = K_27369; ({ const Value t50478[] = {Value(X_27383), Value(20.0)}; invoke(t50477, NM(332), SITE(31887), t50478, uint32_t(2)); }); }))) || ({ Value t50481 = f3079(0.0, world_27370, i_27382); less(t50481, Value((equal(get(({ const Value t50479 = world_27370; ({ const Value t50480[] = {Value(X_27383), Value(12.0)}; invoke(t50479, NM(54), SITE(31888), t50480, uint32_t(2)); }); }), NM(404), SITE(31889)), TX(2130)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_27387 = ({ Value t50482 = listed({Value(0.0), TX(239), TX(239), Value(1.0), TX(2038), TX(2131), Value(12.0), TX(1614), TX(2132), TX(2133)}); element(t50482, double(i32((f3080(1.0, i_27382, world_27370) * 10.0)) | i32(0.0))); });
(void)({ const Value t50483[] = {K_27369, made(SHAPE(462), {k_27387, Value(X_27383), Value((less(f3079(2.0, world_27370, i_27382), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50484 = G.COATS4_2763; element(t50484, double(i32((f3080(3.0, i_27382, world_27370) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_27377, Value(function(w3081, "", 1, {world_27370}, 2))}; call(G.park_2762, undefined, t50483, uint32_t(4)); });
}
} }
return undefined;
}
Value w3078(const Call& c) { (void)c;  return Value(f3078(c[0])); }
// function 93995
Value w3338(const Call& c) { (void)c;   const Value c2_29263 = c.fn->held_()[0];  Value q2_29288 = c[0]; Value i_29289 = c[1]; 
return ({ const Value t55158 = c2_29263; const Value t55159 = element(t55158, (truthy(i_29289) ? TX(116) : TX(117))); ({ const Value t55160[] = {element(q2_29288, 0.0), element(q2_29288, 1.0)}; call(t55159, t55158, t55160, uint32_t(2)); }); });
}
// r 96576
Value f3485(double n3_30431, Value world_30415, Box* e_30421, Box* i_30427) { Globals& G = *now_; 
return ({ const Value t57573[] = {get(world_30415, NM(137), SITE(36110)), add(add(Value(3400.0), e_30421->v), Value((n3_30431 * 9.0))), i_30427->v}; call(G.hash_260, undefined, t57573, uint32_t(3)); });
}
// dress4 96642
Value f3493(Value K_30472, Value o_30473, Value z_30474, Value H6_30475) { 
(void)f3457(K_30472, o_30473, z_30474, H6_30475);
if ((equal(get(o_30473, NM(164), SITE(36158)), TX(2272)) && !truthy(get(o_30473, NM(720), SITE(36159))))) {
{
double id2_30479 = ((std::fabs(num(({ const Value t57624 = get(o_30473, NM(50), SITE(36160)); truthy(t57624) ? t57624 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t57629 = ({ Value t57626 = get(o_30473, NM(78), SITE(36161)); (num(t57626) - (0.52 * num(({ const Value t57625 = get(o_30473, NM(145), SITE(36162)); truthy(t57625) ? t57625 : Value(1.0); })))); }); f3219(K_30472, Value(t57629), z_30474, ({ Obj* t57627 = object(8); copyInto(t57627, f3216(Value(id2_30479))); t57627->put(NM(164), Value(0.97)); t57627->put(NM(144), TX(2273)); t57627->put(NM(145), ({ const Value t57628 = get(o_30473, NM(145), SITE(36163)); truthy(t57628) ? t57628 : Value(1.0); })); t57627->put(NM(167), Value(0.0)); t57627->put(NM(169), Value(0.0)); t57627->put(NM(95), Value(0.0)); t57627->put(NM(50), Value(Jmod(id2_30479, 97.0))); Value{t57627}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_30473, NM(164), SITE(36164)), TX(2274))) {
return undefined;
}
double id_30476 = Jmod(std::fabs(num(({ const Value t57630 = get(o_30473, NM(50), SITE(36165)); truthy(t57630) ? t57630 : Value(0.0); }))), 97.0);
Value d_30477 = ({ const Value t57631 = get(o_30473, NM(145), SITE(36166)); truthy(t57631) ? t57631 : Value(1.0); }); double m3_30478 = ({ Value t57632 = get(K_30472, NM(202), SITE(36167)); (num(t57632) / num(add(z_30474, get(K_30472, NM(314), SITE(36168))))); });
if (!truthy(get(o_30473, NM(720), SITE(36169)))) {
for (Walk t57633(listed({Value((-0.42)), Value(0.4)})); t57633.next();) { Value x_30480 = t57633.now();
{
if ((less(x_30480, Value(0.0), 1) && (Jmod(id_30476, 3.0) == 0.0))) {
continue;
}
Value X_30481 = ({ Value t57634 = get(o_30473, NM(78), SITE(36170)); add(t57634, Value((num(d_30477) * (num(x_30480) - 0.1)))); });
(void)({ Value t57642 = ({ const Value t57635 = K_30472; ({ const Value t57636[] = {X_30481, z_30474}; invoke(t57635, NM(323), SITE(36171), t57636, uint32_t(2)); }); }); Value t57643 = ({ const Value t57637 = K_30472; ({ const Value t57638[] = {({ const Value t57639[] = {X_30481}; call(H6_30475, undefined, t57639, uint32_t(1)); }), z_30474}; invoke(t57637, NM(324), SITE(36172), t57638, uint32_t(2)); }); }); f3469(K_30472, t57642, t57643, m3_30478, made(SHAPE(544), {Value(({ double t57641 = (num(({ const Value t57640 = get(o_30473, NM(50), SITE(36173)); truthy(t57640) ? t57640 : Value(0.0); })) * 3.0); (t57641 + (less(x_30480, Value(0.0), 1) ? 1.0 : 0.0)); })), d_30477, TX(2273), Value(0.5)})); });
}
}
}
(void)f2544(K_30472, o_30473, z_30474, H6_30475, 0.0, Value(function(w3494, "", 2, {K_30472, o_30473}, 2)));
return undefined;
}
Value w3493(const Call& c) { (void)c;  return Value(f3493(c[0], c[1], c[2], c[3])); }
// function 98555
Value w3564(const Call& c) { (void)c;   const double a2_31025 = num(c.fn->held_()[0]);  Value __31031 = c[0]; Value e_31032 = c[1]; 
return add(Value(a2_31025), e_31032);
}
// behindTown 99986
Value f3709(Value K_32027) { Globals& G = *now_; 
if (truthy(({ const Value t61282[] = {K_32027, listed({TX(2364)})}; call(G.looksAt_3347, undefined, t61282, uint32_t(2)); }))) {
(void)({ double t61283 = G.FZ_3295; Value t61284 = listed({TX(2364)}); f3562(K_32027, t61283, 13.0, t61284, Value(function(w3710, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61285[] = {K_32027, listed({TX(1661)})}; call(G.looksAt_3347, undefined, t61285, uint32_t(2)); }))) {
(void)({ double t61286 = G.FZ_3295; Value t61287 = listed({TX(1661)}); f3562(K_32027, t61286, 9.4, t61287, Value(function(w3711, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61288[] = {K_32027, listed({TX(189)})}; call(G.looksAt_3347, undefined, t61288, uint32_t(2)); }))) {
(void)({ double t61289 = G.FZ_3295; Value t61290 = listed({TX(189)}); f3562(K_32027, t61289, 15.0, t61290, Value(function(w3713, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 104835
Value w3818(const Call& c) { (void)c;   const double M7_32936 = num(c.fn->held_()[0]); const double wide4_32928 = num(c.fn->held_()[1]); const Value k_32946 = c.fn->held_()[2]; const Value e_32947 = c.fn->held_()[3]; const double h4_32927 = num(c.fn->held_()[4]); const Value u_32945 = c.fn->held_()[5]; const Value put7_32931 = c.fn->held_()[6]; const Value q2_32932 = c.fn->held_()[7]; const Value side7_32926 = c.fn->held_()[8]; const double d0_32933 = num(c.fn->held_()[9]); const Value y02_32934 = c.fn->held_()[10]; const double lean5_32937 = num(c.fn->held_()[11]); const Value seed2_32929 = c.fn->held_()[12];  Value __32948 = c[0]; Value i_32949 = c[1]; 
double a2_32950 = ((num(i_32949) / M7_32936) * 6.2832); double b_32951 = ({ double t63692 = ((wide4_32928 / 2.0) * num(k_32946)); (t63692 * (0.8 + (0.4 * ({ double t63691 = (0.6 * num(f3816(Value(5.0), i_32949, seed2_32929))); (t63691 + (0.4 * num(f3816(add(Value(6.0), e_32947), i_32949, seed2_32929)))); })))); }); double y_32952 = (h4_32927 * num(add(u_32945, Value((truthy(({ const Value t63694 = e_32947; !truthy(t63694) ? t63694 : Value(less(e_32947, Value(5.0), 0)); })) ? ({ double t63693 = (less(e_32947, Value(2.0), 1) ? 0.15 : 0.1); (t63693 * (num(f3816(add(Value(12.0), e_32947), i_32949, seed2_32929)) - 0.5)); }) : 0.0)))));
return ({ const Value t63695[] = {q2_32932, Value(((num(side7_32926) * num(add((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39226)) : get(q2_32932, NM(1699), SITE(39227))), Value(d0_32933)))) + (b_32951 * std::sin(a2_32950)))), Value(((num(y02_32934) - (truthy(e_32947) ? 0.0 : 6.0)) + y_32952)), Value(((b_32951 * std::cos(a2_32950)) + (((lean5_32937 * num(u_32945)) * wide4_32928) * 0.5)))}; call(put7_32931, undefined, t63695, uint32_t(4)); });
}
// vines2 104846
Value f3821(Value sc_32965, Value X_32966, Value z_32967, Value side7_32968) { Globals& G = *now_; 
Value w_32969 = get(sc_32965, NM(4), SITE(39228));
if ((!equal(get(get(w_32969, NM(79), SITE(39229)), NM(50), SITE(39230)), TX(36)) || less(z_32967, Value(260.0), 0))) {
return null;
}
Value n3_32970 = ({ const Value t63698[] = {z_32967}; call(G.rowOf2_3489, undefined, t63698, uint32_t(1)); }); Value Q6_32971 = element(G.Z4_3484, n3_32970); Value W9_32972 = element(G.PANEL2_3496, Q6_32971);
if (!truthy(W9_32972)) {
return null;
}
double i_32973 = std::floor((num(X_32966) / num(W9_32972))); double k_32974 = (i_32973 + (less(side7_32968, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); Value R5_32976 = ({ const Value t63699 = w_32969; ({ const Value t63700[] = {Value(({ double t63701 = (i_32973 * num(W9_32972)); (t63701 + (num(W9_32972) / 2.0)); })), Value(function(w3823, "", 1, {}, 2))}; invoke(t63699, NM(329), SITE(39231), t63700, uint32_t(2)); }); });
if (((!truthy(R5_32976) || ({ Value t63702 = f3822(0.0, w_32969, k_32974, n3_32970); less(t63702, Value((equal(Q6_32971, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_32966, Value(({ double t63703 = (i_32973 * num(W9_32972)); (t63703 + (num(W9_32972) * (0.82 + (0.18 * num(f3822(1.0, w_32969, k_32974, n3_32970)))))); })), 1))) {
return null;
}
double v_32977 = ({ double t63705 = (num(Q6_32971) - num(z_32967)); (t63705 / (num(Q6_32971) - num(({ Value t63704 = G.Z4_3484; element(t63704, add(n3_32970, Value(1.0))); })))); });
if ((equal(Q6_32971, Value(480.0)) ? ((v_32977 < 0.1) || (v_32977 > 0.6)) : (v_32977 < (0.1 + (0.22 * num(f3822(2.0, w_32969, k_32974, n3_32970))))))) {
return null;
}
return made(SHAPE(595), {({ const Value t63709 = f982(({ const Value t63707 = ({ const Value t63706[] = {get(sc_32965, NM(359), SITE(39232))}; call(G.VINES_539, undefined, t63706, uint32_t(1)); }); ({ const Value t63708[] = {Value(double(i32((num(f3822(3.0, w_32969, k_32974, n3_32970)) * 3.0)) | i32(0.0)))}; call(t63707, undefined, t63708, uint32_t(1)); }); }), undefined); ({ const Value t63710[] = {Value(function(w3824, "", 1, {}, 2))}; invoke(t63709, NM(16), SITE(39233), t63710, uint32_t(1)); }); }), Value(1.0), Value((num(W9_32972) / 26.0)), Value(1.0), add(Value((((k_32974 + 50000.0) * 64.0) + 13.0)), n3_32970), Value((i_32973 * num(W9_32972))), Value(({ double t63711 = (i_32973 * num(W9_32972)); (t63711 + (num(W9_32972) * (0.82 + (0.18 * num(f3822(1.0, w_32969, k_32974, n3_32970)))))); }))});
}
// r 105073
Value f3849(double e_33245, double key7_33228, Box* i_33229) { Globals& G = *now_; 
return ({ const Value t64107[] = {Value(key7_33228), Value((1840.0 + e_33245)), i_33229->v}; call(G.hash_260, undefined, t64107, uint32_t(3)); });
}
// card 105210
Value f3867(Value out10_33418, Value all6_33419, Value st4_33420, Value p_33421, Value side7_33422, Value o_33423, Value X_33424, Value h4_33425, double hx7_33426, double hd_33427, Value name_33428, double high4_33429, Value sunk_33430, Value r_33431, double i_33432, Value look7_33433, Value cross5_33434, Value fill_33435) { Globals& G = *now_; if (missing(cross5_33434)) cross5_33434 = Value(0.0); if (missing(fill_33435)) fill_33435 = Value(false); 
Value c2_33436 = ({ const Value t64413 = st4_33420; ({ const Value t64414[] = {name_33428, Value(std::floor((num(({ const Value t64415[] = {Value(6.0)}; call(r_33431, undefined, t64415, uint32_t(1)); })) * 4.0))), Value(double(i32(i_33432) & i32(1.0))), look7_33433}; invoke(t64413, NM(291), SITE(39656), t64414, uint32_t(4)); }); });
if (!truthy(c2_33436)) {
return undefined;
}
double half6_33437 = ((high4_33429 * 0.5) / num(get(c2_33436, NM(198), SITE(39657)))); Value lb_33438 = ({ const Value t64416[] = {p_33421, Value((num(side7_33422) * num(o_33423)))}; call(G.bow2_3475, undefined, t64416, uint32_t(2)); }); Value x_33439 = ({ Value t64417 = get(p_33421, NM(7), SITE(39658)); add(t64417, Value((num(get(p_33421, NM(160), SITE(39659))) * num(lb_33438)))); }); Value zq_33440 = ({ Value t64418 = get(p_33421, NM(139), SITE(39660)); add(t64418, Value((num(get(p_33421, NM(146), SITE(39661))) * num(lb_33438)))); }); double y02_33441 = ({ double t64420 = (({ double t64419 = (num(h4_33425) - num(get(out10_33418, NM(8), SITE(39662)))); (t64419 - ((high4_33429 * 0.06) / num(get(c2_33436, NM(198), SITE(39663))))); }) - 0.15); (t64420 - (num(sunk_33430) * high4_33429)); }); double y12_33442 = (y02_33441 + (high4_33429 / num(get(c2_33436, NM(198), SITE(39664))))); bool f3_33443 = less(({ const Value t64421[] = {Value(7.0)}; call(r_33431, undefined, t64421, uint32_t(1)); }), Value(0.5), 0); Value U2_33444 = ({ Value t64422 = get(c2_33436, NM(569), SITE(39665)); add(t64422, Value((truthy(fill_33435) ? 2.0 : 0.0))); }); Value u0_33445 = add(U2_33444, Value((f3_33443 ? 0.001 : 0.124))); Value u1_33446 = add(U2_33444, Value((f3_33443 ? 0.124 : 0.001))); Value v0_33447 = add(get(c2_33436, NM(188), SITE(39666)), Value(0.124)); Value v1_33448 = add(get(c2_33436, NM(188), SITE(39667)), Value(0.001)); double ec_33449 = ({ double t64425 = ({ Value t64423 = get(p_33421, NM(160), SITE(39668)); (num(t64423) * G.COS_3501); }); (t64425 - ({ double t64424 = (num(side7_33422) * num(get(p_33421, NM(146), SITE(39669)))); (t64424 * G.SIN_3502); })); }); double en_33450 = ({ double t64428 = ({ Value t64426 = get(p_33421, NM(146), SITE(39670)); (num(t64426) * G.COS_3501); }); (t64428 + ({ double t64427 = (num(side7_33422) * num(get(p_33421, NM(160), SITE(39671)))); (t64427 * G.SIN_3502); })); }); double tl_33451 = ({ const double t64429 = Jhypot(hx7_33426, hd_33427); truthy(t64429) ? t64429 : 1.0; }); double kc_33452 = (({ double t64430 = ((num(side7_33422) * num(get(p_33421, NM(160), SITE(39672)))) * hx7_33426); (t64430 - (num(get(p_33421, NM(146), SITE(39673))) * hd_33427)); }) / tl_33451); double kn_33453 = (({ double t64431 = ((num(side7_33422) * num(get(p_33421, NM(146), SITE(39674)))) * hx7_33426); (t64431 + (num(get(p_33421, NM(160), SITE(39675))) * hd_33427)); }) / tl_33451); double ks_33454 = ((((kc_33452 * ec_33449) + (kn_33453 * en_33450)) < 0.0) ? (-0.8) : 0.8); double kl_33455 = ({ const double t64432 = Jhypot((ec_33449 + (ks_33454 * kc_33452)), (en_33450 + (ks_33454 * kn_33453))); truthy(t64432) ? t64432 : 1.0; }); double tc__33456 = ((ec_33449 + (ks_33454 * kc_33452)) / kl_33455); double tn__33457 = ((en_33450 + (ks_33454 * kn_33453)) / kl_33455); double tc_33458 = (truthy(cross5_33434) ? (-tn__33457) : tc__33456); double tn_33459 = (truthy(cross5_33434) ? tc__33456 : tn__33457); Value A3_33460 = listed({Value((num(x_33439) - (tc_33458 * half6_33437))), Value(y02_33441), Value((num(zq_33440) - (tn_33459 * half6_33437)))}); Value B13_33461 = listed({add(x_33439, Value((tc_33458 * half6_33437))), Value(y02_33441), add(zq_33440, Value((tn_33459 * half6_33437)))});
(void)({ const Value t64434 = add(({ const Value t64433 = get(out10_33418, NM(1706), SITE(39676)); truthy(t64433) ? t64433 : Value(0.0); }), Value(1.0)); set(out10_33418, NM(1706), t64434, SITE(39677)); t64434; });
(void)({ const Value t64435 = all6_33419; ({ const Value t64436[] = {listed({X_33424, ({ Arr* t64437 = array(24); spread(t64437, A3_33460); t64437->push(u0_33445); t64437->push(v0_33447); spread(t64437, B13_33461); t64437->push(u1_33446); t64437->push(v0_33447); t64437->push(element(B13_33461, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(B13_33461, 2.0)); t64437->push(u1_33446); t64437->push(v1_33448); spread(t64437, A3_33460); t64437->push(u0_33445); t64437->push(v0_33447); t64437->push(element(B13_33461, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(B13_33461, 2.0)); t64437->push(u1_33446); t64437->push(v1_33448); t64437->push(element(A3_33460, 0.0)); t64437->push(Value(y12_33442)); t64437->push(element(A3_33460, 2.0)); t64437->push(u0_33445); t64437->push(v1_33448); Value{t64437}; }), fill_33435})}; invoke(t64435, NM(2), SITE(39678), t64436, uint32_t(1)); }); });
return undefined;
}
// function 105599
Value w3924(const Call& c) { (void)c;     Value e_33904 = c[0]; 
return get(get(e_33904, NM(1130), SITE(40246)), NM(659), SITE(40247));
}
// inside7 105645
double f3935(Value F7_33953, Value e_33954) { Globals& G = *now_; 
Value n3_33955 = get(F7_33953, NM(1417), SITE(40281)); Value a2_33956 = ({ const Value t65313 = ({ Value t65312 = G.ROWS_3_3488; element(t65312, add(n3_33955, Value(1.0))); }); !t65313.none() ? t65313 : Value(0.0); }); Value b_33957 = element(G.ROWS_3_3488, n3_33955);
return ({ double t65316 = ({ Value t65314 = get(e_33954, NM(78), SITE(40282)); (num(t65314) - num(get(F7_33953, NM(204), SITE(40283)))); }); double t65317 = ({ Value t65315 = get(F7_33953, NM(158), SITE(40284)); (num(t65315) - num(get(e_33954, NM(78), SITE(40285)))); }); double t65318 = (num(get(e_33954, NM(139), SITE(40286))) - Jmax(57.0, num(a2_33956))); Jmin(Jmin(Jmin(t65316, t65317), t65318), (num(b_33957) - num(get(e_33954, NM(139), SITE(40287))))); });
}
// p0 107144
Value f4069(Value e_34737, Value side7_34732, Value w_34626, Value C6_34628, Value sc_34620, Value m3_34624, Value dir_34625, Value out10_34622) { Globals& G = *now_; 
Value p_34738 = f4058(e_34737, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); Value g_34739 = (less(side7_34732, Value(0.0), 0) ? get(p_34738, NM(1698), SITE(41189)) : get(p_34738, NM(1699), SITE(41190))); Value d_34740 = ({ const Value t66616[] = {e_34737}; call(G.wing_3634, undefined, t66616, uint32_t(1)); }); double h4_34741 = ({ double t66620 = Jmax((-0.1), ({ Value t66618 = ({ Value t66617 = get(p_34738, NM(78), SITE(41191)); f4053(w_34626, t66617, d_34740, get(p_34738, NM(221), SITE(41192)), side7_34732); }); (num(t66618) - num(get(p_34738, NM(221), SITE(41193)))); })); (t66620 + (0.3 * num(({ const Value t66619[] = {e_34737, Value((-G.RUN3_3625)), Value((-13.0))}; call(G.ease_259, undefined, t66619, uint32_t(3)); })))); });
return made(SHAPE(609), {p_34738, Value((num(side7_34732) * num(add(g_34739, d_34740)))), Value(Jmin(h4_34741, (G.TOP5_3626 + 0.75)))});
}
// blob3 107544
Value f4118(double x_35178, double y_35179, double rx_35180, double ry_35181, Value col_35182, Value L3_35147) { 
return ({ const Value t67306 = L3_35147; ({ const Value t67307[] = {listed({Value(1.0), listed({Value(x_35178), Value(y_35179), Value(rx_35180), Value(ry_35181)}), Value(0.0), col_35182})}; invoke(t67306, NM(2), SITE(41549), t67307, uint32_t(1)); }); });
}
// t 110119
Value f4202(Value x_35748, Value q2_35738) { 
double u_35749 = ({ double t68094 = (num(x_35748) - num(get(q2_35738, NM(254), SITE(41834)))); (t68094 / ({ Value t68093 = get(q2_35738, NM(158), SITE(41835)); (num(t68093) - num(get(q2_35738, NM(254), SITE(41836)))); })); });
return ({ Value t68096 = get(q2_35738, NM(1332), SITE(41837)); add(t68096, Value((({ Value t68095 = get(q2_35738, NM(1335), SITE(41838)); (num(t68095) - num(get(q2_35738, NM(1332), SITE(41839)))); }) * u_35749))); });
}
// ring7 112852
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36524 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_36506 = c.fn->held_()[5]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_36628 = c[0]; Value y02_36629 = c[1]; Value y12_36630 = c[2]; Value c2_36631 = c[3]; 
double N8_36632 = 12.0; double x_36633 = (num(({ Value t69903 = get(s2_36524, NM(255), SITE(43336)); add(t69903, get(s2_36524, NM(256), SITE(43337))); })) / 2.0); Value z_36634 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0)));
{ double e_36635 = 0.0;
for (; (e_36635 < N8_36632); (e_36635 = (e_36635 + 1.0))) {
{
double a2_36636 = ((e_36635 / N8_36632) * 6.2832); double b_36637 = (((e_36635 + 1.0) / N8_36632) * 6.2832); Value n3_36639 = f4339(Value(std::sin(((a2_36636 + b_36637) / 2.0))), 0.0, (-std::cos(((a2_36636 + b_36637) / 2.0))), ex_36531, eb_36532);
(void)({ Value t69905 = listed({f4327(a2_36636, y02_36629, x_36633, w_36628, z_36634), f4327(b_36637, y02_36629, x_36633, w_36628, z_36634), f4327(b_36637, y12_36630, x_36633, w_36628, z_36634), f4327(a2_36636, y12_36630, x_36633, w_36628, z_36634)}); f4342(t69905, G.PLAIN5_3817, c2_36631, n3_36639, undefined, undefined, V5_36506, at15_36530); });
}
} }
return undefined;
}
// function 112988
Value w4358(const Call& c) { (void)c;     Value v_36808 = c[0]; 
return element(v_36808, 1.0);
}
// settle 113373
Value f4414(Value sc_37110, Value i_37111, Value out10_37112, Value p_37113, Value what_37114, Value swim2_37115) { Globals& G = *now_; 
Value f3_37116 = get(i_37111, NM(409), SITE(43825)); Value c2_37117 = get(i_37111, NM(1730), SITE(43826)); Value sg_37118 = get(i_37111, NM(115), SITE(43827)); Value q2_37119 = get(i_37111, NM(726), SITE(43828)); Value H6_37120 = ({ const Value t70511[] = {what_37114}; call(G.hintOf_3829, undefined, t70511, uint32_t(1)); }); Value edge5_37121 = (less(sg_37118, Value(0.0), 0) ? get(p_37113, NM(1698), SITE(43829)) : get(p_37113, NM(1699), SITE(43830)));
(void)f4410(f3_37116);
double wide4_37122 = ({ double t70512 = (-num(get(f3_37116, NM(255), SITE(43831)))); Jmax(t70512, num(get(f3_37116, NM(256), SITE(43832)))); }); Value z0_37123 = (less(sg_37118, Value(0.0), 0) ? add(Value(30.0), get(p_37113, NM(1698), SITE(43833))) : Value(35.6));
Value off3_37124 = Value(Jmax(2.5, (num(get(q2_37119, NM(139), SITE(43834))) - num(z0_37123))));
double room8_37125 = Jmax(4.0, (num(off3_37124) - 3.0));
Box* phi_37126 = box(({ const Value t70513 = get(H6_37120, NM(391), SITE(43835)); !t70513.none() ? t70513 : Value(0.62); }));
if (((wide4_37122 * std::sin(num(phi_37126->v))) > room8_37125)) {
(void)(phi_37126->v = Value(std::asin(num(({ const Value t70514[] = {Value((room8_37125 / wide4_37122))}; call(G.clamp4_256, undefined, t70514, uint32_t(1)); })))));
}
if (less(sg_37118, Value(0.0), 0)) {
for (Walk t70515(({ const Value t70520 = ({ Value t70517; t70517 = ({ const Value t70518 = get(sc_37110, NM(625), SITE(43836)); if (t70518.none()) goto L70516; ({ const Value t70519[] = {Value((num(get(i_37111, NM(114), SITE(43837))) - 60.0)), add(get(i_37111, NM(114), SITE(43838)), Value(60.0))}; invoke(t70518, NM(218), SITE(43839), t70519, uint32_t(2)); }); }); L70516: t70517; }); truthy(t70520) ? t70520 : Value(array()); })); t70515.next();) { Value l_37150 = t70515.now();
{
bool back5_37151 = ({ Value t70521 = get(l_37150, NM(139), SITE(43840)); less(t70521, get(q2_37119, NM(139), SITE(43841)), 1); }); double gap3_37152 = (({ double t70523 = std::fabs(({ Value t70522 = get(l_37150, NM(139), SITE(43842)); (num(t70522) - num(get(q2_37119, NM(139), SITE(43843)))); })); (t70523 - num(get(l_37150, NM(326), SITE(43844)))); }) - 2.0);
while ((less(phi_37126->v, Value(0.05), 1) && less(({ const Value t70524 = global(NM(14), SITE(43845)); ({ Arr* t70525 = array(1); spread(t70525, ({ const Value t70526 = get(f3_37116, NM(204), SITE(43846)); ({ const Value t70527[] = {Value(function(w4415, "", 1, {Value(reinterpret_cast<uint64_t>(phi_37126), 0), Value(back5_37151)}, 2))}; invoke(t70526, NM(16), SITE(43847), t70527, uint32_t(1)); }); })); const Value t70525r = invoke(t70524, NM(251), SITE(43848), t70525->a, uint32_t(t70525->n)); keep(t70525); t70525r; }); }), Value(gap3_37152), 1))) {
(void)(phi_37126->v = Value((num(phi_37126->v) * 0.7)));
}
if ((back5_37151 && less(phi_37126->v, Value(0.05), 2))) {
{
Value o_37154 = add(({ double t70528 = (num(get(l_37150, NM(139), SITE(43849))) - num(z0_37123)); add(Value(t70528), get(l_37150, NM(326), SITE(43850))); }), Value(3.0)); Value h4_37155 = ({ const Value t70529 = sc_37110; ({ const Value t70530[] = {get(i_37111, NM(114), SITE(43851)), add(({ Value t70531 = get(l_37150, NM(139), SITE(43852)); add(t70531, get(l_37150, NM(326), SITE(43853))); }), Value(14.0))}; invoke(t70529, NM(12), SITE(43854), t70530, uint32_t(2)); }); });
if (equal(({ const Value t70532 = sc_37110; ({ const Value t70533[] = {get(i_37111, NM(114), SITE(43855)), add(({ Value t70534 = get(l_37150, NM(139), SITE(43856)); add(t70534, get(l_37150, NM(326), SITE(43857))); }), Value(14.0)), h4_37155}; invoke(t70532, NM(1509), SITE(43858), t70533, uint32_t(3)); }); }), null)) {
(void)(off3_37124 = o_37154);
} else {
{
Value k_37156 = ({ const Value t70535[] = {Value((gap3_37152 / num(({ const Value t70536 = global(NM(14), SITE(43859)); ({ Arr* t70537 = array(1); spread(t70537, ({ const Value t70538 = get(f3_37116, NM(204), SITE(43860)); ({ const Value t70539[] = {Value(function(w4416, "", 1, {}, 2))}; invoke(t70538, NM(16), SITE(43861), t70539, uint32_t(1)); }); })); const Value t70537r = invoke(t70536, NM(251), SITE(43862), t70537->a, uint32_t(t70537->n)); keep(t70537); t70537r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_256, undefined, t70535, uint32_t(3)); });
if (!truthy(get(f3_37116, NM(926), SITE(43863)))) {
for (Walk t70540(get(f3_37116, NM(204), SITE(43864))); t70540.next();) { Value s2_37158 = t70540.now();
{
(void)({ const Value t70541 = s2_37158; const Value t70543 = get(t70541, NM(127), SITE(43865)); const double t70544 = (num(t70543) * num(k_37156)); set(t70541, NM(127), Value(t70544), SITE(43866)); t70544; });
(void)({ const Value t70545 = s2_37158; const Value t70547 = get(t70545, NM(1006), SITE(43867)); const double t70548 = (num(t70547) * num(k_37156)); set(t70545, NM(1006), Value(t70548), SITE(43868)); t70548; });
}
}
}
(void)({ const bool t70549 = true; set(f3_37116, NM(926), Value(t70549), SITE(43869)); t70549; });
}
}
}
}
}
}
}
double cs2_37127 = std::cos(num(phi_37126->v)); double sn_37128 = std::sin(num(phi_37126->v));
double near13_37131 = (-1000000000.0);
for (Walk t70550(get(f3_37116, NM(204), SITE(43870))); t70550.next();) { Value s2_37163 = t70550.now();
for (Walk t70551(listed({get(s2_37163, NM(255), SITE(43871)), get(s2_37163, NM(256), SITE(43872))})); t70551.next();) { Value x_37164 = t70551.now();
for (Walk t70552(listed({get(s2_37163, NM(127), SITE(43873)), ({ Value t70553 = get(s2_37163, NM(127), SITE(43874)); add(t70553, get(s2_37163, NM(1006), SITE(43875))); })})); t70552.next();) { Value b_37165 = t70552.now();
(void)(near13_37131 = ({ double t70555 = near13_37131; Jmax(t70555, ({ double t70554 = (-num(sg_37118)); (t70554 * f4418(x_37164, b_37165, sn_37128, sg_37118, cs2_37127)); })); }));
}
}
}
for (Walk t70556(get(f3_37116, NM(1448), SITE(43876))); t70556.next();) { Value l_37166 = t70556.now();
for (Walk t70557(listed({element(l_37166, 0.0), element(l_37166, 2.0)})); t70557.next();) { Value x_37167 = t70557.now();
(void)(near13_37131 = ({ double t70559 = near13_37131; Jmax(t70559, ({ double t70558 = (-num(sg_37118)); (t70558 * f4418(x_37167, element(l_37166, 4.0), sn_37128, sg_37118, cs2_37127)); })); }));
}
}
double free4_37132 = 2.8;
{ double x_37168 = (-24.0);
for (; (x_37168 <= 24.0); (void)(x_37168 = (x_37168 + 8.0))) {
(void)(free4_37132 = ({ double t70572 = free4_37132; double t70573 = (truthy(({ Value t70562; t70562 = ({ const Value t70563 = get(sc_37110, NM(115), SITE(43877)); if (t70563.none()) goto L70561; ({ const Value t70564[] = {({ Value t70565 = get(i_37111, NM(114), SITE(43878)); add(t70565, Value(x_37168)); }), sg_37118}; invoke(t70563, NM(535), SITE(43879), t70564, uint32_t(2)); }); }); L70561: t70562; })) ? 4.2 : 0.0); Jmax(Jmax(t70572, t70573), num(add(({ const Value t70571 = ({ Value t70567; t70567 = ({ const Value t70568 = get(sc_37110, NM(115), SITE(43880)); if (t70568.none()) goto L70566; ({ const Value t70569[] = {({ Value t70570 = get(i_37111, NM(114), SITE(43881)); add(t70570, Value(x_37168)); }), sg_37118}; invoke(t70568, NM(1423), SITE(43882), t70569, uint32_t(2)); }); }); L70566: t70567; }); truthy(t70571) ? t70571 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_37133 = (num(sg_37118) * num(add(edge5_37121, Value(({ Value t70575 = off3_37124; Jmax(num(t70575), ({ double t70574 = near13_37131; (t70574 + free4_37132); })); }))))); Value l0_37134 = ({ const Value t70576[] = {p_37113, Value(lat2_37133)}; call(G.bow2_3475, undefined, t70576, uint32_t(2)); }); Value X_37135 = ({ Value t70577 = get(p_37113, NM(7), SITE(43883)); add(t70577, Value((num(get(p_37113, NM(160), SITE(43884))) * num(l0_37134)))); }); Value Z6_37136 = ({ Value t70578 = get(p_37113, NM(139), SITE(43885)); add(t70578, Value((num(get(p_37113, NM(146), SITE(43886))) * num(l0_37134)))); }); Value fx2_37137 = get(p_37113, NM(146), SITE(43887)); double fz_37138 = (-num(get(p_37113, NM(160), SITE(43888)))); Value rx_37139 = get(p_37113, NM(160), SITE(43889)); Value rz_37140 = get(p_37113, NM(146), SITE(43890));
Value ex_37141 = listed({Value(({ double t70579 = ((less(sg_37118, Value(0.0), 0) ? cs2_37127 : (-cs2_37127)) * num(fx2_37137)); (t70579 + (sn_37128 * num(rx_37139))); })), Value(({ double t70580 = ((less(sg_37118, Value(0.0), 0) ? cs2_37127 : (-cs2_37127)) * fz_37138); (t70580 + (sn_37128 * num(rz_37140))); }))}); Value eb_37142 = listed({Value(({ double t70581 = ((less(sg_37118, Value(0.0), 0) ? (-cs2_37127) : cs2_37127) * num(rx_37139)); (t70581 + (sn_37128 * num(fx2_37137))); })), Value((((less(sg_37118, Value(0.0), 0) ? (-cs2_37127) : cs2_37127) * num(rz_37140)) + (sn_37128 * fz_37138)))});
Value lots_37144 = construct(global(NM(423), SITE(43891)), nullptr, uint32_t(0));
for (Walk t70582(get(f3_37116, NM(204), SITE(43892))); t70582.next();) { Value s2_37171 = t70582.now();
if (!truthy(get(s2_37171, NM(1019), SITE(43893)))) {
{
Value e_37172 = ({ const Value t70583 = lots_37144; ({ const Value t70584[] = {get(s2_37171, NM(1793), SITE(43894))}; invoke(t70583, NM(197), SITE(43895), t70584, uint32_t(1)); }); });
if (!truthy(e_37172)) {
(void)({ const Value t70585 = lots_37144; ({ const Value t70586[] = {get(s2_37171, NM(1793), SITE(43896)), (e_37172 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t70585, NM(200), SITE(43897), t70586, uint32_t(2)); }); });
}
for (Walk t70587(listed({Value(0.0), Value(0.5), Value(1.0)})); t70587.next();) { Value u_37173 = t70587.now();
for (Walk t70588(listed({Value(0.0), Value(0.5), Value(1.0)})); t70588.next();) { Value v_37174 = t70588.now();
{
Value h4_37175 = ({ Value t70591 = ({ const Value t70589[] = {get(s2_37171, NM(255), SITE(43898)), get(s2_37171, NM(256), SITE(43899)), u_37173}; call(G.mix3_257, undefined, t70589, uint32_t(3)); }); f4419(t70591, ({ Value t70590 = get(s2_37171, NM(127), SITE(43900)); add(t70590, Value((num(get(s2_37171, NM(1006), SITE(43901))) * num(v_37174)))); }), swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); });
(void)({ Value t70593 = e_37172; ({ const double t70592 = Jmin(num(element(e_37172, 0.0)), num(h4_37175)); put(t70593, Value(0.0), Value(t70592)); t70592; }); });
(void)({ Value t70595 = e_37172; ({ const double t70594 = Jmax(num(element(e_37172, 1.0)), num(h4_37175)); put(t70595, Value(1.0), Value(t70594)); t70594; }); });
}
}
}
}
}
}
for (Walk t70596(({ const Value t70597 = lots_37144; invoke(t70597, NM(1333), SITE(43902), nullptr, uint32_t(0)); })); t70596.next();) { Value e_37176 = t70596.now();
{
(void)({ const double t70600 = ({ Value t70599 = element(e_37176, 1.0); (num(t70599) - Jmin(0.6, (({ Value t70598 = element(e_37176, 1.0); (num(t70598) - num(element(e_37176, 0.0))); }) * 0.3))); }); put(e_37176, Value(2.0), Value(t70600)); t70600; });
}
}

Value sa_37147 = f4421(4.0, 0.0, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); Value sb_37148 = f4421(0.0, 4.0, swim2_37115, sc_37110, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, i_37111, sg_37118, cs2_37127, sn_37128); Value lean5_37149 = listed({Value(({ double t70601 = (num(element(ex_37141, 0.0)) * num(sa_37147)); (t70601 + (num(element(eb_37142, 0.0)) * num(sb_37148))); })), Value(({ double t70602 = (num(element(ex_37141, 1.0)) * num(sa_37147)); (t70602 + (num(element(eb_37142, 1.0)) * num(sb_37148))); }))});
return made(SHAPE(639), {Value(std::fabs(lat2_37133)), Value(near13_37131), phi_37126->v, Value(lat2_37133), ex_37141, eb_37142, lean5_37149, listed({rx_37139, rz_37140}), Value(function(w4422, "body", 1, {lots_37144, out10_37112, ex_37141, eb_37142, H6_37120, swim2_37115, sc_37110, X_37135, Z6_37136, i_37111, sg_37118, Value(cs2_37127), Value(sn_37128)}, 2)), Value(function(w4424, "sheet", 3, {f3_37116, lots_37144, out10_37112, X_37135, ex_37141, eb_37142, Z6_37136, swim2_37115, sc_37110, i_37111, sg_37118, Value(cs2_37127), Value(sn_37128)}, 2))});
}
// e 113623
Value f4461(Value x_37420, Value g_37403, Value P15_37379, Value mid5_37400) { 
return listed({({ Value t70890 = element(g_37403, 0.0); add(t70890, Value(({ Value t70889 = element(get(P15_37379, NM(1788), SITE(44195)), 0.0); (num(t70889) * (num(x_37420) - num(mid5_37400))); }))); }), ({ Value t70892 = element(g_37403, 2.0); add(t70892, Value(({ Value t70891 = element(get(P15_37379, NM(1788), SITE(44196)), 1.0); (num(t70891) * (num(x_37420) - num(mid5_37400))); }))); })});
}
// bone2 113815
Value f4470(Value l_37479, double T5_37480, Value col_37481, Value tone3_37471, double w_37474, Value c2_37468) { Globals& G = *now_; 
for (Walk t71121(listed({listed({({ const Value t71123[] = {G.DARK8_3847}; call(tone3_37471, undefined, t71123, uint32_t(1)); }), Value((T5_37480 + (w_37474 * 1.6)))}), listed({col_37481, Value(T5_37480)})})); t71121.next();) { const Value t71122 = listOf(t71121.now()); Value a2_37482 = element(t71122, 0.0); Value b_37483 = element(t71122, 1.0);
{
(void)({ const Value t71124 = a2_37482; set(c2_37468, NM(179), t71124, SITE(44350)); t71124; });
(void)({ const Value t71125 = b_37483; set(c2_37468, NM(183), t71125, SITE(44351)); t71125; });
(void)({ const Value t71126 = c2_37468; invoke(t71126, NM(180), SITE(44352), nullptr, uint32_t(0)); });
(void)({ const Value t71127 = l_37479; ({ const Value t71128[] = {Value(function(w4471, "", 2, {c2_37468}, 2))}; invoke(t71127, NM(21), SITE(44353), t71128, uint32_t(1)); }); });
(void)({ const Value t71129 = c2_37468; invoke(t71129, NM(184), SITE(44354), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 114525
Value f4497(Value pts3_37662, Value col_37663, Value tone3_37656, Value c2_37651, Value x_37652, double e_37660, Value y_37653, Value m3_37654) { 
(void)({ const Value t71538 = ({ const Value t71537[] = {col_37663}; call(tone3_37656, undefined, t71537, uint32_t(1)); }); set(c2_37651, NM(27), t71538, SITE(44657)); t71538; });
(void)({ const Value t71539 = c2_37651; invoke(t71539, NM(180), SITE(44658), nullptr, uint32_t(0)); });
(void)({ const Value t71540 = pts3_37662; ({ const Value t71541[] = {Value(function(w4498, "", 2, {c2_37651, x_37652, Value(e_37660), y_37653, m3_37654}, 2))}; invoke(t71540, NM(21), SITE(44659), t71541, uint32_t(1)); }); });
(void)({ const Value t71542 = c2_37651; invoke(t71542, NM(185), SITE(44660), nullptr, uint32_t(0)); });
(void)({ const Value t71543 = c2_37651; invoke(t71543, NM(182), SITE(44661), nullptr, uint32_t(0)); });
return undefined;
}
// function 118898
Value w4733(const Call& c) { (void)c;     Value p_39061 = c[0]; 
return listed({element(p_39061, 0.0), element(p_39061, 1.0)});
}
// hub2 119239
Value f4788(double z_39404, double y_39405, Value open11_39334) { 
return ({ const Value t74742 = open11_39334; ({ const Value t74743[] = {Value(function(w4789, "", 1, {Value(z_39404), Value(y_39405)}, 2))}; invoke(t74742, NM(381), SITE(46494), t74743, uint32_t(1)); }); });
}
// edge5 119343
Value f4817(Value z_39513, Value n3_39328, Value us_39501, Value kind3_39340, Value Hd_39100, double zH_39102, Value own9_39076, Value bay4_39319, Value skin3_39339, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318) { 
double i_39514 = 0.0;
while ((({ double t74907 = i_39514; (t74907 < (num(n3_39328) - 2.0)); }) && less(element(us_39501, (i_39514 + 1.0)), z_39513, 0))) {
(i_39514 = (i_39514 + 1.0));
}
return (truthy(({ const Value t74914 = ({ const Value t74911 = ({ const bool t74908 = less(z_39513, element(us_39501, 0.0), 0); t74908 ? Value(t74908) : element(kind3_39340, i_39514); }); truthy(t74911) ? t74911 : ({ const Value t74910 = ({ const Value t74909 = Hd_39100; !truthy(t74909) ? t74909 : Value(less(z_39513, Value(zH_39102), 1)); }); !truthy(t74910) ? t74910 : Value(!truthy(own9_39076)); }); }); truthy(t74914) ? t74914 : ({ const Value t74913 = ({ const Value t74912 = bay4_39319; !truthy(t74912) ? t74912 : Value(less(z_39513, Value((num(element(bay4_39319, 0.0)) - 2.0)), 1)); }); !truthy(t74913) ? t74913 : Value(less(z_39513, element(bay4_39319, 1.0), 0)); }); })) ? null : Value(f4815(z_39513, skin3_39339, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)));
}
Value w4817(const Call& c) { (void)c; const Value n3_39328 = c.fn->held_()[0]; const Value us_39501 = c.fn->held_()[1]; const Value kind3_39340 = c.fn->held_()[2]; const Value Hd_39100 = c.fn->held_()[3]; const double zH_39102 = num(c.fn->held_()[4]); const Value own9_39076 = c.fn->held_()[5]; const Value bay4_39319 = c.fn->held_()[6]; const Value skin3_39339 = c.fn->held_()[7]; const Value O2_39313 = c.fn->held_()[8]; const Value len2_39081 = c.fn->held_()[9]; Box* topH_39116 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_39317 = c.fn->held_()[11]; const Value E2_39069 = c.fn->held_()[12]; Box* hem_39322 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_39318 = c.fn->held_()[14]; return Value(f4817(c[0], n3_39328, us_39501, kind3_39340, Hd_39100, zH_39102, own9_39076, bay4_39319, skin3_39339, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318)); }
// function 119366
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value O2_39313 = c.fn->held_()[1];  Value z_39532 = c[0]; 
return (less(z_39532, element(({ const Value t74934 = get(E2_39069, NM(809), SITE(46585)); ({ const Value t74935[] = {Value((-1.0))}; invoke(t74934, NM(54), SITE(46586), t74935, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_39069, NM(227), SITE(46584))) ? ({ const Value t74929[] = {get(E2_39069, NM(227), SITE(46581)), z_39532}; call(G.line4_4018, undefined, t74929, uint32_t(2)); }) : Value(({ Value t74933 = ({ const Value t74930[] = {get(E2_39069, NM(809), SITE(46582)), z_39532}; call(G.line4_4018, undefined, t74930, uint32_t(2)); }); Jmax(num(t74933), num(element(({ const Value t74931 = O2_39313; ({ const Value t74932[] = {Value(Jmax(1.0, num(z_39532)))}; invoke(t74931, NM(54), SITE(46583), t74932, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// m4 119642
Value f4877(Value p_39943, Value s2_39938) { 
return listed({Value((num(s2_39938) * num(element(p_39943, 0.0)))), element(p_39943, 1.0), element(p_39943, 2.0)});
}
Value w4877(const Call& c) { (void)c; const Value s2_39938 = c.fn->held_()[0]; return Value(f4877(c[0], s2_39938)); }
// function 137564
Value w4986(const Call& c) { (void)c;      
return Value(1.0);
}
// X 139992
Value f5032(Value lat2_40896, Value d_40897, Value G17_40890, double F7_40891, double hand7_40886, Value R5_40883, double off3_40893) { Globals& G = *now_; 
return ({ Value t77377 = get(G17_40890, NM(7), SITE(47973)); add(t77377, Value(((F7_40891 * ((hand7_40886 * num(add(lat2_40896, ({ const Value t77376[] = {R5_40883, get(R5_40883, NM(7), SITE(47974)), d_40897}; call(G.lay2_4543, undefined, t77376, uint32_t(3)); })))) - off3_40893)) / num(d_40897)))); });
}
Value w5032(const Call& c) { (void)c; const Value G17_40890 = c.fn->held_()[0]; const double F7_40891 = num(c.fn->held_()[1]); const double hand7_40886 = num(c.fn->held_()[2]); const Value R5_40883 = c.fn->held_()[3]; const double off3_40893 = num(c.fn->held_()[4]); return Value(f5032(c[0], c[1], G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893)); }
// function 147170
Value w5077(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_41309 = c.fn->held_()[0]; const Value s2_41312 = c.fn->held_()[1]; const double y02_41314 = num(c.fn->held_()[2]);  const Value t78122 = listOf(c[0]); Value X_41328 = element(t78122, 0.0); Value Y_41329 = element(t78122, 1.0); Value i_41330 = c[1]; 
return listed({Value(({ double t78126 = ({ double t78123 = (num(X_41328) * 0.98); (t78123 + (num(mid5_41309) * 0.02)); }); (t78126 + ((num(({ const Value t78124[] = {Value(({ double t78125 = (num(i_41330) * 3.0); (t78125 + (num(element(s2_41312, 4.0)) * 40.0)); }))}; call(G.rand_4726, undefined, t78124, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t78127[] = {Value(y02_41314), Y_41329, Value((0.45 + (0.22 * num(({ const Value t78128[] = {Value(({ double t78129 = (num(i_41330) * 5.0); (t78129 + (num(element(s2_41312, 3.0)) * 30.0)); }))}; call(G.rand_4726, undefined, t78128, uint32_t(1)); })))))}; call(G.mix14_4721, undefined, t78127, uint32_t(3)); })});
}
// restOf 158615
Value f5262(Value c2_42149, Box* round53_41811, Box* HANDS2_41779) { Globals& G = *now_; 
Value l_42150 = ({ const Value t79881 = get(({ Value t79880 = G.KITS_122; element(t79880, get(get(c2_42149, NM(478), SITE(49893)), NM(164), SITE(49894))); }), NM(789), SITE(49895)); ({ const Value t79882[] = {Value(function(w5263, "", 1, {c2_42149}, 2))}; invoke(t79881, NM(53), SITE(49896), t79882, uint32_t(1)); }); });
return made(SHAPE(773), {({ const Value t79883[] = {({ const Value t79884 = l_42150; ({ const Value t79885[] = {Value(function(w5264, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0)}, 2)), Value(0.0)}; invoke(t79884, NM(470), SITE(49897), t79885, uint32_t(2)); }); })}; call(round53_41811->v, undefined, t79883, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79886 = l_42150; ({ const Value t79887[] = {Value(function(w5265, "", 2, {}, 2)), Value(0.0)}; invoke(t79886, NM(470), SITE(49898), t79887, uint32_t(2)); }); })) / 8.0))))});
}
// function 158809
Value w5285(const Call& c) { (void)c;   const Value c2_42184 = c.fn->held_()[0];  Value x_42185 = c[0]; 
return Value(({ Value t79971 = get(x_42185, NM(50), SITE(49992)); equal(t79971, ({ Value t79969; t79969 = ({ const Value t79970 = get(c2_42184, NM(1995), SITE(49993)); if (t79970.none()) goto L79968; get(t79970, NM(424), SITE(49994)); }); L79968: t79969; })); }));
}
// whoSells 160742
Value f5391(Value s2_42584, Value i_42585, Value mood_42586) { Globals& G = *now_; 
Value all6_42587 = ({ const Value t81093 = ({ const Value t81091 = element(G.SELLER_5226, mood_42586); ({ const Value t81092[] = {Value(function(w5392, "", 1, {i_42585}, 2))}; invoke(t81091, NM(53), SITE(50974), t81092, uint32_t(1)); }); }); ({ const Value t81094[] = {Value(function(w5393, "", 1, {}, 2))}; invoke(t81093, NM(16), SITE(50975), t81094, uint32_t(1)); }); }); Value had_42588 = ({ const Value t81096 = get(s2_42584, NM(2006), SITE(50978)); Value t81095 = get(t81096, NM(2161), SITE(50976)); if (!truthy(t81095)) { t81095 = Value(array()); set(t81096, NM(2161), t81095, SITE(50977)); } t81095; }); Value here3_42589 = ({ const Value t81097 = get(s2_42584, NM(1793), SITE(50979)); ({ const Value t81098[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t81097, NM(16), SITE(50980), t81098, uint32_t(1)); }); }); Value fresh4_42590 = ({ const Value t81099 = all6_42587; ({ const Value t81100[] = {Value(function(w5395, "", 1, {here3_42589, had_42588}, 2))}; invoke(t81099, NM(53), SITE(50981), t81100, uint32_t(1)); }); }); Value some2_42591 = (truthy(lengthOf(fresh4_42590, SITE(50983))) ? fresh4_42590 : ({ const Value t81101 = all6_42587; ({ const Value t81102[] = {Value(function(w5396, "", 1, {here3_42589, had_42588}, 2))}; invoke(t81101, NM(53), SITE(50982), t81102, uint32_t(1)); }); })); Value from3_42592 = ({ const Value t81103[] = {s2_42584, (truthy(lengthOf(some2_42591, SITE(50984))) ? some2_42591 : all6_42587)}; call(G.pick4_5064, undefined, t81103, uint32_t(2)); });
(void)({ const Value t81104 = had_42588; ({ const Value t81105[] = {from3_42592}; invoke(t81104, NM(2), SITE(50985), t81105, uint32_t(1)); }); });
if (less(lengthOf(had_42588, SITE(50986)), Value(12.0), 1)) {
(void)({ const Value t81106 = had_42588; invoke(t81106, NM(272), SITE(50987), nullptr, uint32_t(0)); });
}
return from3_42592;
}
// crash 162400
Value f5486(Value s2_42927, Value e_42928, Value car3_42929, double kmh_42930, Value notes_42931, Value out10_42932) { Globals& G = *now_; 
Value c2_42933 = ({ Value t82410 = G.CARS4_5070; element(t82410, get(car3_42929, NM(141), SITE(52329))); }); Value part2_42934 = ({ const Value t82411[] = {Value(Jpow((kmh_42930 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp31_5055, undefined, t82411, uint32_t(3)); }); double v0_42935 = (truthy(c2_42933) ? f5342(car3_42929) : 0.0); Value body0_42936 = get(car3_42929, NM(6), SITE(52330)); Value cost_42937 = (truthy(c2_42933) ? ({ const Value t82412[] = {({ Value t82414 = ({ const Value t82413[] = {get(car3_42929, NM(141), SITE(52331)), Value((90.0 * num(part2_42934)))}; call(G.bodyBill_5153, undefined, t82413, uint32_t(2)); }); add(t82414, Value(((num(part2_42934) * num(get(c2_42933, NM(2094), SITE(52332)))) * 0.15))); })}; call(G.round52_5060, undefined, t82412, uint32_t(1)); }) : Value(0.0)); bool tot_42938 = (truthy(c2_42933) ? less(cost_42937, Value((v0_42935 * 0.75)), 1) : less(part2_42934, Value(0.5), 1));
(void)({ const Value t82415[] = {s2_42927, Value((tot_42938 ? (-3.0) : (-1.0)))}; call(G.known3_5140, undefined, t82415, uint32_t(2)); });
(void)f5417(s2_42927, TX(1895), undefined);
(void)({ const bool t82416 = true; set(out10_42932, NM(1478), Value(t82416), SITE(52333)); t82416; });
(void)({ const bool t82417 = tot_42938; set(out10_42932, NM(2209), Value(t82417), SITE(52334)); t82417; });
(void)({ const double t82419 = Jmax((tot_42938 ? 5.0 : 30.0), ({ Value t82418 = get(car3_42929, NM(6), SITE(52335)); (num(t82418) - (90.0 * num(part2_42934))); })); set(car3_42929, NM(6), Value(t82419), SITE(52336)); t82419; });
if ((less(part2_42934, Value(0.1), 1) || tot_42938)) {
(void)({ const Value t82421 = out10_42932; Value t82420 = get(t82421, NM(2210), SITE(52337)); if (!truthy(t82420)) { t82420 = (tot_42938 ? TX(3431) : TX(3432)); set(t82421, NM(2210), t82420, SITE(52338)); } t82420; });
}
(void)({ const Value t82422 = get(e_42928, NM(2117), SITE(52339)); ({ const Value t82423[] = {(tot_42938 ? TX(3433) : TX(3434))}; invoke(t82422, NM(2), SITE(52340), t82423, uint32_t(1)); }); });
if (truthy(({ const Value t82424 = get(e_42928, NM(1054), SITE(52341)); !truthy(t82424) ? t82424 : Value(!truthy(get(e_42928, NM(61), SITE(52342)))); }))) {
{
(void)({ const Value t82425 = notes_42931; ({ const Value t82426[] = {TX(3435)}; invoke(t82425, NM(2), SITE(52343), t82426, uint32_t(1)); }); });
(void)({ const Value t82427[] = {s2_42927, Value((-12.0))}; call(G.known3_5140, undefined, t82427, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_42929, NM(2030), SITE(52344)))) {
{
Value had_42939 = get(car3_42929, NM(2220), SITE(52345)); Value bill_42940 = f5485(s2_42927, car3_42929, cost_42937);
(void)({ const Value t82429 = e_42928; Value t82428 = get(t82429, NM(1478), SITE(52346)); if (!truthy(t82428)) { t82428 = Value(tot_42938); set(t82429, NM(1478), t82428, SITE(52347)); } t82428; });
(void)({ const Value t82430 = notes_42931; ({ const Value t82431[] = {(truthy(bill_42940) ? glue({({ const Value t82432[] = {bill_42940}; call(G.money_5059, undefined, t82432, uint32_t(1)); }), TX(3436)}) : TX(3437))}; invoke(t82430, NM(2), SITE(52348), t82431, uint32_t(1)); }); });
(void)({ const Value t82433[] = {s2_42927, glue({TX(3438), (truthy(get(e_42928, NM(61), SITE(52351))) ? glue({get(({ Value t82434 = G.RIVALS_5123; element(t82434, get(e_42928, NM(1098), SITE(52349))); }), NM(146), SITE(52350)), TX(3439)}) : TX(3440)), TX(231), ({ const Value t82435[] = {get(car3_42929, NM(141), SITE(52352))}; call(G.carName_5076, undefined, t82435, uint32_t(1)); }), (truthy(had_42939) ? TX(3441) : TX(2)), TX(2779), Value(Jround(kmh_42930)), TX(3442), (truthy(bill_42940) ? glue({TX(3443), ({ const Value t82436[] = {bill_42940}; call(G.money_5059, undefined, t82436, uint32_t(1)); }), TX(2873)}) : TX(3444))}), TX(2826)}; call(G.note_5136, undefined, t82433, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t82437 = get(e_42928, NM(995), SITE(52353)); !truthy(t82437) ? t82437 : Value(!truthy(get(e_42928, NM(2217), SITE(52354)))); }))) {
{
({ const Value t82438 = s2_42927; const Value t82440 = get(t82438, NM(2107), SITE(52355)); const double t82441 = (num(t82440) + 1.0); set(t82438, NM(2107), Value(t82441), SITE(52356)); t82441; });
(void)({ const double t82442 = 0.0; set(s2_42927, NM(1867), Value(t82442), SITE(52357)); t82442; });
(void)({ const double t82443 = Jmin(5.0, num(add(get(s2_42927, NM(2106), SITE(52358)), Value(1.0)))); set(s2_42927, NM(2106), Value(t82443), SITE(52359)); t82443; });
if (less(get(s2_42927, NM(2107), SITE(52360)), Value(3.0), 3)) {
{
(void)({ const Value t82445 = add(({ const Value t82444[] = {s2_42927}; call(G.stamp2_5173, undefined, t82444, uint32_t(1)); }), Value(12.0)); set(s2_42927, NM(2108), t82445, SITE(52361)); t82445; });
}
}
if (tot_42938) {
{
double v_42941 = (truthy(get(car3_42929, NM(2165), SITE(52364))) ? 0.0 : Jmax(0.0, ({ Value t82446 = get(e_42928, NM(2182), SITE(52362)); (num(t82446) - num(get(e_42928, NM(125), SITE(52363)))); })));
(void)f5338(s2_42927, Value(v_42941), TX(3389));
(void)({ const Value t82449 = ({ const Value t82447 = get(s2_42927, NM(1431), SITE(52365)); ({ const Value t82448[] = {Value(function(w5487, "", 1, {car3_42929}, 2))}; invoke(t82447, NM(53), SITE(52366), t82448, uint32_t(1)); }); }); set(s2_42927, NM(1431), t82449, SITE(52367)); t82449; });
(void)({ const bool t82451 = ({ const bool t82450 = true; set(e_42928, NM(1478), Value(t82450), SITE(52368)); t82450; }); set(e_42928, NM(1070), Value(t82451), SITE(52369)); t82451; });
(void)({ const Value t82452 = notes_42931; ({ const Value t82453[] = {(truthy(get(car3_42929, NM(2165), SITE(52371))) ? add(TX(3445), (equal(get(car3_42929, NM(2165), SITE(52370)), TX(2528)) ? TX(3446) : TX(3447))) : glue({TX(3445), ({ const Value t82454[] = {Value(v_42941)}; call(G.money_5059, undefined, t82454, uint32_t(1)); }), TX(3448)}))}; invoke(t82452, NM(2), SITE(52372), t82453, uint32_t(1)); }); });
(void)({ const Value t82455[] = {s2_42927, glue({TX(3449), ({ const Value t82456[] = {get(car3_42929, NM(141), SITE(52373)), ({ const Value t82457[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82457, uint32_t(2)); })}; call(G.the_5080, undefined, t82456, uint32_t(2)); }), TX(2779), Value(Jround(kmh_42930)), TX(3450), ({ const Value t82458[] = {Value(v_42941)}; call(G.money_5059, undefined, t82458, uint32_t(1)); }), TX(3451), ({ const Value t82459[] = {get(car3_42929, NM(141), SITE(52374)), TX(3452), TX(3453)}; call(G.by2_5087, undefined, t82459, uint32_t(3)); }), TX(2873)}), TX(2826)}; call(G.note_5136, undefined, t82455, uint32_t(3)); });
}
} else {
{
double v_42943 = Jmax(0.0, (num(cost_42937) - num(get(e_42928, NM(125), SITE(52375)))));
(void)f5338(s2_42927, Value((-Jmin(num(cost_42937), num(get(e_42928, NM(125), SITE(52376)))))), TX(3184));
(void)({ const Value t82460 = body0_42936; set(car3_42929, NM(6), t82460, SITE(52377)); t82460; });
(void)({ const Value t82462 = add(({ const Value t82461[] = {s2_42927}; call(G.stamp2_5173, undefined, t82461, uint32_t(1)); }), Value(1.0)); set(car3_42929, NM(581), t82462, SITE(52378)); t82462; });
(void)({ const Value t82465 = glue({({ const Value t82463[] = {get(car3_42929, NM(141), SITE(52379)), ({ const Value t82464[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82464, uint32_t(2)); })}; call(G.The_5081, undefined, t82463, uint32_t(2)); }), TX(3454)}); set(car3_42929, NM(1958), t82465, SITE(52380)); t82465; });
(void)({ const Value t82466 = notes_42931; ({ const Value t82467[] = {glue({TX(3455), ({ const Value t82468[] = {Value(v_42943)}; call(G.money_5059, undefined, t82468, uint32_t(1)); }), TX(3456), ({ const Value t82469[] = {Value(Jmin(num(cost_42937), num(get(e_42928, NM(125), SITE(52381)))))}; call(G.money_5059, undefined, t82469, uint32_t(1)); }), TX(2873)})}; invoke(t82466, NM(2), SITE(52382), t82467, uint32_t(1)); }); });
(void)({ const Value t82470[] = {s2_42927, glue({TX(3429), Value(Jround(kmh_42930)), TX(3457), ({ const Value t82471[] = {Value(v_42943)}; call(G.money_5059, undefined, t82471, uint32_t(1)); }), TX(3458)}), TX(2826)}; call(G.note_5136, undefined, t82470, uint32_t(3)); });
}
}
}
} else {
{
Value bill_42944 = (truthy(c2_42933) ? ({ const Value t82472[] = {({ const Value t82473[] = {get(car3_42929, NM(141), SITE(52383)), Value((num(body0_42936) - num(get(car3_42929, NM(6), SITE(52384)))))}; call(G.bodyBill_5153, undefined, t82473, uint32_t(2)); })}; call(G.round52_5060, undefined, t82472, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t82474 = notes_42931; ({ const Value t82475[] = {(tot_42938 ? (truthy(get(e_42928, NM(995), SITE(52385))) ? TX(3459) : TX(3460)) : glue({(truthy(get(e_42928, NM(995), SITE(52386))) ? TX(3461) : TX(3462)), (truthy(bill_42944) ? glue({TX(3463), ({ const Value t82476[] = {bill_42944}; call(G.money_5059, undefined, t82476, uint32_t(1)); }), TX(2873)}) : TX(2))}))}; invoke(t82474, NM(2), SITE(52387), t82475, uint32_t(1)); }); });
(void)({ const Value t82477[] = {s2_42927, (tot_42938 ? glue({TX(3449), ({ const Value t82478[] = {get(car3_42929, NM(141), SITE(52388)), ({ const Value t82479[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82479, uint32_t(2)); })}; call(G.the_5080, undefined, t82478, uint32_t(2)); }), TX(2779), Value(Jround(kmh_42930)), TX(3442), (truthy(get(e_42928, NM(995), SITE(52389))) ? TX(3464) : TX(3465))}) : glue({TX(3429), Value(Jround(kmh_42930)), TX(3466), ({ const Value t82480[] = {get(car3_42929, NM(141), SITE(52390)), ({ const Value t82481[] = {e_42928, car3_42929}; call(G.foreign_5082, undefined, t82481, uint32_t(2)); })}; call(G.the_5080, undefined, t82480, uint32_t(2)); }), TX(2834), (truthy(get(e_42928, NM(995), SITE(52391))) ? TX(3467) : TX(3468))})), TX(2826)}; call(G.note_5136, undefined, t82477, uint32_t(3)); });
if (tot_42938) {
{
Value v_42945 = (truthy(get(car3_42929, NM(2165), SITE(52394))) ? Value(0.0) : ({ const Value t82482[] = {Value((num(get(({ Value t82483 = G.CARS4_5070; element(t82483, get(car3_42929, NM(141), SITE(52392))); }), NM(2090), SITE(52393))) * 0.12))}; call(G.round52_5060, undefined, t82482, uint32_t(1)); }));
(void)f5338(s2_42927, v_42945, TX(3318));
(void)({ const Value t82486 = ({ const Value t82484 = get(s2_42927, NM(1431), SITE(52395)); ({ const Value t82485[] = {Value(function(w5488, "", 1, {car3_42929}, 2))}; invoke(t82484, NM(53), SITE(52396), t82485, uint32_t(1)); }); }); set(s2_42927, NM(1431), t82486, SITE(52397)); t82486; });
(void)({ const bool t82488 = ({ const bool t82487 = true; set(e_42928, NM(1478), Value(t82487), SITE(52398)); t82487; }); set(e_42928, NM(1070), Value(t82488), SITE(52399)); t82488; });
(void)({ const Value t82489 = notes_42931; ({ const Value t82490[] = {(truthy(get(car3_42929, NM(2165), SITE(52401))) ? (equal(get(car3_42929, NM(2165), SITE(52400)), TX(2528)) ? TX(3469) : TX(3470)) : glue({TX(3471), ({ const Value t82491[] = {v_42945}; call(G.money_5059, undefined, t82491, uint32_t(1)); }), TX(2873)}))}; invoke(t82489, NM(2), SITE(52402), t82490, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lift3 164466
Value f5658(Value p_43500, Value G17_43501, Value up6_43502, Value near13_43503) { Globals& G = *now_; 
double top3_43504 = Jmax(0.06, (num(add(up6_43502, get(G17_43501, NM(713), SITE(53901)))) - 0.13)); double a2_43505 = (truthy(near13_43503) ? 0.0 : 0.05); Value c2_43506 = (truthy(near13_43503) ? TX(3959) : TX(489)); double y_43507 = (truthy(near13_43503) ? 0.0 : 0.02);
(void)({ const Value t84282 = p_43500; ({ const Value t84283[] = {Value((num(get(G17_43501, NM(160), SITE(53902))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1723), Value(1.0)}; invoke(t84282, NM(158), SITE(53903), t84283, uint32_t(6)); }); });
if (less(up6_43502, Value(0.02), 1)) {
(void)({ const Value t84284 = p_43500; ({ const Value t84285[] = {Value(((num(get(G17_43501, NM(160), SITE(53904))) - 0.065) + a2_43505)), Value(y_43507), Value(0.13), Value((top3_43504 - 0.05)), ({ const Value t84286 = p_43500; ({ const Value t84287[] = {Value((num(get(G17_43501, NM(160), SITE(53905))) - 0.065)), Value(0.0), add(get(G17_43501, NM(160), SITE(53906)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_43503) ? TX(3960) : TX(3961))}), listed({Value(0.35), (truthy(near13_43503) ? TX(3962) : TX(3963))}), listed({Value(1.0), (truthy(near13_43503) ? TX(3964) : TX(23))})}; invoke(t84286, NM(266), SITE(53907), t84287, uint32_t(7)); }); })}; invoke(t84284, NM(158), SITE(53908), t84285, uint32_t(5)); }); });
}
if (less(up6_43502, Value(0.3), 1)) {
(void)({ const Value t84288 = p_43500; ({ const Value t84289[] = {TX(3965), get(G17_43501, NM(160), SITE(53909)), Value((top3_43504 - 0.03)), Value(0.05), TX(3849), TX(11), Value(600.0)}; invoke(t84288, NM(153), SITE(53910), t84289, uint32_t(7)); }); });
}
const Value t84292 = listOf(listed({Value(({ Value t84290 = get(G17_43501, NM(160), SITE(53911)); (num(t84290) - Jmin(0.92, (num(get(G17_43501, NM(701), SITE(53912))) * 0.33))); })), ({ Value t84291 = get(G17_43501, NM(160), SITE(53913)); add(t84291, Value(Jmin(0.92, (num(get(G17_43501, NM(701), SITE(53914))) * 0.33)))); })})); Value s2_43508 = element(t84292, 0.0); Value e_43509 = element(t84292, 1.0);
(void)({ const Value t84293 = p_43500; ({ const Value t84294[] = {Value((num(s2_43508) - 0.05)), Value((top3_43504 - 0.075)), Value(((num(e_43509) - num(s2_43508)) + 0.1)), Value(0.085), (truthy(near13_43503) ? TX(3966) : TX(3967)), Value(1.0), Value(0.015)}; invoke(t84293, NM(158), SITE(53915), t84294, uint32_t(7)); }); });
if (less(up6_43502, Value(0.02), 1)) {
for (Walk t84295(listed({s2_43508, e_43509})); t84295.next();) { Value q2_43510 = t84295.now();
{
(void)({ const Value t84296 = p_43500; ({ const Value t84297[] = {Value((num(q2_43510) - 0.035)), Value(top3_43504), Value(0.07), Value(Jmax(0.02, ((num(add(up6_43502, get(G17_43501, NM(713), SITE(53916)))) - top3_43504) - 0.02))), TX(1723)}; invoke(t84296, NM(158), SITE(53917), t84297, uint32_t(5)); }); });
(void)({ const Value t84298 = p_43500; ({ const Value t84299[] = {Value((num(q2_43510) - 0.06)), Value((num(add(up6_43502, get(G17_43501, NM(713), SITE(53918)))) - 0.035)), Value(0.12), Value(0.035), TX(555), Value(1.0), Value(0.01)}; invoke(t84298, NM(158), SITE(53919), t84299, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t84301 = ({ const Value t84300 = near13_43503; !truthy(t84300) ? t84300 : Value(equal(get(G17_43501, NM(57), SITE(53920)), TX(1555))); }); !truthy(t84301) ? t84301 : Value(less(up6_43502, Value(0.02), 1)); }))) {
for (Walk t84302(listed({listed({Value((num(get(get(G17_43501, NM(387), SITE(53921)), NM(7), SITE(53922))) - 0.2)), Value((num(get(G17_43501, NM(455), SITE(53923))) * 0.6)), e_43509}), listed({add(get(get(G17_43501, NM(653), SITE(53924)), NM(7), SITE(53925)), Value(0.2)), Value((num(get(G17_43501, NM(455), SITE(53926))) * 0.56)), s2_43508})})); t84302.next();) { const Value t84303 = listOf(t84302.now()); Value a3_43511 = element(t84303, 0.0); Value b_43512 = element(t84303, 1.0); Value q2_43513 = element(t84303, 2.0);
{
Value y2_43514 = add(up6_43502, b_43512); double m3_43515 = 0.42; Value X_43516 = ({ const Value t84304[] = {a3_43511, q2_43513, Value(m3_43515)}; call(G.mix18_5358, undefined, t84304, uint32_t(3)); }); Value Y_43517 = ({ const Value t84305[] = {y2_43514, Value((top3_43504 - 0.02)), Value(m3_43515)}; call(G.mix18_5358, undefined, t84305, uint32_t(3)); }); double r_43518 = ({ double t84306 = ((top3_43504 - 0.02) - num(y2_43514)); std::atan2(t84306, (num(q2_43513) - num(a3_43511))); });
(void)({ const Value t84307 = p_43500; ({ const Value t84308[] = {listed({listed({a3_43511, y2_43514}), listed({q2_43513, Value((top3_43504 - 0.02))})}), TX(3968), Value(0.036)}; invoke(t84307, NM(204), SITE(53927), t84308, uint32_t(3)); }); });
(void)({ const Value t84309 = p_43500; ({ const Value t84310[] = {listed({listed({a3_43511, y2_43514}), listed({q2_43513, Value((top3_43504 - 0.02))})}), TX(3969), Value(0.024)}; invoke(t84309, NM(204), SITE(53928), t84310, uint32_t(3)); }); });
(void)({ const Value t84311 = p_43500; ({ const Value t84312[] = {X_43516, Y_43517, Value(function(w5659, "", 1, {}, 2)), Value(r_43518)}; invoke(t84311, NM(458), SITE(53929), t84312, uint32_t(4)); }); });
(void)({ const Value t84313 = p_43500; ({ const Value t84314[] = {a3_43511, y2_43514, Value(0.014), TX(1747), Value(0.7)}; invoke(t84313, NM(143), SITE(53930), t84314, uint32_t(5)); }); });
(void)({ const Value t84315 = p_43500; ({ const Value t84316[] = {q2_43513, Value((top3_43504 - 0.02)), Value(0.014), TX(1747), Value(0.7)}; invoke(t84315, NM(143), SITE(53931), t84316, uint32_t(5)); }); });
}
}
}
return undefined;
}
// aim 164729
Value f5680(Value m3_43597, Value X_43598, Value Y_43599, Value o_43600) { Globals& G = *now_; if (missing(o_43600)) o_43600 = Value(object()); 
Value P15_43601 = ({ const Value t84491 = ({ const Value t84490 = ({ Value t84489 = G.POSES_1207; element(t84489, get(m3_43597, NM(144), SITE(54051))); }); truthy(t84490) ? t84490 : get(G.POSES_1207, NM(793), SITE(54052)); }); ({ const Value t84492[] = {({ const Value t84493 = get(m3_43597, NM(153), SITE(54053)); truthy(t84493) ? t84493 : Value(0.0); }), m3_43597}; call(t84491, undefined, t84492, uint32_t(2)); }); }); Value h4_43602 = ({ const Value t84494 = get(P15_43601, NM(203), SITE(54054)); !t84494.none() ? t84494 : Value(0.9); }); Value a2_43603 = ({ const Value t84495 = get(P15_43601, NM(617), SITE(54055)); truthy(t84495) ? t84495 : Value(0.0); }); double k_43604 = (equal(get(m3_43597, NM(696), SITE(54056)), TX(2958)) ? 0.98 : 1.0); Value sx_43605 = add(({ const Value t84496 = get(P15_43601, NM(7), SITE(54057)); truthy(t84496) ? t84496 : Value(0.0); }), Value((std::sin(num(a2_43603)) * 0.52))); Value sy_43606 = add(h4_43602, Value((std::cos(num(a2_43603)) * 0.52))); Value R5_43607 = listed({Value(((({ double t84498 = (num(X_43598) - num(get(m3_43597, NM(7), SITE(54058)))); (t84498 * num(({ const Value t84497 = get(m3_43597, NM(145), SITE(54059)); truthy(t84497) ? t84497 : Value(1.0); }))); }) / k_43604) - num(sx_43605))), Value((((num(Y_43599) - num(({ const Value t84499 = get(m3_43597, NM(8), SITE(54060)); truthy(t84499) ? t84499 : Value(0.0); }))) / k_43604) - num(sy_43606)))});
(void)({ const Value t84503 = ({ Obj* t84500 = object(3); copyInto(t84500, get(m3_43597, NM(794), SITE(54061))); t84500->put(NM(121), R5_43607); copyInto(t84500, (truthy(get(o_43600, NM(74), SITE(54063))) ? made(SHAPE(890), {listed({Value((num(element(R5_43607, 0.0)) - 0.05)), ({ Value t84502 = element(R5_43607, 1.0); add(t84502, ({ const Value t84501 = get(o_43600, NM(2263), SITE(54062)); !t84501.none() ? t84501 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t84500}; }); set(m3_43597, NM(794), t84503, SITE(54064)); t84503; });
return m3_43597;
}
// function 165209
Value w5721(const Call& c) { (void)c;   const Value w_43749 = c.fn->held_()[0]; const Value k_43746 = c.fn->held_()[1]; const double top3_43754 = num(c.fn->held_()[2]); const Value X_43747 = c.fn->held_()[3]; const Value P15_43744 = c.fn->held_()[4];  Value p2_43767 = c[0]; 
double L3_43768 = (num(w_43749) / num(k_43746)); double up6_43769 = (top3_43754 / num(k_43746));
{ double a2_43770 = (Jmod((num(({ const Value t84818[] = {get(P15_43744, NM(160), SITE(54236))}; call(X_43747, undefined, t84818, uint32_t(1)); })) / num(k_43746)), 1.5) - 1.5);
for (; (a2_43770 < L3_43768); (void)(a2_43770 = (a2_43770 + 1.5))) {
{
(void)({ const Value t84819 = p2_43767; ({ const Value t84820[] = {Value(a2_43770), Value(0.0), Value(0.12), Value(up6_43769), TX(4039), Value(0.0)}; invoke(t84819, NM(158), SITE(54237), t84820, uint32_t(6)); }); });
if ((up6_43769 > 0.5)) {
(void)({ const Value t84821 = p2_43767; ({ const Value t84822[] = {listed({listed({Value((a2_43770 + 0.06)), Value(0.0)}), listed({Value((a2_43770 + 0.8)), Value(Jmin(up6_43769, 0.8))}), listed({Value((a2_43770 + 1.56)), Value(0.0)})}), TX(4040), Value(0.06)}; invoke(t84821, NM(204), SITE(54238), t84822, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 165511
Value w5759(const Call& c) { (void)c;   const Value z_43862 = c.fn->held_()[0]; const Value t_43856 = c.fn->held_()[1]; const Value d_43857 = c.fn->held_()[2];  Value p3_43868 = c[0]; 
(void)({ const Value t85131 = p3_43868; ({ const Value t85132[] = {TX(4131), Value(0.0), f5754(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43857), Value(0.03)}; invoke(t85131, NM(248), SITE(54376), t85132, uint32_t(4)); }); });
if (!equal(z_43862, TX(4132))) {
for (Walk t85133(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t85133.next();) { const Value t85134 = listOf(t85133.now()); Value a2_43869 = element(t85134, 0.0); Value b_43870 = element(t85134, 1.0); Value r_43871 = element(t85134, 2.0);
(void)({ const Value t85135 = p3_43868; ({ const Value t85136[] = {add(a2_43869, Value((0.005 * std::sin(num(add(t_43856, Value((num(b_43870) * 9.0)))))))), b_43870, r_43871, f5754((equal(z_43862, TX(4133)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43862, TX(4130)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43857), Value(0.0)}; invoke(t85135, NM(143), SITE(54377), t85136, uint32_t(5)); }); });
}
}
if ((equal(z_43862, TX(4130)) || equal(z_43862, TX(4134)))) {
{ double n3_43872 = 0.0;
for (; (n3_43872 < 6.0); (n3_43872 = (n3_43872 + 1.0))) {
(void)({ const Value t85138 = p3_43868; ({ const Value t85139[] = {Value(((-0.16) + (n3_43872 * 0.06))), Value((0.44 + (Jmod((n3_43872 * 5.0), 4.0) * 0.045))), Value(0.014), f5754(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43857), Value(0.0)}; invoke(t85138, NM(143), SITE(54378), t85139, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 166919
Value w5848(const Call& c) { (void)c;     Value p2_44224 = c[0]; 
return ({ const Value t86237 = p2_44224; ({ const Value t86238[] = {TX(4300), Value(0.0), Value(0.0), Value(0.03), TX(4301)}; invoke(t86237, NM(153), SITE(54968), t86238, uint32_t(5)); }); });
}
// function 166966
Value w5854(const Call& c) { (void)c;     Value p2_44236 = c[0]; 
(void)({ const Value t86257 = p2_44236; ({ const Value t86258[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4306)}; invoke(t86257, NM(158), SITE(54980), t86258, uint32_t(5)); }); });
(void)({ const Value t86259 = p2_44236; ({ const Value t86260[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4307)}; invoke(t86259, NM(158), SITE(54981), t86260, uint32_t(5)); }); });
return undefined;
}
// function 167341
Value w5901(const Call& c) { (void)c;     Value p2_44323 = c[0]; 
(void)({ const Value t86548 = listed({listed({Value(0.5), TX(4389)}), listed({Value(0.62), TX(4390)}), listed({Value(0.71), TX(4391)}), listed({Value(0.7), TX(4392)})}); ({ const Value t86549[] = {Value(function(w5902, "", 1, {p2_44323}, 2))}; invoke(t86548, NM(21), SITE(55148), t86549, uint32_t(1)); }); });
(void)({ const Value t86550 = p2_44323; ({ const Value t86551[] = {TX(4393), Value(0.0), Value(0.84), Value(0.045), TX(4312), TX(13)}; invoke(t86550, NM(153), SITE(55149), t86551, uint32_t(6)); }); });
return undefined;
}
// function 168179
Value w5955(const Call& c) { (void)c;   const Value u_44460 = c.fn->held_()[0]; const Value t_44459 = c.fn->held_()[1];  Value p2_44466 = c[0]; 
return f5921(p2_44466, Value(0.42), Value(0.96), u_44460, 0.84, 0.75, t_44459);
}
// fx 168407
Value w6002(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0]; const double dies_44610 = num(c.fn->held_()[1]); const Value G17_44608 = c.fn->held_()[2]; const Value d_44606 = c.fn->held_()[3]; const double len2_44611 = num(c.fn->held_()[4]);  Value x_44629 = c[0]; Value V5_44630 = c[1]; 
if ((less(t_44617, Value(0.7), 1) && less(t_44617, Value((dies_44610 + 1.5)), 0))) {
(void)({ const Value t87251[] = {x_44629, V5_44630, G17_44608, get(d_44606, NM(141), SITE(55536)), t_44617, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t87252[] = {t_44617, Value(dies_44610), Value((dies_44610 + 1.5))}; call(G.S19_5543, undefined, t87252, uint32_t(3)); })))))}; call(G.hazy_5559, undefined, t87251, uint32_t(8)); });
}
if (less(t_44617, Value(2.6), 1)) {
(void)({ const Value t87253[] = {x_44629, V5_44630, G17_44608, t_44617, Value(({ double t87256 = (0.55 * num(({ const Value t87254[] = {t_44617, Value(2.6), Value(5.0)}; call(G.S19_5543, undefined, t87254, uint32_t(3)); }))); (t87256 * (1.0 - (0.8 * num(({ const Value t87255[] = {t_44617, Value((dies_44610 + 2.0)), Value(len2_44611)}; call(G.S19_5543, undefined, t87255, uint32_t(3)); }))))); }))}; call(G.fumes2_5576, undefined, t87253, uint32_t(5)); });
}
return undefined;
}
// function 168423
Value w6010(const Call& c) { (void)c;     Value p2_44650 = c[0]; 
(void)({ const Value t87275 = p2_44650; ({ const Value t87276[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1747), Value(0.014)}; invoke(t87275, NM(204), SITE(55557), t87276, uint32_t(3)); }); });
for (Walk t87277(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t87277.next();) { Value a2_44651 = t87277.now();
(void)({ const Value t87278 = p2_44650; ({ const Value t87279[] = {listed({listed({a2_44651, Value(0.11)}), listed({a2_44651, Value(0.17)})}), TX(1747), Value(0.006)}; invoke(t87278, NM(204), SITE(55558), t87279, uint32_t(3)); }); });
}
return undefined;
}
// leaves4 168430
Value f6011(Value c2_44652, Value d_44653) { 
const Value t87280 = c2_44652; needObject(t87280); Value P15_44654 = get(t87280, NM(794), SITE(55559)); Value G17_44655 = get(t87280, NM(452), SITE(55560)); Value X_44656 = add(get(G17_44655, NM(716), SITE(55561)), Value(0.42)); double t0_44657 = 5.0; double t1_44658 = 5.55; double len2_44659 = 15.0; double x02_44660 = (num(get(G17_44655, NM(665), SITE(55562))) - 0.3); double mid5_44661 = (num(add(add(Value((num(get(G17_44655, NM(665), SITE(55563))) - 1.2)), X_44656), Value(1.1))) / 2.0);
return made(SHAPE(938), {Value(len2_44659), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_44659 - 0.1)), Value(function(w6012, "view", 1, {Value(mid5_44661), G17_44655}, 2)), listed({listed({Value(1.4), TX(2848), TX(4468)}), listed({Value(9.4), TX(2848), TX(4469)})}), listed({listed({Value(0.8), TX(4470), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4470), Value(0.0), Value(0.3)}), listed({Value((t0_44657 - 0.5)), TX(4471), Value(4.0), Value(0.4), Value((t0_44657 - 0.2))}), listed({Value(t0_44657), TX(344), Value(5.0), Value(0.3)}), listed({Value(t1_44658), TX(4472), Value(4.0), Value(0.7)}), listed({Value((t1_44658 + 0.02)), TX(4007), Value(2.0), Value(0.7)})}), Value(function(w6013, "at", 1, {Value(t0_44657), Value(t1_44658), X_44656, d_44653, G17_44655, Value(x02_44660)}, 0))});
}
Value w6011(const Call& c) { (void)c;  return Value(f6011(c[0], c[1])); }
// function 168758
Value w6104(const Call& c) { (void)c;   const double dy_44934 = num(c.fn->held_()[0]); const Value run9_44939 = c.fn->held_()[1]; const Value G17_44924 = c.fn->held_()[2]; const Value drip2_44933 = c.fn->held_()[3]; const Value deep4_44941 = c.fn->held_()[4]; const Value lit7_44942 = c.fn->held_()[5];  Value p_44958 = c[0]; 
for (Walk t87829(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87829.next();) { const Value t87830 = listOf(t87829.now()); Value dx_44959 = element(t87830, 0.0); Value l_44960 = element(t87830, 1.0); Value w_44961 = element(t87830, 2.0);
{
double y_44962 = (dy_44934 - ({ double t87831 = (num(l_44960) * num(run9_44939)); (t87831 * (truthy(get(G17_44924, NM(93), SITE(55962))) ? 0.36 : 1.0)); }));
(void)({ const Value t87832 = p_44958; ({ const Value t87833[] = {listed({listed({add(drip2_44933, dx_44959), Value(dy_44934)}), listed({add(drip2_44933, dx_44959), Value(y_44962)})}), deep4_44941, w_44961}; invoke(t87832, NM(204), SITE(55963), t87833, uint32_t(3)); }); });
(void)({ const Value t87834 = p_44958; ({ const Value t87835[] = {add(drip2_44933, dx_44959), Value(y_44962), Value((num(w_44961) * 0.95)), deep4_44941, Value(0.0)}; invoke(t87834, NM(143), SITE(55964), t87835, uint32_t(5)); }); });
(void)({ const Value t87836 = p_44958; ({ const Value t87837[] = {Value(({ Value t87838 = add(drip2_44933, dx_44959); (num(t87838) - (num(w_44961) * 0.3)); })), Value((y_44962 + (num(w_44961) * 0.2))), Value((num(w_44961) * 0.3)), lit7_44942, Value(0.0)}; invoke(t87836, NM(143), SITE(55965), t87837, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168795
Value w6112(const Call& c) { (void)c;     Value p2_45007 = c[0]; 
return ({ const Value t87909 = p2_45007; ({ const Value t87910[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t87909, NM(341), SITE(56014), t87910, uint32_t(3)); }); });
}
// function 169065
Value w6165(const Call& c) { (void)c;   const bool engine3_45210 = truthy(c.fn->held_()[0]); const Value G17_45206 = c.fn->held_()[1]; const double down5_45218 = num(c.fn->held_()[2]);  Value p2_45226 = c[0]; 
return (engine3_45210 ? ({ Value t88320 = get(G17_45206, NM(141), SITE(56231)); f1863(p2_45226, t88320, made(SHAPE(878), {Value(0.0)})); }) : ({ const Value t88321 = p2_45226; ({ const Value t88322[] = {Value(0.0), Value(0.0), Value(function(w6166, "", 1, {G17_45206, Value(down5_45218)}, 2)), Value(0.0), get(G17_45206, NM(2256), SITE(56232)), Value(1.0)}; invoke(t88321, NM(458), SITE(56233), t88322, uint32_t(6)); }); }));
}
// function 176377
Value w6354(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_46023 = c.fn->held_()[0]; const Value k_46029 = c.fn->held_()[1]; const Value o_46028 = c.fn->held_()[2]; const double w_46031 = num(c.fn->held_()[3]); const Value p_46022 = c.fn->held_()[4];  Value p2_46041 = c[0]; 
if (equal(kind3_46023, TX(800))) {
{
(void)f6351(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_46031, p_46022, k_46029);
(void)f6351(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ const Value t89844[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89844, uint32_t(2)); });
(void)f6351(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(Value(0.184), Value(0.028), p_46022);
(void)f6353(0.125, Value(0.031), p_46022);
(void)f6351(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_46031, p_46022, k_46029);
}
} else {
if (equal(kind3_46023, TX(4747))) {
{
(void)({ const Value t89845[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89845, uint32_t(2)); });
for (Walk t89846(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t89846.next();) { const Value t89847 = listOf(t89846.now()); Value y_46042 = element(t89847, 0.0); Value l_46043 = element(t89847, 1.0);
{
(void)f6351(listed({listed({Value(0.07), y_46042}), listed({l_46043, add(y_46042, Value(0.002))}), listed({Value((num(l_46043) - 0.02)), Value((num(y_46042) - 0.006))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ double t89848 = (num(l_46043) - 0.022); f6353(t89848, add(y_46042, Value(0.004)), p_46022); });
}
}
(void)f6351(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_46031, p_46022, k_46029);
(void)f6352(Value(0.115), Value(0.053), p_46022);
}
} else {
if (equal(kind3_46023, TX(4779))) {
{
(void)f6351(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_46031, p_46022, k_46029);
(void)f6351(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ const Value t89849[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89849, uint32_t(2)); });
(void)f6351(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(Value(0.169), Value(0.006), p_46022);
(void)f6353(0.13, Value(0.033), p_46022);
(void)f6351(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_46031, p_46022, k_46029);
(void)f6352(Value(0.16), Value((-0.004)), p_46022);
}
} else {
if (equal(kind3_46023, TX(239))) {
{
(void)({ const Value t89850[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89850, uint32_t(2)); });
for (Walk t89851(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t89851.next();) { const Value t89852 = listOf(t89851.now()); Value y_46044 = element(t89852, 0.0); Value u_46045 = element(t89852, 1.0); Value v_46046 = element(t89852, 2.0);
{
(void)f6351(listed({listed({Value(0.07), y_46044}), listed({Value(((num(add(Value(0.07), u_46045)) / 2.0) + 0.01)), Value(((num(add(y_46044, v_46046)) / 2.0) + 0.004))}), listed({u_46045, v_46046})}), MISSING, w_46031, p_46022, k_46029);
(void)f6352(add(u_46045, Value(0.002)), v_46046, p_46022);
}
}
(void)f6351(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_46031, p_46022, k_46029);
}
} else {
{
(void)f6351(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_46031, p_46022, k_46029);
(void)({ const Value t89853[] = {p2_46041, k_46029}; call(G.palm5_5919, undefined, t89853, uint32_t(2)); });
for (Walk t89854(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t89854.next();) { const Value t89855 = listOf(t89854.now()); Value y_46047 = element(t89855, 0.0); Value l_46048 = element(t89855, 1.0);
{
(void)f6351(listed({listed({Value(0.07), y_46047}), listed({Value(0.12), Value(((num(y_46047) * 0.9) + 0.002))}), listed({l_46048, Value((num(y_46047) * 0.7))})}), MISSING, w_46031, p_46022, k_46029);
(void)({ Value t89856 = add(l_46048, Value(0.002)); f6352(t89856, Value((num(y_46047) * 0.7)), p_46022); });
(void)f6353(0.118, Value((num(y_46047) * 0.9)), p_46022);
}
}
}
}
}
}
}
if (less(get(o_46028, NM(87), SITE(57371)), Value(0.5), 1)) {
{
for (Walk t89857(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t89857.next();) { const Value t89858 = listOf(t89857.now()); Value u_46049 = element(t89858, 0.0); Value v_46050 = element(t89858, 1.0);
(void)({ const Value t89859 = p2_46041; ({ const Value t89860[] = {u_46049, v_46050, Value(0.005), Value(0.004), TX(4780), Value(0.0)}; invoke(t89859, NM(247), SITE(57372), t89860, uint32_t(6)); }); });
}
for (Walk t89861(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t89861.next();) { Value v_46051 = t89861.now();
(void)({ const Value t89862 = p2_46041; ({ const Value t89863[] = {listed({listed({Value(0.02), Value((num(v_46051) * 0.7))}), listed({Value(0.066), v_46051})}), TX(4781), Value(0.003)}; invoke(t89862, NM(204), SITE(57373), t89863, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_46028, NM(97), SITE(57374)))) {
{
(void)({ const Value t89864 = p2_46041; ({ const Value t89865[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_46028, NM(97), SITE(57375)), Value(1.0), Value(0.003)}; invoke(t89864, NM(254), SITE(57376), t89865, uint32_t(4)); }); });
(void)({ const Value t89866 = p2_46041; ({ const Value t89867[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(4782), Value(0.0)}; invoke(t89866, NM(254), SITE(57377), t89867, uint32_t(3)); }); });
(void)({ const Value t89868 = p2_46041; ({ const Value t89869[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t89870 = get(o_46028, NM(2368), SITE(57378)); truthy(t89870) ? t89870 : get(o_46028, NM(97), SITE(57379)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t89868, NM(158), SITE(57380), t89869, uint32_t(8)); }); });
for (Walk t89871(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t89871.next();) { const Value t89872 = listOf(t89871.now()); Value u_46052 = element(t89872, 0.0); Value v_46053 = element(t89872, 1.0);
(void)({ const Value t89873 = p2_46041; ({ const Value t89874[] = {listed({listed({u_46052, v_46053}), listed({Value((num(u_46052) - 0.03)), Value((num(v_46053) - 0.04))})}), TX(4783), Value(0.003)}; invoke(t89873, NM(204), SITE(57381), t89874, uint32_t(3)); }); });
}
}
}
return undefined;
}
// slim 690
Value w6556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92576[] = {Value((num(global(NM(9), SITE(60315))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92576, uint32_t(3)); });
}
// function 2158
Value w6738(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47592 = c.fn->held_()[0]; const Value N8_47597 = c.fn->held_()[1];  Value f3_47601 = c[0]; Value i_47602 = c[1]; 
return ({ const Value t94805 = p_47592; ({ const Value t94806[] = {element(element(get(self, NM(1191), SITE(61968)), i_47602), 0.0), element(element(get(self, NM(1191), SITE(61969)), i_47602), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_47601, N8_47597}; invoke(t94805, NM(2588), SITE(61970), t94806, uint32_t(7)); }); });
}
// live 2270
Value w6747(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value TAU87_47202 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47656 = c[0]; Value S37_47657 = c[1]; Value D10_47658 = c[2]; Value v_47659 = c[3]; 
Value t_47660 = get(v_47659, NM(153), SITE(62038)); Value N8_47661 = TX(5555); Value d_47662 = construct(global(NM(541), SITE(62039)), nullptr, uint32_t(0));
(void)({ const Value t94931 = listed({({ const Value t94928[] = {t_47660}; call(water5_47197, undefined, t94928, uint32_t(1)); }), ({ const Value t94929[] = {t_47660}; call(oilP2_47195, undefined, t94929, uint32_t(1)); }), ({ const Value t94930[] = {t_47660, D10_47658}; call(fuel2_47198, undefined, t94930, uint32_t(2)); }), Value((truthy(get(t_47660, NM(2391), SITE(62041))) ? 0.56 : (truthy(get(v_47659, NM(132), SITE(62040))) ? 0.36 : 0.5)))}); ({ const Value t94932[] = {Value(function(w6748, "", 2, {p_47656, N8_47661, self}, 2))}; invoke(t94931, NM(21), SITE(62042), t94932, uint32_t(1)); }); });
double h4_47663 = ({ double t94935 = Jmod(num(({ const Value t94933 = d_47662; invoke(t94933, NM(1303), SITE(62043), nullptr, uint32_t(0)); })), 12.0); (t94935 + (num(({ const Value t94934 = d_47662; invoke(t94934, NM(1304), SITE(62044), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47664 = ({ const Value t94936 = d_47662; invoke(t94936, NM(1304), SITE(62045), nullptr, uint32_t(0)); });
(void)({ const Value t94937 = p_47656; ({ const Value t94938[] = {Value(70.0), Value(6.0), Value((((h4_47663 / 12.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(8.4), Value(2.0), N8_47661, Value(0.0)}; invoke(t94937, NM(681), SITE(62046), t94938, uint32_t(8)); }); });
(void)({ const Value t94939 = p_47656; ({ const Value t94940[] = {Value(70.0), Value(6.0), Value((((num(m3_47664) / 60.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(12.6), Value(1.6), N8_47661, Value(0.0)}; invoke(t94939, NM(681), SITE(62047), t94940, uint32_t(8)); }); });
(void)f6680(p_47656, get(v_47659, NM(1045), SITE(62048)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94943 = get(v_47659, NM(38), SITE(62049)); f6680(p_47656, t94943, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t94941 = v_47659; ({ const Value t94942[] = {TX(5251), TX(5272)}; invoke(t94941, NM(269), SITE(62050), t94942, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t94944(listed({listed({Value((-70.0)), ({ const Value t94946[] = {Value(((-130.0) + (260.0 * num(f6685(v_47659, f6681(D10_47658, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94946, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t94947 = p_47656; ({ const Value t94948[] = {S37_47657, get(v_47659, NM(0), SITE(62051))}; invoke(t94947, NM(1425), SITE(62052), t94948, uint32_t(2)); }); })})})); t94944.next();) { const Value t94945 = listOf(t94944.now()); Value X_47667 = element(t94945, 0.0); Value w_47668 = element(t94945, 1.0);
{
(void)({ const Value t94949 = p_47656; ({ const Value t94950[] = {X_47667, Value((-30.0)), w_47668, TX(5349), Value(54.0), Value(3.4), N8_47661, Value(10.0)}; invoke(t94949, NM(681), SITE(62053), t94950, uint32_t(8)); }); });
(void)({ const Value t94951 = p_47656; ({ const Value t94952[] = {X_47667, Value((-30.0)), Value(7.4), TX(5556)}; invoke(t94951, NM(262), SITE(62054), t94952, uint32_t(4)); }); });
(void)({ const Value t94953 = p_47656; ({ const Value t94954[] = {X_47667, Value((-30.0)), Value(3.0), TX(5557)}; invoke(t94953, NM(262), SITE(62055), t94954, uint32_t(4)); }); });
}
}
return undefined;
}
// bodyOf 3583
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value i_48504 = c[0]; 
return (truthy(({ const bool t96953 = less(i_48504, Value((-10.0)), 0); !t96953 ? Value(t96953) : element(G.ROWS_118, i_48504); })) ? element(element(G.ROWS_118, i_48504), 0.0) : i_48504);
}
// bright 4768
Value w6934(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48958 = c[0]; 
return Value(less(get(({ const Value t97716[] = {c2_48958}; call(G.hue_141, undefined, t97716, uint32_t(1)); }), NM(204), SITE(63734)), Value(0.24), 1));
}
// live 4891
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value p_49056 = c[0]; Value S37_49057 = c[1]; Value D10_49058 = c[2]; Value v_49059 = c[3]; 
(void)({ const Value t97874 = p_49056; ({ const Value t97875[] = {Value(0.0), Value(0.0), ({ const Value t97876 = p_49056; ({ const Value t97877[] = {S37_49057, get(v_49059, NM(0), SITE(63845))}; invoke(t97876, NM(1425), SITE(63846), t97877, uint32_t(2)); }); }), TX(5273), Value(88.0), Value(6.0), TX(5886), Value(16.0)}; invoke(t97874, NM(681), SITE(63847), t97875, uint32_t(8)); }); });
(void)({ const Value t97878 = p_49056; ({ const Value t97879[] = {Value(0.0), Value(0.0), Value(9.0), TX(5887)}; invoke(t97878, NM(262), SITE(63848), t97879, uint32_t(4)); }); });
(void)({ const Value t97880 = p_49056; ({ const Value t97881[] = {get(v_49059, NM(38), SITE(63849)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t97882 = v_49059; ({ const Value t97883[] = {TX(507), TX(5884)}; invoke(t97882, NM(269), SITE(63850), t97883, uint32_t(2)); }); }), G.DIN_159}; invoke(t97880, NM(2582), SITE(63851), t97881, uint32_t(6)); }); });
(void)({ const Value t97884[] = {p_49056, get(v_49059, NM(1045), SITE(63852)), Value(0.0), Value(72.0), Value(24.0), TX(507), Value(54.0)}; call(G.num2_165, undefined, t97884, uint32_t(7)); });
(void)({ const Value t97885 = p_49056; ({ const Value t97886[] = {get(v_49059, NM(2590), SITE(63853)), Value(0.0), Value(90.0), Value(8.0), TX(5885)}; invoke(t97885, NM(39), SITE(63854), t97886, uint32_t(5)); }); });
return undefined;
}
// parts 7331
Value w7188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50211 = c[0]; 
Value q2_50212 = ({ const Value t101433 = G.RGBA_186; ({ const Value t101434[] = {s2_50211}; invoke(t101433, NM(197), SITE(66506), t101434, uint32_t(1)); }); });
if (!truthy(q2_50212)) {
{
if (less(get(G.RGBA_186, NM(198), SITE(66507)), Value(4000.0), 1)) {
(void)({ const Value t101435 = G.RGBA_186; invoke(t101435, NM(199), SITE(66508), nullptr, uint32_t(0)); });
}
(void)({ const Value t101436 = G.RGBA_186; ({ const Value t101437[] = {s2_50211, (q2_50212 = (equal(element(s2_50211, 0.0), TX(533)) ? ({ Arr* t101438 = array(2); spread(t101438, ({ const Value t101439[] = {s2_50211}; call(G.rgb_184, undefined, t101439, uint32_t(1)); })); t101438->push(Value(1.0)); Value{t101438}; }) : ({ const Value t101446 = ({ const Value t101444 = ({ const Value t101440 = s2_50211; ({ const Value t101441[] = {add(({ const Value t101442 = s2_50211; ({ const Value t101443[] = {TX(330)}; invoke(t101442, NM(383), SITE(66509), t101443, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t101440, NM(232), SITE(66510), t101441, uint32_t(2)); }); }); ({ const Value t101445[] = {TX(1)}; invoke(t101444, NM(20), SITE(66511), t101445, uint32_t(1)); }); }); ({ const Value t101447[] = {global(NM(597), SITE(66512))}; invoke(t101446, NM(16), SITE(66513), t101447, uint32_t(1)); }); })))}; invoke(t101436, NM(200), SITE(66514), t101437, uint32_t(2)); }); });
}
}
return q2_50212;
}
// at15 8176
Value w7299(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_50617 = c.fn->held_()[0]; Box* h4_50639 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_50629 = num(c.fn->held_()[2]); const Value r_50622 = c.fn->held_()[3]; const Value X_50620 = c.fn->held_()[4]; const Value Y_50621 = c.fn->held_()[5]; const Value far7_50642 = c.fn->held_()[6];  Value v_50664 = c[0]; 
Value s2_50665 = Value(toStr(Value(Jround((num(v_50664) / num(get(c2_50617, NM(2591), SITE(67361)))))))); Value a2_50666 = ({ const Value t102382 = self; ({ const Value t102383[] = {c2_50617, v_50664}; invoke(t102382, NM(2491), SITE(67362), t102383, uint32_t(2)); }); }); double C6_50667 = std::cos(num(a2_50666)); double q2_50668 = std::sin(num(a2_50666)); double wd_50669 = f7298(s2_50665, far7_50642, c2_50617, h4_50639); double ext_50670 = Jmin(((wd_50669 / 2.0) / Jmax(0.001, std::fabs(C6_50667))), ((num(h4_50639->v) / 2.0) / Jmax(0.001, std::fabs(q2_50668)))); double R5_50671 = ({ double t102385 = (ro_50629 - (num(r_50622) * 0.165)); (t102385 - num(({ const Value t102384[] = {Value(ext_50670), Value((Jhypot(wd_50669, num(h4_50639->v)) / 2.0)), Value(0.35)}; call(G.mix2_181, undefined, t102384, uint32_t(3)); }))); });
return listed({s2_50665, add(X_50620, Value((C6_50667 * R5_50671))), add(Y_50621, Value((q2_50668 * R5_50671))), Value(wd_50669), v_50664});
}
// function 8491
Value w7333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_50847 = c[0]; 
return ({ const Value t102872 = self; ({ const Value t102873[] = {TX(6535), Value(toStr(({ const Value t102877 = ({ Value t102875; t102875 = ({ const Value t102876 = get(e_50847, NM(2674), SITE(67859)); if (t102876.none()) goto L102874; get(t102876, NM(1529), SITE(67860)); }); L102874: t102875; }); truthy(t102877) ? t102877 : get(e_50847, NM(2674), SITE(67861)); })))}; invoke(t102872, NM(2670), SITE(67862), t102873, uint32_t(2)); }); });
}
// trackZ 9059
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51083 = c[0]; Value k_51084 = c[1]; 
double e_51085 = ({ double t103492 = (truthy(double(i32(num(k_51084)) & i32(1.0))) ? 1.0 : (-1.0)); (t103492 * G.TRACK_289); }); double l_51086 = double(i32(num(k_51084)) >> (u32(1.0) & 31)); double n3_51087 = Jround(num(add(get(q2_51083, NM(146), SITE(68369)), Value(0.3))));
return ((l_51086 < n3_51087) ? Value((({ double t103494 = G.OURS_265; (t103494 + ({ double t103493 = G.LANE_264; (t103493 * Jmin(l_51086, (num(get(q2_51083, NM(146), SITE(68370))) - 1.0))); })); }) + e_51085)) : add(({ Value t103497 = ({ const Value t103495[] = {q2_51083}; call(G.base_271, undefined, t103495, uint32_t(1)); }); add(t103497, Value(({ double t103496 = G.LANE_264; (t103496 * Jmin((l_51086 - n3_51087), Jmax(0.0, (num(get(q2_51083, NM(265), SITE(68371))) - 1.0)))); }))); }), Value(e_51085)));
}
// rnd 9117
Value w7418(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_315 = ({ double t103539 = G.dice_315; double(i32(t103539) ^ i32(double(int32_t(u32(G.dice_315) << (u32(13.0) & 31))))); }));
(void)(G.dice_315 = ({ double t103540 = G.dice_315; double(i32(t103540) ^ i32(double(u32(G.dice_315) >> (u32(17.0) & 31)))); }));
(void)(G.dice_315 = ({ double t103541 = G.dice_315; double(i32(t103541) ^ i32(double(int32_t(u32(G.dice_315) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_315) >> (u32(0.0) & 31)) / 4294967296.0));
}
// warm 9577
Value w7447(const Call& c) { (void)c;     Value t_51476 = c[0]; 
return Value((Jmod(num(get(t_51476, NM(59), SITE(68985))), 2.0) < 1.0));
}
// dykesheep 12950
Value w7663(const Call& c) { (void)c;     Value K_52412 = c[0]; Value q2_52413 = c[1]; Value T5_52414 = c[2]; 
(void)({ const Value t106029 = K_52412; ({ const Value t106030[] = {q2_52413, TX(1564), made(SHAPE(1289), {Value((9.0 + double(i32((num(({ const Value t106031 = T5_52414; ({ const Value t106032[] = {Value(1.0)}; invoke(t106031, NM(158), SITE(70282), t106032, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6573), TX(6573)}), listed({TX(6574), TX(6574)}), listed({TX(6574), TX(6575)})})})}; invoke(t106029, NM(1485), SITE(70283), t106030, uint32_t(3)); }); });
return undefined;
}
// lit3 13345
Value w7701(const Call& c) { (void)c;     Value K_52600 = c[0]; Value T5_52601 = c[1]; 
const Value t106583 = K_52600; needObject(t106583); Value c2_52602 = get(t106583, NM(160), SITE(70544)); Value L3_52603 = get(t106583, NM(192), SITE(70545)); Value css12_52604 = get(t106583, NM(263), SITE(70546)); Value mixc17_52605 = get(t106583, NM(264), SITE(70547)); Value v_52606 = ({ const Value t106584 = L3_52603; ({ const Value t106585[] = {Value(0.18)}; invoke(t106584, NM(294), SITE(70548), t106585, uint32_t(1)); }); }); Value base10_52607 = get(T5_52601, NM(270), SITE(70549));
if (less(v_52606, Value(0.02), 0)) {
return T5_52601;
}
Value made4_52608 = construct(global(NM(423), SITE(70550)), nullptr, uint32_t(0)); Value mat5_52609 = Value(function(w7702, "mat5", 2, {base10_52607, made4_52608, mixc17_52605, K_52600, T5_52601, L3_52603, css12_52604, v_52606, c2_52602}, 2));
(void)({ const Value t106586 = get(base10_52607, NM(292), SITE(70551)); set(mat5_52609, NM(292), t106586, SITE(70552)); t106586; });
return ({ Obj* t106587 = object(2); copyInto(t106587, T5_52601); t106587->put(NM(270), mat5_52609); Value{t106587}; });
}
// function 13588
Value w7735(const Call& c) { (void)c;   const Value c2_52729 = c.fn->held_()[0];  Value v_52757 = c[0]; Value e_52758 = c[1]; 
return ({ const Value t106968 = c2_52729; const Value t106969 = element(t106968, (truthy(e_52758) ? TX(116) : TX(117))); ({ const Value t106970[] = {element(v_52757, 0.0), element(v_52757, 1.0)}; call(t106969, t106968, t106970, uint32_t(2)); }); });
}
// lit7 14282
Value f7829(double n3_53178, Value K_53165, Value P15_53169, Value L3_53176) { Globals& G = *now_; 
return ({ const Value t108107 = K_53165; ({ const Value t108108[] = {({ const Value t108109 = K_53165; ({ const Value t108110[] = {({ const Value t108111[] = {G.GLASS_664}; call(P15_53169, undefined, t108111, uint32_t(1)); }), G.WARM6_665, Value((0.85 * num(({ const Value t108112 = L3_53176; ({ const Value t108113[] = {Value((0.2 + (0.3 * n3_53178))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108112, NM(132), SITE(71529), t108113, uint32_t(4)); }); }))))}; invoke(t108109, NM(264), SITE(71530), t108110, uint32_t(3)); }); })}; invoke(t108107, NM(263), SITE(71531), t108108, uint32_t(1)); }); });
}
// function 14385
Value w7846(const Call& c) { (void)c;     Value __53247 = c[0]; Value e_53248 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_53248) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_53248) * 1.75))), Value(6.9)})});
}
// function 15057
Value w7910(const Call& c) { (void)c;   const Value c2_53566 = c.fn->held_()[0];  Value p_53582 = c[0]; Value e_53583 = c[1]; 
return ({ const Value t109115 = c2_53566; const Value t109116 = element(t109115, (truthy(e_53583) ? TX(116) : TX(117))); ({ const Value t109117[] = {Value(({ Value t109118 = element(p_53582, 0.0); (num(t109118) - (num(element(p_53582, 2.0)) / 2.0)); })), element(p_53582, 1.0)}; call(t109116, t109115, t109117, uint32_t(2)); }); });
}
// cairn 16096
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value K_54027 = c[0]; Value q2_54028 = c[1]; Value T5_54029 = c[2]; 
const Value t110633 = K_54027; needObject(t110633); Value c2_54030 = get(t110633, NM(160), SITE(73356)); const Value t110634 = T5_54029; needObject(t110634); Value x_54031 = get(t110634, NM(7), SITE(73357)); Value y_54032 = get(t110634, NM(8), SITE(73358)); Value m3_54033 = get(t110634, NM(265), SITE(73359));
(void)({ const Value t110635 = T5_54029; ({ const Value t110636[] = {x_54031, y_54032, Value(0.6)}; invoke(t110635, NM(341), SITE(73360), t110636, uint32_t(3)); }); });
(void)({ const Value t110637 = get(T5_54029, NM(269), SITE(73361)); set(c2_54030, NM(179), t110637, SITE(73362)); t110637; });
(void)({ const double t110638 = 0.8; set(c2_54030, NM(183), Value(t110638), SITE(73363)); t110638; });
{ double e_54034 = 0.0;
for (; (e_54034 < 5.0); (e_54034 = (e_54034 + 1.0))) {
{
(void)({ const Value t110642 = ({ const Value t110640 = T5_54029; ({ const Value t110641[] = {listed({Value((124.0 + (e_54034 * 6.0))), Value((122.0 + (e_54034 * 5.0))), Value(118.0)})}; invoke(t110640, NM(182), SITE(73364), t110641, uint32_t(1)); }); }); set(c2_54030, NM(27), t110642, SITE(73365)); t110642; });
(void)({ const Value t110643 = c2_54030; invoke(t110643, NM(180), SITE(73366), nullptr, uint32_t(0)); });
(void)({ const Value t110644 = c2_54030; ({ const Value t110645[] = {add(x_54031, Value((((num(({ const Value t110646 = T5_54029; ({ const Value t110647[] = {Value(e_54034)}; invoke(t110646, NM(158), SITE(73367), t110647, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_54033)))), Value((num(y_54032) - ((0.16 + (e_54034 * 0.27)) * num(m3_54033)))), Value(((0.62 - (e_54034 * 0.1)) * num(m3_54033))), Value((0.16 * num(m3_54033))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110644, NM(181), SITE(73368), t110645, uint32_t(7)); }); });
(void)({ const Value t110648 = c2_54030; invoke(t110648, NM(182), SITE(73369), nullptr, uint32_t(0)); });
(void)({ const Value t110649 = c2_54030; invoke(t110649, NM(184), SITE(73370), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kindOf2 16376
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value name_54117 = c[0]; Value t110932 = c[1]; if (t110932.undef()) t110932 = Value(0.0); Value seed2_54118 = t110932; 
return ({ const Value t110940 = ({ Value t110934; t110934 = ({ const Value t110937 = ({ const Value t110935 = G.KIND4_705; ({ const Value t110936[] = {Value(function(w7978, "", 1, {name_54117}, 2))}; invoke(t110935, NM(381), SITE(73601), t110936, uint32_t(1)); }); }); if (t110937.none()) goto L110933; element(t110937, 1.0); }); L110933: t110934; }); truthy(t110940) ? t110940 : ({ Value t110939 = G.ALL2_706; element(t110939, double(i32((num(({ const Value t110938[] = {seed2_54118, Value(71.0)}; call(G.hash_260, undefined, t110938, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 17614
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value K_54775 = c[0]; Value i_54776 = c[1]; Value T5_54777 = c[2]; 
Value g_54778 = ({ const Value t112921 = K_54775; ({ const Value t112922[] = {Value(0.5), get(T5_54777, NM(265), SITE(74791))}; invoke(t112921, NM(34), SITE(74792), t112922, uint32_t(2)); }); }); double m3_54779 = (num(get(T5_54777, NM(265), SITE(74793))) * num(g_54778)); double n3_54780 = (9.0 + double(i32((num(({ const Value t112923 = T5_54777; ({ const Value t112924[] = {Value(1.0)}; invoke(t112923, NM(158), SITE(74794), t112924, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_54781 = ({ const Value t112925[] = {K_54775, i_54776}; call(G.regionAt_720, undefined, t112925, uint32_t(2)); }); Value l_54782 = Value(array());
{ double e_54786 = 0.0;
for (; (e_54786 < n3_54780); (e_54786 = (e_54786 + 1.0))) {
{
double back5_54787 = double(i32(e_54786) & i32(1.0)); double a2_54788 = ({ double t112929 = ((e_54786 - (n3_54780 / 2.0)) * 10.5); (t112929 + (4.0 * (num(({ const Value t112927 = T5_54777; ({ const Value t112928[] = {Value(2.0), Value(e_54786)}; invoke(t112927, NM(158), SITE(74795), t112928, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_54787) && (a2_54788 > (-14.0))) && (a2_54788 < 24.0))) {
continue;
}
(void)({ const Value t112930 = l_54782; ({ const Value t112931[] = {listed({Value(a2_54788), Value((truthy(back5_54787) ? 3.4 : 0.0)), Value(e_54786)})}; invoke(t112930, NM(2), SITE(74796), t112931, uint32_t(1)); }); });
}
} }
(void)({ const Value t112932 = l_54782; ({ const Value t112933[] = {Value(function(w8053, "", 2, {}, 2))}; invoke(t112932, NM(68), SITE(74797), t112933, uint32_t(1)); }); });
Value P15_54783 = f139(K_54775, T5_54777, made(SHAPE(850), {g_54778})); Value P1_54784 = f139(K_54775, T5_54777, made(SHAPE(1325), {g_54778, Value(1.6)})); Value house7_54785 = Value(function(w8054, "house7", 1, {K_54775, T5_54777, Value(m3_54779), i_54776}, 2));
(void)({ const Value t112934 = P15_54783; ({ const Value t112935[] = {listed({listed({Value((((-n3_54780) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_54780) * 5.6)), Value(3.6)}), listed({Value((n3_54780 * 5.6)), Value(3.6)}), listed({Value(((n3_54780 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_54777, NM(1327), SITE(74798)), Value(false)}; invoke(t112934, NM(275), SITE(74799), t112935, uint32_t(3)); }); });
(void)({ const Value t112936 = P15_54783; ({ const Value t112937[] = {Value((((-n3_54780) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54776, NM(137), SITE(74800))), 5.0))}; invoke(t112936, NM(291), SITE(74801), t112937, uint32_t(5)); }); });
for (Walk t112938(l_54782); t112938.next();) { Value q2_54794 = t112938.now();
if (truthy(element(q2_54794, 1.0))) {
(void)({ const Value t112939[] = {q2_54794}; call(house7_54785, undefined, t112939, uint32_t(1)); });
}
}
{ double e_54795 = 0.0;
for (; (e_54795 < 3.0); (e_54795 = (e_54795 + 1.0))) {
(void)({ const Value t112941 = P15_54783; ({ const Value t112942[] = {Value(({ double t112945 = (((-n3_54780) * 4.0) + ((e_54795 * n3_54780) * 3.7)); (t112945 + (6.0 * num(({ const Value t112943 = T5_54777; ({ const Value t112944[] = {Value(7.0), Value(e_54795)}; invoke(t112943, NM(158), SITE(74802), t112944, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t112946 = T5_54777; ({ const Value t112947[] = {Value(8.0), Value(e_54795)}; invoke(t112946, NM(158), SITE(74803), t112947, uint32_t(2)); }); }))))), TX(91), Value(({ double t112948 = e_54795; (t112948 + Jmod(num(get(i_54776, NM(137), SITE(74804))), 4.0)); }))}; invoke(t112941, NM(291), SITE(74805), t112942, uint32_t(5)); }); });
} }
(void)({ const Value t112949 = P1_54784; ({ const Value t112950[] = {Value((-6.0)), Value(function(w8055, "", 0, {P1_54784, i_54776, type_54781}, 2))}; invoke(t112949, NM(272), SITE(74806), t112950, uint32_t(2)); }); });
for (Walk t112951(l_54782); t112951.next();) { Value q2_54796 = t112951.now();
if (!truthy(element(q2_54796, 1.0))) {
(void)({ const Value t112952[] = {q2_54796}; call(house7_54785, undefined, t112952, uint32_t(1)); });
}
}
(void)({ const Value t112953 = P15_54783; ({ const Value t112954[] = {Value(((n3_54780 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(91), Value(3.0)}; invoke(t112953, NM(291), SITE(74807), t112954, uint32_t(5)); }); });
return undefined;
}
// carriage 19641
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value K_55692 = c[0]; Value q2_55693 = c[1]; Value T5_55694 = c[2]; 
if (!truthy(({ const Value t115054[] = {K_55692}; call(G.out_781, undefined, t115054, uint32_t(1)); }))) {
return undefined;
}
Value g_55695 = ({ const Value t115055[] = {K_55692, Value(90.0), Value(1.7), Value((num(({ const Value t115056 = T5_55694; ({ const Value t115057[] = {Value(1.0)}; invoke(t115056, NM(158), SITE(76113), t115057, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115055, uint32_t(4)); }); Value X_55696 = ({ Value t115058 = get(q2_55693, NM(78), SITE(76114)); add(t115058, get(g_55695, NM(7), SITE(76115))); }); Value d_55697 = get(g_55695, NM(145), SITE(76116)); const Value t115061 = listOf(({ const Value t115059 = T5_55694; ({ const Value t115060[] = {Value((num(X_55696) - (num(d_55697) * 3.8)))}; invoke(t115059, NM(54), SITE(76117), t115060, uint32_t(1)); }); })); Value x_55698 = element(t115061, 0.0); Value y_55699 = element(t115061, 1.0); Value P15_55700 = ({ Value t115063 = ({ Obj* t115062 = object(3); copyInto(t115062, T5_55694); t115062->put(NM(7), x_55698); t115062->put(NM(8), y_55699); Value{t115062}; }); f139(K_55692, t115063, made(SHAPE(231), {d_55697})); });
(void)({ const Value t115064 = K_55692; ({ const Value t115065[] = {TX(1309), add(X_55696, Value((num(d_55697) * 0.4))), get(q2_55693, NM(139), SITE(76118)), made(SHAPE(427), {d_55697, Value(((num(get(g_55695, NM(111), SITE(76119))) * 1.8) + 1.0)), TX(6740), get(K_55692, NM(154), SITE(76120))})}; invoke(t115064, NM(1087), SITE(76121), t115065, uint32_t(4)); }); });
(void)({ const Value t115066 = K_55692; ({ const Value t115067[] = {TX(1309), X_55696, get(q2_55693, NM(139), SITE(76122)), made(SHAPE(427), {d_55697, Value((num(get(g_55695, NM(111), SITE(76123))) * 1.8)), TX(1049), get(K_55692, NM(154), SITE(76124))})}; invoke(t115066, NM(1087), SITE(76125), t115067, uint32_t(4)); }); });
for (Walk t115068(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t115068.next();) { const Value t115069 = listOf(t115068.now()); Value a2_55702 = element(t115069, 0.0); Value r_55703 = element(t115069, 1.0);
{
(void)({ const Value t115070 = P15_55700; ({ const Value t115071[] = {a2_55702, r_55703, r_55703, null}; invoke(t115070, NM(262), SITE(76126), t115071, uint32_t(4)); }); });
(void)({ const Value t115072 = P15_55700; ({ const Value t115073[] = {({ const Value t115074 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t115075[] = {Value(function(w8226, "", 1, {g_55695, r_55703, a2_55702}, 2))}; invoke(t115074, NM(16), SITE(76127), t115075, uint32_t(1)); }); }), get(P15_55700, NM(269), SITE(76128)), Value(0.7)}; invoke(t115072, NM(276), SITE(76129), t115073, uint32_t(3)); }); });
}
}
(void)({ const Value t115076 = P15_55700; ({ const Value t115077[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t115076, NM(275), SITE(76130), t115077, uint32_t(2)); }); });
(void)({ const Value t115078 = P15_55700; ({ const Value t115079[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_55700, NM(269), SITE(76131)), Value(1.1)}; invoke(t115078, NM(276), SITE(76132), t115079, uint32_t(3)); }); });
(void)({ const Value t115080 = P15_55700; ({ const Value t115081[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_55700, NM(269), SITE(76133)), Value(1.0)}; invoke(t115080, NM(276), SITE(76134), t115081, uint32_t(3)); }); });

(void)f8227((-1.5), made(SHAPE(921), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
(void)f8227((-0.8), made(SHAPE(921), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
(void)f8227(1.0, made(SHAPE(1358), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_55694, X_55696, d_55697, K_55692, P15_55700);
return undefined;
}
// walk 21212
Value w8296(const Call& c) { (void)c;     Value o_56013 = c[0]; 
return Value((equal(get(o_56013, NM(164), SITE(76499)), TX(2048)) ? 2.0 : 4.0));
}
// door 21324
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56078 = c[0]; Value w_56079 = c[1]; Value h4_56080 = c[2]; 
(void)({ const Value t115844 = P15_56078; ({ const Value t115845[] = {({ const Value t115846[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), add(h4_56080, Value(4.0))}; call(G.bx_861, undefined, t115846, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t115844, NM(202), SITE(76523), t115845, uint32_t(2)); }); });
(void)({ const Value t115847 = P15_56078; ({ const Value t115848[] = {({ const Value t115849[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), add(h4_56080, Value(4.0))}; call(G.bx_861, undefined, t115849, uint32_t(4)); }), Value(0.0), w_56079, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.12), TX(263), Value(0.2)}), listed({Value(0.8), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.16)})})}; invoke(t115847, NM(1868), SITE(76524), t115848, uint32_t(4)); }); });
(void)({ const Value t115850 = P15_56078; ({ const Value t115851[] = {({ const Value t115852[] = {Value((-4.0)), Value((-4.0)), add(w_56079, Value(4.0)), Value(7.0)}; call(G.bx_861, undefined, t115852, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t115850, NM(202), SITE(76525), t115851, uint32_t(2)); }); });
(void)({ const Value t115853 = P15_56078; ({ const Value t115854[] = {glue({TX(6768), w_56079, TX(6769)}), Value(2.6), TX(242), Value(0.75)}; invoke(t115853, NM(204), SITE(76526), t115854, uint32_t(4)); }); });
(void)({ const Value t115855 = P15_56078; ({ const Value t115856[] = {({ const Value t115857[] = {Value(1.0), Value(7.0), Value((num(w_56079) - 1.0)), Value((num(h4_56080) - 1.0))}; call(G.bx_861, undefined, t115857, uint32_t(4)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t115855, NM(204), SITE(76527), t115856, uint32_t(4)); }); });
for (Walk t115858(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t115858.next();) { const Value t115859 = listOf(t115858.now()); Value a2_56081 = element(t115859, 0.0); Value b_56082 = element(t115859, 1.0);
{
(void)({ const Value t115860 = P15_56078; ({ const Value t115861[] = {({ const Value t115862[] = {Value(7.0), a2_56081, Value(11.0), b_56082}; call(G.bx_861, undefined, t115862, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t115860, NM(202), SITE(76528), t115861, uint32_t(2)); }); });
(void)({ const Value t115863 = P15_56078; ({ const Value t115864[] = {({ const Value t115865[] = {Value(8.0), add(a2_56081, Value(1.0)), Value(9.2), Value((num(b_56082) - 1.0))}; call(G.bx_861, undefined, t115865, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t115863, NM(202), SITE(76529), t115864, uint32_t(2)); }); });
}
}
(void)({ const Value t115866 = P15_56078; ({ const Value t115867[] = {({ const Value t115868[] = {Value((num(w_56079) - 22.0)), Value(134.0), Value((num(w_56079) - 8.0)), Value(139.0)}; call(G.bx_861, undefined, t115868, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t115866, NM(202), SITE(76530), t115867, uint32_t(2)); }); });
(void)f491(P15_56078, w_56079);
return undefined;
}
// clamp5 22467
Value w8347(const Call& c) { (void)c;     Value v_56176 = c[0]; Value t116045 = c[1]; if (t116045.undef()) t116045 = Value(0.0); Value a2_56177 = t116045; Value t116046 = c[2]; if (t116046.undef()) t116046 = Value(1.0); Value b_56178 = t116046; 
return (less(v_56176, a2_56177, 0) ? a2_56177 : (less(v_56176, b_56178, 1) ? b_56178 : v_56176));
}
// function 26285
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value d_56510 = c[0]; Value i_56511 = c[1]; 
return made(SHAPE(1376), {i_56511, Value((num(get(d_56510, NM(59), SITE(76882))) / 100.0)), Value((num(get(d_56510, NM(455), SITE(76883))) / 100.0)), Value((num(get(d_56510, NM(701), SITE(76884))) / 100.0)), Value((num(element(get(d_56510, NM(533), SITE(76885)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(533), SITE(76886)), 1.0)) / 100.0)), ({ const Value t116654 = get(d_56510, NM(588), SITE(76887)); ({ const Value t116655[] = {Value(function(w8420, "", 1, {}, 2))}; invoke(t116654, NM(16), SITE(76888), t116655, uint32_t(1)); }); }), ({ const Value t116656 = get(d_56510, NM(603), SITE(76889)); ({ const Value t116657[] = {Value(function(w8421, "", 1, {}, 2))}; invoke(t116656, NM(16), SITE(76890), t116657, uint32_t(1)); }); }), made(SHAPE(93), {Value((num(element(get(d_56510, NM(287), SITE(76891)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(287), SITE(76892)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56510, NM(727), SITE(76893)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(727), SITE(76894)), 1.0)) / 100.0))}), made(SHAPE(93), {Value((num(element(get(d_56510, NM(1837), SITE(76895)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(1837), SITE(76896)), 1.0)) / 100.0))}), (truthy(get(d_56510, NM(684), SITE(76901))) ? made(SHAPE(1377), {Value((num(element(get(d_56510, NM(684), SITE(76897)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(684), SITE(76898)), 1.0)) / 100.0)), Value((num(element(get(d_56510, NM(684), SITE(76899)), 2.0)) / 100.0)), element(get(d_56510, NM(684), SITE(76900)), 3.0)}) : null), ({ const Value t116658 = get(d_56510, NM(594), SITE(76902)); truthy(t116658) ? t116658 : Value(0.0); }), Value((truthy(get(d_56510, NM(594), SITE(76909))) ? (({ double t116662 = ({ Value t116659 = element(get(d_56510, NM(533), SITE(76903)), 1.0); (num(t116659) * std::cos(num(get(d_56510, NM(594), SITE(76904))))); }); (t116662 - ({ double t116661 = ({ Value t116660 = element(get(d_56510, NM(684), SITE(76905)), 1.0); (num(t116660) - num(element(element(get(d_56510, NM(588), SITE(76906)), 0.0), 1.0))); }); (t116661 * std::sin(num(get(d_56510, NM(594), SITE(76907))))); })); }) / 100.0) : (num(element(get(d_56510, NM(533), SITE(76908)), 1.0)) / 100.0))), Value((num(({ const Value t116663 = global(NM(14), SITE(76910)); ({ Arr* t116664 = array(2); t116664->push(element(get(d_56510, NM(533), SITE(76911)), 0.0)); spread(t116664, (truthy(get(d_56510, NM(594), SITE(76915))) ? ({ const Value t116668 = ({ Arr* t116665 = array(1); spread(t116665, ({ const Value t116666 = get(d_56510, NM(581), SITE(76912)); ({ const Value t116667[] = {regex(TX(4623), "g")}; invoke(t116666, NM(2342), SITE(76913), t116667, uint32_t(1)); }); })); Value{t116665}; }); ({ const Value t116669[] = {Value(function(w8422, "", 1, {d_56510}, 2))}; invoke(t116668, NM(16), SITE(76914), t116669, uint32_t(1)); }); }) : Value(array()))); const Value t116664r = invoke(t116663, NM(252), SITE(76916), t116664->a, uint32_t(t116664->n)); keep(t116664); t116664r; }); })) / 100.0)), Value(!!truthy(get(d_56510, NM(599), SITE(76917)))), (truthy(get(d_56510, NM(599), SITE(76919))) ? ({ const Value t116670 = get(d_56510, NM(104), SITE(76918)); truthy(t116670) ? t116670 : G.HELM_964; }) : null), Value(!!truthy(get(d_56510, NM(600), SITE(76920)))), Value(!!truthy(({ Value t116672; t116672 = ({ const Value t116673 = get(d_56510, NM(599), SITE(76921)); if (t116673.none()) goto L116671; element(t116673, 3.0); }); L116671: t116672; }))), Value(!!truthy(get(d_56510, NM(657), SITE(76922)))), (truthy(get(d_56510, NM(657), SITE(76923))) ? listed({Value(((num(element(element(G.SEAT_950, i_56511), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT_950, i_56511), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t116674 = get(d_56510, NM(455), SITE(76924)); Jmax(num(t116674), num((truthy(get(d_56510, NM(599), SITE(76926))) ? add(element(get(d_56510, NM(599), SITE(76925)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_56510, NM(599), SITE(76929))) ? listed({Value((num(element(get(d_56510, NM(599), SITE(76927)), 0.0)) / 100.0)), Value((num(element(get(d_56510, NM(599), SITE(76928)), 1.0)) / 100.0))}) : null), get(d_56510, NM(296), SITE(76930)), made(SHAPE(93), {Value((num(element(element(G.SEAT_950, i_56511), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_950, i_56511), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_950, i_56511), 2.0), null) ? null : made(SHAPE(1378), {Value((num(element(element(G.SEAT_950, i_56511), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_950, i_56511), 3.0)) / 100.0))}))});
}
// function 26326
Value w8434(const Call& c) { (void)c;   const Value y_56537 = c.fn->held_()[0]; const Value t_56534 = c.fn->held_()[1];  Value v_56540 = c[0]; Value n3_56541 = c[1]; 
return ({ const Value t116737 = ({ const Value t116735 = Value(Jround(num(add(v_56540, Value(((num(element(y_56537, n3_56541)) - num(v_56540)) * num(t_56534))))))); ({ const Value t116736[] = {Value(16.0)}; invoke(t116735, NM(1128), SITE(76972), t116736, uint32_t(1)); }); }); ({ const Value t116738[] = {Value(2.0), TX(10)}; invoke(t116737, NM(1129), SITE(76973), t116738, uint32_t(2)); }); });
}
// row2 27912
Value w8470(const Call& c) { (void)c;     Value a2_56629 = c[0]; Value b_56630 = c[1]; Value n3_56631 = c[2]; Value y_56632 = c[3]; 
return ({ const Value t116928 = global(NM(175), SITE(77064)); ({ const Value t116929[] = {made(SHAPE(12), {n3_56631}), Value(function(w8471, "", 2, {a2_56629, b_56630, n3_56631, y_56632}, 2))}; invoke(t116928, NM(131), SITE(77065), t116929, uint32_t(2)); }); });
}
// sledge 28203
Value w8497(const Call& c) { (void)c;     Value c2_56707 = c[0]; Value a2_56708 = c[1]; Value b_56709 = c[2]; Value y_56710 = c[3]; 
double m3_56711 = (num(add(a2_56708, b_56709)) / 2.0);
(void)({ const Value t117093 = c2_56707; ({ const Value t117094[] = {Value((m3_56711 - 0.6)), add(y_56710, Value(0.08))}; invoke(t117093, NM(187), SITE(77139), t117094, uint32_t(2)); }); });
(void)({ const Value t117095 = c2_56707; ({ const Value t117096[] = {Value((m3_56711 + 0.4)), add(y_56710, Value(0.08))}; invoke(t117095, NM(186), SITE(77140), t117096, uint32_t(2)); }); });
(void)({ const Value t117097 = c2_56707; ({ const Value t117098[] = {Value((m3_56711 + 0.65)), add(y_56710, Value(0.1)), Value((m3_56711 + 0.6)), add(y_56710, Value(0.36))}; invoke(t117097, NM(243), SITE(77141), t117098, uint32_t(4)); }); });
(void)({ const Value t117099 = c2_56707; ({ const Value t117100[] = {Value((m3_56711 - 0.55)), add(y_56710, Value(0.3))}; invoke(t117099, NM(187), SITE(77142), t117100, uint32_t(2)); }); });
(void)({ const Value t117101 = c2_56707; ({ const Value t117102[] = {Value((m3_56711 + 0.5)), add(y_56710, Value(0.3))}; invoke(t117101, NM(186), SITE(77143), t117102, uint32_t(2)); }); });
(void)({ const Value t117103 = c2_56707; ({ const Value t117104[] = {Value((m3_56711 - 0.4)), add(y_56710, Value(0.08))}; invoke(t117103, NM(187), SITE(77144), t117104, uint32_t(2)); }); });
(void)({ const Value t117105 = c2_56707; ({ const Value t117106[] = {Value((m3_56711 - 0.4)), add(y_56710, Value(0.3))}; invoke(t117105, NM(186), SITE(77145), t117106, uint32_t(2)); }); });
(void)({ const Value t117107 = c2_56707; ({ const Value t117108[] = {Value((m3_56711 + 0.2)), add(y_56710, Value(0.08))}; invoke(t117107, NM(187), SITE(77146), t117108, uint32_t(2)); }); });
(void)({ const Value t117109 = c2_56707; ({ const Value t117110[] = {Value((m3_56711 + 0.2)), add(y_56710, Value(0.3))}; invoke(t117109, NM(186), SITE(77147), t117110, uint32_t(2)); }); });
return undefined;
}
// dress 29389
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56890 = c[0]; Value k0_56891 = c[1]; Value e_56892 = c[2]; Value q2_56893 = c[3]; 
Value D10_56894 = ({ const Value t117596 = get(q2_56893, NM(1481), SITE(77660)); truthy(t117596) ? t117596 : Value(object()); });
(void)({ const Value t117598 = ({ const Value t117597 = element(G.VOICE_1075, k0_56891); truthy(t117597) ? t117597 : Value(0.0); }); set(o_56890, NM(1048), t117598, SITE(77661)); t117598; });
(void)({ const double t117599 = 760.0; set(o_56890, NM(363), Value(t117599), SITE(77662)); t117599; });
(void)({ const Value t117605 = ({ const Value t117600[] = {Value((num(({ const Value t117604 = ({ Value t117602; t117602 = ({ const Value t117603 = element(G.CAN_1067, k0_56891); if (t117603.none()) goto L117601; element(t117603, 0.0); }); L117601: t117602; }); truthy(t117604) ? t117604 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_256, undefined, t117600, uint32_t(3)); }); set(o_56890, NM(2795), t117605, SITE(77663)); t117605; });
(void)({ const double t117606 = 2.8; set(o_56890, NM(761), Value(t117606), SITE(77664)); t117606; });
(void)({ const double t117607 = 0.95; set(o_56890, NM(330), Value(t117607), SITE(77665)); t117607; });
(void)({ const double t117608 = 6.0; set(o_56890, NM(115), Value(t117608), SITE(77666)); t117608; });
(void)({ const Value t117612 = ({ Value t117611 = element(e_56892, 2.0); element(t117611, std::floor(({ Value t117610 = ({ const Value t117609 = self; invoke(t117609, NM(1305), SITE(77667), nullptr, uint32_t(0)); }); (num(t117610) * num(lengthOf(element(e_56892, 2.0), SITE(77668)))); }))); }); set(o_56890, NM(297), t117612, SITE(77669)); t117612; });
(void)({ const bool t117613 = true; set(o_56890, NM(1498), Value(t117613), SITE(77670)); t117613; });
if (({ Value t117616 = ({ const Value t117614 = self; invoke(t117614, NM(1305), SITE(77671), nullptr, uint32_t(0)); }); less(t117616, ({ const Value t117615 = get(D10_56894, NM(742), SITE(77672)); truthy(t117615) ? t117615 : Value(0.0); }), 0); })) {
(void)({ const Value t117620 = ({ Value t117619 = get(q2_56893, NM(2796), SITE(77673)); element(t117619, std::floor(({ Value t117618 = ({ const Value t117617 = self; invoke(t117617, NM(1305), SITE(77674), nullptr, uint32_t(0)); }); (num(t117618) * num(lengthOf(get(q2_56893, NM(2796), SITE(77675)), SITE(77676)))); }))); }); set(o_56890, NM(742), t117620, SITE(77677)); t117620; });
}
if (({ Value t117623 = ({ const Value t117621 = self; invoke(t117621, NM(1305), SITE(77678), nullptr, uint32_t(0)); }); less(t117623, ({ const Value t117622 = get(D10_56894, NM(744), SITE(77679)); truthy(t117622) ? t117622 : Value(0.0); }), 0); })) {
(void)({ const double t117625 = (1.0 + std::floor((num(({ const Value t117624 = self; invoke(t117624, NM(1305), SITE(77680), nullptr, uint32_t(0)); })) * 3.0))); set(o_56890, NM(744), Value(t117625), SITE(77681)); t117625; });
}
if ((({ Value t117628 = ({ const Value t117626 = self; invoke(t117626, NM(1305), SITE(77682), nullptr, uint32_t(0)); }); less(t117628, ({ const Value t117627 = get(D10_56894, NM(662), SITE(77683)); truthy(t117627) ? t117627 : Value(0.0); }), 0); }) && !truthy(({ const Value t117629 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t117630[] = {k0_56891}; invoke(t117629, NM(306), SITE(77684), t117630, uint32_t(1)); }); })))) {
(void)({ const bool t117631 = true; set(o_56890, NM(662), Value(t117631), SITE(77685)); t117631; });
}
if ((((({ Value t117634 = ({ const Value t117632 = self; invoke(t117632, NM(1305), SITE(77686), nullptr, uint32_t(0)); }); less(t117634, ({ const Value t117633 = get(D10_56894, NM(2797), SITE(77687)); truthy(t117633) ? t117633 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_56891)), TX(1839))) && !equal(k0_56891, Value(12.0))) && !equal(k0_56891, Value(1.0)))) {
(void)({ const bool t117635 = true; set(o_56890, NM(632), Value(t117635), SITE(77688)); t117635; });
}
return undefined;
}
// function 29578
Value w8573(const Call& c) { (void)c;   const Value s2_56978 = c.fn->held_()[0];  Value o_57001 = c[0]; 
return Value(({ Value t117932 = get(o_57001, NM(78), SITE(78017)); less(t117932, add(s2_56978, Value(620.0)), 1); }));
}
// horn 30019
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57247 = c[0]; Value E2_57248 = c[1]; Value tm_57249 = c[2]; Value st4_57250 = c[3]; 
Value T5_57251 = get(self, NM(562), SITE(78687));
if (truthy(({ const bool t118565 = (equal(E2_57248, T5_57251) || !equal(M7_57247, T5_57251)); t118565 ? Value(t118565) : get(st4_57250, NM(706), SITE(78688)); }))) {
return undefined;
}
Value e_57252 = ({ const Value t118566 = get(self, NM(2409), SITE(78689)); ({ const Value t118567[] = {E2_57248}; invoke(t118566, NM(197), SITE(78690), t118567, uint32_t(1)); }); });
if (!truthy(e_57252)) {
(void)({ const Value t118568 = get(self, NM(2409), SITE(78691)); ({ const Value t118569[] = {E2_57248, (e_57252 = made(SHAPE(1409), {get(T5_57251, NM(154), SITE(78692)), Value(0.0)}))}; invoke(t118568, NM(200), SITE(78693), t118569, uint32_t(2)); }); });
}
if (((less(tm_57249, Value(1.55), 0) && !truthy(get(e_57252, NM(2117), SITE(78694)))) && less(get(T5_57251, NM(581), SITE(78695)), Value(0.3), 1))) {
{
(void)({ const double t118570 = 1.0; set(e_57252, NM(2117), Value(t118570), SITE(78696)); t118570; });
bool sc_57253 = equal(({ Value t118572; t118572 = ({ const Value t118573 = get(self, NM(1183), SITE(78697)); if (t118573.none()) goto L118571; get(t118573, NM(143), SITE(78698)); }); L118571: t118572; }), E2_57248);
if (((sc_57253 || less(({ const Value t118574 = self; invoke(t118574, NM(1305), SITE(78699), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t118576 = get(T5_57251, NM(154), SITE(78700)); less(t118576, ({ const Value t118575 = get(self, NM(2446), SITE(78701)); truthy(t118575) ? t118575 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t118577 = get(T5_57251, NM(1370), SITE(78702)); ({ const Value t118578[] = {E2_57248, ({ const Value t118579 = get(T5_57251, NM(1370), SITE(78703)); ({ const Value t118580[] = {Value((sc_57253 ? 2.0 : 1.0))}; invoke(t118579, NM(1361), SITE(78704), t118580, uint32_t(1)); }); }), TX(5066)}; invoke(t118577, NM(2753), SITE(78705), t118578, uint32_t(3)); }); });
(void)({ const Value t118581 = add(get(T5_57251, NM(154), SITE(78706)), Value(2.0)); set(self, NM(2446), t118581, SITE(78707)); t118581; });
if (less(({ const Value t118582 = self; invoke(t118582, NM(1305), SITE(78708), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t118583 = get(get(T5_57251, NM(1370), SITE(78709)), NM(2025), SITE(78710)); ({ const Value t118584[] = {made(SHAPE(1389), {E2_57248, Value((Jmax(0.2, num(tm_57249)) + 0.45)), Value(function(w8624, "do", 1, {T5_57251}, 2))})}; invoke(t118583, NM(2), SITE(78711), t118584, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// constructor 30111
Value w8631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57286 = c[0]; 
(void)({ const Value t118657 = T5_57286; set(self, NM(562), t118657, SITE(78807)); t118657; });
(void)({ const Value t118658 = Value(array()); set(self, NM(204), t118658, SITE(78808)); t118658; });
(void)({ const Value t118659 = listed({Value(0.0), Value(0.0)}); set(self, NM(2820), t118659, SITE(78809)); t118659; });
(void)({ const double t118660 = 0.0; set(self, NM(653), Value(t118660), SITE(78810)); t118660; });
return self;
}
// z 30467
Value w8664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57444 = c[0]; 
return ({ const Value t119039 = get(get(self, NM(562), SITE(79179)), NM(4), SITE(79180)); ({ const Value t119040[] = {get(o_57444, NM(78), SITE(79181)), get(o_57444, NM(54), SITE(79182)), get(o_57444, NM(145), SITE(79183))}; invoke(t119039, NM(139), SITE(79184), t119040, uint32_t(3)); }); });
}
// lean 30611
Value w8678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57556 = c[0]; Value t_57557 = c[1]; Value me_57558 = c[2]; Value W9_57559 = c[3]; Value wild3_57560 = c[4]; 
Value T5_57561 = get(self, NM(562), SITE(79345)); Value near13_57562 = ({ const Value t119229 = ({ const Value t119227 = get(T5_57561, NM(204), SITE(79346)); ({ const Value t119228[] = {Value(function(w8679, "", 1, {o_57556}, 2))}; invoke(t119227, NM(53), SITE(79347), t119228, uint32_t(1)); }); }); ({ const Value t119230[] = {Value(function(w8680, "", 2, {o_57556}, 2))}; invoke(t119229, NM(68), SITE(79348), t119230, uint32_t(1)); }); });
for (Walk t119231(near13_57562); t119231.next();) { Value q2_57566 = t119231.now();
{
Value E2_57567 = ({ const Value t119232 = self; ({ const Value t119233[] = {q2_57566, Value(2.0)}; invoke(t119232, NM(1342), SITE(79349), t119233, uint32_t(2)); }); }); Value h4_57568 = ({ const Value t119234[] = {q2_57566}; call(G.halfOf_1136, undefined, t119234, uint32_t(1)); }); Value z0_57569 = ({ const Value t119235 = self; ({ const Value t119236[] = {q2_57566}; invoke(t119235, NM(139), SITE(79350), t119236, uint32_t(1)); }); }); double side7_57570 = (less(z0_57569, ({ const Value t119237 = self; ({ const Value t119238[] = {o_57556}; invoke(t119237, NM(139), SITE(79351), t119238, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_57571 = equal(Value(side7_57570), get(o_57556, NM(145), SITE(79352)));
if (truthy(({ const Value t119239 = wild3_57560; !truthy(t119239) ? t119239 : Value(!out10_57571); }))) {
continue;
}
for (Walk t119240((truthy(wild3_57560) ? listed({({ const Value t119241 = self; ({ const Value t119242[] = {q2_57566, Value(side7_57570)}; invoke(t119241, NM(208), SITE(79353), t119242, uint32_t(2)); }); })}) : (out10_57571 ? listed({((side7_57570 > 0.0) ? add(add(get(E2_57567, NM(608), SITE(79354)), h4_57568), Value(0.05)) : Value(((num(get(E2_57567, NM(609), SITE(79355))) - num(h4_57568)) - 0.05)))}) : (truthy(get(E2_57567, NM(535), SITE(79359))) ? listed({({ Value t119243 = get(E2_57567, NM(620), SITE(79356)); add(t119243, Value((side7_57570 * num(h4_57568)))); })}) : listed({({ Value t119244 = get(E2_57567, NM(620), SITE(79357)); add(t119244, Value((side7_57570 * num(h4_57568)))); }), Value(({ Value t119245 = get(E2_57567, NM(620), SITE(79358)); (num(t119245) - (side7_57570 * num(add(h4_57568, Value(0.2))))); }))}))))); t119240.next();) { Value to2_57572 = t119240.now();
{
if (((side7_57570 > 0.0) ? ((num(z0_57569) - num(to2_57572)) < 0.3) : ((num(to2_57572) - num(z0_57569)) < 0.3))) {
continue;
}
if (truthy(({ const Value t119248 = ({ const Value t119246 = self; ({ const Value t119247[] = {q2_57566, Value(2.4), o_57556}; invoke(t119246, NM(1121), SITE(79360), t119247, uint32_t(3)); }); }); ({ const Value t119249[] = {Value(function(w8681, "", 1, {z0_57569, to2_57572, h4_57568}, 2))}; invoke(t119248, NM(56), SITE(79361), t119249, uint32_t(1)); }); }))) {
continue;
}
Value u_57573 = ({ Value t119251; t119251 = ({ const Value t119252 = self; const Value t119253 = get(t119252, NM(2509), SITE(79362)); if (t119253.none()) goto L119250; ({ const Value t119254[] = {q2_57566}; call(t119253, t119252, t119254, uint32_t(1)); }); }); L119250: t119251; });
if (truthy(({ const Value t119258 = ({ const Value t119256 = u_57573; !truthy(t119256) ? t119256 : Value(({ Value t119255 = get(u_57573, NM(127), SITE(79363)); less(t119255, Value((Jmin(num(z0_57569), num(to2_57572)) - num(h4_57568))), 1); })); }); !truthy(t119258) ? t119258 : Value(({ Value t119257 = get(u_57573, NM(126), SITE(79364)); less(t119257, add(Value(Jmax(num(z0_57569), num(to2_57572))), h4_57568), 0); })); }))) {
continue;
}
(void)({ const Value t119259 = to2_57572; set(q2_57566, NM(272), t119259, SITE(79365)); t119259; });
Value r_57574 = ({ const Value t119260 = self; ({ const Value t119261[] = {o_57556, t_57557, me_57558, W9_57559}; invoke(t119260, NM(381), SITE(79366), t119261, uint32_t(4)); }); });
(void)({ const Value t119262 = ({ 0.0; undefined; }); set(q2_57566, NM(272), t119262, SITE(79367)); t119262; });
if (truthy(({ const Value t119263 = r_57574; !truthy(t119263) ? t119263 : Value(!less(get(r_57574, NM(1001), SITE(79368)), Value(0.0), 1)); }))) {
return ({ Obj* t119264 = object(3); copyInto(t119264, r_57574); t119264->put(NM(343), q2_57566); t119264->put(NM(534), to2_57572); Value{t119264}; });
}
}
}
}
}
return null;
}
// function 30911
Value w8711(const Call& c) { (void)c;     Value __57713 = c[0]; Value i_57714 = c[1]; 
return Value((Jmod(num(i_57714), 3.0) < 2.0));
}
// sane 31683
Value w8775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58094 = c[0]; Value s2_58095 = c[1]; 
Value v_58096 = ({ const Value t120879 = self; ({ const Value t120880[] = {o_58094, ({ const Value t120881 = get(self, NM(111), SITE(81033)); ({ const Value t120882[] = {s2_58095}; invoke(t120881, NM(54), SITE(81034), t120882, uint32_t(1)); }); })}; invoke(t120879, NM(1436), SITE(81035), t120880, uint32_t(2)); }); });
{ double q2_58097 = 1.0;
for (; ({ double t120886 = q2_58097; (t120886 < (6.0 + ({ double t120885 = (({ Value t120884 = v_58096; (num(t120884) * num(v_58096)); }) / 1.6); (t120885 / G.STEP_1079); }))); }); (q2_58097 = (q2_58097 + 1.0))) {
{
Value x_58098 = ({ const Value t120887 = self; ({ const Value t120888[] = {o_58094, ({ const Value t120889 = get(self, NM(111), SITE(81036)); ({ const Value t120890[] = {add(s2_58095, Value(({ double t120892 = ({ Value t120891 = get(o_58094, NM(145), SITE(81037)); (num(t120891) * q2_58097); }); (t120892 * G.STEP_1079); })))}; invoke(t120889, NM(54), SITE(81038), t120890, uint32_t(1)); }); })}; invoke(t120887, NM(1436), SITE(81039), t120888, uint32_t(2)); }); });
if (less(x_58098, v_58096, 0)) {
(void)(v_58096 = Value(({ Value t120895 = v_58096; Jmin(num(t120895), std::sqrt(({ double t120894 = (num(x_58098) * num(x_58098)); (t120894 + ({ double t120893 = (1.6 * (q2_58097 - 1.0)); (t120893 * G.STEP_1079); })); }))); })));
}
}
} }
return v_58096;
}
// function 31846
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value o_58174 = c.fn->held_()[0]; const Value near13_58185 = c.fn->held_()[1];  Value x_58192 = c[0]; 
return ({ const bool t121117 = (({ Value t121112 = get(x_58192, NM(78), SITE(81284)); less(t121112, get(o_58174, NM(78), SITE(81285)), 1); }) && (f8795(x_58192, o_58174) < 2.5)); !t121117 ? Value(t121117) : ({ const Value t121113[] = {x_58192, get(o_58174, NM(54), SITE(81286)), Value((num(add(({ Value t121116 = ({ const Value t121114[] = {x_58192}; call(G.halfOf_1136, undefined, t121114, uint32_t(1)); }); add(t121116, ({ const Value t121115[] = {o_58174}; call(G.halfOf_1136, undefined, t121115, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_58185, undefined, t121113, uint32_t(3)); }); });
}
// dance 33151
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value t_58627 = c[0]; 
double b_58628 = (num(t_58627) * 5.2);
return made(SHAPE(1457), {Value((0.87 + (0.03 * num(({ const Value t122653[] = {Value((b_58628 * 2.0))}; call(G.cos2_1193, undefined, t122653, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t122654[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122654, uint32_t(1)); })))), Value((0.08 * num(({ const Value t122655[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122655, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t122656[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122656, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t122657[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122657, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t122658[] = {Value(0.0), ({ const Value t122659[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122659, uint32_t(1)); })}; call(G.max2_1195, undefined, t122658, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t122660[] = {Value(0.0), Value((-num(({ const Value t122661[] = {Value(b_58628)}; call(G.sin2_1192, undefined, t122661, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122660, uint32_t(2)); }))))})})});
}
// function 34204
Value w8963(const Call& c) { (void)c;   const Value s2_58732 = c.fn->held_()[0];  Value i_58734 = c[0]; 
return ({ const Value t122852[] = {({ Value t122853 = element(s2_58732, i_58734); add(t122853, element(s2_58732, i_58734)); }), Value(16.0)}; call(global(NM(687), SITE(83113)), undefined, t122852, uint32_t(2)); });
}
// P5 34233
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58759 = c[0]; 
return (G.DOM3_1224 ? ({ const Value t122885[] = {s2_58759}; construct(global(NM(397), SITE(83129)), t122885, uint32_t(1)); }) : s2_58759);
}
// at3 36517
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value l_58904 = c[0]; Value x_58905 = c[1]; 
{ double i_58906 = 0.0;
for (; ({ double t123119 = (i_58906 + 1.0); less(Value(t123119), lengthOf(l_58904, SITE(83240)), 0); }); (i_58906 = (i_58906 + 1.0))) {
{
const Value t123120 = listOf(listed({element(l_58904, i_58906), element(l_58904, (i_58906 + 1.0))})); Value a2_58907 = element(t123120, 0.0); Value b_58908 = element(t123120, 1.0);
if (((({ double t123121 = (num(x_58905) - num(element(a2_58907, 0.0))); (t123121 * (num(x_58905) - num(element(b_58908, 0.0)))); }) <= 0.0) && ({ Value t123122 = element(a2_58907, 0.0); !equal(t123122, element(b_58908, 0.0)); }))) {
return ({ const Value t123123[] = {element(a2_58907, 1.0), element(b_58908, 1.0), Value(({ double t123125 = (num(x_58905) - num(element(a2_58907, 0.0))); (t123125 / ({ Value t123124 = element(b_58908, 0.0); (num(t123124) - num(element(a2_58907, 0.0))); })); }))}; call(G.mix3_257, undefined, t123123, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// g 37374
Value w9035(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_59056 = c.fn->held_()[0]; const Value X_59048 = c.fn->held_()[1]; const Value side7_59049 = c.fn->held_()[2];  Value z_59061 = c[0]; 
return Value((num(H6_59056) - num(({ const Value t123395 = self; ({ const Value t123396[] = {X_59048, z_59061, side7_59049}; invoke(t123395, NM(392), SITE(83436), t123396, uint32_t(3)); }); }))));
}
// beside 37559
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value d_59220 = c[0]; 
return Value((1.0 - num(({ const Value t123725[] = {({ const Value t123726[] = {d_59220}; call(G.abs4_1340, undefined, t123726, uint32_t(1)); }), Value((num(get(G.STOP_813, NM(131), SITE(83649))) - 14.0)), add(get(G.STOP_813, NM(131), SITE(83650)), Value(32.0))}; call(G.ease_259, undefined, t123725, uint32_t(3)); }))));
}
// guest 38036
static Sleeper g9135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59394 = c[0]; Value there2_59395 = c[1]; Value t124266 = c[2]; if (t124266.undef()) t124266 = Value(0.0); Value i_59396 = t124266; 
Value p_59397 = get(self, NM(254), SITE(84126));
Value a2_59398 = undefined;
if (truthy(there2_59395)) {
{
(void)(a2_59398 = ({ const Value t124267 = S37_59394; ({ const Value t124268[] = {({ const Value t124269 = S37_59394; ({ const Value t124270[] = {TX(1008)}; invoke(t124269, NM(696), SITE(84127), t124270, uint32_t(1)); }); }), ({ Value t124271 = get(p_59397, NM(1006), SITE(84128)); add(t124271, Value((truthy(double(i32(num(i_59396)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1397, NM(387), SITE(84129))}; invoke(t124267, NM(477), SITE(84130), t124268, uint32_t(3)); }); }));
(void)({ const bool t124272 = true; set(a2_59398, NM(458), Value(t124272), SITE(84131)); t124272; });
if (equal(get(a2_59398, NM(58), SITE(84132)), TX(6938))) {
(void)({ Value t124274 = a2_59398; ({ const Value t124273 = ({ 0.0; undefined; }); set(t124274, NM(58), t124273, SITE(84133)); t124273; }); });
}
if (truthy(({ const Value t124281 = ({ const bool t124278 = !looseEqual(get(p_59397, NM(562), SITE(84134)), null); !t124278 ? Value(t124278) : ({ const bool t124277 = equal(i_59396, Value(0.0)); t124277 ? Value(t124277) : ({ const Value t124275 = S37_59394; ({ const Value t124276[] = {Value(0.35)}; invoke(t124275, NM(254), SITE(84135), t124276, uint32_t(1)); }); }); }); }); !truthy(t124281) ? t124281 : ({ const Value t124279 = get(self, NM(1100), SITE(84136)); ({ const Value t124280[] = {null}; invoke(t124279, NM(306), SITE(84137), t124280, uint32_t(1)); }); }); }))) {
{
(void)({ Value t124284 = a2_59398; ({ const Value t124283 = ({ Value t124282 = get(p_59397, NM(562), SITE(84138)); add(t124282, Value((truthy(element(get(self, NM(1100), SITE(84139)), 0.0)) ? 0.62 : (-0.62)))); }); set(t124284, NM(7), t124283, SITE(84140)); t124283; }); });
(void)({ Value t124286 = a2_59398; ({ const Value t124285 = add(get(G.IN_1397, NM(387), SITE(84141)), Value(0.3)); set(t124286, NM(139), t124285, SITE(84142)); t124285; }); });
(void)(co_await Each{({ const Value t124287 = self; ({ const Value t124288[] = {a2_59398, ({ const Value t124289 = S37_59394; ({ const Value t124290[] = {Value(20.0), Value(80.0)}; invoke(t124289, NM(146), SITE(84143), t124290, uint32_t(2)); }); })}; invoke(t124287, NM(594), SITE(84144), t124288, uint32_t(2)); }); })});
}
} else {
{
Value q2_59399 = ({ const Value t124291 = self; ({ const Value t124292[] = {S37_59394}; invoke(t124291, NM(975), SITE(84145), t124292, uint32_t(1)); }); });
(void)({ Value t124294 = a2_59398; ({ const Value t124293 = get(q2_59399, NM(7), SITE(84146)); set(t124294, NM(7), t124293, SITE(84147)); t124293; }); });
(void)({ Value t124296 = a2_59398; ({ const Value t124295 = get(q2_59399, NM(139), SITE(84148)); set(t124296, NM(139), t124295, SITE(84149)); t124295; }); });
(void)(co_await Each{({ const Value t124297 = a2_59398; ({ const Value t124298[] = {({ const Value t124299 = S37_59394; ({ const Value t124300[] = {TX(212), TX(1320), TX(1086)}; invoke(t124299, NM(1063), SITE(84150), t124300, uint32_t(3)); }); }), ({ const Value t124301 = S37_59394; ({ const Value t124302[] = {Value(1.0), Value(5.0)}; invoke(t124301, NM(146), SITE(84151), t124302, uint32_t(2)); }); })}; invoke(t124297, NM(1066), SITE(84152), t124298, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_59398 = ({ const Value t124303 = S37_59394; ({ const Value t124304[] = {TX(1008), ({ const Value t124305 = S37_59394; ({ const Value t124306[] = {TX(13), TX(9)}; invoke(t124305, NM(1063), SITE(84153), t124306, uint32_t(2)); }); }), Value(23.7)}; invoke(t124303, NM(1064), SITE(84154), t124304, uint32_t(3)); }); }));
}
if (!truthy(there2_59395)) {
{
(void)(co_await Each{({ const Value t124307 = a2_59398; ({ const Value t124308[] = {get(p_59397, NM(1006), SITE(84155)), Value(24.2)}; invoke(t124307, NM(1062), SITE(84156), t124308, uint32_t(2)); }); })});
(void)({ const Value t124309 = S37_59394; ({ const Value t124310[] = {TX(1467), Value((-20.0)), a2_59398}; invoke(t124309, NM(1048), SITE(84157), t124310, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t124311 = self; ({ const Value t124312[] = {a2_59398, ({ const Value t124313 = S37_59394; ({ const Value t124314[] = {Value(9.0), Value(38.0)}; invoke(t124313, NM(146), SITE(84158), t124314, uint32_t(2)); }); })}; invoke(t124311, NM(2903), SITE(84159), t124312, uint32_t(2)); }); })});
if (truthy(({ const bool t124317 = !truthy(there2_59395); !t124317 ? Value(t124317) : ({ const Value t124315 = S37_59394; ({ const Value t124316[] = {Value(0.6)}; invoke(t124315, NM(254), SITE(84160), t124316, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124318 = self; ({ const Value t124319[] = {a2_59398, ({ const Value t124320 = S37_59394; ({ const Value t124321[] = {Value(40.0), Value(150.0)}; invoke(t124320, NM(146), SITE(84161), t124321, uint32_t(2)); }); })}; invoke(t124318, NM(594), SITE(84162), t124319, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t124322 = a2_59398; ({ const Value t124323[] = {get(p_59397, NM(1006), SITE(84163)), Value(24.2)}; invoke(t124322, NM(1062), SITE(84164), t124323, uint32_t(2)); }); })});
(void)({ const Value t124324 = S37_59394; ({ const Value t124325[] = {TX(1467), Value((-22.0)), a2_59398}; invoke(t124324, NM(1048), SITE(84165), t124325, uint32_t(3)); }); });
if (truthy(({ const Value t124326 = S37_59394; ({ const Value t124327[] = {Value(0.25)}; invoke(t124326, NM(254), SITE(84166), t124327, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124328 = a2_59398; ({ const Value t124329[] = {({ const Value t124330 = S37_59394; ({ const Value t124331[] = {TX(998), TX(68), TX(999), TX(1055)}; invoke(t124330, NM(1063), SITE(84167), t124331, uint32_t(4)); }); }), ({ const Value t124332 = S37_59394; ({ const Value t124333[] = {Value(3.0), Value(9.0)}; invoke(t124332, NM(146), SITE(84168), t124333, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t124334 = S37_59394; ({ const Value t124335[] = {TX(949), TX(68), TX(1000)}; invoke(t124334, NM(1063), SITE(84169), t124335, uint32_t(3)); }); })})}; invoke(t124328, NM(1066), SITE(84170), t124329, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t124336 = a2_59398; ({ const Value t124337[] = {Value(0.0), made(SHAPE(502), {Value(23.7)})}; invoke(t124336, NM(581), SITE(84171), t124337, uint32_t(2)); }); })});
co_return undefined;
}
Value w9135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38668
Value w9169(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59605 = c.fn->held_()[0]; const Value B13_59607 = c.fn->held_()[1]; const Value T5_59608 = c.fn->held_()[2];  Value t_59623 = c[0]; Value e_59624 = c[1]; 
return ({ const Value t125012[] = {K_59605, B13_59607, T5_59608, t_59623, Value((-0.5)), Value((8.05 - (num(e_59624) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_1407, undefined, t125012, uint32_t(9)); });
}
// function 39339
Value w9217(const Call& c) { (void)c;   const Value lane3_59807 = c.fn->held_()[0]; const Value us_59813 = c.fn->held_()[1]; const Value ahead3_59809 = c.fn->held_()[2];  Value q2_59827 = c[0]; 
return (equal(lane3_59807, TX(6920)) ? Value(true) : ({ const bool t125670 = (less(q2_59827, add(us_59813, Value(1.0)), 2) && !(equal(q2_59827, us_59813) && less(us_59813, Value(0.0), 1))); t125670 ? Value(t125670) : ahead3_59809; }));
}
// merge 39584
Value w9241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59952 = c[0]; Value i_59953 = c[1]; Value dt_59954 = c[2]; 
if (truthy(({ const Value t126154 = get(g_59952, NM(199), SITE(85456)); truthy(t126154) ? t126154 : Value(!truthy(({ Value t126152; t126152 = ({ const Value t126153 = get(self, NM(439), SITE(85457)); if (t126153.none()) goto L126151; get(t126153, NM(204), SITE(85458)); }); L126151: t126152; }))); }))) {
return Value(true);
}
(void)({ const Value t126157 = ({ Value t126156 = ({ const Value t126155 = get(g_59952, NM(1482), SITE(85459)); truthy(t126155) ? t126155 : Value(0.0); }); add(t126156, (less(get(g_59952, NM(188), SITE(85460)), Value(0.5), 0) ? dt_59954 : Value(0.0))); }); set(g_59952, NM(1482), t126157, SITE(85461)); t126157; });
if (less(get(g_59952, NM(1482), SITE(85462)), Value(25.0), 1)) {
return Value(({ const bool t126158 = true; set(g_59952, NM(199), Value(t126158), SITE(85463)); t126158; }));
}
for (Walk t126159(get(get(self, NM(439), SITE(85464)), NM(204), SITE(85465))); t126159.next();) { Value o_59955 = t126159.now();
if (((less(get(o_59955, NM(145), SITE(85466)), Value(0.0), 1) && less(({ const Value t126160 = get(o_59955, NM(54), SITE(85467)); !t126160.none() ? t126160 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_59955, NM(553), SITE(85468))))) {
{
Value m3_59956 = add(({ Value t126161 = get(i_59953, NM(78), SITE(85469)); add(t126161, get(G.STOP_813, NM(131), SITE(85470))); }), Value(90.0)); double his2_59957 = ({ double t126162 = (num(m3_59956) - num(get(o_59955, NM(78), SITE(85471)))); (t126162 / Jmax(4.0, num(get(o_59955, NM(188), SITE(85472))))); }); double mine5_59958 = ({ double t126163 = (num(m3_59956) - num(get(g_59952, NM(78), SITE(85473)))); (t126163 / Jmax(9.0, num(add(get(g_59952, NM(188), SITE(85474)), Value(5.0))))); });
if (((less(get(o_59955, NM(78), SITE(85475)), m3_59956, 0) && (his2_59957 < (mine5_59958 + 1.5))) && ({ Value t126164 = get(o_59955, NM(78), SITE(85476)); less(t126164, Value((num(get(g_59952, NM(78), SITE(85477))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t126166 = get(g_59952, NM(78), SITE(85479)); less(t126166, add(get(i_59953, NM(78), SITE(85480)), Value(140.0)), 1); }) ? ({ const bool t126165 = true; set(g_59952, NM(199), Value(t126165), SITE(85478)); t126165; }) : true));
}
// function 44431
static Sleeper g9343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60255 = c[0]; 
Value a2_60256 = ({ const Value t127572 = S37_60255; ({ const Value t127573[] = {({ const Value t127574 = S37_60255; ({ const Value t127575[] = {TX(1219), TX(996), TX(995)}; invoke(t127574, NM(1063), SITE(86520), t127575, uint32_t(3)); }); }), ({ const Value t127576 = S37_60255; ({ const Value t127577[] = {TX(13), TX(9)}; invoke(t127576, NM(1063), SITE(86521), t127577, uint32_t(2)); }); })}; invoke(t127572, NM(1064), SITE(86522), t127573, uint32_t(2)); }); }); Value c2_60257 = ({ const Value t127578 = S37_60255; ({ const Value t127579[] = {TX(1551), ({ Value t127580 = get(a2_60256, NM(7), SITE(86523)); add(t127580, Value((num(get(a2_60256, NM(145), SITE(86524))) * 0.7))); }), Value((num(get(S37_60255, NM(139), SITE(86525))) - 0.05)), made(SHAPE(238), {({ const Value t127581 = S37_60255; ({ const Value t127582[] = {TX(6977), TX(1188), TX(6752)}; invoke(t127581, NM(1063), SITE(86526), t127582, uint32_t(3)); }); })})}; invoke(t127578, NM(684), SITE(86527), t127579, uint32_t(4)); }); });
(void)({ const Value t127583 = S37_60255; ({ const Value t127584[] = {({ const Value t127585 = Value(function(w9344, "", 0, {a2_60256, c2_60257}, 0)); call(t127585, undefined, nullptr, uint32_t(0)); })}; invoke(t127583, NM(343), SITE(86528), t127584, uint32_t(1)); }); });
(void)({ const Value t127586 = TX(1252); set(a2_60256, NM(144), t127586, SITE(86529)); t127586; });
(void)({ const double t127587 = 1.0; set(a2_60256, NM(673), Value(t127587), SITE(86530)); t127587; });
(void)(co_await Each{({ const Value t127588 = a2_60256; ({ const Value t127589[] = {get(S37_60255, NM(7), SITE(86531)), get(S37_60255, NM(139), SITE(86532)), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127588, NM(1062), SITE(86533), t127589, uint32_t(3)); }); })});
if (truthy(({ const Value t127590 = S37_60255; ({ const Value t127591[] = {Value(0.6)}; invoke(t127590, NM(254), SITE(86534), t127591, uint32_t(1)); }); }))) {
{
(void)({ const Value t127592 = S37_60255; ({ const Value t127593[] = {TX(1552), Value((-22.0)), c2_60257}; invoke(t127592, NM(1048), SITE(86535), t127593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127594 = a2_60256; ({ const Value t127595[] = {TX(212), Value(3.0)}; invoke(t127594, NM(1066), SITE(86536), t127595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127596 = a2_60256; ({ const Value t127597[] = {TX(1553), ({ const Value t127598 = S37_60255; ({ const Value t127599[] = {Value(8.0), Value(16.0)}; invoke(t127598, NM(146), SITE(86537), t127599, uint32_t(2)); }); }), made(SHAPE(140), {TX(6978)})}; invoke(t127596, NM(1066), SITE(86538), t127597, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127600 = a2_60256; ({ const Value t127601[] = {TX(212), Value(2.0)}; invoke(t127600, NM(1066), SITE(86539), t127601, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t127602 = a2_60256; ({ const Value t127603[] = {TX(212), Value(3.0)}; invoke(t127602, NM(1066), SITE(86540), t127603, uint32_t(2)); }); })});
}
(void)({ const Value t127604 = TX(1252); set(a2_60256, NM(144), t127604, SITE(86541)); t127604; });
(void)(co_await Each{({ const Value t127605 = a2_60256; ({ const Value t127606[] = {Value((equal(get(a2_60256, NM(131), SITE(86542)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(234), {Value(true), Value(1.0)})}; invoke(t127605, NM(581), SITE(86543), t127606, uint32_t(2)); }); })});
co_return undefined;
}
Value w9343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44865
static Sleeper g9387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60352 = c.fn->held_()[0]; const Value i_60373 = c.fn->held_()[1]; const Value b_60372 = c.fn->held_()[2]; const bool walks2_60355 = truthy(c.fn->held_()[3]); const Value to2_60362 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128493 = S37_60352; ({ const Value t128494[] = {Value((num(i_60373) * num(({ const Value t128495 = S37_60352; ({ const Value t128496[] = {Value(0.05), Value(0.3)}; invoke(t128495, NM(146), SITE(87154), t128496, uint32_t(2)); }); }))))}; invoke(t128493, NM(1001), SITE(87155), t128494, uint32_t(1)); }); })});
(void)({ const double t128497 = 1.0; set(b_60372, NM(1067), Value(t128497), SITE(87156)); t128497; });
if (walks2_60355) {
(void)(co_await Each{({ const Value t128498 = b_60372; ({ const Value t128499[] = {to2_60362, made(SHAPE(229), {Value(1.6)})}; invoke(t128498, NM(581), SITE(87157), t128499, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t128500 = b_60372; ({ const Value t128501[] = {({ Value t128504 = get(b_60372, NM(7), SITE(87158)); add(t128504, Value((num(to2_60362) * num(({ const Value t128502 = S37_60352; ({ const Value t128503[] = {Value(12.0), Value(16.0)}; invoke(t128502, NM(146), SITE(87159), t128503, uint32_t(2)); }); }))))); }), ({ const Value t128505 = S37_60352; ({ const Value t128506[] = {Value(6.0), Value(9.0)}; invoke(t128505, NM(146), SITE(87160), t128506, uint32_t(2)); }); }), made(SHAPE(303), {Value(false)})}; invoke(t128500, NM(1081), SITE(87161), t128501, uint32_t(3)); }); })});
}
(void)({ const bool t128507 = true; set(b_60372, NM(1070), Value(t128507), SITE(87162)); t128507; });
co_return undefined;
}
Value w9387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toner 46885
Value w9583(const Call& c) { (void)c;     Value K_61019 = c[0]; Value t130788 = c[1]; if (t130788.undef()) t130788 = Value(0.0); Value k_61020 = t130788; 
return (truthy(get(K_61019, NM(1014), SITE(89139))) ? Value(function(w9584, "", 1, {K_61019}, 2)) : Value(function(w9585, "", 1, {K_61019, k_61020}, 2)));
}
// tent 47380
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value a2_61574 = c[1]; Value x_61575 = c[2]; Value y_61576 = c[3]; Value m3_61577 = c[4]; Value t_61578 = c[5]; Value line9_61579 = c[6]; 
return ({ const Value t131563 = ({ const Value t131562[] = {K_61573, a2_61574, x_61575, y_61576, m3_61577, line9_61579}; call(G.pen2_1554, undefined, t131562, uint32_t(6)); }); ({ const Value t131564[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t131565[] = {({ const Value t131566 = get(a2_61574, NM(171), SITE(89537)); truthy(t131566) ? t131566 : TX(7060); })}; call(t_61578, undefined, t131565, uint32_t(1)); })}; invoke(t131563, NM(307), SITE(89538), t131564, uint32_t(2)); }); });
}
// mug 49009
Value w9775(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1800;
}
// look 49154
Value w9813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61925 = c[0]; Value t132622 = c[1]; if (t132622.undef()) t132622 = Value(1.0); Value side7_61926 = t132622; 
Value n3_61927 = ({ const Value t132623[] = {Value((num(s2_61925) / G.STEP5_1595))}; call(G.floor4_1599, undefined, t132623, uint32_t(1)); }); double k_61928 = ({ double t132624 = (num(n3_61927) * 2.0); (t132624 + (less(side7_61926, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t132625 = self; ({ const Value t132626[] = {get(self, NM(192), SITE(90458)), Value(k_61928), Value(function(w9814, "", 0, {n3_61927, side7_61926, self}, 2)), Value(1500.0)}; invoke(t132625, NM(673), SITE(90459), t132626, uint32_t(4)); }); });
}
// hole 49561
Value w9901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_62412 = c[0]; Value s1_62413 = c[1]; Value t133512 = c[2]; if (t133512.undef()) t133512 = Value(0.0); Value side7_62414 = t133512; 
Value hard_62415 = Value(0.0);
for (Walk t133513(({ const Value t133514 = self; ({ const Value t133515[] = {Value((num(s0_62412) - 1.0)), add(s1_62413, Value(1.0))}; invoke(t133514, NM(1890), SITE(90810), t133515, uint32_t(2)); }); })); t133513.next();) { Value q2_62416 = t133513.now();
if ((equal(get(q2_62416, NM(164), SITE(90811)), Value(0.0)) && !truthy(get(q2_62416, NM(208), SITE(90812))))) {
{
for (Walk t133516(listed({Value((-G.WHEEL_1596)), Value(G.WHEEL_1596)})); t133516.next();) { Value e_62417 = t133516.now();
for (Walk t133517(listed({Value((-0.06)), Value(0.06)})); t133517.next();) { Value t_62418 = t133517.now();
if (({ Value t133520 = ({ const Value t133518[] = {Value(({ Value t133519 = add(add(side7_62414, e_62417), t_62418); (num(t133519) - num(get(q2_62416, NM(7), SITE(90813)))); }))}; call(G.abs8_1603, undefined, t133518, uint32_t(1)); }); less(t133520, get(q2_62416, NM(4), SITE(90814)), 0); })) {
{
{ Value s2_62419 = s0_62412;
for (; less(s2_62419, s1_62413, 0); (void)(s2_62419 = add(s2_62419, Value(0.12)))) {
if ((({ Value t133524 = ({ const Value t133522[] = {Value(({ Value t133523 = s2_62419; (num(t133523) - num(get(q2_62416, NM(78), SITE(90815)))); }))}; call(G.abs8_1603, undefined, t133522, uint32_t(1)); }); less(t133524, get(q2_62416, NM(59), SITE(90816)), 0); }) && ({ double t133527 = ({ Value t133525 = add(add(side7_62414, e_62417), t_62418); (num(t133525) - num(get(q2_62416, NM(7), SITE(90817)))); }); double t133528 = ({ Value t133526 = s2_62419; (num(t133526) - num(get(q2_62416, NM(78), SITE(90818)))); }); f1786(q2_62416, t133527, t133528, get(q2_62416, NM(644), SITE(90819))); }))) {
{
(void)(hard_62415 = ({ const Value t133529[] = {hard_62415, ({ const Value t133530[] = {Value((0.35 + (12.0 * (num(get(q2_62416, NM(159), SITE(90820))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_256, undefined, t133530, uint32_t(3)); })}; call(G.max9_1602, undefined, t133529, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_62415;
}
// cu 49867
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62551 = c[0]; Value seed2_62552 = c[1]; Value r_62553 = c[2]; Value p_62554 = c[3]; 
Value l_62555 = Value(array()); Value look7_62556 = call(r_62553, undefined, nullptr, uint32_t(0)); double n3_62557 = (1.0 + double(i32(({ Value t133693 = call(r_62553, undefined, nullptr, uint32_t(0)); (num(t133693) * Jmax(2.4, (num(W9_62551) * 0.9))); })) | i32(0.0))); double foot8_62558 = 0.1;
if (truthy(({ Value t133695; t133695 = ({ const Value t133696 = p_62554; if (t133696.none()) goto L133694; get(t133696, NM(363), SITE(90852)); }); L133694: t133695; }))) {
{
double at15_62559 = (num(W9_62551) * 0.05);
while (({ double t133697 = at15_62559; (t133697 < (num(W9_62551) * 0.9)); })) {
{
double z_62560 = (0.16 / (1.0 - (num(call(r_62553, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_62561 = (z_62560 * num(({ const Value t133698[] = {Value(0.9), Value(1.5)}; call(r_62553, undefined, t133698, uint32_t(2)); }))); double x_62562 = (at15_62559 + wa_62561);
if (((x_62562 + wa_62561) > (num(W9_62551) * 0.96))) {
break;
}
(void)({ double t133702 = (z_62560 * num(({ const Value t133699[] = {Value(0.55), Value(0.95)}; call(r_62553, undefined, t133699, uint32_t(2)); }))); Value t133703 = ({ const Value t133700[] = {Value(1.6), Value(2.4)}; call(r_62553, undefined, t133700, uint32_t(2)); }); f1796(l_62555, r_62553, Value(x_62562), Value(foot8_62558), Value(t133702), wa_62561, t133703, ({ const Value t133701[] = {Value((-0.2)), Value(0.04)}; call(r_62553, undefined, t133701, uint32_t(2)); }), undefined); });
(void)({ const Value t133704[] = {l_62555, r_62553, Value((x_62562 - (wa_62561 * 1.1))), Value((x_62562 + (wa_62561 * 1.1))), Value(foot8_62558), Value((z_62560 * 0.22)), Value(5.0)}; call(G.bank2_1642, undefined, t133704, uint32_t(7)); });
(void)(at15_62559 = ((x_62562 + wa_62561) + (Jpow(num(({ const Value t133705[] = {Value(0.05), Value(1.0)}; call(r_62553, undefined, t133705, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_62555, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_62558), Value(1.1)}), made(SHAPE(1586), {Value(foot8_62558), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_62563 = 0.0;
for (; (i_62563 < n3_62557); (i_62563 = (i_62563 + 1.0))) {
{
double u_62564 = (num(({ double t133708 = i_62563; add(Value(t133708), ({ const Value t133707[] = {Value(0.0), Value(1.0)}; call(r_62553, undefined, t133707, uint32_t(2)); })); })) / n3_62557); double k_62565 = ((i_62563 == double(i32(n3_62557) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t133709[] = {Value(0.22), Value(0.8)}; call(r_62553, undefined, t133709, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_62566 = (num(W9_62551) * num(({ const Value t133710[] = {Value(0.18), Value(0.82), ((n3_62557 > 1.0) ? Value(u_62564) : ({ const Value t133711[] = {Value(0.42), Value(0.58)}; call(r_62553, undefined, t133711, uint32_t(2)); }))}; call(G.mix3_257, undefined, t133710, uint32_t(3)); }))); double t_62567 = (num(({ const Value t133712[] = {Value(0.34), Value(0.62)}; call(r_62553, undefined, t133712, uint32_t(2)); })) * k_62565); double wa_62568 = (({ double t133715 = ((num(W9_62551) * num(({ const Value t133713[] = {Value(0.2), Value(0.3)}; call(r_62553, undefined, t133713, uint32_t(2)); }))) / std::sqrt(n3_62557)); Jmin(t133715, num(({ const Value t133714[] = {Value(0.42), Value(0.62)}; call(r_62553, undefined, t133714, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_62565)));
(void)({ Value t133719 = ({ const Value t133716[] = {W9_62551, Value(at15_62566), Value(wa_62568)}; call(G.within3_1641, undefined, t133716, uint32_t(3)); }); Value t133720 = ({ const Value t133717[] = {Value(1.6), Value(2.4)}; call(r_62553, undefined, t133717, uint32_t(2)); }); f1796(l_62555, r_62553, t133719, Value(foot8_62558), Value(t_62567), wa_62568, t133720, ({ const Value t133718[] = {Value((-0.3)), Value(0.05)}; call(r_62553, undefined, t133718, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t133721[] = {l_62555, r_62553, Value((num(W9_62551) * num(({ const Value t133722[] = {Value(0.1), Value(0.2)}; call(r_62553, undefined, t133722, uint32_t(2)); })))), Value((num(W9_62551) * num(({ const Value t133723[] = {Value(0.8), Value(0.9)}; call(r_62553, undefined, t133723, uint32_t(2)); })))), Value(foot8_62558), ({ const Value t133724[] = {Value(0.12), Value(0.21)}; call(r_62553, undefined, t133724, uint32_t(2)); }), Value((std::ceil((num(W9_62551) * 7.0)) + 2.0))}; call(G.bank2_1642, undefined, t133721, uint32_t(7)); });
if (less(look7_62556, Value(0.5), 0)) {
{ double i_62569 = 0.0;
for (; (i_62569 < 3.0); (i_62569 = (i_62569 + 1.0))) {
(void)({ const Value t133726 = l_62555; ({ const Value t133727[] = {listed({Value((num(W9_62551) * num(({ const Value t133728[] = {Value(0.06), Value(0.94)}; call(r_62553, undefined, t133728, uint32_t(2)); })))), add(Value(foot8_62558), ({ const Value t133729[] = {Value(0.02), Value(0.12)}; call(r_62553, undefined, t133729, uint32_t(2)); })), Value(0.0), ({ const Value t133730[] = {Value(0.02), Value(0.045)}; call(r_62553, undefined, t133730, uint32_t(2)); })})}; invoke(t133726, NM(2), SITE(90853), t133727, uint32_t(1)); }); });
} }
}
return listed({l_62555, made(SHAPE(1584), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_62558), Value(1.35)}), made(SHAPE(1586), {Value(foot8_62558), Value(0.6), Value((0.6 + (0.5 * num(look7_62556)))), Value(0.5), Value(0.5)})});
}
// mam 50165
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62916 = c[0]; Value ph_62917 = c[1]; Value r_62918 = c[2]; 
Value a2_62919 = ({ const Value t134170[] = {Value((-0.8)), Value(0.8)}; call(r_62918, undefined, t134170, uint32_t(2)); }); double ca_62920 = std::cos(num(a2_62919)); double sa_62921 = std::sin(num(a2_62919)); Value k_62922 = ({ const Value t134171[] = {Value(1.15), Value(1.6)}; call(r_62918, undefined, t134171, uint32_t(2)); }); Value s0_62923 = ({ const Value t134172[] = {s2_62916, Value(7.0)}; call(G.hash_260, undefined, t134172, uint32_t(2)); }); Value s1_62924 = ({ const Value t134173[] = {s2_62916, Value(8.0)}; call(G.hash_260, undefined, t134173, uint32_t(2)); });
return Value(function(w9959, "", 3, {s0_62923, s1_62924, ph_62917, Value(ca_62920), Value(sa_62921), k_62922, s2_62916}, 2));
}
// rad 50219
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62997 = c[0]; Value ph_62998 = c[1]; Value r_62999 = c[2]; 
Value a2_63000 = ({ const Value t134263[] = {Value((-0.3)), Value(0.3)}; call(r_62999, undefined, t134263, uint32_t(2)); }); double ca_63001 = std::cos(num(a2_63000)); double sa_63002 = std::sin(num(a2_63000)); Value k_63003 = ({ const Value t134264[] = {Value(1.6), Value(2.4)}; call(r_62999, undefined, t134264, uint32_t(2)); }); Value s0_63004 = ({ const Value t134265[] = {s2_62997, Value(7.0)}; call(G.hash_260, undefined, t134265, uint32_t(2)); }); Value s1_63005 = ({ const Value t134266[] = {s2_62997, Value(8.0)}; call(G.hash_260, undefined, t134266, uint32_t(2)); }); double feather2_63006 = ({ Value t134268 = ({ const Value t134267[] = {Value(0.6), Value(1.3)}; call(r_62999, undefined, t134267, uint32_t(2)); }); (num(t134268) * (less(call(r_62999, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9967, "", 3, {s0_63004, s1_63005, Value(sa_63002), Value(ca_63001), k_63003, s2_62997, ph_62998, Value(feather2_63006)}, 2));
}
// course 51626
Value w10027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63270 = c[0]; Value rate_63271 = c[1]; 
double w_63272 = ({ double t135003 = (num(dt_63270) / 3600.0); (t135003 * num(({ const Value t135002[] = {rate_63271, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135002, uint32_t(3)); }))); });
(void)({ const Value t135004 = self; const Value t135006 = get(t135004, NM(2969), SITE(91610)); const Value t135007 = add(t135006, Value(w_63272)); set(t135004, NM(2969), t135007, SITE(91611)); t135007; });
if (({ Value t135008 = get(self, NM(2969), SITE(91612)); less(t135008, get(self, NM(526), SITE(91613)), 0); })) {
{
if ((((equal(get(self, NM(577), SITE(91614)), TX(7087)) || equal(get(self, NM(577), SITE(91615)), TX(7088))) && !truthy(({ const Value t135009 = self; ({ const Value t135010[] = {get(self, NM(577), SITE(91616))}; invoke(t135009, NM(2823), SITE(91617), t135010, uint32_t(1)); }); }))) && less(get(self, NM(569), SITE(91618)), Value(1.0), 3))) {
(void)({ const double t135012 = ({ Value t135011 = get(self, NM(526), SITE(91619)); Jmin(num(t135011), num(add(get(self, NM(2969), SITE(91620)), Value(0.4)))); }); set(self, NM(526), Value(t135012), SITE(91621)); t135012; });
}
return undefined;
}
}
Value k_63273 = ({ const Value t135013 = self; invoke(t135013, NM(2536), SITE(91622), nullptr, uint32_t(0)); }); Value c2_63274 = ({ const Value t135014 = element(G.COURSE_1711, k_63273); truthy(t135014) ? t135014 : get(G.COURSE_1711, NM(2979), SITE(91623)); }); double come_63275 = ({ double t135017 = ({ Value t135016 = get(c2_63274, NM(2904), SITE(91624)); (num(t135016) * (0.8 + (0.5 * num(({ const Value t135015 = self; invoke(t135015, NM(1305), SITE(91625), nullptr, uint32_t(0)); }))))); }); (t135017 * ((equal(get(self, NM(577), SITE(91626)), TX(7087)) || equal(get(self, NM(577), SITE(91627)), TX(7088))) ? 0.8 : 1.0)); });
(void)({ const Value t135023 = ({ Value t135022 = ({ Value t135018 = add(get(self, NM(2969), SITE(91628)), Value(come_63275)); add(t135018, get(c2_63274, NM(126), SITE(91629))); }); add(t135022, Value(({ double t135021 = ({ Value t135019 = get(c2_63274, NM(127), SITE(91630)); (num(t135019) - num(get(c2_63274, NM(126), SITE(91631)))); }); (t135021 * num(({ const Value t135020 = self; invoke(t135020, NM(1305), SITE(91632), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(526), t135023, SITE(91633)); t135023; });
(void)({ const Value t135024 = self; ({ const Value t135025[] = {k_63273, Value(((come_63275 * 3600.0) / num(({ const Value t135026[] = {rate_63271, Value(6.0), Value(16.0)}; call(G.clamp4_256, undefined, t135026, uint32_t(3)); }))))}; invoke(t135024, NM(391), SITE(91634), t135025, uint32_t(2)); }); });
return undefined;
}
// holes 51983
Value w10042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63397 = c[0]; Value b_63398 = c[1]; 
return (truthy(get(get(self, NM(150), SITE(92227)), NM(147), SITE(92228))) ? ({ const Value t135666 = ({ const Value t135664 = ({ const Value t135663[] = {get(self, NM(150), SITE(92224))}; call(G.ageOf_1619, undefined, t135663, uint32_t(1)); }); ({ const Value t135665[] = {a2_63397, b_63398}; invoke(t135664, NM(1890), SITE(92225), t135665, uint32_t(2)); }); }); ({ const Value t135667[] = {Value(function(w10043, "", 1, {}, 2))}; invoke(t135666, NM(53), SITE(92226), t135667, uint32_t(1)); }); }) : Value(array()));
}
// held 53393
Value w10162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64041 = c[0]; Value x_64042 = c[1]; Value y_64043 = c[2]; Value m3_64044 = c[3]; Value o_64045 = c[4]; 
(void)({ const Value t137581 = get(self, NM(595), SITE(93752)); ({ const Value t137582[] = {K_64041, x_64042, y_64043, m3_64044, o_64045}; invoke(t137581, NM(1482), SITE(93753), t137582, uint32_t(5)); }); });
return undefined;
}
// in 54206
Value w10218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64836 = c[0]; Value b_64837 = c[1]; Value f3_64838 = c[2]; Value t138919 = c[3]; if (t138919.undef()) t138919 = Value(0.0); Value rot_64839 = t138919; Value t138920 = c[4]; if (t138920.undef()) t138920 = Value(1.0); Value sx_64840 = t138920; Value t138921 = c[5]; if (t138921.undef()) t138921 = sx_64840; Value sy_64841 = t138921; 
Value x_64842 = get(self, NM(7), SITE(94879));
(void)({ const Value t138922 = x_64842; invoke(t138922, NM(35), SITE(94880), nullptr, uint32_t(0)); });
(void)({ const Value t138923 = x_64842; ({ const Value t138924[] = {a2_64836, b_64837}; invoke(t138923, NM(201), SITE(94881), t138924, uint32_t(2)); }); });
if (truthy(rot_64839)) {
(void)({ const Value t138925 = x_64842; ({ const Value t138926[] = {rot_64839}; invoke(t138925, NM(650), SITE(94882), t138926, uint32_t(1)); }); });
}
if ((!equal(sx_64840, Value(1.0)) || !equal(sy_64841, Value(1.0)))) {
(void)({ const Value t138927 = x_64842; ({ const Value t138928[] = {sx_64840, sy_64841}; invoke(t138927, NM(176), SITE(94883), t138928, uint32_t(2)); }); });
}
Value was_64843 = get(self, NM(164), SITE(94884));
(void)({ const Value t138929 = self; const Value t138931 = get(t138929, NM(164), SITE(94885)); const double t138932 = (num(t138931) * std::fabs(num(sx_64840))); set(t138929, NM(164), Value(t138932), SITE(94886)); t138932; });
(void)({ const Value t138933[] = {self}; call(f3_64838, undefined, t138933, uint32_t(1)); });
(void)({ const Value t138934 = was_64843; set(self, NM(164), t138934, SITE(94887)); t138934; });
(void)({ const Value t138935 = x_64842; invoke(t138935, NM(40), SITE(94888), nullptr, uint32_t(0)); });
return undefined;
}
// television 54748
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value p_65077 = c[0]; Value s2_65078 = c[1]; 
(void)({ const Value t139531 = p_65077; ({ const Value t139532[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3783)}; invoke(t139531, NM(158), SITE(95233), t139532, uint32_t(5)); }); });
(void)({ const Value t139533 = p_65077; ({ const Value t139534[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t139535 = p_65077; ({ const Value t139536[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7199)}), listed({Value(1.0), TX(7200)})}; invoke(t139535, NM(266), SITE(95234), t139536, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t139533, NM(158), SITE(95235), t139534, uint32_t(7)); }); });
(void)({ const Value t139537 = p_65077; ({ const Value t139538[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5646), Value(1.0), Value(0.04)}; invoke(t139537, NM(158), SITE(95236), t139538, uint32_t(7)); }); });
for (Walk t139539(listed({Value(0.37), Value(0.28)})); t139539.next();) { Value y_65079 = t139539.now();
{
(void)({ const Value t139540 = p_65077; ({ const Value t139541[] = {Value(0.53), y_65079, Value(0.026), TX(7201)}; invoke(t139540, NM(143), SITE(95237), t139541, uint32_t(4)); }); });
(void)({ const Value t139542 = p_65077; ({ const Value t139543[] = {listed({listed({Value(0.53), y_65079}), listed({Value(0.53), add(y_65079, Value(0.02))})}), G.BLACK5_1770, Value(0.008)}; invoke(t139542, NM(204), SITE(95238), t139543, uint32_t(3)); }); });
}
}
{ double n3_65080 = 0.0;
for (; (n3_65080 < 5.0); (n3_65080 = (n3_65080 + 1.0))) {
(void)({ const Value t139545 = p_65077; ({ const Value t139546[] = {listed({listed({Value(0.495), Value((0.1 + (n3_65080 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_65080 * 0.025)))})}), TX(3783), Value(0.008)}; invoke(t139545, NM(204), SITE(95239), t139546, uint32_t(3)); }); });
} }
for (Walk t139547(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t139547.next();) { Value e_65081 = t139547.now();
{
(void)({ const Value t139548 = p_65077; ({ const Value t139549[] = {listed({listed({Value(0.31), Value(0.47)}), e_65081}), TX(7202), Value(0.01)}; invoke(t139548, NM(204), SITE(95240), t139549, uint32_t(3)); }); });
(void)({ const Value t139550 = p_65077; ({ Arr* t139551 = array(4); spread(t139551, e_65081); t139551->push(Value(0.01)); t139551->push(TX(7202)); t139551->push(Value(0.0)); const Value t139551r = invoke(t139550, NM(143), SITE(95241), t139551->a, uint32_t(t139551->n)); keep(t139551); t139551r; }); });
}
}
if (truthy(get(s2_65078, NM(706), SITE(95242)))) {
{
(void)({ const Value t139552 = p_65077; ({ const Value t139553[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7203), Value(0.02)}; invoke(t139552, NM(204), SITE(95243), t139553, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t139554 = p_65077; ({ const Value t139555[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10278, "", 1, {s2_65078}, 2)), Value(0.035)}; invoke(t139554, NM(317), SITE(95244), t139555, uint32_t(6)); }); });
(void)({ const Value t139556 = p_65077; ({ const Value t139557[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1735), Value(0.008)}; invoke(t139556, NM(204), SITE(95245), t139557, uint32_t(3)); }); });
return undefined;
}
// function 54838
Value w10286(const Call& c) { (void)c;   const Value p_65109 = c.fn->held_()[0]; const Value w_65112 = c.fn->held_()[1];  const Value t139687 = listOf(c[0]); Value t_65115 = element(t139687, 0.0); Value y_65116 = element(t139687, 1.0); Value z_65117 = element(t139687, 2.0); Value c2_65118 = element(t139687, 3.0); 
return ({ const Value t139688 = p_65109; ({ const Value t139689[] = {t_65115, Value((num(w_65112) / 2.0)), y_65116, z_65117, ({ const Value t139690 = c2_65118; truthy(t139690) ? t139690 : TX(7233); })}; invoke(t139688, NM(153), SITE(95318), t139689, uint32_t(5)); }); });
}
// gears 54975
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value p_65196 = c[0]; 
(void)({ const Value t139922 = p_65196; ({ const Value t139923[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1765, Value(0.02)}; invoke(t139922, NM(285), SITE(95452), t139923, uint32_t(3)); }); });
(void)({ const Value t139924 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t139925[] = {Value(function(w10313, "", 1, {p_65196}, 2))}; invoke(t139924, NM(21), SITE(95453), t139925, uint32_t(1)); }); });
return undefined;
}
// function 55004
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65212 = c.fn->held_()[0]; const Value r_65209 = c.fn->held_()[1];  Value p2_65213 = c[0]; 
if (equal(n3_65212, Value(0.0))) {
(void)({ const Value t139952 = p2_65213; ({ const Value t139953[] = {({ const Value t139954[] = {r_65209}; call(G.hex2_1836, undefined, t139954, uint32_t(1)); }), TX(1747), G.INK5_1829, Value(0.003)}; invoke(t139952, NM(254), SITE(95466), t139953, uint32_t(4)); }); });
}
if (equal(n3_65212, Value(1.0))) {
{
(void)({ const Value t139955 = p2_65213; ({ const Value t139956[] = {Value(0.0), Value(0.0), r_65209, TX(1722), G.INK5_1829, Value(0.003)}; invoke(t139955, NM(143), SITE(95467), t139956, uint32_t(6)); }); });
(void)({ const Value t139957 = p2_65213; ({ const Value t139958[] = {({ const Value t139959[] = {Value((num(r_65209) * 0.48))}; call(G.hex2_1836, undefined, t139959, uint32_t(1)); }), TX(4416), Value(0.0)}; invoke(t139957, NM(254), SITE(95468), t139958, uint32_t(3)); }); });
}
}
if (equal(n3_65212, Value(2.0))) {
{
(void)({ const Value t139960 = p2_65213; ({ const Value t139961[] = {Value(0.0), Value(0.0), r_65209, TX(1746), G.INK5_1829, Value(0.003)}; invoke(t139960, NM(143), SITE(95469), t139961, uint32_t(6)); }); });
(void)({ const Value t139962 = p2_65213; ({ const Value t139963[] = {listed({listed({Value(((-num(r_65209)) * 0.7)), Value(((-num(r_65209)) * 0.3))}), listed({Value((num(r_65209) * 0.7)), Value((num(r_65209) * 0.3))})}), TX(4419), Value((num(r_65209) * 0.34))}; invoke(t139962, NM(204), SITE(95470), t139963, uint32_t(3)); }); });
}
}
if (equal(n3_65212, Value(3.0))) {
{
(void)({ const Value t139964 = p2_65213; ({ const Value t139965[] = {Value(0.0), Value(0.0), Value((num(r_65209) * 0.6)), TX(4417), G.INK5_1829, Value(0.003)}; invoke(t139964, NM(143), SITE(95471), t139965, uint32_t(6)); }); });
for (Walk t139966(listed({Value((-1.0)), Value(1.0)})); t139966.next();) { Value d_65214 = t139966.now();
(void)({ const Value t139967 = p2_65213; ({ const Value t139968[] = {Value(((num(d_65214) * num(r_65209)) * 1.12)), Value((num(r_65209) * 0.3)), Value((num(r_65209) * 0.7)), Value((num(r_65209) * 0.45)), TX(4418), G.INK5_1829, Value(0.003)}; invoke(t139967, NM(247), SITE(95472), t139968, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 55175
Value w10339(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65245 = c.fn->held_()[0]; const Value j_65247 = c.fn->held_()[1]; const Value o_65248 = c.fn->held_()[2];  Value p2_65249 = c[0]; 
Value y_65250 = add(Value((-num(get(G17_65245, NM(158), SITE(95496))))), j_65247); Value on13_65251 = get(o_65248, NM(362), SITE(95497)); Value t_65252 = ({ const Value t140015 = get(o_65248, NM(153), SITE(95498)); truthy(t140015) ? t140015 : Value(0.0); });
(void)({ const Value t140016 = p2_65249; ({ const Value t140017[] = {listed({listed({Value(2.38), add(y_65250, Value(0.8))}), listed({Value(3.8), add(y_65250, Value(0.74))}), listed({Value(3.8), add(y_65250, Value(0.99))}), listed({Value(2.38), add(y_65250, Value(1.02))})}), TX(5422), G.INK5_1829, Value(0.01)}; invoke(t140016, NM(254), SITE(95499), t140017, uint32_t(4)); }); });
(void)({ const Value t140018 = p2_65249; ({ const Value t140019[] = {glue({TX(7313), add(y_65250, Value(1.0)), TX(7314), add(y_65250, Value(1.09)), TX(7315), add(y_65250, Value(1.13)), TX(7316), add(y_65250, Value(1.13)), TX(7317), add(y_65250, Value(1.13)), TX(7318), add(y_65250, Value(1.13)), TX(7319), add(y_65250, Value(1.09)), TX(7320), add(y_65250, Value(1.0)), TX(3766)}), ({ const Value t140020 = p2_65249; ({ const Value t140021[] = {Value(0.0), add(y_65250, Value(1.0)), Value(0.0), add(y_65250, Value(1.13)), listed({Value(0.0), TX(5876)}), listed({Value(0.6), TX(535)}), listed({Value(1.0), TX(5539)})}; invoke(t140020, NM(266), SITE(95500), t140021, uint32_t(7)); }); }), G.INK5_1829, Value(0.012)}; invoke(t140018, NM(248), SITE(95501), t140019, uint32_t(4)); }); });
(void)({ const Value t140022 = p2_65249; ({ const Value t140023[] = {listed({listed({Value(2.38), add(y_65250, Value(1.012))}), listed({Value(3.81), add(y_65250, Value(1.012))})}), TX(7321), Value(0.01)}; invoke(t140022, NM(204), SITE(95502), t140023, uint32_t(3)); }); });
{ double n3_65253 = 0.0;
for (; (n3_65253 < 9.0); (n3_65253 = (n3_65253 + 1.0))) {
(void)({ const Value t140025 = p2_65249; ({ const Value t140026[] = {Value((2.44 + (n3_65253 * 0.163))), add(y_65250, Value(1.027)), Value(0.009), TX(1745), G.INK5_1829, Value(0.002)}; invoke(t140025, NM(143), SITE(95503), t140026, uint32_t(6)); }); });
} }
(void)({ const Value t140027 = p2_65249; ({ const Value t140028[] = {listed({listed({Value(2.46), add(y_65250, Value(1.112))}), listed({Value(3.72), add(y_65250, Value(1.112))})}), TX(7322), Value(0.008)}; invoke(t140027, NM(204), SITE(95504), t140028, uint32_t(3)); }); });
{ double n3_65254 = 0.0;
for (; (n3_65254 < 6.0); (n3_65254 = (n3_65254 + 1.0))) {
{
double x_65255 = (2.52 + (n3_65254 * 0.228)); Value f3_65256 = glue({TX(260), Value((x_65255 + 0.06)), TX(231), add(y_65250, Value(0.86)), TX(462), Value((x_65255 + 0.05)), TX(231), add(y_65250, Value(0.955)), TX(231), Value((x_65255 - 0.015)), TX(231), add(y_65250, Value(0.985)), TX(1973), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(1.02))});
(void)({ const Value t140030 = p2_65249; ({ const Value t140031[] = {f3_65256, Value(0.0), G.INK5_1829, Value(0.074)}; invoke(t140030, NM(248), SITE(95505), t140031, uint32_t(4)); }); });
(void)({ const Value t140032 = p2_65249; ({ const Value t140033[] = {f3_65256, Value(0.0), TX(7323), Value(0.056)}; invoke(t140032, NM(248), SITE(95506), t140033, uint32_t(4)); }); });
(void)({ const Value t140034 = p2_65249; ({ const Value t140035[] = {glue({TX(260), Value((x_65255 + 0.045)), TX(231), add(y_65250, Value(0.9)), TX(462), Value((x_65255 + 0.03)), TX(231), add(y_65250, Value(0.96)), TX(231), Value((x_65255 - 0.02)), TX(231), add(y_65250, Value(0.99))}), Value(0.0), TX(7324), Value(0.014)}; invoke(t140034, NM(248), SITE(95507), t140035, uint32_t(4)); }); });
(void)({ const Value t140036 = p2_65249; ({ const Value t140037[] = {Value((x_65255 - 0.078)), add(y_65250, Value(1.021)), Value(0.014), Value(0.028), TX(7325), G.INK5_1829, Value(0.003)}; invoke(t140036, NM(247), SITE(95508), t140037, uint32_t(7)); }); });
if (truthy(({ const Value t140039 = on13_65251; !truthy(t140039) ? t140039 : Value((std::sin(({ double t140038 = (num(t_65252) * 31.0); (t140038 + (n3_65254 * 11.0)); })) > 0.35)); }))) {
{
double h4_65257 = (0.07 + (0.08 * std::fabs(std::sin(({ double t140040 = (num(t_65252) * 47.0); (t140040 + (n3_65254 * 5.0)); })))));
(void)({ const Value t140041 = p2_65249; ({ const Value t140042[] = {glue({TX(260), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(0.998)), TX(462), Value(((x_65255 - 0.1) - (h4_65257 * 0.5))), TX(231), add(y_65250, Value(1.0)), TX(231), Value(((x_65255 - 0.1) - h4_65257)), TX(231), add(y_65250, Value(1.05)), TX(462), Value(((x_65255 - 0.08) - (h4_65257 * 0.4))), TX(231), add(y_65250, Value(1.055)), TX(231), Value((x_65255 - 0.075)), TX(231), add(y_65250, Value(1.045)), TX(3766)}), TX(7326), Value(0.0)}; invoke(t140041, NM(248), SITE(95509), t140042, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// due2 55895
double f10390(double i_65425, Value e_65422, Value rnd5_65419) { 
double n3_65426 = 0.0;
while (less(element(e_65422, i_65425), Value(0.0), 1)) {
{
(void)({ const Value t140377 = e_65422; const Value t140378 = Value(i_65425); const Value t140379 = element(t140377, t140378); const double t140380 = (num(t140379) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_65419, undefined, nullptr, uint32_t(0))))))))); put(t140377, t140378, Value(t140380)); t140380; });
(n3_65426 = (n3_65426 + 1.0));
}
}
return Jmin(n3_65426, 12.0);
}
// near4 56723
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value X_65666 = c[0]; Value x_65667 = c[1]; Value w_65668 = c[2]; 
Value n3_65669 = lengthOf(X_65666, SITE(96020));
(void)(x_65667 = ({ const Value t140759[] = {x_65667, element(X_65666, 0.0), element(X_65666, (num(n3_65669) - 1.0))}; call(G.clamp4_256, undefined, t140759, uint32_t(3)); }));
double i_65670 = 0.0;
while ((({ double t140760 = i_65670; (t140760 < (num(n3_65669) - 2.0)); }) && ({ Value t140761 = x_65667; less(t140761, element(X_65666, (i_65670 + 1.0)), 1); }))) {
(i_65670 = (i_65670 + 1.0));
}
double h4_65671 = ({ Value t140762 = element(X_65666, (i_65670 + 1.0)); (num(t140762) - num(element(X_65666, i_65670))); }); double t_65672 = (({ Value t140763 = x_65667; (num(t140763) - num(element(X_65666, i_65670))); }) / h4_65671); double t2_65673 = (t_65672 * t_65672); double t3_65674 = (t2_65673 * t_65672); double a2_65675 = (((2.0 * t3_65674) - (3.0 * t2_65673)) + 1.0); double b_65676 = ((t3_65674 - (2.0 * t2_65673)) + t_65672); double c2_65677 = (((-2.0) * t3_65674) + (3.0 * t2_65673)); double d_65678 = (t3_65674 - t2_65673);
(void)({ const double t140765 = ({ const double t140764 = 0.0; put(w_65668, Value(3.0), Value(t140764)); t140764; }); put(w_65668, Value(0.0), Value(t140765)); t140765; });
(void)({ const double t140766 = a2_65675; put(w_65668, Value(1.0), Value(t140766)); t140766; });
(void)({ const double t140767 = c2_65677; put(w_65668, Value(2.0), Value(t140767)); t140767; });
double p_65679 = ((i_65670 > 0.0) ? (h4_65671 / ({ Value t140768 = element(X_65666, (i_65670 + 1.0)); (num(t140768) - num(element(X_65666, (i_65670 - 1.0)))); })) : 0.0); double q2_65680 = (({ double t140770 = i_65670; (t140770 < (num(n3_65669) - 2.0)); }) ? (h4_65671 / ({ Value t140769 = element(X_65666, (i_65670 + 2.0)); (num(t140769) - num(element(X_65666, i_65670))); })) : 0.0);
if (truthy(p_65679)) {
{
(void)({ const Value t140771 = w_65668; const Value t140772 = Value(0.0); const Value t140773 = element(t140771, t140772); const double t140774 = (num(t140773) - (b_65676 * p_65679)); put(t140771, t140772, Value(t140774)); t140774; });
(void)({ const Value t140775 = w_65668; const Value t140776 = Value(2.0); const Value t140777 = element(t140775, t140776); const Value t140778 = add(t140777, Value((b_65676 * p_65679))); put(t140775, t140776, t140778); t140778; });
}
} else {
{
(void)({ const Value t140779 = w_65668; const Value t140780 = Value(1.0); const Value t140781 = element(t140779, t140780); const double t140782 = (num(t140781) - b_65676); put(t140779, t140780, Value(t140782)); t140782; });
(void)({ const Value t140783 = w_65668; const Value t140784 = Value(2.0); const Value t140785 = element(t140783, t140784); const Value t140786 = add(t140785, Value(b_65676)); put(t140783, t140784, t140786); t140786; });
}
}
if (truthy(q2_65680)) {
{
(void)({ const Value t140787 = w_65668; const Value t140788 = Value(1.0); const Value t140789 = element(t140787, t140788); const double t140790 = (num(t140789) - (d_65678 * q2_65680)); put(t140787, t140788, Value(t140790)); t140790; });
(void)({ const Value t140791 = w_65668; const Value t140792 = Value(3.0); const Value t140793 = element(t140791, t140792); const Value t140794 = add(t140793, Value((d_65678 * q2_65680))); put(t140791, t140792, t140794); t140794; });
}
} else {
{
(void)({ const Value t140795 = w_65668; const Value t140796 = Value(1.0); const Value t140797 = element(t140795, t140796); const double t140798 = (num(t140797) - d_65678); put(t140795, t140796, Value(t140798)); t140798; });
(void)({ const Value t140799 = w_65668; const Value t140800 = Value(2.0); const Value t140801 = element(t140799, t140800); const Value t140802 = add(t140801, Value(d_65678)); put(t140799, t140800, t140802); t140802; });
}
}
return Value(i_65670);
}
// window_ 57133
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65733 = c[0]; Value h4_65734 = c[1]; Value r_65735 = c[2]; Value p_65736 = c[3]; 
(void)(h4_65734 = Value(Jmod((Jmod(num(h4_65734), 24.0) + 24.0), 24.0)));
Value d_65737 = ({ const Value t140892[] = {get(L3_65733, NM(378), SITE(96032)), p_65736, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1932, undefined, t140892, uint32_t(5)); });
if (less(d_65737, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_65735, Value(0.968), 1)) {
return d_65737;
}
if (less(r_65735, Value(0.8), 1)) {
return Value(0.0);
}
double w_65738 = (1.0 / 50.0); double on13_65739 = (16.4 + (3.6 * num(({ const Value t140893[] = {Value(({ double t140894 = (num(r_65735) * 7.31); (t140894 + (num(p_65736) * 0.37)); }))}; call(G.frac3_1938, undefined, t140893, uint32_t(1)); })))); double off3_65740 = (21.0 + (3.1 * num(({ const Value t140895[] = {({ const Value t140896[] = {Value(({ double t140897 = (num(p_65736) * 5.17); (t140897 + (num(r_65735) * 2.3)); }))}; call(G.frac3_1938, undefined, t140896, uint32_t(1)); })}; call(G.S6_1933, undefined, t140895, uint32_t(1)); })))); double e_65741 = ({ double t140904 = ({ Value t140900 = ({ const Value t140898[] = {Value(((num(h4_65734) - on13_65739) / w_65738))}; call(G.clamp4_256, undefined, t140898, uint32_t(1)); }); (num(t140900) * num(({ const Value t140899[] = {Value(((off3_65740 - num(h4_65734)) / w_65738))}; call(G.clamp4_256, undefined, t140899, uint32_t(1)); }))); }); (t140904 + ({ Value t140903 = ({ const Value t140901[] = {Value(((num(add(h4_65734, Value(24.0))) - on13_65739) / w_65738))}; call(G.clamp4_256, undefined, t140901, uint32_t(1)); }); (num(t140903) * num(({ const Value t140902[] = {Value((((off3_65740 - num(h4_65734)) - 24.0) / w_65738))}; call(G.clamp4_256, undefined, t140902, uint32_t(1)); }))); })); }); double m0_65742 = (4.9 + (2.2 * num(({ const Value t140905[] = {Value((num(r_65735) * 13.7))}; call(G.frac3_1938, undefined, t140905, uint32_t(1)); })))); double m3_65743 = ((Jmod((num(r_65735) * 10.0), 1.0) < 0.62) ? ({ Value t140909 = ({ const Value t140906[] = {Value(((num(h4_65734) - m0_65742) / w_65738))}; call(G.clamp4_256, undefined, t140906, uint32_t(1)); }); (num(t140909) * num(({ const Value t140907[] = {Value((({ double t140908 = ((m0_65742 + 0.5) + (1.4 * num(p_65736))); (t140908 - num(h4_65734)); }) / w_65738))}; call(G.clamp4_256, undefined, t140907, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_65737) * Jmax(e_65741, m3_65743)));
}
// alive 57294
Value w10458(const Call& c) { (void)c;     Value K_65772 = c[0]; Value P15_65773 = c[1]; Value f3_65774 = c[2]; 
if (truthy(get(K_65772, NM(530), SITE(96104)))) {
(void)({ const Value t141010 = get(K_65772, NM(530), SITE(96105)); ({ const Value t141011[] = {f3_65774}; invoke(t141010, NM(2), SITE(96106), t141011, uint32_t(1)); }); });
} else {
(void)({ const Value t141012[] = {K_65772, P15_65773}; call(f3_65774, undefined, t141012, uint32_t(2)); });
}
return undefined;
}
// liveOf 58227
Value w10536(const Call& c) { Globals& G = *now_; (void)c;     Value w_66271 = c[0]; 
return ({ const Value t142044[] = {w_66271}; call(G.landOf_2008, undefined, t142044, uint32_t(1)); });
}
// woodbridge 63211
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_66523 = c[0]; Value i_66524 = c[1]; Value T5_66525 = c[2]; 
Value R5_66526 = ({ const Value t142686[] = {K_66523}; call(G.river3_2033, undefined, t142686, uint32_t(1)); });
if (!truthy(R5_66526)) {
return undefined;
}
double z_66527 = 128.0;
if ((less(({ const Value t142687[] = {get(K_66523, NM(150), SITE(97128)), Value((num(get(i_66524, NM(78), SITE(97129))) - 80.0))}; call(G.far2_543, undefined, t142687, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t142688[] = {get(K_66523, NM(150), SITE(97130)), add(get(i_66524, NM(78), SITE(97131)), Value(80.0))}; call(G.far2_543, undefined, t142688, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_66528 = ({ Value t142689 = get(K_66523, NM(202), SITE(97132)); (num(t142689) / num(add(Value(z_66527), get(K_66523, NM(314), SITE(97133))))); }); Value P15_66529 = ({ const Value t142690[] = {K_66523, ({ Obj* t142691 = object(4); copyInto(t142691, T5_66525); t142691->put(NM(114), ({ const Value t142692 = K_66523; ({ const Value t142693[] = {get(i_66524, NM(78), SITE(97134)), Value(z_66527)}; invoke(t142692, NM(323), SITE(97135), t142693, uint32_t(2)); }); })); t142691->put(NM(8), ({ const Value t142694 = K_66523; ({ const Value t142695[] = {get(R5_66526, NM(449), SITE(97136)), Value(z_66527)}; invoke(t142694, NM(324), SITE(97137), t142695, uint32_t(2)); }); })); t142691->put(NM(265), Value(m3_66528)); Value{t142691}; }), made(SHAPE(231), {Value((less(({ const Value t142696 = T5_66525; ({ const Value t142697[] = {Value(1.0)}; invoke(t142696, NM(158), SITE(97138), t142697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142690, uint32_t(3)); }); Value wood4_66530 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_66531 = 92.0;
Value st4_66532 = Value(array());
{ double e_66533 = 0.0;
for (; (e_66533 <= 16.0); (e_66533 = (e_66533 + 1.0))) {
{
double a2_66534 = ((-l_66531) + (((e_66533 * 2.0) * l_66531) / 16.0));
(void)({ const Value t142699 = st4_66532; ({ const Value t142700[] = {listed({listed({Value(a2_66534), Value((-1.0))}), listed({Value(a2_66534), Value(2.6)})}), listed({listed({Value((a2_66534 + 1.2)), Value((-1.0))}), listed({Value((a2_66534 + 1.2)), Value(2.6)})})}; invoke(t142699, NM(2), SITE(97139), t142700, uint32_t(2)); }); });
}
} }
(void)({ const Value t142701 = P15_66529; ({ const Value t142702[] = {st4_66532, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_66528)))}; invoke(t142701, NM(276), SITE(97140), t142702, uint32_t(3)); }); });
for (Walk t142703(listed({Value((-1.0)), Value(1.0)})); t142703.next();) { Value d_66535 = t142703.now();
{
(void)({ const Value t142704 = P15_66529; ({ const Value t142705[] = {listed({listed({Value((num(d_66535) * (l_66531 - 2.0))), Value((-1.0))}), listed({Value((num(d_66535) * (l_66531 - 2.0))), Value(2.4)}), listed({Value((num(d_66535) * (l_66531 + 22.0))), Value(1.6)}), listed({Value((num(d_66535) * (l_66531 + 30.0))), Value((-1.0))})}), G.STONE2_2036}; invoke(t142704, NM(275), SITE(97141), t142705, uint32_t(2)); }); });
(void)({ const Value t142706 = P15_66529; ({ const Value t142707[] = {Value((num(d_66535) * (l_66531 + 9.0))), Value(1.8), Value(12.0), TX(91), add(Value(2.0), d_66535)}; invoke(t142706, NM(291), SITE(97142), t142707, uint32_t(5)); }); });
(void)({ const Value t142708 = P15_66529; ({ const Value t142709[] = {Value((num(d_66535) * (l_66531 + 18.0))), Value(1.4), Value(9.0), TX(91), Value(4.0)}; invoke(t142708, NM(291), SITE(97143), t142709, uint32_t(5)); }); });
}
}
(void)({ const Value t142710 = P15_66529; ({ const Value t142711[] = {Value((-l_66531)), Value(2.5), Value((2.0 * l_66531)), Value(1.3), wood4_66530}; invoke(t142710, NM(113), SITE(97144), t142711, uint32_t(5)); }); });
(void)({ const Value t142712 = P15_66529; ({ const Value t142713[] = {Value((-l_66531)), Value(3.8), Value((2.0 * l_66531)), Value(1.5), ({ const Value t142714 = K_66523; ({ const Value t142715[] = {({ const Value t142716 = K_66523; ({ const Value t142717[] = {({ const Value t142718 = get(K_66523, NM(192), SITE(97145)); ({ const Value t142719[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t142718, NM(297), SITE(97146), t142719, uint32_t(1)); }); }), G.WARM4_460, Value((0.45 * num(({ const Value t142720 = get(K_66523, NM(192), SITE(97147)); ({ const Value t142721[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t142720, NM(132), SITE(97148), t142721, uint32_t(4)); }); }))))}; invoke(t142716, NM(264), SITE(97149), t142717, uint32_t(3)); }); })}; invoke(t142714, NM(263), SITE(97150), t142715, uint32_t(1)); }); }), Value(false)}; invoke(t142712, NM(113), SITE(97151), t142713, uint32_t(6)); }); });
(void)({ const Value t142722 = P15_66529; ({ const Value t142723[] = {({ const Value t142724 = global(NM(175), SITE(97152)); ({ const Value t142725[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10571, "", 2, {Value(l_66531)}, 2))}; invoke(t142724, NM(131), SITE(97153), t142725, uint32_t(2)); }); }), wood4_66530, Value(1.0)}; invoke(t142722, NM(276), SITE(97154), t142723, uint32_t(3)); }); });
(void)({ const Value t142726 = P15_66529; ({ const Value t142727[] = {listed({listed({Value(((-l_66531) - 1.0)), Value(5.1)}), listed({Value(((-l_66531) + 0.6)), Value(7.9)}), listed({Value((l_66531 - 0.6)), Value(7.9)}), listed({Value((l_66531 + 1.0)), Value(5.1)})}), ({ const Value t142728 = P15_66529; ({ const Value t142729[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142728, NM(279), SITE(97155), t142729, uint32_t(1)); }); })}; invoke(t142726, NM(275), SITE(97156), t142727, uint32_t(2)); }); });
if ((less(get(K_66523, NM(358), SITE(97157)), Value(0.3), 0) && less(get(K_66523, NM(305), SITE(97158)), Value(0.5), 0))) {
{ double e_66538 = 0.0;
for (; (e_66538 < 46.0); (e_66538 = (e_66538 + 1.0))) {
(void)({ const Value t142731 = P15_66529; ({ const Value t142732[] = {Value((((-l_66531) + 1.0) + (e_66538 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t142733 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t142733, double(i32(e_66538) & i32(1.0))); }), Value(false)}; invoke(t142731, NM(113), SITE(97159), t142732, uint32_t(6)); }); });
} }
}
(void)({ const Value t142734 = P15_66529; ({ const Value t142735[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t142734, NM(285), SITE(97160), t142735, uint32_t(5)); }); });
(void)({ const Value t142736 = P15_66529; ({ const Value t142737[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t142738 = P15_66529; ({ const Value t142739[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142738, NM(279), SITE(97161), t142739, uint32_t(1)); }); })}; invoke(t142736, NM(275), SITE(97162), t142737, uint32_t(2)); }); });
(void)({ const Value t142740 = P15_66529; ({ const Value t142741[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_66524, NM(137), SITE(97163))}; invoke(t142740, NM(284), SITE(97164), t142741, uint32_t(9)); }); });
(void)({ const Value t142742 = P15_66529; ({ const Value t142743[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t142742, NM(282), SITE(97165), t142743, uint32_t(3)); }); });
{ double e_66539 = 0.0;
for (; (e_66539 < 5.0); (e_66539 = (e_66539 + 1.0))) {
{
double a2_66540 = ({ double t142746 = ((-70.0) + (e_66539 * 8.0)); (t142746 + (2.0 * std::sin(({ double t142745 = (num(get(K_66523, NM(154), SITE(97166))) * 0.2); (t142745 + e_66539); })))); });
(void)({ const Value t142747 = P15_66529; ({ const Value t142748[] = {listed({listed({Value(a2_66540), Value(0.0)}), listed({Value((a2_66540 + 0.3)), Value(0.5)}), listed({Value((a2_66540 + 1.0)), Value(0.45)}), listed({Value((a2_66540 + 1.1)), Value(1.1)}), listed({Value((a2_66540 + 1.4)), Value(0.9)}), listed({Value((a2_66540 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t142747, NM(275), SITE(97167), t142748, uint32_t(3)); }); });
}
} }
(void)({ const Value t142749[] = {K_66523, P15_66529, Value((-l_66531)), Value(l_66531), Value(3.0)}; call(G.mirror_471, undefined, t142749, uint32_t(5)); });
return undefined;
}
// function 63376
Value w10584(const Call& c) { (void)c;     const Value t143079 = listOf(c[0]); Value x_66651 = element(t143079, 0.0); Value y_66652 = element(t143079, 1.0); 
return listed({x_66651, y_66652});
}
// y 63807
Value w10631(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66939 = c.fn->held_()[0];  Value z_66943 = c[0]; 
double e_66944 = 0.0;
while ((({ double t143784 = e_66944; (t143784 < (num(lengthOf(l_66939, SITE(97839))) - 2.0)); }) && less(z_66943, element(element(l_66939, (e_66944 + 1.0)), 0.0), 1))) {
(e_66944 = (e_66944 + 1.0));
}
const Value t143785 = listOf(element(l_66939, e_66944)); Value a2_66945 = element(t143785, 0.0); Value p_66946 = element(t143785, 1.0); const Value t143786 = listOf(element(l_66939, (e_66944 + 1.0))); Value b_66947 = element(t143786, 0.0); Value q2_66948 = element(t143786, 1.0); Value u_66949 = ({ const Value t143787[] = {Value(({ double t143788 = (num(z_66943) - num(a2_66945)); (t143788 / (num(b_66947) - num(a2_66945))); }))}; call(G.clamp4_256, undefined, t143787, uint32_t(1)); });
return Value(({ Value t143792 = ({ const Value t143789[] = {p_66946, q2_66948, u_66949}; call(G.mix3_257, undefined, t143789, uint32_t(3)); }); (num(t143792) - ({ double t143791 = ({ double t143790 = (4.0 * num(u_66949)); (t143790 * (1.0 - num(u_66949))); }); (t143791 * Jmin(7.0, ((num(b_66947) - num(a2_66945)) * 0.02))); })); }));
}
// swisslake 64161
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67110 = c[0]; Value X_67111 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t144336[] = {sd_67110, Value(1422.0), Value((num(X_67111) / 3000.0))}; call(G.noise_261, undefined, t144336, uint32_t(3)); })))));
}
// function 64796
Value w10744(const Call& c) { (void)c;     Value e_67403 = c[0]; 
return Value(less(get(e_67403, NM(358), SITE(98477)), Value(0.5), 1));
}
// cheesefire 65033
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_67544 = c[0]; Value q2_67545 = c[1]; Value T5_67546 = c[2]; 
Value P15_67547 = f139(K_67544, T5_67546, undefined);
(void)({ const Value t145101 = P15_67547; ({ const Value t145102[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t145101, NM(276), SITE(98648), t145102, uint32_t(3)); }); });
(void)({ const Value t145103 = P15_67547; ({ const Value t145104[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t145103, NM(275), SITE(98649), t145104, uint32_t(2)); }); });
(void)({ const Value t145105 = P15_67547; ({ const Value t145106[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t145105, NM(113), SITE(98650), t145106, uint32_t(5)); }); });
(void)({ const Value t145107 = P15_67547; ({ const Value t145108[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t145107, NM(289), SITE(98651), t145108, uint32_t(6)); }); });
for (Walk t145109(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t145109.next();) { const Value t145110 = listOf(t145109.now()); Value w_67548 = element(t145110, 0.0); Value h4_67549 = element(t145110, 1.0); Value q3_67550 = element(t145110, 2.0);
{
double f3_67551 = (0.08 * std::sin(({ double t145111 = (num(get(K_67544, NM(154), SITE(98652))) * 9.0); (t145111 + (num(w_67548) * 20.0)); })));
(void)({ const Value t145112 = P15_67547; ({ const Value t145113[] = {listed({listed({Value((-num(w_67548))), Value(0.06)}), listed({Value(((-num(w_67548)) * 0.8)), Value((num(h4_67549) * 0.55))}), listed({Value(((-num(w_67548)) * 0.35)), Value((num(h4_67549) * 0.4))}), listed({Value(f3_67551), h4_67549}), listed({Value((num(w_67548) * 0.4)), Value((num(h4_67549) * 0.45))}), listed({Value((num(w_67548) * 0.85)), Value(((num(h4_67549) * 0.7) + f3_67551))}), listed({w_67548, Value(0.06)})}), ({ const Value t145114 = K_67544; ({ const Value t145115[] = {q3_67550, Value(0.9)}; invoke(t145114, NM(263), SITE(98653), t145115, uint32_t(2)); }); }), Value(false)}; invoke(t145112, NM(275), SITE(98654), t145113, uint32_t(3)); }); });
}
}
(void)({ const Value t145116 = P15_67547; ({ const Value t145117[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t145116, NM(290), SITE(98655), t145117, uint32_t(7)); }); });
(void)({ const Value t145118 = P15_67547; ({ const Value t145119[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t145118, NM(113), SITE(98656), t145119, uint32_t(5)); }); });
(void)({ const Value t145120 = P15_67547; ({ const Value t145121[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_67547, NM(269), SITE(98657)), Value(1.0)}; invoke(t145120, NM(276), SITE(98658), t145121, uint32_t(3)); }); });
{ double e_67552 = 0.0;
for (; (e_67552 < 3.0); (e_67552 = (e_67552 + 1.0))) {
{ double u_67553 = 0.0;
for (; (u_67553 < 2.0); (u_67553 = (u_67553 + 1.0))) {
(void)({ const Value t145124 = P15_67547; ({ const Value t145125[] = {Value((2.1 + (e_67552 * 0.82))), Value((0.84 + (u_67553 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t145124, NM(113), SITE(98659), t145125, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t145126[] = {K_67544}; call(G.out4_2129, undefined, t145126, uint32_t(1)); }))) {
{
(void)({ const Value t145127[] = {K_67544, q2_67545, Value(1.3), made(SHAPE(1663), {TX(951), Value((-1.0)), TX(1266)})}; call(G.one3_2132, undefined, t145127, uint32_t(4)); });
(void)({ const Value t145128[] = {K_67544, q2_67545, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2132, undefined, t145128, uint32_t(5)); });
(void)({ const Value t145129 = K_67544; ({ const Value t145130[] = {add(get(q2_67545, NM(78), SITE(98660)), Value(6.3)), get(q2_67545, NM(139), SITE(98661)), ({ const Value t145131[] = {K_67544, get(q2_67545, NM(141), SITE(98662))}; call(G.kids_469, undefined, t145131, uint32_t(2)); })}; invoke(t145129, NM(157), SITE(98663), t145130, uint32_t(3)); }); });
}
}
return undefined;
}
// text 65773
Value w10844(const Call& c) { (void)c;   const Value m3_67807 = c.fn->held_()[0]; const Value K_67804 = c.fn->held_()[1]; const Value c2_67810 = c.fn->held_()[2]; const Value X_67811 = c.fn->held_()[3]; const Value Y_67812 = c.fn->held_()[4]; const Value x_67805 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value t_67836 = c[0]; Value a2_67837 = c[1]; Value b_67838 = c[2]; Value h4_67839 = c[3]; Value col_67840 = c[4]; Value t145747 = c[5]; if (t145747.undef()) t145747 = TX(11); Value al_67841 = t145747; Value t145748 = c[6]; if (t145748.undef()) t145748 = Value(700.0); Value w_67842 = t145748; 
if (((num(h4_67839) * num(m3_67807)) < 3.4)) {
return undefined;
}
(void)({ const Value t145751 = ({ const Value t145749 = K_67804; ({ const Value t145750[] = {Value((num(h4_67839) * num(m3_67807))), w_67842}; invoke(t145749, NM(312), SITE(99046), t145750, uint32_t(2)); }); }); set(c2_67810, NM(26), t145751, SITE(99047)); t145751; });
(void)({ const Value t145752 = al_67841; set(c2_67810, NM(31), t145752, SITE(99048)); t145752; });
(void)({ const Value t145753 = col_67840; set(c2_67810, NM(27), t145753, SITE(99049)); t145753; });
(void)({ const Value t145754 = c2_67810; ({ const Value t145755[] = {t_67836, f10838(a2_67837, x_67805, m3_67807, dir_67809), Value(f10839(b_67838, y_67806, m3_67807))}; invoke(t145754, NM(33), SITE(99050), t145755, uint32_t(3)); }); });
(void)({ const Value t145756 = TX(13); set(c2_67810, NM(31), t145756, SITE(99051)); t145756; });
return undefined;
}
// giant 66766
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_68256 = c[0]; Value i_68257 = c[1]; Value T5_68258 = c[2]; 
const Value t146969 = T5_68258; needObject(t146969); Value r_68259 = get(t146969, NM(158), SITE(99723)); Value P15_68260 = ({ const Value t146970[] = {K_68256, get(T5_68258, NM(114), SITE(99724)), add(get(T5_68258, NM(8), SITE(99725)), Value(1.0)), Value((num(get(T5_68258, NM(265), SITE(99726))) * 1.02)), get(T5_68258, NM(49), SITE(99727))}; call(G.pen4_2165, undefined, t146970, uint32_t(5)); }); Value mat5_68261 = ({ const Value t146971[] = {K_68256}; call(G.near5_2163, undefined, t146971, uint32_t(1)); }); const Value t146972 = K_68256; needObject(t146972); Value c2_68262 = get(t146972, NM(160), SITE(99728)); Value sh3_68263 = ({ const Value t146973[] = {({ Value t146975 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t146975, double(i32((num(({ const Value t146974[] = {Value(1.0)}; call(r_68259, undefined, t146974, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_68261, undefined, t146973, uint32_t(1)); }); Value jean_68264 = ({ const Value t146976[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_68261, undefined, t146976, uint32_t(1)); }); Value skin3_68265 = ({ const Value t146977[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_68261, undefined, t146977, uint32_t(1)); }); Value tan_68266 = ({ const Value t146978[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_68261, undefined, t146978, uint32_t(1)); });
(void)({ const double t146979 = 1.0; set(c2_68262, NM(183), Value(t146979), SITE(99729)); t146979; });
(void)({ const Value t146980 = P15_68260; ({ const Value t146981[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t146982[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_68261, undefined, t146982, uint32_t(1)); })}; invoke(t146980, NM(113), SITE(99730), t146981, uint32_t(5)); }); });
(void)({ const Value t146983 = P15_68260; ({ const Value t146984[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_68264}; invoke(t146983, NM(275), SITE(99731), t146984, uint32_t(2)); }); });
(void)({ const Value t146985 = P15_68260; ({ const Value t146986[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_68263}; invoke(t146985, NM(275), SITE(99732), t146986, uint32_t(2)); }); });
(void)({ const Value t146987 = P15_68260; ({ const Value t146988[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t146989[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_68261, undefined, t146989, uint32_t(1)); })}; invoke(t146987, NM(113), SITE(99733), t146988, uint32_t(5)); }); });
(void)({ const Value t146990 = P15_68260; ({ const Value t146991[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_68263, Value(Jmax(2.0, (0.62 * num(get(T5_68258, NM(265), SITE(99734))))))}; invoke(t146990, NM(276), SITE(99735), t146991, uint32_t(3)); }); });
(void)({ const Value t146992 = P15_68260; ({ const Value t146993[] = {Value(0.0), Value(7.5), Value(0.68), skin3_68265, Value(true)}; invoke(t146992, NM(262), SITE(99736), t146993, uint32_t(5)); }); });
(void)({ const Value t146994 = P15_68260; ({ const Value t146995[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_68266}; invoke(t146994, NM(275), SITE(99737), t146995, uint32_t(2)); }); });
if (less(({ const Value t146996[] = {Value(2.0)}; call(r_68259, undefined, t146996, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146997 = P15_68260; ({ const Value t146998[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t146999[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_68261, undefined, t146999, uint32_t(1)); }), Value(true)}; invoke(t146997, NM(262), SITE(99738), t146998, uint32_t(5)); }); });
(void)({ const Value t147000 = P15_68260; ({ const Value t147001[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t147002[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_68261, undefined, t147002, uint32_t(1)); }), Value(true)}; invoke(t147000, NM(262), SITE(99739), t147001, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147003 = P15_68260; ({ const Value t147004[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t147005[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_68261, undefined, t147005, uint32_t(1)); })}; invoke(t147003, NM(275), SITE(99740), t147004, uint32_t(2)); }); });
(void)({ const Value t147006 = P15_68260; ({ const Value t147007[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t147008[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_68261, undefined, t147008, uint32_t(1)); })}; invoke(t147006, NM(275), SITE(99741), t147007, uint32_t(2)); }); });
}
}
if (less(get(T5_68258, NM(265), SITE(99742)), Value(4.0), 1)) {
{
(void)({ const Value t147009 = P15_68260; ({ const Value t147010[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t147011 = K_68256; ({ const Value t147012[] = {G.BLACK8_2160, Value(0.7)}; invoke(t147011, NM(263), SITE(99743), t147012, uint32_t(2)); }); }), Value(1.0)}; invoke(t147009, NM(276), SITE(99744), t147010, uint32_t(3)); }); });
}
}
(void)({ const Value t147013 = P15_68260; ({ const Value t147014[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t147015[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_68261, undefined, t147015, uint32_t(1)); })}; invoke(t147013, NM(113), SITE(99745), t147014, uint32_t(5)); }); });
(void)({ const Value t147016 = P15_68260; ({ const Value t147017[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t147018[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_68261, undefined, t147018, uint32_t(1)); })}; invoke(t147016, NM(275), SITE(99746), t147017, uint32_t(2)); }); });
(void)({ const Value t147019 = P15_68260; ({ const Value t147020[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t147021 = K_68256; ({ const Value t147022[] = {({ const Value t147023 = K_68256; ({ const Value t147024[] = {({ const Value t147025 = get(K_68256, NM(192), SITE(99747)); ({ const Value t147026[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t147025, NM(297), SITE(99748), t147026, uint32_t(1)); }); }), G.WARM11_2159, Value((0.8 * num(get(get(K_68256, NM(192), SITE(99749)), NM(224), SITE(99750)))))}; invoke(t147023, NM(264), SITE(99751), t147024, uint32_t(3)); }); })}; invoke(t147021, NM(263), SITE(99752), t147022, uint32_t(1)); }); })}; invoke(t147019, NM(113), SITE(99753), t147020, uint32_t(5)); }); });
(void)({ const Value t147027 = P15_68260; ({ const Value t147028[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t147029[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_68261, undefined, t147029, uint32_t(1)); })}; invoke(t147027, NM(113), SITE(99754), t147028, uint32_t(5)); }); });
(void)({ const Value t147030 = P15_68260; ({ const Value t147031[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t147032[] = {K_68256, Value(0.1)}; call(G.pane2_2164, undefined, t147032, uint32_t(2)); })}; invoke(t147030, NM(113), SITE(99755), t147031, uint32_t(5)); }); });
(void)({ const Value t147033[] = {K_68256, P15_68260, (less(({ const Value t147034[] = {Value(2.0)}; call(r_68259, undefined, t147034, uint32_t(1)); }), Value(0.5), 0) ? TX(7572) : TX(7573)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2162, NM(1042), SITE(99756)), ({ const Value t147035[] = {K_68256, get(i_68257, NM(137), SITE(99757))}; call(G.flick_2169, undefined, t147035, uint32_t(2)); })}; call(G.neonText_2168, undefined, t147033, uint32_t(8)); });
(void)({ const Value t147036[] = {K_68256, Value((1.0 - num(({ const Value t147037[] = {K_68256, ({ const Value t147038[] = {Value(63.0)}; call(r_68259, undefined, t147038, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2197, undefined, t147037, uint32_t(4)); })))), Value(function(w10912, "", 0, {K_68256, i_68257}, 2))}; call(G.shown_2198, undefined, t147036, uint32_t(3)); });
return undefined;
}
// cairns 71200
Value w11320(const Call& c) { Globals& G = *now_; (void)c;     Value K_70347 = c[0]; Value q2_70348 = c[1]; Value T5_70349 = c[2]; 
Value P15_70350 = f139(K_70347, T5_70349, undefined);
for (Walk t152127(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t152127.next();) { const Value t152128 = listOf(t152127.now()); Value a2_70351 = element(t152128, 0.0); Value n3_70352 = element(t152128, 1.0);
{ double e_70353 = 0.0;
for (; less(Value(e_70353), n3_70352, 0); (e_70353 = (e_70353 + 1.0))) {
(void)({ const Value t152130 = P15_70350; ({ const Value t152131[] = {add(a2_70351, Value((0.06 * std::sin(num(add(Value((e_70353 * 3.0)), a2_70351)))))), Value((0.1 + (e_70353 * 0.17))), Value((0.3 - (e_70353 * 0.033))), Value(0.1), (truthy(double(i32(e_70353) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t152130, NM(278), SITE(102947), t152131, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t152135 = ({ const Value t152132[] = {K_70347}; call(G.out5_2340, undefined, t152132, uint32_t(1)); }); !truthy(t152135) ? t152135 : Value(less(({ const Value t152133 = T5_70349; ({ const Value t152134[] = {Value(2.0)}; invoke(t152133, NM(158), SITE(102948), t152134, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t152136[] = {K_70347, q2_70348, Value(2.6), made(SHAPE(1704), {TX(951), Value((-1.0)), Value(2.0)})}; call(G.one4_2343, undefined, t152136, uint32_t(4)); });
}
return undefined;
}
// parade 71368
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_70444 = c[0]; Value q2_70445 = c[1]; Value T5_70446 = c[2]; 
if (less(get(get(K_70444, NM(151), SITE(103076)), NM(134), SITE(103077)), Value(0.3), 1)) {
return undefined;
}
Value g_70447 = ({ const Value t152340[] = {K_70444, Value(60.0), Value(0.9), Value((num(({ const Value t152341 = T5_70446; ({ const Value t152342[] = {Value(1.0)}; invoke(t152341, NM(158), SITE(103078), t152342, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152340, uint32_t(4)); }); Value P15_70448 = f139(K_70444, T5_70446, undefined);
{ double e_70450 = 0.0;
for (; (e_70450 < 8.0); (e_70450 = (e_70450 + 1.0))) {
{
double X2_70451 = ({ Value t152345 = get(g_70447, NM(7), SITE(103079)); (num(t152345) - (({ Value t152344 = get(g_70447, NM(145), SITE(103080)); (num(t152344) * e_70450); }) * 1.7)); });
(void)({ const Value t152346 = K_70444; ({ const Value t152347[] = {add(get(q2_70445, NM(78), SITE(103081)), Value(X2_70451)), get(q2_70445, NM(139), SITE(103082)), ({ Obj* t152348 = object(7); copyInto(t152348, ({ const Value t152349 = K_70444; ({ const Value t152350[] = {({ Value t152351 = get(q2_70445, NM(141), SITE(103083)); add(t152351, Value(e_70450)); })}; invoke(t152349, NM(379), SITE(103084), t152350, uint32_t(1)); }); })); t152348->put(NM(145), get(g_70447, NM(145), SITE(103085))); t152348->put(NM(142), Value(({ double t152352 = (num(get(K_70444, NM(154), SITE(103086))) * 5.0); (t152352 + (double(i32(e_70450) & i32(1.0)) * 0.2)); }))); t152348->put(NM(92), ({ Value t152353 = listed({TX(7960), TX(7961)}); element(t152353, double(i32(e_70450) & i32(1.0))); })); t152348->put(NM(98), TX(2172)); t152348->put(NM(104), Value(1.0)); t152348->put(NM(105), TX(7962)); Value{t152348}; })}; invoke(t152346, NM(157), SITE(103087), t152347, uint32_t(3)); }); });
if ((Jmod(e_70450, 3.0) == 0.0)) {
{
(void)({ const Value t152354 = P15_70448; ({ const Value t152355[] = {listed({listed({listed({Value((X2_70451 + 0.3)), Value(0.9)}), listed({Value((X2_70451 + 0.3)), Value(3.2)})})}), get(P15_70448, NM(269), SITE(103088)), Value(1.0)}; invoke(t152354, NM(276), SITE(103089), t152355, uint32_t(3)); }); });
(void)({ const Value t152356 = P15_70448; ({ const Value t152357[] = {listed({listed({Value((X2_70451 + 0.3)), Value(3.2)}), listed({Value((X2_70451 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t152358 = (num(get(K_70444, NM(154), SITE(103090))) * 4.0); (t152358 + e_70450); })))))}), listed({Value((X2_70451 + 1.5)), Value(2.3)}), listed({Value((X2_70451 + 0.3)), Value(2.4)})}), ({ Value t152359 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t152359, double(i32((e_70450 / 3.0)) | i32(0.0))); })}; invoke(t152356, NM(275), SITE(103091), t152357, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_70450, 3.0) == 1.0)) {
(void)({ const Value t152360 = P15_70448; ({ const Value t152361[] = {Value(({ double t152362 = (X2_70451 + (0.1 * num(get(g_70447, NM(145), SITE(103092))))); (t152362 - (0.3 * double(less(get(g_70447, NM(145), SITE(103093)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t152360, NM(113), SITE(103094), t152361, uint32_t(5)); }); });
}
}
}
} }
Value X_70449 = ({ Value t152363 = get(g_70447, NM(7), SITE(103095)); add(t152363, Value((num(get(g_70447, NM(145), SITE(103096))) * 3.4))); });
{
double w_70452 = std::sin((num(get(K_70444, NM(154), SITE(103097))) * 3.0)); double a2_70453 = (0.3 * w_70452);
(void)({ const Value t152364 = P15_70448; ({ const Value t152365[] = {listed({listed({Value((num(X_70449) - 0.12)), Value(1.75)}), listed({Value(((num(X_70449) - 0.12) - a2_70453)), Value(0.0)}), listed({Value((num(add(X_70449, Value(0.02))) - a2_70453)), Value(0.0)}), listed({add(X_70449, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t152364, NM(275), SITE(103098), t152365, uint32_t(2)); }); });
(void)({ const Value t152366 = P15_70448; ({ const Value t152367[] = {listed({listed({Value((num(X_70449) - 0.1)), Value(1.75)}), listed({Value(((num(X_70449) - 0.02) + a2_70453)), Value(0.0)}), listed({add(add(X_70449, Value(0.12)), Value(a2_70453)), Value(0.0)}), listed({add(X_70449, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t152366, NM(275), SITE(103099), t152367, uint32_t(2)); }); });
(void)({ const Value t152368[] = {K_70444, get(q2_70445, NM(139), SITE(103100)), ({ const Value t152369 = P15_70448; ({ const Value t152370[] = {X_70449}; invoke(t152369, NM(114), SITE(103101), t152370, uint32_t(1)); }); }), ({ const Value t152371 = P15_70448; ({ const Value t152372[] = {Value(1.02)}; invoke(t152371, NM(271), SITE(103102), t152372, uint32_t(1)); }); }), add(get(q2_70445, NM(141), SITE(103103)), Value(21.0)), made(SHAPE(1737), {({ const Value t152373 = get(g_70447, NM(145), SITE(103104)); truthy(t152373) ? t152373 : Value(1.0); }), TX(1291), TX(7963), TX(7964), made(SHAPE(1738), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_70444, NM(154), SITE(103105))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2344, undefined, t152368, uint32_t(6)); });
(void)({ const Value t152374 = P15_70448; ({ const Value t152375[] = {Value((num(X_70449) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152374, NM(113), SITE(103106), t152375, uint32_t(5)); }); });
(void)({ const Value t152376 = P15_70448; ({ const Value t152377[] = {Value((num(X_70449) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t152376, NM(113), SITE(103107), t152377, uint32_t(5)); }); });
}
return undefined;
}
// petrilogs 71870
Value w11392(const Call& c) { (void)c;     Value K_70747 = c[0]; Value q2_70748 = c[1]; Value T5_70749 = c[2]; 
Value P15_70750 = f139(K_70747, T5_70749, undefined); double n3_70751 = (3.0 + double(i32((num(({ const Value t153124 = T5_70749; ({ const Value t153125[] = {Value(1.0)}; invoke(t153124, NM(158), SITE(103549), t153125, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t153126 = T5_70749; ({ const Value t153127[] = {get(T5_70749, NM(7), SITE(103550)), get(T5_70749, NM(8), SITE(103551)), Value(3.4)}; invoke(t153126, NM(341), SITE(103552), t153127, uint32_t(3)); }); });
{ double e_70752 = 0.0;
for (; (e_70752 < n3_70751); (e_70752 = (e_70752 + 1.0))) {
{
Value a2_70753 = ({ double t153131 = ((-4.0) + (e_70752 * 2.2)); add(Value(t153131), ({ const Value t153129 = T5_70749; ({ const Value t153130[] = {Value((e_70752 + 4.0))}; invoke(t153129, NM(158), SITE(103553), t153130, uint32_t(1)); }); })); }); double t_70754 = (0.5 + (0.5 * num(({ const Value t153132 = T5_70749; ({ const Value t153133[] = {Value((e_70752 + 8.0))}; invoke(t153132, NM(158), SITE(103554), t153133, uint32_t(1)); }); })))); double w_70755 = (1.2 + (1.6 * num(({ const Value t153134 = T5_70749; ({ const Value t153135[] = {Value((e_70752 + 12.0))}; invoke(t153134, NM(158), SITE(103555), t153135, uint32_t(1)); }); }))));
(void)({ const Value t153136 = P15_70750; ({ const Value t153137[] = {a2_70753, Value(0.0), Value(w_70755), Value(t_70754), ({ Value t153138 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t153138, Jmod(e_70752, 3.0)); })}; invoke(t153136, NM(113), SITE(103556), t153137, uint32_t(5)); }); });
(void)({ const Value t153139 = P15_70750; ({ const Value t153140[] = {listed({listed({listed({add(a2_70753, Value((w_70755 * 0.5))), Value(0.02)}), listed({add(a2_70753, Value((w_70755 * 0.5))), Value(t_70754)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t153139, NM(276), SITE(103557), t153140, uint32_t(3)); }); });
(void)({ const Value t153141 = P15_70750; ({ const Value t153142[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.36)), Value((t_70754 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t153141, NM(278), SITE(103558), t153142, uint32_t(5)); }); });
(void)({ const Value t153143 = P15_70750; ({ const Value t153144[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.22)), Value((t_70754 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t153143, NM(278), SITE(103559), t153144, uint32_t(6)); }); });
(void)({ const Value t153145 = P15_70750; ({ const Value t153146[] = {a2_70753, Value((t_70754 / 2.0)), Value((t_70754 * 0.08)), Value((t_70754 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t153145, NM(278), SITE(103560), t153146, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 72167
Value w11431(const Call& c) { (void)c;   const Value n3_70959 = c.fn->held_()[0]; const Value a2_70955 = c.fn->held_()[1]; const Value d_70957 = c.fn->held_()[2]; const Value b_70956 = c.fn->held_()[3]; const Value e_70958 = c.fn->held_()[4]; const Value v_70962 = c.fn->held_()[5]; const Value r_70961 = c.fn->held_()[6]; const Value q2_70960 = c.fn->held_()[7];  Value K2_70963 = c[0]; Value P16_70964 = c[1]; 
return ({ const Value t153640 = P16_70964; ({ const Value t153641[] = {n3_70959, Value(function(w11432, "", 1, {n3_70959, a2_70955, d_70957, b_70956, e_70958, K2_70963, v_70962}, 2)), Value(Jmax(1.0, num(r_70961))), q2_70960}; invoke(t153640, NM(288), SITE(103890), t153641, uint32_t(4)); }); });
}
// function 72167
Value w11432(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_70959 = c.fn->held_()[0]; const Value a2_70955 = c.fn->held_()[1]; const Value d_70957 = c.fn->held_()[2]; const Value b_70956 = c.fn->held_()[3]; const Value e_70958 = c.fn->held_()[4]; const Value K2_70963 = c.fn->held_()[5]; const Value v_70962 = c.fn->held_()[6];  Value k_70965 = c[0]; 
double u_70966 = (num(add(k_70965, Value(0.5))) / num(n3_70959));
return listed({({ const Value t153642[] = {a2_70955, d_70957, Value(u_70966)}; call(G.mix3_257, undefined, t153642, uint32_t(3)); }), ({ const Value t153643[] = {b_70956, e_70958, Value(u_70966)}; call(G.mix3_257, undefined, t153643, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t153644 = (num(get(K2_70963, NM(154), SITE(103891))) * num(v_70962)); (t153644 - (num(k_70965) * 0.85)); })))))});
}
// irontower 72376
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_71084 = c[0]; Value i_71085 = c[1]; Value T5_71086 = c[2]; 
Value P15_71087 = ({ const Value t153974[] = {K_71084, T5_71086}; call(G.kit4_2359, undefined, t153974, uint32_t(2)); }); Value d_71088 = get(get(K_71084, NM(192), SITE(104084)), NM(224), SITE(104085)); Value q2_71089 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_71090 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t153975 = P15_71087; ({ const Value t153976[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_71090}; invoke(t153975, NM(113), SITE(104086), t153976, uint32_t(5)); }); });
(void)({ const Value t153977 = P15_71087; ({ const Value t153978[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_71090}; invoke(t153977, NM(113), SITE(104087), t153978, uint32_t(5)); }); });
(void)({ const Value t153979 = P15_71087; ({ const Value t153980[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_71085, NM(137), SITE(104088))}; invoke(t153979, NM(284), SITE(104089), t153980, uint32_t(9)); }); });
(void)({ const Value t153981 = P15_71087; ({ const Value t153982[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t153983 = P15_71087; ({ const Value t153984[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t153983, NM(279), SITE(104090), t153984, uint32_t(1)); }); })}; invoke(t153981, NM(275), SITE(104091), t153982, uint32_t(2)); }); });
(void)({ const Value t153985 = P15_71087; ({ const Value t153986[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_71085, NM(137), SITE(104092)), Value(3.0))}; invoke(t153985, NM(284), SITE(104093), t153986, uint32_t(9)); }); });
(void)({ const Value t153987[] = {K_71084, P15_71087, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2364, undefined, t153987, uint32_t(5)); });
(void)({ const Value t153988 = P15_71087; ({ const Value t153989[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_71090}; invoke(t153988, NM(113), SITE(104094), t153989, uint32_t(5)); }); });
(void)({ const Value t153990 = P15_71087; ({ const Value t153991[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_71085, NM(137), SITE(104095)), Value(5.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t153990, NM(284), SITE(104096), t153991, uint32_t(10)); }); });

(void)f11446((-1.0), P15_71087, K_71084, i_71085, q2_71089);
(void)f11446(1.0, P15_71087, K_71084, i_71085, q2_71089);
(void)({ const Value t153992 = P15_71087; ({ const Value t153993[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_71089}; invoke(t153992, NM(113), SITE(104097), t153993, uint32_t(5)); }); });
(void)({ const Value t153994 = P15_71087; ({ const Value t153995[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_71089}; invoke(t153994, NM(113), SITE(104098), t153995, uint32_t(5)); }); });
{
Value o_71102 = ({ const Value t153996[] = {Value(14.0), Value(function(w11449, "", 1, {}, 2))}; call(G.ring_2368, undefined, t153996, uint32_t(2)); }); Value n3_71103 = ({ const Value t153997 = o_71102; ({ const Value t153998[] = {Value(function(w11450, "", 1, {}, 2))}; invoke(t153997, NM(16), SITE(104099), t153998, uint32_t(1)); }); });
(void)({ const Value t153999 = P15_71087; ({ const Value t154000[] = {({ Arr* t154001 = array(2); spread(t154001, o_71102); spread(t154001, ({ const Value t154003 = ({ const Value t154002 = n3_71103; invoke(t154002, NM(232), SITE(104100), nullptr, uint32_t(0)); }); invoke(t154003, NM(222), SITE(104101), nullptr, uint32_t(0)); })); Value{t154001}; }), ({ const Value t154004 = K_71084; ({ const Value t154005[] = {({ const Value t154006 = K_71084; ({ const Value t154007[] = {({ const Value t154008 = K_71084; ({ const Value t154009[] = {get(i_71085, NM(139), SITE(104102)), ({ const Value t154010 = get(K_71084, NM(192), SITE(104103)); ({ const Value t154011[] = {q2_71089}; invoke(t154010, NM(297), SITE(104104), t154011, uint32_t(1)); }); })}; invoke(t154008, NM(313), SITE(104105), t154009, uint32_t(2)); }); }), get(get(K_71084, NM(192), SITE(104106)), NM(79), SITE(104107)), Value(0.3)}; invoke(t154006, NM(264), SITE(104108), t154007, uint32_t(3)); }); }), Value(0.4)}; invoke(t154004, NM(263), SITE(104109), t154005, uint32_t(2)); }); }), Value(false)}; invoke(t153999, NM(275), SITE(104110), t154000, uint32_t(3)); }); });
(void)({ const Value t154012 = P15_71087; ({ const Value t154013[] = {o_71102, n3_71103, Value(18.0), q2_71089, Value(1.0)}; invoke(t154012, NM(286), SITE(104111), t154013, uint32_t(5)); }); });
}
(void)({ const Value t154014 = P15_71087; ({ const Value t154015[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_71089}; invoke(t154014, NM(113), SITE(104112), t154015, uint32_t(5)); }); });
(void)({ const Value t154016 = P15_71087; ({ const Value t154017[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_71089, Value(1.6)}; invoke(t154016, NM(276), SITE(104113), t154017, uint32_t(3)); }); });
(void)f11443(P15_71087, q2_71089);
if (less(d_71088, Value(0.02), 1)) {
{
(void)({ const Value t154018[] = {K_71084, P15_71087, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2364, undefined, t154018, uint32_t(5)); });
double u_71107 = (Jmod(num(get(K_71084, NM(154), SITE(104114))), 60.0) / 60.0);
{ double e_71108 = 0.0;
for (; (e_71108 < 34.0); (e_71108 = (e_71108 + 1.0))) {
{
double y_71109 = (160.0 * num(({ const Value t154020[] = {Value(e_71108), Value(3.0)}; call(G.hash_260, undefined, t154020, uint32_t(2)); }))); double v_71110 = std::sin(({ double t154023 = ({ Value t154022 = get(K_71084, NM(154), SITE(104115)); (num(t154022) * (2.0 + (2.0 * num(({ const Value t154021[] = {Value(e_71108), Value(5.0)}; call(G.hash_260, undefined, t154021, uint32_t(2)); }))))); }); (t154023 + (e_71108 * 2.1)); }));
if (((u_71107 < 0.5) && (v_71110 > 0.2))) {
(void)({ const Value t154024 = P15_71087; ({ const Value t154025[] = {Value(({ double t154027 = ((num(({ const Value t154026[] = {Value(e_71108), Value(4.0)}; call(G.hash_260, undefined, t154026, uint32_t(2)); })) - 0.5) * 2.0); (t154027 * num(f11445(y_71109))); })), Value(y_71109), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t154030 = ((v_71110 - 0.2) * num(({ const Value t154028[] = {Value(u_71107), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t154028, uint32_t(3)); }))); (t154030 * (1.0 - num(({ const Value t154029[] = {Value(u_71107), Value(0.42), Value(0.5)}; call(G.ease_259, undefined, t154029, uint32_t(3)); })))); }))}; invoke(t154024, NM(287), SITE(104116), t154025, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t154031 = P15_71087; ({ const Value t154032[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t154031, NM(287), SITE(104117), t154032, uint32_t(5)); }); });
(void)({ const Value t154033 = P15_71087; ({ const Value t154034[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t154033, NM(289), SITE(104118), t154034, uint32_t(5)); }); });
}
}
(void)({ const Value t154035 = P15_71087; ({ const Value t154036[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_71090}; invoke(t154035, NM(113), SITE(104119), t154036, uint32_t(5)); }); });
(void)({ const Value t154037 = P15_71087; ({ const Value t154038[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_71090}; invoke(t154037, NM(113), SITE(104120), t154038, uint32_t(5)); }); });
(void)({ const Value t154039 = P15_71087; ({ const Value t154040[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_71090}; invoke(t154039, NM(113), SITE(104121), t154040, uint32_t(5)); }); });
(void)({ const Value t154041 = P15_71087; ({ const Value t154042[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_71090, Value(false)}; invoke(t154041, NM(275), SITE(104122), t154042, uint32_t(3)); }); });
(void)({ const Value t154043 = P15_71087; ({ const Value t154044[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t154043, NM(113), SITE(104123), t154044, uint32_t(5)); }); });
(void)({ const Value t154045[] = {K_71084, P15_71087, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t154045, uint32_t(5)); });
for (Walk t154046(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t154046.next();) { Value a2_71111 = t154046.now();
(void)({ const Value t154047[] = {P15_71087, a2_71111, Value(0.0), Value(10.0), Value(double(i32(num(a2_71111)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154047, uint32_t(5)); });
}
return undefined;
}
// dryDay 73034
Value w11490(const Call& c) { Globals& G = *now_; (void)c;     Value e_71366 = c[0]; 
return ({ const Value t154795 = ({ const Value t154794[] = {e_71366}; call(G.day9_2379, undefined, t154794, uint32_t(1)); }); !truthy(t154795) ? t154795 : Value(less(get(get(e_71366, NM(151), SITE(104596)), NM(134), SITE(104597)), Value(0.1), 0)); });
}
// mopane 73659
Value w11560(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155130[] = {Value(6.0), G.mopane_2409}; call(G.set6_2392, undefined, t155130, uint32_t(2)); });
}
// floor5 73699
Value w11571(const Call& c) { (void)c;     Value K_71672 = c[0]; Value X_71673 = c[1]; Value z_71674 = c[2]; 
return ({ Value t155166 = ({ const Value t155160 = K_71672; ({ const Value t155161[] = {(less(z_71674, Value(52.0), 0) ? ({ const Value t155162 = get(K_71672, NM(150), SITE(104681)); ({ const Value t155163[] = {X_71673}; invoke(t155162, NM(42), SITE(104682), t155163, uint32_t(1)); }); }) : ({ const Value t155164 = get(K_71672, NM(79), SITE(104683)); ({ const Value t155165[] = {X_71673, z_71674}; invoke(t155164, NM(54), SITE(104684), t155165, uint32_t(2)); }); })), z_71674}; invoke(t155160, NM(324), SITE(104685), t155161, uint32_t(2)); }); }); add(t155166, Value((less(z_71674, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// springboks 74123
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value K_71920 = c[0]; Value q2_71921 = c[1]; Value T5_71922 = c[2]; 
Value n3_71923 = ({ const Value t155538[] = {T5_71922, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2437, undefined, t155538, uint32_t(4)); });
(void)f2758(K_71920, q2_71921, T5_71922, TX(8100), n3_71923, 28.0, undefined);
double t_71924 = Jmod(num(({ double t155541 = (num(get(K_71920, NM(154), SITE(104895))) * 0.045); add(Value(t155541), ({ const Value t155539 = T5_71922; ({ const Value t155540[] = {Value(3.0)}; invoke(t155539, NM(158), SITE(104896), t155540, uint32_t(1)); }); })); })), 1.0);
if ((t_71924 < 0.3)) {
{ double j_71925 = 0.0;
for (; (j_71925 < 3.0); (j_71925 = (j_71925 + 1.0))) {
{
double d_71926 = (less(({ const Value t155543 = T5_71922; ({ const Value t155544[] = {Value(4.0)}; invoke(t155543, NM(158), SITE(104897), t155544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_71927 = (((t_71924 / 0.3) * 60.0) + (j_71925 * (-3.6))); double h4_71928 = std::fabs(std::sin(({ double t155545 = (num(get(K_71920, NM(154), SITE(104898))) * 3.6); (t155545 + j_71925); })));
if (((a2_71927 > 0.0) && (a2_71927 < 52.0))) {
(void)({ const Value t155546 = K_71920; ({ const Value t155547[] = {TX(8100), add(get(q2_71921, NM(78), SITE(104899)), Value((d_71926 * (a2_71927 - 26.0)))), Value((num(get(q2_71921, NM(139), SITE(104900))) - 1.0)), made(SHAPE(1797), {Value(d_71926), Value((1.5 * h4_71928)), ({ 0.0; undefined; })})}; invoke(t155546, NM(1087), SITE(104901), t155547, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// sheepflock 74168
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value K_71967 = c[0]; Value q2_71968 = c[1]; Value T5_71969 = c[2]; 
(void)({ const Value t155630 = K_71967; ({ const Value t155631[] = {q2_71968, TX(1564), made(SHAPE(1311), {({ const Value t155632[] = {T5_71969, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2437, undefined, t155632, uint32_t(4)); }), Value(24.0)})}; invoke(t155630, NM(1485), SITE(104962), t155631, uint32_t(3)); }); });
return undefined;
}
// pinnacles 75199
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_72645 = c[0]; Value i_72646 = c[1]; Value T5_72647 = c[2]; 
if (!truthy(({ const Value t157858[] = {K_72645, i_72646, Value((-200.0)), Value(200.0)}; call(G.wide2_2457, undefined, t157858, uint32_t(4)); }))) {
return undefined;
}
Value P15_72648 = ({ const Value t157859[] = {K_72645, i_72646, T5_72647}; call(G.at6_2456, undefined, t157859, uint32_t(3)); }); Value rock3_72649 = ({ const Value t157860 = T5_72647; ({ const Value t157861[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t157860, NM(270), SITE(106467), t157861, uint32_t(1)); }); }); Value veg_72650 = ({ const Value t157862 = T5_72647; ({ const Value t157863[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t157862, NM(270), SITE(106468), t157863, uint32_t(1)); }); });
{ double e_72651 = 0.0;
for (; (e_72651 < 5.0); (e_72651 = (e_72651 + 1.0))) {
{
double x_72652 = ({ double t157867 = ((e_72651 - 2.0) * 62.0); (t157867 + (20.0 * num(({ const Value t157865 = T5_72647; ({ const Value t157866[] = {Value(e_72651)}; invoke(t157865, NM(158), SITE(106469), t157866, uint32_t(1)); }); })))); }); double h4_72653 = (80.0 + (110.0 * num(({ const Value t157868 = T5_72647; ({ const Value t157869[] = {Value((e_72651 + 5.0))}; invoke(t157868, NM(158), SITE(106470), t157869, uint32_t(1)); }); })))); double w_72654 = (22.0 + (14.0 * num(({ const Value t157870 = T5_72647; ({ const Value t157871[] = {Value((e_72651 + 10.0))}; invoke(t157870, NM(158), SITE(106471), t157871, uint32_t(1)); }); }))));
(void)({ const Value t157872 = P15_72648; ({ const Value t157873[] = {listed({listed({Value((x_72652 - (w_72654 * 1.9))), Value((-8.0))}), listed({Value((x_72652 - w_72654)), Value((h4_72653 * 0.34))}), listed({Value((x_72652 - (w_72654 * 0.8))), Value((h4_72653 * 0.7))}), listed({Value((x_72652 - (w_72654 * 0.46))), Value((h4_72653 * 0.93))}), listed({Value((x_72652 + (w_72654 * 0.1))), Value(h4_72653)}), listed({Value((x_72652 + (w_72654 * 0.56))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 + (w_72654 * 0.8))), Value((h4_72653 * 0.62))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 2.0))), Value((-8.0))})}), rock3_72649}; invoke(t157872, NM(275), SITE(106472), t157873, uint32_t(2)); }); });
(void)({ const Value t157874 = P15_72648; ({ const Value t157875[] = {listed({listed({Value((x_72652 + (w_72654 * 0.1))), Value(h4_72653)}), listed({Value((x_72652 + (w_72654 * 0.56))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 + (w_72654 * 0.8))), Value((h4_72653 * 0.62))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 0.5))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 + (w_72654 * 0.3))), Value((h4_72653 * 0.66))})}), ({ const Value t157876[] = {K_72645}; call(G.SKIRT_2453, undefined, t157876, uint32_t(1)); }), Value(false)}; invoke(t157874, NM(275), SITE(106473), t157875, uint32_t(3)); }); });
(void)({ const Value t157877 = P15_72648; ({ const Value t157878[] = {({ const Value t157879 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t157880[] = {Value(function(w11758, "", 1, {Value(x_72652), Value(w_72654), Value(h4_72653)}, 2))}; invoke(t157879, NM(16), SITE(106474), t157880, uint32_t(1)); }); }), ({ const Value t157881[] = {K_72645}; call(G.SKIRT_2453, undefined, t157881, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_72648, NM(265), SITE(106475))))))}; invoke(t157877, NM(276), SITE(106476), t157878, uint32_t(3)); }); });
(void)({ const Value t157882 = P15_72648; ({ const Value t157883[] = {listed({listed({Value((x_72652 - (w_72654 * 1.9))), Value((-8.0))}), listed({Value((x_72652 - (w_72654 * 1.1))), Value((h4_72653 * 0.3))}), listed({Value((x_72652 - (w_72654 * 0.3))), Value((h4_72653 * 0.2))}), listed({Value((x_72652 + (w_72654 * 0.4))), Value((h4_72653 * 0.32))}), listed({Value((x_72652 + (w_72654 * 1.1))), Value((h4_72653 * 0.26))}), listed({Value((x_72652 + (w_72654 * 2.0))), Value((-8.0))})}), veg_72650, Value(false)}; invoke(t157882, NM(275), SITE(106477), t157883, uint32_t(3)); }); });
(void)({ const Value t157884 = P15_72648; ({ const Value t157885[] = {listed({listed({Value((x_72652 - (w_72654 * 0.5))), Value((h4_72653 * 0.9))}), listed({Value((x_72652 - (w_72654 * 0.1))), Value((h4_72653 * 1.03))}), listed({Value((x_72652 + (w_72654 * 0.4))), Value((h4_72653 * 0.98))}), listed({Value((x_72652 + (w_72654 * 0.5))), Value((h4_72653 * 0.9))})}), veg_72650, Value(false)}; invoke(t157884, NM(275), SITE(106478), t157885, uint32_t(3)); }); });
}
} }
return undefined;
}
// stilts 77658
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_73614 = c[0]; Value i_73615 = c[1]; Value T5_73616 = c[2]; 
const Value t160295 = T5_73616; needObject(t160295); Value r_73617 = get(t160295, NM(158), SITE(107875)); Value P15_73618 = ({ const Value t160296[] = {K_73614, get(T5_73616, NM(114), SITE(107876)), add(get(T5_73616, NM(8), SITE(107877)), Value(1.0)), get(T5_73616, NM(265), SITE(107878)), get(T5_73616, NM(49), SITE(107879))}; call(G.pen5_2513, undefined, t160296, uint32_t(5)); }); double n3_73619 = (2.0 + double(i32((num(({ const Value t160297[] = {Value(1.0)}; call(r_73617, undefined, t160297, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t160298 = 0.9; set(get(K_73614, NM(160), SITE(107880)), NM(183), Value(t160298), SITE(107881)); t160298; });
double a2_73620 = ((-n3_73619) * 6.0);
(void)({ const Value t160299[] = {K_73614, P15_73618, Value((a2_73620 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t160300[] = {Value(3.0)}; call(r_73617, undefined, t160300, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_73615, NM(137), SITE(107882)))) & i32(3.0)))), ({ const Value t160301 = T5_73616; ({ const Value t160302[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t160301, NM(270), SITE(107883), t160302, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160299, uint32_t(6)); });
{ double j_73623 = 0.0;
for (; (j_73623 < n3_73619); (j_73623 = (j_73623 + 1.0))) {
{
double w_73624 = (6.0 + (2.4 * num(({ const Value t160304[] = {Value((10.0 + j_73623))}; call(r_73617, undefined, t160304, uint32_t(1)); }))));
(void)({ double t160306 = a2_73620; double t160307 = (1.8 + (0.7 * num(({ const Value t160305[] = {Value((14.0 + j_73623))}; call(r_73617, undefined, t160305, uint32_t(1)); })))); double t160308 = (30.0 + (j_73623 * 20.0)); f2914(K_73614, P15_73618, t160306, w_73624, t160307, r_73617, t160308, get(T5_73616, NM(270), SITE(107884)), undefined); });
if ((j_73623 == 1.0)) {
(void)({ const Value t160309[] = {K_73614, P15_73618, Value(((a2_73620 + w_73624) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t160310[] = {Value(4.0)}; call(r_73617, undefined, t160310, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_73615, NM(137), SITE(107885)))) & i32(1.0)))), ({ const Value t160311 = T5_73616; ({ const Value t160312[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t160311, NM(270), SITE(107886), t160312, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160309, uint32_t(6)); });
}
(void)(a2_73620 = ({ double t160314 = a2_73620; (t160314 + ((w_73624 + 3.0) + (3.0 * num(({ const Value t160313[] = {Value((18.0 + j_73623))}; call(r_73617, undefined, t160313, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_73616, NM(265), SITE(107887)), Value(2.4), 1)) {
{
{ double e_73625 = 0.0;
for (; (e_73625 < 3.0); (e_73625 = (e_73625 + 1.0))) {
(void)({ const Value t160316 = P15_73618; ({ const Value t160317[] = {listed({listed({Value(((((-n3_73619) * 6.0) + 1.0) + (e_73625 * 0.9))), Value(0.0)}), listed({Value(((((-n3_73619) * 6.0) + 0.5) + (e_73625 * 0.9))), Value(0.5), Value(((((-n3_73619) * 6.0) + 1.1) + (e_73625 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73619) * 6.0) + 1.5) + (e_73625 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73619) * 6.0) + 2.0) + (e_73625 * 0.9))), Value(0.5), Value(((((-n3_73619) * 6.0) + 1.5) + (e_73625 * 0.9))), Value(0.0)})}), ({ const Value t160318 = T5_73616; ({ const Value t160319[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t160318, NM(270), SITE(107888), t160319, uint32_t(1)); }); })}; invoke(t160316, NM(513), SITE(107889), t160317, uint32_t(2)); }); });
} }
(void)({ const Value t160320[] = {K_73614, P15_73618, Value(a2_73620), Value((a2_73620 + 5.0)), Value(1.9), get(i_73615, NM(137), SITE(107890)), get(T5_73616, NM(270), SITE(107891))}; call(G.washing_2564, undefined, t160320, uint32_t(7)); });
if (less(get(get(K_73614, NM(151), SITE(107892)), NM(134), SITE(107893)), Value(0.4), 0)) {
(void)({ const Value t160321[] = {K_73614, Value(((num(get(i_73615, NM(78), SITE(107894))) - (n3_73619 * 6.0)) - 1.5)), Value((num(get(i_73615, NM(139), SITE(107895))) - 1.0)), Value(Jmod(num(get(i_73615, NM(137), SITE(107896))), 91.0)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.farmer_2562, undefined, t160321, uint32_t(5)); });
}
}
}
if (less(get(get(K_73614, NM(192), SITE(107897)), NM(224), SITE(107898)), Value(0.01), 1)) {
(void)({ const Value t160322[] = {K_73614, P15_73618, listed({listed({Value((((-n3_73619) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_73620 - 6.0)), Value(2.6)})}), G.KEROSENE_2554, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t160322, uint32_t(6)); });
}
const Value t160323 = K_73614; needObject(t160323); Value c2_73621 = get(t160323, NM(160), SITE(107899)); Value time_73622 = get(t160323, NM(154), SITE(107900));
if (less(({ const Value t160324[] = {Value(6.0)}; call(r_73617, undefined, t160324, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73626 = 0.0;
for (; (e_73626 < 5.0); (e_73626 = (e_73626 + 1.0))) {
{
Value u_73627 = f61(time_73622, 0.07, e_73626, Value(5.0), undefined);
(void)({ const Value t160330 = ({ const Value t160326 = K_73614; ({ const Value t160327[] = {({ const Value t160328 = K_73614; ({ const Value t160329[] = {get(get(K_73614, NM(192), SITE(107901)), NM(303), SITE(107902)), get(get(K_73614, NM(192), SITE(107903)), NM(49), SITE(107904)), Value(0.3)}; invoke(t160328, NM(264), SITE(107905), t160329, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_73627))))}; invoke(t160326, NM(263), SITE(107906), t160327, uint32_t(2)); }); }); set(c2_73621, NM(27), t160330, SITE(107907)); t160330; });
(void)({ const Value t160331 = c2_73621; invoke(t160331, NM(180), SITE(107908), nullptr, uint32_t(0)); });
(void)({ const Value t160332 = c2_73621; ({ const Value t160333[] = {({ const Value t160334 = P15_73618; ({ const Value t160335[] = {Value(((((-n3_73619) * 6.0) + 5.0) + (num(u_73627) * 5.0)))}; invoke(t160334, NM(114), SITE(107909), t160335, uint32_t(1)); }); }), ({ const Value t160336 = P15_73618; ({ const Value t160337[] = {Value((5.6 + (num(u_73627) * 7.0)))}; invoke(t160336, NM(271), SITE(107910), t160337, uint32_t(1)); }); }), Value(({ double t160338 = (0.4 + (num(u_73627) * 1.7)); (t160338 * num(get(T5_73616, NM(265), SITE(107911)))); })), Value(0.0), Value(G.TAU40_2502)}; invoke(t160332, NM(196), SITE(107912), t160333, uint32_t(5)); }); });
(void)({ const Value t160339 = c2_73621; invoke(t160339, NM(182), SITE(107913), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// petrol 78319
Value w12024(const Call& c) { Globals& G = *now_; (void)c;     Value K_74087 = c[0]; Value q2_74088 = c[1]; Value T5_74089 = c[2]; 
const Value t161869 = T5_74089; needObject(t161869); Value m3_74090 = get(t161869, NM(265), SITE(108892)); Value r_74091 = get(t161869, NM(158), SITE(108893)); Value P15_74092 = ({ const Value t161870[] = {K_74087, get(T5_74089, NM(7), SITE(108894)), get(T5_74089, NM(8), SITE(108895)), m3_74090, get(T5_74089, NM(269), SITE(108896))}; call(G.pen5_2513, undefined, t161870, uint32_t(5)); }); Value f3_74093 = get(T5_74089, NM(182), SITE(108897));
(void)({ const Value t161871 = T5_74089; ({ const Value t161872[] = {get(T5_74089, NM(7), SITE(108898)), get(T5_74089, NM(8), SITE(108899)), Value(1.0)}; invoke(t161871, NM(341), SITE(108900), t161872, uint32_t(3)); }); });
(void)({ const double t161873 = 0.9; set(get(K_74087, NM(160), SITE(108901)), NM(183), Value(t161873), SITE(108902)); t161873; });
(void)({ const Value t161874 = P15_74092; ({ const Value t161875[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t161876[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_74093, undefined, t161876, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74090))))}; invoke(t161874, NM(276), SITE(108903), t161875, uint32_t(3)); }); });
{ double e_74095 = 0.0;
for (; (e_74095 < 8.0); (e_74095 = (e_74095 + 1.0))) {
{
double a2_74096 = ((-0.86) + (Jmod(e_74095, 4.0) * 0.4)); double b_74097 = ((e_74095 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t161878 = P15_74092; ({ const Value t161879[] = {Value(a2_74096), Value(b_74097), Value(0.22), Value(0.3), ({ const Value t161880[] = {(truthy(Jmod(e_74095, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_74093, undefined, t161880, uint32_t(1)); })}; invoke(t161878, NM(113), SITE(108904), t161879, uint32_t(5)); }); });
(void)({ const Value t161881 = P15_74092; ({ const Value t161882[] = {Value((a2_74096 + 0.07)), Value((b_74097 + 0.3)), Value(0.08), Value(0.12), ({ const Value t161883[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_74093, undefined, t161883, uint32_t(1)); }), Value(false)}; invoke(t161881, NM(113), SITE(108905), t161882, uint32_t(6)); }); });
}
} }
(void)({ const Value t161884 = P15_74092; ({ const Value t161885[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t161886[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_74093, undefined, t161886, uint32_t(1)); })}; invoke(t161884, NM(113), SITE(108906), t161885, uint32_t(5)); }); });
(void)({ const Value t161887 = P15_74092; ({ const Value t161888[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t161887, NM(276), SITE(108907), t161888, uint32_t(1)); }); });
Value oil3_74094 = ({ const Value t161890 = ({ const Value t161889[] = {get(K_74087, NM(150), SITE(108908)), get(q2_74088, NM(78), SITE(108909)), TX(3873)}; call(G.wordAt_343, undefined, t161889, uint32_t(3)); }); truthy(t161890) ? t161890 : TX(8187); });
(void)({ const Value t161891 = P15_74092; ({ const Value t161892[] = {oil3_74094, Value(1.75), Value(0.74), ({ const Value t161893[] = {oil3_74094, Value(1.2), Value(0.38)}; call(G.fitOf_352, undefined, t161893, uint32_t(3)); }), ({ const Value t161894 = K_74087; ({ const Value t161895[] = {({ const Value t161896 = get(K_74087, NM(192), SITE(108910)); ({ const Value t161897[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t161896, NM(297), SITE(108911), t161897, uint32_t(1)); }); })}; invoke(t161894, NM(263), SITE(108912), t161895, uint32_t(1)); }); })}; invoke(t161891, NM(39), SITE(108913), t161892, uint32_t(5)); }); });
if (less(({ const Value t161898[] = {Value(1.0)}; call(r_74091, undefined, t161898, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t161899[] = {P15_74092, Value((-2.0)), ({ const Value t161900[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_74093, undefined, t161900, uint32_t(1)); })}; call(G.stool_2574, undefined, t161899, uint32_t(3)); });
(void)({ const Value t161901 = K_74087; ({ const Value t161902[] = {Value((num(get(q2_74088, NM(78), SITE(108914))) - 2.0)), get(q2_74088, NM(139), SITE(108915)), ({ Obj* t161903 = object(2); copyInto(t161903, ({ const Value t161904 = K_74087; ({ const Value t161905[] = {get(q2_74088, NM(141), SITE(108916))}; invoke(t161904, NM(379), SITE(108917), t161905, uint32_t(1)); }); })); t161903->put(NM(144), TX(1197)); Value{t161903}; })}; invoke(t161901, NM(157), SITE(108918), t161902, uint32_t(3)); }); });
}
}
if (less(({ const Value t161906[] = {Value(2.0)}; call(r_74091, undefined, t161906, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161907[] = {K_74087, add(get(q2_74088, NM(78), SITE(108919)), Value(4.0)), get(q2_74088, NM(139), SITE(108920)), add(get(q2_74088, NM(141), SITE(108921)), Value(2.0))}; call(G.scoot_2576, undefined, t161907, uint32_t(4)); });
}
return undefined;
}
// basketboats 78675
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_74368 = c[0]; Value q2_74369 = c[1]; Value T5_74370 = c[2]; 
Value P15_74371 = ({ const Value t162635[] = {K_74368, get(T5_74370, NM(7), SITE(109471)), get(T5_74370, NM(8), SITE(109472)), get(T5_74370, NM(265), SITE(109473)), get(T5_74370, NM(269), SITE(109474))}; call(G.pen5_2513, undefined, t162635, uint32_t(5)); }); Value f3_74372 = get(T5_74370, NM(182), SITE(109475)); double n3_74373 = (3.0 + double(i32((num(({ const Value t162636 = T5_74370; ({ const Value t162637[] = {Value(1.0)}; invoke(t162636, NM(158), SITE(109476), t162637, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t162638 = 0.9; set(get(K_74368, NM(160), SITE(109477)), NM(183), Value(t162638), SITE(109478)); t162638; });
{ double j_74374 = 0.0;
for (; (j_74374 < n3_74373); (j_74374 = (j_74374 + 1.0))) {
{
double a2_74375 = ((j_74374 - (n3_74373 / 2.0)) * 2.6);
(void)({ const Value t162640 = P15_74371; ({ const Value t162641[] = {listed({listed({Value((a2_74375 - 1.05)), Value(0.0)}), listed({Value((a2_74375 - 1.0)), Value(0.82), Value(a2_74375), Value(0.85)}), listed({Value((a2_74375 + 1.0)), Value(0.82), Value((a2_74375 + 1.05)), Value(0.0)})}), ({ const Value t162642[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_74372, undefined, t162642, uint32_t(1)); })}; invoke(t162640, NM(513), SITE(109479), t162641, uint32_t(2)); }); });
if (less(get(T5_74370, NM(265), SITE(109480)), Value(3.4), 1)) {
for (Walk t162643(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t162643.next();) { Value u_74376 = t162643.now();
(void)({ const Value t162644 = P15_74371; ({ const Value t162645[] = {listed({listed({add(Value(a2_74375), u_74376), Value(0.02)}), listed({Value((a2_74375 + (num(u_74376) * 0.7))), Value(0.5), Value((a2_74375 + (num(u_74376) * 0.3))), Value(0.82)})}), null, ({ const Value t162646 = K_74368; ({ const Value t162647[] = {G.BLACK11_2505, Value(0.2)}; invoke(t162646, NM(263), SITE(109481), t162647, uint32_t(2)); }); })}; invoke(t162644, NM(513), SITE(109482), t162645, uint32_t(3)); }); });
}
}
}
} }
{
Value X_74377 = ({ Value t162648 = add(get(q2_74369, NM(78), SITE(109483)), Value(7.0)); add(t162648, Value((3.0 * std::sin((num(get(K_74368, NM(154), SITE(109484))) * 0.1))))); }); const Value t162650 = listOf(({ const Value t162649[] = {K_74368, X_74377, get(q2_74369, NM(139), SITE(109485))}; call(G.foot4_2560, undefined, t162649, uint32_t(3)); })); Value x_74378 = element(t162650, 0.0); Value y_74379 = element(t162650, 1.0); Value m3_74380 = element(t162650, 2.0); Value Q6_74381 = ({ const Value t162651[] = {K_74368, x_74378, y_74379, m3_74380, get(T5_74370, NM(269), SITE(109486))}; call(G.pen5_2513, undefined, t162651, uint32_t(5)); });
(void)({ const Value t162652 = K_74368; ({ const Value t162653[] = {X_74377, get(q2_74369, NM(139), SITE(109487)), ({ Obj* t162654 = object(3); copyInto(t162654, ({ const Value t162655 = K_74368; ({ const Value t162656[] = {get(q2_74369, NM(141), SITE(109488))}; invoke(t162655, NM(379), SITE(109489), t162656, uint32_t(1)); }); })); t162654->put(NM(142), Value((num(get(K_74368, NM(154), SITE(109490))) * 2.4))); t162654->put(NM(145), Value(((std::cos((num(get(K_74368, NM(154), SITE(109491))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t162654}; })}; invoke(t162652, NM(157), SITE(109492), t162653, uint32_t(3)); }); });
(void)({ const Value t162657 = Q6_74381; ({ const Value t162658[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t162659[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_74372, undefined, t162659, uint32_t(1)); })}; invoke(t162657, NM(513), SITE(109493), t162658, uint32_t(2)); }); });
}
return undefined;
}
// function 80519
Value w12160(const Call& c) { (void)c;   const Value l_75131 = c.fn->held_()[0];  Value e_75144 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_75131, e_75144), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_75131, e_75144), 0.0), Value(0.3)), add(element(element(l_75131, e_75144), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_75131, e_75144), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_75131, e_75144), 0.0)) - 0.3)), add(element(element(l_75131, e_75144), 1.0), Value(1.2))})})});
}
// PT2 80946
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value K_75420 = c[0]; Value i_75421 = c[1]; Value T5_75422 = c[2]; Value t165662 = c[3]; if (t165662.undef()) t165662 = Value(1.0); Value dir_75423 = t165662; 
(void)({ const double t165663 = 0.9; set(get(K_75420, NM(160), SITE(111328)), NM(183), Value(t165663), SITE(111329)); t165663; });
return ({ const Value t165664[] = {K_75420, get(T5_75422, NM(114), SITE(111330)), add(({ const Value t165665 = K_75420; ({ const Value t165666[] = {({ const Value t165667 = get(K_75420, NM(150), SITE(111331)); ({ const Value t165668[] = {get(i_75421, NM(78), SITE(111332))}; invoke(t165667, NM(42), SITE(111333), t165668, uint32_t(1)); }); }), get(i_75421, NM(139), SITE(111334))}; invoke(t165665, NM(324), SITE(111335), t165666, uint32_t(2)); }); }), Value(2.0)), get(T5_75422, NM(265), SITE(111336)), get(T5_75422, NM(49), SITE(111337)), dir_75423}; call(G.pen5_2513, undefined, t165664, uint32_t(6)); });
}
// function 81696
Value w12241(const Call& c) { (void)c;   const Value K_75712 = c.fn->held_()[0]; const Value P15_75716 = c.fn->held_()[1];   
return f2756(K_75712, P15_75716, 0.0, 1.0);
}
// dry 83589
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value d_76406 = c[0]; 
return Value(((0.3 * num(({ const Value t168155[] = {d_76406}; call(G.green2_2661, undefined, t168155, uint32_t(1)); }))) - 0.08));
}
// species 84888
Value w12498(const Call& c) { (void)c;     Value r_76777 = c[0]; 
return (less(r_76777, Value(0.46), 0) ? listed({TX(8385), Value(14.0), Value(22.0)}) : (less(r_76777, Value(0.72), 0) ? listed({TX(8377), Value(5.0), Value(9.0)}) : (less(r_76777, Value(0.9), 0) ? listed({TX(97), Value(1.6), Value(3.2)}) : listed({TX(8378), Value(9.0), Value(13.0)}))));
}
// seaoats 85248
Value w12540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169322[] = {G.seaoats_2775}; call(G.soft4_2776, undefined, t169322, uint32_t(1)); });
}
// surfers 86600
Value w12628(const Call& c) { Globals& G = *now_; (void)c;     Value K_77649 = c[0]; Value q2_77650 = c[1]; Value T5_77651 = c[2]; 
const Value t171632 = K_77649; needObject(t171632); Value c2_77652 = get(t171632, NM(160), SITE(114728)); Value css12_77653 = get(t171632, NM(263), SITE(114729)); Value L3_77654 = get(t171632, NM(192), SITE(114730));
{ double j_77655 = 0.0;
for (; (j_77655 < 4.0); (j_77655 = (j_77655 + 1.0))) {
{
double z_77656 = ({ Value t171634 = get(q2_77650, NM(139), SITE(114731)); (num(t171634) * (1.0 + (0.09 * j_77655))); }); double m3_77657 = ({ Value t171635 = get(K_77649, NM(202), SITE(114732)); (num(t171635) / num(add(Value(z_77656), get(K_77649, NM(314), SITE(114733))))); }); double t_77658 = Jmod(num(({ double t171638 = (num(get(K_77649, NM(154), SITE(114734))) * 0.06); add(Value(t171638), ({ const Value t171636 = T5_77651; ({ const Value t171637[] = {Value(j_77655)}; invoke(t171636, NM(158), SITE(114735), t171637, uint32_t(1)); }); })); })), 1.0); bool go4_77659 = (t_77658 > 0.6); double u_77660 = ((t_77658 - 0.6) / 0.4); double X_77661 = (({ double t171639 = (num(get(q2_77650, NM(78), SITE(114736))) - 12.0); (t171639 + (j_77655 * 7.0)); }) + (go4_77659 ? (u_77660 * 26.0) : 0.0)); Value x_77662 = ({ const Value t171640 = K_77649; ({ const Value t171641[] = {Value(X_77661), Value(z_77656)}; invoke(t171640, NM(323), SITE(114737), t171641, uint32_t(2)); }); }); double y_77663 = ({ Value t171645 = ({ const Value t171642 = K_77649; ({ const Value t171643[] = {Value(0.0), Value(z_77656)}; invoke(t171642, NM(324), SITE(114738), t171643, uint32_t(2)); }); }); (num(t171645) - (go4_77659 ? ((0.5 * std::sin((M_PI * u_77660))) * m3_77657) : ((0.1 * m3_77657) * std::sin(num(({ Value t171644 = get(K_77649, NM(154), SITE(114739)); add(t171644, Value(j_77655)); })))))); }); Value P15_77664 = ({ const Value t171646[] = {K_77649, x_77662, Value(y_77663), Value(m3_77657), get(T5_77651, NM(269), SITE(114740))}; call(G.pen5_2513, undefined, t171646, uint32_t(5)); });
if (go4_77659) {
{
double a2_77666 = std::sin((M_PI * Jmin(1.0, (u_77660 * 1.1))));
(void)({ const Value t171647 = P15_77664; ({ const Value t171648[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_77666)), Value(1.4), Value((1.1 * a2_77666))}), listed({Value(5.0), Value((0.9 * a2_77666)), Value(9.0), Value((-0.1))})}), ({ const Value t171649[] = {({ const Value t171650 = K_77649; ({ const Value t171651[] = {({ const Value t171652 = K_77649; ({ const Value t171653[] = {get(L3_77654, NM(303), SITE(114741)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_77654, NM(293), SITE(114742)))))}; invoke(t171652, NM(264), SITE(114743), t171653, uint32_t(3)); }); }), G.WHITE16_2747, Value((0.3 * num(get(L3_77654, NM(293), SITE(114744)))))}; invoke(t171650, NM(264), SITE(114745), t171651, uint32_t(3)); }); }), Value((0.8 * a2_77666))}; call(css12_77653, undefined, t171649, uint32_t(2)); }), Value(false)}; invoke(t171647, NM(513), SITE(114746), t171648, uint32_t(3)); }); });
(void)({ const Value t171654 = P15_77664; ({ const Value t171655[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_77666))}), listed({Value(2.0), Value((0.7 * a2_77666))})})}), ({ const Value t171656[] = {G.WHITE16_2747, Value(((0.7 * a2_77666) * (0.3 + (0.7 * num(get(L3_77654, NM(293), SITE(114747)))))))}; call(css12_77653, undefined, t171656, uint32_t(2)); }), Value(1.6)}; invoke(t171654, NM(276), SITE(114748), t171655, uint32_t(3)); }); });
}
}
(void)({ const Value t171657 = P15_77664; ({ const Value t171658[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_77659 ? 0.32 : 0.16))})})}), ({ const Value t171659 = T5_77651; ({ const Value t171660[] = {({ Value t171661 = G.SHADE_2754; element(t171661, Jmod(j_77655, 6.0)); })}; invoke(t171659, NM(182), SITE(114749), t171660, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_77657)))}; invoke(t171657, NM(276), SITE(114750), t171658, uint32_t(3)); }); });
Value skin3_77665 = ({ const Value t171662 = T5_77651; ({ const Value t171663[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t171662, NM(182), SITE(114751), t171663, uint32_t(1)); }); });
if ((go4_77659 && (u_77660 < 0.94))) {
{
(void)({ const Value t171664 = P15_77664; ({ const Value t171665[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_77665, Value(Jmax(1.2, (0.16 * m3_77657)))}; invoke(t171664, NM(276), SITE(114752), t171665, uint32_t(3)); }); });
(void)({ const Value t171666 = P15_77664; ({ const Value t171667[] = {Value(0.1), Value(1.55), Value(0.15), skin3_77665, Value(false)}; invoke(t171666, NM(262), SITE(114753), t171667, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171668 = P15_77664; ({ const Value t171669[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t171670 = T5_77651; ({ const Value t171671[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t171670, NM(182), SITE(114754), t171671, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_77657)))}; invoke(t171668, NM(276), SITE(114755), t171669, uint32_t(3)); }); });
(void)({ const Value t171672 = P15_77664; ({ const Value t171673[] = {Value(0.03), Value(0.95), Value(0.15), skin3_77665, Value(false)}; invoke(t171672, NM(262), SITE(114756), t171673, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// gantries 88196
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K_78334 = c[0]; Value i_78335 = c[1]; Value T5_78336 = c[2]; 
Value P15_78337 = ({ const Value t173417[] = {K_78334, i_78335, T5_78336}; call(G.float_2760, undefined, t173417, uint32_t(3)); }); const Value t173418 = T5_78336; needObject(t173418); Value r_78338 = get(t173418, NM(158), SITE(115888)); Value mat5_78339 = get(t173418, NM(270), SITE(115889)); Value m3_78340 = get(t173418, NM(265), SITE(115890)); Value steel_78341 = ({ const Value t173419[] = {({ Value t173420 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t173420, Jmod(num(get(i_78335, NM(137), SITE(115891))), 3.0)); })}; call(mat5_78339, undefined, t173419, uint32_t(1)); });
(void)({ const Value t173421 = P15_78337; ({ const Value t173422[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t173423[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_78339, undefined, t173423, uint32_t(1)); })}; invoke(t173421, NM(113), SITE(115892), t173422, uint32_t(5)); }); });
{ double e_78343 = 0.0;
for (; (e_78343 < 46.0); (e_78343 = (e_78343 + 1.0))) {
{
double h4_78344 = (1.0 + double(i32((num(({ const Value t173425[] = {Value(e_78343)}; call(r_78338, undefined, t173425, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78345 = 0.0;
for (; (y_78345 < h4_78344); (y_78345 = (y_78345 + 1.0))) {
(void)({ const Value t173427 = P15_78337; ({ const Value t173428[] = {Value(((-186.0) + (e_78343 * 8.0))), Value((3.5 + (y_78345 * 2.7))), Value(7.4), Value(2.6), ({ const Value t173429[] = {({ Value t173432 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t173432, Jmod(num(({ double t173431 = ({ double t173430 = (e_78343 * 3.0); (t173430 + y_78345); }); add(Value(t173431), get(i_78335, NM(137), SITE(115893))); })), 5.0)); })}; call(mat5_78339, undefined, t173429, uint32_t(1)); }), Value(less(m3_78340, Value(1.2), 1))}; invoke(t173427, NM(113), SITE(115894), t173428, uint32_t(6)); }); });
} }
}
} }
Value S37_78342 = ({ const Value t173433[] = {K_78334, ({ const Value t173434 = K_78334; ({ const Value t173435[] = {Value((num(get(i_78335, NM(78), SITE(115895))) - 20.0)), Value((num(get(i_78335, NM(139), SITE(115896))) - 30.0))}; invoke(t173434, NM(323), SITE(115897), t173435, uint32_t(2)); }); }), ({ const Value t173436 = K_78334; ({ const Value t173437[] = {Value(0.0), Value((num(get(i_78335, NM(139), SITE(115898))) - 30.0))}; invoke(t173436, NM(324), SITE(115899), t173437, uint32_t(2)); }); }), Value(({ Value t173439 = get(K_78334, NM(202), SITE(115900)); (num(t173439) / num(({ double t173438 = (num(get(i_78335, NM(139), SITE(115901))) - 30.0); add(Value(t173438), get(K_78334, NM(314), SITE(115902))); }))); })), get(P15_78337, NM(269), SITE(115903))}; call(G.pen5_2513, undefined, t173433, uint32_t(5)); });
(void)({ const Value t173440 = S37_78342; ({ const Value t173441[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t173442[] = {({ const Value t173444 = ({ Value t173443 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t173443, double(i32(Jmod(num(get(i_78335, NM(137), SITE(115904))), 3.0)) ^ i32(1.0))); }); truthy(t173444) ? t173444 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_78339, undefined, t173442, uint32_t(1)); })}; invoke(t173440, NM(513), SITE(115905), t173441, uint32_t(2)); }); });
(void)({ const Value t173445 = S37_78342; ({ const Value t173446[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t173447[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_78339, undefined, t173447, uint32_t(1)); })}; invoke(t173445, NM(113), SITE(115906), t173446, uint32_t(5)); }); });
(void)({ const Value t173448[] = {K_78334, S37_78342, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_78335, NM(137), SITE(115907)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2831, undefined, t173448, uint32_t(12)); });
(void)({ const Value t173449 = S37_78342; ({ const Value t173450[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t173451[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_78339, undefined, t173451, uint32_t(1)); })}; invoke(t173449, NM(113), SITE(115908), t173450, uint32_t(5)); }); });
{ double e_78346 = 0.0;
for (; (e_78346 < 14.0); (e_78346 = (e_78346 + 1.0))) {
{
double h4_78347 = (2.0 + double(i32((num(({ const Value t173453[] = {Value((60.0 + e_78346))}; call(r_78338, undefined, t173453, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78348 = 0.0;
for (; (y_78348 < h4_78347); (y_78348 = (y_78348 + 1.0))) {
(void)({ const Value t173455 = S37_78342; ({ const Value t173456[] = {Value(((-80.0) + (e_78346 * 13.0))), Value((12.0 + (y_78348 * 2.7))), Value(12.4), Value(2.6), ({ const Value t173457[] = {({ Value t173460 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t173460, Jmod(num(({ double t173459 = ({ double t173458 = (e_78346 * 2.0); (t173458 + (y_78348 * 3.0)); }); add(Value(t173459), get(i_78335, NM(137), SITE(115909))); })), 5.0)); })}; call(mat5_78339, undefined, t173457, uint32_t(1)); }), Value(less(m3_78340, Value(1.2), 1))}; invoke(t173455, NM(113), SITE(115910), t173456, uint32_t(6)); }); });
} }
}
} }
for (Walk t173461(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t173461.next();) { Value a2_78349 = t173461.now();
{
bool up6_78350 = less(({ const Value t173462[] = {add(a2_78349, Value(200.0))}; call(r_78338, undefined, t173462, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t173463 = P15_78337; ({ const Value t173464[] = {listed({listed({listed({Value((num(a2_78349) - 8.0)), Value(3.0)}), listed({Value((num(a2_78349) - 8.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(3.0)}), listed({add(a2_78349, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_78349) - 8.0)), Value(22.0)}), listed({add(a2_78349, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_78349) - 8.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(62.0)})})}), steel_78341, Value(Jmax(1.4, (1.7 * num(m3_78340))))}; invoke(t173463, NM(276), SITE(115911), t173464, uint32_t(3)); }); });
(void)({ const Value t173465 = P15_78337; ({ const Value t173466[] = {(up6_78350 ? listed({listed({listed({Value((num(a2_78349) - 22.0)), Value(40.0)}), listed({add(a2_78349, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(40.0)}), listed({add(a2_78349, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_78349) - 22.0)), Value(40.0)}), listed({add(a2_78349, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({Value((num(a2_78349) - 20.0)), Value(40.0)})})})), steel_78341, Value(Jmax(1.3, (1.5 * num(m3_78340))))}; invoke(t173465, NM(276), SITE(115912), t173466, uint32_t(3)); }); });
if (less(get(get(K_78334, NM(192), SITE(115913)), NM(224), SITE(115914)), Value(0.01), 1)) {
(void)({ const Value t173467[] = {K_78334, P15_78337, listed({listed({add(a2_78349, Value(14.0)), Value(62.0)}), listed({add(a2_78349, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2569, undefined, t173467, uint32_t(4)); });
}
}
}
(void)({ const Value t173468[] = {K_78334, P15_78337, ({ const Value t173469 = global(NM(175), SITE(115915)); ({ const Value t173470[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12741, "", 2, {}, 2))}; invoke(t173469, NM(131), SITE(115916), t173470, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t173468, uint32_t(6)); });
return undefined;
}
// r 88509
Value f12767(double n3_78543, Value T5_78530, Box* e_78534) { 
return ({ const Value t174163 = T5_78530; ({ const Value t174164[] = {Value(((num(e_78534->v) * 17.0) + n3_78543))}; invoke(t174163, NM(158), SITE(116287), t174164, uint32_t(1)); }); });
}
// function 88511
Value w12768(const Call& c) { (void)c;   const Value K_78528 = c.fn->held_()[0]; const Value i_78529 = c.fn->held_()[1];  Value X_78544 = c[0]; 
return ({ const Value t174165 = get(K_78528, NM(79), SITE(116288)); ({ const Value t174166[] = {X_78544, get(i_78529, NM(139), SITE(116289))}; invoke(t174165, NM(54), SITE(116290), t174166, uint32_t(2)); }); });
}
// oakgate 88657
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K_78622 = c[0]; Value i_78623 = c[1]; Value T5_78624 = c[2]; 
Value P15_78625 = ({ const Value t174439[] = {K_78622, T5_78624}; call(G.P04_2822, undefined, t174439, uint32_t(2)); }); Value mat5_78626 = get(T5_78624, NM(270), SITE(116428)); Value br_78627 = ({ const Value t174440[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_78626, undefined, t174440, uint32_t(1)); }); Value w_78628 = ({ const Value t174441[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78626, undefined, t174441, uint32_t(1)); });
for (Walk t174442(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t174442.next();) { const Value t174443 = listOf(t174442.now()); Value x_78629 = element(t174443, 0.0); Value z_78630 = element(t174443, 1.0); Value h4_78631 = element(t174443, 2.0);
{
Value zz_78632 = add(get(i_78623, NM(139), SITE(116429)), z_78630); Value Q6_78633 = ({ const Value t174444[] = {K_78622, ({ const Value t174445 = K_78622; ({ const Value t174446[] = {add(get(i_78623, NM(78), SITE(116430)), x_78629), zz_78632}; invoke(t174445, NM(323), SITE(116431), t174446, uint32_t(2)); }); }), add(({ const Value t174447 = K_78622; ({ const Value t174448[] = {({ const Value t174449 = get(K_78622, NM(79), SITE(116432)); ({ const Value t174450[] = {add(get(i_78623, NM(78), SITE(116433)), x_78629), zz_78632}; invoke(t174449, NM(54), SITE(116434), t174450, uint32_t(2)); }); }), zz_78632}; invoke(t174447, NM(324), SITE(116435), t174448, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t174451 = get(K_78622, NM(202), SITE(116436)); (num(t174451) / num(add(zz_78632, get(K_78622, NM(314), SITE(116437))))); })), get(T5_78624, NM(49), SITE(116438))}; call(G.pen5_2513, undefined, t174444, uint32_t(5)); });
(void)({ double t174461 = double(i32(num(({ Value t174452 = get(i_78623, NM(137), SITE(116439)); add(t174452, Value((num(x_78629) * 3.0))); }))) | i32(0.0)); f3061(K_78622, Q6_78633, Value(0.0), h4_78631, Value(t174461), ({ const Value t174453 = K_78622; ({ const Value t174454[] = {({ const Value t174455 = K_78622; ({ const Value t174456[] = {({ const Value t174457 = K_78622; ({ const Value t174458[] = {zz_78632, ({ const Value t174459 = get(K_78622, NM(192), SITE(116440)); ({ const Value t174460[] = {G.OAK_2819}; invoke(t174459, NM(297), SITE(116441), t174460, uint32_t(1)); }); })}; invoke(t174457, NM(313), SITE(116442), t174458, uint32_t(2)); }); }), get(get(K_78622, NM(192), SITE(116443)), NM(79), SITE(116444)), Value((0.3 * (1.0 - num(get(get(K_78622, NM(192), SITE(116445)), NM(293), SITE(116446))))))}; invoke(t174455, NM(264), SITE(116447), t174456, uint32_t(3)); }); })}; invoke(t174453, NM(263), SITE(116448), t174454, uint32_t(1)); }); }), TX(2125)); });
}
}
(void)({ const Value t174462 = P15_78625; ({ const Value t174463[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t174464[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_78626, undefined, t174464, uint32_t(1)); }), Value(false)}; invoke(t174462, NM(275), SITE(116449), t174463, uint32_t(3)); }); });
for (Walk t174465(listed({Value((-1.0)), Value(1.0)})); t174465.next();) { Value d_78634 = t174465.now();
{
(void)({ const Value t174466 = P15_78625; ({ const Value t174467[] = {listed({listed({Value((num(d_78634) * 4.6)), Value(0.0)}), listed({Value((num(d_78634) * 4.6)), Value(1.8)}), listed({Value((num(d_78634) * 9.0)), Value(1.7), Value((num(d_78634) * 13.0)), Value(1.0)}), listed({Value((num(d_78634) * 13.0)), Value(0.0)})}), br_78627}; invoke(t174466, NM(513), SITE(116450), t174467, uint32_t(2)); }); });
(void)({ const Value t174468 = P15_78625; ({ const Value t174469[] = {Value(((num(d_78634) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_78627}; invoke(t174468, NM(113), SITE(116451), t174469, uint32_t(5)); }); });
(void)({ const Value t174470 = P15_78625; ({ const Value t174471[] = {Value(((num(d_78634) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_78628}; invoke(t174470, NM(113), SITE(116452), t174471, uint32_t(5)); }); });
(void)({ const Value t174472 = P15_78625; ({ const Value t174473[] = {Value((num(d_78634) * 5.0)), Value(4.0), Value(0.42), w_78628}; invoke(t174472, NM(262), SITE(116453), t174473, uint32_t(4)); }); });
(void)({ const Value t174474 = P15_78625; ({ const Value t174475[] = {({ Arr* t174476 = array(4); t174476->push(listed({listed({Value((num(d_78634) * 4.1)), Value(0.2)}), listed({Value((num(d_78634) * 4.1)), Value(2.6)})})); t174476->push(listed({listed({Value((num(d_78634) * 4.1)), Value(2.6)}), listed({Value((num(d_78634) * 1.2)), Value(3.0)})})); t174476->push(listed({listed({Value((num(d_78634) * 4.1)), Value(0.4)}), listed({Value((num(d_78634) * 1.2)), Value(0.4)})})); spread(t174476, ({ const Value t174477 = global(NM(175), SITE(116454)); ({ const Value t174478[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12778, "", 2, {d_78634}, 2))}; invoke(t174477, NM(131), SITE(116455), t174478, uint32_t(2)); }); })); Value{t174476}; }), ({ const Value t174479[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_78626, undefined, t174479, uint32_t(1)); }), Value(1.1)}; invoke(t174474, NM(276), SITE(116456), t174475, uint32_t(3)); }); });
}
}
(void)({ const Value t174480 = P15_78625; ({ const Value t174481[] = {({ Value t174482 = listed({TX(8534), TX(8535), TX(8536), TX(8537)}); element(t174482, Jmod(num(get(i_78623, NM(137), SITE(116457))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_78628}; invoke(t174480, NM(39), SITE(116458), t174481, uint32_t(5)); }); });
(void)({ const Value t174483[] = {K_78622, P15_78625, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174483, uint32_t(6)); });
return undefined;
}
// function 89227
Value w12841(const Call& c) { (void)c;     Value x_79060 = c[0]; 
return listed({listed({x_79060, Value((-0.5))}), listed({x_79060, Value(2.2)})});
}
// terrace 91554
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79860 = c[0]; Value w_79861 = c[1]; Value h4_79862 = c[2]; Value sd_79863 = c[3]; 
Value st4_79865 = ({ Value t177580 = G.STONE3_2969; element(t177580, Jmod(num(add(sd_79863, Value(2.0))), 5.0)); }); double n3_79866 = Jmax(3.0, Jround((num(h4_79862) / 9.0))); double side7_79867 = (less(f13051(1.0, sd_79863), Value(0.33), 0) ? 0.0 : (less(f13051(1.0, sd_79863), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_79869 = 0.0;
for (; (i_79869 < n3_79866); (i_79869 = (i_79869 + 1.0))) {
{
double u_79870 = (i_79869 / n3_79866); double W9_79871 = (num(w_79861) * (1.0 - (0.74 * Jpow(u_79870, 1.1)))); double x_79872 = ((side7_79867 * (num(w_79861) - W9_79871)) * 0.42); double y_79873 = (num(h4_79862) * u_79870); double hh_79874 = (num(h4_79862) / n3_79866);
(void)({ const Value t177582 = B13_79860; ({ const Value t177583[] = {Value((x_79872 - (W9_79871 / 2.0))), Value(y_79873), Value(W9_79871), Value(hh_79874), (truthy(double(i32(i_79869) & i32(1.0))) ? ({ const Value t177584[] = {st4_79865, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_2961, undefined, t177584, uint32_t(3)); }) : st4_79865), Value(0.26)}; invoke(t177582, NM(113), SITE(118262), t177583, uint32_t(6)); }); });
(void)({ const Value t177585 = B13_79860; ({ const Value t177586[] = {Value(((x_79872 - (W9_79871 / 2.0)) + 1.0)), Value(((x_79872 + (W9_79871 / 2.0)) - 1.0)), Value((y_79873 + 0.6)), Value(((y_79873 + hh_79874) - 0.4)), Value(3.0), Value((hh_79874 / Jmax(1.0, Jround((hh_79874 / 3.6))))), Value(0.74), Value(0.56), add(sd_79863, Value((i_79869 * 7.0))), Value(0.6)}; invoke(t177585, NM(1643), SITE(118263), t177586, uint32_t(10)); }); });
(void)({ const Value t177587 = B13_79860; ({ const Value t177588[] = {Value((x_79872 - (W9_79871 / 2.0))), Value(((y_79873 + hh_79874) - 0.2)), Value(W9_79871), Value(1.5), add(sd_79863, Value(i_79869)), Value(0.8)}; invoke(t177587, NM(72), SITE(118264), t177588, uint32_t(6)); }); });
}
} }
return undefined;
}
// tubesAt 92650
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80503 = c[0]; Value z_80504 = c[1]; Value time_80505 = c[2]; Value t179012 = c[3]; if (t179012.undef()) t179012 = Value(2.0); Value many4_80506 = t179012; 
Value a2_80507 = ({ const Value t179013 = Q6_80503; ({ const Value t179014[] = {z_80504}; invoke(t179013, NM(126), SITE(118989), t179014, uint32_t(1)); }); }); Value b_80508 = ({ const Value t179015 = Q6_80503; ({ const Value t179016[] = {z_80504}; invoke(t179015, NM(127), SITE(118990), t179016, uint32_t(1)); }); }); double T5_80509 = (num(add(Value(700.0), b_80508)) - num(a2_80507)); double n3_80510 = Jmax(1.0, Jround((T5_80509 / 1600.0))); Value l_80511 = Value(array());
{ double j_80512 = 0.0;
for (; less(Value(j_80512), many4_80506, 0); (j_80512 = (j_80512 + 1.0))) {
{ double i_80513 = 0.0;
for (; (i_80513 < n3_80510); (i_80513 = (i_80513 + 1.0))) {
{
double u_80514 = (num(({ const Value t179019[] = {({ Value t179021 = ({ Value t179020 = add(time_80505, Value((j_80512 * 23.0))); add(t179020, Value(Jmod(num(get(Q6_80503, NM(137), SITE(118991))), 40.0))); }); add(t179021, Value((((i_80513 * T5_80509) / n3_80510) / 34.0))); }), Value(34.0), Value(T5_80509)}; call(G.flow_3021, undefined, t179019, uint32_t(3)); })) - 300.0);
(void)({ const Value t179022 = l_80511; ({ const Value t179023[] = {made(SHAPE(1928), {(truthy(double(i32(j_80512) & i32(1.0))) ? Value((num(b_80508) - u_80514)) : add(a2_80507, Value(u_80514))), Value((truthy(double(i32(j_80512) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_80512)})}; invoke(t179022, NM(2), SITE(118992), t179023, uint32_t(1)); }); });
}
} }
} }
return l_80511;
}
// get 94304
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value t_80668 = c[0]; Value k_80669 = c[1]; 
return (equal(k_80669, get(global(NM(2374), SITE(119211)), NM(3124), SITE(119212))) ? Value(function(w13247, "", 0, {}, 2)) : G.NOTHING_3062);
}
// lit5 94790
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K_80693 = c[0]; Value q2_80694 = c[1]; Value t179314 = c[2]; if (t179314.undef()) t179314 = Value(0.8); Value k_80695 = t179314; Value t179315 = c[3]; if (t179315.undef()) t179315 = null; Value tint4_80696 = t179315; Value t179316 = c[4]; if (t179316.undef()) t179316 = Value(1.0); Value a2_80697 = t179316; 
return ({ const Value t179317 = K_80693; ({ const Value t179318[] = {({ const Value t179319 = K_80693; ({ const Value t179320[] = {G.BLACK17_3090, (truthy(tint4_80696) ? ({ const Value t179321 = q2_80694; ({ const Value t179322[] = {Value(function(w13257, "", 2, {tint4_80696}, 2))}; invoke(t179321, NM(16), SITE(119231), t179322, uint32_t(1)); }); }) : q2_80694), k_80695}; invoke(t179319, NM(264), SITE(119232), t179320, uint32_t(3)); }); }), a2_80697}; invoke(t179317, NM(263), SITE(119233), t179318, uint32_t(2)); }); });
}
// pipe 94809
Value w13265(const Call& c) { (void)c;     Value B13_80716 = c[0]; Value y_80717 = c[1]; Value q2_80718 = c[2]; Value w_80719 = c[3]; 
(void)({ const Value t179362 = B13_80716; ({ const Value t179363[] = {listed({listed({Value((-6.0)), y_80717}), listed({Value(6.0), y_80717})}), q2_80718, w_80719}; invoke(t179362, NM(49), SITE(119259), t179363, uint32_t(3)); }); });
(void)({ const Value t179364 = B13_80716; ({ const Value t179365[] = {listed({listed({Value((-6.0)), add(y_80717, Value((num(w_80719) * 0.24)))}), listed({Value(6.0), add(y_80717, Value((num(w_80719) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_80719) * 0.16)), Value(0.7)}; invoke(t179364, NM(49), SITE(119260), t179365, uint32_t(4)); }); });
{ double x_80720 = (-5.0);
for (; (x_80720 < 6.0); (void)(x_80720 = (x_80720 + 3.4))) {
(void)({ const Value t179367 = B13_80716; ({ const Value t179368[] = {Value(x_80720), Value((num(y_80717) - (num(w_80719) * 0.7))), Value(0.16), Value((num(w_80719) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t179367, NM(113), SITE(119261), t179368, uint32_t(6)); }); });
} }
return undefined;
}
// function 96383
Value w13368(const Call& c) { (void)c;   const Value s2_81336 = c.fn->held_()[0];  Value q2_81339 = c[0]; 
return Value((less(s2_81336, Value((num(get(q2_81339, NM(126), SITE(120253))) - 210.0)), 1) && less(s2_81336, add(get(q2_81339, NM(127), SITE(120254)), Value(300.0)), 0)));
}
// g 97099
Value f13419(Value X__81635, Value K_81615, Value q2_81616) { 
return ({ const Value t181909 = K_81615; ({ const Value t181910[] = {(less(get(q2_81616, NM(139), SITE(120704)), Value(52.0), 0) ? ({ const Value t181911 = get(K_81615, NM(150), SITE(120699)); ({ const Value t181912[] = {X__81635}; invoke(t181911, NM(42), SITE(120700), t181912, uint32_t(1)); }); }) : ({ const Value t181913 = get(K_81615, NM(79), SITE(120701)); ({ const Value t181914[] = {X__81635, get(q2_81616, NM(139), SITE(120702))}; invoke(t181913, NM(54), SITE(120703), t181914, uint32_t(2)); }); })), get(q2_81616, NM(139), SITE(120705))}; invoke(t181909, NM(324), SITE(120706), t181910, uint32_t(2)); }); });
}
// hourOf 97656
Value w13458(const Call& c) { (void)c;     Value K_81822 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_81822, NM(152), SITE(120971)), NM(153), SITE(120972))), 24.0) + 24.0), 24.0));
}
// function 98036
Value w13532(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82200 = c.fn->held_()[0]; const Value b_82201 = c.fn->held_()[1]; const Value k_82199 = c.fn->held_()[2];  Value set__82202 = c[0]; Value h4_82203 = c[1]; Value all6_82204 = c[2]; 
(void)(G.POOL3_3276 = all6_82204);
(void)({ Value t182946 = G.HELD_3275; ({ const Value t182945 = listed({({ const Value t182942[] = {Value(6.0), ({ const Value t182943[] = {a2_82200}; call(G.mid3_2542, undefined, t182943, uint32_t(1)); })}; call(set__82202, undefined, t182942, uint32_t(2)); }), ({ const Value t182944[] = {Value(6.0), b_82201}; call(set__82202, undefined, t182944, uint32_t(2)); })}); put(t182946, k_82199, t182945); t182945; }); });
return element(element(G.HELD_3275, k_82199), 0.0);
}
// seasonHue 98497
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value K_82268 = c[0]; 
Value d_82269 = ({ const Value t183110[] = {K_82268}; call(G.dayOf2_3230, undefined, t183110, uint32_t(1)); }); Value r_82270 = ({ const Value t183111 = G.WHEN_3235; ({ const Value t183112[] = {d_82269}; invoke(t183111, NM(785), SITE(121310), t183112, uint32_t(1)); }); }); double b_82271 = ({ Value t183115 = ({ const Value t183113 = G.WHEN_3235; ({ const Value t183114[] = {d_82269}; invoke(t183113, NM(305), SITE(121311), t183114, uint32_t(1)); }); }); (num(t183115) * (1.0 - num(r_82270))); }); Value s2_82272 = ({ const Value t183116 = G.WHEN_3235; ({ const Value t183117[] = {Value((num(d_82269) - 5.0))}; invoke(t183116, NM(3139), SITE(121312), t183117, uint32_t(1)); }); });
return listed({({ const Value t183118[] = {({ const Value t183119[] = {({ const Value t183120[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_82270}; call(G.rgb7_3237, undefined, t183120, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_82271 * 0.85))}; call(G.rgb7_3237, undefined, t183119, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_82272) * 0.5))}; call(G.rgb7_3237, undefined, t183118, uint32_t(3)); }), ({ const Value t183121[] = {({ const Value t183122[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_82270}; call(G.rgb7_3237, undefined, t183122, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_82271 * 0.8))}; call(G.rgb7_3237, undefined, t183121, uint32_t(3)); })});
}
// trawlers 101336
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K_83140 = c[0]; Value i_83141 = c[1]; Value T5_83142 = c[2]; 
{ double e_83143 = 0.0;
for (; (e_83143 < 3.0); (e_83143 = (e_83143 + 1.0))) {
{
const Value t185105 = listOf((truthy(get(K_83140, NM(553), SITE(122335))) ? listed({Value(((e_83143 * 46.0) - 46.0)), Value(((-60.0) * e_83143)), Value((truthy(double(i32(e_83143) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t185100[] = {({ Value t185104 = ({ Value t185101 = get(K_83140, NM(154), SITE(122333)); add(t185101, Value((260.0 * e_83143))); }); add(t185104, Value((300.0 * num(({ const Value t185102 = T5_83142; ({ const Value t185103[] = {Value(e_83143)}; invoke(t185102, NM(158), SITE(122334), t185103, uint32_t(1)); }); }))))); }), Value((3.0 + e_83143)), Value(600.0), Value(60.0)}; call(G.lap_2311, undefined, t185100, uint32_t(4)); }))); Value u_83144 = element(t185105, 0.0); Value off3_83145 = element(t185105, 1.0); Value h4_83146 = element(t185105, 2.0); Value z_83147 = add(({ Value t185106 = get(i_83141, NM(139), SITE(122336)); add(t185106, Value((60.0 * e_83143))); }), off3_83145); Value P15_83148 = ({ const Value t185107[] = {K_83140, ({ const Value t185108 = K_83140; ({ const Value t185109[] = {add(get(i_83141, NM(78), SITE(122337)), u_83144), z_83147}; invoke(t185108, NM(323), SITE(122338), t185109, uint32_t(2)); }); }), Value(({ Value t185114 = ({ const Value t185110 = K_83140; ({ const Value t185111[] = {Value(0.0), z_83147}; invoke(t185110, NM(324), SITE(122339), t185111, uint32_t(2)); }); }); (num(t185114) - ({ double t185113 = (0.3 * std::sin(({ double t185112 = (num(get(K_83140, NM(154), SITE(122340))) * 0.7); (t185112 + e_83143); }))); (t185113 * num(get(T5_83142, NM(265), SITE(122341)))); })); })), Value((({ Value t185115 = get(K_83140, NM(202), SITE(122342)); (num(t185115) / num(add(z_83147, get(K_83140, NM(314), SITE(122343))))); }) * 1.5)), get(T5_83142, NM(49), SITE(122344)), ({ const Value t185116[] = {h4_83146, Value(0.3)}; call(G.broad_2313, undefined, t185116, uint32_t(2)); })}; call(G.pen6_3233, undefined, t185107, uint32_t(6)); });
(void)({ const Value t185117[] = {K_83140, P15_83148, ({ double t185118 = e_83143; add(Value(t185118), get(i_83141, NM(137), SITE(122345))); }), get(T5_83142, NM(270), SITE(122346))}; call(G.boat3_3369, undefined, t185117, uint32_t(4)); });
}
} }
return undefined;
}
// goldhall 101421
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value K_83195 = c[0]; Value i_83196 = c[1]; Value T5_83197 = c[2]; 
Value P15_83198 = ({ const Value t185314[] = {K_83195, T5_83197}; call(G.at7_3349, undefined, t185314, uint32_t(2)); }); Value f3_83199 = ({ const Value t185315[] = {K_83195}; call(G.near6_2510, undefined, t185315, uint32_t(1)); }); Value gold2_83200 = ({ const Value t185316[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_83199, undefined, t185316, uint32_t(1)); }); Value dk_83201 = ({ const Value t185317[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_83199, undefined, t185317, uint32_t(1)); }); Value top3_83202 = ({ const Value t185318[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_83199, undefined, t185318, uint32_t(1)); }); double w_83203 = 14.0;
(void)({ const Value t185319 = P15_83198; ({ const Value t185320[] = {({ const Value t185321 = global(NM(175), SITE(122440)); ({ const Value t185322[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13687, "", 2, {}, 2))}; invoke(t185321, NM(131), SITE(122441), t185322, uint32_t(2)); }); }), ({ const Value t185323 = K_83195; ({ const Value t185324[] = {({ const Value t185325 = K_83195; ({ const Value t185326[] = {get(get(K_83195, NM(192), SITE(122442)), NM(303), SITE(122443)), ({ const Value t185327 = get(K_83195, NM(192), SITE(122444)); ({ const Value t185328[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t185327, NM(297), SITE(122445), t185328, uint32_t(1)); }); }), Value(0.42)}; invoke(t185325, NM(264), SITE(122446), t185326, uint32_t(3)); }); })}; invoke(t185323, NM(263), SITE(122447), t185324, uint32_t(1)); }); }), Value(false)}; invoke(t185319, NM(275), SITE(122448), t185320, uint32_t(3)); }); });
(void)({ const Value t185329[] = {K_83195, P15_83198, listed({listed({Value((-22.0)), Value(15.0), TX(2401)}), listed({Value((-16.0)), Value(13.0), TX(8728)}), listed({Value(14.0), Value(14.0), TX(2401)}), listed({Value(21.0), Value(11.0), TX(2365)}), listed({Value(26.0), Value(13.0), TX(2326)})}), get(i_83196, NM(137), SITE(122449))}; call(G.trees_3354, undefined, t185329, uint32_t(4)); });
(void)({ const Value t185330 = P15_83198; ({ const Value t185331[] = {Value((((-w_83203) / 2.0) - 0.7)), Value((-0.1)), Value((w_83203 + 1.4)), Value(0.5), ({ const Value t185332[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_83199, undefined, t185332, uint32_t(1)); })}; invoke(t185330, NM(113), SITE(122450), t185331, uint32_t(5)); }); });
(void)({ const Value t185333 = P15_83198; ({ const Value t185334[] = {Value(((-w_83203) / 2.0)), Value(0.4), Value(w_83203), Value(3.4), ({ const Value t185335[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_83199, undefined, t185335, uint32_t(1)); })}; invoke(t185333, NM(113), SITE(122451), t185334, uint32_t(5)); }); });
(void)({ const Value t185336 = P15_83198; ({ const Value t185337[] = {({ const Value t185338 = global(NM(175), SITE(122452)); ({ const Value t185339[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13688, "", 2, {Value(w_83203)}, 2))}; invoke(t185338, NM(131), SITE(122453), t185339, uint32_t(2)); }); }), ({ const Value t185340[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83199, undefined, t185340, uint32_t(1)); }), Value(1.6)}; invoke(t185336, NM(276), SITE(122454), t185337, uint32_t(3)); }); });
(void)({ const Value t185341 = P15_83198; ({ const Value t185342[] = {Value((((-w_83203) / 2.0) - 1.2)), Value(3.8), Value((w_83203 + 2.4)), Value(0.3), gold2_83200, Value(false)}; invoke(t185341, NM(113), SITE(122455), t185342, uint32_t(6)); }); });
(void)({ const Value t185343 = P15_83198; ({ const Value t185344[] = {Value(((-w_83203) / 2.0)), Value(4.1), Value(w_83203), Value(3.0), gold2_83200}; invoke(t185343, NM(113), SITE(122456), t185344, uint32_t(5)); }); });
(void)({ const Value t185345 = P15_83198; ({ const Value t185346[] = {({ const Value t185347 = global(NM(175), SITE(122457)); ({ const Value t185348[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13689, "", 2, {Value(w_83203)}, 2))}; invoke(t185347, NM(131), SITE(122458), t185348, uint32_t(2)); }); }), dk_83201, Value(1.2)}; invoke(t185345, NM(276), SITE(122459), t185346, uint32_t(3)); }); });
(void)({ const Value t185349 = P15_83198; ({ const Value t185350[] = {listed({listed({listed({Value((((-w_83203) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_83203 / 2.0) + 1.2)), Value(4.9)})})}), dk_83201, Value(1.0)}; invoke(t185349, NM(276), SITE(122460), t185350, uint32_t(3)); }); });
(void)({ const Value t185351[] = {K_83195, P15_83198, Value(0.0), Value(w_83203), Value(7.0), Value(1.7), top3_83202, made(SHAPE(572), {TX(195), Value(2.0), Value(0.6)})}; call(G.roof2_3251, undefined, t185351, uint32_t(8)); });
(void)({ const Value t185352 = P15_83198; ({ const Value t185353[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_83200}; invoke(t185352, NM(113), SITE(122461), t185353, uint32_t(5)); }); });
(void)({ const Value t185354 = P15_83198; ({ const Value t185355[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_83201, Value(1.0)}; invoke(t185354, NM(276), SITE(122462), t185355, uint32_t(3)); }); });
(void)({ const Value t185356[] = {K_83195, P15_83198, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_83202, made(SHAPE(572), {TX(195), Value(1.7), Value(0.5)})}; call(G.roof2_3251, undefined, t185356, uint32_t(8)); });
(void)({ const Value t185357 = P15_83198; ({ const Value t185358[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_83200}; invoke(t185357, NM(275), SITE(122463), t185358, uint32_t(2)); }); });
(void)({ const Value t185359[] = {K_83195, ({ const Value t185360[] = {K_83195, ({ const Value t185361 = P15_83198; ({ const Value t185362[] = {Value(0.0)}; invoke(t185361, NM(114), SITE(122464), t185362, uint32_t(1)); }); }), ({ const Value t185363 = P15_83198; ({ const Value t185364[] = {Value((-0.4))}; invoke(t185363, NM(271), SITE(122465), t185364, uint32_t(1)); }); }), get(P15_83198, NM(265), SITE(122466)), get(T5_83197, NM(49), SITE(122467))}; call(G.pen6_3233, undefined, t185360, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3371, undefined, t185359, uint32_t(5)); });
if (less(({ const Value t185365[] = {K_83195}; call(G.eve3_3242, undefined, t185365, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185366[] = {K_83195, P15_83198, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3247, undefined, t185366, uint32_t(8)); });
}
return undefined;
}
// step3 101903
Value w13730(const Call& c) { (void)c;     Value u_83473 = c[0]; 
return Value(((num(u_83473) / 0.72) * M_PI));
}
// function 103152
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value K_84345 = c[0]; Value X_84346 = c[1]; 
double m3_84347 = ({ Value t188540 = get(K_84345, NM(202), SITE(124229)); (num(t188540) / num(add(Value(62.0), get(K_84345, NM(314), SITE(124230))))); }); Value P15_84348 = ({ const Value t188541[] = {K_84345, ({ const Value t188542 = K_84345; ({ const Value t188543[] = {X_84346, Value(62.0)}; invoke(t188542, NM(323), SITE(124231), t188543, uint32_t(2)); }); }), ({ const Value t188544 = K_84345; ({ const Value t188545[] = {({ const Value t188546 = get(K_84345, NM(150), SITE(124232)); ({ const Value t188547[] = {X_84346}; invoke(t188546, NM(42), SITE(124233), t188547, uint32_t(1)); }); }), Value(62.0)}; invoke(t188544, NM(324), SITE(124234), t188545, uint32_t(2)); }); }), Value(m3_84347)}; call(G.pen6_3233, undefined, t188541, uint32_t(4)); });
(void)({ const double t188548 = 0.9; set(get(K_84345, NM(160), SITE(124235)), NM(183), Value(t188548), SITE(124236)); t188548; });
(void)f3691(K_84345, P15_84348, 0.0, 28.0, made(SHAPE(585), {Value(1.0), TX(2385)}));
return undefined;
}
// see3 104550
Value f13981(Value q2_84781, Box* w_84778, Box* h4_84779) { 
if (!truthy(q2_84781)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_84781, 0.0))), TX(1839))) {
{
(void)(w_84778->v = Value(({ Value t189220 = w_84778->v; double t189221 = std::fabs(num(element(q2_84781, 0.0))); Jmax(Jmax(num(t189220), t189221), (less(lengthOf(q2_84781, SITE(124700)), Value(2.0), 1) ? std::fabs(num(element(q2_84781, 2.0))) : 0.0)); })));
(void)(h4_84779->v = Value(({ Value t189222 = h4_84779->v; Value t189223 = element(q2_84781, 1.0); Jmax(Jmax(num(t189222), num(t189223)), num((less(lengthOf(q2_84781, SITE(124701)), Value(3.0), 1) ? element(q2_84781, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t189224 = global(NM(175), SITE(124702)); ({ const Value t189225[] = {q2_84781}; invoke(t189224, NM(1504), SITE(124703), t189225, uint32_t(1)); }); }))) {
for (Walk t189226(q2_84781); t189226.next();) { Value p_84782 = t189226.now();
(void)f13981(p_84782, w_84778, h4_84779);
}
}
(void)f13981(get(q2_84781, NM(229), SITE(124704)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(785), SITE(124705)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(230), SITE(124706)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(620), SITE(124707)), w_84778, h4_84779);
(void)f13981(get(q2_84781, NM(363), SITE(124708)), w_84778, h4_84779);
return undefined;
}
// function 104733
Value w13999(const Call& c) { (void)c;   const Value a2_84840 = c.fn->held_()[0]; const Value b_84841 = c.fn->held_()[1]; const Value side7_84842 = c.fn->held_()[2]; Box* out10_84843 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_84844 = c[0]; 
(void)(out10_84843->v = ({ const Value t189339 = ({ const Value t189337 = K_84844; ({ const Value t189338[] = {a2_84840, b_84841, side7_84842}; invoke(t189337, NM(1400), SITE(124810), t189338, uint32_t(3)); }); }); ({ const Value t189340[] = {Value(function(w14000, "", 1, {a2_84840, b_84841}, 2))}; invoke(t189339, NM(53), SITE(124811), t189340, uint32_t(1)); }); }));
return Value(1.0);
}
// mixc6 105465
Value w14022(const Call& c) { (void)c;     Value a2_84903 = c[0]; Value b_84904 = c[1]; Value t_84905 = c[2]; 
return listed({({ Value t189395 = element(a2_84903, 0.0); add(t189395, Value((({ Value t189394 = element(b_84904, 0.0); (num(t189394) - num(element(a2_84903, 0.0))); }) * num(t_84905)))); }), ({ Value t189397 = element(a2_84903, 1.0); add(t189397, Value((({ Value t189396 = element(b_84904, 1.0); (num(t189396) - num(element(a2_84903, 1.0))); }) * num(t_84905)))); }), ({ Value t189399 = element(a2_84903, 2.0); add(t189399, Value((({ Value t189398 = element(b_84904, 2.0); (num(t189398) - num(element(a2_84903, 2.0))); }) * num(t_84905)))); })});
}
// e 106008
Value f14064(Value v_85155) { 
return listed({Value((num(element(v_85155, 0.0)) * 1.004)), Value((num(element(v_85155, 1.0)) - 0.02))});
}
// p 106219
Value f14093(double e_85351, double r_85352, double y_85353, Value a2_85338, double m3_85340, double N8_85344, double O2_85341) { 
return ({ const Value t190088[] = {Value((m3_85340 + (r_85352 * std::cos((((e_85351 / N8_85344) * 2.0) * M_PI))))), Value((O2_85341 + (r_85352 * std::sin((((e_85351 / N8_85344) * 2.0) * M_PI))))), Value(y_85353)}; call(a2_85338, undefined, t190088, uint32_t(3)); });
}
// function 106765
Value w14142(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85598 = c.fn->held_()[0]; const Value t_85599 = c.fn->held_()[1];  Value v_85600 = c[0]; Value i_85601 = c[1]; 
return ({ const Value t190449[] = {v_85600, element(b_85598, i_85601), t_85599}; call(G.mix3_257, undefined, t190449, uint32_t(3)); });
}
// pickup 107935
Value w14201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85949 = c[0]; Value d_85950 = c[1]; Value c2_85951 = c[2]; Value t190833 = c[3]; if (t190833.undef()) t190833 = Value(0.0); Value people9_85952 = t190833; 
(void)({ const Value t190834 = self; ({ const Value t190835[] = {X_85949, d_85950}; invoke(t190834, NM(54), SITE(125702), t190835, uint32_t(2)); }); });
Value D10_85953 = add(d_85950, Value(1.9));
(void)({ const Value t190836 = self; ({ const Value t190837[] = {X_85949, add(X_85949, Value(5.3)), d_85950, D10_85953, Value(0.45), Value(1.02), c2_85951}; invoke(t190836, NM(113), SITE(125703), t190837, uint32_t(7)); }); });
(void)({ const Value t190838 = self; ({ const Value t190839[] = {add(X_85949, Value(2.2)), add(X_85949, Value(3.9)), add(d_85950, Value(0.05)), Value((num(D10_85953) - 0.05)), Value(1.02), Value(1.1), c2_85951}; invoke(t190838, NM(113), SITE(125704), t190839, uint32_t(7)); }); });
(void)({ const Value t190840 = self; ({ const Value t190841[] = {listed({listed({add(X_85949, Value(2.2)), Value(1.1), add(d_85950, Value(0.06))}), listed({add(X_85949, Value(4.3)), Value(1.1), add(d_85950, Value(0.06))}), listed({add(X_85949, Value(3.7)), Value(1.8), add(d_85950, Value(0.16))}), listed({add(X_85949, Value(2.35)), Value(1.8), add(d_85950, Value(0.16))})}), get(G.C2_3670, NM(296), SITE(125705))}; invoke(t190840, NM(801), SITE(125706), t190841, uint32_t(2)); }); });
(void)({ const Value t190842 = self; ({ const Value t190843[] = {add(X_85949, Value(2.35)), add(X_85949, Value(3.7)), add(d_85950, Value(0.16)), Value((num(D10_85953) - 0.16)), Value(1.8), Value(1.8), c2_85951}; invoke(t190842, NM(445), SITE(125707), t190843, uint32_t(7)); }); });
(void)({ const Value t190844 = self; ({ const Value t190845[] = {add(X_85949, Value(2.2)), add(d_85950, Value(0.06)), Value((num(D10_85953) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3670, NM(296), SITE(125708))}; invoke(t190844, NM(115), SITE(125709), t190845, uint32_t(6)); }); });
(void)({ const Value t190846 = self; ({ const Value t190847[] = {listed({add(X_85949, Value(1.0)), add(X_85949, Value(4.35))}), Value((num(d_85950) - 0.03)), Value(0.4)}; invoke(t190846, NM(1470), SITE(125710), t190847, uint32_t(3)); }); });
{ double i_85954 = 0.0;
for (; less(Value(i_85954), people9_85952, 0); (i_85954 = (i_85954 + 1.0))) {
(void)({ const Value t190849 = self; ({ const Value t190850[] = {({ Value t190851 = add(X_85949, Value(0.35)); add(t190851, Value((i_85954 * 0.62))); }), add(d_85950, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t190849, NM(1692), SITE(125711), t190850, uint32_t(4)); }); });
} }
return undefined;
}
// function 108657
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86527 = c[0]; Value i_86528 = c[1]; Value h4_86529 = c[2]; 
double n3_86530 = (3.0 + double(less(({ const Value t192017[] = {Value(8.0)}; call(h4_86529, undefined, t192017, uint32_t(1)); }), Value(0.45), 0)));
{ double e_86531 = 0.0;
for (; (e_86531 < n3_86530); (e_86531 = (e_86531 + 1.0))) {
{
Value c2_86532 = ({ const Value t192019[] = {(less(({ const Value t192020[] = {Value(e_86531)}; call(h4_86529, undefined, t192020, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t192021[] = {Value(e_86531), Value(1.0)}; call(h4_86529, undefined, t192021, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192019, uint32_t(2)); }); double q2_86533 = (double(i32(e_86531) & i32(1.0)) * 0.33); double k_86534 = (0.1 * num(({ const Value t192022[] = {Value(e_86531), Value(2.0)}; call(h4_86529, undefined, t192022, uint32_t(2)); }))); double y_86535 = (e_86531 * 0.2);
if (!truthy(get(K_86453, NM(1760), SITE(126235)))) {
{
(void)({ const Value t192023 = K_86453; ({ const Value t192024[] = {listed({listed({add(add(X_86527, Value(q2_86533)), Value(0.04)), Value(y_86535), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.62)), Value(y_86535), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.6)), Value((y_86535 + 0.19)), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.06)), Value((y_86535 + 0.19)), Value((0.03 + k_86534))})}), ({ const Value t192025[] = {c2_86532, Value((0.8 + (0.16 * num(({ const Value t192026[] = {Value(e_86531), Value(3.0)}; call(h4_86529, undefined, t192026, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192025, uint32_t(2)); })}; invoke(t192023, NM(801), SITE(126236), t192024, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t192027 = K_86453; ({ const Value t192028[] = {listed({listed({add(add(X_86527, Value(q2_86533)), Value(0.05)), Value(y_86535), Value((0.04 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.6)), Value(y_86535), Value((0.04 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.66)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(X_86527, Value(q2_86533)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))})}), ({ const Value t192029[] = {c2_86532, Value(0.8)}; call(G.dim8_3669, undefined, t192029, uint32_t(2)); })}; invoke(t192027, NM(801), SITE(126237), t192028, uint32_t(2)); }); });
(void)({ const Value t192030 = K_86453; ({ const Value t192031[] = {listed({listed({add(X_86527, Value(q2_86533)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.66)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.58)), Value((y_86535 + 0.21)), Value((0.16 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.08)), Value((y_86535 + 0.21)), Value((0.16 + k_86534))})}), c2_86532}; invoke(t192030, NM(801), SITE(126238), t192031, uint32_t(2)); }); });
(void)({ const Value t192032 = K_86453; ({ const Value t192033[] = {add(X_86527, Value(q2_86533)), Value((0.03 + k_86534)), Value((0.5 + k_86534)), Value(y_86535), Value((y_86535 + 0.2)), ({ const Value t192034[] = {c2_86532, Value(0.7)}; call(G.dim8_3669, undefined, t192034, uint32_t(2)); })}; invoke(t192032, NM(115), SITE(126239), t192033, uint32_t(6)); }); });
if ((e_86531 == (n3_86530 - 1.0))) {
(void)({ const Value t192035 = K_86453; ({ const Value t192036[] = {add(add(X_86527, Value(q2_86533)), Value(0.06)), add(add(X_86527, Value(q2_86533)), Value(0.6)), Value((0.14 + k_86534)), Value((0.5 + k_86534)), Value((y_86535 + 0.21)), Value((y_86535 + 0.19)), ({ const Value t192037[] = {c2_86532, Value(1.08)}; call(G.dim8_3669, undefined, t192037, uint32_t(2)); })}; invoke(t192035, NM(445), SITE(126240), t192036, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 110213
Value w14359(const Call& c) { (void)c;     Value R5_86968 = c[0]; 
return Value((equal(get(R5_86968, NM(1572), SITE(127047)), TX(2020)) ? 1.0 : 0.0));
}
// shine4 110304
Value w14362(const Call& c) { (void)c;     Value c2_86974 = c[0]; 
return ({ const Value t193535 = c2_86974; !truthy(t193535) ? t193535 : listed({Value(Jmin(1.0, (num(element(c2_86974, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_86974, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_86974, 2.0)) / 262.0)))}); });
}
// function 110397
Value w14371(const Call& c) { (void)c;   const Value y02_87009 = c.fn->held_()[0];   
return y02_87009;
}
// function 110697
Value w14376(const Call& c) { (void)c;     const Value t193582 = listOf(c[0]); Value a2_87021 = element(t193582, 0.0); Value b_87022 = element(t193582, 1.0); Value c2_87023 = element(t193582, 2.0); Value d_87024 = element(t193582, 3.0); 
return listed({a2_87021, b_87022, c2_87023, d_87024, b_87022});
}
// closed 111049
Value w14428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87266 = c[0]; Value b_87267 = c[1]; 
return ({ const Value t194079 = ({ const Value t194078[] = {get(self, NM(4), SITE(127448)), a2_87266, b_87267}; call(G.locksNear_2928, undefined, t194078, uint32_t(3)); }); ({ const Value t194080[] = {Value(function(w14429, "", 1, {}, 2))}; invoke(t194079, NM(16), SITE(127449), t194080, uint32_t(1)); }); });
}
// function 111677
Value w14581(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88094 = c[0]; 
return Value((num(({ const Value t195281[] = {f3_88094}; call(o_88084, undefined, t195281, uint32_t(1)); })) - e_88088));
}
// rails 111742
Value w14620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88204 = c[0]; Value h4_88205 = c[1]; Value Q6_88206 = c[2]; Value l_88207 = c[3]; const Value t195385 = c[4]; needObject(t195385); Value z_88208 = get(t195385, NM(139), SITE(128209)); 
const Value t195386 = k_88204; needObject(t195386); Value band7_88209 = get(t195386, NM(690), SITE(128210)); Value fine_88210 = get(t195386, NM(980), SITE(128211)); Value m3_88211 = ({ const Value t195387 = l_88207; ({ const Value t195388[] = {Value(function(w14621, "", 1, {h4_88205}, 2))}; invoke(t195387, NM(53), SITE(128212), t195388, uint32_t(1)); }); });
if ((!truthy(fine_88210) || less(lengthOf(m3_88211, SITE(128213)), Value(2.0), 0))) {
return undefined;
}
Value o_88212 = Value(function(w14622, "o", 1, {Q6_88206, z_88208, self}, 2));
for (Walk t195389(listed({Value(0.85), Value(1.35)})); t195389.next();) { Value u_88216 = t195389.now();
(void)({ const Value t195390[] = {m3_88211, o_88212, u_88216, o_88212, add(u_88216, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3221), SITE(128214))}; call(band7_88209, undefined, t195390, uint32_t(7)); });
}
(void)({ const Value t195391[] = {m3_88211, o_88212, Value(0.1), o_88212, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3221), SITE(128215))}; call(band7_88209, undefined, t195391, uint32_t(7)); });
double s0_88213 = (std::ceil((num(element(m3_88211, 0.0)) / 5.0)) * 5.0);
{ Value s2_88217 = (less(Value(s0_88213), ({ const Value t195393 = m3_88211; ({ const Value t195394[] = {Value((-1.0))}; invoke(t195393, NM(54), SITE(128216), t195394, uint32_t(1)); }); }), 0) ? Value(s0_88213) : element(m3_88211, 0.0));
for (; ({ Value t195397 = s2_88217; less(t195397, ({ const Value t195395 = m3_88211; ({ const Value t195396[] = {Value((-1.0))}; invoke(t195395, NM(54), SITE(128217), t195396, uint32_t(1)); }); }), 0); }); (void)(s2_88217 = add(s2_88217, Value(5.0)))) {
(void)({ const Value t195398 = get(k_88204, NM(1183), SITE(128218)); ({ const Value t195399[] = {get(k_88204, NM(192), SITE(128219)), ({ const Value t195400 = k_88204; ({ const Value t195401[] = {s2_88217}; invoke(t195400, NM(312), SITE(128220), t195401, uint32_t(1)); }); }), Value(function(w14623, "", 3, {k_88204}, 2)), ({ const Value t195402[] = {({ const Value t195403 = k_88204; ({ const Value t195404[] = {s2_88217}; invoke(t195403, NM(312), SITE(128221), t195404, uint32_t(1)); }); })}; call(o_88212, undefined, t195402, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3221), SITE(128222))}; invoke(t195398, NM(1031), SITE(128223), t195399, uint32_t(10)); }); });
} }
return undefined;
}
// d 112686
double f14715(Value q2_88718, Value b_88714, Value a2_88713, Value keep4_88715) { 
return (({ double t196160 = ({ double t196156 = ({ Value t196154 = element(b_88714, 0.0); (num(t196154) - num(element(a2_88713, 0.0))); }); (t196156 * ({ Value t196155 = element(q2_88718, 1.0); (num(t196155) - num(element(a2_88713, 1.0))); })); }); (t196160 - ({ double t196159 = ({ Value t196157 = element(b_88714, 1.0); (num(t196157) - num(element(a2_88713, 1.0))); }); (t196159 * ({ Value t196158 = element(q2_88718, 0.0); (num(t196158) - num(element(a2_88713, 0.0))); })); })); }) * num(keep4_88715));
}
// function 113329
Value w14742(const Call& c) { (void)c;     Value s2_88810 = c[0]; 
return Value(!f14741(s2_88810));
}
// right_ 115877
Value w14873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89194 = c[0]; Value z_89195 = c[1]; 
Value H6_89196 = ({ const Value t197349 = get(self, NM(4), SITE(129814)); ({ const Value t197350[] = {X_89194}; invoke(t197349, NM(42), SITE(129815), t197350, uint32_t(1)); }); }); Value h4_89197 = ({ const Value t197351 = self; ({ const Value t197352[] = {X_89194, z_89195, Value(1.0), (less(z_89195, Value(53.0), 3) ? ({ const Value t197353 = self; ({ const Value t197354[] = {X_89194, z_89195}; invoke(t197353, NM(3253), SITE(129816), t197354, uint32_t(2)); }); }) : (less(z_89195, Value(45.0), 2) ? Value((num(H6_89196) - 0.06)) : ({ const Value t197355[] = {H6_89196, ({ const Value t197356 = self; ({ const Value t197357[] = {X_89194, Value(53.0)}; invoke(t197356, NM(3253), SITE(129817), t197357, uint32_t(2)); }); }), Value(((num(z_89195) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197355, uint32_t(3)); })))}; invoke(t197351, NM(1019), SITE(129818), t197352, uint32_t(4)); }); });
return (less(z_89195, Value(340.0), 0) ? ({ Value t197358 = get(self, NM(4), SITE(129819)); f4053(t197358, X_89194, Value((num(z_89195) - 35.6)), h4_89197, Value(1.0)); }) : h4_89197);
}
// function 116672
Value w14996(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89938 = c[0]; 
return Value((less(X2_89936, Value(((num(get(q2_89938, NM(78), SITE(131083))) - num(r_89937)) - 20.0)), 1) && less(X2_89936, add(add(get(q2_89938, NM(76), SITE(131084)), r_89937), Value(20.0)), 0)));
}
// reap 116754
Value w15016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89997 = c[0]; 
Value all6_89998 = ({ const Value t198929 = get(out10_89997, NM(300), SITE(131188)); truthy(t198929) ? t198929 : Value(array()); });
(void)({ const Value t198930 = self; ({ const Value t198931[] = {all6_89998}; invoke(t198930, NM(2099), SITE(131189), t198931, uint32_t(1)); }); });
(void)({ const Value t198932 = all6_89998; ({ const Value t198933[] = {Value(function(w15017, "", 2, {}, 2))}; invoke(t198932, NM(68), SITE(131190), t198933, uint32_t(1)); }); });
Value V5_89999 = Value(array()); Value some2_90000 = ({ const Value t198934 = all6_89998; ({ const Value t198935[] = {Value(function(w15018, "", 1, {}, 2))}; invoke(t198934, NM(53), SITE(131191), t198935, uint32_t(1)); }); });
if (({ Value t198936 = lengthOf(some2_90000, SITE(131192)); less(t198936, lengthOf(all6_89998, SITE(131193)), 0); })) {
for (Walk t198937(some2_90000); t198937.next();) { Value q2_90004 = t198937.now();
(void)({ const Value t198938 = V5_89999; ({ Arr* t198939 = array(1); spread(t198939, element(q2_90004, 1.0)); const Value t198939r = invoke(t198938, NM(2), SITE(131194), t198939->a, uint32_t(t198939->n)); keep(t198939); t198939r; }); });
}
}
(void)({ const double t198940 = (num(lengthOf(V5_89999, SITE(131195))) / 5.0); set(out10_89997, NM(1041), Value(t198940), SITE(131196)); t198940; });
for (Walk t198941(all6_89998); t198941.next();) { Value q2_90005 = t198941.now();
(void)({ const Value t198942 = V5_89999; ({ Arr* t198943 = array(1); spread(t198943, element(q2_90005, 1.0)); const Value t198943r = invoke(t198942, NM(2), SITE(131197), t198943->a, uint32_t(t198943->n)); keep(t198943); t198943r; }); });
}
(void)({ const Value t198944 = null; set(out10_89997, NM(300), t198944, SITE(131198)); t198944; });
if (truthy(lengthOf(V5_89999, SITE(131199)))) {
(void)({ const Value t198948 = ({ const Value t198945 = get(self, NM(339), SITE(131200)); ({ const Value t198946[] = {TX(2495), ({ const Value t198947[] = {V5_89999}; construct(global(NM(540), SITE(131201)), t198947, uint32_t(1)); })}; invoke(t198945, NM(1797), SITE(131202), t198946, uint32_t(2)); }); }); set(out10_89997, NM(250), t198948, SITE(131203)); t198948; });
}
if (truthy(get(out10_89997, NM(1702), SITE(131204)))) {
{
if (truthy(get(get(out10_89997, NM(1702), SITE(131205)), NM(146), SITE(131206)))) {
(void)({ const Value t198952 = ({ const Value t198949 = get(self, NM(339), SITE(131207)); ({ const Value t198950[] = {TX(1847), ({ const Value t198951 = get(out10_89997, NM(1702), SITE(131208)); invoke(t198951, NM(587), SITE(131209), nullptr, uint32_t(0)); })}; invoke(t198949, NM(1797), SITE(131210), t198950, uint32_t(2)); }); }); set(out10_89997, NM(79), t198952, SITE(131211)); t198952; });
}
(void)({ const Value t198953 = null; set(out10_89997, NM(1702), t198953, SITE(131212)); t198953; });
}
}
if (truthy(get(out10_89997, NM(3249), SITE(131213)))) {
{
(void)({ const Value t198957 = ({ const Value t198954 = get(self, NM(339), SITE(131214)); ({ const Value t198955[] = {TX(288), ({ const Value t198956[] = {get(out10_89997, NM(3249), SITE(131215))}; construct(global(NM(540), SITE(131216)), t198956, uint32_t(1)); })}; invoke(t198954, NM(1797), SITE(131217), t198955, uint32_t(2)); }); }); set(out10_89997, NM(3249), t198957, SITE(131218)); t198957; });
}
}
return out10_89997;
}
// function 116947
Value w15048(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value i_90183 = c[0]; 
return Value((less(X_90176, Value((num(get(i_90183, NM(78), SITE(131468))) - 5.0)), 1) && less(X_90176, add(get(i_90183, NM(76), SITE(131469)), Value(5.0)), 0)));
}
// plant 117083
Value w15079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90327 = c[0]; Value S03_90328 = c[1]; const Value t199543 = c[2]; needObject(t199543); Value tun_90329 = get(t199543, NM(1710), SITE(131656)); Value bri_90330 = get(t199543, NM(1711), SITE(131657)); Value town2_90331 = get(t199543, NM(130), SITE(131658)); Value stops2_90332 = get(t199543, NM(1712), SITE(131659)); 
Value w_90333 = get(self, NM(4), SITE(131660)); Value st4_90334 = get(self, NM(152), SITE(131661)); Value all6_90335 = ({ const Value t199545 = out10_90327; Value t199544 = get(t199545, NM(300), SITE(131662)); if (!truthy(t199544)) { t199544 = Value(array()); set(t199545, NM(300), t199544, SITE(131663)); } t199544; }); Value S110_90336 = add(S03_90328, Value(100.0)); Value Z6_90337 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_90338 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_90339 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_90340 = get(st4_90334, NM(79), SITE(131664));
if (!truthy(land2_90340)) {
return undefined;
}
Value w2_90341 = get(st4_90334, NM(4), SITE(131665)); Value ch2_90342 = ({ const Value t199546 = w2_90341; ({ const Value t199547[] = {add(S03_90328, Value(50.0))}; invoke(t199546, NM(118), SITE(131666), t199547, uint32_t(1)); }); }); Value RGN_90344 = Value(function(w15081, "RGN", 1, {w_90333, self}, 2));
Value domes2_90345 = ({ const Value t199553 = ({ Value t199549; t199549 = ({ const Value t199552 = ({ const Value t199550 = get(self, NM(351), SITE(131667)); if (t199550.none()) goto L199548; ({ const Value t199551[] = {S03_90328, S110_90336}; invoke(t199550, NM(218), SITE(131668), t199551, uint32_t(2)); }); }); if (t199552.none()) goto L199548; get(t199552, NM(3210), SITE(131669)); }); L199548: t199549; }); truthy(t199553) ? t199553 : Value(array()); }); Value rl2_90346 = ({ const Value t199558 = ({ Value t199555; t199555 = ({ const Value t199556 = get(self, NM(625), SITE(131670)); if (t199556.none()) goto L199554; ({ const Value t199557[] = {S03_90328, S110_90336}; invoke(t199556, NM(218), SITE(131671), t199557, uint32_t(2)); }); }); L199554: t199555; }); truthy(t199558) ? t199558 : Value(array()); });
for (Walk t199559(listed({Value((-1.0)), Value(1.0)})); t199559.next();) { Value side7_90353 = t199559.now();
{ double r_90354 = 0.0;
for (; (r_90354 < 5.0); (r_90354 = (r_90354 + 1.0))) {
{
Value n3_90355 = element(n0_90339, r_90354); Value z_90356 = element(Z6_90337, r_90354); Value slot_90357 = element(S37_90338, r_90354);
Value g_90358 = ({ const Value t199561 = st4_90334; ({ const Value t199562[] = {n3_90355, add(S03_90328, Value(50.0))}; invoke(t199561, NM(1705), SITE(131672), t199562, uint32_t(2)); }); });
if (!truthy(g_90358)) {
continue;
}
{ double i_90359 = std::ceil((num(S03_90328) / num(slot_90357)));
for (; less(Value((i_90359 * num(slot_90357))), S110_90336, 0); (i_90359 = (i_90359 + 1.0))) {
{ double e_90360 = 0.0;
for (; (e_90360 < 3.0); (e_90360 = (e_90360 + 1.0))) {
{
Value thick_90361 = ({ const Value t199565[] = {Value(((num(({ const Value t199566[] = {Value(f15080(i_90359, slot_90357))}; call(RGN_90344, undefined, t199566, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_256, undefined, t199565, uint32_t(1)); }); bool more8_90362 = (e_90360 > 0.0);
if ((more8_90362 && less(({ const Value t199567[] = {get(w_90333, NM(137), SITE(131673)), Value(36.0), Value(i_90359), Value(({ double t199569 = ({ double t199568 = r_90354; (t199568 + (7.0 * e_90360)); }); (t199569 + (less(side7_90353, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_260, undefined, t199567, uint32_t(4)); }), thick_90361, 1))) {
continue;
}
double X02_90363 = ((i_90359 + 0.3) * num(slot_90357)); double mir2_90364 = ((less(side7_90353, Value(0.0), 1) || more8_90362) ? ({ double t199571 = Jround(((num(({ Value t199570 = get(ch2_90342, NM(129), SITE(131674)); add(t199570, get(ch2_90342, NM(76), SITE(131675))); })) - X02_90363) / num(slot_90357))); (t199571 + (e_90360 * 97.0)); }) : i_90359);
Value o_90365 = ({ const Value t199572[] = {Value(mir2_90364)}; call(g_90358, undefined, t199572, uint32_t(1)); });
if (!truthy(o_90365)) {
continue;
}
Value X_90366 = ((less(side7_90353, Value(0.0), 1) || more8_90362) ? Value((X02_90363 + ({ double t199575 = (num(slot_90357) * 0.6); (t199575 * num(({ const Value t199573[] = {get(w_90333, NM(137), SITE(131676)), Value(33.0), Value(i_90359), Value(({ double t199574 = r_90354; (t199574 + (9.0 * e_90360)); }))}; call(G.hash_260, undefined, t199573, uint32_t(4)); }))); }))) : get(o_90365, NM(114), SITE(131677)));
if (truthy(({ const Value t199592 = ({ const Value t199588 = ({ const Value t199585 = ({ const Value t199582 = ({ const bool t199579 = (less(X_90366, S03_90328, 0) || less(X_90366, S110_90336, 3)); t199579 ? Value(t199579) : ({ const Value t199578 = get(self, NM(351), SITE(131678)); !truthy(t199578) ? t199578 : ({ const Value t199576 = get(out10_90327, NM(75), SITE(131679)); ({ const Value t199577[] = {Value(function(w15082, "", 1, {X_90366}, 2))}; invoke(t199576, NM(56), SITE(131680), t199577, uint32_t(1)); }); }); }); }); truthy(t199582) ? t199582 : ({ const Value t199580 = tun_90329; ({ const Value t199581[] = {Value(function(w15083, "", 1, {X_90366}, 2))}; invoke(t199580, NM(56), SITE(131681), t199581, uint32_t(1)); }); }); }); truthy(t199585) ? t199585 : ({ const Value t199583 = bri_90330; ({ const Value t199584[] = {Value(function(w15084, "", 1, {X_90366, z_90356}, 2))}; invoke(t199583, NM(56), SITE(131682), t199584, uint32_t(1)); }); }); }); truthy(t199588) ? t199588 : ({ const Value t199586 = stops2_90332; ({ const Value t199587[] = {Value(function(w15085, "", 1, {X_90366, side7_90353, z_90356}, 2))}; invoke(t199586, NM(56), SITE(131683), t199587, uint32_t(1)); }); }); }); truthy(t199592) ? t199592 : ({ const bool t199591 = (r_90354 < 2.0); !t199591 ? Value(t199591) : ({ const Value t199589 = town2_90331; ({ const Value t199590[] = {Value(function(w15086, "", 1, {X_90366}, 2))}; invoke(t199589, NM(56), SITE(131684), t199590, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_90367 = ({ const Value t199593 = self; ({ const Value t199594[] = {X_90366, out10_90327}; invoke(t199593, NM(194), SITE(131685), t199594, uint32_t(2)); }); }); double wide4_90368 = ((num(element(Z6_90337, (r_90354 + 1.0))) - num(z_90356)) * 0.8); Value zz_90369 = add(z_90356, Value((wide4_90368 * num(({ const Value t199595[] = {get(w_90333, NM(137), SITE(131686)), Value((34.0 + (100.0 * e_90360))), Value(i_90359), Value(({ double t199596 = (r_90354 * 2.0); (t199596 + (less(side7_90353, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_260, undefined, t199595, uint32_t(4)); }))))); Value lat2_90370 = (less(side7_90353, Value(0.0), 0) ? Value((30.0 - num(zz_90369))) : ({ Value t199597 = get(p_90367, NM(1699), SITE(131687)); add(t199597, Value(Jmax(2.5, (num(zz_90369) - 47.5)))); }));
if (truthy(({ const Value t199600 = ({ const Value t199598 = get(w_90333, NM(123), SITE(131688)); !truthy(t199598) ? t199598 : Value((std::fabs(num(lat2_90370)) < 34.0)); }); !truthy(t199600) ? t199600 : ({ const Value t199599[] = {w_90333, X_90366}; call(G.near11_3906, undefined, t199599, uint32_t(2)); }); }))) {
continue;
}
Value zt_90371 = ({ const Value t199601 = self; ({ const Value t199602[] = {p_90367, lat2_90370}; invoke(t199601, NM(1707), SITE(131689), t199602, uint32_t(2)); }); }); Value h4_90372 = ({ const Value t199603 = self; ({ const Value t199604[] = {p_90367, side7_90353, Value(std::fabs(num(lat2_90370))), X_90366}; invoke(t199603, NM(1709), SITE(131690), t199604, uint32_t(4)); }); });
if (equal(h4_90372, null)) {
continue;
}
if (truthy(({ const Value t199605 = domes2_90345; ({ const Value t199606[] = {Value(function(w15087, "", 1, {X_90366, side7_90353, zt_90371}, 2))}; invoke(t199605, NM(56), SITE(131691), t199606, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_90353, Value(0.0), 0) && !equal(({ const Value t199607 = self; ({ const Value t199608[] = {X_90366, zt_90371, h4_90372}; invoke(t199607, NM(1509), SITE(131692), t199608, uint32_t(3)); }); }), null)) || less(h4_90372, Value((num(get(p_90367, NM(221), SITE(131693))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t199611 = ((std::fabs(num(lat2_90370)) > (equal(get(get(w_90333, NM(79), SITE(131694)), NM(50), SITE(131695)), TX(35)) ? 60.0 : 150.0)) && !truthy(get(self, NM(351), SITE(131696)))); !t199611 ? Value(t199611) : ({ const Value t199609 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t199610[] = {Value(function(w15088, "", 1, {X_90366, out10_90327, p_90367, side7_90353, lat2_90370, h4_90372, w_90333, self}, 2))}; invoke(t199609, NM(56), SITE(131697), t199610, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t199617 = (less(side7_90353, Value(0.0), 0) && ({ double t199612 = (-num(lat2_90370)); less(Value(t199612), add(get(p_90367, NM(1698), SITE(131698)), Value(3.0)), 0); })); t199617 ? Value(t199617) : ({ const Value t199616 = ({ const bool t199613 = less(side7_90353, Value(0.0), 0); !t199613 ? Value(t199613) : lengthOf(rl2_90346, SITE(131699)); }); !truthy(t199616) ? t199616 : Value(less(({ const Value t199614 = get(self, NM(625), SITE(131700)); ({ const Value t199615[] = {rl2_90346, X_90366, Value((30.0 - num(lat2_90370)))}; invoke(t199614, NM(199), SITE(131701), t199615, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_90373 = ({ Value t199619 = (less(get(self, NM(358), SITE(131702)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t199619, ({ const Value t199618 = get(st4_90334, NM(1384), SITE(131703)); truthy(t199618) ? t199618 : TX(2); })); }); Value q2_90374 = ({ const Value t199620 = st4_90334; ({ const Value t199621[] = {get(o_90365, NM(65), SITE(131704)), Value(std::floor((num(get(o_90365, NM(1063), SITE(131705))) * 4.0))), Value(double(i32(num(get(o_90365, NM(382), SITE(131706)))) & i32(1.0))), dress9_90373}; invoke(t199620, NM(291), SITE(131707), t199621, uint32_t(4)); }); }); double T5_90375 = ({ Value t199622 = get(o_90365, NM(455), SITE(131708)); (num(t199622) * ((r_90354 < 2.0) ? 1.05 : 1.0)); }); double half6_90376 = ((T5_90375 * 0.5) / num(get(q2_90374, NM(198), SITE(131709)))); Value lb_90377 = ({ const Value t199623[] = {p_90367, lat2_90370}; call(G.bow2_3475, undefined, t199623, uint32_t(2)); }); Value x_90378 = ({ Value t199624 = get(p_90367, NM(7), SITE(131710)); add(t199624, Value((num(get(p_90367, NM(160), SITE(131711))) * num(lb_90377)))); }); Value zq_90379 = ({ Value t199625 = get(p_90367, NM(139), SITE(131712)); add(t199625, Value((num(get(p_90367, NM(146), SITE(131713))) * num(lb_90377)))); }); double y02_90380 = ({ double t199628 = ({ double t199626 = (num(h4_90372) - num(get(out10_90327, NM(8), SITE(131714)))); (t199626 - ((T5_90375 * 0.06) / num(get(q2_90374, NM(198), SITE(131715))))); }); (t199628 - (truthy(({ const bool t199627 = (std::fabs(num(lat2_90370)) > 60.0); t199627 ? Value(t199627) : get(self, NM(351), SITE(131716)); })) ? 0.5 : 0.3)); }); double y12_90381 = (y02_90380 + (T5_90375 / num(get(q2_90374, NM(198), SITE(131717))))); double fl_90382 = (less(({ const Value t199629[] = {get(w_90333, NM(137), SITE(131718)), Value(35.0), Value(i_90359), Value(r_90354)}; call(G.hash_260, undefined, t199629, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_90327, NM(1706), SITE(131719)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t199631 = add(({ const Value t199630 = get(out10_90327, NM(1706), SITE(131720)); truthy(t199630) ? t199630 : Value(0.0); }), Value(1.0)); set(out10_90327, NM(1706), t199631, SITE(131721)); t199631; });
Value a2_90383 = listed({Value((num(x_90378) - (num(get(p_90367, NM(160), SITE(131722))) * half6_90376))), Value(y02_90380), Value((num(zq_90379) - (num(get(p_90367, NM(146), SITE(131723))) * half6_90376)))}); Value b_90384 = listed({add(x_90378, Value((num(get(p_90367, NM(160), SITE(131724))) * half6_90376))), Value(y02_90380), add(zq_90379, Value((num(get(p_90367, NM(146), SITE(131725))) * half6_90376)))}); Value u0_90385 = add(get(q2_90374, NM(569), SITE(131726)), Value(((fl_90382 > 0.0) ? 0.001 : 0.124))); Value u1_90386 = add(get(q2_90374, NM(569), SITE(131727)), Value(((fl_90382 > 0.0) ? 0.124 : 0.001))); Value v0_90387 = add(get(q2_90374, NM(188), SITE(131728)), Value(0.124)); Value v1_90388 = add(get(q2_90374, NM(188), SITE(131729)), Value(0.001));
(void)({ const Value t199632 = all6_90335; ({ const Value t199633[] = {listed({X_90366, ({ Arr* t199634 = array(24); spread(t199634, a2_90383); t199634->push(u0_90385); t199634->push(v0_90387); spread(t199634, b_90384); t199634->push(u1_90386); t199634->push(v0_90387); t199634->push(element(b_90384, 0.0)); t199634->push(Value(y12_90381)); t199634->push(element(b_90384, 2.0)); t199634->push(u1_90386); t199634->push(v1_90388); spread(t199634, a2_90383); t199634->push(u0_90385); t199634->push(v0_90387); t199634->push(element(b_90384, 0.0)); t199634->push(Value(y12_90381)); t199634->push(element(b_90384, 2.0)); t199634->push(u1_90386); t199634->push(v1_90388); t199634->push(element(a2_90383, 0.0)); t199634->push(Value(y12_90381)); t199634->push(element(a2_90383, 2.0)); t199634->push(u0_90385); t199634->push(v1_90388); Value{t199634}; })})}; invoke(t199632, NM(2), SITE(131730), t199633, uint32_t(1)); }); });
if (((r_90354 < 3.0) && !truthy(get(self, NM(351), SITE(131731))))) {
{
double o1_90397 = std::fabs(num(lat2_90370)); double g1_90398 = (num(({ const Value t199635[] = {Value((({ Value t199640 = ({ const Value t199636 = self; ({ const Value t199637[] = {p_90367, side7_90353, Value((o1_90397 + 3.0)), X_90366}; invoke(t199636, NM(1203), SITE(131732), t199637, uint32_t(4)); }); }); (num(t199640) - num(({ const Value t199638 = self; ({ const Value t199639[] = {p_90367, side7_90353, Value(Jmax((o1_90397 - 3.0), 0.1)), X_90366}; invoke(t199638, NM(1203), SITE(131733), t199639, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t199635, uint32_t(3)); })) * num(side7_90353)); Value g2_90399 = ({ const Value t199641[] = {Value((({ Value t199646 = ({ const Value t199642 = w_90333; ({ const Value t199643[] = {add(X_90366, Value(6.0))}; invoke(t199642, NM(42), SITE(131734), t199643, uint32_t(1)); }); }); (num(t199646) - num(({ const Value t199644 = w_90333; ({ const Value t199645[] = {Value((num(X_90366) - 6.0))}; invoke(t199644, NM(42), SITE(131735), t199645, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199641, uint32_t(3)); }); double gx_90400 = ({ double t199647 = (num(get(p_90367, NM(160), SITE(131736))) * g1_90398); (t199647 + (num(get(p_90367, NM(146), SITE(131737))) * num(g2_90399))); }); double gz_90401 = ({ double t199648 = (num(get(p_90367, NM(146), SITE(131738))) * g1_90398); (t199648 - (num(get(p_90367, NM(160), SITE(131739))) * num(g2_90399))); }); double y_90402 = (num(h4_90372) - num(get(out10_90327, NM(8), SITE(131740)))); Value V5_90403 = ({ const Value t199650 = out10_90327; Value t199649 = get(t199650, NM(3249), SITE(131741)); if (!truthy(t199649)) { t199649 = Value(array()); set(t199650, NM(3249), t199649, SITE(131742)); } t199649; });
for (Walk t199651(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199651.next();) { const Value t199652 = listOf(t199651.now()); Value m3_90404 = element(t199652, 0.0); Value t_90405 = element(t199652, 1.0);
(void)({ const Value t199653 = V5_90403; ({ const Value t199654[] = {x_90378, Value(y_90402), zq_90379, (less(m3_90404, Value(0.0), 0) ? u0_90385 : u1_90386), (truthy(t_90405) ? v1_90388 : v0_90387), Value((num(m3_90404) * half6_90376)), Value(({ double t199655 = (num(t_90405) * T5_90375); (t199655 / num(get(q2_90374, NM(198), SITE(131743)))); })), Value(gx_90400), Value(gz_90401)}; invoke(t199653, NM(2), SITE(131744), t199654, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t199656 = lengthOf(bri_90330, SITE(131745)); !truthy(t199656) ? t199656 : Value(!truthy(get(w_90333, NM(123), SITE(131746)))); }))) {
{
(void)({ const Value t199658 = out10_90327; Value t199657 = get(t199658, NM(1702), SITE(131747)); if (!truthy(t199657)) { t199657 = ({ const Value t199659[] = {Value(600.0)}; construct(G.Heap_3984, t199659, uint32_t(1)); }); set(t199658, NM(1702), t199657, SITE(131748)); } t199657; });
(void)f3851(self, out10_90327, S03_90328, S110_90336, all6_90335, bri_90330);
(void)f3848(self, out10_90327, S03_90328, S110_90336, bri_90330);
}
}
if (((equal(get(get(w_90333, NM(79), SITE(131749)), NM(50), SITE(131750)), TX(146)) || equal(get(get(w_90333, NM(79), SITE(131751)), NM(50), SITE(131752)), TX(79))) && !truthy(get(w_90333, NM(123), SITE(131753))))) {
{
Value on13_90406 = made(SHAPE(2076), {tun_90329, bri_90330, town2_90331, stops2_90332});
if (equal(get(get(w_90333, NM(79), SITE(131754)), NM(50), SITE(131755)), TX(79))) {
{
(void)({ const Value t199661 = out10_90327; Value t199660 = get(t199661, NM(1702), SITE(131756)); if (!truthy(t199660)) { t199660 = ({ const Value t199662[] = {Value(600.0)}; construct(G.Heap_3984, t199662, uint32_t(1)); }); set(t199661, NM(1702), t199660, SITE(131757)); } t199660; });
(void)({ const Value t199663[] = {self, out10_90327, S03_90328, S110_90336, on13_90406, rl2_90346}; call(G.blocks3_7121, undefined, t199663, uint32_t(6)); });
}
}
(void)({ const Value t199664[] = {self, out10_90327, S03_90328, S110_90336, all6_90335, on13_90406, rl2_90346}; call(G.brush_7122, undefined, t199664, uint32_t(7)); });
(void)({ const Value t199665[] = {self, out10_90327, S03_90328, S110_90336, all6_90335, on13_90406, rl2_90346}; call(G.mantle_7118, undefined, t199665, uint32_t(7)); });
}
}
if (((equal(get(get(w_90333, NM(79), SITE(131758)), NM(50), SITE(131759)), TX(146)) && !truthy(get(w_90333, NM(123), SITE(131760)))) && less(({ const Value t199666 = w_90333; ({ const Value t199667[] = {add(S03_90328, Value(50.0)), Value(function(w15089, "", 1, {}, 2))}; invoke(t199666, NM(329), SITE(131761), t199667, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t199668 = self; ({ const Value t199669[] = {out10_90327, S03_90328, S110_90336, tun_90329, all6_90335}; invoke(t199668, NM(2286), SITE(131762), t199669, uint32_t(5)); }); });
}
if (truthy(({ const bool t199670 = !truthy(get(self, NM(351), SITE(131763))); !t199670 ? Value(t199670) : lengthOf(tun_90329, SITE(131764)); }))) {
(void)({ const Value t199671 = self; ({ const Value t199672[] = {out10_90327, S03_90328, S110_90336, tun_90329, all6_90335, RGN_90344, rl2_90346}; invoke(t199671, NM(3289), SITE(131765), t199672, uint32_t(7)); }); });
}
return undefined;
}
// rise 117719
Value w15161(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_90940 = c.fn->held_()[0]; const Value out10_90932 = c.fn->held_()[1]; const double lat2_90939 = num(c.fn->held_()[2]); const Value sg_90938 = c.fn->held_()[3]; const Value i_90931 = c.fn->held_()[4];  Value X_90951 = c[0]; 
(void)(X_90951 = Value(Jround(num(X_90951))));
Value v_90952 = ({ const Value t200871 = hs_90940; ({ const Value t200872[] = {X_90951}; invoke(t200871, NM(197), SITE(133175), t200872, uint32_t(1)); }); });
if (({ Value t200873 = v_90952; equal(t200873, ({ 0.0; undefined; })); })) {
{
Value p_90953 = ({ const Value t200874 = self; ({ const Value t200875[] = {X_90951, out10_90932}; invoke(t200874, NM(194), SITE(133176), t200875, uint32_t(2)); }); }); double o_90954 = std::fabs(lat2_90939);
(void)(v_90952 = Value(({ Value t200887 = ({ const Value t200876 = self; ({ const Value t200877[] = {({ Obj* t200878 = object(2); copyInto(t200878, p_90953); t200878->put(NM(78), X_90951); Value{t200878}; }), sg_90938, Value(o_90954), ({ const Value t200879 = self; ({ const Value t200880[] = {p_90953, Value(lat2_90939)}; invoke(t200879, NM(1707), SITE(133177), t200880, uint32_t(2)); }); })}; invoke(t200876, NM(915), SITE(133178), t200877, uint32_t(4)); }); }); (num(t200887) - num(({ const Value t200881 = get(self, NM(3175), SITE(133179)); ({ const Value t200882[] = {({ Value t200886 = get(i_90931, NM(1841), SITE(133180)); add(t200886, Value(({ double t200885 = ({ double t200884 = ({ Value t200883 = X_90951; (num(t200883) - num(get(i_90931, NM(114), SITE(133181)))); }); (t200884 - (num(get(i_90931, NM(924), SITE(133182))) / 2.0)); }); (t200885 * (-num(sg_90938))); }))); }), get(i_90931, NM(139), SITE(133183))}; invoke(t200881, NM(54), SITE(133184), t200882, uint32_t(2)); }); }))); })));
(void)({ const Value t200888 = hs_90940; ({ const Value t200889[] = {X_90951, v_90952}; invoke(t200888, NM(200), SITE(133185), t200889, uint32_t(2)); }); });
}
}
return v_90952;
}
// function 117956
Value w15192(const Call& c) { (void)c;   const Value g_91185 = c.fn->held_()[0];  Value K_91188 = c[0]; 
return ({ const Value t201339 = K_91188; ({ const Value t201340[] = {g_91185}; invoke(t201339, NM(1078), SITE(133629), t201340, uint32_t(1)); }); });
}
// sheet10 118065
Value w15200(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_91222 = c[0]; Value canvas2_91223 = c[1]; 
Value t_91224 = (less(lengthOf(l_91222, SITE(133802)), Value(1.0), 1) ? ({ const Value t201468 = l_91222; invoke(t201468, NM(272), SITE(133801), nullptr, uint32_t(0)); }) : null);
Value w_91225 = get(canvas2_91223, NM(29), SITE(133803)); Value h4_91226 = get(canvas2_91223, NM(42), SITE(133804));
if (((!truthy(t_91224) || !equal(get(t_91224, NM(3310), SITE(133805)), w_91225)) || !equal(get(t_91224, NM(3311), SITE(133806)), h4_91226))) {
{
if (truthy(t_91224)) {
(void)({ const Value t201469 = get(self, NM(339), SITE(133807)); ({ const Value t201470[] = {t_91224}; invoke(t201469, NM(1070), SITE(133808), t201470, uint32_t(1)); }); });
}
(void)(t_91224 = ({ const Value t201471 = get(self, NM(339), SITE(133809)); ({ const Value t201472[] = {w_91225, h4_91226, Value(false)}; invoke(t201471, NM(1358), SITE(133810), t201472, uint32_t(3)); }); }));
(void)({ const Value t201473 = w_91225; set(t_91224, NM(3310), t201473, SITE(133811)); t201473; });
(void)({ const Value t201474 = h4_91226; set(t_91224, NM(3311), t201474, SITE(133812)); t201474; });
}
}
(void)({ const Value t201475 = l_91222; ({ const Value t201476[] = {t_91224}; invoke(t201475, NM(2), SITE(133813), t201476, uint32_t(1)); }); });
(void)({ const Value t201477 = get(self, NM(339), SITE(133814)); ({ const Value t201478[] = {t_91224, canvas2_91223, Value(0.0), Value(0.0), Value(false)}; invoke(t201477, NM(182), SITE(133815), t201478, uint32_t(5)); }); });
return get(t_91224, NM(50), SITE(133816));
}
// bx2 119766
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value x02_91560 = c[0]; Value y02_91561 = c[1]; Value x12_91562 = c[2]; Value y12_91563 = c[3]; Value t202270 = c[4]; if (t202270.undef()) t202270 = Value(0.0); Value r_91564 = t202270; 
return ({ const Value t202271[] = {listed({x02_91560, y02_91561, r_91564}), listed({x12_91562, y02_91561, r_91564}), listed({x12_91562, y12_91563, r_91564}), listed({x02_91560, y12_91563, r_91564})}; call(G.pp_4024, undefined, t202271, uint32_t(4)); });
}
// back 120958
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91835 = c[0]; 
(void)({ const Value t203385 = P15_91835; ({ const Value t203386[] = {({ const Value t203387[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx2_4025, undefined, t203387, uint32_t(4)); }), TX(242), Value(0.35)}; invoke(t203385, NM(202), SITE(134814), t203386, uint32_t(3)); }); });
(void)({ const Value t203388[] = {P15_91835, ({ const Value t203389[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_4027, undefined, t203389, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_4068, undefined, t203388, uint32_t(5)); });
(void)({ const Value t203390 = P15_91835; ({ const Value t203391[] = {({ const Value t203392[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_4027, undefined, t203392, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t203390, NM(202), SITE(134815), t203391, uint32_t(3)); }); });
(void)({ const Value t203393[] = {P15_91835, ({ const Value t203394[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx2_4025, undefined, t203394, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_4068, undefined, t203393, uint32_t(5)); });
(void)({ const Value t203395[] = {P15_91835, ({ const Value t203396[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx2_4025, undefined, t203396, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_4068, undefined, t203395, uint32_t(5)); });
(void)({ const Value t203397 = P15_91835; ({ const Value t203398[] = {({ const Value t203399[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx2_4025, undefined, t203399, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t203397, NM(204), SITE(134816), t203398, uint32_t(4)); }); });
(void)({ const Value t203400 = P15_91835; ({ const Value t203401[] = {({ const Value t203402[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx2_4025, undefined, t203402, uint32_t(5)); }), TX(2581)}; invoke(t203400, NM(202), SITE(134817), t203401, uint32_t(2)); }); });
(void)({ const Value t203403[] = {P15_91835, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(9086), Value(true), Value(1.4)}; call(G.lam_7252, undefined, t203403, uint32_t(5)); });
(void)({ const Value t203404[] = {P15_91835, Value(34.0), Value(47.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t203404, uint32_t(6)); });
(void)({ const Value t203405 = P15_91835; ({ const Value t203406[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t203405, NM(631), SITE(134818), t203406, uint32_t(4)); }); });
(void)({ const Value t203407 = P15_91835; ({ const Value t203408[] = {({ const Value t203409[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx2_4025, undefined, t203409, uint32_t(5)); }), G.KEI_4044}; invoke(t203407, NM(202), SITE(134819), t203408, uint32_t(2)); }); });
(void)({ const Value t203410 = P15_91835; ({ const Value t203411[] = {TX(362), ({ const Value t203412[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx2_4025, undefined, t203412, uint32_t(5)); })}; invoke(t203410, NM(287), SITE(134820), t203411, uint32_t(2)); }); });
return undefined;
}
// back 121269
Value w15395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91871 = c[0]; 
(void)({ const Value t203750 = P15_91871; ({ const Value t203751[] = {({ const Value t203752[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx2_4025, undefined, t203752, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.5)}; invoke(t203750, NM(204), SITE(134914), t203751, uint32_t(4)); }); });
(void)({ const Value t203753[] = {P15_91871, ({ const Value t203754[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx2_4025, undefined, t203754, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_4068, undefined, t203753, uint32_t(5)); });
(void)({ const Value t203755 = P15_91871; ({ const Value t203756[] = {({ const Value t203757[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx2_4025, undefined, t203757, uint32_t(5)); }), TX(263), Value(0.14)}; invoke(t203755, NM(202), SITE(134915), t203756, uint32_t(3)); }); });
for (Walk t203758(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t203758.next();) { const Value t203759 = listOf(t203758.now()); Value x_91872 = element(t203759, 0.0); Value c2_91873 = element(t203759, 1.0);
{
(void)({ const Value t203760 = P15_91871; ({ const Value t203761[] = {({ const Value t203762[] = {listed({x_91872, Value(112.0), Value(0.0)}), listed({add(x_91872, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_91872) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_4024, undefined, t203762, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203760, NM(202), SITE(134916), t203761, uint32_t(2)); }); });
(void)({ const Value t203763 = P15_91871; ({ const Value t203764[] = {({ const Value t203765[] = {x_91872, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov2_4026, undefined, t203765, uint32_t(4)); }), c2_91873}; invoke(t203763, NM(202), SITE(134917), t203764, uint32_t(2)); }); });
}
}
(void)({ const Value t203766[] = {P15_91871, Value(40.0), Value(58.0), TX(363), Value(98.0), Value(88.0)}; call(G.bump2_7255, undefined, t203766, uint32_t(6)); });
(void)({ const Value t203767[] = {P15_91871, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9107), Value(true), Value(1.4), TX(2581)}; call(G.lam_7252, undefined, t203767, uint32_t(6)); });
(void)({ const Value t203768 = P15_91871; ({ const Value t203769[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203768, NM(631), SITE(134918), t203769, uint32_t(4)); }); });
(void)({ const Value t203770 = P15_91871; ({ const Value t203771[] = {({ const Value t203772[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx2_4025, undefined, t203772, uint32_t(5)); }), TX(46)}; invoke(t203770, NM(127), SITE(134919), t203771, uint32_t(2)); }); });
(void)({ const Value t203773 = P15_91871; ({ const Value t203774[] = {({ const Value t203775[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx2_4025, undefined, t203775, uint32_t(5)); }), TX(2581)}; invoke(t203773, NM(202), SITE(134920), t203774, uint32_t(2)); }); });
(void)({ const Value t203776[] = {P15_91871, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203776, uint32_t(4)); });
return undefined;
}
// function 121319
Value w15398(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91876 = c.fn->held_()[0];   
return ({ const Value t203816 = P15_91876; ({ const Value t203817[] = {({ const Value t203818[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx2_4025, undefined, t203818, uint32_t(4)); }), TX(242), Value(0.5)}; invoke(t203816, NM(202), SITE(134933), t203817, uint32_t(3)); }); });
}
// face 121649
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91940 = c[0]; 
(void)({ const Value t204252 = P15_91940; ({ const Value t204253[] = {({ const Value t204254[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4025, undefined, t204254, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204252, NM(202), SITE(135061), t204253, uint32_t(3)); }); });
return undefined;
}
// nose 121880
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91965 = c[0]; 
(void)({ Value t204476 = ({ const Value t204475[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_4024, undefined, t204475, uint32_t(4)); }); f4912(P15_91965, t204476, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204477 = P15_91965; ({ const Value t204478[] = {TX(1937), ({ const Value t204479[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_4024, undefined, t204479, uint32_t(4)); })}; invoke(t204477, NM(287), SITE(135119), t204478, uint32_t(2)); }); });
Value d_91966 = ({ const Value t204480[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t204480, uint32_t(7)); });
(void)({ const Value t204481[] = {P15_91965, d_91966, Value(62.0), Value(80.0)}; call(G.hole2_4050, undefined, t204481, uint32_t(4)); });
(void)({ const Value t204482[] = {P15_91965, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2619), Value(0.75), Value(1.4)}; call(G.slats_4049, undefined, t204482, uint32_t(9)); });
(void)({ const Value t204483 = P15_91965; ({ const Value t204484[] = {d_91966, Value(1.1), TX(363), Value(0.8)}; invoke(t204483, NM(204), SITE(135120), t204484, uint32_t(4)); }); });
(void)({ const Value t204485[] = {P15_91965, ({ const Value t204486[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_4027, undefined, t204486, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4050, undefined, t204485, uint32_t(4)); });
(void)({ const Value t204487 = P15_91965; ({ const Value t204488[] = {({ const Value t204489[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx2_4025, undefined, t204489, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204487, NM(202), SITE(135121), t204488, uint32_t(2)); }); });
(void)({ const Value t204490 = P15_91965; ({ const Value t204491[] = {({ const Value t204492[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx2_4025, undefined, t204492, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t204490, NM(202), SITE(135122), t204491, uint32_t(3)); }); });
(void)f4931(P15_91965);
(void)({ const Value t204493[] = {P15_91965, Value(44.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t204493, uint32_t(5)); });
return undefined;
}
// lid 122497
Value w15484(const Call& c) { (void)c;     Value P15_92072 = c[0]; 
Value t_92073 = TX(9173);
(void)({ const Value t204979 = P15_92072; ({ const Value t204980[] = {t_92073, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204979, NM(202), SITE(135271), t204980, uint32_t(2)); }); });
(void)({ const Value t204981 = P15_92072; ({ const Value t204982[] = {t_92073, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t204981, NM(266), SITE(135272), t204982, uint32_t(4)); }); });
return undefined;
}
// nose 122813
Value w15505(const Call& c) { (void)c; Value self = c.self;    Value P15_92145 = c[0]; 
(void)({ Value t205290 = get(self, NM(78), SITE(135373)); f4934(P15_92145, t205290, get(self, NM(2590), SITE(135374))); });
return undefined;
}
// moonface 124196
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92414 = c[0]; Value w_92415 = c[1]; Value v_92416 = c[2]; Value y_92417 = c[3]; Value foot8_92418 = c[4]; 
(void)f4930(P15_92414, v_92416, made(SHAPE(702), {Value(0.0), Value(3.4)}));
(void)({ const Value t207010 = P15_92414; ({ const Value t207011[] = {({ const Value t207012[] = {Value((num(element(v_92416, 1.0)) * 0.2)), Value((num(element(v_92416, 2.0)) - 14.0)), Value(((num(element(v_92416, 1.0)) * 0.2) + 22.0)), Value((num(element(v_92416, 2.0)) - 9.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207012, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t207010, NM(127), SITE(135992), t207011, uint32_t(3)); }); });
Value d_92419 = ({ const Value t207013[] = {y_92417, Value((num(w_92415) - 14.0)), add(y_92417, Value(15.0)), Value((num(w_92415) - 11.0)), Value(6.0)}; call(G.pan2_4027, undefined, t207013, uint32_t(5)); });
(void)({ const Value t207014 = P15_92414; ({ const Value t207015[] = {d_92419, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t207014, NM(202), SITE(135993), t207015, uint32_t(2)); }); });
(void)({ const Value t207016 = P15_92414; ({ const Value t207017[] = {d_92419, Value(0.6), TX(242), Value(0.8)}; invoke(t207016, NM(204), SITE(135994), t207017, uint32_t(4)); }); });
(void)({ const Value t207018[] = {P15_92414, TX(212), ({ const Value t207019[] = {Value((num(w_92415) - 52.0)), add(y_92417, Value(3.4)), Value((num(w_92415) - 18.0)), add(y_92417, Value(11.6)), Value(3.0)}; call(G.bx2_4025, undefined, t207019, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207018, uint32_t(3)); });
(void)({ const Value t207020[] = {P15_92414, TX(1937), ({ const Value t207021[] = {Value((num(w_92415) - 66.0)), add(y_92417, Value(3.4)), Value((num(w_92415) - 57.0)), add(y_92417, Value(11.6)), Value(2.0)}; call(G.bx2_4025, undefined, t207021, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207020, uint32_t(3)); });
(void)({ const Value t207022[] = {P15_92414, foot8_92418, add(foot8_92418, Value(24.0)), TX(2603), Value((num(w_92415) - 2.0)), Value((num(w_92415) - 8.0))}; call(G.bump2_7255, undefined, t207022, uint32_t(6)); });
return undefined;
}
// w 128611
Value f15824(Value d_93518, double y02_93519, double y12_93520, Value P15_93515) { 
(void)({ const Value t215596 = P15_93515; ({ const Value t215597[] = {d_93518, TX(1934)}; invoke(t215596, NM(202), SITE(138885), t215597, uint32_t(2)); }); });
(void)({ const Value t215598 = P15_93515; ({ const Value t215599[] = {d_93518, Value(y02_93519), Value(y12_93520), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t215598, NM(266), SITE(138886), t215599, uint32_t(4)); }); });
(void)({ const Value t215600 = P15_93515; ({ const Value t215601[] = {d_93518, Value(0.5), TX(242), Value(0.8)}; invoke(t215600, NM(204), SITE(138887), t215601, uint32_t(4)); }); });
return undefined;
}
// draw 136140
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95406 = c[0]; 
Value c2_95407 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t228858(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t228858.next();) { Value q2_95408 = t228858.now();
{
(void)({ const Value t228859[] = {P15_95406, q2_95408, Value(5.0), Value(4.0), c2_95407}; call(G.spoke2_4193, undefined, t228859, uint32_t(5)); });
const Value t228860 = listOf(q2_95408); const Value t228861 = listOf(element(t228860, 0.0)); Value a2_95409 = element(t228861, 0.0); Value b_95410 = element(t228861, 1.0); const Value t228862 = listOf(element(t228860, 1.0)); Value d_95411 = element(t228862, 0.0); Value e_95412 = element(t228862, 1.0);
(void)({ const Value t228863 = P15_95406; ({ const Value t228864[] = {glue({TX(260), Value((num(a2_95409) * 1.8)), TX(1), Value(({ double t228865 = (num(b_95410) * 1.8); (t228865 + (truthy(a2_95409) ? 0.4 : 0.0)); })), TX(241), Value((num(d_95411) * 0.86)), TX(1), Value(({ double t228866 = (num(e_95412) * 0.86); (t228866 + (truthy(a2_95409) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t228863, NM(204), SITE(143874), t228864, uint32_t(4)); }); });
}
}
(void)({ const Value t228867[] = {P15_95406, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4192, undefined, t228867, uint32_t(4)); });
(void)({ const Value t228868 = P15_95406; ({ const Value t228869[] = {({ const Value t228870[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228870, uint32_t(3)); }), c2_95407}; invoke(t228868, NM(202), SITE(143875), t228869, uint32_t(2)); }); });
(void)({ const Value t228871 = P15_95406; ({ const Value t228872[] = {({ const Value t228873[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228873, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228871, NM(266), SITE(143876), t228872, uint32_t(4)); }); });
(void)({ const Value t228874 = P15_95406; ({ const Value t228875[] = {({ const Value t228876[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228876, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t228874, NM(204), SITE(143877), t228875, uint32_t(4)); }); });
{ double i_95413 = 0.0;
for (; (i_95413 < 6.0); (i_95413 = (i_95413 + 1.0))) {
{
double t_95414 = ((i_95413 * M_PI) / 3.0);
(void)({ const Value t228878 = P15_95406; ({ const Value t228879[] = {({ const Value t228880[] = {Value((std::cos(t_95414) * 3.8)), Value((std::sin(t_95414) * 3.8)), Value(0.4)}; call(G.ov3_4185, undefined, t228880, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228878, NM(202), SITE(143878), t228879, uint32_t(2)); }); });
}
} }
(void)({ const Value t228881 = P15_95406; ({ const Value t228882[] = {({ const Value t228883[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228883, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t228881, NM(202), SITE(143879), t228882, uint32_t(2)); }); });
(void)({ const Value t228884 = P15_95406; ({ const Value t228885[] = {({ const Value t228886[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov3_4185, undefined, t228886, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t228884, NM(202), SITE(143880), t228885, uint32_t(2)); }); });
return undefined;
}
// weld 136804
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_95893 = construct(global(NM(423), SITE(144093)), nullptr, uint32_t(0));
for (Walk t229903(get(self, NM(75), SITE(144094))); t229903.next();) { const Value t229904 = listOf(t229903.now()); Value p_95897 = element(t229904, 0.0); Value n3_95898 = element(t229904, 1.0);
{
Value k_95899 = f16226(p_95897); Value l_95900 = ({ const Value t229905 = m3_95893; ({ const Value t229906[] = {k_95899}; invoke(t229905, NM(197), SITE(144095), t229906, uint32_t(1)); }); });
if (!truthy(l_95900)) {
(void)({ const Value t229907 = m3_95893; ({ const Value t229908[] = {k_95899, listed({n3_95898})}; invoke(t229907, NM(200), SITE(144096), t229908, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t229909 = l_95900; ({ const Value t229910[] = {Value(function(w16228, "", 1, {n3_95898}, 2))}; invoke(t229909, NM(331), SITE(144097), t229910, uint32_t(1)); }); }))) {
(void)({ const Value t229911 = l_95900; ({ const Value t229912[] = {n3_95898}; invoke(t229911, NM(2), SITE(144098), t229912, uint32_t(1)); }); });
}
}
}
}
for (Walk t229913(get(self, NM(75), SITE(144099))); t229913.next();) { const Value t229914 = listOf(t229913.now()); Value p_95902 = element(t229914, 0.0); Value uv_95903 = element(t229914, 2.0); Value k_95904 = element(t229914, 3.0);
(void)({ const Value t229915 = get(self, NM(153), SITE(144100)); ({ const Value t229916[] = {p_95902, uv_95903, k_95904, Value(0.0), ({ const Value t229917[] = {({ const Value t229920 = ({ const Value t229918 = m3_95893; ({ const Value t229919[] = {f16226(p_95902)}; invoke(t229918, NM(197), SITE(144101), t229919, uint32_t(1)); }); }); ({ const Value t229921[] = {Value(function(w16229, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229920, NM(470), SITE(144102), t229921, uint32_t(2)); }); })}; call(G.unit_4378, undefined, t229917, uint32_t(1)); })}; invoke(t229915, NM(477), SITE(144103), t229916, uint32_t(5)); }); });
}
(void)({ const double t229922 = 0.0; set(get(self, NM(75), SITE(144104)), NM(55), Value(t229922), SITE(144105)); t229922; });
return undefined;
}
// function 136873
Value w16254(const Call& c) { (void)c;   const Value z0_95997 = c.fn->held_()[0]; const Value z1_95998 = c.fn->held_()[1]; const double n3_95999 = num(c.fn->held_()[2]);  Value __96001 = c[0]; Value i_96002 = c[1]; 
return add(z0_95997, Value((((num(z1_95998) - num(z0_95997)) * num(i_96002)) / n3_95999)));
}
// constructor 137051
Value w16279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_96108 = c[0]; 
(void)({ const Value t230222 = say6_96108; set(self, NM(1108), t230222, SITE(144259)); t230222; });
(void)({ const Value t230223 = null; set(self, NM(266), t230223, SITE(144260)); t230223; });
(void)({ const Value t230224 = Value(array()); set(self, NM(3348), t230224, SITE(144261)); t230224; });
return self;
}
// end 137393
Value w16321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4395 = ({ Value t230613 = get(self, NM(164), SITE(144747)); f16322(t230613, G.spare2_4395); }));
(void)(G.spare22_4396 = ({ Value t230614 = get(self, NM(664), SITE(144748)); f16322(t230614, G.spare22_4396); }));
(void)({ const Value t230616 = ({ const Value t230615 = null; set(self, NM(664), t230615, SITE(144749)); t230615; }); set(self, NM(164), t230616, SITE(144750)); t230616; });
(void)({ const Value t230617[] = {G.tired_4398}; call(global(NM(1250), SITE(144751)), undefined, t230617, uint32_t(1)); });
(void)(G.tired_4398 = ({ const Value t230618[] = {Value(function(w16323, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(579), SITE(144752)), undefined, t230618, uint32_t(2)); }));
return undefined;
}
// warm 137628
Value w16345(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4733;
}
// function 137851
Value w16374(const Call& c) { (void)c;   const double len2_96471 = num(c.fn->held_()[0]);  Value v_96493 = c[0]; 
return Value((num(v_96493) / len2_96471));
}
// rooms 138108
Value w16405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96663 = get(get(self, NM(1425), SITE(145586)), NM(1235), SITE(145587)); Value w_96664 = get(self, NM(4), SITE(145588)); Value v_96665 = get(self, NM(1125), SITE(145589));
Box* n3_96666 = box(Value(0.0));

for (Walk t231627(get(self, NM(75), SITE(145590))); t231627.next();) { Value q2_96675 = t231627.now();
{
Value S37_96676 = ({ const Value t231628[] = {w_96664, q2_96675}; call(G.lockState_2935, undefined, t231628, uint32_t(2)); }); double jr_96677 = ((30.0 - num(({ const Value t231629[] = {({ const Value t231630 = w_96664; ({ const Value t231631[] = {get(q2_96675, NM(126), SITE(145591))}; invoke(t231630, NM(147), SITE(145592), t231631, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231629, uint32_t(1)); }))) + 1.14); double jl_96678 = (-8.13);
{ Value i_96679 = get(q2_96675, NM(1623), SITE(145593));
for (; truthy(({ const double t231633 = num(i_96679); i_96679 = Value((t231633 - 1.0)); t231633; })); ) {
{
Value a2_96680 = add(({ Value t231634 = get(q2_96675, NM(1622), SITE(145594)); element(t231634, i_96679); }), Value(0.62)); double b_96681 = (num(({ Value t231635 = get(q2_96675, NM(1622), SITE(145595)); element(t231635, add(i_96679, Value(1.0))); })) - 0.62);
if (((b_96681 < (num(s2_96663) - 8.0)) || less(a2_96680, add(s2_96663, Value(700.0)), 1))) {
continue;
}
Value p_96682 = ({ Value t231636 = get(S37_96676, NM(254), SITE(145596)); element(t231636, i_96679); }); Value T5_96683 = (truthy(get(q2_96675, NM(115), SITE(145597))) ? ({ const Value t231637[] = {p_96682}; call(G.tone_3096, undefined, t231637, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_96684 = ((std::fabs(num(({ Value t231638 = get(S37_96676, NM(248), SITE(145600)); element(t231638, i_96679); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1425), SITE(145598)), NM(1311), SITE(145599))) * 7.0)))) : 0.0); double k_96685 = ((0.05 + (0.2 * (1.0 - num(p_96682)))) + (0.08 * beat3_96684)); Value P15_96686 = Value(function(w16407, "P15", 1, {Value(jl_96678), Value(jr_96677), self}, 2));
{ double x_96689 = Jmax(num(a2_96680), (num(s2_96663) - 10.0)); Value was_96690 = ({ const Value t231640[] = {Value(x_96689)}; call(P15_96686, undefined, t231640, uint32_t(1)); });
for (; (x_96689 < (b_96681 - 0.01)); ) {
{
(void)(x_96689 = Jmin(b_96681, (x_96689 + 12.0)));
Value to2_96691 = ({ const Value t231641[] = {Value(x_96689)}; call(P15_96686, undefined, t231641, uint32_t(1)); });
{ double e_96692 = 0.0;
for (; (e_96692 < 3.0); (e_96692 = (e_96692 + 1.0))) {
(void)({ Value t231645 = ({ Value t231643 = was_96690; element(t231643, e_96692); }); Value t231646 = element(to2_96691, e_96692); Value t231647 = element(to2_96691, (e_96692 + 1.0)); Value t231648 = ({ Value t231644 = was_96690; element(t231644, (e_96692 + 1.0)); }); f16406(t231645, t231646, t231647, t231648, T5_96683, ((e_96692 == 1.0) ? (k_96685 * 1.2) : k_96685), n3_96666, v_96665); });
} }
(void)(was_96690 = to2_96691);
}
} }
Value W9_96687 = ({ const Value t231649[] = {T5_96683, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4425, undefined, t231649, uint32_t(3)); });
{ double x_96693 = (std::floor((b_96681 / 6.0)) * 6.0);
for (; less(Value(x_96693), a2_96680, 1); (void)(x_96693 = (x_96693 - 6.0))) {
if (((({ double t231651 = (x_96693 - 1.9); less(Value(t231651), add(a2_96680, Value(0.4)), 1); }) && ((x_96693 + 1.9) < (b_96681 - 0.4))) && ({ double t231652 = x_96693; (t231652 > (num(s2_96663) - 8.0)); }))) {
(void)({ Value t231661 = ({ const Value t231653 = self; ({ const Value t231654[] = {Value((x_96693 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231653, NM(54), SITE(145601), t231654, uint32_t(3)); }); }); Value t231662 = ({ const Value t231655 = self; ({ const Value t231656[] = {Value((x_96693 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t231655, NM(54), SITE(145602), t231656, uint32_t(3)); }); }); Value t231663 = ({ const Value t231657 = self; ({ const Value t231658[] = {Value((x_96693 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231657, NM(54), SITE(145603), t231658, uint32_t(3)); }); }); f16406(t231661, t231662, t231663, ({ const Value t231659 = self; ({ const Value t231660[] = {Value((x_96693 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t231659, NM(54), SITE(145604), t231660, uint32_t(3)); }); }), W9_96687, 0.96, n3_96666, v_96665); });
}
} }
}
} }
}
}
return n3_96666->v;
}
// draw 138325
Value w16421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96796 = c[0]; Value K_96797 = c[1]; Value st4_96798 = c[2]; Value s2_96799 = c[3]; 
(void)({ const double t231956 = 0.0; set(self, NM(3377), Value(t231956), SITE(145788)); t231956; });
(void)({ const Value t231957 = self; ({ const Value t231958[] = {A3_96796, K_96797, s2_96799}; invoke(t231957, NM(1893), SITE(145789), t231958, uint32_t(3)); }); });
const Value t231960 = ({ const Value t231959 = get(self, NM(339), SITE(145790)); !truthy(t231959) ? t231959 : made(SHAPE(2202), {get(self, NM(339), SITE(145791)), get(A3_96796, NM(4), SITE(145792))}); }); needObject(t231960); Value gl_96800 = get(t231960, NM(339), SITE(145793)); Value w_96801 = get(t231960, NM(4), SITE(145794)); Value here3_96802 = get(K_96797, NM(151), SITE(145795)); Value q2_96803 = made(SHAPE(2203), {get(st4_96798, NM(153), SITE(145796)), ({ const Value t231961 = get(here3_96802, NM(134), SITE(145797)); truthy(t231961) ? t231961 : Value(0.0); }), get(here3_96802, NM(135), SITE(145798)), Value(1.0), ({ const Value t231962[] = {w_96801, s2_96799}; call(G.wearAt_358, undefined, t231962, uint32_t(2)); })}); Value l_96804 = (truthy(get(A3_96796, NM(351), SITE(145802))) ? ({ Value t231963 = add(s2_96799, Value(1.0)); Value t231964 = add(s2_96799, Value(G.FAR11_4437)); Value t231965 = get(st4_96798, NM(154), SITE(145799)); f4991(w_96801, t231963, t231964, t231965, get(st4_96798, NM(153), SITE(145800))); }) : ({ Value t231966 = add(s2_96799, Value(1.0)); Value t231967 = add(s2_96799, Value(G.FAR11_4437)); f34(w_96801, t231966, t231967, get(st4_96798, NM(154), SITE(145801)), q2_96803); }));
if (!truthy(lengthOf(l_96804, SITE(145803)))) {
{
if (truthy(({ const Value t231972 = get(self, NM(153), SITE(145804)); !truthy(t231972) ? t231972 : Value((({ const Value t231968 = self; const Value t231970 = get(t231968, NM(1941), SITE(145805)); const double t231971 = (num(t231970) + 1.0); set(t231968, NM(1941), Value(t231971), SITE(145806)); t231971; }) > 1200.0)); }))) {
(void)({ const Value t231973 = self; invoke(t231973, NM(1057), SITE(145807), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t231974 = 0.0; set(self, NM(1941), Value(t231974), SITE(145808)); t231974; });
Value key7_96805 = ({ Value t231977 = ({ Value t231976 = ({ Value t231975 = get(get(w_96801, NM(79), SITE(145809)), NM(50), SITE(145810)); add(t231975, get(q2_96803, NM(156), SITE(145811))); }); add(t231976, (less(get(q2_96803, NM(135), SITE(145813)), Value(21.0), 1) ? TX(850) : (less(get(q2_96803, NM(135), SITE(145812)), Value(8.0), 0) ? TX(248) : TX(2)))); }); add(t231977, (less(get(q2_96803, NM(134), SITE(145814)), Value(0.25), 1) ? TX(325) : TX(2))); });
if (!truthy(get(self, NM(153), SITE(145815)))) {
{
(void)({ const Value t231982 = ({ const Value t231978 = gl_96800; ({ const Value t231979[] = {Value(({ double t231980 = G.W7_4431; (t231980 * G.COLS4_4435); })), Value(({ double t231981 = G.H5_4432; (t231981 * G.KINDS_378); }))}; invoke(t231978, NM(1358), SITE(145816), t231979, uint32_t(2)); }); }); set(self, NM(153), t231982, SITE(145817)); t231982; });
(void)({ const double t231983 = 0.0; set(self, NM(146), Value(t231983), SITE(145818)); t231983; });
(void)({ const Value t231984 = key7_96805; set(self, NM(214), t231984, SITE(145819)); t231984; });
}
}
if ((!equal(key7_96805, get(self, NM(214), SITE(145820))) && ({ Value t231985 = get(self, NM(146), SITE(145821)); less(t231985, Value((G.KINDS_378 * 2.0)), 3); }))) {
{
(void)({ const Value t231986 = key7_96805; set(self, NM(214), t231986, SITE(145822)); t231986; });
(void)({ const double t231987 = 0.0; set(self, NM(146), Value(t231987), SITE(145823)); t231987; });
(void)({ const double t231988 = 1.0; set(self, NM(1670), Value(t231988), SITE(145824)); t231988; });
}
}
if (({ Value t231989 = get(self, NM(146), SITE(145825)); less(t231989, Value(G.KINDS_378), 0); })) {
{
(void)({ const Value t231990 = self; ({ const Value t231991[] = {get(w_96801, NM(79), SITE(145826)), Value(({ const Value t231992 = self; const double t231994 = num(get(t231992, NM(146), SITE(145827))); const double t231995 = (t231994 + 1.0); set(t231992, NM(146), Value(t231995), SITE(145828)); t231994; })), q2_96803}; invoke(t231990, NM(1417), SITE(145829), t231991, uint32_t(3)); }); });
if (({ Value t231996 = get(self, NM(146), SITE(145830)); equal(t231996, Value(G.KINDS_378)); })) {
{
(void)({ const double t231997 = (G.KINDS_378 * 2.0); set(self, NM(146), Value(t231997), SITE(145831)); t231997; });
(void)({ const double t231998 = 0.0; set(self, NM(1670), Value(t231998), SITE(145832)); t231998; });
}
}
}
}
if ((({ Value t231999 = get(self, NM(146), SITE(145833)); less(t231999, Value(G.KINDS_378), 0); }) && !truthy(get(self, NM(1670), SITE(145834))))) {
return Value(0.0);
}
const Value t232000 = A3_96796; needObject(t232000); Value T5_96806 = get(t232000, NM(1471), SITE(145835)); Value eye4_96807 = get(t232000, NM(954), SITE(145836)); Value d_96808 = get(self, NM(248), SITE(145837));
for (Walk t232001(l_96804); t232001.next();) { Value p_96812 = t232001.now();
{
Value e_96813 = ({ const Value t232002 = T5_96806; ({ const Value t232003[] = {get(p_96812, NM(114), SITE(145838)), Value(object())}; invoke(t232002, NM(54), SITE(145839), t232003, uint32_t(2)); }); });
(void)({ const double t232007 = ({ Value t232006 = ({ Value t232005 = get(e_96813, NM(7), SITE(145840)); add(t232005, Value(({ double t232004 = std::cos(num(get(e_96813, NM(126), SITE(145841)))); (t232004 * num(get(p_96812, NM(143), SITE(145842)))); }))); }); (num(t232006) - num(element(eye4_96807, 0.0))); }); set(p_96812, NM(7), Value(t232007), SITE(145843)); t232007; });
(void)({ const double t232011 = ({ Value t232010 = ({ const Value t232008 = w_96801; ({ const Value t232009[] = {get(p_96812, NM(114), SITE(145844))}; invoke(t232008, NM(42), SITE(145845), t232009, uint32_t(1)); }); }); (num(t232010) - num(element(eye4_96807, 1.0))); }); set(p_96812, NM(8), Value(t232011), SITE(145846)); t232011; });
(void)({ const double t232015 = ({ Value t232014 = ({ Value t232013 = get(e_96813, NM(139), SITE(145847)); add(t232013, Value(({ double t232012 = std::sin(num(get(e_96813, NM(126), SITE(145848)))); (t232012 * num(get(p_96812, NM(143), SITE(145849)))); }))); }); (num(t232014) - num(element(eye4_96807, 2.0))); }); set(p_96812, NM(4), Value(t232015), SITE(145850)); t232015; });
(void)({ const double t232017 = ({ Value t232016 = get(p_96812, NM(7), SITE(145851)); Jhypot(num(t232016), num(get(p_96812, NM(4), SITE(145852)))); }); set(p_96812, NM(363), Value(t232017), SITE(145853)); t232017; });
(void)({ const double t232019 = ({ double t232018 = std::sin(num(get(e_96813, NM(126), SITE(145854)))); (t232018 * num(get(p_96812, NM(145), SITE(145855)))); }); set(p_96812, NM(1106), Value(t232019), SITE(145856)); t232019; });
(void)({ const double t232021 = ({ double t232020 = (-std::cos(num(get(e_96813, NM(126), SITE(145857))))); (t232020 * num(get(p_96812, NM(145), SITE(145858)))); }); set(p_96812, NM(3379), Value(t232021), SITE(145859)); t232021; });
}
}
(void)({ const Value t232022 = l_96804; ({ const Value t232023[] = {Value(function(w16422, "", 2, {}, 2))}; invoke(t232022, NM(68), SITE(145860), t232023, uint32_t(1)); }); });
double j_96809 = 0.0;
if (({ Value t232024 = lengthOf(l_96804, SITE(145861)); less(t232024, Value(G.MOST14_4436), 1); })) {
(void)({ const Value t232025 = l_96804; ({ const Value t232026[] = {Value(0.0), Value(({ Value t232027 = lengthOf(l_96804, SITE(145862)); (num(t232027) - G.MOST14_4436); }))}; invoke(t232025, NM(344), SITE(145863), t232026, uint32_t(2)); }); });
}
for (Walk t232028(l_96804); t232028.next();) { Value p_96816 = t232028.now();
{
if ((({ Value t232029 = get(p_96816, NM(363), SITE(145864)); less(t232029, Value(G.FAR11_4437), 1); }) || less(get(p_96816, NM(363), SITE(145865)), Value(1.4), 0))) {
continue;
}
Value a2_96817 = ({ const Value t232030 = get(p_96816, NM(363), SITE(145866)); truthy(t232030) ? t232030 : Value(1.0); }); double ex_96818 = ((-num(get(p_96816, NM(7), SITE(145867)))) / num(a2_96817)); double ez_96819 = ((-num(get(p_96816, NM(4), SITE(145868)))) / num(a2_96817)); double to2_96820 = ({ double t232031 = (num(get(p_96816, NM(1106), SITE(145869))) * ex_96818); (t232031 + (num(get(p_96816, NM(3379), SITE(145870))) * ez_96819)); }); double step4_96821 = (({ Value t232033 = get(p_96816, NM(142), SITE(145872)); equal(t232033, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t232032 = get(p_96816, NM(142), SITE(145871)); (num(t232032) / G.TAU59_4438); }), 1.0) + 1.0), 1.0)); double cx_96822 = (-ez_96819); double cz_96823 = ex_96818;
Value f3_96824 = undefined; double flip4_96825 = 1.0;
if (({ Value t232034 = get(p_96816, NM(142), SITE(145873)); equal(t232034, ({ 0.0; undefined; })); })) {
{
(void)(f3_96824 = Value(20.0));
(void)(flip4_96825 = ((({ double t232035 = (num(get(p_96816, NM(1106), SITE(145874))) * cx_96822); (t232035 + (num(get(p_96816, NM(3379), SITE(145875))) * cz_96823)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_96820) > 0.8) && !equal(get(p_96816, NM(144), SITE(145876)), TX(67)))) {
(void)(f3_96824 = Value(21.0));
}
}
} else {
if ((to2_96820 > 0.74)) {
(void)(f3_96824 = Value(std::floor((step4_96821 * 6.0))));
} else {
if ((to2_96820 < (-0.74))) {
(void)(f3_96824 = Value((6.0 + std::floor((step4_96821 * 6.0)))));
} else {
{
(void)(f3_96824 = Value((12.0 + std::floor((step4_96821 * 8.0)))));
(void)(flip4_96825 = ((({ double t232036 = (num(get(p_96816, NM(1106), SITE(145877))) * cx_96822); (t232036 + (num(get(p_96816, NM(3379), SITE(145878))) * cz_96823)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t232037 = f3_96824; set(p_96816, NM(202), t232037, SITE(145879)); t232037; });
(void)({ const double t232038 = flip4_96825; set(p_96816, NM(1127), Value(t232038), SITE(145880)); t232038; });
double u0_96826 = ({ Value t232039 = add(f3_96824, Value(0.02)); (num(t232039) / G.COLS4_4435); }); double u1_96827 = ({ Value t232040 = add(f3_96824, Value(0.98)); (num(t232040) / G.COLS4_4435); }); double v0_96828 = ({ Value t232041 = get(p_96816, NM(146), SITE(145881)); (num(t232041) / G.KINDS_378); }); double v1_96829 = ({ Value t232042 = add(get(p_96816, NM(146), SITE(145882)), Value(1.0)); (num(t232042) / G.KINDS_378); }); double x02_96830 = ((-G.WIDE13_4434) / 2.0); double x12_96831 = (G.WIDE13_4434 / 2.0); double y02_96832 = ({ double t232043 = ((-5.0) / G.H5_4432); (t232043 * G.HIGH2_4433); }); double y12_96833 = ({ double t232045 = G.HIGH2_4433; (t232045 - ({ double t232044 = (5.0 / G.H5_4432); (t232044 * G.HIGH2_4433); })); });
for (Walk t232046(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t232046.next();) { const Value t232047 = listOf(t232046.now()); Value u_96834 = element(t232047, 0.0); Value v_96835 = element(t232047, 1.0);
{
double X_96836 = (truthy(u_96834) ? x12_96831 : x02_96830);
(void)({ double t232050 = ({ const double t232048 = j_96809; j_96809 = (t232048 + 1.0); t232048; }); ({ const Value t232049 = add(get(p_96816, NM(7), SITE(145883)), Value((cx_96822 * X_96836))); put(d_96808, Value(t232050), t232049); t232049; }); });
(void)({ double t232054 = ({ const double t232052 = j_96809; j_96809 = (t232052 + 1.0); t232052; }); ({ const Value t232053 = ({ Value t232051 = get(p_96816, NM(8), SITE(145884)); add(t232051, Value((truthy(v_96835) ? y02_96832 : y12_96833))); }); put(d_96808, Value(t232054), t232053); t232053; }); });
(void)({ double t232057 = ({ const double t232055 = j_96809; j_96809 = (t232055 + 1.0); t232055; }); ({ const Value t232056 = add(get(p_96816, NM(4), SITE(145885)), Value((cz_96823 * X_96836))); put(d_96808, Value(t232057), t232056); t232056; }); });
(void)({ double t232061 = ({ const double t232059 = j_96809; j_96809 = (t232059 + 1.0); t232059; }); ({ const double t232060 = (({ double t232058 = (truthy(u_96834) ? 1.0 : 0.0); (t232058 == ((flip4_96825 > 0.0) ? 1.0 : 0.0)); }) ? u1_96827 : u0_96826); put(d_96808, Value(t232061), Value(t232060)); t232060; }); });
(void)({ double t232064 = ({ const double t232062 = j_96809; j_96809 = (t232062 + 1.0); t232062; }); ({ const double t232063 = (truthy(v_96835) ? v1_96829 : v0_96828); put(d_96808, Value(t232064), Value(t232063)); t232063; }); });
}
}
}
}
if (!truthy(j_96809)) {
return Value(0.0);
}
(void)({ const Value t232065 = self; ({ const Value t232066[] = {A3_96796, l_96804}; invoke(t232065, NM(3380), SITE(145886), t232066, uint32_t(2)); }); });
(void)({ const Value t232067 = gl_96800; ({ const Value t232068[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232067, NM(200), SITE(145887), t232068, uint32_t(2)); }); });
Value D10_96810 = ({ const Value t232072 = ({ Value t232070; t232070 = ({ const Value t232071 = get(gl_96800, NM(3370), SITE(145888)); if (t232071.none()) goto L232069; get(t232071, NM(3371), SITE(145889)); }); L232069: t232070; }); truthy(t232072) ? t232072 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_96811 = ({ Value t232075 = ({ const Value t232073[] = {w_96801, s2_96799}; call(G.glowOf2_384, undefined, t232073, uint32_t(2)); }); (num(t232075) * num(({ const Value t232074 = get(get(K_96797, NM(192), SITE(145890)), NM(224), SITE(145891)); truthy(t232074) ? t232074 : Value(0.0); }))); });
(void)({ const Value t232076 = gl_96800; ({ const Value t232077[] = {TX(3074), (truthy(get(A3_96796, NM(351), SITE(145894))) ? ({ const Value t232078 = get(A3_96796, NM(351), SITE(145892)); ({ const Value t232079[] = {s2_96799}; invoke(t232078, NM(358), SITE(145893), t232079, uint32_t(1)); }); }) : listed({add(element(D10_96810, 0.0), Value((0.4 * g_96811))), add(element(D10_96810, 1.0), Value((0.335 * g_96811))), add(element(D10_96810, 2.0), Value((0.25 * g_96811)))}))}; invoke(t232076, NM(200), SITE(145895), t232077, uint32_t(2)); }); });
(void)({ const Value t232080 = gl_96800; ({ const Value t232081[] = {TX(13525), listed({Value(0.0), Value(1.0), Value(G.FAR11_4437), Value(0.0)})}; invoke(t232080, NM(200), SITE(145896), t232081, uint32_t(2)); }); });
(void)({ const Value t232082 = gl_96800; ({ const Value t232083[] = {get(self, NM(153), SITE(145897))}; invoke(t232082, NM(1063), SITE(145898), t232083, uint32_t(1)); }); });
(void)({ const Value t232084 = gl_96800; ({ const Value t232085[] = {TX(2495), d_96808, Value(j_96809)}; invoke(t232084, NM(942), SITE(145899), t232085, uint32_t(3)); }); });
return lengthOf(l_96804, SITE(145900));
}
// function 140155
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value o_97511 = c[0]; 
return ({ const Value t233842[] = {o_97511, Value(0.52)}; call(G.put5_4547, undefined, t233842, uint32_t(2)); });
}
// O2 140469
Value f16564(Value q2_97736, Value ex_97676, Value ey_97677, Value ez_97678) { 
return listed({Value((num(get(q2_97736, NM(7), SITE(148436))) - num(ex_97676))), Value((num(get(q2_97736, NM(8), SITE(148437))) - num(ey_97677))), Value((num(get(q2_97736, NM(139), SITE(148438))) - num(ez_97678)))});
}
Value w16564(const Call& c) { (void)c; const Value ex_97676 = c.fn->held_()[0]; const Value ey_97677 = c.fn->held_()[1]; const Value ez_97678 = c.fn->held_()[2]; return Value(f16564(c[0], ex_97676, ey_97677, ez_97678)); }
// one9 140742
Value f16599(Value i_97819, Value gl_97811, Value lit7_97807) { 
(void)({ const Value t235038 = gl_97811; ({ const Value t235039[] = {get(i_97819, NM(153), SITE(148563))}; invoke(t235038, NM(1063), SITE(148564), t235039, uint32_t(1)); }); });
(void)({ const Value t235040 = gl_97811; ({ const Value t235041[] = {TX(3074), (truthy(({ const Value t235044 = get(i_97819, NM(225), SITE(148566)); !truthy(t235044) ? t235044 : Value(less(element(get(i_97819, NM(225), SITE(148567)), 0.0), Value(0.0), 3)); })) ? ({ const Value t235042 = lit7_97807; ({ const Value t235043[] = {Value(function(w16600, "", 2, {i_97819}, 2))}; invoke(t235042, NM(16), SITE(148565), t235043, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t235040, NM(200), SITE(148568), t235041, uint32_t(2)); }); });
(void)({ const Value t235045 = gl_97811; ({ const Value t235046[] = {get(i_97819, NM(473), SITE(148569))}; invoke(t235045, NM(334), SITE(148570), t235046, uint32_t(1)); }); });
return undefined;
}
// function 141319
Value w16665(const Call& c) { (void)c;     const Value t236040 = listOf(c[0]); Value b_98310 = element(t236040, 0.0); Value h4_98311 = element(t236040, 1.0); Value i_98312 = c[1]; 
return listed({b_98310, h4_98311, Value(false), i_98312});
}
// ln 141366
Value w16683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98390 = c[0]; 
return ({ const Value t236213[] = {({ const Value t236214 = a2_98390; ({ const Value t236215[] = {Value(function(w16684, "", 1, {self}, 2))}; invoke(t236214, NM(16), SITE(149432), t236215, uint32_t(1)); }); }), Value(false)}; call(G.curve4_4568, undefined, t236213, uint32_t(2)); });
}
// function 141366
Value w16684(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_98391 = c[0]; 
return listed({Value(({ Value t236216 = element(p_98391, 0.0); (num(t236216) * num(get(self, NM(78), SITE(149433)))); })), element(p_98391, 1.0)});
}
// function 141973
Value w16722(const Call& c) { (void)c;   const Value r_98551 = c.fn->held_()[0];  Value q2_98554 = c[0]; Value i_98555 = c[1]; 
return listed({({ Value t236967 = element(r_98551, 0.0); add(t236967, Value((3.2 * std::cos((num(i_98555) * 0.628))))); }), ({ Value t236968 = element(r_98551, 1.0); add(t236968, Value((3.2 * std::sin((num(i_98555) * 0.628))))); })});
}
// function 143304
Value w16823(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_98923 = num(c.fn->held_()[2]);  Value X_98940 = c[0]; 
return listed({add(cx_98922, Value((num(X_98940) * num(get(q2_98886->v, NM(164), SITE(151043)))))), Value(cy_98923), Value((10.0 * num(get(q2_98886->v, NM(164), SITE(151044)))))});
}
// bag 143675
Value w16851(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7320;
}
// noise3 143749
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value u_99067 = c[0]; Value s2_99068 = c[1]; 
double i_99069 = std::floor(num(u_99067)); double f3_99070 = (num(u_99067) - i_99069); Value a2_99071 = ({ const Value t239010[] = {add(Value((i_99069 * 7919.0)), s2_99068)}; call(G.grain_4635, undefined, t239010, uint32_t(1)); }); Value b_99072 = ({ const Value t239011[] = {add(Value(((i_99069 + 1.0) * 7919.0)), s2_99068)}; call(G.grain_4635, undefined, t239011, uint32_t(1)); });
return add(a2_99071, Value(((((num(b_99072) - num(a2_99071)) * f3_99070) * f3_99070) * (3.0 - (2.0 * f3_99070)))));
}
// function 145186
Value w16976(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99614 = c.fn->held_()[0];  Value q2_99617 = c[0]; 
(void)({ Value t240569 = get(self, NM(644), SITE(152267)); ({ const double t240568 = 0.0; put(t240569, add(i_99614, Value(9.0)), Value(t240568)); t240568; }); });
(void)({ const Value t240570 = TX(343); set(q2_99617, NM(58), t240570, SITE(152268)); t240570; });
return undefined;
}
// climbs 146256
Value w17036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100178 = c[0]; 
return Value((!!truthy(get(a2_100178, NM(254), SITE(153816))) && equal(get(get(a2_100178, NM(254), SITE(153817)), NM(1062), SITE(153818)), TX(13852))));
}
// body3 147667
Value f17155(Value i_100935, Value k_100936, Value year_100937, Value coat3_100938, Value id_100939) { Globals& G = *now_; 
Value A3_100940 = element(G.ART_971, i_100935); double mid5_100941 = (num(({ Value t244290 = get(A3_100940, NM(716), SITE(155751)); add(t244290, get(A3_100940, NM(665), SITE(155752))); })) / 2.0); Value ax2_100942 = get(A3_100940, NM(588), SITE(155753));
return made(SHAPE(2310), {id_100939, k_100936, lengthOf(A3_100940, SITE(155754)), Value((equal(k_100936, TX(1555)) ? 0.5 : ((equal(k_100936, TX(1615)) || equal(k_100936, TX(3049))) ? 2.5 : (equal(k_100936, TX(3958)) ? 1.3 : 1.8)))), get(A3_100940, NM(42), SITE(155755)), Value((num(get(({ const Value t244291 = ax2_100942; ({ const Value t244292[] = {Value((-1.0))}; invoke(t244291, NM(54), SITE(155756), t244292, uint32_t(1)); }); }), NM(7), SITE(155757))) - mid5_100941)), Value((num(get(element(ax2_100942, 0.0), NM(7), SITE(155758))) - mid5_100941)), get(({ const Value t244293 = ax2_100942; ({ const Value t244294[] = {Value((-1.0))}; invoke(t244293, NM(54), SITE(155759), t244294, uint32_t(1)); }); }), NM(158), SITE(155760)), year_100937, coat3_100938});
}
// pre 148385
Value w17209(const Call& c) { (void)c;     Value id_101243 = c[0]; 
return (truthy(id_101243) ? glue({TX(13953), id_101243, TX(2873)}) : TX(13954));
}
// get 148390
Value w17213(const Call& c) { Globals& G = *now_; (void)c;     Value k_101248 = c[0]; Value d_101249 = c[1]; 
return ({ const Value t245381[] = {add(({ const Value t245382[] = {get(G.D8_4777, NM(577), SITE(156822))}; call(G.pre_4773, undefined, t245382, uint32_t(1)); }), k_101248), d_101249}; call(G.read4_4770, undefined, t245381, uint32_t(2)); });
}
// called 148468
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101277 = c[0]; 
return ({ const Value t245501 = ({ const Value t245500[] = {get(c2_101277, NM(141), SITE(156921))}; call(G.own7_4784, undefined, t245500, uint32_t(1)); }); truthy(t245501) ? t245501 : get(get(c2_101277, NM(1205), SITE(156922)), NM(65), SITE(156923)); });
}
// constructor 148542
Value w17237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_101281 = c[0]; Value app_101282 = c[1]; 
(void)({ const Value t245506 = el2_101281; set(self, NM(350), t245506, SITE(156930)); t245506; });
(void)({ const Value t245507 = app_101282; set(self, NM(3636), t245507, SITE(156931)); t245507; });
(void)({ const Value t245508 = TX(13969); set(el2_101281, NM(83), t245508, SITE(156932)); t245508; });
(void)({ const Value t245509 = get(el2_101281, NM(3655), SITE(156933)); set(self, NM(75), t245509, SITE(156934)); t245509; });
(void)({ const Value t245510 = get(el2_101281, NM(2432), SITE(156935)); set(self, NM(113), t245510, SITE(156936)); t245510; });
(void)({ Value t245512 = get(self, NM(75), SITE(156937)); ({ const Value t245511 = Value(function(w17238, "", 1, {app_101282, self}, 2)); set(t245512, NM(3656), t245511, SITE(156938)); t245511; }); });
(void)({ const Value t245513 = self; invoke(t245513, NM(3657), SITE(156939), nullptr, uint32_t(0)); });
return self;
}
// lim2 149123
Value w17300(const Call& c) { (void)c;     Value x_101469 = c[0]; Value t246077 = c[1]; if (t246077.undef()) t246077 = Value(0.0); Value a2_101470 = t246077; Value t246078 = c[2]; if (t246078.undef()) t246078 = Value(1.0); Value b_101471 = t246078; 
return (less(x_101469, a2_101470, 0) ? a2_101470 : (less(x_101469, b_101471, 1) ? b_101471 : x_101469));
}
// stir 149721
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101586 = c[0]; 
(void)({ const Value t246840 = ({ const Value t246839[] = {add(get(self, NM(3692), SITE(158260)), x_101586)}; call(G.lim2_4822, undefined, t246839, uint32_t(1)); }); set(self, NM(3692), t246840, SITE(158261)); t246840; });
return undefined;
}
// function 150392
Value w17622(const Call& c) { (void)c;     Value e_102023 = c[0]; 
return Value(1.0);
}
// function 150517
Value w17695(const Call& c) { (void)c;     Value e_102101 = c[0]; 
return Value((({ Value t249523 = ({ const Value t249519 = e_102101; ({ const Value t249520[] = {TX(8137), TX(1882)}; invoke(t249519, NM(54), SITE(159938), t249520, uint32_t(2)); }); }); (num(t249523) * num(({ const Value t249521 = e_102101; ({ const Value t249522[] = {Value((-1.0)), Value(4.0)}; invoke(t249521, NM(405), SITE(159939), t249522, uint32_t(2)); }); }))); }) * 1.4));
}
// recall 151738
Value w17914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102700 = c[0]; 
(void)({ const Value t252064 = get(self, NM(3817), SITE(162108)); ({ const Value t252065[] = {k_102700}; invoke(t252064, NM(2), SITE(162109), t252065, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3817), SITE(162110)), SITE(162111)), Value(2.0), 1)) {
(void)({ const Value t252066 = get(self, NM(3817), SITE(162112)); invoke(t252066, NM(272), SITE(162113), nullptr, uint32_t(0)); });
}
return undefined;
}
// out10 152274
Value w17968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_102957 = c[0]; 
return ({ ({ const Value t252897 = g2_102957; ({ const Value t252898[] = {get(self, NM(2230), SITE(162921))}; invoke(t252897, NM(3745), SITE(162922), t252898, uint32_t(1)); }); }); (g2_102957); });
}
// function 152642
Value w18005(const Call& c) { (void)c;     Value r_103096 = c[0]; 
return (truthy(get(r_103096, NM(1251), SITE(163375))) ? ({ const Value t253352 = r_103096; invoke(t253352, NM(1252), SITE(163374), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152800
Value w18043(const Call& c) { (void)c;   const Value w_103200 = c.fn->held_()[0];  Value q2_103204 = c[0]; 
return Value(equal(element(q2_103204, 0.0), w_103200));
}
// stands 154549
Value w18233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_104051 = c[0]; Value finish2_104052 = c[1]; Value k_104053 = c[2]; 
(void)({ const Value t256274 = finish2_104052; set(self, NM(1665), t256274, SITE(165812)); t256274; });
if (({ Value t256275 = get(get(self, NM(1130), SITE(165813)), NM(1810), SITE(165814)); !equal(t256275, get(G.SITES_3684, NM(476), SITE(165815))); })) {
return ({ const Value t256276 = self; ({ const Value t256277[] = {y_104051, finish2_104052, Value((num(k_104053) * 0.62))}; invoke(t256276, NM(1071), SITE(165816), t256277, uint32_t(3)); }); });
}
const Value t256278 = get(self, NM(1130), SITE(165817)); needObject(t256278); Value c2_104054 = get(t256278, NM(160), SITE(165818)); Value box10_104055 = get(t256278, NM(113), SITE(165819)); Value right_104056 = get(t256278, NM(327), SITE(165820)); Value L3_104057 = get(t256278, NM(192), SITE(165821)); Value here3_104058 = get(t256278, NM(151), SITE(165822)); Value s2_104059 = get(t256278, NM(78), SITE(165823)); Value line9_104060 = get(t256278, NM(49), SITE(165824)); Value lit7_104061 = get(t256278, NM(225), SITE(165825)); double m3_104062 = (num(k_104053) * 0.62); Value X_104063 = Value(function(w18234, "X", 1, {box10_104055, s2_104059, Value(m3_104062)}, 2)); double W9_104064 = 25.0; double hazy2_104065 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_104058, NM(205), SITE(165826)))))); Value tone3_104066 = Value(function(w18235, "tone3", 1, {L3_104057, lit7_104061, Value(hazy2_104065)}, 2)); double rows4_104067 = 5.0; double step4_104068 = (0.62 * m3_104062); double n0_104069 = (std::floor(({ double t256279 = (num(s2_104059) - (num(get(box10_104055, NM(4), SITE(165827))) / m3_104062)); (t256279 / G.G11_3668); })) - 1.0); double n12_104070 = (std::ceil(({ Value t256280 = add(s2_104059, Value((num(get(box10_104055, NM(4), SITE(165828))) / m3_104062))); (num(t256280) / G.G11_3668); })) + 1.0); Value now4_104071 = get(self, NM(154), SITE(165829)); Value wetish_104072 = ({ const Value t256281[] = {get(here3_104058, NM(134), SITE(165830)), Value(0.05), Value(0.25)}; call(G.ease_259, undefined, t256281, uint32_t(3)); }); Value folk3_104073 = Value(array()); Value heads2_104074 = construct(global(NM(423), SITE(165831)), nullptr, uint32_t(0));
Value late3_104076 = null;
{ double n3_104086 = n0_104069;
for (; (n3_104086 <= n12_104070); (n3_104086 = (n3_104086 + 1.0))) {
{
double a2_104087 = (({ double t256283 = n3_104086; (t256283 * G.G11_3668); }) + 4.0);
if (((a2_104087 < (-34.0)) || less(Value(a2_104087), add(finish2_104052, Value(60.0)), 1))) {
continue;
}
Value x_104088 = f18234(Value(a2_104087), box10_104055, s2_104059, m3_104062); double w_104089 = (W9_104064 * m3_104062);
if ((less(x_104088, add(right_104056, Value(20.0)), 1) || ({ Value t256284 = add(x_104088, Value(w_104089)); less(t256284, Value((num(get(box10_104055, NM(7), SITE(165832))) - 20.0)), 0); }))) {
continue;
}
if ((n3_104086 == 1.0)) {
{
(void)(late3_104076 = ({ const Value t256285 = self; ({ const Value t256286[] = {Value(1.0), finish2_104052}; invoke(t256285, NM(1849), SITE(165833), t256286, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t256287 = f18235(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256287, SITE(165834)); t256287; });
(void)({ const Value t256288 = c2_104054; invoke(t256288, NM(180), SITE(165835), nullptr, uint32_t(0)); });
(void)({ const Value t256289 = c2_104054; ({ const Value t256290[] = {x_104088, y_104051}; invoke(t256289, NM(187), SITE(165836), t256290, uint32_t(2)); }); });
(void)({ const Value t256291 = c2_104054; ({ const Value t256292[] = {x_104088, Value((num(y_104051) - step4_104068))}; invoke(t256291, NM(186), SITE(165837), t256292, uint32_t(2)); }); });
(void)({ const Value t256293 = c2_104054; ({ const Value t256294[] = {add(x_104088, Value(step4_104068)), Value((num(y_104051) - (rows4_104067 * step4_104068)))}; invoke(t256293, NM(186), SITE(165838), t256294, uint32_t(2)); }); });
(void)({ const Value t256295 = c2_104054; ({ const Value t256296[] = {Value((num(add(x_104088, Value(w_104089))) - step4_104068)), Value((num(y_104051) - (rows4_104067 * step4_104068)))}; invoke(t256295, NM(186), SITE(165839), t256296, uint32_t(2)); }); });
(void)({ const Value t256297 = c2_104054; ({ const Value t256298[] = {add(x_104088, Value(w_104089)), Value((num(y_104051) - step4_104068))}; invoke(t256297, NM(186), SITE(165840), t256298, uint32_t(2)); }); });
(void)({ const Value t256299 = c2_104054; ({ const Value t256300[] = {add(x_104088, Value(w_104089)), y_104051}; invoke(t256299, NM(186), SITE(165841), t256300, uint32_t(2)); }); });
(void)({ const Value t256301 = c2_104054; invoke(t256301, NM(182), SITE(165842), nullptr, uint32_t(0)); });
(void)({ const Value t256302 = f18235(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(179), t256302, SITE(165843)); t256302; });
(void)({ const double t256303 = 0.7; set(c2_104054, NM(183), Value(t256303), SITE(165844)); t256303; });
(void)({ const Value t256304 = c2_104054; invoke(t256304, NM(180), SITE(165845), nullptr, uint32_t(0)); });
{ double r_104090 = 1.0;
for (; (r_104090 <= rows4_104067); (r_104090 = (r_104090 + 1.0))) {
{
(void)({ const Value t256306 = c2_104054; ({ const Value t256307[] = {add(x_104088, Value(((r_104090 * 0.2) * step4_104068))), Value((num(y_104051) - (r_104090 * step4_104068)))}; invoke(t256306, NM(187), SITE(165846), t256307, uint32_t(2)); }); });
(void)({ const Value t256308 = c2_104054; ({ const Value t256309[] = {Value(({ Value t256310 = add(x_104088, Value(w_104089)); (num(t256310) - ((r_104090 * 0.2) * step4_104068)); })), Value((num(y_104051) - (r_104090 * step4_104068)))}; invoke(t256308, NM(186), SITE(165847), t256309, uint32_t(2)); }); });
}
} }
(void)({ const Value t256311 = c2_104054; invoke(t256311, NM(184), SITE(165848), nullptr, uint32_t(0)); });
{ double r_104091 = 0.0;
for (; (r_104091 < rows4_104067); (r_104091 = (r_104091 + 1.0))) {
{ double i_104092 = 0.0;
for (; (i_104092 < 30.0); (i_104092 = (i_104092 + 1.0))) {
{
Value h4_104093 = ({ const Value t256314[] = {Value(n3_104086), Value(r_104091), Value(i_104092)}; call(G.hash_260, undefined, t256314, uint32_t(3)); }); double full_104094 = (1.0 - (0.45 * num(({ const Value t256315[] = {Value((std::fabs((a2_104087 - (num(finish2_104052) * 0.15))) / num(finish2_104052)))}; call(G.clamp4_256, undefined, t256315, uint32_t(1)); })))); Value a__104095 = ({ const Value t256316[] = {Value(((num(get(self, NM(2904), SITE(165849))) * full_104094) - num(h4_104093))), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256316, uint32_t(3)); });
if (less(a__104095, Value(0.02), 2)) {
continue;
}
Value px3_104096 = ({ Value t256319 = add(x_104088, Value((step4_104068 * (0.5 + (0.2 * r_104091))))); add(t256319, Value(((({ double t256318 = (i_104092 + 0.25); (t256318 + (0.5 * num(({ const Value t256317[] = {Value(n3_104086), Value(r_104091), Value(i_104092), Value(1.0)}; call(G.hash_260, undefined, t256317, uint32_t(4)); })))); }) * (w_104089 - (2.0 * step4_104068))) / 30.0))); }); double py2_104097 = (num(y_104051) - ((r_104091 + 1.0) * step4_104068)); Value die2_104098 = ({ const Value t256320[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(2.0)}; call(G.hash_260, undefined, t256320, uint32_t(4)); }); double up6_104099 = (({ double t256324 = (std::fabs(std::sin(({ double t256321 = (num(now4_104071) * (3.0 + (2.0 * num(h4_104093)))); (t256321 + i_104092); }))) * 0.1); (t256324 * num(({ const Value t256322[] = {({ const Value t256323 = get(self, NM(680), SITE(165850)); truthy(t256323) ? t256323 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256322, uint32_t(3)); }))); }) * m3_104062);
(void)({ const Value t256325 = folk3_104073; ({ const Value t256326[] = {listed({Value(r_104091), px3_104096, Value((py2_104097 - up6_104099)), a__104095, Value(double(i32(({ Value t256328 = ({ const Value t256327[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(5.0)}; call(G.hash_260, undefined, t256327, uint32_t(4)); }); (num(t256328) * G.FANS_3648); })) | i32(0.0))), die2_104098})}; invoke(t256325, NM(2), SITE(165851), t256326, uint32_t(1)); }); });
double o_104100 = (num(({ const Value t256329[] = {Value(({ double t256331 = (0.6 * num(wetish_104072)); (t256331 - num(({ const Value t256330[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(3.0)}; call(G.hash_260, undefined, t256330, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t256329, uint32_t(3)); })) * num(a__104095));
if ((o_104100 > 0.05)) {
(void)({ Value t256334 = add(TX(2459), f18235(({ Value t256333 = G.BROLLY_4925; element(t256333, double(i32((num(({ const Value t256332[] = {Value(n3_104086), Value(i_104092), Value(r_104091), Value(4.0)}; call(G.hash_260, undefined, t256332, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_104057, lit7_104061, hazy2_104065)); f18236(t256334, listed({px3_104096, Value((py2_104097 - up6_104099)), Value(o_104100)}), heads2_104074); });
}
}
} }
} }
}
} }
double hw_104077 = Jmax(1.4, (0.42 * m3_104062)); double hh_104078 = (1.5 * m3_104062);
if (truthy(lengthOf(folk3_104073, SITE(165852)))) {
{
Value q__104101 = Value(function(w18237, "q_", 1, {}, 2)); Value g_104102 = ({ const Value t256339 = listed({({ const Value t256335 = L3_104057; ({ const Value t256336[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t256335, NM(297), SITE(165853), t256336, uint32_t(1)); }); }), ({ const Value t256337 = L3_104057; ({ const Value t256338[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t256337, NM(297), SITE(165854), t256338, uint32_t(1)); }); }), get(L3_104057, NM(303), SITE(165855))}); ({ const Value t256340[] = {Value(function(w18238, "", 1, {q__104101}, 2))}; invoke(t256339, NM(16), SITE(165856), t256340, uint32_t(1)); }); }); double hz_104103 = (Jround((num(({ const Value t256341[] = {Value((hazy2_104065 + 0.06))}; call(G.clamp4_256, undefined, t256341, uint32_t(1)); })) * 20.0)) / 20.0); double li_104104 = (Jround((num(lit7_104061) * 10.0)) / 10.0); double w_104105 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_104062) * num(({ const Value t256342 = get(global(NM(2259), SITE(165857)), NM(694), SITE(165858)); truthy(t256342) ? t256342 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_104106 = ({ Value t256345 = Value(function(w18239, "", 1, {L3_104057, Value(li_104104), Value(hz_104103)}, 2)); f4129(t256345, ({ const Value t256343 = global(NM(2668), SITE(165859)); ({ const Value t256344[] = {listed({Value(w_104105), g_104102, Value(hz_104103), Value(li_104104)})}; invoke(t256343, NM(2669), SITE(165860), t256344, uint32_t(1)); }); }), w_104105, undefined); }); double W1_104107 = (1.1 * m3_104062); double H1_104108 = (2.2 * m3_104062);
(void)({ const Value t256346 = Value(function(w18240, "", 4, {c2_104054, I2_104106, Value(w_104105), now4_104071, Value(W1_104107), Value(H1_104108), self}, 2)); set(self, NM(764), t256346, SITE(165861)); t256346; });
(void)({ const Value t256347 = folk3_104073; ({ const Value t256348[] = {Value(function(w18241, "", 2, {}, 2))}; invoke(t256347, NM(68), SITE(165862), t256348, uint32_t(1)); }); });
for (Walk t256349(folk3_104073); t256349.next();) { const Value t256350 = listOf(t256349.now()); Value px3_104118 = element(t256350, 1.0); Value py2_104119 = element(t256350, 2.0); Value a__104120 = element(t256350, 3.0); Value k__104121 = element(t256350, 4.0); Value die2_104122 = element(t256350, 5.0);
(void)({ const Value t256351 = c2_104054; ({ const Value t256352[] = {I2_104106, Value((num(k__104121) * w_104105)), Value(((f4128(now4_104071, die2_104122, ({ const Value t256353 = get(self, NM(680), SITE(165863)); truthy(t256353) ? t256353 : Value(0.0); })) * 2.0) * w_104105)), Value(w_104105), Value((2.0 * w_104105)), Value((num(px3_104118) - ((W1_104107 / 2.0) * num(a__104120)))), Value(({ Value t256354 = add(py2_104119, Value((0.55 * m3_104062))); (num(t256354) - (H1_104108 * num(a__104120))); })), Value((W1_104107 * num(a__104120))), Value((H1_104108 * num(a__104120)))}; invoke(t256351, NM(47), SITE(165864), t256352, uint32_t(9)); }); });
}
}
}
for (Walk t256355(heads2_104074); t256355.next();) { const Value t256356 = listOf(t256355.now()); Value col_104123 = element(t256356, 0.0); Value l_104124 = element(t256356, 1.0);
if (equal(element(col_104123, 0.0), TX(2459))) {
{
(void)({ const Value t256359 = ({ const Value t256357 = col_104123; ({ const Value t256358[] = {Value(1.0)}; invoke(t256357, NM(232), SITE(165865), t256358, uint32_t(1)); }); }); set(c2_104054, NM(27), t256359, SITE(165866)); t256359; });
(void)({ const Value t256360 = c2_104054; invoke(t256360, NM(180), SITE(165867), nullptr, uint32_t(0)); });
for (Walk t256361(l_104124); t256361.next();) { const Value t256362 = listOf(t256361.now()); Value px3_104125 = element(t256362, 0.0); Value py2_104126 = element(t256362, 1.0); Value o_104127 = element(t256362, 2.0);
{
double q2_104128 = ((hw_104077 * 0.95) * num(o_104127));
(void)({ const Value t256363 = c2_104054; ({ const Value t256364[] = {Value((num(px3_104125) - q2_104128)), Value((num(py2_104126) - (hh_104078 * 1.05)))}; invoke(t256363, NM(187), SITE(165868), t256364, uint32_t(2)); }); });
(void)({ const Value t256365 = c2_104054; ({ const Value t256366[] = {px3_104125, Value((num(py2_104126) - (hh_104078 * 1.9))), add(px3_104125, Value(q2_104128)), Value((num(py2_104126) - (hh_104078 * 1.05)))}; invoke(t256365, NM(243), SITE(165869), t256366, uint32_t(4)); }); });
}
}
(void)({ const Value t256367 = c2_104054; invoke(t256367, NM(182), SITE(165870), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_104076)) {
{
Value men_104129 = (truthy(get(self, NM(696), SITE(165873))) ? Value(array()) : ({ const Value t256368 = get(late3_104076, NM(157), SITE(165871)); invoke(t256368, NM(232), SITE(165872), nullptr, uint32_t(0)); }));
for (Walk t256369(get(late3_104076, NM(204), SITE(165874))); t256369.next();) { Value f3_104134 = t256369.now();
{
if (truthy(({ const Value t256371 = get(self, NM(696), SITE(165875)); !truthy(t256371) ? t256371 : Value(({ Value t256370 = element(element(get(f3_104134, NM(254), SITE(165876)), 0.0), 0.0); less(t256370, Value(G.STALL_3687), 1); })); }))) {
continue;
}
while (truthy(({ const Value t256373 = lengthOf(men_104129, SITE(165877)); !truthy(t256373) ? t256373 : Value(({ Value t256372 = element(element(men_104129, 0.0), 1.0); less(t256372, get(f3_104134, NM(248), SITE(165878)), 1); })); }))) {
{
const Value t256375 = listOf(({ const Value t256374 = men_104129; invoke(t256374, NM(272), SITE(165879), nullptr, uint32_t(0)); })); Value mx_104135 = element(t256375, 0.0); Value my_104136 = element(t256375, 2.0); Value who3_104137 = element(t256375, 3.0); Value die2_104138 = element(t256375, 4.0);
(void)({ Value t256377; t256377 = ({ const Value t256378 = self; const Value t256379 = get(t256378, NM(764), SITE(165880)); if (t256379.none()) goto L256376; ({ const Value t256380[] = {f18234(mx_104135, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(my_104136) * m3_104062))), who3_104137, die2_104138}; call(t256379, t256378, t256380, uint32_t(4)); }); }); L256376: t256377; });
}
}
(void)({ const Value t256381 = (equal(get(f3_104134, NM(164), SITE(165883)), Value(2.0)) ? f18243(get(f3_104134, NM(160), SITE(165881)), L3_104057, lit7_104061, hazy2_104065) : f18242(get(f3_104134, NM(160), SITE(165882)), tone3_104066, L3_104057, lit7_104061, hazy2_104065)); set(c2_104054, NM(27), t256381, SITE(165884)); t256381; });
(void)({ const Value t256382 = c2_104054; invoke(t256382, NM(180), SITE(165885), nullptr, uint32_t(0)); });
if (truthy(get(f3_104134, NM(143), SITE(165886)))) {
{
double r_104139 = (({ Value t256383 = element(element(get(f3_104134, NM(254), SITE(165887)), 1.0), 0.0); (num(t256383) - num(element(element(get(f3_104134, NM(254), SITE(165888)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t256384 = c2_104054; ({ const Value t256385[] = {f18234(add(element(element(get(f3_104134, NM(254), SITE(165889)), 0.0), 0.0), Value(r_104139)), box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(add(element(element(get(f3_104134, NM(254), SITE(165890)), 0.0), 1.0), Value(r_104139))) * m3_104062))), Value(Jmax(0.3, (r_104139 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256384, NM(196), SITE(165891), t256385, uint32_t(5)); }); });
}
} else {
(void)({ const Value t256386 = get(f3_104134, NM(254), SITE(165892)); ({ const Value t256387[] = {Value(function(w18244, "", 2, {c2_104054, X_104063, y_104051, Value(m3_104062), box10_104055, s2_104059}, 2))}; invoke(t256386, NM(21), SITE(165893), t256387, uint32_t(1)); }); });
}
(void)({ const Value t256388 = c2_104054; invoke(t256388, NM(182), SITE(165894), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256389 = f18235(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256389, SITE(165895)); t256389; });
for (Walk t256390(({ const Value t256391[] = {get(get(self, NM(3629), SITE(165896)), NM(133), SITE(165897))}; call(G.hands_3690, undefined, t256391, uint32_t(1)); })); t256390.next();) { Value q2_104143 = t256390.now();
{
(void)({ const Value t256392 = c2_104054; invoke(t256392, NM(180), SITE(165898), nullptr, uint32_t(0)); });
(void)({ const Value t256393 = q2_104143; ({ const Value t256394[] = {Value(function(w18245, "", 2, {X_104063, y_104051, Value(m3_104062), c2_104054, box10_104055, s2_104059}, 2))}; invoke(t256393, NM(21), SITE(165899), t256394, uint32_t(1)); }); });
(void)({ const Value t256395 = c2_104054; invoke(t256395, NM(182), SITE(165900), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t256397 = ({ const Value t256396[] = {line9_104060, Value((0.75 * (1.0 - hazy2_104065)))}; call(G.css2_1896, undefined, t256396, uint32_t(2)); }); set(c2_104054, NM(179), t256397, SITE(165901)); t256397; });
(void)({ const double t256398 = 1.0; set(c2_104054, NM(183), Value(t256398), SITE(165902)); t256398; });
double T5_104079 = Jmin((7.5 * m3_104062), ((num(y_104051) - num(get(box10_104055, NM(8), SITE(165903)))) * 0.82));
(void)({ const Value t256399 = Value(array()); set(self, NM(3888), t256399, SITE(165904)); t256399; });
(void)({ const Value t256400 = c2_104054; invoke(t256400, NM(180), SITE(165905), nullptr, uint32_t(0)); });
{ double n3_104149 = n0_104069;
for (; (n3_104149 <= n12_104070); (n3_104149 = (n3_104149 + 1.0))) {
{
Value x_104150 = f18234(Value((({ double t256402 = n3_104149; (t256402 * G.G11_3668); }) + 1.5)), box10_104055, s2_104059, m3_104062);
if (((((({ double t256403 = n3_104149; (t256403 * G.G11_3668); }) < (-34.0)) || ({ double t256405 = ({ double t256404 = n3_104149; (t256404 * G.G11_3668); }); less(Value(t256405), add(finish2_104052, Value(170.0)), 1); })) || less(x_104150, Value((num(get(box10_104055, NM(7), SITE(165906))) - 40.0)), 0)) || less(x_104150, add(right_104056, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t256406 = c2_104054; ({ const Value t256407[] = {x_104150, y_104051}; invoke(t256406, NM(187), SITE(165907), t256407, uint32_t(2)); }); });
(void)({ const Value t256408 = c2_104054; ({ const Value t256409[] = {x_104150, Value((num(y_104051) - T5_104079))}; invoke(t256408, NM(186), SITE(165908), t256409, uint32_t(2)); }); });
(void)({ const Value t256410 = c2_104054; ({ const Value t256411[] = {Value((num(x_104150) - 4.0)), Value((num(y_104051) - T5_104079))}; invoke(t256410, NM(187), SITE(165909), t256411, uint32_t(2)); }); });
(void)({ const Value t256412 = c2_104054; ({ const Value t256413[] = {add(x_104150, Value(4.0)), Value((num(y_104051) - T5_104079))}; invoke(t256412, NM(186), SITE(165910), t256413, uint32_t(2)); }); });
(void)({ const Value t256414 = get(self, NM(3888), SITE(165911)); ({ const Value t256415[] = {listed({x_104150, Value((num(y_104051) - T5_104079))})}; invoke(t256414, NM(2), SITE(165912), t256415, uint32_t(1)); }); });
}
} }
(void)({ const Value t256416 = c2_104054; invoke(t256416, NM(184), SITE(165913), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(696), SITE(165914)))) {
(void)({ Value t256417 = made(SHAPE(2466), {X_104063, Value(m3_104062), y_104051, Value((num(y_104051) - num(get(get(self, NM(1130), SITE(165915)), NM(776), SITE(165916))))), tone3_104066, get(box10_104055, NM(7), SITE(165917)), right_104056}); f4488(c2_104054, t256417, finish2_104052, get(self, NM(696), SITE(165918))); });
}
(void)({ const Value t256418 = f18235(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256418, SITE(165919)); t256418; });
(void)({ const Value t256419 = c2_104054; ({ const Value t256420[] = {get(box10_104055, NM(7), SITE(165920)), Value((num(y_104051) - (0.5 * m3_104062))), get(box10_104055, NM(4), SITE(165921)), Value((0.5 * m3_104062))}; invoke(t256419, NM(46), SITE(165922), t256420, uint32_t(4)); }); });
(void)({ const Value t256422 = ({ const Value t256421[] = {get(get(self, NM(1130), SITE(165923)), NM(36), SITE(165924)), Value(0.3)}; call(G.css2_1896, undefined, t256421, uint32_t(2)); }); set(c2_104054, NM(27), t256422, SITE(165925)); t256422; });
(void)({ const Value t256423 = c2_104054; ({ const Value t256424[] = {get(box10_104055, NM(7), SITE(165926)), Value((num(y_104051) - (0.5 * m3_104062))), get(box10_104055, NM(4), SITE(165927)), Value(1.0)}; invoke(t256423, NM(46), SITE(165928), t256424, uint32_t(4)); }); });
if ((std::fabs((num(finish2_104052) - 400.0)) < 0.5)) {
{
Value x_104151 = f18234(add(finish2_104052, Value(2.336)), box10_104055, s2_104059, m3_104062);
if ((less(x_104151, Value((num(get(box10_104055, NM(7), SITE(165929))) - 20.0)), 1) && less(x_104151, add(right_104056, Value(20.0)), 0))) {
{
(void)({ const Value t256425 = f18235(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256425, SITE(165930)); t256425; });
for (Walk t256426(listed({Value((-0.22)), Value(0.22)})); t256426.next();) { Value e_104152 = t256426.now();
for (Walk t256427(listed({Value(0.16), Value(0.36)})); t256427.next();) { Value v_104153 = t256427.now();
{
(void)({ const Value t256428 = c2_104054; invoke(t256428, NM(180), SITE(165931), nullptr, uint32_t(0)); });
(void)({ const Value t256429 = c2_104054; ({ const Value t256430[] = {add(x_104151, Value((num(e_104152) * m3_104062))), Value((num(y_104051) - (num(v_104153) * m3_104062))), Value(Jmax(1.0, (0.06 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256429, NM(196), SITE(165932), t256430, uint32_t(5)); }); });
(void)({ const Value t256431 = c2_104054; invoke(t256431, NM(182), SITE(165933), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t256432 = f18235(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(179), t256432, SITE(165934)); t256432; });
(void)({ const double t256433 = Jmax(1.0, (0.05 * m3_104062)); set(c2_104054, NM(183), Value(t256433), SITE(165935)); t256433; });
for (Walk t256434(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t256434.next();) { const Value t256435 = listOf(t256434.now()); Value a2_104154 = element(t256435, 0.0); Value v_104155 = element(t256435, 1.0);
{
(void)({ const Value t256436 = c2_104054; invoke(t256436, NM(180), SITE(165936), nullptr, uint32_t(0)); });
(void)({ const Value t256437 = c2_104054; ({ const Value t256438[] = {add(x_104151, Value((0.75 * m3_104062))), y_104051}; invoke(t256437, NM(187), SITE(165937), t256438, uint32_t(2)); }); });
(void)({ const Value t256439 = c2_104054; ({ const Value t256440[] = {add(x_104151, Value((num(add(Value(0.75), a2_104154)) * m3_104062))), Value((num(y_104051) - (num(v_104155) * m3_104062)))}; invoke(t256439, NM(186), SITE(165938), t256440, uint32_t(2)); }); });
(void)({ const Value t256441 = c2_104054; invoke(t256441, NM(184), SITE(165939), nullptr, uint32_t(0)); });
(void)({ const Value t256442 = f18235(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_104057, lit7_104061, hazy2_104065); set(c2_104054, NM(27), t256442, SITE(165940)); t256442; });
(void)({ const Value t256443 = c2_104054; invoke(t256443, NM(180), SITE(165941), nullptr, uint32_t(0)); });
(void)({ const Value t256444 = c2_104054; ({ const Value t256445[] = {add(x_104151, Value((num(add(Value(0.75), a2_104154)) * m3_104062))), Value((num(y_104051) - (num(v_104155) * m3_104062))), Value(Jmax(1.2, (0.07 * m3_104062))), Value(0.0), Value(G.TAU66_4919)}; invoke(t256444, NM(196), SITE(165942), t256445, uint32_t(5)); }); });
(void)({ const Value t256446 = c2_104054; invoke(t256446, NM(182), SITE(165943), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// to2 155296
double f18324(Value x_104610, Value goes2_104605) { Globals& G = *now_; 
return (truthy(goes2_104605) ? ({ Value t257486 = ({ const Value t257485[] = {x_104610}; call(G.slip_818, undefined, t257485, uint32_t(1)); }); (num(t257486) * num(get(G.STOP_813, NM(706), SITE(166878)))); }) : 0.0);
}
// arrow 157304
Value w18513(const Call& c) { (void)c;     Value d_105466 = c[0]; 
return glue({TX(14451), (less(d_105466, Value(0.0), 0) ? TX(14452) : TX(14453)), TX(14454)});
}
// picture 157561
Value w18555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_105558 = c[0]; 
(void)({ const Value t260624 = get(self, NM(969), SITE(170378)); ({ const Value t260625[] = {now4_105558}; invoke(t260624, NM(2478), SITE(170379), t260625, uint32_t(1)); }); });
Value still12_105559 = ({ const Value t260626 = get(self, NM(143), SITE(170380)); invoke(t260626, NM(553), SITE(170381), nullptr, uint32_t(0)); }); double dt_105560 = Jmin(0.05, (num(get(get(self, NM(969), SITE(170382)), NM(2481), SITE(170383))) / 1000.0));
(void)({ const double t260627 = (truthy(still12_105559) ? 0.0 : dt_105560); set(self, NM(2481), Value(t260627), SITE(170384)); t260627; });
Value to2_105561 = ({ const Value t260628 = get(self, NM(1482), SITE(170385)); !t260628.none() ? t260628 : get(self, NM(1985), SITE(170386)); }); Value was_105562 = get(self, NM(54), SITE(170387));
if (truthy(({ const bool t260630 = ({ Value t260629 = get(self, NM(1482), SITE(170388)); !equal(t260629, ({ 0.0; undefined; })); }); t260630 ? Value(t260630) : still12_105559; }))) {
(void)({ const Value t260631 = to2_105561; set(self, NM(54), t260631, SITE(170389)); t260631; });
} else {
{
(void)({ const Value t260632 = self; const Value t260634 = get(t260632, NM(54), SITE(170390)); const Value t260635 = add(t260634, Value(((num(to2_105561) - num(get(self, NM(54), SITE(170391)))) * (1.0 - std::exp(((-dt_105560) / 0.075)))))); set(t260632, NM(54), t260635, SITE(170392)); t260635; });
if ((std::fabs((num(to2_105561) - num(get(self, NM(54), SITE(170393))))) < 0.0015)) {
(void)({ const Value t260636 = to2_105561; set(self, NM(54), t260636, SITE(170394)); t260636; });
}
}
}
if (!equal(get(self, NM(54), SITE(170395)), was_105562)) {
(void)({ const Value t260637 = self; invoke(t260637, NM(1229), SITE(170396), nullptr, uint32_t(0)); });
}
(void)({ const Value t260638 = self; invoke(t260638, NM(3964), SITE(170397), nullptr, uint32_t(0)); });
(void)({ const Value t260639 = self; invoke(t260639, NM(2433), SITE(170398), nullptr, uint32_t(0)); });
if (equal(get(self, NM(54), SITE(170399)), to2_105561)) {
{
if (truthy(get(self, NM(2785), SITE(170400)))) {
{
(void)({ const bool t260640 = false; set(self, NM(2785), Value(t260640), SITE(170401)); t260640; });
(void)({ Value t260642; t260642 = ({ const Value t260643 = get(self, NM(143), SITE(170402)); const Value t260644 = get(t260643, NM(1785), SITE(170403)); if (t260644.none()) goto L260641; call(t260644, t260643, nullptr, uint32_t(0)); }); L260641: t260642; });
}
}
(void)({ const Value t260645 = self; ({ const Value t260646[] = {({ const Value t260647[] = {Value((num(get(get(self, NM(969), SITE(170404)), NM(2481), SITE(170405))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp28_4988, undefined, t260647, uint32_t(3)); })}; invoke(t260645, NM(3965), SITE(170406), t260646, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(3961), SITE(170407)), 0.0), NM(1093), SITE(170408)))) {
return undefined;
}
(void)({ const Value t260648 = self; const Value t260650 = get(t260648, NM(153), SITE(170409)); const Value t260651 = add(t260650, Value((truthy(still12_105559) ? 0.0 : dt_105560))); set(t260648, NM(153), t260651, SITE(170410)); t260651; });
Value m3_105563 = ((equal(get(self, NM(1158), SITE(170412)), TX(3243)) || equal(get(self, NM(1158), SITE(170413)), TX(14496))) ? f5158((truthy(still12_105559) ? Value(1.5) : get(self, NM(153), SITE(170411)))) : null); Value A3_105564 = ({ const Value t260652 = get(get(get(self, NM(143), SITE(170414)), NM(1165), SITE(170415)), NM(2491), SITE(170416)); truthy(t260652) ? t260652 : Value(0.0); });
Value turn6_105565 = Value(0.0);
if (truthy(m3_105563)) {
{
(void)(turn6_105565 = get(m3_105563, NM(391), SITE(170417)));
(void)({ const Value t260653 = get(m3_105563, NM(549), SITE(170418)); set(self, NM(7), t260653, SITE(170419)); t260653; });
(void)({ const double t260654 = 0.0; set(self, NM(2716), Value(t260654), SITE(170420)); t260654; });
Value q2_105566 = f5158(add((truthy(still12_105559) ? Value(1.5) : get(self, NM(153), SITE(170421))), Value(0.05)));
(void)({ const double t260656 = (({ Value t260655 = get(q2_105566, NM(549), SITE(170422)); (num(t260655) - num(get(m3_105563, NM(549), SITE(170423)))); }) / 0.05); set(self, NM(767), Value(t260656), SITE(170424)); t260656; });
}
} else {
{
(void)(turn6_105565 = (equal(get(self, NM(1158), SITE(170427)), TX(4898)) ? ({ const Value t260657[] = {A3_105564, Value((-50.0)), Value(50.0)}; call(G.clamp28_4988, undefined, t260657, uint32_t(3)); }) : Value((({ Value t260658 = get(self, NM(549), SITE(170425)); (num(t260658) - num(get(self, NM(7), SITE(170426)))); }) * 16.0))));
if (((equal(get(self, NM(1158), SITE(170428)), TX(4898)) && (std::fabs(num(A3_105564)) < 6.0)) && equal(get(self, NM(2409), SITE(170429)), TX(2815)))) {
(void)({ const Value t260659 = self; ({ const Value t260660[] = {TX(348)}; invoke(t260659, NM(2190), SITE(170430), t260660, uint32_t(1)); }); });
}
double near13_105567 = ((equal(get(self, NM(1158), SITE(170431)), TX(4898)) && (std::fabs(num(A3_105564)) < G.MARK2_4993)) ? ((num(A3_105564) / G.MARK2_4993) * 0.1) : 0.0); Value goal_105568 = ({ Value t260662 = ({ const Value t260661[] = {add(get(self, NM(549), SITE(170432)), Value(near13_105567)), Value((-0.05)), Value(2.05)}; call(G.clamp28_4988, undefined, t260661, uint32_t(3)); }); add(t260662, Value((num(get(self, NM(2619), SITE(170433))) * 0.16))); });
(void)({ const Value t260663 = self; const Value t260665 = get(t260663, NM(2619), SITE(170434)); const double t260666 = (num(t260665) * std::exp(((-dt_105560) / 0.12))); set(t260663, NM(2619), Value(t260666), SITE(170435)); t260666; });
if (truthy(still12_105559)) {
{
(void)({ const Value t260667 = get(self, NM(549), SITE(170436)); set(self, NM(7), t260667, SITE(170437)); t260667; });
(void)({ const double t260668 = 0.0; set(self, NM(2716), Value(t260668), SITE(170438)); t260668; });
}
} else {
{ double i_105569 = 0.0;
for (; (i_105569 < 4.0); (i_105569 = (i_105569 + 1.0))) {
{
double d_105570 = (dt_105560 / 4.0);
(void)({ const Value t260670 = self; const Value t260672 = get(t260670, NM(2716), SITE(170439)); const Value t260673 = add(t260672, Value((({ double t260674 = ((num(goal_105568) - num(get(self, NM(7), SITE(170440)))) * 34.0); (t260674 - (num(get(self, NM(2716), SITE(170441))) * 11.0)); }) * d_105570))); set(t260670, NM(2716), t260673, SITE(170442)); t260673; });
(void)({ const Value t260675 = self; const Value t260677 = get(t260675, NM(7), SITE(170443)); const Value t260678 = add(t260677, Value((num(get(self, NM(2716), SITE(170444))) * d_105570))); set(t260675, NM(7), t260678, SITE(170445)); t260678; });
}
} }
}
(void)({ const Value t260679 = get(self, NM(2716), SITE(170446)); set(self, NM(767), t260679, SITE(170447)); t260679; });
}
}
if (!truthy(still12_105559)) {
(void)({ const Value t260680 = self; const Value t260682 = get(t260680, NM(111), SITE(170448)); const Value t260683 = add(t260682, Value((33.0 * dt_105560))); set(t260680, NM(111), t260683, SITE(170449)); t260683; });
}
(void)({ const Value t260684 = turn6_105565; set(self, NM(1905), t260684, SITE(170450)); t260684; });
(void)({ const Value t260685 = self; ({ const Value t260686[] = {turn6_105565}; invoke(t260685, NM(334), SITE(170451), t260686, uint32_t(1)); }); });
return undefined;
}
// none 159412
Value w18802(const Call& c) { (void)c;     Value x_106013 = c[0]; Value D10_106014 = c[1]; 
(void)({ const Value t261510 = TX(3036); set(get(get(x_106013, NM(78), SITE(171208)), NM(2062), SITE(171209)), NM(76), t261510, SITE(171210)); t261510; });
(void)({ const Value t261511 = D10_106014; ({ const Value t261512[] = {get(x_106013, NM(78), SITE(171211))}; invoke(t261511, NM(2578), SITE(171212), t261512, uint32_t(1)); }); });
return TX(15250);
}
// log 159588
Value w18842(const Call& c) { (void)c;     Value x_106065 = c[0]; Value k_106066 = c[1]; 
return glue({TX(15439), (equal(k_106066, TX(14591)) ? TX(15440) : TX(15441)), TX(15442)});
}
// function 159708
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value x_106091 = c[0]; 
return ({ const Value t261573[] = {x_106091}; call(G.told2_5034, undefined, t261573, uint32_t(1)); });
}
// lineId 159955
Value w18910(const Call& c) { (void)c;     Value scene3_106122 = c[0]; Value who3_106123 = c[1]; Value text2_106124 = c[2]; 
double h4_106125 = 7.0;
for (Walk t261609(add(who3_106123, text2_106124)); t261609.next();) { Value c2_106126 = t261609.now();
(void)(h4_106125 = double(u32(num(({ double t261612 = (h4_106125 * 31.0); add(Value(t261612), ({ const Value t261610 = c2_106126; ({ const Value t261611[] = {Value(0.0)}; invoke(t261610, NM(172), SITE(171428), t261611, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_106122, TX(2873), who3_106123, TX(2873), ({ const Value t261613 = Value(h4_106125); ({ const Value t261614[] = {Value(36.0)}; invoke(t261613, NM(1128), SITE(171429), t261614, uint32_t(1)); }); })});
}
// clean 160835
Value w19077(const Call& c) { (void)c;     Value s2_106433 = c[0]; Value t262152 = c[1]; if (t262152.undef()) t262152 = Value(6.0); Value n3_106434 = t262152; 
return made(SHAPE(2549), {TX(3244), n3_106434, glue({n3_106434, TX(15589)}), Value(true)});
}
// free2 161037
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106515 = c[0]; 
(void)({ const Value t262283[] = {Value(((!truthy(get(s2_106515, NM(2113), SITE(171900))) && !truthy(get(s2_106515, NM(2072), SITE(171901)))) && !truthy(get(s2_106515, NM(511), SITE(171902))))), TX(15646)}; call(G.need2_5246, undefined, t262283, uint32_t(2)); });
return undefined;
}
// function 161516
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106719 = c[0]; 
return Value((less(get(get(c3_106719, NM(1755), SITE(172619)), NM(12), SITE(172620)), Value(40.0), 1) && equal(get(({ Value t263289 = G.CARS4_5070; element(t263289, get(c3_106719, NM(141), SITE(172621))); }), NM(57), SITE(172622)), TX(2596))));
}
// function 161580
Value w19245(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106732 = c[0]; 
return ({ const Value t263295 = ({ const Value t263294 = ({ const Value t263293[] = {s2_106713, c3_106732}; call(G.fit2_5238, undefined, t263293, uint32_t(2)); }); !truthy(t263294) ? t263294 : Value(less(get(get(c3_106732, NM(1755), SITE(172627)), NM(12), SITE(172628)), Value(35.0), 1)); }); !truthy(t263295) ? t263295 : Value(less(get(c3_106732, NM(1999), SITE(172629)), Value(30.0), 1)); });
}
// cond 162967
Value w19345(const Call& c) { (void)c;     Value v_106950 = c[0]; 
return (less(v_106950, Value(0.0), 2) ? TX(5001) : (less(v_106950, Value(15.0), 0) ? TX(15927) : (less(v_106950, Value(38.0), 0) ? TX(15928) : (less(v_106950, Value(60.0), 0) ? TX(15172) : (less(v_106950, Value(82.0), 0) ? TX(2858) : TX(4999))))));
}
// function 163084
Value w19406(const Call& c) { (void)c;     Value x_107086 = c[0]; Value y_107087 = c[1]; 
return Value(({ Value t264475 = element(y_107087, 1.0); (num(t264475) - num(element(x_107086, 1.0))); }));
}
// function 165901
Value w19853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108116 = c[0]; 
const Value t267373 = c2_108116; needObject(t267373); Value P15_108117 = get(t267373, NM(794), SITE(176626)); Value w_108118 = ({ const Value t267374[] = {TX(2957), get(P15_108117, NM(476), SITE(176627))}; construct(G.Way2_5384, t267374, uint32_t(2)); });
(void)({ const Value t267397 = ({ const Value t267395 = ({ const Value t267393 = ({ const Value t267391 = ({ const Value t267389 = ({ const Value t267387 = ({ const Value t267385 = ({ const Value t267383 = ({ const Value t267381 = ({ const Value t267379 = ({ const Value t267377 = ({ const Value t267375 = w_108118; ({ const Value t267376[] = {Value((-1.0))}; invoke(t267375, NM(801), SITE(176628), t267376, uint32_t(1)); }); }); ({ const Value t267378[] = {TX(212), Value(1.6)}; invoke(t267377, NM(1066), SITE(176629), t267378, uint32_t(2)); }); }); ({ const Value t267380[] = {Value(1.0)}; invoke(t267379, NM(801), SITE(176630), t267380, uint32_t(1)); }); }); ({ const Value t267382[] = {TX(1320), Value(1.2)}; invoke(t267381, NM(1066), SITE(176631), t267382, uint32_t(2)); }); }); ({ const Value t267384[] = {Value((num(get(P15_108117, NM(160), SITE(176632))) - 0.8)), Value(1.0)}; invoke(t267383, NM(1062), SITE(176633), t267384, uint32_t(2)); }); }); ({ const Value t267386[] = {Value(1.0)}; invoke(t267385, NM(801), SITE(176634), t267386, uint32_t(1)); }); }); ({ const Value t267388[] = {TX(1111), Value(1.8)}; invoke(t267387, NM(1066), SITE(176635), t267388, uint32_t(2)); }); }); ({ const Value t267390[] = {TX(1259), Value(1.4)}; invoke(t267389, NM(1066), SITE(176636), t267390, uint32_t(2)); }); }); ({ const Value t267392[] = {TX(1320), Value(1.2)}; invoke(t267391, NM(1066), SITE(176637), t267392, uint32_t(2)); }); }); ({ const Value t267394[] = {TX(1114), Value(1.6)}; invoke(t267393, NM(1066), SITE(176638), t267394, uint32_t(2)); }); }); ({ const Value t267396[] = {get(P15_108117, NM(476), SITE(176639)), Value(1.0)}; invoke(t267395, NM(1062), SITE(176640), t267396, uint32_t(2)); }); }); invoke(t267397, NM(76), SITE(176641), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108118, NM(153), SITE(176642)), listed({listed({Value((num(get(w_108118, NM(153), SITE(176643))) - 5.6)), TX(2957), TX(16586)})}), Value(array()), Value(function(w19854, "at", 1, {w_108118}, 2))});
}
// at 165964
Value w19875(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108162 = c.fn->held_()[0]; const Value P15_108161 = c.fn->held_()[1];  Value t_108164 = c[0]; 
return made(SHAPE(2670), {({ const Value t267533[] = {({ const Value t267534 = w_108162; ({ const Value t267535[] = {t_108164}; invoke(t267534, NM(54), SITE(176741), t267535, uint32_t(1)); }); }), t_108164}; call(G.rings2_5463, undefined, t267533, uint32_t(2)); }), (less(t_108164, Value(5.8), 0) ? listed({Value(function(w19876, "", 1, {P15_108161, t_108164}, 2))}) : Value(array()))});
}
// function 166597
Value w19983(const Call& c) { (void)c;     Value e_108323 = c[0]; 
return get(e_108323, NM(164), SITE(177113));
}
// function 167187
Value w20026(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108438 = c.fn->held_()[0];  Value p_108439 = c[0]; 
return ({ const Value t268370[] = {p_108439, Value(0.92), Value(0.72), get(c2_108438, NM(78), SITE(177332)), get(c2_108438, NM(153), SITE(177333))}; call(G.outside4_5523, undefined, t268370, uint32_t(5)); });
}
// at 167461
Value w20078(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108567 = c.fn->held_()[0]; const Value t0_108569 = c.fn->held_()[1];  Value t_108570 = c[0]; 
return made(SHAPE(2673), {({ const Value t268725 = w_108567; ({ const Value t268726[] = {t_108570}; invoke(t268725, NM(54), SITE(177642), t268726, uint32_t(1)); }); }), made(SHAPE(2684), {({ const Value t268727[] = {t_108570, add(t0_108569, Value(0.2)), add(t0_108569, Value(3.5))}; call(G.on5_5496, undefined, t268727, uint32_t(3)); })})});
}
// key 167953
Value w20167(const Call& c) { (void)c;      
return TX(16835);
}
// function 167970
Value w20171(const Call& c) { (void)c;   const double L3_108803 = num(c.fn->held_()[0]); const Value R5_108801 = c.fn->held_()[1];  Value p2_108807 = c[0]; 
{ double a2_108808 = (-0.3);
for (; (a2_108808 < L3_108803); (void)(a2_108808 = (a2_108808 + 0.7))) {
(void)({ const Value t269457 = p2_108807; ({ const Value t269458[] = {Value(a2_108808), Value((0.25 + (num(call(R5_108801, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16840), Value(0.0)}; invoke(t269457, NM(143), SITE(178093), t269458, uint32_t(5)); }); });
} }
(void)({ const Value t269459 = p2_108807; ({ const Value t269460[] = {Value(0.0), Value(0.0), Value(L3_108803), Value(0.45), TX(16841), Value(0.0)}; invoke(t269459, NM(158), SITE(178094), t269460, uint32_t(6)); }); });
{ double a2_108809 = 0.2;
for (; (a2_108809 < L3_108803); (void)(a2_108809 = (a2_108809 + 1.3))) {
(void)({ const Value t269462 = p2_108807; ({ const Value t269463[] = {Value(a2_108809), Value(0.3), Value(0.07), Value(0.62), TX(16842), Value(0.0)}; invoke(t269462, NM(158), SITE(178095), t269463, uint32_t(6)); }); });
} }
for (Walk t269464(listed({Value(0.5), Value(0.74)})); t269464.next();) { Value y_108810 = t269464.now();
(void)({ const Value t269465 = p2_108807; ({ const Value t269466[] = {listed({listed({Value(0.0), y_108810}), listed({Value(L3_108803), y_108810})}), TX(16794), Value(0.008)}; invoke(t269465, NM(204), SITE(178096), t269466, uint32_t(3)); }); });
}
(void)({ const Value t269467 = p2_108807; ({ const Value t269468[] = {Value((L3_108803 - 0.95)), Value(0.42), Value(function(w20172, "", 1, {}, 2))}; invoke(t269467, NM(458), SITE(178097), t269468, uint32_t(3)); }); });
return undefined;
}
// shed 168099
Value w20203(const Call& c) { Globals& G = *now_; (void)c;     Value d_108908 = c[0]; 
return made(SHAPE(2692), {TX(2842), listed({({ Obj* t269704 = object(6); copyInto(t269704, d_108908); t269704->put(NM(446), TX(4523)); t269704->put(NM(141), Value(19.0)); t269704->put(NM(2009), get(d_108908, NM(164), SITE(178218))); t269704->put(NM(133), Value((truthy(({ const Value t269705[] = {d_108908}; call(G.kin3_5547, undefined, t269705, uint32_t(1)); })) ? 17.0 : 19.6))); t269704->put(NM(1037), ({ Value t269706 = made(SHAPE(936), {G.shedV10_7462, G.shedTruck_7463, G.shedStar_7464, G.shedBlown_7465}); element(t269706, get(d_108908, NM(164), SITE(178219))); })); Value{t269704}; })})});
}
// about 169554
Value w20280(const Call& c) { Globals& G = *now_; (void)c;     Value who3_109105 = c[0]; Value when2_109106 = c[1]; 
return ({ const Value t270000 = ({ const Value t269998 = G.LINES7_5621; ({ const Value t269999[] = {Value(function(w20281, "", 1, {who3_109105, when2_109106}, 2))}; invoke(t269998, NM(53), SITE(178407), t269999, uint32_t(1)); }); }); ({ const Value t270001[] = {Value(function(w20282, "", 1, {}, 2))}; invoke(t270000, NM(16), SITE(178408), t270001, uint32_t(1)); }); });
}
// on9 169568
Value w20284(const Call& c) { (void)c;     Value t_109112 = c[0]; Value a2_109113 = c[1]; Value b_109114 = c[2]; 
return Value((less(t_109112, a2_109113, 3) && less(t_109112, b_109114, 0)));
}
// function 169779
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109279 = c[0]; 
const Value t270396 = c2_109279; needObject(t270396); Value P15_109280 = get(t270396, NM(794), SITE(178735)); Value G17_109281 = get(t270396, NM(452), SITE(178736)); Value r_109282 = get(get(G17_109281, NM(387), SITE(178737)), NM(158), SITE(178738)); double e_109283 = (num(get(P15_109280, NM(12), SITE(178739))) - 0.7); double a2_109284 = (({ Value t270397 = get(P15_109280, NM(160), SITE(178740)); (num(t270397) - (num(get(G17_109281, NM(59), SITE(178741))) / 2.0)); }) + 0.1); Value k_109285 = ({ const Value t270398[] = {TX(1276), Value(e_109283), made(SHAPE(935), {made(SHAPE(231), {Value(1.0)})})}; construct(G.Way2_5384, t270398, uint32_t(3)); }); Value h4_109286 = ({ const Value t270399[] = {TX(2958), get(P15_109280, NM(476), SITE(178742))}; construct(G.Way2_5384, t270399, uint32_t(2)); });
(void)({ const Value t270402 = ({ const Value t270400 = k_109285; ({ const Value t270401[] = {Value(a2_109284), Value(1.0)}; invoke(t270400, NM(1062), SITE(178743), t270401, uint32_t(2)); }); }); ({ const Value t270403[] = {Value(1.0)}; invoke(t270402, NM(801), SITE(178744), t270403, uint32_t(1)); }); });
Value t0_109287 = get(k_109285, NM(153), SITE(178745));
(void)({ const Value t270408 = ({ const Value t270406 = ({ const Value t270404 = k_109285; ({ const Value t270405[] = {TX(1114), Value(3.0)}; invoke(t270404, NM(1066), SITE(178746), t270405, uint32_t(2)); }); }); ({ const Value t270407[] = {Value(e_109283), Value(1.2)}; invoke(t270406, NM(1062), SITE(178747), t270407, uint32_t(2)); }); }); ({ const Value t270409[] = {Value(1.0)}; invoke(t270408, NM(76), SITE(178748), t270409, uint32_t(1)); }); });
Value t1_109288 = get(k_109285, NM(153), SITE(178749));
Value k2_109289 = ({ const Value t270410[] = {TX(1276), Value(e_109283), made(SHAPE(2719), {add(t1_109288, Value(1.0)), Value(1.0)})}; construct(G.Way2_5384, t270410, uint32_t(3)); });
(void)({ const Value t270413 = ({ const Value t270411 = k2_109289; ({ const Value t270412[] = {Value(a2_109284), Value(1.1)}; invoke(t270411, NM(1062), SITE(178750), t270412, uint32_t(2)); }); }); ({ const Value t270414[] = {Value(1.0)}; invoke(t270413, NM(801), SITE(178751), t270414, uint32_t(1)); }); });
Value t2_109290 = get(k2_109289, NM(153), SITE(178752));
(void)({ const Value t270419 = ({ const Value t270417 = ({ const Value t270415 = k2_109289; ({ const Value t270416[] = {TX(1114), Value(3.4)}; invoke(t270415, NM(1066), SITE(178753), t270416, uint32_t(2)); }); }); ({ const Value t270418[] = {Value(e_109283), Value(1.2)}; invoke(t270417, NM(1062), SITE(178754), t270418, uint32_t(2)); }); }); ({ const Value t270420[] = {Value(1.0)}; invoke(t270419, NM(76), SITE(178755), t270420, uint32_t(1)); }); });
(void)({ const Value t270433 = ({ const Value t270431 = ({ const Value t270429 = ({ const Value t270427 = ({ const Value t270425 = ({ const Value t270423 = ({ const Value t270421 = h4_109286; ({ const Value t270422[] = {t0_109287}; invoke(t270421, NM(1077), SITE(178756), t270422, uint32_t(1)); }); }); ({ const Value t270424[] = {Value((-1.0))}; invoke(t270423, NM(801), SITE(178757), t270424, uint32_t(1)); }); }); ({ const Value t270426[] = {TX(1086), Value(2.4)}; invoke(t270425, NM(1066), SITE(178758), t270426, uint32_t(2)); }); }); ({ const Value t270428[] = {t2_109290}; invoke(t270427, NM(1077), SITE(178759), t270428, uint32_t(1)); }); }); ({ const Value t270430[] = {Value((-1.0))}; invoke(t270429, NM(801), SITE(178760), t270430, uint32_t(1)); }); }); ({ const Value t270432[] = {TX(800), Value(2.6)}; invoke(t270431, NM(1066), SITE(178761), t270432, uint32_t(2)); }); }); invoke(t270433, NM(76), SITE(178762), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k2_109289, NM(153), SITE(178763)), listed({listed({add(t0_109287, Value(0.3)), TX(1276), TX(16907)}), listed({add(t2_109290, Value(1.0)), TX(2958), TX(16908)})}), listed({listed({Value(0.0), TX(4444), Value((-6.0)), Value(0.15), t0_109287}), listed({add(t1_109288, Value(1.0)), TX(4444), Value((-6.0)), Value(0.15), t2_109290})}), Value(function(w20347, "at", 1, {t1_109288, k_109285, k2_109289, h4_109286, r_109282, G17_109281, c2_109279}, 0))});
}
// at 169859
Value w20370(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109352 = c.fn->held_()[0]; const double x_109351 = num(c.fn->held_()[1]); const double d_109350 = num(c.fn->held_()[2]); const Value G17_109349 = c.fn->held_()[3]; const Value t0_109353 = c.fn->held_()[4];  Value t_109354 = c[0]; 
Value m3_109355 = ({ const Value t270628 = w_109352; ({ const Value t270629[] = {t_109354}; invoke(t270628, NM(54), SITE(178910), t270629, uint32_t(1)); }); });
if (equal(get(m3_109355, NM(144), SITE(178911)), TX(4431))) {
(void)f5680(m3_109355, Value((x_109351 - (d_109350 * 0.5))), get(G17_109349, NM(2257), SITE(178912)), undefined);
}
return made(SHAPE(2715), {m3_109355, made(SHAPE(2725), {Value(({ Value t270632 = ({ const Value t270630[] = {t_109354, Value(0.2), Value(0.8)}; call(G.S23_5628, undefined, t270630, uint32_t(3)); }); (num(t270632) * (1.0 - num(({ const Value t270631[] = {t_109354, Value((num(get(w_109352, NM(153), SITE(178913))) - 1.4)), Value((num(get(w_109352, NM(153), SITE(178914))) - 0.7))}; call(G.S23_5628, undefined, t270631, uint32_t(3)); })))); })), Value((truthy(({ const Value t270633[] = {t_109354, Value((num(t0_109353) - 0.5)), add(t0_109353, Value(4.0))}; call(G.on9_5629, undefined, t270633, uint32_t(3)); })) ? (0.005 * std::sin((num(t_109354) * 77.0))) : 0.0))})});
}
// function 169950
Value w20403(const Call& c) { (void)c;     Value c2_109429 = c[0]; 
return get(c2_109429, NM(1311), SITE(179036));
}
// fire4 170833
Value w20510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_109714 = c[0]; Value a2_109715 = c[1]; Value b_109716 = c[2]; 
for (Walk t271884(get(o_109714, NM(276), SITE(180103))); t271884.next();) { Value l_109717 = t271884.now();
if ((less(element(l_109717, 0.0), a2_109715, 1) && less(element(l_109717, 0.0), b_109716, 2))) {
(void)({ const Value t271885 = self; ({ const Value t271886[] = {element(l_109717, 1.0), element(l_109717, 2.0)}; invoke(t271885, NM(49), SITE(180104), t271886, uint32_t(2)); }); });
}
}
return undefined;
}
// function 171151
Value w20570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109824 = c.fn->held_()[0];  Value p2_109889 = c[0]; 
return f5678(p2_109889, get(self, NM(153), SITE(180778)), s2_109824);
}
// extras 171267
Value w20583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109963 = c[0]; Value where_109964 = c[1]; 
const Value t272710 = c2_109963; needObject(t272710); Value p_109965 = get(t272710, NM(254), SITE(180938)); Value P15_109966 = get(t272710, NM(794), SITE(180939)); Value V5_109967 = get(t272710, NM(561), SITE(180940)); Value X_109968 = get(t272710, NM(114), SITE(180941)); Value s2_109969 = get(t272710, NM(78), SITE(180942)); Value t_109970 = get(t272710, NM(153), SITE(180943)); Value B13_109971 = get(V5_109967, NM(119), SITE(180944)); Value k_109972 = get(V5_109967, NM(164), SITE(180945)); Value at15_109973 = Value(function(w20584, "at15", 3, {p_109965, X_109968, B13_109971, k_109972}, 2));
if (truthy(({ Value t272711 = G.PLACE5_5584; element(t272711, get(self, NM(446), SITE(180946))); }))) {
(void)({ Value t272713; t272713 = ({ const Value t272715 = ({ Value t272714 = G.PLACE5_5584; element(t272714, get(self, NM(446), SITE(180947))); }); const Value t272716 = get(t272715, NM(3592), SITE(180948)); if (t272716.none()) goto L272712; ({ const Value t272717[] = {c2_109963, where_109964, at15_109973}; call(t272716, t272715, t272717, uint32_t(3)); }); }); L272712: t272713; });
} else {
if (equal(get(self, NM(446), SITE(180949)), TX(2956))) {
{
if (equal(where_109964, TX(1409))) {
{
if (truthy(get(s2_109969, NM(1042), SITE(180950)))) {
(void)({ Value t272718 = add(get(get(get(P15_109966, NM(54), SITE(180951)), NM(1480), SITE(180952)), NM(7), SITE(180953)), Value(0.16)); f20584(t272718, Value(0.0), Value(function(w20585, "", 1, {t_109970}, 2)), p_109965, X_109968, B13_109971, k_109972); });
} else {
(void)({ Value t272719 = add(get(get(get(P15_109966, NM(54), SITE(180954)), NM(1480), SITE(180955)), NM(7), SITE(180956)), Value(0.16)); f20584(t272719, Value(0.0), Value(function(w20587, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
}
}
if (truthy(({ const bool t272720 = equal(where_109964, TX(986)); !t272720 ? Value(t272720) : get(s2_109969, NM(4106), SITE(180957)); }))) {
{
double u_109982 = Jmod((num(t_109970) * 0.05), 1.0); Value a2_109983 = ({ const Value t272721[] = {add(element(get(P15_109966, NM(402), SITE(180958)), 1.0), Value(0.5)), add(get(P15_109966, NM(327), SITE(180959)), Value(0.3)), Value(u_109982)}; call(G.mix29_5667, undefined, t272721, uint32_t(3)); }); double y_109984 = (0.62 + (0.1 * std::sin((u_109982 * 9.0))));
(void)({ const Value t272722 = p_109965; ({ const Value t272723[] = {({ const Value t272724[] = {a2_109983}; call(X_109968, undefined, t272724, uint32_t(1)); }), ({ Value t272725 = get(V5_109967, NM(8), SITE(180960)); add(t272725, Value((y_109984 * num(k_109972)))); }), Value(function(w20589, "", 1, {t_109970}, 2))}; invoke(t272722, NM(54), SITE(180961), t272723, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t272726 = equal(where_109964, TX(986)); !t272726 ? Value(t272726) : get(s2_109969, NM(352), SITE(180962)); }))) {
(void)({ const Value t272727 = p_109965; ({ const Value t272728[] = {({ const Value t272729[] = {add(get(P15_109966, NM(476), SITE(180963)), Value(0.7))}; call(X_109968, undefined, t272729, uint32_t(1)); }), get(V5_109967, NM(8), SITE(180964)), Value(function(w20590, "", 1, {t_109970}, 2))}; invoke(t272727, NM(54), SITE(180965), t272728, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_109964, TX(1409))) {
(void)({ Value t272730 = get(get(get(P15_109966, NM(54), SITE(180966)), NM(4082), SITE(180967)), NM(7), SITE(180968)); Value t272731 = get(get(get(P15_109966, NM(54), SITE(180969)), NM(4082), SITE(180970)), NM(8), SITE(180971)); f20584(t272730, t272731, Value(function(w20592, "", 1, {s2_109969}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const bool t272732 = equal(where_109964, TX(1409)); !t272732 ? Value(t272732) : get(s2_109969, NM(4109), SITE(180972)); }))) {
(void)({ Value t272733 = add(get(P15_109966, NM(2258), SITE(180973)), Value(0.6)); f20584(t272733, Value(1.6), Value(function(w20593, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
Value w_109989 = get(get(P15_109966, NM(54), SITE(180974)), NM(2259), SITE(180975));
if (truthy(({ const bool t272734 = equal(where_109964, TX(1409)); !t272734 ? Value(t272734) : get(s2_109969, NM(4110), SITE(180976)); }))) {
(void)({ Value t272736 = ({ Value t272735 = get(w_109989, NM(7), SITE(180977)); add(t272735, Value((num(get(w_109989, NM(4), SITE(180978))) * 0.62))); }); Value t272737 = add(get(w_109989, NM(8), SITE(180979)), Value(0.3)); f20584(t272736, t272737, Value(function(w20594, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const bool t272738 = equal(where_109964, TX(1409)); !t272738 ? Value(t272738) : get(s2_109969, NM(2739), SITE(180980)); }))) {
(void)({ Value t272740 = ({ Value t272739 = get(w_109989, NM(7), SITE(180981)); add(t272739, Value((num(get(w_109989, NM(4), SITE(180982))) * 0.3))); }); Value t272741 = add(get(w_109989, NM(8), SITE(180983)), Value(0.5)); f20584(t272740, t272741, Value(function(w20595, "", 1, {}, 2)), p_109965, X_109968, B13_109971, k_109972); });
}
if (truthy(({ const Value t272743 = ({ const bool t272742 = equal(where_109964, TX(986)); !t272742 ? Value(t272742) : get(s2_109969, NM(4112), SITE(180984)); }); !truthy(t272743) ? t272743 : Value(!truthy(get(self, NM(362), SITE(180985)))); }))) {
{
double L3_109995 = (({ Value t272744 = get(P15_109966, NM(327), SITE(180986)); (num(t272744) - num(get(P15_109966, NM(12), SITE(180987)))); }) + 1.0); double a2_109996 = ({ double t272745 = (num(get(P15_109966, NM(12), SITE(180988))) - 0.4); (t272745 + Jmod((num(t_109970) * 0.16), L3_109995)); });
(void)({ const Value t272746 = p_109965; ({ const Value t272747[] = {({ const Value t272748[] = {Value(a2_109996)}; call(X_109968, undefined, t272748, uint32_t(1)); }), get(V5_109967, NM(8), SITE(180989)), Value(function(w20596, "", 1, {t_109970}, 2))}; invoke(t272746, NM(54), SITE(180990), t272747, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 171356
Value w20609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110010 = c[0]; 
(void)({ const Value t272855 = e_110010; invoke(t272855, NM(3682), SITE(181054), nullptr, uint32_t(0)); });
if (truthy(get(e_110010, NM(646), SITE(181055)))) {
{
Value r_110011 = ({ const Value t272856 = get(self, NM(160), SITE(181056)); invoke(t272856, NM(11), SITE(181057), nullptr, uint32_t(0)); });
(void)({ const Value t272857 = get(self, NM(388), SITE(181058)); ({ const Value t272858[] = {Value(({ Value t272859 = get(e_110010, NM(2420), SITE(181059)); (num(t272859) - num(get(r_110011, NM(12), SITE(181060)))); })), Value(({ Value t272860 = get(e_110010, NM(2421), SITE(181061)); (num(t272860) - num(get(r_110011, NM(13), SITE(181062)))); }))}; invoke(t272857, NM(4117), SITE(181063), t272858, uint32_t(2)); }); });
}
} else {
(void)({ const Value t272861 = get(self, NM(388), SITE(181064)); invoke(t272861, NM(526), SITE(181065), nullptr, uint32_t(0)); });
}
(void)({ const bool t272862 = true; set(self, NM(1313), Value(t272862), SITE(181066)); t272862; });
(void)({ const Value t272863 = self; invoke(t272863, NM(2032), SITE(181067), nullptr, uint32_t(0)); });
return undefined;
}
// marks4 171525
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value car3_110094 = c[0]; 

return made(SHAPE(2764), {Value(f20646(66.0, car3_110094)), Value((truthy(({ const Value t273144 = get(get(G.FAULTS_5092, NM(2331), SITE(181351)), NM(1091), SITE(181352)); ({ const Value t273145[] = {get(car3_110094, NM(141), SITE(181353))}; invoke(t273144, NM(306), SITE(181354), t273145, uint32_t(1)); }); })) ? 0.0 : f20646(48.0, car3_110094))), f20644(TX(2829), car3_110094), f20644(TX(2850), car3_110094), Value((Jround((num(({ const Value t273146[] = {Value(((78.0 - num(get(car3_110094, NM(1917), SITE(181355)))) / 60.0))}; call(G.clamp45_5683, undefined, t273146, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t273147 = f20644(TX(1087), car3_110094); truthy(t273147) ? t273147 : f20644(TX(1550), car3_110094); }), f20644(TX(2827), car3_110094), Value((Jround((num(({ const Value t273148[] = {Value(((45.0 - num(get(get(car3_110094, NM(1755), SITE(181356)), NM(12), SITE(181357)))) / 45.0))}; call(G.clamp45_5683, undefined, t273148, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// px2 172259
Value w20761(const Call& c) { (void)c;     Value p_110369 = c[0]; Value a2_110370 = c[1]; Value b_110371 = c[2]; Value f3_110372 = c[3]; 
Value x_110373 = get(p_110369, NM(7), SITE(181882));
(void)({ const Value t273799 = x_110373; invoke(t273799, NM(35), SITE(181883), nullptr, uint32_t(0)); });
(void)({ const Value t273800 = x_110373; ({ const Value t273801[] = {a2_110370, b_110371}; invoke(t273800, NM(201), SITE(181884), t273801, uint32_t(2)); }); });
(void)({ const Value t273802 = x_110373; ({ const Value t273803[] = {Value((1.0 / num(get(p_110369, NM(164), SITE(181885))))), Value(((-1.0) / num(get(p_110369, NM(164), SITE(181886)))))}; invoke(t273802, NM(176), SITE(181887), t273803, uint32_t(2)); }); });
(void)({ const Value t273804[] = {x_110373, get(p_110369, NM(164), SITE(181888))}; call(f3_110372, undefined, t273804, uint32_t(2)); });
(void)({ const Value t273805 = x_110373; invoke(t273805, NM(40), SITE(181889), nullptr, uint32_t(0)); });
return undefined;
}
// sleep 173145
Value w20882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(182635)))) {
return Value(false);
}
(void)({ const Value t275070 = null; set(self, NM(1350), t275070, SITE(182636)); t275070; });
(void)({ const Value t275071 = self; invoke(t275071, NM(2181), SITE(182637), nullptr, uint32_t(0)); });
(void)({ const Value t275072 = null; set(self, NM(132), t275072, SITE(182638)); t275072; });
(void)({ const Value t275073 = self; ({ const Value t275074[] = {TX(17245)}; invoke(t275073, NM(585), SITE(182639), t275074, uint32_t(1)); }); });
(void)({ const bool t275075 = true; set(self, NM(1313), Value(t275075), SITE(182640)); t275075; });
(void)({ const Value t275076 = self; invoke(t275076, NM(2032), SITE(182641), nullptr, uint32_t(0)); });
return Value(true);
}
// function 173660
Value w20925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_111163 = num(c.fn->held_()[0]); const Value on13_111162 = c.fn->held_()[1]; const Value T5_111158 = c.fn->held_()[2];  Value p2_111165 = c[0]; 
(void)({ const Value t275878 = p2_111165; ({ const Value t275879[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17306), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275878, NM(158), SITE(183465), t275879, uint32_t(8)); }); });
(void)({ const Value t275880 = p2_111165; ({ const Value t275881[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t275882 = p2_111165; ({ const Value t275883[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17307)}), listed({Value(1.0), TX(17308)})}; invoke(t275882, NM(266), SITE(183466), t275883, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275880, NM(158), SITE(183467), t275881, uint32_t(8)); }); });
(void)({ const Value t275884 = p2_111165; ({ const Value t275885[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17309), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275884, NM(158), SITE(183468), t275885, uint32_t(8)); }); });
(void)({ const Value t275886 = p2_111165; ({ const Value t275887[] = {TX(17310), Value(0.5), Value((-0.19)), Value(0.15), TX(17311)}; invoke(t275886, NM(153), SITE(183469), t275887, uint32_t(5)); }); });
(void)({ const Value t275888 = p2_111165; ({ const Value t275889[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16902), Value(0.0)}; invoke(t275888, NM(158), SITE(183470), t275889, uint32_t(6)); }); });
(void)({ const Value t275890 = p2_111165; ({ const Value t275891[] = {Value(0.5), Value(0.012), Value(0.016), TX(7154), G.INK18_5795, Value(0.006)}; invoke(t275890, NM(143), SITE(183471), t275891, uint32_t(6)); }); });
double W9_111166 = (0.92 / 4.0); double H6_111167 = (1.06 / 5.0);
{ double i_111175 = 0.0;
for (; ({ double t275893 = i_111175; (t275893 < G.weeksOf_5817); }); (i_111175 = (i_111175 + 1.0))) {
{
double a2_111176 = (0.04 + (Jmod(i_111175, 4.0) * W9_111166)); double b_111177 = ((-0.32) - (double(i32((i_111175 / 4.0)) | i32(0.0)) * H6_111167));
(void)({ const Value t275894 = p2_111165; ({ const Value t275895[] = {Value(a2_111176), Value((b_111177 - H6_111167)), Value(W9_111166), Value(H6_111167), Value(0.0), TX(17312), Value(0.0), Value(0.007)}; invoke(t275894, NM(158), SITE(183472), t275895, uint32_t(8)); }); });
if ((z_111163 > 70.0)) {
(void)({ const Value t275896 = p2_111165; ({ const Value t275897[] = {Value(toStr(Value((i_111175 + 1.0)))), Value((a2_111176 + (W9_111166 / 2.0))), Value(((b_111177 - (H6_111167 * 0.5)) - 0.036)), Value(0.1), TX(17313)}; invoke(t275896, NM(153), SITE(183473), t275897, uint32_t(5)); }); });
}
}
} }
{ Box* i_111178 = box(Value(0.0));
for (bool t275898 = false;; t275898 = true) { if (t275898) { i_111178 = box(i_111178->v); (i_111178->v = Value((num(i_111178->v) + 1.0)));
 } if (!({ Value t275899 = i_111178->v; less(t275899, Value(G.weeksOf_5817), 0); })) break;
{
Value u_111179 = ({ const Value t275900[] = {on13_111162, Value(({ double t275902 = G.RING2_5808; (t275902 + ({ Value t275901 = i_111178->v; (num(t275901) * G.STEP13_5809); })); })), Value(({ double t275905 = ({ double t275904 = G.RING2_5808; (t275904 + ({ Value t275903 = i_111178->v; (num(t275903) * G.STEP13_5809); })); }); (t275905 + (G.STEP13_5809 * 0.92)); }))}; call(G.st2_5799, undefined, t275900, uint32_t(3)); });
if (less(u_111179, Value(0.0), 2)) {
break;
}
double a2_111180 = (0.04 + ((Jmod(num(i_111178->v), 4.0) + 0.5) * W9_111166)); double b_111181 = ((-0.32) - ((double(i32((num(i_111178->v) / 4.0)) | i32(0.0)) + 0.5) * H6_111167)); Value q2_111182 = ({ const Value t275906[] = {Value(function(w20926, "", 1, {Value(reinterpret_cast<uint64_t>(i_111178), 0), Value(a2_111180), Value(b_111181)}, 2))}; call(G.curve5_5813, undefined, t275906, uint32_t(1)); });
Value tip3_111183 = ({ const Value t275907[] = {p2_111165, q2_111182, u_111179, TX(17314), Value(0.017)}; call(G.inked_5812, undefined, t275907, uint32_t(5)); });
if (less(u_111179, Value(1.0), 0)) {
(void)({ const Value t275908 = tip3_111183; set(self, NM(559), t275908, SITE(183474)); t275908; });
}
}
} }
double busy3_111168 = ({ Value t275915 = ({ const Value t275909[] = {on13_111162, Value((G.RING2_5808 - 0.5)), Value((G.RING2_5808 - 0.05))}; call(G.st2_5799, undefined, t275909, uint32_t(3)); }); (num(t275915) * (1.0 - num(({ const Value t275910[] = {on13_111162, Value((({ double t275912 = G.RING2_5808; (t275912 + ({ double t275911 = G.weeksOf_5817; (t275911 * G.STEP13_5809); })); }) + 0.1)), Value((({ double t275914 = G.RING2_5808; (t275914 + ({ double t275913 = G.weeksOf_5817; (t275913 * G.STEP13_5809); })); }) + 0.7))}; call(G.st2_5799, undefined, t275910, uint32_t(3)); })))); }); Value hang2_111169 = listed({Value((1.035 + (0.006 * std::sin((num(T5_111158) * 0.8))))), Value((-0.78))}); Value tip2_111170 = (truthy(({ const Value t275917 = ({ const bool t275916 = (busy3_111168 > 0.0); !t275916 ? Value(t275916) : get(self, NM(559), SITE(183476)); }); !truthy(t275917) ? t275917 : Value(less(on13_111162, Value(G.RING2_5808), 1)); })) ? get(self, NM(559), SITE(183475)) : listed({Value(0.15), Value((-0.42))})); Value A3_111171 = listed({({ const Value t275918[] = {element(hang2_111169, 0.0), element(tip2_111170, 0.0), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275918, uint32_t(3)); }), ({ const Value t275919[] = {element(hang2_111169, 1.0), element(tip2_111170, 1.0), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275919, uint32_t(3)); })}); double l_111172 = 0.3; Value rot_111173 = ({ const Value t275920[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_111158) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_111168)}; call(G.mix35_5797, undefined, t275920, uint32_t(3)); }); Value B13_111174 = listed({Value((num(element(A3_111171, 0.0)) - (std::cos(num(rot_111173)) * l_111172))), Value((num(element(A3_111171, 1.0)) - (std::sin(num(rot_111173)) * l_111172)))});
(void)({ const Value t275921 = TX(17315); set(get(p2_111165, NM(7), SITE(183477)), NM(179), t275921, SITE(183478)); t275921; });
(void)({ const double t275922 = 0.008; set(get(p2_111165, NM(7), SITE(183479)), NM(183), Value(t275922), SITE(183480)); t275922; });
(void)({ const Value t275923 = get(p2_111165, NM(7), SITE(183481)); invoke(t275923, NM(180), SITE(183482), nullptr, uint32_t(0)); });
(void)({ const Value t275924 = get(p2_111165, NM(7), SITE(183483)); ({ const Value t275925[] = {Value(0.99), Value(0.0)}; invoke(t275924, NM(187), SITE(183484), t275925, uint32_t(2)); }); });
(void)({ const Value t275926 = get(p2_111165, NM(7), SITE(183485)); ({ Arr* t275927 = array(3); t275927->push(Value(((num(add(Value(0.99), element(B13_111174, 0.0))) / 2.0) + (0.1 * busy3_111168)))); t275927->push(Value(((num(element(B13_111174, 1.0)) / 2.0) - (0.22 * busy3_111168)))); spread(t275927, B13_111174); const Value t275927r = invoke(t275926, NM(243), SITE(183486), t275927->a, uint32_t(t275927->n)); keep(t275927); t275927r; }); });
(void)({ const Value t275928 = get(p2_111165, NM(7), SITE(183487)); invoke(t275928, NM(184), SITE(183488), nullptr, uint32_t(0)); });
(void)({ const Value t275929 = p2_111165; ({ Arr* t275930 = array(3); spread(t275930, B13_111174); t275930->push(Value(function(w20927, "", 1, {Value(l_111172)}, 2))); t275930->push(rot_111173); const Value t275930r = invoke(t275929, NM(458), SITE(183489), t275930->a, uint32_t(t275930->n)); keep(t275930); t275930r; }); });
return undefined;
}
// function 173877
Value w20969(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_111324 = c.fn->held_()[0];  Value p2_111363 = c[0]; 
(void)({ const Value t276292 = ({ const Value t276291[] = {p2_111363, G.NAME2_5814, u_111324, TX(17369), Value(0.0026)}; call(G.inked_5812, undefined, t276291, uint32_t(5)); }); set(self, NM(269), t276292, SITE(183694)); t276292; });
return undefined;
}
// slipsOf 173932
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value moves_111381 = c[0]; 
Value l_111382 = ({ const Value t276310 = moves_111381; ({ const Value t276311[] = {Value(function(w20980, "", 1, {}, 2))}; invoke(t276310, NM(53), SITE(183703), t276311, uint32_t(1)); }); });
if (({ Value t276312 = lengthOf(l_111382, SITE(183704)); less(t276312, Value(G.MOST19_5835), 2); })) {
return l_111382;
}
Value o_111383 = ({ const Value t276314 = ({ Arr* t276313 = array(1); spread(t276313, l_111382); Value{t276313}; }); ({ const Value t276315[] = {Value(function(w20981, "", 2, {}, 2))}; invoke(t276314, NM(68), SITE(183705), t276315, uint32_t(1)); }); }); Value keep4_111384 = ({ const Value t276316[] = {({ const Value t276319 = ({ const Value t276317 = o_111383; ({ const Value t276318[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t276317, NM(53), SITE(183706), t276318, uint32_t(1)); }); }); ({ const Value t276320[] = {Value(0.0), Value((G.MOST19_5835 - 1.0))}; invoke(t276319, NM(232), SITE(183707), t276320, uint32_t(2)); }); })}; construct(global(NM(483), SITE(183708)), t276316, uint32_t(1)); }); Value rest5_111385 = ({ const Value t276323 = ({ const Value t276321 = l_111382; ({ const Value t276322[] = {Value(function(w20983, "", 1, {keep4_111384}, 2))}; invoke(t276321, NM(53), SITE(183709), t276322, uint32_t(1)); }); }); ({ const Value t276324[] = {Value(function(w20984, "", 2, {}, 2)), Value(0.0)}; invoke(t276323, NM(470), SITE(183710), t276324, uint32_t(2)); }); });
return ({ Arr* t276325 = array(2); spread(t276325, ({ const Value t276326 = l_111382; ({ const Value t276327[] = {Value(function(w20985, "", 1, {keep4_111384}, 2))}; invoke(t276326, NM(53), SITE(183711), t276327, uint32_t(1)); }); })); spread(t276325, (truthy(rest5_111385) ? listed({listed({TX(2847), rest5_111385})}) : Value(array()))); Value{t276325}; });
}
// function 173935
Value w20984(const Call& c) { (void)c;     Value a2_111391 = c[0]; Value q2_111392 = c[1]; 
return add(a2_111391, element(q2_111392, 1.0));
}
// live 175000
Value w21119(const Call& c) { Globals& G = *now_; (void)c;   const double T5_111975 = num(c.fn->held_()[0]); const double C6_111977 = num(c.fn->held_()[1]); const Value q2_111973 = c.fn->held_()[2]; const bool big3_111974 = truthy(c.fn->held_()[3]); const double V5_111976 = num(c.fn->held_()[4]);  Value p_111984 = c[0]; Value t_111985 = c[1]; 
for (Walk t277801(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t277801.next();) { const Value t277802 = listOf(t277801.now()); Value a2_111987 = element(t277802, 0.0); Value b_111988 = element(t277802, 1.0); Value i_111989 = element(t277802, 2.0); Value y_111990 = element(t277802, 3.0);
{
double u_111991 = ((num(t_111985) - num(a2_111987)) / 1.5);
if (((u_111991 > 0.0) && (u_111991 < 1.0))) {
(void)({ const Value t277803 = p_111984; ({ const Value t277804[] = {i_111989, (less(b_111988, Value(0.0), 1) ? ({ const Value t277805[] = {Value((-3.0)), Value(14.0), Value(u_111991)}; call(G.mix38_5870, undefined, t277805, uint32_t(3)); }) : ({ const Value t277806[] = {Value(14.0), Value((-3.0)), Value(u_111991)}; call(G.mix38_5870, undefined, t277806, uint32_t(3)); })), y_111990, Value(0.9), made(SHAPE(2803), {Value(1.0), b_111988, Value(1.0), Value((num(t_111985) * 40.0)), Value(1.0)})}; invoke(t277803, NM(1072), SITE(184653), t277804, uint32_t(5)); }); });
}
}
}
(void)({ const Value t277807 = p_111984; ({ const Value t277808[] = {Value(T5_111975), Value(2.4), Value(0.5), Value(0.07)}; invoke(t277807, NM(341), SITE(184654), t277808, uint32_t(4)); }); });
double lean5_111986 = 0.03;
(void)({ const Value t277809 = p_111984; ({ const Value t277810[] = {Value((T5_111975 + 0.3)), Value(0.3), Value(function(w21120, "", 1, {Value(C6_111977), q2_111973}, 2)), Value((-lean5_111986))}; invoke(t277809, NM(458), SITE(184655), t277810, uint32_t(4)); }); });
(void)({ const Value t277811 = p_111984; ({ const Value t277812[] = {Value((T5_111975 + 0.1)), Value(0.0), Value(function(w21121, "", 1, {}, 2))}; invoke(t277811, NM(458), SITE(184656), t277812, uint32_t(3)); }); });
if (big3_111974) {
(void)({ const Value t277813[] = {p_111984, get(q2_111973, NM(2772), SITE(184657)), Value((V5_111976 + (num(({ const Value t277814[] = {get(q2_111973, NM(2772), SITE(184658))}; call(G.long3_5880, undefined, t277814, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5882, undefined, t277813, uint32_t(4)); });
} else {
{
(void)({ const Value t277815 = p_111984; ({ const Value t277816[] = {Value((V5_111976 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t277815, NM(341), SITE(184659), t277816, uint32_t(4)); }); });
(void)({ const Value t277817 = p_111984; ({ const Value t277818[] = {glue({TX(260), Value(V5_111976), TX(17538), Value((V5_111976 + 5.0)), TX(17539), Value((V5_111976 + 0.12)), TX(462), Value(V5_111976), TX(17540), Value(V5_111976), TX(17541)}), ({ const Value t277819 = p_111984; ({ const Value t277820[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17542)}), listed({Value(0.6), TX(16795)}), listed({Value(1.0), TX(17502)})}; invoke(t277819, NM(266), SITE(184660), t277820, uint32_t(7)); }); })}; invoke(t277817, NM(248), SITE(184661), t277818, uint32_t(2)); }); });
(void)({ const Value t277821 = p_111984; ({ const Value t277822[] = {Value(V5_111976), Value(0.34), Value(5.0), Value(0.14), TX(5669)}; invoke(t277821, NM(158), SITE(184662), t277822, uint32_t(5)); }); });
(void)({ const Value t277823 = p_111984; ({ const Value t277824[] = {Value((V5_111976 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17543), G.INK21_5868, Value(0.04)}; invoke(t277823, NM(158), SITE(184663), t277824, uint32_t(7)); }); });
(void)({ const Value t277825 = p_111984; ({ const Value t277826[] = {listed({listed({Value((V5_111976 + 1.7)), Value(0.5)}), listed({Value((V5_111976 + 1.7)), Value(2.1)})}), TX(4181), Value(0.015)}; invoke(t277825, NM(204), SITE(184664), t277826, uint32_t(3)); }); });
(void)({ const Value t277827 = p_111984; ({ const Value t277828[] = {Value((V5_111976 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3893)}; invoke(t277827, NM(158), SITE(184665), t277828, uint32_t(5)); }); });
(void)({ const Value t277829 = p_111984; ({ const Value t277830[] = {Value((V5_111976 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17544)}; invoke(t277829, NM(158), SITE(184666), t277830, uint32_t(5)); }); });
(void)({ const Value t277831 = p_111984; ({ const Value t277832[] = {Value((V5_111976 + 1.25)), Value(0.33), Value(0.33), TX(5255)}; invoke(t277831, NM(143), SITE(184667), t277832, uint32_t(4)); }); });
(void)({ const Value t277833 = p_111984; ({ const Value t277834[] = {Value((V5_111976 + 1.25)), Value(0.33), Value(0.18), TX(1783)}; invoke(t277833, NM(143), SITE(184668), t277834, uint32_t(4)); }); });
}
}
(void)({ const Value t277835[] = {p_111984, Value((big3_111974 ? 2.75 : 6.35)), get(q2_111973, NM(50), SITE(184669)), ({ Obj* t277836 = object(5); t277836->put(NM(153), t_111985); t277836->put(NM(144), ((less(t_111985, Value(4.1), 1) && less(t_111985, Value(6.2), 0)) ? TX(1032) : TX(1060))); t277836->put(NM(58), TX(68)); t277836->put(NM(145), Value((-1.0))); copyInto(t277836, ((less(t_111985, Value(4.1), 1) && less(t_111985, Value(6.2), 0)) ? made(SHAPE(2804), {TX(1060), made(SHAPE(2805), {Value(({ double t277839 = (0.3 * num(({ const Value t277837[] = {t_111985, Value(4.1), Value(4.6)}; call(G.st3_5825, undefined, t277837, uint32_t(3)); }))); (t277839 * (1.0 - num(({ const Value t277838[] = {t_111985, Value(5.7), Value(6.2)}; call(G.st3_5825, undefined, t277838, uint32_t(3)); })))); })), Value(({ double t277842 = (0.12 * num(({ const Value t277840[] = {t_111985, Value(4.1), Value(4.6)}; call(G.st3_5825, undefined, t277840, uint32_t(3)); }))); (t277842 * (1.0 - num(({ const Value t277841[] = {t_111985, Value(5.7), Value(6.2)}; call(G.st3_5825, undefined, t277841, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t277836}; })}; call(G.man2_5878, undefined, t277835, uint32_t(4)); });
(void)({ const Value t277843[] = {p_111984, t_111985, Value(11.0), Value(26.0)}; call(G.splash_5884, undefined, t277843, uint32_t(4)); });
(void)({ const Value t277844[] = {p_111984, t_111985, Value(11.0), Value(2.8), Value(90.0), get(q2_111973, NM(137), SITE(184670))}; call(G.rain_5883, undefined, t277844, uint32_t(6)); });
return undefined;
}
// live 175614
Value w21216(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175722
Value w21238(const Call& c) { (void)c;     Value p2_112279 = c[0]; 
return ({ const Value t278641 = p2_112279; ({ const Value t278642[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17648), Value(0.06)}; invoke(t278641, NM(204), SITE(184989), t278642, uint32_t(3)); }); });
}
// function 175814
Value w21252(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112325 = c[0]; 
return ({ const Value t278791[] = {p3_112325, Value(object())}; call(G.gearbox_1785, undefined, t278791, uint32_t(2)); });
}
// function 176579
Value w21349(const Call& c) { (void)c;     Value p2_112663 = c[0]; 
(void)({ const Value t279525 = p2_112663; ({ const Value t279526[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17786), Value(0.02)}; invoke(t279525, NM(204), SITE(185423), t279526, uint32_t(3)); }); });
for (Walk t279527(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t279527.next();) { const Value t279528 = listOf(t279527.now()); Value x_112664 = element(t279528, 0.0); Value y_112665 = element(t279528, 1.0); Value d_112666 = element(t279528, 2.0);
(void)({ const Value t279529 = p2_112663; ({ const Value t279530[] = {listed({listed({x_112664, y_112665}), listed({add(x_112664, Value((num(d_112666) * 0.11))), add(y_112665, Value(0.05))}), listed({add(x_112664, Value((num(d_112666) * 0.05))), add(y_112665, Value(0.01))}), listed({add(x_112664, Value((num(d_112666) * 0.1))), Value((num(y_112665) - 0.01))})}), TX(17787)}; invoke(t279529, NM(254), SITE(185424), t279530, uint32_t(2)); }); });
}
(void)({ const Value t279531 = p2_112663; ({ const Value t279532[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17787)}; invoke(t279531, NM(143), SITE(185425), t279532, uint32_t(4)); }); });
(void)({ const Value t279533 = p2_112663; ({ const Value t279534[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17788)}; invoke(t279533, NM(254), SITE(185426), t279534, uint32_t(2)); }); });
return undefined;
}
// function 176815
Value w21386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112785 = c[0]; 
(void)({ const Value t279881 = p2_112785; ({ const Value t279882[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17559), G.INK22_5923, Value(0.01)}; invoke(t279881, NM(158), SITE(185614), t279882, uint32_t(7)); }); });
(void)({ const Value t279883 = p2_112785; ({ const Value t279884[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6215), G.INK22_5923, Value(0.02)}; invoke(t279883, NM(158), SITE(185615), t279884, uint32_t(7)); }); });
(void)({ const Value t279885 = p2_112785; ({ const Value t279886[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17847), G.INK22_5923, Value(0.02)}; invoke(t279885, NM(158), SITE(185616), t279886, uint32_t(7)); }); });
(void)({ const Value t279887 = p2_112785; ({ const Value t279888[] = {TX(17848), Value(0.25), Value(0.25), Value(0.11), TX(17566), TX(11), Value(600.0)}; invoke(t279887, NM(153), SITE(185617), t279888, uint32_t(7)); }); });
return undefined;
}
// back 177266
Value w21469(const Call& c) { Globals& G = *now_; (void)c;     Value p_112967 = c[0]; Value w_112968 = c[1]; Value h4_112969 = c[2]; 
(void)({ const Value t280532[] = {p_112967, w_112968, h4_112969, ({ Obj* t280533 = object(4); copyInto(t280533, G.NIGHTFIELD_5965); t280533->put(NM(2370), Value(4.4)); t280533->put(NM(2371), Value(0.5)); t280533->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t280533}; })}; call(G.strip3_5960, undefined, t280532, uint32_t(4)); });
(void)({ const Value t280534[] = {p_112967, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5941, undefined, t280534, uint32_t(4)); });
return undefined;
}
// live 177269
Value w21470(const Call& c) { Globals& G = *now_; (void)c;     Value p_112970 = c[0]; Value t_112971 = c[1]; Value q2_112972 = c[2]; 
(void)({ const Value t280535[] = {p_112970, Value(3.55), Value(1.0)}; call(G.bike_5964, undefined, t280535, uint32_t(3)); });
(void)({ const Value t280536 = q2_112972; ({ const Value t280537[] = {p_112970, t_112971, TX(3032), Value(1.95), made(SHAPE(2879), {Value(1.0), TX(69)})}; invoke(t280536, NM(2055), SITE(185888), t280537, uint32_t(5)); }); });
(void)({ const Value t280538[] = {p_112970, t_112971, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5945, undefined, t280538, uint32_t(5)); });
return undefined;
}
// back 177309
Value w21479(const Call& c) { Globals& G = *now_; (void)c;     Value p_112985 = c[0]; Value w_112986 = c[1]; Value h4_112987 = c[2]; 
(void)({ const Value t280567[] = {p_112985, w_112986, h4_112987, made(SHAPE(2882), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5960, undefined, t280567, uint32_t(4)); });
(void)({ const Value t280568[] = {p_112985, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5939, undefined, t280568, uint32_t(5)); });
(void)({ const Value t280569 = p_112985; ({ const Value t280570[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17780)}; invoke(t280569, NM(158), SITE(185903), t280570, uint32_t(5)); }); });
(void)({ const Value t280571 = p_112985; ({ const Value t280572[] = {TX(4223), Value(4.92), Value(1.36), Value(0.13), TX(3893)}; invoke(t280571, NM(153), SITE(185904), t280572, uint32_t(5)); }); });
(void)({ const Value t280573 = p_112985; ({ const Value t280574[] = {TX(17978), Value(4.92), Value(1.19), Value(0.085), TX(17388)}; invoke(t280573, NM(153), SITE(185905), t280574, uint32_t(5)); }); });
(void)({ const Value t280575[] = {p_112985, w_112986, TX(17979), Value(0.3)}; call(G.tarmac2_5889, undefined, t280575, uint32_t(4)); });
return undefined;
}
// back 177368
Value w21488(const Call& c) { Globals& G = *now_; (void)c;     Value p_113011 = c[0]; Value w_113012 = c[1]; Value h4_113013 = c[2]; Value q2_113014 = c[3]; 
(void)({ const Value t280653[] = {p_113011, Value((-0.1)), add(w_113012, Value(0.2)), add(h4_113013, Value(0.2)), TX(17214)}; call(G.block6_5890, undefined, t280653, uint32_t(5)); });
(void)({ const Value t280654 = p_113011; ({ const Value t280655[] = {Value((-0.1)), Value((-2.0)), add(w_113012, Value(0.2)), Value(2.0), ({ const Value t280656 = p_113011; ({ const Value t280657[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18000)}), listed({Value(1.0), TX(18001)})}; invoke(t280656, NM(266), SITE(185931), t280657, uint32_t(6)); }); }), Value(0.0)}; invoke(t280654, NM(158), SITE(185932), t280655, uint32_t(6)); }); });
(void)({ const Value t280658 = p_113011; ({ const Value t280659[] = {Value(2.35), Value(1.35), Value(function(w21489, "", 1, {}, 2))}; invoke(t280658, NM(458), SITE(185933), t280659, uint32_t(3)); }); });
(void)({ const Value t280660 = p_113011; ({ const Value t280661[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t280662 = p_113011; ({ const Value t280663[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17972)}), listed({Value(1.0), TX(17971)})}; invoke(t280662, NM(266), SITE(185934), t280663, uint32_t(6)); }); }), TX(17789), Value(0.0), Value(0.06)}; invoke(t280660, NM(158), SITE(185935), t280661, uint32_t(8)); }); });
(void)({ const Value t280664 = p_113011; ({ const Value t280665[] = {Value(0.22), Value(0.0), Value(function(w21490, "", 1, {}, 2))}; invoke(t280664, NM(458), SITE(185936), t280665, uint32_t(3)); }); });
if (truthy(get(q2_113014, NM(994), SITE(185937)))) {
(void)({ const Value t280666[] = {p_113011, get(q2_113014, NM(994), SITE(185938)), Value(4.4), Value(1.0)}; call(G.auto_5882, undefined, t280666, uint32_t(4)); });
}
return undefined;
}
// function 177627
Value w21530(const Call& c) { (void)c;   const Value p_113112 = c.fn->held_()[0]; const Value C6_113117 = c.fn->held_()[1]; const Value q3_113114 = c.fn->held_()[2]; const Value t_113113 = c.fn->held_()[3]; const Value back5_113115 = c.fn->held_()[4];  Value who3_113120 = c[0]; Value i_113121 = c[1]; 
(void)({ const Value t281034 = p_113112; ({ const Value t281035[] = {Value((num(f21529(i_113121, back5_113115)) - 0.03)), Value(0.16), Value(function(w21531, "", 1, {i_113121, C6_113117}, 2))}; invoke(t281034, NM(458), SITE(186100), t281035, uint32_t(3)); }); });
(void)({ const Value t281036 = q3_113114; ({ const Value t281037[] = {p_113112, t_113113, who3_113120, f21529(i_113121, back5_113115), ({ Obj* t281038 = object(6); t281038->put(NM(145), Value((truthy(Jmod(num(i_113121), 2.0)) ? (-1.0) : 1.0))); t281038->put(NM(718), Value(1.0)); t281038->put(NM(144), ({ Value t281039 = listed({TX(1341), TX(1497), TX(1342)}); element(t281039, Jmod(num(i_113121), 3.0)); })); copyInto(t281038, (truthy(Jmod(num(i_113121), 3.0)) ? Value(object()) : made(SHAPE(140), {TX(949)}))); t281038->put(NM(1743), Value(1.0)); t281038->put(NM(341), Value(0.0)); Value{t281038}; }), Value(0.16)}; invoke(t281036, NM(2055), SITE(186101), t281037, uint32_t(6)); }); });
return undefined;
}
// live 177969
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p_113325 = c[0]; Value t_113326 = c[1]; Value q3_113327 = c[2]; 
if (less(({ Value t281485; t281485 = ({ const Value t281486 = get(q3_113327, NM(248), SITE(186314)); if (t281486.none()) goto L281484; get(t281486, NM(146), SITE(186315)); }); L281484: t281485; }), Value(20.0), 1)) {
{
(void)({ const Value t281487 = p_113325; ({ const Value t281488[] = {Value(0.8), Value(((num(get(q3_113327, NM(221), SITE(186316))) * 0.02) + 0.025)), Value(function(w21592, "", 1, {t_113326}, 2))}; invoke(t281487, NM(458), SITE(186317), t281488, uint32_t(3)); }); });
return undefined;
}
}
Value u_113328 = ({ const Value t281489[] = {q3_113327, t_113326, Value(0.6), Value(2.4)}; call(G.since_5971, undefined, t281489, uint32_t(4)); });
(void)({ double t281492 = (0.98 - (0.16 * num(u_113328))); double t281493 = ((num(get(q3_113327, NM(221), SITE(186318))) * 0.5) - 0.1); double t281494 = ((-0.12) + (0.02 * num(({ const Value t281490[] = {Value((num(t_113326) * 1.4))}; call(G.sin11_5926, undefined, t281490, uint32_t(1)); })))); f6350(p_113325, TX(239), Value(t281492), Value(t281493), Value(t281494), 1.0, ({ Obj* t281491 = object(2); copyInto(t281491, get(G.CUFF_5975, NM(2082), SITE(186319))); t281491->put(NM(145), Value((-1.0))); Value{t281491}; })); });
return undefined;
}
// over 178535
Value w21714(const Call& c) { Globals& G = *now_; (void)c;     Value p_113704 = c[0]; Value t_113705 = c[1]; Value q3_113706 = c[2]; 
for (Walk t282378(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t282378.next();) { const Value t282379 = listOf(t282378.now()); Value a2_113707 = element(t282379, 0.0); Value b_113708 = element(t282379, 1.0);
(void)({ const Value t282380 = p_113704; ({ const Value t282381[] = {a2_113707, Value((num(get(q3_113706, NM(221), SITE(186740))) * num(b_113708))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t282382[] = {Value((num(t_113705) * 13.0))}; call(G.sin11_5926, undefined, t282382, uint32_t(1)); })))))}; invoke(t282380, NM(240), SITE(186741), t282381, uint32_t(5)); }); });
}
return undefined;
}
// function 179089
Value w21808(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_113910 = c.fn->held_()[0]; const Value app_113895 = c.fn->held_()[1];  Value e_113911 = c[0]; 
Value b_113912 = ({ Value t283146; t283146 = ({ const Value t283147 = get(e_113911, NM(3658), SITE(187483)); const Value t283148 = get(t283147, NM(3659), SITE(187484)); if (t283148.none()) goto L283145; ({ const Value t283149[] = {TX(18332)}; call(t283148, t283147, t283149, uint32_t(1)); }); }); L283145: t283146; });
if (truthy(({ const Value t283150 = b_113912; truthy(t283150) ? t283150 : Value(!equal(n3_113910, TX(4876))); }))) {
(void)({ Value t283152; t283152 = ({ const Value t283153 = app_113895; const Value t283154 = get(t283153, NM(4153), SITE(187485)); if (t283154.none()) goto L283151; ({ const Value t283155[] = {Value(equal(n3_113910, TX(4876)))}; call(t283154, t283153, t283155, uint32_t(1)); }); }); L283151: t283152; });
}
Value o_113913 = ({ Value t283157; t283157 = ({ const Value t283158 = get(e_113911, NM(3658), SITE(187486)); const Value t283159 = get(t283158, NM(3659), SITE(187487)); if (t283159.none()) goto L283156; ({ const Value t283160[] = {TX(18333)}; call(t283159, t283158, t283160, uint32_t(1)); }); }); L283156: t283157; });
if (truthy(({ const Value t283161 = o_113913; truthy(t283161) ? t283161 : Value(!equal(n3_113910, TX(4876))); }))) {
(void)({ Value t283163; t283163 = ({ const Value t283164 = get(G.Runs_5336, NM(577), SITE(187488)); if (t283164.none()) goto L283162; ({ const Value t283165[] = {Value((equal(n3_113910, TX(4876)) ? num(get(get(o_113913, NM(80), SITE(187489)), NM(939), SITE(187490))) : 0.0))}; invoke(t283164, NM(2753), SITE(187491), t283165, uint32_t(1)); }); }); L283162: t283163; });
}
return undefined;
}
// event 179534
Value w21895(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114091 = c[0]; 
Value s2_114092 = get(self, NM(78), SITE(188441)); Value cars6_114093 = get(v_114091, NM(2034), SITE(188442)); Value out10_114094 = listed({({ const Value t283999 = self; invoke(t283999, NM(2151), SITE(188443), nullptr, uint32_t(0)); }), glue({TX(18426), ({ const Value t284000[] = {get(v_114091, NM(39), SITE(188444))}; call(G.h3_5999, undefined, t284000, uint32_t(1)); }), TX(2722)})}); Value can5_114095 = ({ const Value t284003 = ({ const Value t284001 = cars6_114093; ({ const Value t284002[] = {Value(function(w21896, "", 1, {}, 2))}; invoke(t284001, NM(501), SITE(188445), t284002, uint32_t(1)); }); }); ({ const Value t284004[] = {Value(function(w21897, "", 1, {}, 2))}; invoke(t284003, NM(56), SITE(188446), t284004, uint32_t(1)); }); });
Box* main_114096 = box(null); Value whose2_114097 = TX(2);
for (Walk t284005(cars6_114093); t284005.next();) { Value g_114100 = t284005.now();
{
Value enter2_114101 = ({ const Value t284006 = get(g_114100, NM(2031), SITE(188447)); ({ const Value t284007[] = {Value(function(w21898, "", 1, {}, 2))}; invoke(t284006, NM(381), SITE(188448), t284007, uint32_t(1)); }); }); Value rest5_114102 = ({ const Value t284008 = get(g_114100, NM(2031), SITE(188449)); ({ const Value t284009[] = {Value(function(w21899, "", 1, {enter2_114101}, 2))}; invoke(t284008, NM(53), SITE(188450), t284009, uint32_t(1)); }); });
if (truthy(({ const Value t284011 = ({ const Value t284010 = enter2_114101; !truthy(t284010) ? t284010 : Value(!truthy(main_114096->v)); }); !truthy(t284011) ? t284011 : Value(!truthy(get(enter2_114101, NM(706), SITE(188451)))); }))) {
{
(void)(main_114096->v = enter2_114101);
(void)(whose2_114097 = (!looseEqual(get(g_114100, NM(50), SITE(188453)), null) ? get(g_114100, NM(82), SITE(188452)) : TX(2)));
}
}
if (truthy(({ const bool t284017 = (!truthy(can5_114095) && !truthy(main_114096->v)); !t284017 ? Value(t284017) : ({ const Value t284012 = regex(TX(3727), ""); ({ const Value t284013[] = {({ Value t284015; t284015 = ({ const Value t284016 = enter2_114101; if (t284016.none()) goto L284014; get(t284016, NM(706), SITE(188454)); }); L284014: t284015; })}; invoke(t284012, NM(231), SITE(188455), t284013, uint32_t(1)); }); }); }))) {
(void)(main_114096->v = ({ const Value t284020 = ({ const Value t284018 = get(g_114100, NM(2031), SITE(188456)); ({ const Value t284019[] = {Value(function(w21900, "", 1, {}, 2))}; invoke(t284018, NM(381), SITE(188457), t284019, uint32_t(1)); }); }); truthy(t284020) ? t284020 : null; }));
}
(void)({ const Value t284021 = out10_114094; ({ const Value t284022[] = {glue({TX(18396), (!looseEqual(get(g_114100, NM(141), SITE(188458)), null) ? glue({TX(18439), ({ const Value t284023[] = {g_114100}; call(G.pic3_5992, undefined, t284023, uint32_t(1)); }), TX(2767)}) : TX(2)), (truthy(get(g_114100, NM(82), SITE(188460))) ? glue({TX(18440), ({ const Value t284024[] = {get(g_114100, NM(82), SITE(188459))}; call(G.h3_5999, undefined, t284024, uint32_t(1)); }), TX(18384)}) : TX(2)), (truthy(get(g_114100, NM(39), SITE(188462))) ? glue({TX(2780), ({ const Value t284025[] = {get(g_114100, NM(39), SITE(188461))}; call(G.h3_5999, undefined, t284025, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t284028 = enter2_114101; !truthy(t284028) ? t284028 : Value(!equal(enter2_114101, main_114096->v)); })) ? ({ const Value t284026 = self; ({ const Value t284027[] = {enter2_114101}; invoke(t284026, NM(1417), SITE(188463), t284027, uint32_t(1)); }); }) : TX(2)), ({ const Value t284033 = ({ const Value t284031 = ({ const Value t284029 = rest5_114102; ({ const Value t284030[] = {Value(function(w21901, "", 1, {Value(reinterpret_cast<uint64_t>(main_114096), 0)}, 2))}; invoke(t284029, NM(53), SITE(188464), t284030, uint32_t(1)); }); }); ({ const Value t284032[] = {Value(function(w21902, "", 1, {self}, 2))}; invoke(t284031, NM(16), SITE(188465), t284032, uint32_t(1)); }); }); ({ const Value t284034[] = {TX(2)}; invoke(t284033, NM(17), SITE(188466), t284034, uint32_t(1)); }); }), TX(2767)})}; invoke(t284021, NM(2), SITE(188467), t284022, uint32_t(1)); }); });
}
}
return made(SHAPE(2963), {get(v_114091, NM(82), SITE(188468)), get(v_114091, NM(1553), SITE(188469)), listed({TX(2964)}), ({ const Value t284035 = out10_114094; ({ const Value t284036[] = {TX(2)}; invoke(t284035, NM(17), SITE(188470), t284036, uint32_t(1)); }); }), (truthy(main_114096->v) ? ({ const Value t284037 = self; ({ const Value t284038[] = {main_114096->v, ({ const Value t284041 = ({ const Value t284039 = listed({whose2_114097, get(main_114096->v, NM(507), SITE(188471))}); ({ const Value t284040[] = {global(NM(531), SITE(188472))}; invoke(t284039, NM(53), SITE(188473), t284040, uint32_t(1)); }); }); ({ const Value t284042[] = {TX(2834)}; invoke(t284041, NM(17), SITE(188474), t284042, uint32_t(1)); }); })}; invoke(t284037, NM(2040), SITE(188475), t284038, uint32_t(2)); }); }) : glue({TX(18441)}))});
}
// function 179653
Value w21958(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114236 = c[0]; 
return glue({TX(18563), Value((num(({ const Value t284405 = get(self, NM(4156), SITE(188858)); ({ const Value t284406[] = {f3_114236}; invoke(t284405, NM(2), SITE(188859), t284406, uint32_t(1)); }); })) - 1.0)), TX(18564)});
}
// function 180591
Value w22063(const Call& c) { (void)c;     Value p_114414 = c[0]; 
return Value(({ Value t285262 = global(NM(10), SITE(189638)); (num(t285262) - num(get(({ const Value t285261 = p_114414; invoke(t285261, NM(11), SITE(189639), nullptr, uint32_t(0)); }), NM(13), SITE(189640)))); }));
}
// foot7 180839
Value w22090(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t285449 = G.S36_6039; ({ const double t285448 = ({ double t285445 = G.byUp_6121; double t285446 = G.byDown_6122; Value t285447 = G.byPad_6123; Jmax(Jmax(Jmax(t285445, t285446), num(t285447)), G.byKey2_6124); }); set(t285449, NM(1999), Value(t285448), SITE(189846)); t285448; }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
// to 181606
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value v_114577 = c[0]; Value name_114578 = c[1]; Value t285992 = c[2]; if (t285992.undef()) t285992 = TX(2); Value text2_114579 = t285992; 
return glue({TX(18749), name_114578, TX(18750), ({ const Value t285993[] = {TX(3047), v_114577, text2_114579, name_114578}; call(G.hit2_6263, undefined, t285993, uint32_t(4)); }), TX(2767)});
}
// function 181616
Value w22235(const Call& c) { (void)c;     Value v_114595 = c[0]; 
return (truthy(({ const Value t286021 = global(NM(175), SITE(190369)); ({ const Value t286022[] = {v_114595}; invoke(t286021, NM(1504), SITE(190370), t286022, uint32_t(1)); }); })) ? element(v_114595, 1.0) : listed({v_114595}));
}
// R5 181695
Value f22274(Value k_114670) { Globals& G = *now_; 
return ({ const Value t286288 = G.RULES_4408; ({ const Value t286289[] = {Value(function(w22275, "", 1, {k_114670}, 2))}; invoke(t286288, NM(381), SITE(190629), t286289, uint32_t(1)); }); });
}
// tag 181763
Value w22315(const Call& c) { Globals& G = *now_; (void)c;     Value b_114728 = c[0]; 
Value n3_114729 = ({ const Value t286540 = ({ const Value t286538 = b_114728; ({ const Value t286539[] = {TX(51)}; invoke(t286538, NM(4187), SITE(190827), t286539, uint32_t(1)); }); }); truthy(t286540) ? t286540 : get(b_114728, NM(84), SITE(190828)); });
if (truthy(({ const Value t286547 = ({ const bool t286546 = !truthy(n3_114729); t286546 ? Value(t286546) : ({ const Value t286545 = ({ const Value t286541 = get(G.body2_6013, NM(18), SITE(190829)); ({ const Value t286542[] = {TX(19141)}; invoke(t286541, NM(2414), SITE(190830), t286542, uint32_t(1)); }); }); !truthy(t286545) ? t286545 : ({ const Value t286543 = get(b_114728, NM(18), SITE(190831)); ({ const Value t286544[] = {TX(50)}; invoke(t286543, NM(2414), SITE(190832), t286544, uint32_t(1)); }); }); }); }); truthy(t286547) ? t286547 : Value((equal(get(b_114728, NM(50), SITE(190833)), TX(14128)) && ((G.often2_6301 = (G.often2_6301 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_6300 = b_114728);
(void)({ const Value t286548 = n3_114729; set(G.TAG2_6298, NM(84), t286548, SITE(190834)); t286548; });
(void)({ const bool t286549 = false; set(G.TAG2_6298, NM(1093), Value(t286549), SITE(190835)); t286549; });
Value r_114730 = ({ const Value t286550 = b_114728; invoke(t286550, NM(11), SITE(190836), nullptr, uint32_t(0)); }); Value q2_114731 = ({ const Value t286551 = G.TAG2_6298; invoke(t286551, NM(11), SITE(190837), nullptr, uint32_t(0)); });
(void)({ Value t286557 = get(G.TAG2_6298, NM(22), SITE(190843)); ({ const Value t286556 = add(Value(Jmax(6.0, ({ double t286555 = (({ Value t286552 = global(NM(9), SITE(190838)); (num(t286552) - num(get(q2_114731, NM(29), SITE(190839)))); }) - 6.0); Jmin(t286555, (({ Value t286554 = ({ Value t286553 = get(r_114730, NM(12), SITE(190840)); add(t286553, get(r_114730, NM(327), SITE(190841))); }); (num(t286554) - num(get(q2_114731, NM(29), SITE(190842)))); }) / 2.0)); }))), TX(8)); set(t286557, NM(12), t286556, SITE(190844)); t286556; }); });
(void)({ Value t286560 = get(G.TAG2_6298, NM(22), SITE(190847)); ({ const Value t286559 = add(Value(Jmax(6.0, (({ Value t286558 = get(r_114730, NM(13), SITE(190845)); (num(t286558) - num(get(q2_114731, NM(42), SITE(190846)))); }) - 8.0))), TX(8)); set(t286560, NM(13), t286559, SITE(190848)); t286559; }); });
(void)(G.tagT_6299 = ({ const Value t286561[] = {G.untag_6302, Value(1600.0)}; call(global(NM(579), SITE(190849)), undefined, t286561, uint32_t(2)); }));
return undefined;
}
// gauges 182316
Value w22397(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_6039;
}
// function 182566
Value w22469(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6197, undefined, nullptr, uint32_t(0));
}
// function 183240
Value w22520(const Call& c) { Globals& G = *now_; (void)c;     Value e_114916 = c[0]; 
Value l_114917 = ({ const Value t287500 = get(e_114916, NM(449), SITE(191635)); truthy(t287500) ? t287500 : Value(0.0); }); Value k_114918 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_114917);
(void)({ const Value t287501[] = {get(G.WARM_37, NM(2025), SITE(191637))}; call(global(NM(1250), SITE(191636)), undefined, t287501, uint32_t(1)); });
if (less(k_114918, get(G.WARM_37, NM(164), SITE(191638)), 2)) {
(void)({ const Value t287502 = k_114918; set(G.WARM_37, NM(164), t287502, SITE(191639)); t287502; });
} else {
(void)({ Value t287505 = G.WARM_37; ({ const Value t287504 = ({ const Value t287503[] = {Value(function(w22521, "", 0, {k_114918}, 2)), Value(60000.0)}; call(global(NM(579), SITE(191640)), undefined, t287503, uint32_t(2)); }); set(t287505, NM(2025), t287504, SITE(191641)); t287504; }); });
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f34, "townfolk.js:15 folkIn"},
{(const void*)w118, "mould.js:31 wire"},
{(const void*)f498, "loads.js:42 n3"},
{(const void*)f577, "carart.js:1220 f3"},
{(const void*)w585, "carart.js:1234 function"},
{(const void*)w643, "carart.js:1375 function"},
{(const void*)w682, "carart.js:1474 function"},
{(const void*)w716, "roadcars.js:99 function"},
{(const void*)f793, "figure.js:184 head"},
{(const void*)w821, "figure.js:208 gascan"},
{(const void*)w894, "fauna.js:138 R5"},
{(const void*)f920, "fauna.js:196 necks"},
{(const void*)w1016, "stationroom.js:79 function"},
{(const void*)w1366, "stationwild.js:17 function"},
{(const void*)w1385, "stationwild.js:24 function"},
{(const void*)g1423, "stationwild.js:39 function"}, {(const void*)w1423, "stationwild.js:39 function"},
{(const void*)g1489, "stationwild.js:64 function"}, {(const void*)w1489, "stationwild.js:64 function"},
{(const void*)w1791, "cloudpaint.js:13 function"},
{(const void*)f1805, "leaf.js:6 retire"},
{(const void*)f1844, "weather.js:247 hourAt"},
{(const void*)w1858, "weatherview.js:22 function"},
{(const void*)w1940, "roadpaint.js:18 function"},
{(const void*)f1959, "roadpaint.js:47 dirt"},
{(const void*)f1973, "roadpaint.js:62 strong"},
{(const void*)f2013, "roadpaint.js:86 in2"},
{(const void*)f2046, "light.js:105 col"},
{(const void*)f2088, "roadview.js:255 at15"},
{(const void*)f2097, "roadview.js:276 ocean"},
{(const void*)f2121, "roadview.js:383 band7"},
{(const void*)f2172, "roadview.js:454 footOf2"},
{(const void*)f2209, "roadview.js:516 on13"},
{(const void*)w2290, "roadview.js:687 function"},
{(const void*)f2379, "roadview.js:203 isSea"},
{(const void*)w2477, "roadview.js:838 function"},
{(const void*)f2527, "alpsland.js:51 long4"},
{(const void*)w2533, "alpsland.js:78 function"},
{(const void*)f2559, "nevadaview.js:102 relief"},
{(const void*)w2583, "nevadaview.js:131 function"},
{(const void*)w2593, "nevadaview.js:315 function"},
{(const void*)f2610, "nevadaland.js:46 put7"},
{(const void*)w2611, "nevadaland.js:46 function"},
{(const void*)f2640, "nevadaland.js:90 Yb"},
{(const void*)f2700, "nevadacanyon.js:51 r"},
{(const void*)f2732, "nevadacity.js:160 on13"},
{(const void*)f2779, "africaview.js:87 door4"},
{(const void*)f2822, "stalls.js:40 heap3"},
{(const void*)w2946, "asiaplaces.js:59 function"},
{(const void*)w2985, "asiaplaces.js:140 function"},
{(const void*)f2990, "africaplaces.js:40 snowcaps"},
{(const void*)w3014, "africaplaces.js:97 function"},
{(const void*)f3016, "africaplaces.js:97 grid2"},
{(const void*)w3037, "asiabazaar.js:47 function"},
{(const void*)f3078, "floridaview.js:321 tar2"}, {(const void*)w3078, "floridaview.js:321 tar2"},
{(const void*)w3338, "mooncity.js:193 function"},
{(const void*)f3485, "dreamview.js:51 r"},
{(const void*)f3493, "dreamview.js:76 dress4"}, {(const void*)w3493, "dreamview.js:76 dress4"},
{(const void*)w3564, "japantokyo.js:15 function"},
{(const void*)f3709, "japantowns.js:38 behindTown"},
{(const void*)w3818, "coarse.js:51 function"},
{(const void*)f3821, "coarse.js:56 vines2"},
{(const void*)f3849, "gorge.js:23 r"},
{(const void*)f3867, "gorge.js:65 card"},
{(const void*)w3924, "earth.js:47 function"},
{(const void*)f3935, "earth.js:62 inside7"},
{(const void*)f4069, "portal.js:53 p0"},
{(const void*)f4118, "fans.js:32 blob3"},
{(const void*)f4202, "mend.js:25 t"},
{(const void*)w4326, "form3.js:156 ring7"},
{(const void*)w4358, "form3.js:134 function"},
{(const void*)f4414, "houses.js:15 settle"},
{(const void*)f4461, "houses.js:58 e"},
{(const void*)f4470, "lineup.js:42 bone2"},
{(const void*)f4497, "cast.js:50 g"},
{(const void*)w4733, "solid.js:23 function"},
{(const void*)f4788, "solid.js:68 hub2"},
{(const void*)f4817, "solid.js:78 edge5"}, {(const void*)w4817, "solid.js:78 edge5"},
{(const void*)w4823, "solid.js:80 function"},
{(const void*)f4877, "solid.js:138 m4"}, {(const void*)w4877, "solid.js:138 m4"},
{(const void*)w4986, "rows.js:9 function"},
{(const void*)f5032, "rear.js:58 X"}, {(const void*)w5032, "rear.js:58 X"},
{(const void*)w5077, "crash.js:130 function"},
{(const void*)f5262, "builder.js:59 restOf"},
{(const void*)w5285, "builder.js:136 function"},
{(const void*)f5391, "career.js:412 whoSells"},
{(const void*)f5486, "career.js:795 crash"},
{(const void*)f5658, "shopcar.js:53 lift3"},
{(const void*)f5680, "shopway.js:9 aim"},
{(const void*)w5721, "shopollie.js:55 function"},
{(const void*)w5759, "shopollie.js:91 function"},
{(const void*)w5848, "shophome.js:50 function"},
{(const void*)w5854, "shophome.js:54 function"},
{(const void*)w5901, "shophome.js:110 function"},
{(const void*)w5955, "shopshed.js:145 function"},
{(const void*)w6002, "shopshed.js:219 fx"},
{(const void*)w6010, "shopshed.js:226 function"},
{(const void*)f6011, "shopshed.js:229 leaves4"}, {(const void*)w6011, "shopshed.js:229 leaves4"},
{(const void*)w6104, "shoppaint.js:36 function"},
{(const void*)w6112, "shoppaint.js:52 function"},
{(const void*)w6165, "shopacts.js:76 function"},
{(const void*)w6354, "storynear.js:90 function"},
{(const void*)w6556, "draw.js:175 slim"},
{(const void*)w6738, "dials2.js:145 function"},
{(const void*)w6747, "dials2.js:171 live"},
{(const void*)w6864, "swaps.js:8 bodyOf"},
{(const void*)w6934, "dials.js:128 bright"},
{(const void*)w6966, "dials.js:162 live"},
{(const void*)w7188, "clocks.js:8 parts"},
{(const void*)w7299, "clocks.js:286 at15"},
{(const void*)w7333, "report.js:17 function"},
{(const void*)w7409, "roadshape.js:77 trackZ"},
{(const void*)w7418, "motion.js:34 rnd"},
{(const void*)w7447, "shelter.js:8 warm"},
{(const void*)w7663, "germanyview.js:131 dykesheep"},
{(const void*)w7701, "germanydom.js:20 lit3"},
{(const void*)w7735, "germanydom.js:66 function"},
{(const void*)f7829, "germanystation.js:58 lit7"},
{(const void*)w7846, "germanystation.js:82 function"},
{(const void*)w7910, "alpsview.js:80 function"},
{(const void*)w7967, "alpsview.js:163 cairn"},
{(const void*)w7977, "window.js:6 kindOf2"},
{(const void*)w8052, "germanysights.js:149 function"},
{(const void*)w8225, "germanylittles.js:91 carriage"},
{(const void*)w8296, "roadlean.js:34 walk"},
{(const void*)w8316, "loads.js:27 door"},
{(const void*)w8347, "bodylight.js:5 clamp5"},
{(const void*)w8419, "carart.js:1308 function"},
{(const void*)w8434, "carart.js:1324 function"},
{(const void*)w8470, "roadfine.js:44 row2"},
{(const void*)w8497, "roadcars.js:84 sledge"},
{(const void*)w8557, "roadfast.js:26 dress"},
{(const void*)w8573, "roadfast.js:62 function"},
{(const void*)w8623, "roadclose.js:79 horn"},
{(const void*)w8631, "roadknown.js:6 constructor"},
{(const void*)w8664, "roadroom.js:24 z"},
{(const void*)w8678, "roadroom.js:60 lean"},
{(const void*)w8711, "roadhand.js:52 function"},
{(const void*)w8775, "traffic.js:50 sane"},
{(const void*)w8796, "traffic.js:95 function"},
{(const void*)w8878, "figure.js:56 dance"},
{(const void*)w8963, "fauna.js:10 function"},
{(const void*)w8969, "fauna.js:14 P5"},
{(const void*)w8995, "wildkin.js:89 at3"},
{(const void*)w9035, "roadside.js:42 g"},
{(const void*)w9071, "roadyard.js:12 beside"},
{(const void*)g9135, "stationroom.js:62 guest"}, {(const void*)w9135, "stationroom.js:62 guest"},
{(const void*)w9169, "stationkinds.js:112 function"},
{(const void*)w9217, "roadstop.js:130 function"},
{(const void*)w9241, "roadstop.js:184 merge"},
{(const void*)g9343, "stationplays.js:90 function"}, {(const void*)w9343, "stationplays.js:90 function"},
{(const void*)g9387, "stationplays.js:112 function"}, {(const void*)w9387, "stationplays.js:112 function"},
{(const void*)w9583, "stationlife.js:229 toner"},
{(const void*)w9661, "stationlife.js:267 tent"},
{(const void*)w9775, "shopthings.js:1 mug"},
{(const void*)w9813, "roadage.js:57 look"},
{(const void*)w9901, "roadage.js:171 hole"},
{(const void*)w9926, "cloudpaint.js:86 cu"},
{(const void*)w9958, "cloudpaint.js:169 mam"},
{(const void*)w9966, "cloudpaint.js:180 rad"},
{(const void*)w10027, "weather.js:92 course"},
{(const void*)w10042, "weather.js:194 holes"},
{(const void*)w10162, "weatherview.js:63 held"},
{(const void*)w10218, "shopthings.js:22 in"},
{(const void*)w10277, "shopthings.js:108 television"},
{(const void*)w10286, "shopthings.js:117 function"},
{(const void*)w10312, "shopthings.js:138 gears"},
{(const void*)w10326, "shopwrecks.js:8 function"},
{(const void*)w10339, "shopwrecks.js:71 function"},
{(const void*)f10390, "roaddust.js:28 due2"},
{(const void*)w10427, "light.js:25 near4"},
{(const void*)w10445, "light.js:154 window_"},
{(const void*)w10458, "stills.js:10 alive"},
{(const void*)w10536, "roadview.js:173 liveOf"},
{(const void*)w10570, "alpssights.js:44 woodbridge"},
{(const void*)w10584, "alpssights.js:65 function"},
{(const void*)w10631, "alpsvillage.js:18 y"},
{(const void*)w10666, "alpsland.js:5 swisslake"},
{(const void*)w10744, "alpsregions.js:53 function"},
{(const void*)w10771, "alpslittles.js:43 cheesefire"},
{(const void*)w10844, "nevadaview.js:17 text"},
{(const void*)w10911, "nevadaview.js:222 giant"},
{(const void*)w11320, "nevadalittles.js:66 cairns"},
{(const void*)w11335, "nevadalittles.js:89 parade"},
{(const void*)w11392, "nevadalittles.js:153 petrilogs"},
{(const void*)w11431, "nevadacity.js:11 function"},
{(const void*)w11432, "nevadacity.js:11 function"},
{(const void*)w11442, "nevadacity.js:47 irontower"},
{(const void*)w11490, "nevada.js:4 dryDay"},
{(const void*)w11560, "africaplants.js:32 mopane"},
{(const void*)w11571, "africahouses.js:10 floor5"},
{(const void*)w11631, "africalittles.js:51 springboks"},
{(const void*)w11639, "africalittles.js:56 sheepflock"},
{(const void*)w11757, "africaview.js:69 pinnacles"},
{(const void*)w11977, "asiaview.js:229 stilts"},
{(const void*)w12024, "asiaview.js:318 petrol"},
{(const void*)w12052, "asiaview.js:365 basketboats"},
{(const void*)w12160, "asiaplaces.js:214 function"},
{(const void*)w12191, "africaplaces.js:7 PT2"},
{(const void*)w12241, "africaplaces.js:146 function"},
{(const void*)w12378, "africa.js:169 dry"},
{(const void*)w12498, "asia.js:104 species"},
{(const void*)w12540, "floridaview.js:31 seaoats"},
{(const void*)w12628, "floridaview.js:233 surfers"},
{(const void*)w12740, "floridaplaces.js:151 gantries"},
{(const void*)f12767, "floridaplaces.js:179 r"},
{(const void*)w12768, "floridaplaces.js:179 function"},
{(const void*)w12777, "floridaplaces.js:192 oakgate"},
{(const void*)w12841, "floridaplaces.js:245 function"},
{(const void*)w13050, "moonstamp.js:56 terrace"},
{(const void*)w13180, "mooncity.js:11 tubesAt"},
{(const void*)w13246, "mooncity.js:244 get"},
{(const void*)w13256, "moonlockview.js:9 lit5"},
{(const void*)w13265, "moonlockview.js:17 pipe"},
{(const void*)w13368, "moonrest.js:48 function"},
{(const void*)f13419, "dreamview.js:141 g"},
{(const void*)w13458, "japankit.js:7 hourOf"},
{(const void*)w13532, "japankit.js:105 function"},
{(const void*)w13545, "japankit.js:181 seasonHue"},
{(const void*)w13680, "japanplaces.js:66 trawlers"},
{(const void*)w13686, "japanplaces.js:74 goldhall"},
{(const void*)w13730, "japanlittles.js:26 step3"},
{(const void*)w13869, "japanview.js:7 function"},
{(const void*)f13981, "stamps.js:49 see3"},
{(const void*)w13999, "stamps.js:77 function"},
{(const void*)w14022, "earth.js:8 mixc6"},
{(const void*)f14064, "roofs.js:41 e"},
{(const void*)f14093, "roofs.js:106 p"},
{(const void*)w14142, "rails.js:51 function"},
{(const void*)w14201, "sites.js:43 pickup"},
{(const void*)w14278, "sites.js:143 function"},
{(const void*)w14359, "canyon.js:13 function"},
{(const void*)w14362, "stakes.js:3 shine4"},
{(const void*)w14371, "stop.js:16 function"},
{(const void*)w14376, "backs.js:4 function"},
{(const void*)w14428, "moon.js:25 closed"},
{(const void*)w14581, "moon.js:155 function"},
{(const void*)w14620, "moon.js:162 rails"},
{(const void*)f14715, "form3.js:90 d"},
{(const void*)w14742, "houses.js:8 function"},
{(const void*)w14873, "scene.js:55 right_"},
{(const void*)w14996, "scene.js:220 function"},
{(const void*)w15016, "scene.js:236 reap"},
{(const void*)w15048, "scene.js:271 function"},
{(const void*)w15079, "scene.js:297 plant"},
{(const void*)w15161, "scene.js:415 rise"},
{(const void*)w15192, "scene.js:460 function"},
{(const void*)w15200, "sky.js:20 sheet10"},
{(const void*)w15281, "traffic.js:10 bx2"},
{(const void*)w15374, "traffic.js:221 back"},
{(const void*)w15395, "traffic.js:258 back"},
{(const void*)w15398, "traffic.js:262 function"},
{(const void*)w15426, "traffic.js:292 face"},
{(const void*)w15442, "traffic.js:324 nose"},
{(const void*)w15484, "traffic.js:418 lid"},
{(const void*)w15505, "traffic.js:459 nose"},
{(const void*)w15606, "traffic.js:629 moonface"},
{(const void*)f15824, "young.js:590 w"},
{(const void*)w16130, "groupc.js:203 draw"},
{(const void*)w16225, "out.js:17 weld"},
{(const void*)w16254, "out.js:43 function"},
{(const void*)w16279, "maker.js:5 constructor"},
{(const void*)w16321, "mirror.js:24 end"},
{(const void*)w16345, "ride.js:1 warm"},
{(const void*)w16374, "moonview.js:18 function"},
{(const void*)w16405, "moonview.js:88 rooms"},
{(const void*)w16421, "folk.js:27 draw"},
{(const void*)w16530, "hall.js:10 function"},
{(const void*)f16564, "view.js:56 O2"}, {(const void*)w16564, "view.js:56 O2"},
{(const void*)f16599, "view.js:92 one9"},
{(const void*)w16665, "room.js:34 function"},
{(const void*)w16683, "room.js:52 ln"},
{(const void*)w16684, "room.js:52 function"},
{(const void*)w16722, "eight.js:8 function"},
{(const void*)w16823, "cab.js:72 function"},
{(const void*)w16851, "crash.js:1 bag"},
{(const void*)w16857, "heat.js:4 noise3"},
{(const void*)w16976, "scene.js:405 function"},
{(const void*)w17036, "scene.js:630 climbs"},
{(const void*)f17155, "strip.js:28 body3"},
{(const void*)w17209, "profile.js:4 pre"},
{(const void*)w17213, "profile.js:8 get"},
{(const void*)w17233, "names.js:6 called"},
{(const void*)w17237, "garage.js:18 constructor"},
{(const void*)w17300, "crowd.js:24 lim2"},
{(const void*)w17343, "crowd.js:207 stir"},
{(const void*)w17622, "surroundlife.js:210 function"},
{(const void*)w17695, "surround.js:96 function"},
{(const void*)w17914, "station.js:137 recall"},
{(const void*)w17968, "station.js:226 out10"},
{(const void*)w18005, "announcer.js:27 function"},
{(const void*)w18043, "announcer.js:70 function"},
{(const void*)w18233, "venue.js:103 stands"},
{(const void*)f18324, "roaddock.js:49 to2"},
{(const void*)w18513, "hello.js:19 arrow"},
{(const void*)w18555, "hello.js:62 picture"},
{(const void*)w18802, "story.js:336 none"},
{(const void*)w18842, "story.js:404 log"},
{(const void*)w18880, "story.js:479 function"},
{(const void*)w18910, "story.js:592 lineId"},
{(const void*)w19077, "career.js:456 clean"},
{(const void*)w19173, "career.js:545 free2"},
{(const void*)w19239, "career.js:598 function"},
{(const void*)w19245, "career.js:605 function"},
{(const void*)w19345, "career.js:950 cond"},
{(const void*)w19406, "career.js:1007 function"},
{(const void*)w19853, "shopollie.js:179 function"},
{(const void*)w19875, "shopollie.js:184 at"},
{(const void*)w19983, "shophome.js:8 function"},
{(const void*)w20026, "shophome.js:88 function"},
{(const void*)w20078, "shophome.js:133 at"},
{(const void*)w20167, "shopshed.js:80 key"},
{(const void*)w20171, "shopshed.js:83 function"},
{(const void*)w20203, "shopshed.js:112 shed"},
{(const void*)w20280, "shoplines.js:37 about"},
{(const void*)w20284, "shoplife.js:4 on9"},
{(const void*)w20346, "shoplife.js:36 function"},
{(const void*)w20370, "shoplife.js:43 at"},
{(const void*)w20403, "shoplife.js:56 function"},
{(const void*)w20510, "shop.js:38 fire4"},
{(const void*)w20570, "shop.js:93 function"},
{(const void*)w20583, "shop.js:110 extras"},
{(const void*)w20609, "shopview.js:19 function"},
{(const void*)w20643, "shopdeal.js:16 marks4"},
{(const void*)w20761, "firstplaces.js:11 px2"},
{(const void*)w20882, "firstevening.js:53 sleep"},
{(const void*)w20925, "firstevening.js:148 function"},
{(const void*)w20969, "firstevening.js:187 function"},
{(const void*)w20979, "tin.js:16 slipsOf"},
{(const void*)w20984, "tin.js:16 function"},
{(const void*)w21119, "weekcard.js:66 live"},
{(const void*)w21216, "weekcard.js:144 live"},
{(const void*)w21238, "weekcard.js:156 function"},
{(const void*)w21252, "weekcard.js:170 function"},
{(const void*)w21349, "storyart.js:40 function"},
{(const void*)w21386, "storyart.js:78 function"},
{(const void*)w21469, "storyart.js:121 back"},
{(const void*)w21470, "storyart.js:121 live"},
{(const void*)w21479, "storyart.js:125 back"},
{(const void*)w21488, "storyart.js:131 back"},
{(const void*)w21530, "storyart.js:146 function"},
{(const void*)w21591, "storyart.js:187 live"},
{(const void*)w21714, "storyart.js:228 over"},
{(const void*)w21808, "careerview.js:72 function"},
{(const void*)w21895, "careerview.js:191 event"},
{(const void*)w21958, "careerview.js:251 function"},
{(const void*)w22063, "main.js:206 function"},
{(const void*)w22090, "main.js:255 foot7"},
{(const void*)w22224, "main.js:369 to"},
{(const void*)w22235, "main.js:374 function"},
{(const void*)f22274, "main.js:403 R5"},
{(const void*)w22315, "main.js:434 tag"},
{(const void*)w22397, "main.js:515 gauges"},
{(const void*)w22469, "main.js:552 function"},
{(const void*)w22520, "main.js:682 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
