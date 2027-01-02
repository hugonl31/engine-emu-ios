#include "game.hpp"
// rlf 11845
Value f107(Value P15_9402, double x_9403, double y_9404, double r4_9405) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9402; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9403), Value(y_9404), Value(r4_9405)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9402; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9403), Value(y_9404), Value(r4_9405)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// stripes2 14877
Value f136(Value P15_9561) { Globals& G = *now_; 
Value b_9562 = ({ const Value t1799[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx3_445, undefined, t1799, uint32_t(5)); });
(void)({ const Value t1800 = P15_9561; ({ const Value t1801[] = {b_9562, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t1800, NM(116), SITE(821), t1801, uint32_t(2)); }); });
(void)({ const Value t1802[] = {P15_9561, b_9562, Value(function(w137, "", 0, {P15_9561}, 2))}; call(G.inside3_452, undefined, t1802, uint32_t(3)); });
(void)({ const Value t1803 = P15_9561; ({ const Value t1804[] = {b_9562, Value(0.5), TX(70), Value(0.6)}; invoke(t1803, NM(117), SITE(822), t1804, uint32_t(4)); }); });
return undefined;
}
// tubeMesh 19872
Value f200(Value S03_10090, Value k0_10091, Value face7_10092, Value n0_10093, Value m0_10094, Value end2_10095) { if (missing(n0_10093)) n0_10093 = Value(8.0); if (missing(m0_10094)) m0_10094 = Value(1.0); if (missing(end2_10095)) end2_10095 = Value(0.7); 


(void)f203(S03_10090, k0_10091, n0_10093, m0_10094, face7_10092, end2_10095);
return undefined;
}
// by3 23525
Value f249(Value q2_10478, Value x_10479) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10478; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10478, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10478, NM(7), SITE(1789))) - num(x_10479))) < 5.0)); });
}
// function 23931
Value w298(const Call& c) { (void)c;     Value f3_10766 = c[0]; 
return Value((!equal(get(f3_10766, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10766, NM(83), SITE(2092)), TX(297))));
}
// function 24679
Value w337(const Call& c) { (void)c;   const Value z_11037 = c.fn->held_()[0]; const Value tone3_10795 = c.fn->held_()[1];  const Value t5219 = listOf(c[0]); Value t_11038 = element(t5219, 0.0); Value h4_11039 = element(t5219, 1.0); 
return ({ const Value t5220 = z_11037; ({ const Value t5221[] = {t_11038, ({ const Value t5222[] = {h4_11039}; call(tone3_10795, undefined, t5222, uint32_t(1)); })}; invoke(t5220, NM(45), SITE(3096), t5221, uint32_t(2)); }); });
}
// function 25173
Value w355(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0];  Value e_11158 = c[0]; Value n3_11159 = c[1]; 
return ({ const Value t5696 = ctx_10777; const Value t5697 = element(t5696, (truthy(n3_11159) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11158); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// put7 38311
Value f448(Value l_11731, Value q2_11732, double al_11733, Value c2_11528, Value X_11539, Value a2_11712, double T7_11720, Value Y_11540, Value b_11713, Value css12_11529, Value x_11535, Box* ox_11545, double m3_11533, Value dir_11534, double y_11536) { 
if ((!truthy(({ Value t6435; t6435 = ({ const Value t6436 = l_11731; if (t6436.none()) goto L6434; lengthOf(t6436, SITE(3846)); }); L6434: t6435; })) || (al_11733 < 0.03))) {
return undefined;
}
(void)({ const Value t6437 = c2_11528; invoke(t6437, NM(119), SITE(3847), nullptr, uint32_t(0)); });
for (Walk t6438(l_11731); t6438.next();) { Value p_11734 = t6438.now();
{ double e_11735 = 0.0;
for (; ({ double t6440 = e_11735; less(Value(t6440), lengthOf(p_11734, SITE(3848)), 0); }); (e_11735 = (e_11735 + 1.0))) {
(void)({ const Value t6441 = c2_11528; const Value t6442 = element(t6441, (truthy(e_11735) ? TX(257) : TX(258))); ({ const Value t6443[] = {({ Value t6444 = f420(a2_11712, x_11535, ox_11545, m3_11533, dir_11534); add(t6444, Value((num(element(element(p_11734, e_11735), 0.0)) * T7_11720))); }), Value(({ double t6445 = f421(b_11713, y_11536, m3_11533); (t6445 - (num(element(element(p_11734, e_11735), 1.0)) * T7_11720)); }))}; call(t6442, t6441, t6443, uint32_t(2)); }); });
} }
}
(void)({ const Value t6447 = ({ const Value t6446[] = {q2_11732, Value(al_11733)}; call(css12_11529, undefined, t6446, uint32_t(2)); }); set(c2_11528, NM(27), t6447, SITE(3849)); t6447; });
(void)({ const Value t6448 = c2_11528; invoke(t6448, NM(204), SITE(3850), nullptr, uint32_t(0)); });
return undefined;
}
// fill 38454
Value w458(const Call& c) { (void)c;   const Value K2_11815 = c.fn->held_()[0]; const Value o_11816 = c.fn->held_()[1];  Value q2_11844 = c[0]; 
return ({ const Value t6696 = K2_11815; ({ const Value t6697[] = {({ const Value t6698 = K2_11815; ({ const Value t6699[] = {({ const Value t6700 = K2_11815; ({ const Value t6701[] = {get(o_11816, NM(522), SITE(4026)), ({ const Value t6702 = get(K2_11815, NM(207), SITE(4027)); ({ const Value t6703[] = {q2_11844}; invoke(t6702, NM(193), SITE(4028), t6703, uint32_t(1)); }); })}; invoke(t6700, NM(372), SITE(4029), t6701, uint32_t(2)); }); }), get(get(K2_11815, NM(207), SITE(4030)), NM(104), SITE(4031)), Value((0.35 * num(get(get(K2_11815, NM(207), SITE(4032)), NM(65), SITE(4033)))))}; invoke(t6698, NM(480), SITE(4034), t6699, uint32_t(3)); }); })}; invoke(t6696, NM(479), SITE(4035), t6697, uint32_t(1)); }); });
}
// at19 39328
double f486(double b_12159, double H7_12144, double rise_12145, Value w_12141) { 
return ((b_12159 <= H7_12144) ? 0.0 : ((((b_12159 - H7_12144) / rise_12145) * num(w_12141)) / 2.0));
}
// function 40359
Value w517(const Call& c) { (void)c;     Value __12388 = c[0]; Value e_12389 = c[1]; 
return listed({Value((38.0 + (num(e_12389) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// r4 43432
Value f556(double n3_12700, Value world_12680, Box* i_12690) { Globals& G = *now_; 
return ({ const Value t8566[] = {get(world_12680, NM(516), SITE(5269)), Value((940.0 + n3_12700)), i_12690->v}; call(G.hash_268, undefined, t8566, uint32_t(3)); });
}
// build9 47655
Value f623(Value id_13220, Box* REG_13155, Box* seed2_13152, Value opt_13153, Box* land3_13154, Box* NAMES14_13157, Box* N8_13170, Box* journeys9_13162, Box* JOURNEYS_13156, Box* levels_13163, Box* wished_13176, Box* owners_13179) { Globals& G = *now_; 
Value c2_13221 = f705(id_13220, N8_13170, journeys9_13162, JOURNEYS_13156, seed2_13152); Value R6_13222 = element(REG_13155->v, get(c2_13221, NM(199), SITE(5815))); Value r4_13223 = ({ const Value t9500[] = {seed2_13152->v, add(Value(100.0), get(c2_13221, NM(532), SITE(5816))), get(c2_13221, NM(580), SITE(5817))}; call(G.dice2_1411, undefined, t9500, uint32_t(3)); }); Value n3_13224 = f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152); Value L5_13225 = get(c2_13221, NM(207), SITE(5818)); Value Ha_13226 = f720(c2_13221, levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); Value Hb_13227 = f720(n3_13224, levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); Value out10_13228 = ({ Obj* t9501 = object(4); copyInto(t9501, c2_13221); t9501->put(NM(80), id_13220); t9501->put(NM(329), R6_13222); t9501->put(NM(101), add(get(c2_13221, NM(461), SITE(5819)), L5_13225)); Value{t9501}; });
(void)({ const Value t9504 = ({ const Value t9502 = r4_13223; ({ const Value t9503[] = {get(R6_13222, NM(670), SITE(5820))}; invoke(t9502, NM(267), SITE(5821), t9503, uint32_t(1)); }); }); set(out10_13228, NM(671), t9504, SITE(5822)); t9504; });
if (truthy(get(R6_13222, NM(366), SITE(5823)))) {
(void)({ const Value t9505 = TX(593); set(out10_13228, NM(671), t9505, SITE(5824)); t9505; });
}
double lim9_13229 = (num((equal(get(out10_13228, NM(671), SITE(5827)), TX(593)) ? Value(Jmin(num(get(R6_13222, NM(130), SITE(5825))), 4.5)) : get(R6_13222, NM(130), SITE(5826)))) / 100.0); Value Kc_13230 = get(R6_13222, NM(672), SITE(5828)); Value Ks_13231 = get(R6_13222, NM(673), SITE(5829)); double mean_13232 = ((num(Hb_13227) - num(Ha_13226)) / num(L5_13225));
Box* peak3_13233 = box(Value(0.0)); Box* top3_13234 = box(Value(0.0)); Value foot8_13235 = listed({Value(0.0), Value(0.0)}); Box* trend_13236 = box(undefined);
if (truthy(get(R6_13222, NM(674), SITE(5830)))) {
{
const Value t9506 = get(R6_13222, NM(674), SITE(5831)); needObject(t9506); Value sl_13286 = get(t9506, NM(675), SITE(5832)); Value rm_13287 = get(t9506, NM(647), SITE(5833)); Value pk_13288 = get(t9506, NM(298), SITE(5834));
(void)(top3_13234->v = Value((num(L5_13225) * num(({ const Value t9507[] = {Value(0.46), Value(0.54), call(r4_13223, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9507, uint32_t(3)); })))));
Value slope2_13289 = listed({({ Arr* t9508 = array(2); spread(t9508, sl_13286); t9508->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9508r = call(G.mix3_265, undefined, t9508->a, uint32_t(t9508->n)); keep(t9508); t9508r; }), ({ Arr* t9509 = array(2); spread(t9509, sl_13286); t9509->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9509r = call(G.mix3_265, undefined, t9509->a, uint32_t(t9509->n)); keep(t9509); t9509r; })}); Value room9_13290 = listed({Value((num(top3_13234->v) - num(rm_13287))), Value(((num(L5_13225) - num(top3_13234->v)) - num(rm_13287)))});
(void)(peak3_13233->v = Value(({ Value t9513 = ({ Arr* t9510 = array(2); spread(t9510, pk_13288); t9510->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9510r = call(G.mix3_265, undefined, t9510->a, uint32_t(t9510->n)); keep(t9510); t9510r; }); Value t9514 = add(Ha_13226, Value(({ Value t9511 = element(slope2_13289, 0.0); (num(t9511) * num(element(room9_13290, 0.0))); }))); Jmin(Jmin(num(t9513), num(t9514)), num(add(Hb_13227, Value(({ Value t9512 = element(slope2_13289, 1.0); (num(t9512) * num(element(room9_13290, 1.0))); }))))); })));
Value run9_13291 = listed({Value(({ double t9515 = (num(peak3_13233->v) - num(Ha_13226)); (t9515 / num(element(slope2_13289, 0.0))); })), Value(({ double t9516 = (num(peak3_13233->v) - num(Hb_13227)); (t9516 / num(element(slope2_13289, 1.0))); }))});
(void)(foot8_13235 = listed({Value(({ Value t9517 = top3_13234->v; (num(t9517) - num(element(run9_13291, 0.0))); })), ({ Value t9518 = top3_13234->v; add(t9518, element(run9_13291, 1.0)); })}));
(void)(trend_13236->v = Value(function(w626, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0), Ha_13226, Value(reinterpret_cast<uint64_t>(peak3_13233), 0), run9_13291, Hb_13227}, 2)));
}
} else {
if (truthy(get(R6_13222, NM(676), SITE(5835)))) {
{
Value V5_13297 = get(R6_13222, NM(677), SITE(5836)); double a2_13299 = ({ double t9519 = f627(Ha_13226, V5_13297, R6_13222); Jmin(t9519, (num(L5_13225) * 0.45)); }); double b_13300 = ({ double t9520 = f627(Hb_13227, V5_13297, R6_13222); Jmin(t9520, (num(L5_13225) * 0.45)); });
(void)(trend_13236->v = Value(function(w628, "trend", 1, {V5_13297, Ha_13226, Value(a2_13299), Hb_13227, L5_13225, Value(b_13300)}, 2)));
}
} else {
{
Value level2_13303 = (truthy(({ const Value t9521 = get(R6_13222, NM(462), SITE(5837)); truthy(t9521) ? t9521 : get(R6_13222, NM(88), SITE(5838)); })) ? Value((num(add(Ha_13226, Hb_13227)) / 2.0)) : f708(c2_13221, REG_13155, seed2_13152)); double bulge_13304 = ((num(level2_13303) - (num(add(Ha_13226, Hb_13227)) / 2.0)) * 1.9);
(void)(trend_13236->v = Value(function(w629, "trend", 1, {L5_13225, Ha_13226, Hb_13227, Value(bulge_13304)}, 2)));
}
}
}
Value floor9_13237 = ({ const Value t9522 = get(R6_13222, NM(175), SITE(5839)); !t9522.none() ? t9522 : Value(20.0); });
Value X_13239 = listed({Value(0.0)});
while (less(({ const Value t9523 = X_13239; ({ const Value t9524[] = {Value((-1.0))}; invoke(t9523, NM(81), SITE(5840), t9524, uint32_t(1)); }); }), L5_13225, 0)) {
(void)({ const Value t9525 = X_13239; ({ const Value t9526[] = {({ Value t9531 = ({ Value t9529 = ({ const Value t9527 = X_13239; ({ const Value t9528[] = {Value((-1.0))}; invoke(t9527, NM(81), SITE(5841), t9528, uint32_t(1)); }); }); add(t9529, element(get(R6_13222, NM(655), SITE(5842)), 0.0)); }); add(t9531, Value((({ Value t9530 = element(get(R6_13222, NM(655), SITE(5843)), 1.0); (num(t9530) * (-std::log((1.0 - (0.97 * num(call(r4_13223, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9525, NM(2), SITE(5844), t9526, uint32_t(1)); }); });
}
double k_13240 = (num(L5_13225) / num(({ const Value t9532 = X_13239; ({ const Value t9533[] = {Value((-1.0))}; invoke(t9532, NM(81), SITE(5845), t9533, uint32_t(1)); }); })));
{ double i_13308 = 1.0;
for (; ({ double t9535 = i_13308; less(Value(t9535), lengthOf(X_13239, SITE(5846)), 0); }); (i_13308 = (i_13308 + 1.0))) {
(void)({ const Value t9536 = X_13239; const Value t9537 = Value(i_13308); const Value t9538 = element(t9536, t9537); const double t9539 = (num(t9538) * k_13240); put(t9536, t9537, Value(t9539)); t9539; });
} }
(void)({ const Value t9540 = L5_13225; put(X_13239, Value((num(lengthOf(X_13239, SITE(5847))) - 1.0)), t9540); t9540; });
double m3_13241 = (num(lengthOf(X_13239, SITE(5848))) - 1.0);
Value ga_13243 = ({ const Value t9541[] = {Value(((mean_13232 + ({ double t9542 = (num(Ha_13226) - num(f720(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152))); (t9542 / num(get(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(207), SITE(5849)))); })) / 2.0)), Value((-f631(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), c2_13221, REG_13155))), Value(f631(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), c2_13221, REG_13155))}; call(G.clamp4_264, undefined, t9541, uint32_t(3)); }); Value gb_13244 = ({ const Value t9543[] = {Value(((mean_13232 + ({ double t9544 = (num(f720(f706(n3_13224, journeys9_13162, JOURNEYS_13156, seed2_13152), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152)) - num(Hb_13227)); (t9544 / num(get(n3_13224, NM(207), SITE(5850)))); })) / 2.0)), Value((-f631(c2_13221, n3_13224, REG_13155))), Value(f631(c2_13221, n3_13224, REG_13155))}; call(G.clamp4_264, undefined, t9543, uint32_t(3)); });
Value H7_13245 = ({ const Value t9545 = X_13239; ({ const Value t9546[] = {Value(function(w632, "", 2, {L5_13225, floor9_13237, Value(reinterpret_cast<uint64_t>(trend_13236), 0), R6_13222, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), id_13220}, 2))}; invoke(t9545, NM(16), SITE(5851), t9546, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(674), SITE(5852)))) {
{
Box* b_13314 = box(Value(0.0));
(void)({ const Value t9547 = X_13239; ({ const Value t9548[] = {Value(function(w633, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13234), 0), X_13239, Value(reinterpret_cast<uint64_t>(b_13314), 0)}, 2))}; invoke(t9547, NM(21), SITE(5853), t9548, uint32_t(1)); }); });
(void)({ Value t9550 = b_13314->v; ({ const Value t9549 = peak3_13233->v; put(H7_13245, t9550, t9549); t9549; }); });
(void)(top3_13234->v = element(X_13239, b_13314->v));
}
}
(void)({ const Value t9551 = Ha_13226; put(H7_13245, Value(0.0), t9551); t9551; });
(void)({ const Value t9552 = Hb_13227; put(H7_13245, Value(m3_13241), t9552); t9552; });
(void)({ const Value t9553 = add(Ha_13226, Value((num(ga_13243) * num(element(X_13239, 1.0))))); put(H7_13245, Value(1.0), t9553); t9553; });
(void)({ const double t9554 = (num(Hb_13227) - (num(gb_13244) * (num(L5_13225) - num(element(X_13239, (m3_13241 - 1.0)))))); put(H7_13245, Value((m3_13241 - 1.0)), Value(t9554)); t9554; });
Value G23_13246 = ({ const Value t9555[] = {Value(m3_13241)}; construct(global(NM(213), SITE(5854)), t9555, uint32_t(1)); }); Value E2_13247 = ({ const Value t9556[] = {Value((m3_13241 + 1.0))}; construct(global(NM(213), SITE(5855)), t9556, uint32_t(1)); });

{ double round14_13323 = 0.0;
for (; (round14_13323 < 60.0); (round14_13323 = (round14_13323 + 1.0))) {
{
(void)f635(0.985, m3_13241, lim9_13229, X_13239, H7_13245);
(void)f634(m3_13241, H7_13245, X_13239, G23_13246);
double tight2_13324 = 0.0;
{ double i_13325 = 1.0;
for (; (i_13325 < m3_13241); (i_13325 = (i_13325 + 1.0))) {
{
double A3_13326 = (({ Value t9559 = element(G23_13246, i_13325); (num(t9559) - num(element(G23_13246, (i_13325 - 1.0)))); }) * 100.0); double need3_13327 = ((1.5 * num(((A3_13326 < 0.0) ? Kc_13230 : Ks_13231))) * std::fabs(A3_13326)); double have3_13328 = ({ double t9562 = ({ Value t9560 = element(X_13239, i_13325); (num(t9560) - num(element(X_13239, (i_13325 - 1.0)))); }); Jmin(t9562, ({ Value t9561 = element(X_13239, (i_13325 + 1.0)); (num(t9561) - num(element(X_13239, i_13325))); })); });
if ((need3_13327 > (have3_13328 * 1.0001))) {
{
(tight2_13324 = (tight2_13324 + 1.0));
double u_13329 = ({ double t9565 = ({ Value t9563 = element(X_13239, i_13325); (num(t9563) - num(element(X_13239, (i_13325 - 1.0)))); }); (t9565 / ({ Value t9564 = element(X_13239, (i_13325 + 1.0)); (num(t9564) - num(element(X_13239, (i_13325 - 1.0)))); })); }); Value chord_13330 = ({ const Value t9566[] = {element(H7_13245, (i_13325 - 1.0)), element(H7_13245, (i_13325 + 1.0)), Value(u_13329)}; call(G.mix3_265, undefined, t9566, uint32_t(3)); }); double q2_13331 = (1.0 - ((0.97 * have3_13328) / need3_13327));
if (((i_13325 > 1.0) && (i_13325 < (m3_13241 - 1.0)))) {
(void)({ double t9569 = i_13325; ({ const Value t9568 = ({ const Value t9567[] = {element(H7_13245, i_13325), chord_13330, Value(q2_13331)}; call(G.mix3_265, undefined, t9567, uint32_t(3)); }); put(H7_13245, Value(t9569), t9568); t9568; }); });
} else {
if (((i_13325 == 1.0) && (m3_13241 > 3.0))) {
(void)({ const Value t9574 = ({ const Value t9570[] = {element(H7_13245, 2.0), ({ Value t9573 = element(H7_13245, 1.0); add(t9573, Value(({ Value t9572 = element(G23_13246, 0.0); (num(t9572) * ({ Value t9571 = element(X_13239, 2.0); (num(t9571) - num(element(X_13239, 1.0))); })); }))); }), Value(q2_13331)}; call(G.mix3_265, undefined, t9570, uint32_t(3)); }); put(H7_13245, Value(2.0), t9574); t9574; });
} else {
if ((m3_13241 > 3.0)) {
(void)({ const Value t9579 = ({ const Value t9575[] = {element(H7_13245, (m3_13241 - 2.0)), Value(({ Value t9578 = element(H7_13245, (m3_13241 - 1.0)); (num(t9578) - ({ Value t9577 = element(G23_13246, (m3_13241 - 1.0)); (num(t9577) * ({ Value t9576 = element(X_13239, (m3_13241 - 1.0)); (num(t9576) - num(element(X_13239, (m3_13241 - 2.0)))); })); })); })), Value(q2_13331)}; call(G.mix3_265, undefined, t9575, uint32_t(3)); }); put(H7_13245, Value((m3_13241 - 2.0)), t9579); t9579; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13324)) {
break;
}
}
} }
(void)f635(0.985, m3_13241, lim9_13229, X_13239, H7_13245);
(void)f634(m3_13241, H7_13245, X_13239, G23_13246);
{ double i_13332 = 1.0;
for (; (i_13332 < m3_13241); (i_13332 = (i_13332 + 1.0))) {
{
double A3_13333 = (std::fabs(({ Value t9581 = element(G23_13246, i_13332); (num(t9581) - num(element(G23_13246, (i_13332 - 1.0)))); })) * 100.0); Value K2_13334 = (({ Value t9582 = element(G23_13246, i_13332); less(t9582, element(G23_13246, (i_13332 - 1.0)), 0); }) ? Kc_13230 : Ks_13231); double have3_13335 = ({ double t9585 = ({ Value t9583 = element(X_13239, i_13332); (num(t9583) - num(element(X_13239, (i_13332 - 1.0)))); }); Jmin(t9585, ({ Value t9584 = element(X_13239, (i_13332 + 1.0)); (num(t9584) - num(element(X_13239, i_13332))); })); });
(void)({ double t9590 = i_13332; ({ const double t9589 = (num(({ const Value t9586[] = {Value(({ double t9588 = ((1.5 * num(K2_13334)) * A3_13333); (t9588 * num(({ const Value t9587[] = {Value(1.0), Value(2.2), call(r4_13223, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9587, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13335)), Value(have3_13335)}; call(G.clamp4_264, undefined, t9586, uint32_t(3)); })) / 2.0); put(E2_13247, Value(t9590), Value(t9589)); t9589; }); });
}
} }
(void)({ const Value t9591 = global(NM(50), SITE(5856)); ({ const Value t9592[] = {out10_13228, made(SHAPE(90), {X_13239, H7_13245, G23_13246, E2_13247, Value(m3_13241), top3_13234->v, peak3_13233->v})}; invoke(t9591, NM(55), SITE(5857), t9592, uint32_t(2)); }); });
Value humps_13250 = Value(array());
Value high4_13252 = Value(function(w637, "high4", 1, {humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2));
(void)({ const Value t9593 = high4_13252; set(out10_13228, NM(227), t9593, SITE(5858)); t9593; });
Value arcs_13253 = Value(array()); Value want_13254 = listed({Value(f734(c2_13221, seed2_13152)), Value(f734(n3_13224, seed2_13152))}); double turn8_13255 = ({ Value t9594 = element(want_13254, 1.0); (num(t9594) - num(element(want_13254, 0.0))); }); double tail4_13256 = Jmin(2400.0, (num(L5_13225) * 0.3)); double stop2_13257 = ((num(L5_13225) - tail4_13256) - 60.0);
Value x_13258 = Value(200.0); double psi_13259 = 0.0; Value side8_13260 = ({ const Value t9595 = r4_13223; invoke(t9595, NM(626), SITE(5859), nullptr, uint32_t(0)); }); double pins_13261 = 0.0;
while (true) {
{
Value pin_13352 = ({ const Value t9622 = ({ const Value t9614 = ({ const Value t9607 = ({ const Value t9601 = get(R6_13222, NM(674), SITE(5860)); !truthy(t9601) ? t9601 : Value(({ Value t9600 = x_13258; less(t9600, ({ const Value t9599 = ({ Value t9597; t9597 = ({ const Value t9598 = get(get(R6_13222, NM(674), SITE(5861)), NM(680), SITE(5862)); if (t9598.none()) goto L9596; element(t9598, 0.0); }); L9596: t9597; }); !t9599.none() ? t9599 : Value(6000.0); }), 1); })); }); !truthy(t9607) ? t9607 : Value(({ double t9606 = (num(L5_13225) - num(x_13258)); less(Value(t9606), ({ const Value t9605 = ({ Value t9603; t9603 = ({ const Value t9604 = get(get(R6_13222, NM(674), SITE(5863)), NM(680), SITE(5864)); if (t9604.none()) goto L9602; element(t9604, 0.0); }); L9602: t9603; }); !t9605.none() ? t9605 : Value(7000.0); }), 1); })); }); !truthy(t9614) ? t9614 : Value(({ double t9613 = std::fabs(({ Value t9608 = x_13258; (num(t9608) - num(top3_13234->v)); })); less(Value(t9613), ({ const Value t9612 = ({ Value t9610; t9610 = ({ const Value t9611 = get(get(R6_13222, NM(674), SITE(5865)), NM(680), SITE(5866)); if (t9611.none()) goto L9609; element(t9611, 1.0); }); L9609: t9610; }); !t9612.none() ? t9612 : Value(1300.0); }), 1); })); }); !truthy(t9622) ? t9622 : ({ const bool t9621 = (pins_13261 > 0.0); t9621 ? Value(t9621) : ({ const Value t9615 = r4_13223; ({ const Value t9616[] = {({ const Value t9620 = ({ Value t9618; t9618 = ({ const Value t9619 = get(get(R6_13222, NM(674), SITE(5867)), NM(680), SITE(5868)); if (t9619.none()) goto L9617; element(t9619, 2.0); }); L9617: t9618; }); !t9620.none() ? t9620 : Value(0.16); })}; invoke(t9615, NM(642), SITE(5869), t9616, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t9623 = pin_13352; !truthy(t9623) ? t9623 : Value(!truthy(pins_13261)); }))) {
(void)(pins_13261 = (2.0 + std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13352)) {
(pins_13261 = (pins_13261 - 1.0));
} else {
(void)(pins_13261 = 0.0);
}
Value rad3_13353 = (truthy(pin_13352) ? ({ const Value t9624 = r4_13223; ({ const Value t9625[] = {Value(13.0), Value(19.0)}; invoke(t9624, NM(638), SITE(5870), t9625, uint32_t(2)); }); }) : Value(({ Value t9628 = element(get(R6_13222, NM(61), SITE(5871)), 0.0); (num(t9628) * ({ double t9627 = ({ Value t9626 = element(get(R6_13222, NM(61), SITE(5872)), 1.0); (num(t9626) / num(element(get(R6_13222, NM(61), SITE(5873)), 0.0))); }); Jpow(t9627, num(call(r4_13223, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13354 = (turn8_13255 * num(({ const Value t9629[] = {Value((num(x_13258) / stop2_13257))}; call(G.clamp4_264, undefined, t9629, uint32_t(1)); }))); double err_13355 = (want2_13354 - psi_13259); Value free4_13356 = (truthy(pin_13352) ? side8_13260 : ((std::fabs(err_13355) > 0.5) ? Value(Jsign(err_13355)) : (truthy(({ const Value t9630 = r4_13223; ({ const Value t9631[] = {Value(0.62)}; invoke(t9630, NM(642), SITE(5874), t9631, uint32_t(1)); }); })) ? Value((-num(side8_13260))) : side8_13260)));
(void)(side8_13260 = free4_13356);
Value angle_13357 = (truthy(pin_13352) ? ({ const Value t9632 = r4_13223; ({ const Value t9633[] = {Value(2.5), Value(3.0)}; invoke(t9632, NM(638), SITE(5875), t9633, uint32_t(2)); }); }) : Value(({ double t9637 = ({ Value t9636 = ({ const Value t9634 = r4_13223; ({ const Value t9635[] = {Value(0.1), Value(0.62)}; invoke(t9634, NM(638), SITE(5876), t9635, uint32_t(2)); }); }); (num(t9636) * (truthy(get(R6_13222, NM(681), SITE(5877))) ? 1.6 : 1.0)); }); Jmin(t9637, (900.0 / num(rad3_13353))); }))); Value ramp_13358 = (truthy(pin_13352) ? Value(14.0) : ({ const Value t9638[] = {Value((num(rad3_13353) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t9638, uint32_t(3)); })); double len3_13359 = ({ double t9640 = ({ double t9639 = ((num(angle_13357) * num(rad3_13353)) - num(ramp_13358)); Jmax(t9639, (num(ramp_13358) * 0.2)); }); (t9640 + (2.0 * num(ramp_13358))); });
if (less(add(x_13258, Value(len3_13359)), Value(stop2_13257), 1)) {
break;
}
(void)({ const Value t9641 = arcs_13253; ({ const Value t9642[] = {made(SHAPE(91), {x_13258, Value(len3_13359), ramp_13358, Value((num(side8_13260) / num(rad3_13353))), Value(psi_13259), rad3_13353, pin_13352})}; invoke(t9641, NM(2), SITE(5878), t9642, uint32_t(1)); }); });
(void)(psi_13259 = ({ double t9644 = psi_13259; (t9644 + ({ double t9643 = (num(side8_13260) / num(rad3_13353)); (t9643 * (len3_13359 - num(ramp_13358))); })); }));
if (truthy(pin_13352)) {
(void)(side8_13260 = Value((-num(side8_13260))));
}
(void)(x_13258 = ({ Value t9651 = x_13258; add(t9651, add(Value(len3_13359), (truthy(pin_13352) ? ({ const Value t9645 = r4_13223; ({ const Value t9646[] = {Value(90.0), Value(260.0)}; invoke(t9645, NM(638), SITE(5879), t9646, uint32_t(2)); }); }) : Value(({ double t9650 = ({ double t9649 = (num(({ const Value t9647 = r4_13223; ({ const Value t9648[] = {Value(0.2), Value(1.8)}; invoke(t9647, NM(638), SITE(5880), t9648, uint32_t(2)); }); })) * len3_13359); (t9649 * num(get(R6_13222, NM(682), SITE(5881)))); }); (t9650 / (1.0 - num(get(R6_13222, NM(682), SITE(5882))))); }))))); }));
}
}
{
double ramp_13360 = Jmin(300.0, (tail4_13256 / 4.0)); double len3_13361 = (tail4_13256 - 100.0);
(void)({ const Value t9652 = arcs_13253; ({ const Value t9653[] = {made(SHAPE(88), {Value((num(L5_13225) - tail4_13256)), Value(len3_13361), Value(ramp_13360), Value(((turn8_13255 - psi_13259) / (len3_13361 - ramp_13360))), Value(psi_13259), Value(std::fabs(((len3_13361 - ramp_13360) / ({ const double t9654 = (turn8_13255 - psi_13259); truthy(t9654) ? t9654 : 1e-9; }))))})}; invoke(t9652, NM(2), SITE(5883), t9653, uint32_t(1)); }); });
}
Value racing2_13262 = ({ const Value t9657 = ({ const Value t9656 = ({ const Value t9655 = get(opt_13153, NM(654), SITE(5884)); !truthy(t9655) ? t9655 : Value(!truthy(get(R6_13222, NM(462), SITE(5885)))); }); !truthy(t9656) ? t9656 : Value(!equal(get(out10_13228, NM(671), SITE(5886)), TX(486))); }); !truthy(t9657) ? t9657 : Value(!equal(get(out10_13228, NM(671), SITE(5887)), TX(593))); });
if (truthy(racing2_13262)) {
(void)({ const double t9658 = 0.0; set(arcs_13253, NM(82), Value(t9658), SITE(5888)); t9658; });
} else {
if (((!truthy(get(R6_13222, NM(462), SITE(5889))) && !equal(get(out10_13228, NM(671), SITE(5890)), TX(486))) && !truthy(({ const Value t9659 = arcs_13253; ({ const Value t9660[] = {Value(function(w638, "", 1, {}, 2))}; invoke(t9659, NM(73), SITE(5891), t9660, uint32_t(1)); }); })))) {
{
Value d_13363 = ({ const Value t9661[] = {seed2_13152->v, add(Value(9100.0), get(c2_13221, NM(532), SITE(5892))), get(c2_13221, NM(580), SITE(5893))}; call(G.dice2_1411, undefined, t9661, uint32_t(3)); }); bool hilly_13364 = (!!truthy(({ const Value t9662 = get(R6_13222, NM(681), SITE(5894)); truthy(t9662) ? t9662 : get(R6_13222, NM(674), SITE(5895)); })) && !truthy(get(R6_13222, NM(366), SITE(5896)))); bool vast_13365 = (!hilly_13364 && less(get(R6_13222, NM(682), SITE(5897)), Value(0.64), 3)); const Value t9663 = listOf((equal(get(out10_13228, NM(671), SITE(5898)), TX(593)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13364 ? listed({Value(640.0), Value(1500.0)}) : (vast_13365 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13366 = element(t9663, 0.0); Value hi_13367 = element(t9663, 1.0); double most2_13368 = 1.0;
(void)({ const double t9664 = 0.0; set(arcs_13253, NM(82), Value(t9664), SITE(5899)); t9664; });
Value x2_13369 = ({ const Value t9665 = d_13363; ({ const Value t9666[] = {Value(120.0), Value(500.0)}; invoke(t9665, NM(638), SITE(5900), t9666, uint32_t(2)); }); }); double psi2_13370 = 0.0; Value side9_13371 = ({ const Value t9667 = d_13363; invoke(t9667, NM(626), SITE(5901), nullptr, uint32_t(0)); }); double run9_13372 = 0.0;
double room9_13373 = (hilly_13364 ? 0.62 : 0.55);
{ double n4_13378 = 0.0;
for (; (n4_13378 < 400.0); (n4_13378 = (n4_13378 + 1.0))) {
{
double rad3_13379 = (num(lo_13366) * ({ double t9669 = (num(hi_13367) / num(lo_13366)); Jpow(t9669, num(call(d_13363, undefined, nullptr, uint32_t(0)))); })); double err_13380 = ({ double t9671 = (turn8_13255 * num(({ const Value t9670[] = {Value((num(x2_13369) / stop2_13257))}; call(G.clamp4_264, undefined, t9670, uint32_t(1)); }))); (t9671 - psi2_13370); });
(void)(side9_13371 = ((std::fabs(err_13380) > 0.3) ? Value(Jsign(err_13380)) : (truthy(({ const Value t9672 = d_13363; ({ const Value t9673[] = {Value(0.72)}; invoke(t9672, NM(642), SITE(5902), t9673, uint32_t(1)); }); })) ? Value((-num(side9_13371))) : side9_13371)));
if (((room9_13373 + (num(side9_13371) * err_13380)) < 0.16)) {
(void)(side9_13371 = Value((-num(side9_13371))));
}
double angle_13381 = ({ double t9678 = (room9_13373 + (num(side9_13371) * err_13380)); Jmin(Jmin(t9678, num((hilly_13364 ? ({ const Value t9674 = d_13363; ({ const Value t9675[] = {Value(0.3), Value(most2_13368)}; invoke(t9674, NM(638), SITE(5903), t9675, uint32_t(2)); }); }) : ({ const Value t9676 = d_13363; ({ const Value t9677[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13363, undefined, nullptr, uint32_t(0))))))}; invoke(t9676, NM(638), SITE(5904), t9677, uint32_t(2)); }); })))), (2100.0 / rad3_13379)); }); Value ramp2_13382 = ({ const Value t9679[] = {Value(((rad3_13379 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13379))), Value(Jmax(330.0, (80000.0 / rad3_13379)))}; call(G.clamp4_264, undefined, t9679, uint32_t(3)); }); double len4_13383 = ({ Value t9680 = add(Value((angle_13381 * rad3_13379)), ramp2_13382); Jmax(num(t9680), (2.2 * num(ramp2_13382))); });
if (less(add(x2_13369, Value(len4_13383)), Value(stop2_13257), 1)) {
break;
}
(void)({ const Value t9681 = arcs_13253; ({ const Value t9682[] = {made(SHAPE(88), {x2_13369, Value(len4_13383), ramp2_13382, Value((num(side9_13371) / rad3_13379)), Value(psi2_13370), Value(rad3_13379)})}; invoke(t9681, NM(2), SITE(5905), t9682, uint32_t(1)); }); });
(void)(psi2_13370 = ({ double t9684 = psi2_13370; (t9684 + ({ double t9683 = (num(side9_13371) / rad3_13379); (t9683 * (len4_13383 - num(ramp2_13382))); })); }));
if ((run9_13372 <= 0.0)) {
(void)(run9_13372 = (1.0 + std::floor((num(call(d_13363, undefined, nullptr, uint32_t(0))) * (vast_13365 ? 1.7 : 4.5)))));
}
(void)(x2_13369 = ({ Value t9691 = x2_13369; add(t9691, add(Value(len4_13383), (((run9_13372 = (run9_13372 - 1.0)) > 0.0) ? ({ const Value t9685 = d_13363; ({ const Value t9686[] = {Value(20.0), Value(170.0)}; invoke(t9685, NM(638), SITE(5906), t9686, uint32_t(2)); }); }) : (vast_13365 ? ({ const Value t9687 = d_13363; ({ const Value t9688[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13222, NM(682), SITE(5907))) - 0.6)))))}; invoke(t9687, NM(638), SITE(5908), t9688, uint32_t(2)); }); }) : ({ const Value t9689 = d_13363; ({ const Value t9690[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13222, NM(682), SITE(5909))))))}; invoke(t9689, NM(638), SITE(5910), t9690, uint32_t(2)); }); }))))); }));
}
} }
double from4_13374 = Jmax(num((less(x2_13369, Value(stop2_13257), 1) ? Value((num(L5_13225) - tail4_13256)) : x2_13369)), (stop2_13257 - 1500.0)); double rest5_13375 = ((num(L5_13225) - from4_13374) - 120.0); double ramp_13376 = Jmin(320.0, (rest5_13375 / 4.0)); double len3_13377 = rest5_13375;
(void)({ const Value t9692 = arcs_13253; ({ const Value t9693[] = {made(SHAPE(88), {Value(from4_13374), Value(len3_13377), Value(ramp_13376), Value(((turn8_13255 - psi2_13370) / (len3_13377 - ramp_13376))), Value(psi2_13370), Value(std::fabs(((len3_13377 - ramp_13376) / ({ const double t9694 = (turn8_13255 - psi2_13370); truthy(t9694) ? t9694 : 1e-9; }))))})}; invoke(t9692, NM(2), SITE(5911), t9693, uint32_t(1)); }); });
}
}
}
Value bend4_13263 = Value(function(w639, "bend4", 1, {arcs_13253, want_13254}, 2));
(void)({ const Value t9695 = bend4_13263; set(out10_13228, NM(683), t9695, SITE(5912)); t9695; });
(void)({ const Value t9696 = arcs_13253; set(out10_13228, NM(684), t9696, SITE(5913)); t9696; });
Value items_13264 = Value(array()); Value taken2_13265 = Value(array());
(void)({ const Value t9697 = items_13264; set(out10_13228, NM(637), t9697, SITE(5914)); t9697; });

Value put7_13267 = Value(function(w642, "put7", 2, {c2_13221, items_13264}, 2));
Value fuelAt_13268 = ((!truthy(get(R6_13222, NM(685), SITE(5922))) && !truthy(get(R6_13222, NM(674), SITE(5923)))) ? Value(array()) : (truthy(get(R6_13222, NM(674), SITE(5921))) ? listed({Value(Jmax(1900.0, ({ Value t9700 = element(foot8_13235, 0.0); (num(t9700) - num(({ const Value t9698 = r4_13223; ({ const Value t9699[] = {Value(900.0), Value(1800.0)}; invoke(t9698, NM(638), SITE(5915), t9699, uint32_t(2)); }); }))); }))), Value(({ double t9704 = (num(L5_13225) - 1900.0); Jmin(t9704, num(({ Value t9703 = element(foot8_13235, 1.0); add(t9703, ({ const Value t9701 = r4_13223; ({ const Value t9702[] = {Value(900.0), Value(1800.0)}; invoke(t9701, NM(638), SITE(5916), t9702, uint32_t(2)); }); })); }))); }))}) : ({ const Value t9709 = ({ Arr* t9705 = array(1); spread(t9705, ({ const Value t9708 = ({ const Value t9706[] = {Value(Jmax(1.0, Jround((({ double t9707 = (num(L5_13225) / G.KM_1410); (t9707 / num(get(R6_13222, NM(685), SITE(5918)))); }) + 0.15))))}; call(global(NM(122), SITE(5917)), undefined, t9706, uint32_t(1)); }); invoke(t9708, NM(112), SITE(5919), nullptr, uint32_t(0)); })); Value{t9705}; }); ({ const Value t9710[] = {Value(function(w643, "", 3, {r4_13223, L5_13225}, 2))}; invoke(t9709, NM(16), SITE(5920), t9710, uint32_t(1)); }); })));
Value nth2_13269 = ({ const Value t9711 = f699(get(c2_13221, NM(580), SITE(5924)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t9712[] = {Value(function(w644, "", 2, {c2_13221, Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), get(c2_13221, NM(580), SITE(5925))}; invoke(t9711, NM(132), SITE(5926), t9712, uint32_t(2)); }); });
Value towny_13270 = f693(c2_13221, TX(486), REG_13155); bool first4_13271 = ({ Value t9715 = get(c2_13221, NM(532), SITE(5927)); equal(t9715, ({ const Value t9713 = f699(get(c2_13221, NM(580), SITE(5928)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t9714[] = {Value(function(w645, "", 1, {c2_13221}, 2))}; invoke(t9713, NM(686), SITE(5929), t9714, uint32_t(1)); }); })); });
(void)({ const Value t9716 = fuelAt_13268; ({ const Value t9717[] = {Value(function(w648, "", 2, {L5_13225, high4_13252, taken2_13265, R6_13222, put7_13267, r4_13223, c2_13221, Value(first4_13271), nth2_13269, out10_13228, Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0), towny_13270, Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), items_13264, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9716, NM(21), SITE(5930), t9717, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(674), SITE(5931)))) {
{
(void)({ Value t9724 = top3_13234->v; f642(TX(594), t9724, made(SHAPE(92), {({ Value t9723 = ({ const Value t9718 = r4_13223; ({ const Value t9719[] = {({ const Value t9720 = get(NAMES14_13157->v, NM(674), SITE(5932)); truthy(t9720) ? t9720 : get(NAMES14_13157->v, NM(60), SITE(5933)); })}; invoke(t9718, NM(267), SITE(5934), t9719, uint32_t(1)); }); }); add(t9723, (truthy(({ const Value t9721 = r4_13223; ({ const Value t9722[] = {Value(0.7)}; invoke(t9721, NM(642), SITE(5937), t9722, uint32_t(1)); }); })) ? element(get(NAMES14_13157->v, NM(687), SITE(5935)), 0.0) : element(get(NAMES14_13157->v, NM(687), SITE(5936)), 1.0))); }), Value(Jround(num(element(f637(top3_13234->v, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0))))}), c2_13221, items_13264); });
(void)({ Value t9725 = add(top3_13234->v, Value(130.0)); f642(TX(595), t9725, made(SHAPE(93), {TX(596)}), c2_13221, items_13264); });
if (truthy(get(get(R6_13222, NM(674), SITE(5938)), NM(688), SITE(5939)))) {
(void)({ Value t9729 = add(top3_13234->v, Value(40.0)); f642(TX(587), t9729, made(SHAPE(94), {get(get(R6_13222, NM(674), SITE(5940)), NM(688), SITE(5941)), Value(62.0), Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t9726 = r4_13223; ({ const Value t9727[] = {({ const Value t9728 = get(NAMES14_13157->v, NM(674), SITE(5942)); truthy(t9728) ? t9728 : get(NAMES14_13157->v, NM(60), SITE(5943)); })}; invoke(t9726, NM(267), SITE(5944), t9727, uint32_t(1)); }); })}), c2_13221, items_13264); });
}
(void)({ const Value t9730 = taken2_13265; ({ const Value t9731[] = {listed({Value((num(top3_13234->v) - 500.0)), add(top3_13234->v, Value(500.0))})}; invoke(t9730, NM(2), SITE(5945), t9731, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13222, NM(674), SITE(5946)))) {
{
Value pins2_13427 = ({ const Value t9732 = arcs_13253; ({ const Value t9733[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9732, NM(70), SITE(5947), t9733, uint32_t(1)); }); });
(void)({ const Value t9734 = pins2_13427; ({ const Value t9735[] = {Value(function(w653, "", 2, {put7_13267, Value(reinterpret_cast<uint64_t>(top3_13234), 0), pins2_13427, high4_13252, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246, c2_13221, items_13264}, 2))}; invoke(t9734, NM(21), SITE(5948), t9735, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9736 = get(R6_13222, NM(462), SITE(5949)); !truthy(t9736) ? t9736 : Value(!truthy(get(R6_13222, NM(142), SITE(5950)))); }))) {
{
Value name_13433 = f698(r4_13223, ({ const Value t9737 = get(R6_13222, NM(689), SITE(5951)); truthy(t9737) ? t9737 : get(NAMES14_13157->v, NM(690), SITE(5952)); }), NAMES14_13157);
const Value t9743 = listOf((truthy(({ const Value t9742 = get(land3_13154->v, NM(458), SITE(5953)); !truthy(t9742) ? t9742 : get(R6_13222, NM(256), SITE(5954)); })) ? listed({Value(({ double t9739 = ({ double t9738 = G.OPEN_991; (t9738 - num(element(G.PAVED_992, 0.0))); }); (t9739 - (truthy(f693(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(597), REG_13155)) ? G.OPEN_991 : 0.0)); })), Value(({ double t9741 = ({ double t9740 = G.OPEN_991; (t9740 - num(element(G.PAVED_992, 1.0))); }); (t9741 - (truthy(f693(f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(597), REG_13155)) ? G.OPEN_991 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13434 = element(t9743, 0.0); Value b_13435 = element(t9743, 1.0);
(void)f642(TX(486), a2_13434, made(SHAPE(95), {name_13433, Value((num(add(get(c2_13221, NM(461), SITE(5955)), L5_13225)) - num(b_13435)))}), c2_13221, items_13264);
}
}
if (truthy(get(R6_13222, NM(142), SITE(5956)))) {
(void)({ const Value t9744 = R6_13222; ({ const Value t9745[] = {out10_13228, made(SHAPE(96), {put7_13267, r4_13223, seed2_13152->v, Value(function(w656, "name", 0, {r4_13223, c2_13221, Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0)}, 2)), Value(function(w657, "fuel", 2, {taken2_13265, put7_13267, r4_13223, c2_13221, Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0), items_13264}, 2))})}; invoke(t9744, NM(142), SITE(5957), t9745, uint32_t(2)); }); });
}
Value build10_13273 = ({ const Value t9746 = get(R6_13222, NM(692), SITE(5958)); truthy(t9746) ? t9746 : Value(array()); });
for (Walk t9747(build10_13273); t9747.next();) { const Value t9748 = listOf(t9747.now()); Value kind4_13438 = element(t9748, 0.0); Value n4_13439 = element(t9748, 1.0); Value a2_13440 = element(t9748, 2.0); Value b_13441 = element(t9748, 3.0); Value da_13442 = element(t9748, 4.0); Value db5_13443 = element(t9748, 5.0);
{ double q2_13444 = std::floor(num(add(n4_13439, call(r4_13223, undefined, nullptr, uint32_t(0)))));
for (; (q2_13444 > 0.0); (q2_13444 = (q2_13444 - 1.0))) {
{ double t_13445 = 0.0;
for (; (t_13445 < 14.0); (t_13445 = (t_13445 + 1.0))) {
{
Value len3_13446 = ({ const Value t9751 = r4_13223; ({ const Value t9752[] = {a2_13440, b_13441}; invoke(t9751, NM(638), SITE(5959), t9752, uint32_t(2)); }); }); Value x2_13447 = ({ const Value t9753 = r4_13223; ({ const Value t9754[] = {Value(900.0), Value((num(L5_13225) - 900.0))}; invoke(t9753, NM(638), SITE(5960), t9754, uint32_t(2)); }); });
if (truthy(({ const Value t9757 = ({ const Value t9755 = arcs_13253; ({ const Value t9756[] = {Value(function(w658, "", 1, {x2_13447, len3_13446}, 2))}; invoke(t9755, NM(73), SITE(5961), t9756, uint32_t(1)); }); }); truthy(t9757) ? t9757 : Value(!f640(x2_13447, len3_13446, 260.0, L5_13225, taken2_13265)); }))) {
continue;
}
if (equal(kind4_13438, TX(592))) {
{
double depth2_13449 = ({ Value t9762 = ({ const Value t9758 = r4_13223; ({ const Value t9759[] = {da_13442, db5_13443}; invoke(t9758, NM(638), SITE(5962), t9759, uint32_t(2)); }); }); Jmin(num(t9762), ({ Value t9761 = element(f637(x2_13447, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0); (num(t9761) - num(({ const Value t9760 = get(R6_13222, NM(433), SITE(5963)); !t9760.none() ? t9760 : Value((-99.0)); }))); })); });
Value it_13450 = ({ double t9766 = (num(x2_13447) - (num(len3_13446) / 2.0)); f642(kind4_13438, Value(t9766), made(SHAPE(97), {len3_13446, Value(depth2_13449), ({ Value t9763 = add(get(c2_13221, NM(461), SITE(5964)), x2_13447); add(t9763, Value((num(len3_13446) / 2.0))); }), ({ const Value t9764 = r4_13223; ({ const Value t9765[] = {get(NAMES14_13157->v, NM(676), SITE(5965))}; invoke(t9764, NM(267), SITE(5966), t9765, uint32_t(1)); }); })}), c2_13221, items_13264); });
if (truthy(get(R6_13222, NM(89), SITE(5967)))) {
{
(void)({ const bool t9767 = true; set(it_13450, NM(137), Value(t9767), SITE(5968)); t9767; });
if (less(len3_13446, Value(1450.0), 1)) {
{
Value H8_13451 = ({ const Value t9768 = r4_13223; ({ Arr* t9769 = array(1); spread(t9769, get(R6_13222, NM(89), SITE(5969))); const Value t9769r = invoke(t9768, NM(638), SITE(5970), t9769->a, uint32_t(t9769->n)); keep(t9769); t9769r; }); }); double half6_13452 = Jmax(((num(H8_13451) * G.PI2_1408) / 0.084), 500.0);
(void)({ const Value t9770 = humps_13250; ({ const Value t9771[] = {listed({add(x2_13447, Value(({ double t9772 = (((num(len3_13446) / 2.0) - half6_13452) - 60.0); (t9772 * ((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13452), H8_13451})}; invoke(t9770, NM(2), SITE(5971), t9771, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t9777 = (num(x2_13447) - (num(len3_13446) / 2.0)); f642(kind4_13438, Value(t9777), made(SHAPE(98), {len3_13446, ({ Value t9773 = add(get(c2_13221, NM(461), SITE(5972)), x2_13447); add(t9773, Value((num(len3_13446) / 2.0))); }), ({ Value t9776 = f698(r4_13223, ({ const Value t9774 = get(R6_13222, NM(694), SITE(5973)); truthy(t9774) ? t9774 : get(c2_13221, NM(199), SITE(5974)); }), NAMES14_13157); add(t9776, ({ const Value t9775 = get(land3_13154->v, NM(695), SITE(5975)); !t9775.none() ? t9775 : TX(598); })); })}), c2_13221, items_13264); });
}
break;
}
} }
} }
}
Value seen4_13274 = construct(global(NM(306), SITE(5976)), nullptr, uint32_t(0)); Value sights9_13275 = ({ const Value t9778 = get(R6_13222, NM(696), SITE(5977)); ({ const Value t9779[] = {Value(function(w659, "", 1, {c2_13221, Value(reinterpret_cast<uint64_t>(owners_13179), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0)}, 2))}; invoke(t9778, NM(70), SITE(5978), t9779, uint32_t(1)); }); });
Value was_13276 = Value(array());
Value put__13277 = Value(array());
if (truthy(lengthOf(sights9_13275, SITE(5979)))) {
{ Box* x2_13457 = box((truthy(get(R6_13222, NM(177), SITE(5987))) ? ({ const Value t9788 = r4_13223; ({ Arr* t9789 = array(1); spread(t9789, get(R6_13222, NM(177), SITE(5984))); const Value t9789r = invoke(t9788, NM(638), SITE(5985), t9789->a, uint32_t(t9789->n)); keep(t9789); t9789r; }); }) : ({ const Value t9790 = r4_13223; ({ const Value t9791[] = {Value(2500.0), Value(7000.0)}; invoke(t9790, NM(638), SITE(5986), t9791, uint32_t(2)); }); })));
for (bool t9787 = false;; t9787 = true) { if (t9787) { x2_13457 = box(x2_13457->v); (void)(x2_13457->v = ({ Value t9786 = x2_13457->v; add(t9786, (truthy(get(R6_13222, NM(462), SITE(5983))) ? ({ const Value t9780 = r4_13223; ({ const Value t9781[] = {Value(1400.0), Value(2400.0)}; invoke(t9780, NM(638), SITE(5980), t9781, uint32_t(2)); }); }) : ({ Value t9785 = ({ const Value t9782 = get(R6_13222, NM(359), SITE(5981)); truthy(t9782) ? t9782 : Value(3200.0); }); add(t9785, Value(({ Value t9784 = ({ const Value t9783 = get(R6_13222, NM(697), SITE(5982)); truthy(t9783) ? t9783 : Value(5200.0); }); (num(t9784) * (-std::log((1.0 - (0.95 * num(call(r4_13223, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t9792 = x2_13457->v; less(t9792, Value((num(L5_13225) - (truthy(get(R6_13222, NM(177), SITE(5988))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f662(sights9_13275, seen4_13274, x2_13457, was_13276, put__13277), SITE(5989)))) {
{
if (truthy(({ const Value t9793 = sights9_13275; ({ const Value t9794[] = {Value(function(w665, "", 1, {seen4_13274}, 2))}; invoke(t9793, NM(529), SITE(5990), t9794, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t9797 = listOf(({ const Value t9795 = r4_13223; ({ const Value t9796[] = {f662(sights9_13275, seen4_13274, x2_13457, was_13276, put__13277)}; invoke(t9795, NM(267), SITE(5991), t9796, uint32_t(1)); }); })); Value what_13459 = element(t9797, 0.0); Value a2_13460 = element(t9797, 1.0); Value b_13461 = element(t9797, 2.0); Value flat12_13462 = element(t9797, 3.0); Value z_13463 = ({ const Value t9798 = r4_13223; ({ const Value t9799[] = {a2_13460, b_13461}; invoke(t9798, NM(638), SITE(5992), t9799, uint32_t(2)); }); });
(void)({ const Value t9800 = was_13276; ({ const Value t9801[] = {what_13459}; invoke(t9800, NM(2), SITE(5993), t9801, uint32_t(1)); }); });
if (truthy(({ const bool t9804 = !truthy(({ const Value t9802 = G.MANY2_985; ({ const Value t9803[] = {what_13459}; invoke(t9802, NM(84), SITE(5994), t9803, uint32_t(1)); }); })); t9804 ? Value(t9804) : get(R6_13222, NM(462), SITE(5995)); }))) {
(void)({ const Value t9805 = seen4_13274; ({ const Value t9806[] = {what_13459}; invoke(t9805, NM(307), SITE(5996), t9806, uint32_t(1)); }); });
}
if (truthy(({ const Value t9810 = ({ const Value t9807 = get(R6_13222, NM(89), SITE(5997)); !truthy(t9807) ? t9807 : Value(less(z_13463, Value(130.0), 0)); }); !truthy(t9810) ? t9810 : ({ const Value t9808 = items_13264; ({ const Value t9809[] = {Value(function(w666, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13457), 0)}, 2))}; invoke(t9808, NM(73), SITE(5998), t9809, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9811 = was_13276; invoke(t9811, NM(79), SITE(5999), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13462, TX(117))) {
{
if (({ Value t9812 = element(f637(x2_13457->v, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0); less(t9812, add(get(get(R6_13222, NM(676), SITE(6000)), NM(677), SITE(6001)), Value(14.0)), 1); })) {
{
(void)({ const Value t9813 = was_13276; invoke(t9813, NM(79), SITE(6002), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13462)) {
{
double low9_13470 = 9.0; Value x12_13471 = x2_13457->v;
{ double q2_13472 = (-10.0);
for (; (q2_13472 <= 10.0); (q2_13472 = (q2_13472 + 1.0))) {
{
Value e_13473 = ({ const Value t9815[] = {({ Value t9816 = x2_13457->v; add(t9816, Value((q2_13472 * 120.0))); }), Value(Jmin(1500.0, num(x2_13457->v))), Value(({ double t9817 = (num(L5_13225) - 1500.0); Jmax(t9817, num(x2_13457->v)); }))}; call(G.clamp4_264, undefined, t9815, uint32_t(3)); }); double v_13474 = num(({ Value t9822 = ({ const Value t9818 = global(NM(14), SITE(6003)); ({ Arr* t9819 = array(1); spread(t9819, ({ const Value t9820 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t9821[] = {Value(function(w667, "", 1, {high4_13252, e_13473, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9820, NM(16), SITE(6004), t9821, uint32_t(1)); }); })); const Value t9819r = invoke(t9818, NM(130), SITE(6005), t9819->a, uint32_t(t9819->n)); keep(t9819); t9819r; }); }); add(t9822, Value((std::fabs(q2_13472) * 0.0004))); }));
if ((v_13474 < low9_13470)) {
{
(void)(low9_13470 = v_13474);
(void)(x12_13471 = e_13473);
}
}
}
} }
if ((low9_13470 > 0.034)) {
{
(void)({ const Value t9823 = was_13276; invoke(t9823, NM(79), SITE(6006), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13457->v = x12_13471);
}
}
}
if (({ Value t9827 = lengthOf(was_13276, SITE(6007)); less(t9827, Value(Jmin(4.0, (num(get(({ const Value t9824[] = {({ const Value t9825 = sights9_13275; ({ const Value t9826[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9825, NM(16), SITE(6008), t9826, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6009)), t9824, uint32_t(1)); }), NM(111), SITE(6010))) - 1.0))), 1); })) {
(void)({ const Value t9828 = was_13276; invoke(t9828, NM(224), SITE(6011), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t9831 = f660(what_13459, x2_13457->v, put__13277); truthy(t9831) ? t9831 : ({ const Value t9829 = put__13277; ({ const Value t9830[] = {Value(function(w669, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13457), 0)}, 2))}; invoke(t9829, NM(73), SITE(6012), t9830, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9832 = was_13276; invoke(t9832, NM(79), SITE(6013), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t9833 = x2_13457->v; add(t9833, Value((num(z_13463) * 0.9))); }), L5_13225, 0) && !(equal(what_13459, TX(599)) && !f640(x2_13457->v, Value(900.0), 100.0, L5_13225, taken2_13265)))) {
(void)({ const Value t9834 = put__13277; ({ const Value t9835[] = {listed({what_13459, x2_13457->v})}; invoke(t9834, NM(2), SITE(6014), t9835, uint32_t(1)); }); });
(void)({ Value t9838 = x2_13457->v; f642(TX(587), t9838, made(SHAPE(94), {what_13459, z_13463, Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t9836 = listed({TX(600), TX(601), TX(602), TX(603), TX(604), TX(605)}); ({ const Value t9837[] = {what_13459}; invoke(t9836, NM(443), SITE(6016), t9837, uint32_t(1)); }); })) ? f698(r4_13223, get(c2_13221, NM(199), SITE(6015)), NAMES14_13157) : TX(2))}), c2_13221, items_13264); });
}
}
} }
}
{ double x2_13478 = ({ Value t9846 = ({ const Value t9844 = r4_13223; ({ const Value t9845[] = {Value(3.0), Value(7.0)}; invoke(t9844, NM(638), SITE(6018), t9845, uint32_t(2)); }); }); (num(t9846) * G.KM_1410); });
for (; ({ double t9847 = x2_13478; (t9847 < (num(L5_13225) - 2000.0)); }); (void)(x2_13478 = ({ double t9842 = x2_13478; (t9842 + ({ Value t9841 = ({ const Value t9839 = r4_13223; ({ const Value t9840[] = {Value(9.0), Value(15.0)}; invoke(t9839, NM(638), SITE(6017), t9840, uint32_t(2)); }); }); (num(t9841) * G.KM_1410); })); }))) {
{
double at20_13479 = 0.0; double low9_13480 = 1.0;
if ((!equal(get(land3_13154->v, NM(698), SITE(6019)), Value(false)) && !equal(get(opt_13153, NM(654), SITE(6020)), Value(1.0)))) {
{ double q2_13481 = 0.0;
for (; (q2_13481 < 17.0); (q2_13481 = (q2_13481 + 1.0))) {
{
double y_13482 = ({ double t9850 = x2_13478; (t9850 + (({ double t9849 = (truthy(double(i32(q2_13481) & i32(1.0))) ? 1.0 : (-1.0)); (t9849 * double(i32((q2_13481 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13482 < 1500.0) || (y_13482 > (num(L5_13225) - 1500.0))) || equal(({ Value t9852; t9852 = ({ const Value t9853 = land3_13154->v; const Value t9854 = get(t9853, NM(647), SITE(6021)); if (t9854.none()) goto L9851; ({ const Value t9855[] = {out10_13228, Value(y_13482)}; call(t9854, t9853, t9855, uint32_t(2)); }); }); L9851: t9852; }), Value(false)))) {
continue;
}
double v_13483 = num(({ Value t9860 = ({ const Value t9856 = global(NM(14), SITE(6022)); ({ Arr* t9857 = array(1); spread(t9857, ({ const Value t9858 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t9859[] = {Value(function(w670, "", 1, {high4_13252, Value(y_13482), humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9858, NM(16), SITE(6023), t9859, uint32_t(1)); }); })); const Value t9857r = invoke(t9856, NM(130), SITE(6024), t9857->a, uint32_t(t9857->n)); keep(t9857); t9857r; }); }); add(t9860, Value((q2_13481 * 0.0004))); }));
if (((v_13483 < low9_13480) && !truthy(({ const Value t9861 = taken2_13265; ({ const Value t9862[] = {Value(function(w671, "", 1, {Value(y_13482)}, 2))}; invoke(t9861, NM(73), SITE(6025), t9862, uint32_t(1)); }); })))) {
{
(void)(low9_13480 = v_13483);
(void)(at20_13479 = y_13482);
}
}
}
} }
}
if (truthy(({ const Value t9864 = ({ const double t9863 = at20_13479; !truthy(t9863) ? Value(t9863) : Value((low9_13480 < 0.06)); }); !truthy(t9864) ? t9864 : Value(f640(Value(at20_13479), Value(200.0), 200.0, L5_13225, taken2_13265)); }))) {
(void)({ double t9866 = at20_13479; f642(TX(55), Value(t9866), made(SHAPE(99), {f698(r4_13223, get(c2_13221, NM(199), SITE(6026)), NAMES14_13157), Value(std::floor((num(({ const Value t9865[] = {seed2_13152->v, Value(77.0), Value(Jround(at20_13479))}; call(G.hash_268, undefined, t9865, uint32_t(3)); })) * 1000000.0)))}), c2_13221, items_13264); });
}
}
} }
if (truthy(get(R6_13222, NM(699), SITE(6027)))) {
{ double q2_13486 = 0.0;
for (; (q2_13486 < 2.0); (q2_13486 = (q2_13486 + 1.0))) {
{
Value x2_13487 = ({ const Value t9868 = r4_13223; ({ const Value t9869[] = {Value(3000.0), Value((num(L5_13225) - 2500.0))}; invoke(t9868, NM(638), SITE(6028), t9869, uint32_t(2)); }); });
if (f640(x2_13487, Value(100.0), 150.0, L5_13225, taken2_13265)) {
(void)f642(TX(595), x2_13487, made(SHAPE(93), {f698(r4_13223, get(c2_13221, NM(199), SITE(6029)), NAMES14_13157)}), c2_13221, items_13264);
}
}
} }
}
(void)({ const Value t9870 = Value(array()); set(out10_13228, NM(156), t9870, SITE(6030)); t9870; });
{ double x2_13488 = ({ Value t9874 = ({ const Value t9872 = r4_13223; ({ const Value t9873[] = {Value(1.0), Value(9.0)}; invoke(t9872, NM(638), SITE(6031), t9873, uint32_t(2)); }); }); (num(t9874) * G.KM_1410); });
for (; ({ double t9875 = x2_13488; (t9875 < (num(L5_13225) - 3000.0)); }); ) {
{
double len3_13489 = ({ Value t9878 = ({ const Value t9876 = r4_13223; ({ const Value t9877[] = {Value(3.0), Value(11.0)}; invoke(t9876, NM(638), SITE(6032), t9877, uint32_t(2)); }); }); (num(t9878) * G.KM_1410); });
(void)({ const Value t9879 = get(out10_13228, NM(156), SITE(6033)); ({ const Value t9880[] = {made(SHAPE(100), {Value(x2_13488), Value(({ double t9881 = (num(L5_13225) - 500.0); Jmin(t9881, (x2_13488 + len3_13489)); })), ({ const bool t9884 = !!truthy(get(R6_13222, NM(701), SITE(6034))); t9884 ? Value(t9884) : ({ const Value t9882 = r4_13223; ({ const Value t9883[] = {Value(0.3)}; invoke(t9882, NM(642), SITE(6035), t9883, uint32_t(1)); }); }); })})}; invoke(t9879, NM(2), SITE(6036), t9880, uint32_t(1)); }); });
(void)(x2_13488 = ({ double t9888 = x2_13488; (t9888 + (len3_13489 + ({ Value t9887 = ({ const Value t9885 = r4_13223; ({ const Value t9886[] = {Value(4.0), Value(16.0)}; invoke(t9885, NM(638), SITE(6037), t9886, uint32_t(2)); }); }); (num(t9887) * G.KM_1410); }))); }));
}
} }
if (truthy(({ const Value t9890 = ({ const Value t9889 = get(R6_13222, NM(674), SITE(6038)); truthy(t9889) ? t9889 : get(R6_13222, NM(462), SITE(6039)); }); truthy(t9890) ? t9890 : get(R6_13222, NM(702), SITE(6040)); }))) {
(void)({ const double t9891 = 0.0; set(get(out10_13228, NM(156), SITE(6041)), NM(82), Value(t9891), SITE(6042)); t9891; });
}
(void)({ const Value t9892 = Value(array()); set(out10_13228, NM(703), t9892, SITE(6043)); t9892; });
{ double x2_13490 = 0.0;
for (; less(Value(x2_13490), L5_13225, 0); (void)(x2_13490 = ({ double t9896 = x2_13490; (t9896 + ({ Value t9895 = ({ const Value t9893 = r4_13223; ({ const Value t9894[] = {Value(3.0), Value(12.0)}; invoke(t9893, NM(638), SITE(6044), t9894, uint32_t(2)); }); }); (num(t9895) * G.KM_1410); })); }))) {
(void)({ const Value t9898 = get(out10_13228, NM(703), SITE(6045)); ({ const Value t9899[] = {({ Obj* t9900 = object(2); t9900->put(NM(7), Value(x2_13490)); copyInto(t9900, ({ const Value t9901 = r4_13223; ({ const Value t9902[] = {(equal(get(out10_13228, NM(671), SITE(6048)), TX(593)) ? listed({G.ASPHALT_1414, G.ASPHALT_1414, G.CONCRETE_1415}) : (truthy(get(R6_13222, NM(705), SITE(6047))) ? listed({G.WORN_1416, G.BROKEN_1417, G.BROKEN_1417}) : (truthy(get(R6_13222, NM(704), SITE(6046))) ? listed({G.ASPHALT_1414, G.WORN_1416, G.WORN_1416}) : listed({G.ASPHALT_1414, G.ASPHALT_1414, G.WORN_1416}))))}; invoke(t9901, NM(267), SITE(6049), t9902, uint32_t(1)); }); })); Value{t9900}; })}; invoke(t9898, NM(2), SITE(6050), t9899, uint32_t(1)); }); });
} }
if (truthy(get(R6_13222, NM(706), SITE(6051)))) {
(void)({ const Value t9903 = get(out10_13228, NM(703), SITE(6052)); ({ const Value t9904[] = {Value(function(w672, "", 2, {r4_13223, R6_13222}, 2))}; invoke(t9903, NM(21), SITE(6053), t9904, uint32_t(1)); }); });
}
(void)({ const Value t9907 = ({ Value t9905 = get(out10_13228, NM(703), SITE(6054)); Value t9906 = get(out10_13228, NM(671), SITE(6055)); f50(t9905, land3_13154->v, R6_13222, t9906, seed2_13152->v, id_13220, L5_13225, items_13264); }); set(out10_13228, NM(703), t9907, SITE(6056)); t9907; });
for (Walk t9908(get(out10_13228, NM(703), SITE(6057))); t9908.next();) { Value q2_13493 = t9908.now();
if (less(get(q2_13493, NM(7), SITE(6058)), Value(0.0), 1)) {
(void)({ const double t9911 = ({ double t9910 = (Jround((num(({ Value t9909 = get(c2_13221, NM(461), SITE(6059)); add(t9909, get(q2_13493, NM(7), SITE(6060))); })) / 10.0)) * 10.0); (t9910 - num(get(c2_13221, NM(461), SITE(6061)))); }); set(q2_13493, NM(7), Value(t9911), SITE(6062)); t9911; });
}
}
(void)({ const Value t9913 = ({ Value t9912 = get(out10_13228, NM(671), SITE(6063)); f44(land3_13154->v, R6_13222, t9912, seed2_13152->v, id_13220, L5_13225, items_13264); }); set(out10_13228, NM(707), t9913, SITE(6064)); t9913; });
if (truthy(get(R6_13222, NM(98), SITE(6065)))) {
(void)f690(out10_13228, put7_13267, seed2_13152);
}
if (truthy(racing2_13262)) {
(void)({ const Value t9914 = arcs_13253; ({ Arr* t9915 = array(1); spread(t9915, ({ const Value t9916[] = {({ const Value t9917[] = {seed2_13152->v, add(Value(9200.0), get(c2_13221, NM(532), SITE(6066))), get(c2_13221, NM(580), SITE(6067))}; call(G.dice2_1411, undefined, t9917, uint32_t(3)); }), made(SHAPE(101), {L5_13225, Value(turn8_13255), R6_13222, items_13264})}; call(G.raceBends_7410, undefined, t9916, uint32_t(2)); })); const Value t9915r = invoke(t9914, NM(2), SITE(6068), t9915->a, uint32_t(t9915->n)); keep(t9915); t9915r; }); });
}
Value tunnels_13279 = ({ const Value t9918 = items_13264; ({ const Value t9919[] = {Value(function(w673, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6069), t9919, uint32_t(1)); }); }); Value base11_13280 = (equal(get(out10_13228, NM(671), SITE(6083)), TX(593)) ? ({ const Value t9926 = ({ Value t9921; t9921 = ({ const Value t9922 = get(land3_13154->v, NM(708), SITE(6070)); if (t9922.none()) goto L9920; get(t9922, NM(709), SITE(6071)); }); L9920: t9921; }); !t9926.none() ? t9926 : Value((truthy(({ const Value t9925 = ({ const Value t9923 = r4_13223; ({ const Value t9924[] = {Value((truthy(get(R6_13222, NM(137), SITE(6073))) ? 0.6 : 0.35))}; invoke(t9923, NM(642), SITE(6074), t9924, uint32_t(1)); }); }); !truthy(t9925) ? t9925 : get(land3_13154->v, NM(710), SITE(6075)); })) ? 0.0 : (truthy(get(R6_13222, NM(137), SITE(6072))) ? 130.0 : 120.0))); }) : (equal(get(out10_13228, NM(671), SITE(6082)), TX(486)) ? ({ const Value t9930 = ({ Value t9928; t9928 = ({ const Value t9929 = get(land3_13154->v, NM(708), SITE(6076)); if (t9929.none()) goto L9927; get(t9929, NM(462), SITE(6077)); }); L9927: t9928; }); !t9930.none() ? t9930 : Value(50.0); }) : ({ const Value t9935 = get(R6_13222, NM(708), SITE(6078)); !t9935.none() ? t9935 : (equal(get(out10_13228, NM(671), SITE(6081)), TX(594)) ? Value(80.0) : ({ const Value t9934 = ({ Value t9932; t9932 = ({ const Value t9933 = get(land3_13154->v, NM(708), SITE(6079)); if (t9933.none()) goto L9931; get(t9933, NM(711), SITE(6080)); }); L9931: t9932; }); !t9934.none() ? t9934 : Value(100.0); })); })));
Value zones_13281 = listed({listed({Value(0.0), base11_13280})});
for (Walk t9936(arcs_13253); t9936.next();) { Value o_13498 = t9936.now();
if (truthy(({ const bool t9937 = less(get(o_13498, NM(646), SITE(6084)), Value(900.0), 0); !t9937 ? Value(t9937) : base11_13280; }))) {
{
double v_13499 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13498, NM(646), SITE(6085))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13499), base11_13280, 0)) {
(void)({ double t9939 = (num(get(o_13498, NM(7), SITE(6086))) - 120.0); f674(Value(t9939), ({ Value t9938 = get(o_13498, NM(7), SITE(6087)); add(t9938, get(o_13498, NM(85), SITE(6088))); }), Jmax(30.0, v_13499), zones_13281); });
}
}
}
}
for (Walk t9940(tunnels_13279); t9940.next();) { Value t_13500 = t9940.now();
(void)({ double t9942 = (num(get(t_13500, NM(7), SITE(6089))) - 250.0); Value t9943 = ({ Value t9941 = get(t_13500, NM(7), SITE(6090)); add(t9941, get(t_13500, NM(85), SITE(6091))); }); f674(Value(t9942), t9943, (equal(get(out10_13228, NM(671), SITE(6092)), TX(593)) ? 100.0 : 70.0), zones_13281); });
}
(void)({ const Value t9944 = get(out10_13228, NM(703), SITE(6093)); ({ const Value t9945[] = {Value(function(w675, "", 2, {out10_13228, L5_13225, zones_13281}, 2))}; invoke(t9944, NM(21), SITE(6094), t9945, uint32_t(1)); }); });
if (equal(get(out10_13228, NM(671), SITE(6095)), TX(486))) {
{
(void)f674(Value(0.0), Value(600.0), 70.0, zones_13281);
(void)f674(Value((num(L5_13225) - 600.0)), L5_13225, 70.0, zones_13281);
}
}
Value cuts2_13283 = ({ const Value t9946 = zones_13281; ({ const Value t9947[] = {Value(1.0)}; invoke(t9946, NM(74), SITE(6096), t9947, uint32_t(1)); }); }); Value marks5_13284 = ({ const Value t9955 = ({ const Value t9953 = ({ Arr* t9948 = array(1); spread(t9948, ({ const Value t9949[] = {({ Arr* t9950 = array(2); t9950->push(Value(0.0)); spread(t9950, ({ const Value t9951 = cuts2_13283; ({ const Value t9952[] = {Value(function(w676, "", 1, {}, 2))}; invoke(t9951, NM(206), SITE(6097), t9952, uint32_t(1)); }); })); Value{t9950}; })}; construct(global(NM(306), SITE(6098)), t9949, uint32_t(1)); })); Value{t9948}; }); ({ const Value t9954[] = {Value(function(w677, "", 2, {}, 2))}; invoke(t9953, NM(78), SITE(6099), t9954, uint32_t(1)); }); }); ({ const Value t9956[] = {Value(function(w678, "", 1, {L5_13225}, 2))}; invoke(t9955, NM(70), SITE(6100), t9956, uint32_t(1)); }); }); Value lim22_13285 = ({ const Value t9957 = marks5_13284; ({ const Value t9958[] = {Value(function(w679, "", 1, {base11_13280, cuts2_13283}, 2))}; invoke(t9957, NM(16), SITE(6101), t9958, uint32_t(1)); }); });
(void)({ const Value t9959 = Value(array()); set(out10_13228, NM(712), t9959, SITE(6102)); t9959; });
{ double i_13512 = 0.0;
for (; ({ double t9961 = i_13512; less(Value(t9961), lengthOf(marks5_13284, SITE(6103)), 0); }); (i_13512 = (i_13512 + 1.0))) {
{
Value l_13513 = ({ const Value t9962 = get(out10_13228, NM(712), SITE(6104)); ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6105), t9963, uint32_t(1)); }); });
if (truthy(({ const Value t9973 = l_13513; !truthy(t9973) ? t9973 : ({ const bool t9972 = ({ Value t9964 = get(l_13513, NM(296), SITE(6106)); equal(t9964, element(lim22_13285, i_13512)); }); t9972 ? Value(t9972) : ({ const Value t9971 = ({ const Value t9969 = ({ const bool t9966 = (({ Value t9965 = element(lim22_13285, i_13512); less(t9965, get(l_13513, NM(296), SITE(6107)), 1); }) || !truthy(element(lim22_13285, i_13512))); !t9966 ? Value(t9966) : get(l_13513, NM(296), SITE(6108)); }); !truthy(t9969) ? t9969 : Value((({ Value t9968 = ({ const Value t9967 = element(marks5_13284, (i_13512 + 1.0)); !t9967.none() ? t9967 : L5_13225; }); (num(t9968) - num(element(marks5_13284, i_13512))); }) < 400.0)); }); !truthy(t9971) ? t9971 : Value(({ double t9970 = (i_13512 + 1.0); less(Value(t9970), lengthOf(marks5_13284, SITE(6109)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t9974 = get(out10_13228, NM(712), SITE(6110)); ({ const Value t9975[] = {made(SHAPE(102), {element(marks5_13284, i_13512), element(lim22_13285, i_13512)})}; invoke(t9974, NM(2), SITE(6111), t9975, uint32_t(1)); }); });
}
} }
(void)({ const Value t9976 = get(out10_13228, NM(712), SITE(6112)); ({ const Value t9977[] = {Value(function(w680, "", 2, {c2_13221, put7_13267, items_13264, Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2))}; invoke(t9976, NM(21), SITE(6113), t9977, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(713), SITE(6114)))) {
(void)f682(out10_13228, put7_13267, seed2_13152);
}
(void)({ const Value t9978 = items_13264; ({ const Value t9979[] = {Value(function(w681, "", 2, {}, 2))}; invoke(t9978, NM(78), SITE(6115), t9979, uint32_t(1)); }); });
return out10_13228;
}
Value w623(const Call& c) { (void)c; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13153 = c.fn->held_()[2]; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13163 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f623(c[0], REG_13155, seed2_13152, opt_13153, land3_13154, NAMES14_13157, N8_13170, journeys9_13162, JOURNEYS_13156, levels_13163, wished_13176, owners_13179)); }
// lanes2 48128
Value f749(Value s2_13734, Value across4_13200, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* land3_13154, Box* REG_13155) { 
return get(f742(s2_13734, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), NM(740), SITE(6524));
}
Value w749(const Call& c) { (void)c; const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f749(c[0], across4_13200, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155)); }
// put7 49264
Value f821(Value every2_14153, double from4_14154, Value sides3_14155, Value what_14156, double a2_14147, Value t_14146, double len3_14151, double b_14148, Value l_14150) { 
if (!truthy(every2_14153)) {
return undefined;
}
{ double n3_14157 = Jmax(0.0, std::floor((((a2_14147 - num(get(t_14146, NM(103), SITE(6889)))) - from4_14154) / num(every2_14153))));
for (; ((from4_14154 + (n3_14157 * num(every2_14153))) < (len3_14151 - 14.0)); (n3_14157 = (n3_14157 + 1.0))) {
{
Value X_14158 = ({ Value t11050 = add(get(t_14146, NM(103), SITE(6890)), Value(from4_14154)); add(t11050, Value((n3_14157 * num(every2_14153)))); });
if (less(X_14158, Value(b_14148), 3)) {
break;
}
if ((less(X_14158, Value(a2_14147), 0) || less(X_14158, add(get(t_14146, NM(103), SITE(6891)), Value(14.0)), 0))) {
continue;
}
for (Walk t11051(sides3_14155); t11051.next();) { Value side8_14159 = t11051.now();
if (!truthy(({ const Value t11052 = l_14150; ({ const Value t11053[] = {Value(function(w822, "", 1, {side8_14159, X_14158}, 2))}; invoke(t11052, NM(73), SITE(6892), t11053, uint32_t(1)); }); }))) {
(void)({ const Value t11054 = l_14150; ({ const Value t11055[] = {made(SHAPE(123), {X_14158, side8_14159, what_14156})}; invoke(t11054, NM(2), SITE(6893), t11055, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// at19 49358
double f829(double X2_14230, Value m4_14231, Value w_14194, Value side8_14198, bool front7_14212, Value q2_14202) { Globals& G = *now_; 
Value S44_14232 = ({ const Value t11148 = w_14194; ({ const Value t11149[] = {Value(X2_14230)}; invoke(t11148, NM(661), SITE(6963), t11149, uint32_t(1)); }); }); double k2_14233 = (less(side8_14198, Value(0.0), 0) ? (num(({ const Value t11150[] = {S44_14232}; call(G.farOf_299, undefined, t11150, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11151[] = {S44_14232}; call(G.nearOf_298, undefined, t11151, uint32_t(1)); }))));
return (front7_14212 ? (truthy(get(q2_14202, NM(783), SITE(6964))) ? ((k2_14233 + 7.2) + (2.9 * num(m4_14231))) : Jmax((k2_14233 + 2.0), (27.4 - (3.2 * num(m4_14231))))) : ((k2_14233 + 1.5) + (4.2 * num(m4_14231))));
}
// arm3 49459
Value f847(double d_14326, double s2_14290, Value o_14284, double fat_14299, double sh4_14293, double sway2_14298, Value L5_14294) { 
double swing3_14327 = ((d_14326 > 0.0) ? (-s2_14290) : s2_14290); Value held6_14328 = ({ const bool t11301 = (d_14326 > 0.0); !t11301 ? Value(t11301) : get(o_14284, NM(791), SITE(7110)); }); Value e_14329 = listed({Value(((d_14326 * 0.265) * fat_14299)), Value((sh4_14293 - 0.27))}); Value q2_14330 = (truthy(held6_14328) ? listed({Value((d_14326 * 0.16)), Value((sh4_14293 - 0.06))}) : listed({Value(((d_14326 * (0.25 - (0.03 * std::fabs(swing3_14327)))) * fat_14299)), Value(((sh4_14293 - 0.5) + (0.07 * Jmax(0.0, swing3_14327))))}));
(void)({ Value t11302 = listed({listed({Value((((d_14326 * 0.185) * fat_14299) + sway2_14298)), Value((sh4_14293 - 0.04))}), e_14329, q2_14330}); f843(t11302, 0.085, (truthy(get(o_14284, NM(594), SITE(7113))) ? get(o_14284, NM(284), SITE(7111)) : get(o_14284, NM(588), SITE(7112))), L5_14294); });
if (truthy(get(o_14284, NM(594), SITE(7114)))) {
(void)({ Value t11303 = listed({listed({Value((((d_14326 * 0.185) * fat_14299) + sway2_14298)), Value((sh4_14293 - 0.04))}), listed({Value(((d_14326 * 0.235) * fat_14299)), Value((sh4_14293 - 0.18))})}); f843(t11303, 0.1, get(o_14284, NM(588), SITE(7115)), L5_14294); });
}
(void)({ Value t11304 = element(q2_14330, 0.0); Value t11305 = element(q2_14330, 1.0); f844(t11304, t11305, 0.042, 0.042, get(o_14284, NM(284), SITE(7116)), L5_14294); });
if (truthy(({ const bool t11306 = (d_14326 < 0.0); !t11306 ? Value(t11306) : get(o_14284, NM(788), SITE(7117)); }))) {
{
(void)f843(listed({q2_14330, listed({element(q2_14330, 0.0), Value((num(element(q2_14330, 1.0)) - 0.1))})}), 0.02, TX(656), L5_14294);
(void)({ Value t11308 = listed({listed({Value((num(element(q2_14330, 0.0)) - 0.11)), Value((num(element(q2_14330, 1.0)) - 0.1))}), listed({add(element(q2_14330, 0.0), Value(0.11)), Value((num(element(q2_14330, 1.0)) - 0.1))}), listed({add(element(q2_14330, 0.0), Value(0.12)), Value((num(element(q2_14330, 1.0)) - 0.34))}), listed({Value((num(element(q2_14330, 0.0)) - 0.12)), Value((num(element(q2_14330, 1.0)) - 0.34))})}); f845(t11308, ({ const Value t11307 = get(o_14284, NM(789), SITE(7118)); truthy(t11307) ? t11307 : TX(657); }), L5_14294); });
}
}
return q2_14330;
}
// lies 50154
Value f860(Value D11_14429, Value S44_14430, Value o_14431, Value ground9_14432, Value z_14433, Value T6_14434, double m3_14435, Value prof_14436, double near14_14437, double reach9_14438, double k_14439) { Globals& G = *now_; 
Value q2_14440 = ({ const Value t11415 = o_14431; Value t11414 = get(t11415, NM(800), SITE(7198)); if (!truthy(t11414)) { t11414 = Value(object()); set(t11415, NM(800), t11414, SITE(7199)); } t11414; }); double high4_14441 = (num(T6_14434) / m3_14435); double ray_14442 = Jhypot(1.0, num(get(D11_14429, NM(117), SITE(7200)))); Value es_14443 = ({ const Value t11416[] = {Value((num(({ Value t11417 = get(S44_14430, NM(191), SITE(7201)); add(t11417, Value(((num(get(S44_14430, NM(452), SITE(7202))) * high4_14441) * ray_14442))); })) * m3_14435))}; call(G.rings_1587, undefined, t11416, uint32_t(1)); });
if (truthy(({ const Value t11431 = ({ const Value t11423 = ({ const Value t11422 = ({ const Value t11421 = ({ const Value t11420 = ({ const Value t11419 = ({ const Value t11418 = get(q2_14440, NM(329), SITE(7203)); !truthy(t11418) ? t11418 : get(G.KEPT2_1590, NM(220), SITE(7204)); }); !truthy(t11419) ? t11419 : Value(equal(get(q2_14440, NM(801), SITE(7205)), es_14443)); }); !truthy(t11420) ? t11420 : Value(equal(get(q2_14440, NM(796), SITE(7206)), prof_14436)); }); !truthy(t11421) ? t11421 : Value(equal(get(q2_14440, NM(450), SITE(7207)), Value(near14_14437))); }); !truthy(t11422) ? t11422 : Value(equal(get(q2_14440, NM(214), SITE(7208)), Value(reach9_14438))); }); !truthy(t11423) ? t11423 : Value(equal(get(q2_14440, NM(152), SITE(7209)), Value(k_14439))); }); !truthy(t11431) ? t11431 : Value((({ double t11430 = (({ double t11428 = ({ double t11426 = std::fabs(({ Value t11424 = get(q2_14440, NM(7), SITE(7210)); (num(t11424) - num(get(D11_14429, NM(7), SITE(7211)))); })); (t11426 + std::fabs(({ Value t11425 = get(q2_14440, NM(522), SITE(7212)); (num(t11425) - num(get(D11_14429, NM(522), SITE(7213)))); }))); }); (t11428 + (std::fabs(({ Value t11427 = get(q2_14440, NM(452), SITE(7214)); (num(t11427) - num(get(S44_14430, NM(452), SITE(7215)))); })) * ray_14442)); }) * num(T6_14434)); (t11430 + (std::fabs(({ Value t11429 = get(q2_14440, NM(191), SITE(7216)); (num(t11429) - num(get(S44_14430, NM(191), SITE(7217)))); })) * m3_14435)); }) < 0.15)); }))) {
return get(q2_14440, NM(329), SITE(7218));
}
Value R6_14444 = ({ const Value t11432 = es_14443; ({ const Value t11433[] = {Value(function(w861, "", 1, {D11_14429, ground9_14432, o_14431, z_14433, Value(high4_14441), prof_14436, Value(near14_14437), Value(reach9_14438), q2_14440, Value(k_14439), S44_14430}, 2))}; invoke(t11432, NM(16), SITE(7219), t11433, uint32_t(1)); }); });
double end2_14445 = 1000000000.0;
for (Walk t11434(R6_14444); t11434.next();) { Value l_14447 = t11434.now();
(void)(end2_14445 = ({ double t11435 = end2_14445; Jmin(t11435, num(get(l_14447, NM(101), SITE(7220)))); }));
}
(void)({ const Value t11436 = es_14443; set(q2_14440, NM(801), t11436, SITE(7221)); t11436; });
(void)({ const Value t11437 = prof_14436; set(q2_14440, NM(796), t11437, SITE(7222)); t11437; });
(void)({ const double t11438 = near14_14437; set(q2_14440, NM(450), Value(t11438), SITE(7223)); t11438; });
(void)({ const double t11439 = reach9_14438; set(q2_14440, NM(214), Value(t11439), SITE(7224)); t11439; });
(void)({ const double t11440 = k_14439; set(q2_14440, NM(152), Value(t11440), SITE(7225)); t11440; });
(void)({ const Value t11441 = get(D11_14429, NM(7), SITE(7226)); set(q2_14440, NM(7), t11441, SITE(7227)); t11441; });
(void)({ const Value t11442 = get(D11_14429, NM(522), SITE(7228)); set(q2_14440, NM(522), t11442, SITE(7229)); t11442; });
(void)({ const Value t11443 = get(S44_14430, NM(452), SITE(7230)); set(q2_14440, NM(452), t11443, SITE(7231)); t11443; });
(void)({ const Value t11444 = get(S44_14430, NM(191), SITE(7232)); set(q2_14440, NM(191), t11444, SITE(7233)); t11444; });
return ({ const Value t11445 = made(SHAPE(134), {R6_14444, Value(end2_14445)}); set(q2_14440, NM(329), t11445, SITE(7234)); t11445; });
}
// r4 56452
Value f933(double k_15118, Value sd_15110, Value n3_15111, Value i_15112) { Globals& G = *now_; 
return ({ const Value t13072[] = {sd_15110, Value(((1200.0 + (num(n3_15111) * 16.0)) + k_15118)), i_15112}; call(G.hash_268, undefined, t13072, uint32_t(3)); });
}
// thing 58166
Value f990(Value K2_15577, Value name_15578, Value R6_15579, bool far8_15580, Value L5_15581) { 
const Value t14217 = K2_15577; needObject(t14217); Value c2_15582 = get(t14217, NM(186), SITE(9313)); Value w_15583 = get(t14217, NM(4), SITE(9314)); Value t_15584 = get(t14217, NM(174), SITE(9315)); Value tint4_15585 = get(t14217, NM(168), SITE(9316)); Value line10_15586 = get(t14217, NM(49), SITE(9317)); Value bone2_15587 = get(t14217, NM(899), SITE(9318)); Value area6_15588 = get(t14217, NM(487), SITE(9319)); Value disc2_15589 = get(t14217, NM(349), SITE(9320)); Value S44_15590 = get(t14217, NM(863), SITE(9321)); Value o_15591 = get(t14217, NM(171), SITE(9322)); Value time_15592 = get(t14217, NM(507), SITE(9323)); const Value t14218 = listOf(R6_15579); Value x_15593 = element(t14218, 0.0); Value y_15594 = element(t14218, 1.0); Value it_15595 = ({ const Value t14219[] = {({ const Value t14220 = get(o_15591, NM(792), SITE(9324)); truthy(t14220) ? t14220 : TX(801); })}; call(tint4_15585, undefined, t14219, uint32_t(1)); });

Value T6_15599 = element(({ Obj* t14221 = object(92); t14221->put(NM(160), Value(function(w995, "lid", 0, {x_15593, y_15594, c2_15582, tint4_15585, o_15591, w_15583, line10_15586, area6_15588}, 2))); t14221->put(NM(919), Value(function(w997, "carton", 0, {x_15593, y_15594, it_15595, tint4_15585, area6_15588, S44_15590, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(920), Value(function(w998, "pouch", 0, {area6_15588, x_15593, y_15594, it_15595, S44_15590, tint4_15585, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(921), Value(function(w999, "foil", 0, {area6_15588, x_15593, y_15594, tint4_15585, it_15595, S44_15590, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(922), Value(function(w1000, "cup", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588}, 2))); t14221->put(NM(923), Value(function(w1001, "can", 0, {x_15593, y_15594, it_15595, area6_15588}, 2))); t14221->put(NM(924), Value(function(w1002, "bottle", 0, {x_15593, y_15594, tint4_15585, o_15591, t_15584, c2_15582, w_15583, time_15592, S44_15590, area6_15588}, 2))); t14221->put(NM(925), Value(function(w1003, "beer", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(599), Value(function(w1004, "cone", 0, {area6_15588, x_15593, y_15594, tint4_15585, disc2_15589, o_15591}, 2))); t14221->put(NM(926), Value(function(w1005, "bread", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(927), Value(function(w1006, "pretzel", 0, {tint4_15585, c2_15582, x_15593, y_15594}, 2))); t14221->put(NM(928), Value(function(w1007, "banana", 0, {tint4_15585, c2_15582, x_15593, y_15594}, 2))); t14221->put(NM(929), Value(function(w1008, "melon", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(930), Value(function(w1009, "bowl", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(931), Value(function(w1010, "corn", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(932), Value(function(w1011, "cig", 0, {x_15593, y_15594, tint4_15585, c2_15582, time_15592, disc2_15589, line10_15586, w_15583}, 2))); t14221->put(NM(933), Value(function(w1012, "phone", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(934), Value(function(w1013, "camera", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(935), Value(function(w1014, "binoc", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(788), Value(function(w1015, "bag", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(936), Value(function(w1016, "case", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(937), Value(function(w1017, "gascan", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(938), Value(function(w1018, "bucket", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(939), Value(function(w1019, "ext", 0, {x_15593, y_15594, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(940), Value(function(w1020, "broom", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(941), Value(function(w1021, "shovel", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(942), Value(function(w1022, "rake", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(943), Value(function(w1023, "squeegee", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(944), Value(function(w1024, "rag", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(945), Value(function(w1025, "hose", 0, {x_15593, y_15594, tint4_15585, c2_15582, w_15583, time_15592, line10_15586}, 2))); t14221->put(NM(946), Value(function(w1026, "nozzle", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(791), Value(function(w1027, "umbrella", 0, {x_15593, y_15594, S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(16), Value(function(w1028, "map", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(947), Value(function(w1029, "paper", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(948), Value(function(w1030, "book", 0, {x_15593, y_15594, it_15595, area6_15588}, 2))); t14221->put(NM(949), Value(function(w1031, "pistol", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(950), Value(function(w1032, "loot", 0, {disc2_15589, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(951), Value(function(w1033, "cash", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(952), Value(function(w1034, "sticks", 0, {L5_15581, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(953), Value(function(w1035, "skis", 0, {S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(954), Value(function(w1036, "stick", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(955), Value(function(w1037, "cane", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(261), Value(function(w1038, "ball", 0, {disc2_15589, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(956), Value(function(w1039, "bigball", 0, {disc2_15589, x_15593, y_15594, it_15595}, 2))); t14221->put(NM(957), Value(function(w1040, "club", 0, {K2_15577, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(958), Value(function(w1041, "balloon", 0, {time_15592, x_15593, y_15594, c2_15582, it_15595, tint4_15585, line10_15586, w_15583}, 2))); t14221->put(NM(959), Value(function(w1042, "flowers", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(960), Value(function(w1043, "fish", 0, {c2_15582, x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(961), Value(function(w1044, "rod", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(962), Value(function(w1045, "handfan", 0, {area6_15588, x_15593, y_15594, it_15595}, 2))); t14221->put(NM(963), Value(function(w1046, "hammer", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(964), Value(function(w1047, "wrench", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(965), Value(function(w1048, "ratchet", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(966), Value(function(w1049, "grinder", 0, {bone2_15587, x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(967), Value(function(w1050, "torch", 0, {x_15593, y_15594, tint4_15585, c2_15582, area6_15588, line10_15586, w_15583}, 2))); t14221->put(NM(968), Value(function(w1051, "jack", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(969), Value(function(w1052, "knife", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(970), Value(function(w1053, "cuffs", 0, {disc2_15589, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(971), Value(function(w1054, "ticket", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(972), Value(function(w1055, "mic", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(297), Value(function(w1056, "hat", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(973), Value(function(w1057, "tray", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(974), Value(function(w1058, "basket", 0, {area6_15588, x_15593, y_15594, tint4_15585, disc2_15589}, 2))); t14221->put(NM(975), Value(function(w1059, "guitar", 0, {S44_15590, L5_15581, tint4_15585, disc2_15589, o_15591, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(976), Value(function(w1060, "accordion", 0, {S44_15590, L5_15581, tint4_15585, area6_15588}, 2))); t14221->put(NM(977), Value(function(w1061, "fiddle", 0, {S44_15590, L5_15581, tint4_15585, disc2_15589, x_15593, y_15594, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(978), Value(function(w1062, "trumpet", 0, {S44_15590, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(979), Value(function(w1063, "flute", 0, {S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(980), Value(function(w1064, "harp", 0, {S44_15590, tint4_15585, area6_15588}, 2))); t14221->put(NM(981), Value(function(w1065, "gun", 0, {x_15593, y_15594, tint4_15585, it_15595, line10_15586, c2_15582, w_15583, area6_15588}, 2))); t14221->put(NM(982), Value(function(w1066, "spraygun", 0, {x_15593, y_15594, tint4_15585, area6_15588, it_15595, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(983), Value(function(w1067, "stinger", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(146), Value(function(w1068, "bar", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(984), Value(function(w1069, "probe", 0, {x_15593, y_15594, tint4_15585, disc2_15589, it_15595, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(985), Value(function(w1070, "pad", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(986), Value(function(w1071, "plug", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(987), Value(function(w1072, "pan", 0, {tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(988), Value(function(w1073, "gongs", 0, {tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583, area6_15588}, 2))); t14221->put(NM(153), Value(function(w1074, "pipe", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(980), Value(function(w1075, "harp", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(989), Value(function(w1076, "drum", 0, {area6_15588, tint4_15585}, 2))); t14221->put(NM(488), Value(function(w1077, "box", 0, {S44_15590, y_15594, tint4_15585, o_15591, area6_15588}, 2))); t14221->put(NM(990), Value(function(w1078, "crate", 0, {S44_15590, y_15594, tint4_15585, disc2_15589, o_15591, area6_15588}, 2))); t14221->put(NM(991), Value(function(w1079, "baby", 0, {bone2_15587, x_15593, y_15594, tint4_15585, o_15591, disc2_15589}, 2))); t14221->put(NM(992), Value(function(w1080, "case2", 0, {S44_15590, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(993), Value(function(w1081, "sack", 0, {c2_15582, S44_15590, tint4_15585, w_15583, line10_15586}, 2))); t14221->put(NM(953), Value(function(w1082, "skis", 0, {x_15593, y_15594, it_15595, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(994), Value(function(w1083, "surf", 0, {c2_15582, x_15593, y_15594, it_15595, line10_15586, w_15583}, 2))); t14221->put(NM(995), Value(function(w1084, "tyre", 0, {disc2_15589, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(996), Value(function(w1085, "headload", 0, {area6_15588, S44_15590, tint4_15585, disc2_15589}, 2))); t14221->put(NM(997), Value(function(w1086, "jerry", 0, {S44_15590, tint4_15585, area6_15588}, 2))); t14221->put(NM(998), Value(function(w1087, "balls", 0, {time_15592, disc2_15589, S44_15590, tint4_15585}, 2))); Value{t14221}; }), name_15578);
(void)({ Value t14223; t14223 = ({ const Value t14224 = T6_15599; if (t14224.none()) goto L14222; call(t14224, undefined, nullptr, uint32_t(0)); }); L14222: t14223; });
return undefined;
}
// camera 58278
Value w1013(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14362 = (num(x_15593) - 0.02); double t14363 = (num(y_15594) - 0.02); f991(Value(t14362), Value(t14363), 0.13, 0.09, ({ const Value t14361[] = {TX(649)}; call(tint4_15585, undefined, t14361, uint32_t(1)); }), undefined, area6_15588); });
(void)({ Value t14365 = add(x_15593, Value(0.11)); f991(t14365, y_15594, 0.05, 0.05, ({ const Value t14364[] = {TX(823)}; call(tint4_15585, undefined, t14364, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// pan 58498
Value w1072(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value area6_15588 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4];   
(void)({ Value t14617 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14617, 0.025, ({ const Value t14616[] = {TX(655)}; call(tint4_15585, undefined, t14616, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14619 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f992(t14619, 0.025, ({ const Value t14618[] = {TX(655)}; call(tint4_15585, undefined, t14618, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14620[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14621[] = {TX(884)}; call(tint4_15585, undefined, t14621, uint32_t(1)); })}; call(area6_15588, undefined, t14620, uint32_t(2)); });
return undefined;
}
// function 59176
Value w1103(const Call& c) { (void)c;     Value l_15892 = c[0]; 
return get(l_15892, NM(57), SITE(9877));
}
// tamed 61623
Value f1179(Value q2_16601, bool dry6_16602) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16601)), TX(505))) {
{
Box* day17_16603 = box(Value(NAN)); Box* was_16604 = box(null);
return Value(function(w1180, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16603), 0), Value(reinterpret_cast<uint64_t>(was_16604), 0), q2_16601, Value(dry6_16602)}, 2));
}
}
return (truthy(({ const Value t18290[] = {q2_16601}; call(G.colour_2058, undefined, t18290, uint32_t(1)); })) ? f1178(q2_16601, Value(dry6_16602)) : q2_16601);
}
// g 62702
Value f1231(Value a2_16894, Value b_16895, Value u_16890) { 
return listed({({ Value t19108 = element(a2_16894, 0.0); add(t19108, Value((({ Value t19107 = element(b_16895, 0.0); (num(t19107) - num(element(a2_16894, 0.0))); }) * num(u_16890)))); }), ({ Value t19110 = element(a2_16894, 1.0); add(t19110, Value((({ Value t19109 = element(b_16895, 1.0); (num(t19109) - num(element(a2_16894, 1.0))); }) * num(u_16890)))); })});
}
// stay 63678
Value f1298(Value key7_17281, Value z_17282, double x02_17283, Value x12_17284, double up6_17285, Value draw5_17286, double side8_17287, Value box11_17265, Value out10_17266, Value c2_17257, Value K2_17255, Value i_17256, Value ink2_17264) { if (missing(side8_17287)) side8_17287 = 0.5; 
Value B14_17288 = ({ const Value t19857[] = {z_17282}; call(box11_17265, undefined, t19857, uint32_t(1)); }); double x_17289 = (num(add(Value(x02_17283), x12_17284)) / 2.0); double w_17290 = (((num(x12_17284) - x02_17283) / 2.0) + side8_17287);
if (truthy(({ const Value t19858 = B14_17288; ({ const Value t19859[] = {Value((x02_17283 - side8_17287)), add(x12_17284, Value(side8_17287))}; invoke(t19858, NM(1100), SITE(12648), t19859, uint32_t(2)); }); }))) {
(void)({ const Value t19860 = out10_17266; ({ const Value t19861[] = {listed({z_17282, Value(function(w1299, "", 0, {c2_17257, K2_17255, i_17256, key7_17281, B14_17288, Value(x_17289), Value(w_17290), Value(up6_17285), draw5_17286, ink2_17264, z_17282}, 2))})}; invoke(t19860, NM(2), SITE(12649), t19861, uint32_t(1)); }); });
}
return undefined;
}
// function 64380
Value w1375(const Call& c) { (void)c;     Value a2_17568 = c[0]; 
return ({ const Value t20967 = get(a2_17568, NM(1152), SITE(13239)); truthy(t20967) ? t20967 : get(a2_17568, NM(1144), SITE(13240)); });
}
// function 64396
Value w1379(const Call& c) { (void)c;     Value a2_17576 = c[0]; 
return Value(({ const double t21013 = (-1.0); set(a2_17576, NM(370), Value(t21013), SITE(13268)); t21013; }));
}
// function 64561
Value w1413(const Call& c) { (void)c;   const Value S44_17637 = c.fn->held_()[0];  Value b_17640 = c[0]; Value i_17641 = c[1]; 
return ({ const Value t21378 = b_17640; ({ const Value t21379[] = {({ Value t21380 = add(get(S44_17637, NM(7), SITE(13507)), Value(0.8)); add(t21380, Value((num(i_17641) * 0.7))); }), get(S44_17637, NM(522), SITE(13508))}; invoke(t21378, NM(1136), SITE(13509), t21379, uint32_t(2)); }); });
}
// function 64823
Value w1451(const Call& c) { (void)c;   const Value cloth4_17717 = c.fn->held_()[0];  Value S45_17720 = c[0]; 
return ({ Obj* t21912 = object(12); copyInto(t21912, ({ const Value t21913 = S45_17720; ({ const Value t21914[] = {TX(1123)}; invoke(t21913, NM(425), SITE(13894), t21914, uint32_t(1)); }); })); t21912->put(NM(588), cloth4_17717); t21912->put(NM(258), cloth4_17717); t21912->put(NM(151), Value(1.0)); t21912->put(NM(916), Value(1.0)); t21912->put(NM(297), Value(0.0)); t21912->put(NM(786), Value(0.0)); t21912->put(NM(787), Value(0.0)); t21912->put(NM(594), Value(0.0)); t21912->put(NM(590), Value(0.0)); t21912->put(NM(286), Value(0.0)); t21912->put(NM(273), TX(1485)); Value{t21912}; });
}
// when 65451
Value w1565(const Call& c) { (void)c;     Value N8_17949 = c[0]; 
return Value(less(get(N8_17949, NM(505), SITE(14827)), Value(9.0), 0));
}
// function 66420
Value w1663(const Call& c) { (void)c;   const Value S44_18180 = c.fn->held_()[0];  Value m3_18185 = c[0]; Value i_18186 = c[1]; 
return ({ const Value t25418 = m3_18185; ({ const Value t25419[] = {Value(({ double t25420 = (num(get(S44_18180, NM(7), SITE(16296))) - 0.3); (t25420 + (num(i_18186) * 0.5)); })), get(m3_18185, NM(522), SITE(16297)), made(SHAPE(271), {Value(3.2)})}; invoke(t25418, NM(1136), SITE(16298), t25419, uint32_t(3)); }); });
}
// function 66521
Value w1680(const Call& c) { (void)c;   const Value b_18213 = c.fn->held_()[0]; const Value z_18210 = c.fn->held_()[1];  Value q2_18217 = c[0]; Value i_18218 = c[1]; 
return ({ const Value t25620 = q2_18217; ({ const Value t25621[] = {({ Value t25622 = add(get(b_18213, NM(7), SITE(16432)), Value(0.7)); add(t25622, Value((num(i_18218) * 0.8))); }), z_18210}; invoke(t25620, NM(1136), SITE(16433), t25621, uint32_t(2)); }); });
}
// mean 73871
double f1993(double i_19832, double j_19833, double r__19785, Value Q6_19784) { Globals& G = *now_; 
double a3_19834 = Jmax(0.0, (i_19832 - r__19785)); double b_19835 = Jmin(G.GW_2316, ((i_19832 + r__19785) + 1.0)); double e_19836 = Jmax(0.0, (j_19833 - r__19785)); double g_19837 = Jmin(G.GH_2317, ((j_19833 + r__19785) + 1.0)); double W_2_19838 = (G.GW_2316 + 1.0);
return (num(({ double t31829 = ({ double t31828 = ({ Value t31827 = element(Q6_19784, ((g_19837 * W_2_19838) + b_19835)); (num(t31827) - num(element(Q6_19784, ((e_19836 * W_2_19838) + b_19835)))); }); (t31828 - num(element(Q6_19784, ((g_19837 * W_2_19838) + a3_19834)))); }); add(Value(t31829), element(Q6_19784, ((e_19836 * W_2_19838) + a3_19834))); })) / ((b_19835 - a3_19834) * (g_19837 - e_19836)));
}
// function 74857
Value w2012(const Call& c) { (void)c;     Value q2_20135 = c[0]; 
return get(q2_20135, NM(117), SITE(20901));
}
// edge4 76935
Value f2047(Value shapes9_20506, Value mid6_20507) { 
Value best2_20508 = null;
for (Walk t32849(shapes9_20506); t32849.next();) { Value P15_20509 = t32849.now();
{
double top3_20510 = num(({ const Value t32850 = global(NM(14), SITE(21258)); ({ Arr* t32851 = array(1); spread(t32851, ({ const Value t32852 = P15_20509; ({ const Value t32853[] = {Value(function(w2048, "", 1, {}, 2))}; invoke(t32852, NM(16), SITE(21259), t32853, uint32_t(1)); }); })); const Value t32851r = invoke(t32850, NM(130), SITE(21260), t32851->a, uint32_t(t32851->n)); keep(t32851); t32851r; }); })); Value foot8_20511 = ({ const Value t32854 = P15_20509; ({ const Value t32855[] = {Value(function(w2049, "", 2, {}, 2))}; invoke(t32854, NM(132), SITE(21261), t32855, uint32_t(1)); }); });
if (truthy(({ const Value t32857 = best2_20508; !truthy(t32857) ? t32857 : Value(({ Value t32856 = element(foot8_20511, 0.0); less(t32856, element(element(best2_20508, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_20508 = listed({foot8_20511, ({ const Value t32860 = ({ const Value t32858 = P15_20509; ({ const Value t32859[] = {Value(function(w2050, "", 1, {Value(top3_20510)}, 2))}; invoke(t32858, NM(70), SITE(21262), t32859, uint32_t(1)); }); }); ({ const Value t32861[] = {Value(function(w2051, "", 2, {}, 2))}; invoke(t32860, NM(132), SITE(21263), t32861, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t32863 = best2_20508; !truthy(t32863) ? t32863 : Value((({ Value t32862 = element(element(best2_20508, 1.0), 1.0); (num(t32862) - num(element(element(best2_20508, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_20508, 0.0), 0.0)) - num(mid6_20507))), element(element(best2_20508, 0.0), 1.0), Value((num(element(element(best2_20508, 1.0), 0.0)) - num(mid6_20507))), element(element(best2_20508, 1.0), 1.0)}) : null);
}
// function 78772
Value w2062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20582 = c[0]; 
return ({ const Value t33110[] = {p2_20582, Value(0.04)}; call(G.spud_2503, undefined, t33110, uint32_t(2)); });
}
// function 79304
Value w2089(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0];  Value X_20749 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33682[] = {sd_20720, Value(1013.0), Value((num(X_20749) / 7.0))}; call(G.noise_269, undefined, t33682, uint32_t(3)); })))));
}
// dirt 80204
Value f2156(Value K2_21238, Value R6_21239, Value t_21240, double a2_21241, double b_21242) { Globals& G = *now_; 
const Value t34315 = K2_21238; needObject(t34315); Value c2_21243 = get(t34315, NM(186), SITE(22116)); Value PX_21244 = get(t34315, NM(523), SITE(22117)); Value PY_21245 = get(t34315, NM(524), SITE(22118)); Value world_21246 = get(t34315, NM(515), SITE(22119)); Value css12_21247 = get(t34315, NM(479), SITE(22120)); Value mixc18_21248 = get(t34315, NM(480), SITE(22121)); Value L5_21249 = get(t34315, NM(207), SITE(22122)); Value frost_21250 = get(t34315, NM(512), SITE(22123)); Value smear_21251 = get(t34315, NM(618), SITE(22124)); Value WHITE36_21252 = get(t34315, NM(1234), SITE(22125)); Value BLACK23_21253 = get(t34315, NM(1235), SITE(22126)); Value hash3_21254 = get(t34315, NM(1420), SITE(22127)); Value noise4_21255 = get(t34315, NM(1423), SITE(22128)); Value here3_21256 = get(t34315, NM(504), SITE(22129)); Value white2_21257 = get(t34315, NM(559), SITE(22130)); Value H7_21258 = get(world_21246, NM(42), SITE(22131)); Value sd_21259 = get(world_21246, NM(516), SITE(22132)); Value RR_21260 = ({ const Value t34316 = world_21246; ({ const Value t34317[] = {Value(a2_21241)}; invoke(t34316, NM(665), SITE(22133), t34317, uint32_t(1)); }); }); Value q2_21261 = ({ const Value t34318[] = {get(world_21246, NM(104), SITE(22134)), RR_21260}; call(G.soilOf_312, undefined, t34318, uint32_t(2)); }); Value soil_21262 = ({ const Value t34319[] = {({ const Value t34320[] = {({ const Value t34321 = L5_21249; ({ const Value t34322[] = {q2_21261}; invoke(t34321, NM(193), SITE(22135), t34322, uint32_t(1)); }); }), Value(0.7)}; call(frost_21250, undefined, t34320, uint32_t(2)); }), get(L5_21249, NM(104), SITE(22136)), Value((0.18 * num(get(L5_21249, NM(65), SITE(22137)))))}; call(mixc18_21248, undefined, t34319, uint32_t(3)); }); Value wet7_21263 = ({ const Value t34323[] = {({ const Value t34324 = get(here3_21256, NM(729), SITE(22138)); truthy(t34324) ? t34324 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34323, uint32_t(1)); }); Value body3_21264 = ({ const Value t34325[] = {soil_21262, ({ const Value t34326[] = {({ const Value t34327[] = {soil_21262, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21248, undefined, t34327, uint32_t(3)); }), BLACK23_21253, Value(0.3)}; call(mixc18_21248, undefined, t34326, uint32_t(3)); }), Value((0.75 * num(wet7_21263)))}; call(mixc18_21248, undefined, t34325, uint32_t(3)); }); Value calm2_21265 = ({ const Value t34328[] = {Value((1.0 - (num(smear_21251) / 2.0)))}; call(G.clamp12_2559, undefined, t34328, uint32_t(1)); }); Value e0_21266 = Value(function(w2157, "e0", 1, {world_21246, noise4_21255, sd_21259, calm2_21265}, 2)); Value e1_21267 = Value(function(w2158, "e1", 1, {world_21246, noise4_21255, sd_21259, calm2_21265}, 2));
Value g_21269 = Value(function(w2160, "g", 1, {t_21240}, 2));
(void)({ g_21269; undefined; });
(void)({ const Value t34329[] = {K2_21238, R6_21239, e0_21266, e1_21267, Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34329, uint32_t(6)); });
(void)({ const Value t34331 = ({ const Value t34330[] = {body3_21264}; call(css12_21247, undefined, t34330, uint32_t(1)); }); set(c2_21243, NM(27), t34331, SITE(22139)); t34331; });
(void)({ const Value t34332 = c2_21243; invoke(t34332, NM(204), SITE(22140), nullptr, uint32_t(0)); });
if ((({ Value t34333 = get(t_21240, NM(60), SITE(22141)); less(t34333, get(R6_21239, NM(613), SITE(22142)), 1); }) || ({ Value t34334 = get(t_21240, NM(129), SITE(22143)); less(t34334, get(R6_21239, NM(614), SITE(22144)), 0); }))) {
{
for (Walk t34335(listed({get(t_21240, NM(60), SITE(22145)), get(t_21240, NM(129), SITE(22146))})); t34335.next();) { Value e_21275 = t34335.now();
if ((less(e_21275, get(R6_21239, NM(613), SITE(22147)), 1) && less(e_21275, get(R6_21239, NM(614), SITE(22148)), 0))) {
{
double d_21276 = (equal(e_21275, get(t_21240, NM(60), SITE(22149))) ? (-1.0) : 1.0);
(void)({ const Value t34336 = c2_21243; invoke(t34336, NM(119), SITE(22150), nullptr, uint32_t(0)); });
Value l_21277 = Value(array());
{ double k_21278 = 0.0;
for (; (k_21278 <= 9.0); (k_21278 = (k_21278 + 1.0))) {
{
double z_21279 = (28.0 + ((8.0 * k_21278) / 9.0));
(void)({ const Value t34338 = l_21277; ({ const Value t34339[] = {listed({add(e_21275, Value((d_21276 * (1.2 + (3.4 * num(({ const Value t34340[] = {sd_21259, Value(1745.0), Value(Jround(num(e_21275))), Value(k_21278)}; call(hash3_21254, undefined, t34340, uint32_t(4)); }))))))), Value(z_21279)})}; invoke(t34338, NM(2), SITE(22151), t34339, uint32_t(1)); }); });
}
} }
(void)({ const Value t34341 = c2_21243; ({ const Value t34342[] = {({ const Value t34343[] = {Value((num(e_21275) - (d_21276 * 0.1))), Value(28.0)}; call(PX_21244, undefined, t34343, uint32_t(2)); }), ({ const Value t34344[] = {({ const Value t34345[] = {e_21275}; call(H7_21258, undefined, t34345, uint32_t(1)); }), Value(28.0)}; call(PY_21245, undefined, t34344, uint32_t(2)); })}; invoke(t34341, NM(326), SITE(22152), t34342, uint32_t(2)); }); });
for (Walk t34346(l_21277); t34346.next();) { const Value t34347 = listOf(t34346.now()); Value X_21280 = element(t34347, 0.0); Value z_21281 = element(t34347, 1.0);
(void)({ const Value t34348 = c2_21243; ({ const Value t34349[] = {({ const Value t34350[] = {X_21280, z_21281}; call(PX_21244, undefined, t34350, uint32_t(2)); }), ({ const Value t34351[] = {({ const Value t34352[] = {X_21280}; call(H7_21258, undefined, t34352, uint32_t(1)); }), z_21281}; call(PY_21245, undefined, t34351, uint32_t(2)); })}; invoke(t34348, NM(276), SITE(22153), t34349, uint32_t(2)); }); });
}
(void)({ const Value t34353 = c2_21243; ({ const Value t34354[] = {({ const Value t34355[] = {Value((num(e_21275) - (d_21276 * 0.1))), Value(36.0)}; call(PX_21244, undefined, t34355, uint32_t(2)); }), ({ const Value t34356[] = {({ const Value t34357[] = {e_21275}; call(H7_21258, undefined, t34357, uint32_t(1)); }), Value(36.0)}; call(PY_21245, undefined, t34356, uint32_t(2)); })}; invoke(t34353, NM(276), SITE(22154), t34354, uint32_t(2)); }); });
(void)({ const Value t34358 = c2_21243; invoke(t34358, NM(277), SITE(22155), nullptr, uint32_t(0)); });
(void)({ const Value t34360 = ({ const Value t34359[] = {body3_21264, Value(0.75)}; call(css12_21247, undefined, t34359, uint32_t(2)); }); set(c2_21243, NM(27), t34360, SITE(22156)); t34360; });
(void)({ const Value t34361 = c2_21243; invoke(t34361, NM(204), SITE(22157), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34362(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34362.next();) { const Value t34363 = listOf(t34362.now()); Value z_21282 = element(t34363, 0.0); Value w_21283 = element(t34363, 1.0); Value k_21284 = element(t34363, 2.0);
{
(void)({ const Value t34364[] = {K2_21238, R6_21239, Value(function(w2161, "", 1, {z_21282, w_21283, noise4_21255, sd_21259}, 2)), Value(function(w2162, "", 1, {z_21282, w_21283, noise4_21255, sd_21259}, 2)), Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34364, uint32_t(6)); });
(void)({ const Value t34367 = ({ const Value t34365[] = {({ const Value t34366[] = {body3_21264, BLACK23_21253, Value(0.5)}; call(mixc18_21248, undefined, t34366, uint32_t(3)); }), add(k_21284, Value((0.12 * num(wet7_21263))))}; call(css12_21247, undefined, t34365, uint32_t(2)); }); set(c2_21243, NM(27), t34367, SITE(22158)); t34367; });
(void)({ const Value t34368 = c2_21243; invoke(t34368, NM(204), SITE(22159), nullptr, uint32_t(0)); });
}
}
for (Walk t34369(listed({Value(30.0), Value(31.9), Value(33.7)})); t34369.next();) { Value z_21287 = t34369.now();
{
(void)({ const Value t34370[] = {K2_21238, R6_21239, Value(function(w2163, "", 1, {z_21287, noise4_21255, sd_21259}, 2)), Value(function(w2164, "", 1, {z_21287}, 2)), Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34370, uint32_t(6)); });
(void)({ const Value t34373 = ({ const Value t34371[] = {({ const Value t34372[] = {body3_21264, WHITE36_21252, Value(0.35)}; call(mixc18_21248, undefined, t34372, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21263))))}; call(css12_21247, undefined, t34371, uint32_t(2)); }); set(c2_21243, NM(27), t34373, SITE(22160)); t34373; });
(void)({ const Value t34374 = c2_21243; invoke(t34374, NM(204), SITE(22161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34375 = c2_21243; invoke(t34375, NM(119), SITE(22162), nullptr, uint32_t(0)); });
{ double i_21290 = std::floor((a2_21241 / 0.8));
for (; ((i_21290 * 0.8) < b_21242); (i_21290 = (i_21290 + 1.0))) {
{
Value h4_21291 = ({ const Value t34377[] = {sd_21259, Value(1759.0), Value(i_21290)}; call(hash3_21254, undefined, t34377, uint32_t(3)); });
if (less(h4_21291, Value(0.62), 1)) {
continue;
}
double X_21292 = (({ double t34378 = i_21290; (t34378 + (num(h4_21291) / 0.62)); }) * 0.8); Value z_21293 = ({ Value t34383 = ({ const Value t34379[] = {({ const Value t34380 = world_21246; ({ const Value t34381[] = {Value(X_21292)}; invoke(t34380, NM(661), SITE(22163), t34381, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34379, uint32_t(1)); }); add(t34383, Value((7.6 * num(({ const Value t34382[] = {sd_21259, Value(1760.0), Value(i_21290)}; call(hash3_21254, undefined, t34382, uint32_t(3)); }))))); }); double w_21294 = ({ double t34385 = (0.05 + ((0.12 * Jpow(num(({ const Value t34384[] = {sd_21259, Value(1761.0), Value(i_21290)}; call(hash3_21254, undefined, t34384, uint32_t(3)); })), 3.0)) * 2.0)); (t34385 + (num(smear_21251) * 0.16)); }); double m3_21295 = ({ Value t34386 = get(K2_21238, NM(116), SITE(22164)); (num(t34386) / num(add(z_21293, get(K2_21238, NM(517), SITE(22165))))); });
if (((X_21292 > a2_21241) && (X_21292 < b_21242))) {
(void)({ const Value t34387 = c2_21243; ({ const Value t34388[] = {Value((num(({ const Value t34389[] = {Value(X_21292), z_21293}; call(PX_21244, undefined, t34389, uint32_t(2)); })) - (w_21294 * m3_21295))), Value((num(({ const Value t34390[] = {({ const Value t34391[] = {Value(X_21292)}; call(H7_21258, undefined, t34391, uint32_t(1)); }), z_21293}; call(PY_21245, undefined, t34390, uint32_t(2)); })) - (0.05 * m3_21295))), Value(((2.0 * w_21294) * m3_21295)), Value(Jmax(0.7, (0.05 * m3_21295)))}; invoke(t34387, NM(120), SITE(22166), t34388, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34394 = ({ const Value t34392[] = {({ const Value t34393[] = {body3_21264, (less(white2_21257, Value(0.3), 1) ? WHITE36_21252 : BLACK23_21253), Value(0.42)}; call(mixc18_21248, undefined, t34393, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21265)))))}; call(css12_21247, undefined, t34392, uint32_t(2)); }); set(c2_21243, NM(27), t34394, SITE(22167)); t34394; });
(void)({ const Value t34395 = c2_21243; invoke(t34395, NM(204), SITE(22168), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34397 = less(wet7_21263, Value(0.25), 1); t34397 ? Value(t34397) : ({ const Value t34396[] = {world_21246}; call(G.soilWet_2568, undefined, t34396, uint32_t(1)); }); }))) {
{
double W9_21296 = Jmax(num(wet7_21263), 0.3);
(void)({ const Value t34398 = c2_21243; invoke(t34398, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ Box* i_21297 = box(Value(std::floor((a2_21241 / 21.0))));
for (bool t34399 = false;; t34399 = true) { if (t34399) { i_21297 = box(i_21297->v); (i_21297->v = Value((num(i_21297->v) + 1.0)));
 } if (!((num(i_21297->v) * 21.0) < b_21242)) break;
{

if (less(f2165(0.0, hash3_21254, sd_21259, i_21297), Value((0.25 + (0.6 * W9_21296))), 1)) {
continue;
}
double X_21299 = (num(({ Value t34400 = i_21297->v; add(t34400, f2165(1.0, hash3_21254, sd_21259, i_21297)); })) * 21.0); Value z_21300 = ({ Value t34401 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34401, double(i32((num(f2165(2.0, hash3_21254, sd_21259, i_21297)) * 4.0)) | i32(0.0))); }); double m3_21301 = ({ Value t34402 = get(K2_21238, NM(116), SITE(22170)); (num(t34402) / num(add(z_21300, get(K2_21238, NM(517), SITE(22171))))); }); double r4_21302 = ((0.7 + (1.5 * num(f2165(3.0, hash3_21254, sd_21259, i_21297)))) * m3_21301);
if (((X_21299 < (a2_21241 + 2.0)) || (X_21299 > (b_21242 - 2.0)))) {
continue;
}
(void)({ const Value t34403 = c2_21243; ({ const Value t34404[] = {add(({ const Value t34405[] = {Value(X_21299), z_21300}; call(PX_21244, undefined, t34405, uint32_t(2)); }), Value(r4_21302)), ({ const Value t34406[] = {({ const Value t34407[] = {Value(X_21299)}; call(H7_21258, undefined, t34407, uint32_t(1)); }), z_21300}; call(PY_21245, undefined, t34406, uint32_t(2)); })}; invoke(t34403, NM(326), SITE(22172), t34404, uint32_t(2)); }); });
(void)({ const Value t34408 = c2_21243; ({ const Value t34409[] = {({ const Value t34410[] = {Value(X_21299), z_21300}; call(PX_21244, undefined, t34410, uint32_t(2)); }), ({ const Value t34411[] = {({ const Value t34412[] = {Value(X_21299)}; call(H7_21258, undefined, t34412, uint32_t(1)); }), z_21300}; call(PY_21245, undefined, t34411, uint32_t(2)); }), Value((r4_21302 + ((num(smear_21251) * m3_21301) * 0.3))), Value(Jmax(0.9, (r4_21302 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34408, NM(324), SITE(22173), t34409, uint32_t(7)); }); });
}
} }
(void)({ const Value t34415 = ({ const Value t34413[] = {({ const Value t34414[] = {get(L5_21249, NM(506), SITE(22174)), body3_21264, Value(0.35)}; call(mixc18_21248, undefined, t34414, uint32_t(3)); }), Value(0.5)}; call(css12_21247, undefined, t34413, uint32_t(2)); }); set(c2_21243, NM(27), t34415, SITE(22175)); t34415; });
(void)({ const Value t34416 = c2_21243; invoke(t34416, NM(204), SITE(22176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 80263
Value f2166(Value K2_21304, Value R6_21305) { Globals& G = *now_; 
Box* mid6_21346 = box();
const Value t34439 = K2_21304; needObject(t34439); Value c2_21306 = get(t34439, NM(186), SITE(22181)); Value PX_21307 = get(t34439, NM(523), SITE(22182)); Value PY_21308 = get(t34439, NM(524), SITE(22183)); Value world_21309 = get(t34439, NM(515), SITE(22184)); Value css12_21310 = get(t34439, NM(479), SITE(22185)); Value mixc18_21311 = get(t34439, NM(480), SITE(22186)); Value L5_21312 = get(t34439, NM(207), SITE(22187)); Value WHITE36_21313 = get(t34439, NM(1234), SITE(22188)); Value BLACK23_21314 = get(t34439, NM(1235), SITE(22189)); Value smear_21315 = get(t34439, NM(618), SITE(22190)); Value ground9_21316 = get(t34439, NM(611), SITE(22191)); Value v_21317 = get(t34439, NM(296), SITE(22192)); const Value t34440 = R6_21305; needObject(t34440); Value Q6_21318 = get(t34440, NM(1262), SITE(22193)); Value M7_21319 = get(t34440, NM(1424), SITE(22194)); Value X0_21320 = get(t34440, NM(613), SITE(22195)); Value X1_21321 = get(t34440, NM(614), SITE(22196)); Value dX_21322 = get(t34440, NM(1422), SITE(22197)); Value P15_21323 = get(t34440, NM(892), SITE(22198)); Value H7_21324 = get(world_21309, NM(42), SITE(22199)); Value S44_21325 = f785(world_21309, Value((num(add(X0_21320, X1_21321)) / 2.0))); Value land3_21326 = get(world_21309, NM(104), SITE(22200)); bool uniform_21327 = (({ Value t34441 = element(Q6_21318, 0.0); equal(t34441, element(Q6_21318, M7_21319)); }) && ({ Value t34442 = element(Q6_21318, 0.0); equal(t34442, element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31)))); })); Value white2_21329 = ({ const Value t34443[] = {get(L5_21312, NM(49), SITE(22201)), WHITE36_21313, Value(({ double t34444 = (0.45 + (0.3 * num(get(L5_21312, NM(502), SITE(22202))))); (t34444 - (0.27 * num(get(L5_21312, NM(65), SITE(22203))))); }))}; call(mixc18_21311, undefined, t34443, uint32_t(3)); }); Value at19_21331 = Value(function(w2169, "at19", 1, {Q6_21318, X0_21320, dX_21322, M7_21319}, 2));
Value bare6_21332 = get(R6_21305, NM(86), SITE(22204));
Value A_3_21333 = ({ const Value t34445[] = {world_21309}; call(G.ageOf_1930, undefined, t34445, uint32_t(1)); }); Value parts5_21334 = ({ const Value t34446 = A_3_21333; ({ const Value t34447[] = {X0_21320, X1_21321}; invoke(t34446, NM(578), SITE(22205), t34447, uint32_t(2)); }); });

Value kinds4_21338 = Value(array());
{ double k_21381 = std::floor((num(X0_21320) / G.PATCH_1440));
for (; less(Value(({ double t34449 = k_21381; (t34449 * G.PATCH_1440); })), X1_21321, 0); (k_21381 = (k_21381 + 1.0))) {
{
Value q2_21382 = f785(world_21309, Value(({ double t34450 = k_21381; (t34450 * G.PATCH_1440); })));
if (!truthy(({ const Value t34451 = kinds4_21338; ({ const Value t34452[] = {q2_21382}; invoke(t34451, NM(443), SITE(22206), t34452, uint32_t(1)); }); }))) {
(void)({ const Value t34453 = kinds4_21338; ({ const Value t34454[] = {q2_21382}; invoke(t34453, NM(2), SITE(22207), t34454, uint32_t(1)); }); });
}
}
} }


Value loose3_21342 = Value(function(w2178, "loose3", 1, {S44_21325}, 2)); Value rim0_21343 = Value(function(w2179, "rim0", 1, {}, 2)); Value rim1_21344 = Value(function(w2180, "rim1", 1, {}, 2));
(void)({ Value t34455 = Value(function(w2181, "", 1, {rim0_21343, Q6_21318}, 2)); Value t34456 = get(S44_21325, NM(452), SITE(22208)); double t34457 = (0.6 * num(get(element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31))), NM(452), SITE(22209)))); f2172(t34455, t34456, t34457, 1.0, Value(function(w2182, "", 1, {loose3_21342, S44_21325}, 2)), 2.0, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
(void)({ Value t34458 = Value(function(w2183, "", 1, {rim1_21344, Q6_21318}, 2)); Value t34459 = get(S44_21325, NM(452), SITE(22210)); double t34460 = (0.95 * num(get(element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31))), NM(452), SITE(22211)))); f2172(t34458, t34459, t34460, 1.6, Value(function(w2184, "", 1, {loose3_21342, S44_21325}, 2)), 0.0, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
if (truthy(f2175(loose3_21342, uniform_21327, Q6_21318, M7_21319))) {
{
(void)f2174(rim0_21343, get(S44_21325, NM(452), SITE(22212)), 0.6, loose3_21342, 1.0, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
(void)f2174(rim1_21344, get(S44_21325, NM(452), SITE(22213)), 0.95, loose3_21342, 1.0, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
}
}
if (truthy(({ const bool t34461 = !truthy(f2175(Value(function(w2185, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319)); t34461 ? Value(t34461) : f2175(Value(function(w2186, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319); }))) {
(void)f2224(K2_21304, R6_21305);
}
if (truthy(get(S44_21325, NM(387), SITE(22214)))) {
{ Box* l_21422 = box(Value(1.0));
for (bool t34462 = false;; t34462 = true) { if (t34462) { l_21422 = box(l_21422->v); (l_21422->v = Value((num(l_21422->v) + 1.0)));
 } if (!({ Value t34463 = l_21422->v; less(t34463, Value(f2177(TX(1961), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34464 = Value(function(w2187, "", 0, {Value(reinterpret_cast<uint64_t>(l_21422), 0)}, 2)); Value t34465 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(l_21422), 0)}, 2)); f2174(t34464, TX(70), 0.75, t34465, num(add(Value(2.0), l_21422->v)), 1.0, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }
}
{ Box* l_21424 = box(Value(1.0));
for (bool t34466 = false;; t34466 = true) { if (t34466) { l_21424 = box(l_21424->v); (l_21424->v = Value((num(l_21424->v) + 1.0)));
 } if (!({ Value t34467 = l_21424->v; less(t34467, Value(f2177(TX(1961), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34468 = Value(function(w2189, "", 0, {Value(reinterpret_cast<uint64_t>(l_21424), 0)}, 2)); Value t34469 = Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(l_21424), 0)}, 2)); f2174(t34468, TX(92), 0.9, t34469, num(add(Value(2.0), l_21424->v)), MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }
{ Box* l_21426 = box(Value(1.0));
for (bool t34470 = false;; t34470 = true) { if (t34470) { l_21426 = box(l_21426->v); (l_21426->v = Value((num(l_21426->v) + 1.0)));
 } if (!({ Value t34471 = l_21426->v; less(t34471, Value(f2177(TX(249), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34472 = Value(function(w2191, "", 1, {Value(reinterpret_cast<uint64_t>(l_21426), 0)}, 2)); Value t34473 = Value(function(w2192, "", 1, {Value(reinterpret_cast<uint64_t>(l_21426), 0)}, 2)); f2174(t34472, TX(92), 0.8, t34473, num(add(Value(4.0), l_21426->v)), MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }

mid6_21346->v = Value(function(w2197, "mid6", 1, {}, 2)); Value blind_21347 = get(R6_21305, NM(662), SITE(22215));
if (truthy(f2175(Value(function(w2199, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319))) {
{
Value two11_21443 = get(S44_21325, NM(1425), SITE(22216));
{
Value K0_21444 = get(S44_21325, NM(1426), SITE(22217)); Value k_21445 = get(S44_21325, NM(1194), SITE(22218));
if (truthy(({ const Value t34474 = get(S44_21325, NM(97), SITE(22219)); !truthy(t34474) ? t34474 : f2175(Value(function(w2201, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319); }))) {
(void)f2193(Value(function(w2202, "", 1, {}, 2)), Q6_21318, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, PY_21308, H7_21324, css12_21310, M7_21319, bare6_21332, mixc18_21311, L5_21312);
}
(void)f2174(mid6_21346->v, K0_21444, 0.92, Value(function(w2203, "", 2, {blind_21347}, 2)), MISSING, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
for (Walk t34475((truthy(two11_21443) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34475.next();) { Value e_21452 = t34475.now();
(void)({ Value t34476 = Value(function(w2204, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, e_21452}, 2)); double t34477 = (truthy(two11_21443) ? 0.95 : 1.5); f2172(t34476, k_21445, 0.9, t34477, Value(function(w2205, "", 2, {blind_21347}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
}
for (Walk t34478(listed({Value((-1.0)), Value(1.0)})); t34478.next();) { Value e_21456 = t34478.now();
(void)({ Value t34479 = Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, e_21456}, 2)); Value t34480 = (equal(K0_21444, TX(58)) ? TX(58) : k_21445); f2172(t34479, t34480, 0.85, 1.1, Value(function(w2207, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
}
}
if (!uniform_21327) {
{
(void)({ const Value t34481 = c2_21306; invoke(t34481, NM(119), SITE(22220), nullptr, uint32_t(0)); });
{ double j_21459 = std::floor((num(X0_21320) / 5.0));
for (; less(Value((j_21459 * 5.0)), X1_21321, 0); (j_21459 = (j_21459 + 1.0))) {
{
double X_21460 = (j_21459 * 5.0); Value i_21461 = ({ const Value t34483[] = {Value(Jround(((X_21460 - num(X0_21320)) / num(dX_21322)))), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34483, uint32_t(3)); }); Value q2_21462 = element(Q6_21318, i_21461);
if (truthy(({ const bool t34484 = ((!less(get(q2_21462, NM(4), SITE(22221)), Value(0.02), 1) || less(get(q2_21462, NM(740), SITE(22222)), Value(0.1), 1)) || !f2198(q2_21462)); t34484 ? Value(t34484) : element(bare6_21332, i_21461); }))) {
continue;
}
double z_21463 = f2197(q2_21462);
(void)({ const Value t34485 = c2_21306; ({ const Value t34486[] = {({ const Value t34487[] = {Value(X_21460), Value((z_21463 - 0.3))}; call(PX_21307, undefined, t34487, uint32_t(2)); }), ({ const Value t34488[] = {({ const Value t34489[] = {Value(X_21460)}; call(H7_21324, undefined, t34489, uint32_t(1)); }), Value((z_21463 - 0.3))}; call(PY_21308, undefined, t34488, uint32_t(2)); })}; invoke(t34485, NM(326), SITE(22223), t34486, uint32_t(2)); }); });
(void)({ const Value t34490 = c2_21306; ({ const Value t34491[] = {({ const Value t34492[] = {Value((X_21460 + 2.4)), Value((z_21463 + 0.5))}; call(PX_21307, undefined, t34492, uint32_t(2)); }), ({ const Value t34493[] = {({ const Value t34494[] = {Value(X_21460)}; call(H7_21324, undefined, t34494, uint32_t(1)); }), Value((z_21463 + 0.5))}; call(PY_21308, undefined, t34493, uint32_t(2)); })}; invoke(t34490, NM(276), SITE(22224), t34491, uint32_t(2)); }); });
}
} }
(void)({ const Value t34496 = ({ const Value t34495[] = {f2168(get(S44_21325, NM(1426), SITE(22225)), mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value((0.6 / (1.0 + (num(smear_21315) * 0.8))))}; call(css12_21310, undefined, t34495, uint32_t(2)); }); set(c2_21306, NM(289), t34496, SITE(22226)); t34496; });
(void)({ const double t34497 = 1.2; set(c2_21306, NM(290), Value(t34497), SITE(22227)); t34497; });
(void)({ const Value t34498 = c2_21306; invoke(t34498, NM(291), SITE(22228), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(Value(function(w2208, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319))) {
{
Value k_21467 = get(S44_21325, NM(1427), SITE(22229));
(void)({ Value t34499 = Value(function(w2211, "", 1, {Q6_21318}, 2)); f2172(t34499, k_21467, 0.75, 1.2, Value(function(w2212, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
(void)({ Value t34500 = Value(function(w2213, "", 1, {Q6_21318}, 2)); f2172(t34500, k_21467, 0.4, 0.9, Value(function(w2214, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });

Value grass4_21469 = Value(function(w2218, "grass4", 1, {}, 2)); Value wall6_21470 = Value(function(w2219, "wall6", 1, {}, 2));
(void)({ Value t34501 = Value(function(w2220, "", 1, {}, 2)); f2215(grass4_21469, t34501, Value(function(w2221, "", 1, {}, 2)), 0.0, 0.0, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319); });
(void)({ const Value t34504 = ({ const Value t34502[] = {(truthy(get(R6_21305, NM(528), SITE(22231))) ? ({ const Value t34503[] = {get(R6_21305, NM(1428), SITE(22230)), BLACK23_21314, Value(0.35)}; call(mixc18_21311, undefined, t34503, uint32_t(3)); }) : ground9_21316)}; call(css12_21310, undefined, t34502, uint32_t(1)); }); set(c2_21306, NM(27), t34504, SITE(22232)); t34504; });
(void)({ const Value t34505 = c2_21306; invoke(t34505, NM(204), SITE(22233), nullptr, uint32_t(0)); });
Value zw_21471 = Value(function(w2222, "zw", 1, {}, 2));
if (truthy(f2175(wall6_21470, uniform_21327, Q6_21318, M7_21319))) {
{
(void)f2215(wall6_21470, zw_21471, zw_21471, 0.0, 0.85, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319);
(void)({ const Value t34510 = ({ const Value t34506[] = {({ const Value t34507[] = {({ const Value t34508 = L5_21312; ({ const Value t34509[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34508, NM(193), SITE(22234), t34509, uint32_t(1)); }); }), get(L5_21312, NM(104), SITE(22235)), Value(0.22)}; call(mixc18_21311, undefined, t34507, uint32_t(3)); })}; call(css12_21310, undefined, t34506, uint32_t(1)); }); set(c2_21306, NM(27), t34510, SITE(22236)); t34510; });
(void)({ const Value t34511 = c2_21306; invoke(t34511, NM(204), SITE(22237), nullptr, uint32_t(0)); });
(void)f2215(wall6_21470, zw_21471, zw_21471, 0.78, 0.87, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319);
(void)({ const Value t34516 = ({ const Value t34512[] = {({ const Value t34513[] = {({ const Value t34514 = L5_21312; ({ const Value t34515[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34514, NM(193), SITE(22238), t34515, uint32_t(1)); }); }), get(L5_21312, NM(104), SITE(22239)), Value(0.15)}; call(mixc18_21311, undefined, t34513, uint32_t(3)); })}; call(css12_21310, undefined, t34512, uint32_t(1)); }); set(c2_21306, NM(27), t34516, SITE(22240)); t34516; });
(void)({ const Value t34517 = c2_21306; invoke(t34517, NM(204), SITE(22241), nullptr, uint32_t(0)); });
Value fade_21496 = ({ const Value t34518[] = {Value((1.0 - (num(smear_21315) / 2.4)))}; call(G.clamp12_2559, undefined, t34518, uint32_t(1)); });
if (less(fade_21496, Value(0.05), 1)) {
{
(void)({ const Value t34519 = c2_21306; invoke(t34519, NM(119), SITE(22242), nullptr, uint32_t(0)); });
{ double X_21497 = (std::ceil((num(X0_21320) / 6.0)) * 6.0);
for (; less(Value(X_21497), X1_21321, 0); (void)(X_21497 = (X_21497 + 6.0))) {
{
Value q2_21498 = f2169(Value(X_21497), Q6_21318, X0_21320, dX_21322, M7_21319);
if (!f2219(q2_21498)) {
continue;
}
double z_21499 = f2222(q2_21498);
(void)({ const Value t34521 = c2_21306; ({ const Value t34522[] = {({ const Value t34523[] = {Value(X_21497), Value(z_21499)}; call(PX_21307, undefined, t34523, uint32_t(2)); }), ({ const Value t34524[] = {({ const Value t34525[] = {Value(X_21497)}; call(H7_21324, undefined, t34525, uint32_t(1)); }), Value(z_21499)}; call(PY_21308, undefined, t34524, uint32_t(2)); })}; invoke(t34521, NM(326), SITE(22243), t34522, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_21306; ({ const Value t34527[] = {({ const Value t34528[] = {Value(X_21497), Value(z_21499)}; call(PX_21307, undefined, t34528, uint32_t(2)); }), ({ const Value t34529[] = {add(({ const Value t34530[] = {Value(X_21497)}; call(H7_21324, undefined, t34530, uint32_t(1)); }), Value(0.8)), Value(z_21499)}; call(PY_21308, undefined, t34529, uint32_t(2)); })}; invoke(t34526, NM(276), SITE(22244), t34527, uint32_t(2)); }); });
}
} }
(void)({ const Value t34532 = ({ const Value t34531[] = {BLACK23_21314, Value((0.3 * num(fade_21496)))}; call(css12_21310, undefined, t34531, uint32_t(2)); }); set(c2_21306, NM(289), t34532, SITE(22245)); t34532; });
(void)({ const double t34533 = 0.9; set(c2_21306, NM(290), Value(t34533), SITE(22246)); t34533; });
(void)({ const Value t34534 = c2_21306; invoke(t34534, NM(291), SITE(22247), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(grass4_21469, uniform_21327, Q6_21318, M7_21319))) {
{
if (uniform_21327) {
(void)({ const Value t34535 = R6_21305; ({ const Value t34536[] = {X0_21320, X1_21321, Value(f2222(element(Q6_21318, 0.0))), Value(0.78), Value(1.0)}; invoke(t34535, NM(740), SITE(22248), t34536, uint32_t(5)); }); });
} else {
{
Box* a2_21500 = box(null);

{ double i_21504 = 0.0;
for (; less(Value(i_21504), M7_21319, 2); (i_21504 = (i_21504 + 1.0))) {
{
Value X_21505 = add(X0_21320, Value((i_21504 * num(dX_21322))));
if (f2218(element(Q6_21318, i_21504))) {
(void)({ Value t34538 = a2_21500->v; if (t34538.none()) { t34538 = X_21505; a2_21500->v = t34538; } t34538; });
} else {
(void)f2223(X_21505, a2_21500, R6_21305, zw_21471, at19_21331, Q6_21318, X0_21320, dX_21322, M7_21319);
}
}
} }
(void)f2223(X1_21321, a2_21500, R6_21305, zw_21471, at19_21331, Q6_21318, X0_21320, dX_21322, M7_21319);
}
}
}
}
}
}
(void)f2228(K2_21304, R6_21305, f2168(TX(92), mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), at19_21331);
(void)f2230(K2_21304, R6_21305, white2_21329);
(void)({ land3_21326; undefined; });
return undefined;
}
// glowOver 83487
Value f2331(double sun_22906, double all6_22907, Box* c2_22179, Value box11_22180, Box* right3_22214, Box* w_22184, Box* sunX_22221, Box* L5_22237) { Globals& G = *now_; 
Value g_22908 = ({ const Value t38265 = c2_22179->v; ({ const Value t38266[] = {get(box11_22180, NM(7), SITE(24450)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t38265, NM(301), SITE(24451), t38266, uint32_t(4)); }); });
{ double i_22909 = 0.0;
for (; (i_22909 <= 6.0); (i_22909 = (i_22909 + 1.0))) {
{
double u_22910 = (i_22909 / 6.0); double d_22911 = ({ double t38269 = (num(({ Value t38268 = get(box11_22180, NM(7), SITE(24452)); add(t38268, Value((num(w_22184->v) * u_22910))); })) - num(sunX_22221->v)); (t38269 / (num(w_22184->v) * 0.42)); }); double n3_22912 = (std::exp(((-d_22911) * d_22911)) * num(get(L5_22237->v, NM(1447), SITE(24453))));
(void)({ const Value t38270 = g_22908; ({ const Value t38271[] = {Value(u_22910), ({ const Value t38272[] = {({ const Value t38273[] = {({ const Value t38274 = L5_22237->v; ({ const Value t38275[] = {Value(u_22910)}; invoke(t38274, NM(573), SITE(24454), t38275, uint32_t(1)); }); }), get(L5_22237->v, NM(349), SITE(24455)), Value((0.7 * n3_22912))}; call(G.mixc3_2579, undefined, t38273, uint32_t(3)); }), Value(((all6_22907 * num(get(L5_22237->v, NM(879), SITE(24456)))) + (sun_22906 * n3_22912)))}; call(G.css2_2578, undefined, t38272, uint32_t(2)); })}; invoke(t38270, NM(45), SITE(24457), t38271, uint32_t(2)); }); });
}
} }
return g_22908;
}
// H7 83513
Value f2335(double q2_22943, Box* PY_22216, Box* land3_22197, Value z_22928, Value z2_22930, double u_22936, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
return ({ const Value t38345[] = {Value(f2591(({ const Value t38346 = land3_22197->v; ({ const Value t38347[] = {Value(q2_22943), z_22928}; invoke(t38346, NM(81), SITE(24510), t38347, uint32_t(2)); }); }), z_22928, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(({ const Value t38348 = land3_22197->v; ({ const Value t38349[] = {Value(q2_22943), z2_22930}; invoke(t38348, NM(81), SITE(24511), t38349, uint32_t(2)); }); }), z2_22930, yh_22212, H0_22209, f3_22200, dz_22192)), Value(u_22936)}; call(G.mix3_265, undefined, t38345, uint32_t(3)); });
}
// function 83700
Value w2348(const Call& c) { (void)c;   Box* e_23055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v2_23060 = c[0]; 
return Value((num(v2_23060) * (truthy(e_23055->v) ? 1.14 : 0.8)));
}
// to2 83752
Value f2354(double u_23107, double v2_23108, Value X_23101, double l_23103, Value x02_23095, Box* SP_22282, double N8_23094, Box* c2_22179, Box* Y_22347, Box* i_23098) { Globals& G = *now_; 
Value x_23109 = add(X_23101, Value((l_23103 * u_23107))); Value j2_23110 = ({ const Value t38716[] = {Value(({ double t38717 = (num(x_23109) - num(x02_23095)); (t38717 / num(SP_22282->v)); })), Value(0.0), Value((N8_23094 - 1.001))}; call(G.clamp4_264, undefined, t38716, uint32_t(3)); }); double a2_23111 = std::floor(num(j2_23110));
(void)({ const Value t38718 = c2_22179->v; ({ const Value t38719[] = {x_23109, Value(({ Value t38721 = add(element(Y_22347->v, i_23098->v), Value((l_23103 * v2_23108))); Jmax(num(t38721), num(add(({ const Value t38720[] = {element(Y_22347->v, a2_23111), element(Y_22347->v, (a2_23111 + 1.0)), Value((num(j2_23110) - a2_23111))}; call(G.mix3_265, undefined, t38720, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t38718, NM(276), SITE(24675), t38719, uint32_t(2)); }); });
return undefined;
}
// strip6 83914
Value f2373(double k2_23227, double rough_23228, Value l_23184, Value T7_23183, bool tip2_23173, double hide_23182, Box* from__23181, Value b_23163, Value n3_23158, Box* c2_22179) { Globals& G = *now_; 
Value R6_23229 = Value(array()); Value S44_23230 = Value(array());
{ double q2_23231 = 1.0;
for (; ({ double t38968 = q2_23231; (t38968 < (num(lengthOf(l_23184, SITE(24777))) - 1.0)); }); (q2_23231 = (q2_23231 + 1.0))) {
{
double w__23232 = (num(element(T7_23183, (q2_23231 - 1.0))) * 8.0); Value p_23233 = element(l_23184, q2_23231); double tx_23234 = ({ Value t38969 = element(element(l_23184, (q2_23231 + 1.0)), 0.0); (num(t38969) - num(element(element(l_23184, (q2_23231 - 1.0)), 0.0))); }); double ty_23235 = ({ Value t38970 = element(element(l_23184, (q2_23231 + 1.0)), 1.0); (num(t38970) - num(element(element(l_23184, (q2_23231 - 1.0)), 1.0))); }); double w2_23236 = ({ double t38973 = (num(element(p_23233, 2.0)) * k2_23227); (t38973 * num((tip2_23173 ? ({ const Value t38971[] = {Value((w__23232 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38971, uint32_t(3)); }) : Value((1.0 - (hide_23182 * (1.0 - num(({ const Value t38972[] = {Value(((w__23232 / 8.0) - num(from__23181->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38972, uint32_t(3)); }))))))))); }); double h5_23237 = (w2_23236 * 0.38); double u_23238 = ({ const double t38974 = Jhypot((w2_23236 * ty_23235), (h5_23237 * tx_23234)); truthy(t38974) ? t38974 : 1.0; }); double nx2_23239 = (((w2_23236 * w2_23236) * ty_23235) / u_23238); double ny_23240 = ((((-h5_23237) * h5_23237) * tx_23234) / u_23238); double r12_23241 = (1.0 + (rough_23228 * num(({ const Value t38975[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24778)))) | i32(0.0))), Value(1748.0), Value(((num(n3_23158) * 8.0) + w__23232))}; call(G.noise_269, undefined, t38975, uint32_t(3)); })))); double r22_23242 = (1.0 + (rough_23228 * num(({ const Value t38976[] = {Value(double(i32(num(get(b_23163, NM(103), SITE(24779)))) | i32(0.0))), Value(1749.0), Value(((num(n3_23158) * 8.0) + w__23232))}; call(G.noise_269, undefined, t38976, uint32_t(3)); }))));
(void)({ const Value t38977 = R6_23229; ({ const Value t38978[] = {listed({Value((num(element(p_23233, 0.0)) - (nx2_23239 * r12_23241))), Value((num(element(p_23233, 1.0)) - (ny_23240 * r12_23241)))})}; invoke(t38977, NM(2), SITE(24780), t38978, uint32_t(1)); }); });
(void)({ const Value t38979 = S44_23230; ({ const Value t38980[] = {listed({add(element(p_23233, 0.0), Value((nx2_23239 * r22_23242))), add(element(p_23233, 1.0), Value((ny_23240 * r22_23242)))})}; invoke(t38979, NM(2), SITE(24781), t38980, uint32_t(1)); }); });
}
} }
(void)({ const Value t38981 = c2_22179->v; invoke(t38981, NM(119), SITE(24782), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = R6_23229; ({ const Value t38983[] = {Value(function(w2374, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t38982, NM(21), SITE(24783), t38983, uint32_t(1)); }); });
for (Walk t38984(({ const Value t38985 = S44_23230; invoke(t38985, NM(59), SITE(24784), nullptr, uint32_t(0)); })); t38984.next();) { Value p_23245 = t38984.now();
(void)({ const Value t38986 = c2_22179->v; ({ const Value t38987[] = {element(p_23245, 0.0), element(p_23245, 1.0)}; invoke(t38986, NM(276), SITE(24785), t38987, uint32_t(2)); }); });
}
(void)({ const Value t38988 = c2_22179->v; invoke(t38988, NM(277), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// winter3 84477
Value f2426(Value l_23591, Value name_23592, Value z_23593, double blur3_23594, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* WX_22238, Box* frost_22270, Box* ground9_22273, Box* snowy7_22269, Box* white2_22231, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value list5_23595 = ({ Value t39852 = G.SHAPES2_2685; element(t39852, (equal(name_23592, TX(1982)) ? TX(32) : (equal(name_23592, TX(1985)) ? TX(1002) : TX(1952)))); }); Value wood5_23596 = ({ const Value t39853[] = {f2611(z_23593, ({ const Value t39854 = L5_22237->v; ({ const Value t39855[] = {(equal(name_23592, TX(1985)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39854, NM(193), SITE(25333), t39855, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(25334)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(25335))))))}; call(G.mixc3_2579, undefined, t39853, uint32_t(3)); }); double soft9_23597 = (1.0 / (1.0 + (blur3_23594 / 10.0)));
for (Walk t39856(listed({Value(0.0), Value(1.0)})); t39856.next();) { Value pass2_23598 = t39856.now();
{
(void)({ const Value t39857 = c2_22179->v; invoke(t39857, NM(119), SITE(25336), nullptr, uint32_t(0)); });
double W9_23599 = 0.0;
{ double i_23600 = 0.0;
for (; ({ double t39859 = i_23600; less(Value(t39859), lengthOf(l_23591, SITE(25337)), 0); }); (void)(i_23600 = (i_23600 + 5.0))) {
{
Value X_23601 = element(l_23591, (i_23600 + 1.0)); Value Y2_23602 = element(l_23591, (i_23600 + 2.0)); Value T7_23603 = element(l_23591, (i_23600 + 3.0)); Value q2_23604 = element(list5_23595, ({ Value t39862 = ({ double t39861 = ({ Value t39860 = element(l_23591, (i_23600 + 4.0)); Jmod(num(t39860), num(lengthOf(list5_23595, SITE(25338)))); }); add(Value(t39861), lengthOf(list5_23595, SITE(25339))); }); Jmod(num(t39862), num(lengthOf(list5_23595, SITE(25340)))); })); double turn9_23605 = (truthy(double(i32(num(element(l_23591, (i_23600 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23606 = (less(T7_23603, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23607 = (truthy(WX_22238->v) ? (num(({ const Value t39863 = WX_22238->v; ({ const Value t39864[] = {X_23601, element(l_23591, (i_23600 + 4.0)), name_23592}; invoke(t39863, NM(683), SITE(25341), t39864, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23599 = Jmax(W9_23599, num(T7_23603)));
for (Walk t39865(q2_23604); t39865.next();) { const Value t39866 = listOf(t39865.now()); Value a2_23608 = element(t39866, 0.0); Value b_23609 = element(t39866, 1.0); Value e_23610 = element(t39866, 2.0); Value g_23611 = element(t39866, 3.0); Value deep5_23612 = element(t39866, 4.0);
{
if ((!equal(Value((less(deep5_23612, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23598) || less(deep5_23612, Value(cut3_23606), 0))) {
continue;
}
(void)({ const Value t39867 = c2_22179->v; ({ const Value t39868[] = {add(X_23601, Value((({ double t39869 = (num(a2_23608) * turn9_23605); (t39869 + ((lean6_23607 * num(b_23609)) * num(b_23609))); }) * num(T7_23603)))), Value((num(Y2_23602) - (num(b_23609) * num(T7_23603))))}; invoke(t39867, NM(326), SITE(25342), t39868, uint32_t(2)); }); });
(void)({ const Value t39870 = c2_22179->v; ({ const Value t39871[] = {add(X_23601, Value((({ double t39872 = (num(e_23610) * turn9_23605); (t39872 + ((lean6_23607 * num(g_23611)) * num(g_23611))); }) * num(T7_23603)))), Value((num(Y2_23602) - (num(g_23611) * num(T7_23603))))}; invoke(t39870, NM(276), SITE(25343), t39871, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39873 = TX(225); set(c2_22179->v, NM(325), t39873, SITE(25344)); t39873; });
(void)({ Value t39876 = c2_22179->v; ({ const Value t39875 = ({ const Value t39874[] = {(truthy(pass2_23598) ? f2607(wood5_23596, Value(0.18), snowy7_22269, white2_22231) : wood5_23596), Value(((truthy(pass2_23598) ? 0.66 : 0.95) * soft9_23597))}; call(G.css2_2578, undefined, t39874, uint32_t(2)); }); set(t39876, NM(289), t39875, SITE(25345)); t39875; }); });
(void)({ Value t39881 = c2_22179->v; ({ const Value t39880 = (truthy(pass2_23598) ? ({ const Value t39877[] = {Value((W9_23599 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39877, uint32_t(3)); }) : (equal(name_23592, TX(1985)) ? ({ const Value t39878[] = {Value((W9_23599 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39878, uint32_t(3)); }) : ({ const Value t39879[] = {Value((W9_23599 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39879, uint32_t(3)); }))); set(t39881, NM(290), t39880, SITE(25346)); t39880; }); });
(void)({ const Value t39882 = c2_22179->v; invoke(t39882, NM(291), SITE(25347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39883 = TX(241); set(c2_22179->v, NM(325), t39883, SITE(25348)); t39883; });
return undefined;
}
// high4 85814
double f2508(Value X_24207, Value up__24195, Value tip2_24197) { 
return (num(up__24195) * num((truthy(tip2_24197) ? ({ const Value t41736[] = {X_24207}; call(tip2_24197, undefined, t41736, uint32_t(1)); }) : Value(1.0))));
}
// lift6 85881
Value f2515(Value X_24254, Value world_22181) { 
return ({ const Value t41962 = world_22181; ({ const Value t41963[] = {X_24254}; invoke(t41962, NM(42), SITE(26555), t41963, uint32_t(1)); }); });
}
// paved3 86578
Value f2573(double X_24641, double z2_24642, bool town2_24610, Value side__24613) { 
return ({ const Value t43198 = ({ const bool t43190 = town2_24610; !t43190 ? Value(t43190) : ({ const Value t43188 = side__24613; ({ const Value t43189[] = {Value(X_24641)}; invoke(t43188, NM(220), SITE(27305), t43189, uint32_t(1)); }); }); }); !truthy(t43198) ? t43198 : Value(!truthy(({ const Value t43197 = ({ const Value t43192 = ({ const double t43191 = z2_24642; !truthy(t43191) ? Value(t43191) : get(side__24613, NM(211), SITE(27306)); }); !truthy(t43192) ? t43192 : Value((Jmod((X_24641 * 5.7), 1.0) > 0.7)); }); !truthy(t43197) ? t43197 : ({ const Value t43193 = side__24613; ({ const Value t43194[] = {Value(X_24641), Value((num(({ const Value t43195 = side__24613; ({ const Value t43196[] = {Value(X_24641)}; invoke(t43195, NM(452), SITE(27307), t43196, uint32_t(1)); }); })) - z2_24642))}; invoke(t43193, NM(1189), SITE(27308), t43194, uint32_t(2)); }); }); }))); });
}
// function 87026
Value w2738(const Call& c) { (void)c;   const Value marks5_25393 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value q2_25464 = c[0]; 
return ({ const Value t44170 = get(q2_25464, NM(1630), SITE(28017)); !truthy(t44170) ? t44170 : Value(f2728(q2_25464, marks5_25393, per_25388)); });
}
// X 88582
Value f2757(Value a2_25582, Value x_25557, Value m3_25559) { 
return add(x_25557, Value((num(a2_25582) * num(m3_25559))));
}
Value w2757(const Call& c) { (void)c; const Value x_25557 = c.fn->held_()[0]; const Value m3_25559 = c.fn->held_()[1]; return Value(f2757(c[0], x_25557, m3_25559)); }
// gab 88592
Value f2760(double a2_25587, double w2_25588, double H7_25589, double R6_25590, Value wall6_25591, Value roof6_25592, Value wood5_25593, Value walls2_25573, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44464 = walls2_25573; ({ const Value t44465[] = {listed({Value(a2_25587), Value(w2_25588), Value(H7_25589), Value(R6_25590)})}; invoke(t44464, NM(2), SITE(28194), t44465, uint32_t(1)); }); });
(void)({ Value t44466 = listed({listed({Value(a2_25587), Value(0.0)}), listed({Value(a2_25587), Value(H7_25589)}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value((H7_25589 + R6_25590))}), listed({Value((a2_25587 + w2_25588)), Value(H7_25589)}), listed({Value((a2_25587 + w2_25588)), Value(0.0)})}); f2759(t44466, f2755(wall6_25591, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(wood5_25593)) {
(void)({ Value t44467 = listed({listed({Value(a2_25587), Value((H7_25589 * 0.45))}), listed({Value(a2_25587), Value(H7_25589)}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value((H7_25589 + R6_25590))}), listed({Value((a2_25587 + w2_25588)), Value(H7_25589)}), listed({Value((a2_25587 + w2_25588)), Value((H7_25589 * 0.45))})}); f2759(t44467, f2755(wood5_25593, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
(void)({ Value t44468 = listed({listed({Value((a2_25587 - 0.9)), Value((H7_25589 - 0.6))}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value(((H7_25589 + R6_25590) + 0.5))}), listed({Value(((a2_25587 + w2_25588) + 0.9)), Value((H7_25589 - 0.6))}), listed({Value((a2_25587 + (w2_25588 / 2.0))), Value(((H7_25589 + R6_25590) - 0.5))})}); f2759(t44468, f2756(roof6_25592, K2_25556, dim15_25568, css12_25562, mixc18_25563, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
return undefined;
}
// function 90514
Value w2809(const Call& c) { (void)c;   const Value K2_25841 = c.fn->held_()[0]; const Value n3_25842 = c.fn->held_()[1]; const Value z_25843 = c.fn->held_()[2]; const Value i0_25844 = c.fn->held_()[3]; const Value N8_25845 = c.fn->held_()[4]; const Value x02_25846 = c.fn->held_()[5]; const Value dx_25847 = c.fn->held_()[6]; const Value SP_25848 = c.fn->held_()[7]; const Value Y_25849 = c.fn->held_()[8];   
return f2810(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849);
}
// block2 91559
Value f2825(Value sd_25994, double b_25995) { Globals& G = *now_; 
Value key7_25996 = add(add(sd_25994, TX(67)), Value(b_25995));
if (truthy(({ const Value t45253 = G.blocks2_2900; ({ const Value t45254[] = {key7_25996}; invoke(t45253, NM(84), SITE(28729), t45254, uint32_t(1)); }); }))) {
return ({ const Value t45255 = G.blocks2_2900; ({ const Value t45256[] = {key7_25996}; invoke(t45255, NM(75), SITE(28730), t45256, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2900, NM(111), SITE(28731)), Value(60.0), 1)) {
(void)({ const Value t45257 = G.blocks2_2900; invoke(t45257, NM(478), SITE(28732), nullptr, uint32_t(0)); });
}
Value l_25998 = Value(array()); double e_25999 = double(i32((num(f2826(17.0, sd_25994, b_25995)) * 3.0)) | i32(0.0));
(void)({ const double t45258 = (less(f2826(16.0, sd_25994, b_25995), Value(0.5), 0) ? 0.0 : 1.0); put(l_25998, Value(0.0), Value(t45258)); t45258; });
(void)({ const double t45259 = (1.0 - num(element(l_25998, 0.0))); put(l_25998, Value(1.0), Value(t45259)); t45259; });
(void)({ const double t45260 = (2.0 + e_25999); put(l_25998, Value(14.0), Value(t45260)); t45260; });
(void)({ const double t45261 = (2.0 + Jmod(((e_25999 + 1.0) + double(i32((num(f2826(18.0, sd_25994, b_25995)) * 2.0)) | i32(0.0))), 3.0)); put(l_25998, Value(15.0), Value(t45261)); t45261; });
{ Box* i_26001 = box(Value(2.0));
for (bool t45262 = false;; t45262 = true) { if (t45262) { i_26001 = box(i_26001->v); (i_26001->v = Value((num(i_26001->v) + 1.0)));
 } if (!less(i_26001->v, Value(14.0), 0)) break;
{
Value k_26002 = Value(0.0);
{ double n3_26003 = 0.0;
for (; (n3_26003 < 12.0); (n3_26003 = (n3_26003 + 1.0))) {
{
(void)(k_26002 = ({ Value t45265 = G.SHARE_2899; element(t45265, double(i32((num(f2826(({ double t45264 = (num(i_26001->v) * 1.0); (t45264 + (n3_26003 * 3.1)); }), sd_25994, b_25995)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45266 = k_26002; !equal(t45266, element(l_25998, (num(i_26001->v) - 1.0))); }) && ({ Value t45267 = k_26002; !equal(t45267, element(l_25998, (num(i_26001->v) - 2.0))); })) && ({ Value t45268 = k_26002; !equal(t45268, element(l_25998, add(i_26001->v, Value(1.0)))); })) && ({ Value t45269 = k_26002; !equal(t45269, element(l_25998, add(i_26001->v, Value(2.0)))); }))) {
break;
}
(void)(k_26002 = ({ const Value t45272 = ({ const Value t45270 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45271[] = {Value(function(w2827, "", 1, {l_25998, Value(reinterpret_cast<uint64_t>(i_26001), 0)}, 2))}; invoke(t45270, NM(208), SITE(28733), t45271, uint32_t(1)); }); }); !t45272.none() ? t45272 : Value(6.0); }));
}
} }
(void)({ Value t45274 = i_26001->v; ({ const Value t45273 = k_26002; put(l_25998, t45274, t45273); t45273; }); });
}
} }
(void)({ const Value t45275 = G.blocks2_2900; ({ const Value t45276[] = {key7_25996, l_25998}; invoke(t45275, NM(76), SITE(28734), t45276, uint32_t(2)); }); });
return l_25998;
}
// function 91997
Value w2852(const Call& c) { (void)c;     Value R6_26177 = c[0]; 
return Value((truthy(get(R6_26177, NM(48), SITE(28974))) ? 1.0 : 0.0));
}
// f3 93382
Value f2938(double X_26784, Value sd_26684, Value n3_26669, Value w_26776) { Globals& G = *now_; 
return ({ Value t46992 = ({ const Value t46989[] = {sd_26684, ({ Value t46990 = add(Value(1730.0), n3_26669); add(t46990, Value(double(i32(num(w_26776)) | i32(0.0)))); }), Value((X_26784 / num(w_26776)))}; call(G.noise_269, undefined, t46989, uint32_t(3)); }); add(t46992, Value((0.4 * num(({ const Value t46991[] = {sd_26684, add(Value(1737.0), n3_26669), Value((X_26784 / (num(w_26776) * 0.37)))}; call(G.noise_269, undefined, t46991, uint32_t(3)); }))))); });
}
// kraalRing 98119
Value f2996(Value K2_27166, Value P15_27167, Value mat5_27168, double x_27169, double r4_27170, Value s2_27171) { 
Value wood5_27172 = ({ const Value t47823[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_27168, undefined, t47823, uint32_t(1)); });
return made(SHAPE(520), {Value(function(w2998, "back", 0, {Value(x_27169), Value(r4_27170), s2_27171, P15_27167, wood5_27172}, 2)), Value(function(w2999, "front", 0, {Value(x_27169), Value(r4_27170), s2_27171, P15_27167, wood5_27172}, 2))});
}
// function 100346
Value w3073(const Call& c) { (void)c;   const double X_27790 = num(c.fn->held_()[0]);  Value q2_27802 = c[0]; 
return Value(((equal(get(q2_27802, NM(83), SITE(31019)), TX(486)) && less(Value(X_27790), add(get(q2_27802, NM(103), SITE(31020)), Value(70.0)), 1)) && (X_27790 < (num(get(q2_27802, NM(101), SITE(31021))) - 90.0))));
}
// crop 100997
Value f3094(Value d_27884, Value high4_27885) { if (missing(high4_27885)) high4_27885 = Value(0.0); 
(void)(d_27884 = Value(Jmod((Jmod(num(d_27884), 365.0) + 365.0), 365.0)));
Value l_27886 = (truthy(high4_27885) ? listed({listed({Value(142.0), Value(172.0), TX(634)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2182)})}) : listed({listed({Value(12.0), Value(28.0), TX(634)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2182)}), listed({Value(152.0), Value(166.0), TX(634)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2182)}), listed({Value(318.0), Value(365.0), TX(634)})}));
for (Walk t49306(l_27886); t49306.next();) { const Value t49307 = listOf(t49306.now()); Value a2_27887 = element(t49307, 0.0); Value b_27888 = element(t49307, 1.0); Value k_27889 = element(t49307, 2.0);
if ((less(d_27884, a2_27887, 3) && less(d_27884, b_27888, 0))) {
return listed({k_27889, Value(({ double t49308 = (num(d_27884) - num(a2_27887)); (t49308 / (num(b_27888) - num(a2_27887))); }))});
}
}
return listed({TX(2183), Value(0.5)});
}
Value w3094(const Call& c) { (void)c;  return Value(f3094(c[0], c[1])); }
// function 104292
Value w3228(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29113 = c.fn->held_()[0]; const Value y_29114 = c.fn->held_()[1]; const double m3_29101 = num(c.fn->held_()[2]); const Value ink2_29106 = c.fn->held_()[3];  Value K3_29119 = c[0]; 
return ({ const Value t51991[] = {K3_29119, x_29113, y_29114, Value(m3_29101), ink2_29106}; call(G.pen5_3198, undefined, t51991, uint32_t(5)); });
}
// snowcaps 105526
Value f3234(Value K2_29158, Value n3_29159, Value z_29160, Value i0_29161, Value N8_29162, Value x02_29163, Value dx_29164, Value SP_29165, Value Y_29166) { Globals& G = *now_; 
const Value t52066 = K2_29158; needObject(t52066); Value c2_29167 = get(t52066, NM(186), SITE(32687)); Value css12_29168 = get(t52066, NM(479), SITE(32688)); Value mixc18_29169 = get(t52066, NM(480), SITE(32689)); Value L5_29170 = get(t52066, NM(207), SITE(32690)); Value world_29171 = get(t52066, NM(515), SITE(32691)); Value sd_29172 = get(world_29171, NM(516), SITE(32692)); double low9_29174 = ({ Value t52069 = f3235(({ Value t52067 = get(K2_29158, NM(619), SITE(32693)); element(t52067, get(K2_29158, NM(620), SITE(32694))); }), world_29171, K2_29158); Jmin(num(t52069), num(f3235(({ Value t52068 = get(K2_29158, NM(619), SITE(32695)); element(t52068, get(K2_29158, NM(622), SITE(32696))); }), world_29171, K2_29158))); });
if ((low9_29174 > 6000.0)) {
return undefined;
}
double m3_29175 = ({ Value t52070 = get(K2_29158, NM(116), SITE(32697)); (num(t52070) / num(add(z_29160, get(K2_29158, NM(517), SITE(32698))))); }); Value air_29176 = ({ const Value t52071 = K2_29158; ({ const Value t52072[] = {z_29160}; invoke(t52071, NM(519), SITE(32699), t52072, uint32_t(1)); }); }); Value D11_29177 = Value(array()); Value S44_29178 = Value(array());
bool any2_29179 = false;
{ double i_29183 = 0.0;
for (; less(Value(i_29183), N8_29162, 0); (i_29183 = (i_29183 + 1.0))) {
{
double X_29184 = (num(add(i0_29161, Value(i_29183))) * num(dx_29164)); Value on14_29185 = ({ const Value t52074 = world_29171; ({ const Value t52075[] = {Value(X_29184), Value(function(w3236, "", 1, {world_29171, K2_29158}, 2))}; invoke(t52074, NM(267), SITE(32700), t52075, uint32_t(2)); }); }); double h4_29186 = (less(on14_29185, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t52076 = get(K2_29158, NM(104), SITE(32701)); ({ const Value t52077[] = {Value(X_29184), z_29160}; invoke(t52076, NM(81), SITE(32702), t52077, uint32_t(2)); }); })) - low9_29174)));
(void)({ const Value t52078 = D11_29177; ({ const Value t52079[] = {Value(h4_29186)}; invoke(t52078, NM(2), SITE(32703), t52079, uint32_t(1)); }); });
(void)({ const Value t52080 = S44_29178; ({ const Value t52081[] = {Value(Jmax(0.0, ({ double t52084 = (0.62 + (0.8 * num(({ const Value t52082[] = {sd_29172, add(Value(2520.0), n3_29159), Value((X_29184 / (num(z_29160) * 0.055)))}; call(G.noise_269, undefined, t52082, uint32_t(3)); })))); (t52084 + (0.45 * num(({ const Value t52083[] = {sd_29172, add(Value(2540.0), n3_29159), Value((X_29184 / (num(z_29160) * 0.014)))}; call(G.noise_269, undefined, t52083, uint32_t(3)); })))); })))}; invoke(t52080, NM(2), SITE(32704), t52081, uint32_t(1)); }); });
if ((h4_29186 > 0.0)) {
(void)(any2_29179 = true);
}
}
} }
if (!any2_29179) {
return undefined;
}
Value col_29180 = ({ const Value t52085[] = {({ const Value t52086[] = {({ const Value t52087 = L5_29170; ({ const Value t52088[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t52087, NM(193), SITE(32705), t52088, uint32_t(1)); }); }), get(L5_29170, NM(506), SITE(32706)), Value((0.22 + (num(air_29176) * 0.4)))}; call(mixc18_29169, undefined, t52086, uint32_t(3)); }), ({ const Value t52089[] = {({ const Value t52090 = K2_29158; ({ const Value t52091[] = {z_29160}; invoke(t52090, NM(372), SITE(32707), t52091, uint32_t(1)); }); }), G.WHITE16_3309, Value(0.05)}; call(mixc18_29169, undefined, t52089, uint32_t(3)); }), Value((1.0 - num(get(L5_29170, NM(502), SITE(32708)))))}; call(mixc18_29169, undefined, t52085, uint32_t(3)); });
Value rock3_29181 = ({ const Value t52092[] = {({ const Value t52093[] = {({ const Value t52094 = K2_29158; ({ const Value t52095[] = {z_29160}; invoke(t52094, NM(372), SITE(32709), t52095, uint32_t(1)); }); }), ({ const Value t52096 = L5_29170; ({ const Value t52097[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t52096, NM(193), SITE(32710), t52097, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29169, undefined, t52093, uint32_t(3)); }), get(L5_29170, NM(506), SITE(32711)), Value((0.3 * num(air_29176)))}; call(mixc18_29169, undefined, t52092, uint32_t(3)); });
{ Box* e_29188 = box(Value(0.0));
for (bool t52098 = false;; t52098 = true) { if (t52098) { e_29188 = box(e_29188->v); (e_29188->v = Value((num(e_29188->v) + 1.0)));
 } if (!less(e_29188->v, Value(8.0), 0)) break;
{
double H7_29189 = ((low9_29174 + 700.0) - (125.0 * num(e_29188->v))); double thick_29190 = (26.0 + (34.0 * num(({ const Value t52099[] = {sd_29172, Value(2571.0), e_29188->v}; call(G.hash_268, undefined, t52099, uint32_t(3)); }))));
(void)({ const Value t52100 = c2_29167; invoke(t52100, NM(119), SITE(32712), nullptr, uint32_t(0)); });
Value u_29192 = f3237(0.0, i0_29161, dx_29164, sd_29172, e_29188, z_29160, K2_29158, H7_29189, Y_29166, thick_29190, m3_29175); bool any3_29193 = false;
{ double i_29199 = 1.0;
for (; less(Value(i_29199), N8_29162, 0); (i_29199 = (i_29199 + 1.0))) {
{
Value v_29200 = f3237(i_29199, i0_29161, dx_29164, sd_29172, e_29188, z_29160, K2_29158, H7_29189, Y_29166, thick_29190, m3_29175);
if (((less(element(D11_29177, i_29199), Value(0.0), 1) && less(element(D11_29177, (i_29199 - 1.0)), Value(0.0), 1)) && ((({ Value t52102 = element(u_29192, 1.0); (num(t52102) - num(element(u_29192, 0.0))); }) > 0.3) || (({ Value t52103 = element(v_29200, 1.0); (num(t52103) - num(element(v_29200, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t52104 = c2_29167; ({ const Value t52105[] = {add(x02_29163, Value(((i_29199 - 1.0) * num(SP_29165)))), element(u_29192, 0.0)}; invoke(t52104, NM(326), SITE(32713), t52105, uint32_t(2)); }); });
(void)({ const Value t52106 = c2_29167; ({ const Value t52107[] = {add(add(x02_29163, Value((i_29199 * num(SP_29165)))), Value(0.3)), element(v_29200, 0.0)}; invoke(t52106, NM(276), SITE(32714), t52107, uint32_t(2)); }); });
(void)({ const Value t52108 = c2_29167; ({ const Value t52109[] = {add(add(x02_29163, Value((i_29199 * num(SP_29165)))), Value(0.3)), element(v_29200, 1.0)}; invoke(t52108, NM(276), SITE(32715), t52109, uint32_t(2)); }); });
(void)({ const Value t52110 = c2_29167; ({ const Value t52111[] = {add(x02_29163, Value(((i_29199 - 1.0) * num(SP_29165)))), element(u_29192, 1.0)}; invoke(t52110, NM(276), SITE(32716), t52111, uint32_t(2)); }); });
(void)({ const Value t52112 = c2_29167; invoke(t52112, NM(277), SITE(32717), nullptr, uint32_t(0)); });
(void)(any3_29193 = true);
}
}
(void)(u_29192 = v_29200);
}
} }
if (any3_29193) {
{
(void)({ const Value t52114 = ({ const Value t52113[] = {rock3_29181, Value(0.3)}; call(css12_29168, undefined, t52113, uint32_t(2)); }); set(c2_29167, NM(27), t52114, SITE(32718)); t52114; });
(void)({ const Value t52115[] = {Value(function(w3238, "", 0, {c2_29167}, 2))}; call(G.plain2_1077, undefined, t52115, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t52116 = c2_29167; invoke(t52116, NM(119), SITE(32719), nullptr, uint32_t(0)); });
{ double i_29201 = 1.0;
for (; less(Value(i_29201), N8_29162, 0); (i_29201 = (i_29201 + 1.0))) {
{
double a2_29203 = f3239((i_29201 - 1.0), D11_29177, sd_29172, n3_29159, i0_29161, dx_29164, z_29160, S44_29178); double b_29204 = f3239(i_29201, D11_29177, sd_29172, n3_29159, i0_29161, dx_29164, z_29160, S44_29178);
if (((a2_29203 + b_29204) < 3.0)) {
continue;
}
(void)({ const Value t52118 = c2_29167; ({ const Value t52119[] = {add(x02_29163, Value(((i_29201 - 1.0) * num(SP_29165)))), element(Y_29166, (i_29201 - 1.0))}; invoke(t52118, NM(326), SITE(32720), t52119, uint32_t(2)); }); });
(void)({ const Value t52120 = c2_29167; ({ const Value t52121[] = {add(add(x02_29163, Value((i_29201 * num(SP_29165)))), Value(0.3)), element(Y_29166, i_29201)}; invoke(t52120, NM(276), SITE(32721), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_29167; ({ const Value t52123[] = {add(add(x02_29163, Value((i_29201 * num(SP_29165)))), Value(0.3)), add(element(Y_29166, i_29201), Value((b_29204 * m3_29175)))}; invoke(t52122, NM(276), SITE(32722), t52123, uint32_t(2)); }); });
(void)({ const Value t52124 = c2_29167; ({ const Value t52125[] = {add(x02_29163, Value(((i_29201 - 1.0) * num(SP_29165)))), add(element(Y_29166, (i_29201 - 1.0)), Value((a2_29203 * m3_29175)))}; invoke(t52124, NM(276), SITE(32723), t52125, uint32_t(2)); }); });
(void)({ const Value t52126 = c2_29167; invoke(t52126, NM(277), SITE(32724), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52128 = ({ const Value t52127[] = {col_29180, Value(0.7)}; call(css12_29168, undefined, t52127, uint32_t(2)); }); set(c2_29167, NM(27), t52128, SITE(32725)); t52128; });
(void)({ const Value t52129[] = {Value(function(w3240, "", 0, {c2_29167}, 2))}; call(G.plain2_1077, undefined, t52129, uint32_t(1)); });
(void)({ const Value t52130 = c2_29167; invoke(t52130, NM(119), SITE(32726), nullptr, uint32_t(0)); });
{ double e_29206 = 0.0;
for (; (e_29206 < 6.0); (e_29206 = (e_29206 + 1.0))) {
{
double H7_29207 = ((low9_29174 + 640.0) - (130.0 * e_29206));
bool on14_29208 = false;
{ double i_29209 = 0.0;
for (; less(Value(i_29209), N8_29162, 0); (i_29209 = (i_29209 + 1.0))) {
{
double X_29210 = (num(add(i0_29161, Value(i_29209))) * num(dx_29164)); Value y_29211 = ({ const Value t52133 = K2_29158; ({ const Value t52134[] = {Value((H7_29207 + (34.0 * num(({ const Value t52135[] = {sd_29172, Value((2550.0 + e_29206)), Value((X_29210 / (num(z_29160) * 0.05)))}; call(G.noise_269, undefined, t52135, uint32_t(3)); }))))), z_29160}; invoke(t52133, NM(524), SITE(32727), t52134, uint32_t(2)); }); }); bool yes_29212 = ((less(element(D11_29177, i_29209), Value(0.0), 1) && less(y_29211, add(element(Y_29166, i_29209), Value(2.0)), 1)) && less(({ const Value t52136[] = {sd_29172, Value((2560.0 + e_29206)), Value((X_29210 / (num(z_29160) * 0.017)))}; call(G.noise_269, undefined, t52136, uint32_t(3)); }), Value(0.26), 1));
if (yes_29212) {
(void)({ const Value t52137 = c2_29167; const Value t52138 = element(t52137, (on14_29208 ? TX(257) : TX(258))); ({ const Value t52139[] = {add(x02_29163, Value((i_29209 * num(SP_29165)))), y_29211}; call(t52138, t52137, t52139, uint32_t(2)); }); });
}
(void)(on14_29208 = yes_29212);
}
} }
}
} }
(void)({ const Value t52141 = ({ const Value t52140[] = {col_29180, Value(0.5)}; call(css12_29168, undefined, t52140, uint32_t(2)); }); set(c2_29167, NM(289), t52141, SITE(32728)); t52141; });
(void)({ const double t52142 = Jmax(0.7, (11.0 * m3_29175)); set(c2_29167, NM(290), Value(t52142), SITE(32729)); t52142; });
(void)({ const Value t52143 = c2_29167; invoke(t52143, NM(291), SITE(32730), nullptr, uint32_t(0)); });
return undefined;
}
// coralhouse 105756
Value f3254(Value K2_29368, Value P15_29369, Value r4_29370, Value mat5_29371, Value i_29372, Value W9_29373, Value X_29374) { Globals& G = *now_; 
const Value t52437 = K2_29368; needObject(t52437); Value L5_29375 = get(t52437, NM(207), SITE(32880)); Value w_29376 = add(W9_29373, Value(0.03)); double fl_29377 = (less(({ const Value t52438[] = {Value(1.0)}; call(r4_29370, undefined, t52438, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29378 = (3.6 * fl_29377); Value wall6_29380 = ({ const Value t52439[] = {({ Value t52441 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52441, f3255(({ const Value t52440[] = {Value(2.0)}; call(r4_29370, undefined, t52440, uint32_t(1)); }), i_29372)); })}; call(mat5_29371, undefined, t52439, uint32_t(1)); }); Value wood5_29381 = ({ const Value t52442[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29371, undefined, t52442, uint32_t(1)); }); Value roof6_29382 = ({ const Value t52443[] = {({ Value t52445 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52445, double(i32((num(({ const Value t52444[] = {Value(3.0)}; call(r4_29370, undefined, t52444, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29371, undefined, t52443, uint32_t(1)); }); Value sh4_29383 = ({ const Value t52446[] = {({ Value t52448 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52448, f3255(({ const Value t52447[] = {Value(4.0)}; call(r4_29370, undefined, t52447, uint32_t(1)); }), i_29372)); })}; call(mat5_29371, undefined, t52446, uint32_t(1)); }); bool big4_29384 = less(get(P15_29369, NM(302), SITE(32881)), Value(4.0), 1);
(void)({ const Value t52449 = P15_29369; ({ const Value t52450[] = {Value(0.0), Value(0.0), w_29376, Value(h4_29378), wall6_29380}; invoke(t52449, NM(488), SITE(32882), t52450, uint32_t(5)); }); });
if (big4_29384) {
{ double e_29387 = 0.0;
for (; (e_29387 < 4.0); (e_29387 = (e_29387 + 1.0))) {
(void)({ const Value t52452 = P15_29369; ({ const Value t52453[] = {({ const Value t52454[] = {Value(double(i32(({ double t52455 = (num(i_29372) * 3.0); (t52455 + e_29387); })) & i32(1023.0))), Value((num(w_29376) * num(({ const Value t52456[] = {Value((50.0 + e_29387))}; call(r4_29370, undefined, t52456, uint32_t(1)); })))), Value((h4_29378 * num(({ const Value t52457[] = {Value((55.0 + e_29387))}; call(r4_29370, undefined, t52457, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52454, uint32_t(7)); }), ({ const Value t52458[] = {K2_29368, Value(0.07)}; call(G.shade8_3316, undefined, t52458, uint32_t(2)); }), Value(false)}; invoke(t52452, NM(487), SITE(32883), t52453, uint32_t(3)); }); });
} }
}
(void)({ const Value t52459 = P15_29369; ({ const Value t52460[] = {listed({listed({Value((-0.4)), Value(h4_29378)}), listed({Value((num(w_29376) * 0.15)), Value((h4_29378 + 1.8))}), listed({Value((num(w_29376) * 0.85)), Value((h4_29378 + 1.8))}), listed({add(w_29376, Value(0.4)), Value(h4_29378)})}), roof6_29382}; invoke(t52459, NM(487), SITE(32884), t52460, uint32_t(2)); }); });
double x_29385 = (num(w_29376) * (0.26 + (0.4 * num(({ const Value t52461[] = {Value(5.0)}; call(r4_29370, undefined, t52461, uint32_t(1)); })))));
(void)({ const Value t52462 = P15_29369; ({ const Value t52463[] = {Value((x_29385 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29381}; invoke(t52462, NM(488), SITE(32885), t52463, uint32_t(5)); }); });
(void)({ const Value t52464 = P15_29369; ({ const Value t52465[] = {Value((x_29385 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52466[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29371, undefined, t52466, uint32_t(1)); })}; invoke(t52464, NM(488), SITE(32886), t52465, uint32_t(5)); }); });
(void)({ const Value t52467 = P15_29369; ({ const Value t52468[] = {Value((x_29385 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52469[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29371, undefined, t52469, uint32_t(1)); })}; invoke(t52467, NM(488), SITE(32887), t52468, uint32_t(5)); }); });
if (big4_29384) {
{ double e_29388 = 0.0;
for (; (e_29388 < 8.0); (e_29388 = (e_29388 + 1.0))) {
(void)({ const Value t52471 = P15_29369; ({ const Value t52472[] = {Value(((x_29385 - 0.34) + (double(i32(e_29388) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29388) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52473[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29371, undefined, t52473, uint32_t(1)); }), Value(false)}; invoke(t52471, NM(349), SITE(32888), t52472, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52474[] = {Value(6.0)}; call(r4_29370, undefined, t52474, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29389 = ((x_29385 < (num(w_29376) / 2.0)) ? (num(w_29376) * 0.6) : 0.4); double b_29390 = (num(w_29376) * 0.32);
(void)({ const Value t52475 = P15_29369; ({ const Value t52476[] = {Value(a2_29389), Value(0.2), Value(b_29390), Value(2.2), ({ const Value t52477 = K2_29368; ({ const Value t52478[] = {({ const Value t52479 = K2_29368; ({ const Value t52480[] = {({ const Value t52481 = L5_29375; ({ const Value t52482[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52481, NM(193), SITE(32889), t52482, uint32_t(1)); }); }), G.OIL_3313, Value((0.75 * num(get(L5_29375, NM(65), SITE(32890)))))}; invoke(t52479, NM(480), SITE(32891), t52480, uint32_t(3)); }); })}; invoke(t52477, NM(479), SITE(32892), t52478, uint32_t(1)); }); })}; invoke(t52475, NM(488), SITE(32893), t52476, uint32_t(5)); }); });
{ double e_29391 = 0.0;
for (; (e_29391 < 4.0); (e_29391 = (e_29391 + 1.0))) {
(void)({ const Value t52484 = P15_29369; ({ const Value t52485[] = {Value(((a2_29389 + 0.1) + ((e_29391 * b_29390) / 4.2))), Value(0.2), Value((b_29390 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52486[] = {i_29372, Value(e_29391)}; call(G.hash_268, undefined, t52486, uint32_t(2)); }))))), ({ const Value t52487[] = {({ Value t52488 = G.STRONG_3112; element(t52488, Jmod(double(i32(num(add(Value(e_29391), i_29372))) & i32(255.0)), 9.0)); })}; call(mat5_29371, undefined, t52487, uint32_t(1)); }), Value(false)}; invoke(t52484, NM(488), SITE(32894), t52485, uint32_t(6)); }); });
} }
}
}
{ double f3_29392 = 1.0;
for (; (f3_29392 < fl_29377); (f3_29392 = (f3_29392 + 1.0))) {
(void)({ const Value t52490[] = {K2_29368, P15_29369, Value(0.3), Value((num(w_29376) - 0.6)), Value(((3.6 * f3_29392) + 0.7)), Value(3.0), Value(1.7), r4_29370, Value((20.0 + (f3_29392 * 4.0))), sh4_29383, Value(less(({ const Value t52491[] = {Value(7.0)}; call(r4_29370, undefined, t52491, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3333, undefined, t52490, uint32_t(11)); });
} }
if (less(({ const Value t52492[] = {Value(8.0)}; call(r4_29370, undefined, t52492, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52493 = P15_29369; ({ const Value t52494[] = {Value(0.2), Value(3.5), Value((num(w_29376) - 0.4)), Value(0.2), wood5_29381}; invoke(t52493, NM(488), SITE(32895), t52494, uint32_t(5)); }); });
(void)({ const Value t52495 = P15_29369; ({ const Value t52496[] = {({ Arr* t52497 = array(2); t52497->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29376) - 0.2)), Value(4.6)})})); spread(t52497, ({ const Value t52498 = global(NM(122), SITE(32896)); ({ const Value t52499[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3256, "", 2, {w_29376}, 2))}; invoke(t52498, NM(123), SITE(32897), t52499, uint32_t(2)); }); })); Value{t52497}; }), wood5_29381, Value(1.0)}; invoke(t52495, NM(210), SITE(32898), t52496, uint32_t(3)); }); });
if ((fl_29377 > 2.0)) {
(void)({ const Value t52500 = P15_29369; ({ const Value t52501[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29376) - 0.3)), Value(4.6)}), listed({Value((num(w_29376) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29376) - 0.1)), Value(7.0)})})}), wood5_29381, Value(1.4)}; invoke(t52500, NM(210), SITE(32899), t52501, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52502[] = {Value(9.0)}; call(r4_29370, undefined, t52502, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52503[] = {K2_29368, i_29372}; call(G.day10_3104, undefined, t52503, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52504 = K2_29368; ({ const Value t52505[] = {add(add(X_29374, Value(x_29385)), Value(1.6)), Value(60.0), ({ Obj* t52506 = object(3); copyInto(t52506, ({ const Value t52507 = K2_29368; ({ const Value t52508[] = {i_29372}; invoke(t52507, NM(578), SITE(32900), t52508, uint32_t(1)); }); })); t52506->put(NM(361), TX(1324)); t52506->put(NM(818), TX(1388)); Value{t52506}; })}; invoke(t52504, NM(579), SITE(32901), t52505, uint32_t(3)); }); });
}
if (less(get(L5_29375, NM(65), SITE(32902)), Value(0.01), 1)) {
(void)({ const Value t52509[] = {K2_29368, P15_29369, listed({listed({Value(x_29385), Value(3.1)})}), G.WARM17_3310, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t52509, uint32_t(6)); });
}
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 109974
Value f3300(double e_29822, Value world_29802, Value n3_29793, Box* i_29813) { Globals& G = *now_; 
return ({ const Value t53408[] = {get(world_29802, NM(516), SITE(33441)), Value(((1730.0 + e_29822) + (num(n3_29793) * 7.0))), i_29813->v}; call(G.hash_268, undefined, t53408, uint32_t(3)); });
}
// function 111649
Value w3327(const Call& c) { (void)c;     Value v_30055 = c[0]; 
return Value((num(v_30055) * 0.5));
}
// function 111719
Value w3332(const Call& c) { (void)c;     Value x_30098 = c[0]; 
return listed({listed({x_30098, Value(0.0)}), listed({x_30098, Value(0.8)})});
}
// function 115444
Value w3395(const Call& c) { (void)c;   const Value id_30697 = c.fn->held_()[0];  Value q2_30698 = c[0]; 
return Value(equal(get(q2_30698, NM(80), SITE(34741)), id_30697));
}
// function 115451
Value w3396(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(34742)), nullptr, uint32_t(0));
}
// visit3 115452
Value f3399(Value s2_30736, Value v_30737, Value len3_30738, bool own9_30739, Value o_30740, Box* A3_30693, Value n3_30702, Value q2_30699, Box* S44_30700, Value held6_30705, Value eager_30703, Value mine7_30704, Value under13_30707, Value asks_30706) { Globals& G = *now_; 
double h4_30741 = (num(len3_30738) / 2.0); double u2_30742 = std::fabs(num(v_30737)); Value far8_30743 = (own9_30739 ? ({ const Value t55755[] = {Value(u2_30742), Value(({ Value t55757 = get(A3_30693->v, NM(60), SITE(34748)); (num(t55757) * Jsign(num(({ const Value t55756 = v_30737; truthy(t55756) ? t55756 : Value(1.0); })))); }))}; call(G.reach5_3622, undefined, t55755, uint32_t(2)); }) : Value((((u2_30742 * 2.3) + ((u2_30742 * u2_30742) / 16.0)) + 17.0)));
{ double k_30744 = 0.0;
for (; less(Value(k_30744), n3_30702, 0); (k_30744 = (k_30744 + 1.0))) {
{
double d_30745 = (num(({ Value t55759 = get(q2_30699, NM(1718), SITE(34749)); element(t55759, k_30744); })) - num(s2_30736)); bool slow5_30746 = (u2_30742 < 0.7); Value dirs_30747 = (own9_30739 ? (slow5_30746 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_30737)))})) : listed({get(o_30740, NM(370), SITE(34750))}));
if ((std::fabs(d_30745) < (h4_30741 + ((own9_30739 || (((d_30745 * num(get(o_30740, NM(370), SITE(34751)))) < 0.0) && less(({ Value t55760 = get(S44_30700->v, NM(171), SITE(34752)); element(t55760, k_30744); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t55761 = 1.0; put(held6_30705, Value(k_30744), Value(t55761)); t55761; });
(void)({ const double t55762 = 0.0; put(eager_30703, Value(k_30744), Value(t55762)); t55762; });
if (own9_30739) {
(void)({ const double t55763 = 1.0; put(mine7_30704, Value(k_30744), Value(t55763)); t55763; });
} else {
(void)({ const Value t55764 = element(under13_30707, k_30744); ({ const Value t55765[] = {o_30740}; invoke(t55764, NM(307), SITE(34753), t55765, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t55766(dirs_30747); t55766.next();) { Value g_30749 = t55766.now();
{
double x_30750 = ((d_30745 * num(g_30749)) - h4_30741);
if (((x_30750 > 0.0) && less(Value(x_30750), (slow5_30746 ? Value((own9_30739 ? 9.0 : 22.0)) : far8_30743), 0))) {
{
double t_30751 = (own9_30739 ? (x_30750 / Jmax((u2_30742 + (Jmax(0.0, num(get(A3_30693->v, NM(60), SITE(34754)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_30742 * u2_30742) + (5.0 * x_30750))) - u2_30742) / 2.5));
if (own9_30739) {
{
(void)({ const double t55767 = 1.0; put(mine7_30704, Value(k_30744), Value(t55767)); t55767; });
(void)({ double t55769 = k_30744; ({ const double t55768 = Jmin(num(element(eager_30703, k_30744)), t_30751); put(eager_30703, Value(t55769), Value(t55768)); t55768; }); });
}
} else {
(void)({ const Value t55770 = asks_30706; ({ const Value t55771[] = {listed({Value(t_30751), Value(k_30744), o_30740})}; invoke(t55770, NM(2), SITE(34755), t55771, uint32_t(1)); }); });
}
}
}
}
}
double past_30748 = (std::fabs(d_30745) - h4_30741);
if (((own9_30739 && less(({ Value t55772 = get(S44_30700->v, NM(171), SITE(34756)); element(t55772, k_30744); }), Value(0.5), 1)) && ((past_30748 < 2.6) || ((u2_30742 < 2.0) && (past_30748 < 5.0))))) {
{
(void)({ const double t55773 = 1.0; put(mine7_30704, Value(k_30744), Value(t55773)); t55773; });
(void)({ double t55775 = k_30744; ({ const double t55774 = Jmin(num(element(eager_30703, k_30744)), 2.0); put(eager_30703, Value(t55775), Value(t55774)); t55774; }); });
}
}
}
} }
return undefined;
}
// function 117598
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31318 = c.fn->held_()[0]; const double z_31345 = num(c.fn->held_()[1]); const Value thing2_31320 = c.fn->held_()[2]; const bool rock3_31317 = truthy(c.fn->held_()[3]); const Value Q6_31309 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value busy3_31315 = c.fn->held_()[6]; const Value time_31313 = c.fn->held_()[7];  Value i_31346 = c[0]; Value r4_31347 = c[1]; 
double X_31348 = (num(add(i_31346, Value(0.5))) * 15.0);
if (!f3478(Value(X_31348), Value(z_31345), Value(10.0), K2_31308, Q6_31309)) {
return undefined;
}
if (less(({ const Value t56928[] = {Value(0.0)}; call(r4_31347, undefined, t56928, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56929(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56929.next();) { Value e_31352 = t56929.now();
(void)({ Value t56933 = add(Value(X_31348), e_31352); Value t56934 = add(Value((z_31345 - 1.0)), ({ const Value t56930[] = {Value(double(i32(num(add(e_31352, Value(9.0)))) | i32(0.0)))}; call(r4_31347, undefined, t56930, uint32_t(1)); })); double t56935 = double(i32((5.0 + (2.0 * num(({ const Value t56931[] = {Value(2.0)}; call(r4_31347, undefined, t56931, uint32_t(1)); }))))) | i32(0.0)); double t56936 = double(i32((7.0 + (3.0 * num(({ const Value t56932[] = {Value(3.0)}; call(r4_31347, undefined, t56932, uint32_t(1)); }))))) | i32(0.0)); double t56937 = double(i32(double(i32(num(add(Value((num(i_31346) * 7.0)), e_31352))) | i32(0.0))) & i32(15.0)); f3481(TX(700), t56933, t56934, Value(t56935), Value(t56936), Value(t56937), get(G.TOWER2_3665, NM(500), SITE(35564)), seen4_31318, K2_31308, Q6_31309); });
}
return undefined;
}
}
double h4_31349 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56938[] = {Value(1.0)}; call(r4_31347, undefined, t56938, uint32_t(1)); })), 1.4) * (rock3_31317 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31350 = std::floor((100000.0 * num(({ const Value t56939[] = {Value(4.0)}; call(r4_31347, undefined, t56939, uint32_t(1)); }))));
Value own9_31351 = ({ const bool t56943 = less(({ const Value t56940[] = {Value(5.0)}; call(r4_31347, undefined, t56940, uint32_t(1)); }), Value(0.74), 0); !t56943 ? Value(t56943) : ({ const Value t56941[] = {get(Q6_31309, NM(1261), SITE(35565)), ({ const Value t56942[] = {Value(6.0)}; call(r4_31347, undefined, t56942, uint32_t(1)); })}; call(G.frontOf_3687, undefined, t56941, uint32_t(2)); }); });
if (truthy(own9_31351)) {
{
if (({ Value t56946 = ({ const Value t56944 = Q6_31309; ({ const Value t56945[] = {Value(X_31348), Value(z_31345)}; invoke(t56944, NM(1314), SITE(35566), t56945, uint32_t(2)); }); }); less(t56946, add(get(own9_31351, NM(140), SITE(35567)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56947[] = {K2_31308, glue({TX(2315), get(Q6_31309, NM(80), SITE(35568)), get(Q6_31309, NM(1261), SITE(35569)), TX(254), i_31346}), Value(15.6), Value((-0.3)), Value(({ Value t56950 = ({ Value t56948 = get(own9_31351, NM(140), SITE(35570)); add(t56948, get(own9_31351, NM(13), SITE(35571))); }); Jmin(num(t56950), num(({ const Value t56949[] = {K2_31308, Value(z_31345)}; call(G.up2_3718, undefined, t56949, uint32_t(2)); }))); })), ({ const Value t56951 = K2_31308; ({ const Value t56952[] = {Value(X_31348), Value(z_31345)}; invoke(t56951, NM(523), SITE(35572), t56952, uint32_t(2)); }); }), ({ const Value t56953 = K2_31308; ({ const Value t56954[] = {add(({ const Value t56955 = Q6_31309; ({ const Value t56956[] = {Value(X_31348)}; invoke(t56955, NM(611), SITE(35573), t56956, uint32_t(1)); }); }), Value(0.3)), Value(z_31345)}; invoke(t56953, NM(524), SITE(35574), t56954, uint32_t(2)); }); }), Value(({ Value t56957 = get(K2_31308, NM(116), SITE(35575)); (num(t56957) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35576))))); })), Value(function(w3484, "", 1, {Q6_31309, own9_31351, Value(sd_31350), i_31346}, 2))}; call(G.lay2_7829, undefined, t56947, uint32_t(9)); });
}
} else {
if (less(({ const Value t56958 = Q6_31309; ({ const Value t56959[] = {Value(X_31348), Value(z_31345)}; invoke(t56958, NM(1314), SITE(35577), t56959, uint32_t(2)); }); }), Value(h4_31349), 0)) {
return undefined;
} else {
(void)({ const Value t56960[] = {K2_31308, glue({TX(2315), get(Q6_31309, NM(80), SITE(35578)), get(Q6_31309, NM(1261), SITE(35579)), TX(254), i_31346}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31349 + 5.0), num(({ const Value t56961[] = {K2_31308, Value(z_31345)}; call(G.up2_3718, undefined, t56961, uint32_t(2)); })))), ({ const Value t56962 = K2_31308; ({ const Value t56963[] = {Value(X_31348), Value(z_31345)}; invoke(t56962, NM(523), SITE(35580), t56963, uint32_t(2)); }); }), ({ const Value t56964 = K2_31308; ({ const Value t56965[] = {add(({ const Value t56966 = Q6_31309; ({ const Value t56967[] = {Value(X_31348)}; invoke(t56966, NM(611), SITE(35581), t56967, uint32_t(1)); }); }), Value(0.3)), Value(z_31345)}; invoke(t56964, NM(524), SITE(35582), t56965, uint32_t(2)); }); }), Value(({ Value t56968 = get(K2_31308, NM(116), SITE(35583)); (num(t56968) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35584))))); })), Value(function(w3485, "", 1, {Value(h4_31349), Value(sd_31350), Value(rock3_31317), i_31346, Q6_31309}, 2))}; call(G.lay2_7829, undefined, t56960, uint32_t(9)); });
}
}
if (!truthy(get(K2_31308, NM(1739), SITE(35585)))) {
{
{ double e_31355 = 0.0;
for (; (e_31355 < 2.0); (e_31355 = (e_31355 + 1.0))) {
if (({ Value t56971 = ({ const Value t56970[] = {Value((10.0 + e_31355))}; call(r4_31347, undefined, t56970, uint32_t(1)); }); less(t56971, Value(((0.55 * num(busy3_31315)) + 0.1)), 0); })) {
{
double T6_31356 = (14.0 + (16.0 * num(({ const Value t56972[] = {Value((12.0 + e_31355))}; call(r4_31347, undefined, t56972, uint32_t(1)); })))); double u_31357 = Jmod((num(add(time_31313, Value((90.0 * num(({ const Value t56973[] = {Value((14.0 + e_31355))}; call(r4_31347, undefined, t56973, uint32_t(1)); })))))) / T6_31356), 2.0); double q2_31358 = ((u_31357 < 1.0) ? u_31357 : (2.0 - u_31357)); double a2_31359 = ({ double t56976 = (num(({ const Value t56974[] = {Value(q2_31358), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56974, uint32_t(3)); })) * 0.5); (t56976 + (num(({ const Value t56975[] = {Value(q2_31358), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56975, uint32_t(3)); })) * 0.5)); }); double dir_31360 = ((u_31357 < 1.0) ? 1.0 : (-1.0)); bool go4_31361 = (((q2_31358 > 0.1) && (q2_31358 < 0.42)) || ((q2_31358 > 0.6) && (q2_31358 < 0.9)));
(void)({ double t56982 = (truthy(own9_31351) ? (z_31345 - 0.8) : (z_31345 + 0.4)); Value t56983 = ({ Obj* t56977 = object(5); copyInto(t56977, f3460(Value(std::floor((num(({ const Value t56978[] = {Value((16.0 + e_31355))}; call(r4_31347, undefined, t56978, uint32_t(1)); })) * 1000000.0))))); t56977->put(NM(361), (go4_31361 ? ({ 0.0; undefined; }) : ({ Value t56980 = listed({TX(509), TX(635), TX(1213), TX(637)}); element(t56980, double(i32((num(({ const Value t56979[] = {Value((18.0 + e_31355))}; call(r4_31347, undefined, t56979, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56977->put(NM(784), (go4_31361 ? Value((((a2_31359 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56977->put(NM(370), Value(dir_31360)); t56977->put(NM(80), Value(({ double t56981 = (num(i_31346) * 3.0); (t56981 + e_31355); }))); Value{t56977}; }); f3463(K2_31308, Value(((X_31348 - 5.0) + (7.6 * a2_31359))), Value(t56982), t56983, (truthy(own9_31351) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31351) && (h4_31349 > 9.0)) && less(({ const Value t56984[] = {Value(20.0)}; call(r4_31347, undefined, t56984, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31362 = ({ const Value t56985[] = {Value(sd_31350), Value(14.4), Value(h4_31349)}; call(G.balconies_3727, undefined, t56985, uint32_t(3)); }); Value q2_31363 = element(l_31362, double(i32(({ Value t56987 = ({ const Value t56986[] = {Value(21.0)}; call(r4_31347, undefined, t56986, uint32_t(1)); }); (num(t56987) * num(lengthOf(l_31362, SITE(35586)))); })) | i32(0.0)));
if (truthy(q2_31363)) {
{
Value x_31364 = ({ Value t56990 = add(Value(X_31348), element(q2_31363, 0.0)); add(t56990, Value(({ Value t56989 = element(q2_31363, 1.0); (num(t56989) * (0.68 + (0.24 * num(({ const Value t56988[] = {Value(22.0)}; call(r4_31347, undefined, t56988, uint32_t(1)); }))))); }))); }); double m3_31365 = ({ Value t56991 = get(K2_31308, NM(116), SITE(35587)); (num(t56991) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35588))))); }); Value P16_31366 = ({ const Value t56992[] = {K2_31308, ({ const Value t56993 = K2_31308; ({ const Value t56994[] = {x_31364, Value(z_31345)}; invoke(t56993, NM(523), SITE(35589), t56994, uint32_t(2)); }); }), ({ const Value t56995 = K2_31308; ({ const Value t56996[] = {({ const Value t56997 = get(K2_31308, NM(515), SITE(35590)); ({ const Value t56998[] = {x_31364}; invoke(t56997, NM(42), SITE(35591), t56998, uint32_t(1)); }); }), Value(z_31345)}; invoke(t56995, NM(524), SITE(35592), t56996, uint32_t(2)); }); }), Value(m3_31365), ({ const Value t56999 = K2_31308; ({ const Value t57000[] = {get(K2_31308, NM(49), SITE(35593)), Value(0.5)}; invoke(t56999, NM(479), SITE(35594), t57000, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t56992, uint32_t(5)); }); Value t_31367 = ({ const Value t57001 = K2_31308; ({ const Value t57002[] = {({ const Value t57003 = K2_31308; ({ const Value t57004[] = {({ const Value t57005 = get(K2_31308, NM(207), SITE(35595)); ({ const Value t57006[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t57005, NM(193), SITE(35596), t57006, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31308, NM(207), SITE(35597)), NM(65), SITE(35598))}; invoke(t57003, NM(480), SITE(35599), t57004, uint32_t(3)); }); })}; invoke(t57001, NM(479), SITE(35600), t57002, uint32_t(1)); }); });
(void)({ Value t57012 = ({ Obj* t57007 = object(4); copyInto(t57007, f3460(Value(std::floor((num(({ const Value t57008[] = {Value(23.0)}; call(r4_31347, undefined, t57008, uint32_t(1)); })) * 1000000.0))))); t57007->put(NM(361), ({ Value t57010 = listed({TX(509), TX(1125), TX(636), TX(635)}); element(t57010, double(i32((num(({ const Value t57009[] = {Value(24.0)}; call(r4_31347, undefined, t57009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57007->put(NM(370), Value((less(({ const Value t57011[] = {Value(25.0)}; call(r4_31347, undefined, t57011, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t57007->put(NM(80), i_31346); Value{t57007}; }); f3463(K2_31308, x_31364, Value(z_31345), t57012, (num(element(q2_31363, 2.0)) - 0.13)); });
(void)({ const Value t57013 = P16_31366; ({ const Value t57014[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31363, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31363, 2.0), Value(0.65))})})}), t_31367, Value(Jmax(1.0, (0.07 * m3_31365)))}; invoke(t57013, NM(210), SITE(35601), t57014, uint32_t(3)); }); });
(void)({ const Value t57015 = P16_31366; ({ const Value t57016[] = {({ const Value t57017 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t57018[] = {Value(function(w3486, "", 1, {q2_31363}, 2))}; invoke(t57017, NM(16), SITE(35602), t57018, uint32_t(1)); }); }), t_31367, Value(Jmax(0.7, (0.03 * m3_31365)))}; invoke(t57015, NM(210), SITE(35603), t57016, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 119727
Value w3675(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1];   
return f3679(K2_32627, q2_32631);
}
// span7 120951
Value f3722(double G23_32984, Value K2_32921, Value PX_32935, Value z_32923, Value box11_32940, Value dz_32934, Value f3_32933, Value right3_32939) { 
return listed({Value((std::floor((({ Value t60768 = get(K2_32921, NM(103), SITE(37844)); (num(t60768) - (({ double t60767 = ({ Value t60766 = ({ const Value t60765[] = {get(K2_32921, NM(103), SITE(37845)), z_32923}; call(PX_32935, undefined, t60765, uint32_t(2)); }); (num(t60766) - num(get(box11_32940, NM(7), SITE(37846)))); }); (t60767 * num(add(z_32923, dz_32934))); }) / num(f3_32933))); }) / G23_32984)) - 2.0)), Value((std::ceil((num(({ Value t60771 = get(K2_32921, NM(103), SITE(37847)); add(t60771, Value((({ double t60770 = (num(right3_32939) - num(({ const Value t60769[] = {get(K2_32921, NM(103), SITE(37848)), z_32923}; call(PX_32935, undefined, t60769, uint32_t(2)); }))); (t60770 * num(add(z_32923, dz_32934))); }) / num(f3_32933)))); })) / G23_32984)) + 2.0))});
}
// function 121759
Value w3764(const Call& c) { (void)c;   const Value u_33267 = c.fn->held_()[0];  Value __33268 = c[0]; Value e_33269 = c[1]; 
double a2_33270 = ((M_PI * num(e_33269)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33270) * 9.0) * num(u_33267)))), Value(((std::sin(a2_33270) * 9.2) * num(u_33267)))});
}
// path4 122694
Value f3781(Value c2_33358, Value l1_33388, Value r12_33389, Value l2_33390, Value r22_33391, Value ya_33392, Value yb_33393, Value yc_33394, Value yd_33395) { 
(void)({ const Value t61565 = c2_33358; invoke(t61565, NM(119), SITE(38365), nullptr, uint32_t(0)); });
(void)({ const Value t61566 = c2_33358; ({ Arr* t61567 = array(1); spread(t61567, f3780(0.0, 0.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61567r = invoke(t61566, NM(326), SITE(38366), t61567->a, uint32_t(t61567->n)); keep(t61567); t61567r; }); });
(void)({ const Value t61568 = c2_33358; ({ Arr* t61569 = array(1); spread(t61569, f3780(1.0, 0.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61569r = invoke(t61568, NM(276), SITE(38367), t61569->a, uint32_t(t61569->n)); keep(t61569); t61569r; }); });
(void)({ const Value t61570 = c2_33358; ({ Arr* t61571 = array(1); spread(t61571, f3780(1.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61571r = invoke(t61570, NM(276), SITE(38368), t61571->a, uint32_t(t61571->n)); keep(t61571); t61571r; }); });
(void)({ const Value t61572 = c2_33358; ({ Arr* t61573 = array(1); spread(t61573, f3780(0.0, 1.0, l1_33388, r12_33389, l2_33390, r22_33391, ya_33392, yb_33393, yc_33394, yd_33395)); const Value t61573r = invoke(t61572, NM(276), SITE(38369), t61573->a, uint32_t(t61573->n)); keep(t61573); t61573r; }); });
(void)({ const Value t61574 = c2_33358; invoke(t61574, NM(277), SITE(38370), nullptr, uint32_t(0)); });
return undefined;
}
// flag2 124939
Value f3987(Value K2_34943, Value P15_34944, double a2_34945, double h4_34946, Value q2_34947, Value t_34948, Value seed2_34949) { Globals& G = *now_; if (missing(seed2_34949)) seed2_34949 = Value(0.0); 
Value f3_34950 = ({ const Value t65439[] = {K2_34943}; call(G.near6_3195, undefined, t65439, uint32_t(1)); }); double sw_34951 = ({ double t65441 = (0.12 * std::sin(num(add(Value(((num(get(K2_34943, NM(507), SITE(40236))) * 2.1) + (a2_34945 * 1.7))), seed2_34949)))); (t65441 + (num(({ const Value t65440 = get(get(K2_34943, NM(504), SITE(40237)), NM(505), SITE(40238)); truthy(t65440) ? t65440 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65442 = P15_34944; ({ const Value t65443[] = {listed({listed({listed({Value(a2_34945), Value(0.0)}), listed({Value(a2_34945), Value(h4_34946)}), listed({Value((a2_34945 + 0.62)), Value(h4_34946)})})}), ({ const Value t65444[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34950, undefined, t65444, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34944, NM(302), SITE(40239))))))}; invoke(t65442, NM(210), SITE(40240), t65443, uint32_t(3)); }); });
(void)({ const Value t65445 = P15_34944; ({ const Value t65446[] = {listed({listed({Value((a2_34945 + 0.02)), Value((h4_34946 - 0.02))}), listed({Value((a2_34945 + 0.6)), Value((h4_34946 - 0.02))}), listed({Value(((a2_34945 + 0.62) + sw_34951)), Value((h4_34946 * 0.56))}), listed({Value(((a2_34945 + 0.58) + (sw_34951 * 1.7))), Value((h4_34946 * 0.24))}), listed({Value((a2_34945 + 0.03)), Value((h4_34946 * 0.24))})}), ({ const Value t65447[] = {q2_34947}; call(f3_34950, undefined, t65447, uint32_t(1)); })}; invoke(t65445, NM(487), SITE(40241), t65446, uint32_t(2)); }); });
if (truthy(t_34948)) {
(void)({ const Value t65448[] = {K2_34943, P15_34944, t_34948, Value(((a2_34945 + 0.32) + (sw_34951 * 0.5))), Value((h4_34946 * 0.96)), Value(Jmin(0.44, ((h4_34946 * 0.68) / num(lengthOf(({ Arr* t65449 = array(1); spread(t65449, t_34948); Value{t65449}; }), SITE(40242)))))), ({ const Value t65450 = K2_34943; ({ const Value t65451[] = {({ const Value t65452 = K2_34943; ({ const Value t65453[] = {({ const Value t65454 = get(K2_34943, NM(207), SITE(40243)); ({ const Value t65455[] = {(less(({ Value t65457 = ({ Value t65456 = element(q2_34947, 0.0); add(t65456, element(q2_34947, 1.0)); }); add(t65457, element(q2_34947, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3908)}; invoke(t65454, NM(193), SITE(40244), t65455, uint32_t(1)); }); }), get(get(K2_34943, NM(207), SITE(40245)), NM(104), SITE(40246)), Value(0.1)}; invoke(t65452, NM(480), SITE(40247), t65453, uint32_t(3)); }); })}; invoke(t65450, NM(479), SITE(40248), t65451, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t65448, uint32_t(7)); });
}
return undefined;
}
// function 125169
Value w4001(const Call& c) { (void)c;   const Value a2_35111 = c.fn->held_()[0];  Value __35112 = c[0]; Value e_35113 = c[1]; 
return listed({listed({Value(({ double t66042 = (num(a2_35111) - 15.0); (t66042 + (num(e_35113) * 5.0)); })), Value(0.7)}), listed({Value(({ double t66043 = (num(a2_35111) - 15.0); (t66043 + (num(e_35113) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_35113) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// trails 126331
Value f4026(Value K2_35302) { Globals& G = *now_; 
const Value t66463 = K2_35302; needObject(t66463); Value c2_35303 = get(t66463, NM(186), SITE(40812)); Value L5_35304 = get(t66463, NM(207), SITE(40813)); Value css12_35305 = get(t66463, NM(479), SITE(40814)); Value PX_35306 = get(t66463, NM(523), SITE(40815)); Value PY_35307 = get(t66463, NM(524), SITE(40816)); Value world_35308 = get(t66463, NM(515), SITE(40817)); Value f3_35309 = get(t66463, NM(116), SITE(40818)); Value dz_35310 = get(t66463, NM(517), SITE(40819)); double n3_35311 = ({ Value t66466 = ({ const Value t66464[] = {K2_35302}; call(G.eve3_3928, undefined, t66464, uint32_t(1)); }); (num(t66466) * num(({ const Value t66465[] = {get(K2_35302, NM(618), SITE(40820)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66465, uint32_t(3)); }))); });
if (truthy(({ const bool t66467 = (n3_35311 < 0.02); t66467 ? Value(t66467) : get(get(K2_35302, NM(504), SITE(40821)), NM(695), SITE(40822)); }))) {
return undefined;
}
Value t_35312 = ({ const Value t66468 = world_35308; ({ const Value t66469[] = {get(K2_35302, NM(103), SITE(40823)), Value(function(w4027, "", 1, {}, 2))}; invoke(t66468, NM(267), SITE(40824), t66469, uint32_t(2)); }); });
if (less(t_35312, Value(0.1), 0)) {
return undefined;
}
double len3_35314 = (5.0 + (16.0 * num(({ const Value t66470[] = {Value((num(get(K2_35302, NM(618), SITE(40825))) / 2.0))}; call(G.clamp4_264, undefined, t66470, uint32_t(1)); }))));
(void)({ const Value t66471 = c2_35303; invoke(t66471, NM(35), SITE(40826), nullptr, uint32_t(0)); });
(void)({ const Value t66472 = TX(751); set(c2_35303, NM(468), t66472, SITE(40827)); t66472; });
(void)({ const Value t66476 = ({ const Value t66474 = ({ const Value t66473 = get(K2_35302, NM(1772), SITE(40828)); truthy(t66473) ? t66473 : Value(array()); }); ({ const Value t66475[] = {Value(0.0), Value(24.0)}; invoke(t66474, NM(74), SITE(40829), t66475, uint32_t(2)); }); }); ({ const Value t66477[] = {Value(function(w4030, "", 2, {Value(n3_35311), t_35312, PX_35306, Value(len3_35314), K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308}, 2))}; invoke(t66476, NM(21), SITE(40830), t66477, uint32_t(1)); }); });
{ double i_35333 = std::floor(((num(get(K2_35302, NM(613), SITE(40831))) - 40.0) / 27.0));
for (; ({ double t66479 = i_35333; (t66479 <= (num(add(get(K2_35302, NM(614), SITE(40832)), Value(40.0))) / 27.0)); }); (i_35333 = (i_35333 + 1.0))) {
{
Value u_35334 = ({ const Value t66480[] = {get(world_35308, NM(516), SITE(40833)), Value(4821.0), Value(i_35333)}; call(G.hash_268, undefined, t66480, uint32_t(3)); });
if (less(u_35334, Value(0.62), 1)) {
continue;
}
double X_35335 = (num(({ double t66482 = i_35333; add(Value(t66482), ({ const Value t66481[] = {get(world_35308, NM(516), SITE(40834)), Value(4822.0), Value(i_35333)}; call(G.hash_268, undefined, t66481, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66483 = (less(u_35334, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4029(Value(X_35335), 34.4, 0.68, 0.1, t66483, ((0.5 * n3_35311) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308); });
if (less(u_35334, Value(0.3), 0)) {
(void)({ Value t66484 = G.RED17_3912; f4029(Value((X_35335 + 9.0)), 33.9, 0.8, 0.09, t66484, ((0.5 * n3_35311) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308); });
}
}
} }
(void)({ const Value t66485 = c2_35303; invoke(t66485, NM(40), SITE(40835), nullptr, uint32_t(0)); });
return undefined;
}
// function 130195
Value w4179(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value F6_36292 = c.fn->held_()[1]; const Value sc_36278 = c.fn->held_()[2];  Value e_36352 = c[0]; 
return listed({({ const Value t68257 = o_36283; ({ const Value t68258[] = {e_36352}; invoke(t68257, NM(7), SITE(42031), t68258, uint32_t(1)); }); }), Value((truthy(get(F6_36292, NM(885), SITE(42040))) ? ({ Value t68259 = get(e_36352, NM(140), SITE(42032)); (num(t68259) / num(get(F6_36292, NM(871), SITE(42033)))); }) : ({ Value t68262 = ({ Value t68261 = get(e_36352, NM(563), SITE(42034)); add(t68261, Value((5.0 * num(({ const Value t68260[] = {get(get(sc_36278, NM(4), SITE(42035)), NM(516), SITE(42036)), Value(71.0), Value((num(get(e_36352, NM(103), SITE(42037))) / 60.0)), Value((num(get(e_36352, NM(522), SITE(42038))) / 90.0))}; call(G.noise2_270, undefined, t68260, uint32_t(4)); }))))); }); (num(t68262) / num(get(F6_36292, NM(871), SITE(42039)))); })))});
}
// things16 130558
Value f4243(Value sc_36825, Value S03_36826, Value S110_36827) { 
double a2_36828 = (num(S03_36826) - 8.0); Value b_36829 = add(S110_36827, Value(8.0)); Value ch2_36830 = ({ const Value t68996 = get(sc_36825, NM(4), SITE(42568)); ({ const Value t68997[] = {add(S03_36826, Value(50.0))}; invoke(t68996, NM(455), SITE(42569), t68997, uint32_t(1)); }); }); Value m3_36831 = ({ Value t68998 = get(ch2_36830, NM(461), SITE(42570)); add(t68998, get(ch2_36830, NM(101), SITE(42571))); }); Value z_36832 = listed({Value(36.0), Value(47.5)});
return ({ const Value t69008 = ({ Arr* t68999 = array(2); spread(t68999, ({ const Value t69002 = ({ const Value t69000 = get(sc_36825, NM(268), SITE(42572)); ({ const Value t69001[] = {Value(a2_36828), b_36829}; invoke(t69000, NM(1815), SITE(42573), t69001, uint32_t(2)); }); }); ({ const Value t69003[] = {Value(function(w4244, "", 1, {z_36832}, 2))}; invoke(t69002, NM(16), SITE(42574), t69003, uint32_t(1)); }); })); spread(t68999, ({ const Value t69006 = ({ const Value t69004 = get(sc_36825, NM(268), SITE(42575)); ({ const Value t69005[] = {Value((num(m3_36831) - num(b_36829))), Value((num(m3_36831) - a2_36828))}; invoke(t69004, NM(1815), SITE(42576), t69005, uint32_t(2)); }); }); ({ const Value t69007[] = {Value(function(w4245, "", 1, {m3_36831, z_36832}, 2))}; invoke(t69006, NM(16), SITE(42577), t69007, uint32_t(1)); }); })); Value{t68999}; }); ({ const Value t69009[] = {Value(function(w4246, "", 1, {}, 2))}; invoke(t69008, NM(70), SITE(42578), t69009, uint32_t(1)); }); });
}
// r4 130628
Value f4265(Value e_37014, Value sd_36980, Box* i_36997, Box* j_36993, Value side8_36994) { Globals& G = *now_; 
return ({ const Value t69300[] = {sd_36980, add(Value(1740.0), e_37014), ({ double t69301 = (num(i_36997->v) * 64.0); add(Value(t69301), j_36993->v); }), side8_36994}; call(G.hash_268, undefined, t69300, uint32_t(4)); });
}
// at19 130902
Value f4323(double X_37360, Value d_37361, Value side8_37362, Value sc_37343, Value out10_37345, Value w_37349, Value keep4_37353) { Globals& G = *now_; 
Value p_37363 = ({ const Value t69972 = sc_37343; ({ const Value t69973[] = {Value(X_37360), out10_37345}; invoke(t69972, NM(178), SITE(43265), t69973, uint32_t(2)); }); }); Value o_37364 = add((less(side8_37362, Value(0.0), 0) ? get(p_37363, NM(768), SITE(43266)) : get(p_37363, NM(774), SITE(43267))), d_37361); Value h4_37365 = ({ const Value t69974 = sc_37343; ({ const Value t69975[] = {p_37363, side8_37362, o_37364, Value(X_37360)}; invoke(t69974, NM(775), SITE(43268), t69975, uint32_t(4)); }); }); Value v_37366 = ({ const Value t69976[] = {p_37363, Value((num(side8_37362) * num(o_37364)))}; call(G.lay3_4171, undefined, t69976, uint32_t(2)); }); Value F6_37367 = get(({ const Value t69977 = sc_37343; ({ const Value t69978[] = {Value(X_37360), add(({ const Value t69979[] = {w_37349, Value(X_37360), side8_37362}; call(G.tarAt_1495, undefined, t69979, uint32_t(3)); }), d_37361), h4_37365, side8_37362}; invoke(t69977, NM(1792), SITE(43269), t69978, uint32_t(4)); }); }), NM(514), SITE(43270));
return made(SHAPE(671), {h4_37365, F6_37367, Value(function(w4324, "p", 1, {p_37363, v_37366, out10_37345}, 2)), Value((less(({ const Value t69980 = get(sc_37343, NM(104), SITE(43271)); ({ const Value t69981[] = {Value(X_37360), add(({ const Value t69982[] = {w_37349, Value(X_37360), side8_37362}; call(G.tarAt_1495, undefined, t69982, uint32_t(3)); }), d_37361), side8_37362}; invoke(t69980, NM(531), SITE(43272), t69981, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69983[] = {keep4_37353, Value(X_37360), d_37361, side8_37362}; call(G.held3_4266, undefined, t69983, uint32_t(4)); }))))});
}
// function 131690
Value w4368(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37779 = c.fn->held_()[0];  Value v_37790 = c[0]; Value k2_37791 = c[1]; 
return ({ const Value t70564[] = {Value((num(v_37790) / Jmax(0.04, num(element(lit8_37779, k2_37791))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70564, uint32_t(3)); });
}
// stroke 134889
Value f4465(Value a3_38617, Value b2_38618, double w_38619, Value c2_38620, double z_38621, double v_38622, Value out10_38548) { if (missing(v_38622)) v_38622 = w_38619; 
return f4464(listed({listed({element(a3_38617, 0.0), Value((num(element(a3_38617, 1.0)) - (w_38619 / 2.0)))}), listed({element(b2_38618, 0.0), Value((num(element(b2_38618, 1.0)) - (v_38622 / 2.0)))}), listed({element(b2_38618, 0.0), add(element(b2_38618, 1.0), Value((v_38622 / 2.0)))}), listed({element(a3_38617, 0.0), add(element(a3_38617, 1.0), Value((w_38619 / 2.0)))})}), c2_38620, z_38621, undefined, out10_38548);
}
// function 135012
Value w4487(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38759 = c[0]; Value X_38760 = c[1]; Value h4_38761 = c[2]; 
if (less(({ const Value t72066[] = {Value(0.0)}; call(h4_38761, undefined, t72066, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38762 = ({ Value t72068 = add(L5_38549, Value(1.0)); add(t72068, Value((7.6 * num(({ const Value t72067[] = {Value(1.0)}; call(h4_38761, undefined, t72067, uint32_t(1)); }))))); }); double k_38763 = ((num(({ const Value t72069[] = {Value(2.0)}; call(h4_38761, undefined, t72069, uint32_t(1)); })) - 0.5) * 5.0); double g_38764 = (5.0 + (9.0 * num(({ const Value t72070[] = {Value(3.0)}; call(h4_38761, undefined, t72070, uint32_t(1)); }))));
for (Walk t72071(listed({Value(0.0), Value(1.45)})); t72071.next();) { Value e_38765 = t72071.now();
{
Value l_38766 = Value(array());
{ double j_38767 = 0.0;
for (; (j_38767 < 6.0); (j_38767 = (j_38767 + 1.0))) {
{
double u_38768 = (j_38767 / 5.0);
Value oo_38769 = add(add(o_38762, e_38765), Value(((k_38763 * u_38768) * u_38768)));
(void)({ const Value t72073 = l_38766; ({ const Value t72074[] = {listed({add(X_38760, Value((g_38764 * u_38768))), Value(Jmax(num(L5_38549), Jmin(num(R6_38550), num(oo_38769))))})}; invoke(t72073, NM(2), SITE(44253), t72074, uint32_t(1)); }); });
}
} }
(void)({ const Value t72075 = out10_38548; ({ const Value t72076[] = {made(SHAPE(684), {l_38766, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t72075, NM(2), SITE(44254), t72076, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// paintBack 135854
Value f4571(Value K0_39525, Value i_39526, Value X_39527) { Globals& G = *now_; 
Value land3_39528 = get(get(K0_39525, NM(515), SITE(44771)), NM(104), SITE(44772)); Value zr_39529 = get(i_39526, NM(1864), SITE(44773)); Value z_39530 = get(i_39526, NM(522), SITE(44774)); double m3_39531 = ({ Value t73196 = get(K0_39525, NM(116), SITE(44775)); (num(t73196) / num(add(z_39530, get(K0_39525, NM(517), SITE(44776))))); }); Value x_39532 = ({ const Value t73197 = K0_39525; ({ const Value t73198[] = {X_39527, z_39530}; invoke(t73197, NM(523), SITE(44777), t73198, uint32_t(2)); }); }); double r4_39533 = (((num(get(i_39526, NM(1013), SITE(44778))) / 2.0) + 70.0) * m3_39531); Value K2_39534 = ({ Obj* t73199 = object(6); copyInto(t73199, K0_39525); t73199->put(NM(382), get(i_39526, NM(382), SITE(44779))); t73199->put(NM(634), Value(true)); t73199->put(NM(1727), Value(less(get(i_39526, NM(271), SITE(44780)), Value(0.0), 1))); t73199->put(NM(488), ({ Obj* t73200 = object(3); copyInto(t73200, get(K0_39525, NM(488), SITE(44781))); t73200->put(NM(7), Value((num(x_39532) - r4_39533))); t73200->put(NM(4), Value((2.0 * r4_39533))); Value{t73200}; })); t73199->put(NM(526), add(x_39532, Value(r4_39533))); Value{t73199}; }); double dx_39535 = ({ double t73201 = (num(get(K2_39534, NM(1598), SITE(44782))) * num(zr_39529)); (t73201 / num(get(K2_39534, NM(116), SITE(44783)))); }); double i0_39536 = (std::floor(((num(X_39527) - num(get(i_39526, NM(1013), SITE(44784)))) / dx_39535)) - 1.0); double N8_39537 = (std::ceil(((2.0 * num(get(i_39526, NM(1013), SITE(44785)))) / dx_39535)) + 4.0); Value Y_39538 = ({ const Value t73202[] = {Value((N8_39537 + 2.0))}; construct(global(NM(205), SITE(44786)), t73202, uint32_t(1)); });
{ double e_39539 = 0.0;
for (; (e_39539 < (N8_39537 + 2.0)); (e_39539 = (e_39539 + 1.0))) {
(void)({ double t73209 = e_39539; ({ const Value t73208 = ({ const Value t73204 = K2_39534; ({ const Value t73205[] = {({ const Value t73206 = get(K2_39534, NM(104), SITE(44787)); ({ const Value t73207[] = {Value(((i0_39536 + e_39539) * dx_39535)), zr_39529}; invoke(t73206, NM(81), SITE(44788), t73207, uint32_t(2)); }); }), zr_39529}; invoke(t73204, NM(524), SITE(44789), t73205, uint32_t(2)); }); }); put(Y_39538, Value(t73209), t73208); t73208; }); });
} }
(void)({ const Value t73213 = ({ const Value t73212 = ({ const Value t73211 = get(i_39526, NM(451), SITE(44790)); truthy(t73211) ? t73211 : ({ Value t73210 = G.DRAW_4475; element(t73210, get(land3_39528, NM(80), SITE(44791))); }); }); truthy(t73212) ? t73212 : get(land3_39528, NM(159), SITE(44792)); }); ({ const Value t73214[] = {K2_39534, ({ const Value t73215 = G.Z5_4476; ({ const Value t73216[] = {zr_39529}; invoke(t73215, NM(229), SITE(44793), t73216, uint32_t(1)); }); }), zr_39529, Value(i0_39536), Value(N8_39537), ({ const Value t73217 = K2_39534; ({ const Value t73218[] = {Value((i0_39536 * dx_39535)), zr_39529}; invoke(t73217, NM(523), SITE(44794), t73218, uint32_t(2)); }); }), Value(dx_39535), Value(({ double t73219 = (num(get(K2_39534, NM(1598), SITE(44795))) * num(zr_39529)); (t73219 / num(add(zr_39529, get(K2_39534, NM(517), SITE(44796))))); })), Y_39538}; call(t73213, undefined, t73214, uint32_t(9)); }); });
return undefined;
}
// function 137690
Value w4595(const Call& c) { (void)c;     Value s2_39661 = c[0]; Value i_39662 = c[1]; 
return i_39662;
}
// function 137987
Value w4639(const Call& c) { (void)c;   const Value s2_39765 = c.fn->held_()[0]; const double N8_39837 = num(c.fn->held_()[1]);  Value __39844 = c[0]; Value i_39845 = c[1]; 
return ({ Value t74199 = get(s2_39765, NM(321), SITE(45892)); add(t74199, Value(({ Value t74198 = get(s2_39765, NM(4), SITE(45893)); (num(t74198) * (0.5 - (0.5 * std::cos(((M_PI * num(i_39845)) / N8_39837))))); }))); });
}
// function 138207
Value w4690(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39749 = c.fn->held_()[0]; const Value c1_39750 = c.fn->held_()[1];  Value v_40128 = c[0]; 
return ({ const Value t74401[] = {v_40128, c0_39749, c1_39750}; call(G.clamp4_264, undefined, t74401, uint32_t(3)); });
}
// p 140054
Value f4847(double q2_41056, double k_41057, double X_41047, Value o_41048, double r4_41050, Value y_41049, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
return ({ Value t76332 = add(o_41048, Value(((std::cos(q2_41056) * r4_41050) * k_41057))); f4853(Value(X_41047), t76332, add(y_41049, Value(((std::sin(q2_41056) * r4_41050) * k_41057))), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// own9 139868
bool f4855(Value X_41092, double a2_40969, Value b_40970) { 
return (less(X_41092, Value(a2_40969), 3) && less(X_41092, b_40970, 0));
}
// q2 140608
Value f4926(Value v_41652, Value K2_41649, Value L5_41650) { 
return ({ const Value t77170 = K2_41649; ({ const Value t77171[] = {({ const Value t77172 = K2_41649; ({ const Value t77173[] = {({ const Value t77174 = L5_41650; ({ const Value t77175[] = {v_41652}; invoke(t77174, NM(193), SITE(47994), t77175, uint32_t(1)); }); }), get(L5_41650, NM(104), SITE(47995)), Value((0.5 * (1.0 - num(get(L5_41650, NM(502), SITE(47996))))))}; invoke(t77172, NM(480), SITE(47997), t77173, uint32_t(3)); }); })}; invoke(t77170, NM(479), SITE(47998), t77171, uint32_t(1)); }); });
}
// clearOf 140783
Value w4946(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_41804 = c.fn->held_()[0];  Value X_41807 = c[0]; Value r4_41808 = c[1]; 
return ({ const Value t77399[] = {list5_41804, X_41807, r4_41808}; call(G.clear_999, undefined, t77399, uint32_t(3)); });
}
// function 140893
Value w4965(const Call& c) { (void)c;   const Value w_41902 = c.fn->held_()[0]; const Value name_41905 = c.fn->held_()[1];  Value p_41908 = c[0]; 
return ({ const Value t77532 = w_41902; ({ const Value t77533[] = {get(p_41908, NM(103), SITE(48237)), Value(function(w4966, "", 1, {name_41905}, 2))}; invoke(t77532, NM(267), SITE(48238), t77533, uint32_t(2)); }); });
}
// has10 140946
Value f4985(Value X_42031, Value k_42032, Value w_41992) { 
return ({ const Value t77700 = w_41992; ({ const Value t77701[] = {X_42031, Value(function(w4986, "", 1, {k_42032}, 2))}; invoke(t77700, NM(267), SITE(48317), t77701, uint32_t(2)); }); });
}
// function 144650
Value w5105(const Call& c) { (void)c;   const Value wide0_42595 = c.fn->held_()[0];  Value __42670 = c[0]; Value i_42671 = c[1]; 
double r4_42672 = Jmin(Jmin(9.0, num(i_42671)), ((num(lengthOf(wide0_42595, SITE(49271))) - 1.0) - num(i_42671)));
Value s2_42673 = Value(0.0);
{ double e_42674 = (-r4_42672);
for (; (e_42674 <= r4_42672); (e_42674 = (e_42674 + 1.0))) {
(void)(s2_42673 = ({ Value t79319 = s2_42673; add(t79319, element(wide0_42595, add(i_42671, Value(e_42674)))); }));
} }
return Value((num(s2_42673) / ((2.0 * r4_42672) + 1.0)));
}
// function 145274
Value w5241(const Call& c) { (void)c;   const Value x03_43495 = c.fn->held_()[0];  Value p_43510 = c[0]; 
return listed({add(element(p_43510, 0.0), x03_43495), element(p_43510, 1.0), element(p_43510, 2.0)});
}
// foot6 151694
Value f5358(Value c2_44323, Value L5_44324, Value amp_44325, Value run9_44326) { Globals& G = *now_; 
(void)(c2_44323 = Value(({ Value t81400 = c2_44323; (num(t81400) - std::floor(num(c2_44323))); })));
double u_44327 = (num(c2_44323) * 20.0); double i_44328 = Jmin(19.0, double(i32(u_44327) | i32(0.0))); double off3_44329 = (truthy(run9_44326) ? 0.33 : 0.6); double mid6_44330 = (truthy(run9_44326) ? 0.12 : 0.26); double a2_44331 = Jmin(1.0, num(amp_44325)); double t_44332 = ({ double t81402 = (num(({ const Value t81401[] = {(truthy(run9_44326) ? G.RPITCH_5065 : G.PITCH_5062), Value(i_44328), Value((u_44327 - i_44328))}; call(G.smooth2_5068, undefined, t81401, uint32_t(3)); })) * a2_44331); (t81402 * G.D6_5033); });
(void)({ const double t81403 = t_44332; put(G._f_5071, Value(2.0), Value(t81403)); t81403; });
if (less(c2_44323, Value(off3_44329), 2)) {
{
(void)f5359((num(L5_44324) * (mid6_44330 - num(c2_44323))), t_44332);
return undefined;
}
}
if (truthy(run9_44326)) {
{
double w2_44337 = ((num(c2_44323) - 0.3) * 20.0); double j2_44338 = Jmin(13.0, double(i32(w2_44337) | i32(0.0)));
(void)({ Value t81406 = G._f_5071; ({ const Value t81405 = ({ const Value t81404[] = {G.RX_5066, Value(j2_44338), Value((w2_44337 - j2_44338))}; call(G.smooth2_5068, undefined, t81404, uint32_t(3)); }); put(t81406, Value(0.0), t81405); t81405; }); });
(void)({ Value t81409 = G._f_5071; ({ const Value t81408 = ({ const Value t81407[] = {G.RY_5067, Value(j2_44338), Value((w2_44337 - j2_44338))}; call(G.smooth2_5068, undefined, t81407, uint32_t(3)); }); put(t81409, Value(1.0), t81408); t81408; }); });
return undefined;
}
}
double w_44333 = ((num(c2_44323) - 0.6) * 20.0); double j_44334 = Jmin(7.0, double(i32(w_44333) | i32(0.0)));
(void)({ double t81411 = (num(L5_44324) * (mid6_44330 - off3_44329)); f5359(t81411, ({ double t81410 = (num(element(G.PITCH_5062, 12.0)) * a2_44331); (t81410 * G.D6_5033); })); });
Value x02_44335 = element(G._f_5071, 0.0);
(void)({ double t81413 = (num(L5_44324) * mid6_44330); f5359(t81413, ({ double t81412 = (num(element(G.PITCH_5062, 0.0)) * a2_44331); (t81412 * G.D6_5033); })); });
Value x12_44336 = element(G._f_5071, 0.0);
(void)({ Value t81417 = G._f_5071; ({ const Value t81416 = add(x02_44335, Value(({ double t81415 = (num(x12_44336) - num(x02_44335)); (t81415 * num(({ const Value t81414[] = {G.SWX_5063, Value(j_44334), Value((w_44333 - j_44334))}; call(G.smooth2_5068, undefined, t81414, uint32_t(3)); }))); }))); put(t81417, Value(0.0), t81416); t81416; }); });
(void)({ Value t81422 = G._f_5071; ({ const double t81421 = ({ double t81420 = G.AN_5052; (t81420 + (({ Value t81419 = ({ const Value t81418[] = {G.SWY_5064, Value(j_44334), Value((w_44333 - j_44334))}; call(G.smooth2_5068, undefined, t81418, uint32_t(3)); }); (num(t81419) - G.AN_5052); }) * std::sqrt(a2_44331))); }); put(t81422, Value(1.0), Value(t81421)); t81421; }); });
(void)({ const double t81423 = t_44332; put(G._f_5071, Value(2.0), Value(t81423)); t81423; });
return undefined;
}
Value w5358(const Call& c) { (void)c;  return Value(f5358(c[0], c[1], c[2], c[3])); }
// P15 154838
Value w5372(const Call& c) { (void)c;   const Value cx_44496 = c.fn->held_()[0]; const Value k_44495 = c.fn->held_()[1]; const Value cy_44497 = c.fn->held_()[2];  Value X_44511 = c[0]; Value Y_44512 = c[1]; 
return listed({add(cx_44496, Value((num(X_44511) * num(k_44495)))), Value((num(cy_44497) - (num(Y_44512) * num(k_44495))))});
}
// trace4 165637
Value f5517(Value c2_45469, double n3_45470) { if (missing(n3_45470)) n3_45470 = 72.0; 
double d_45471 = (num(get(c2_45469, NM(85), SITE(52288))) / n3_45470); Value P15_45472 = listed({listed({Value(0.0), Value(0.0)})});
double a2_45473 = 0.0; double X_45474 = 0.0; double Y_45475 = 0.0;
{ double i_45481 = 0.0;
for (; (i_45481 < n3_45470); (i_45481 = (i_45481 + 1.0))) {
{
{ double k_45482 = 0.0;
for (; (k_45482 < 4.0); (k_45482 = (k_45482 + 1.0))) {
{
(void)(a2_45473 = ({ double t83696 = a2_45473; (t83696 + ((num(get(({ const Value t83692 = c2_45469; ({ const Value t83693[] = {({ Value t83695 = get(c2_45469, NM(103), SITE(52289)); add(t83695, Value((({ double t83694 = i_45481; (t83694 + ((k_45482 + 0.5) / 4.0)); }) * d_45471))); })}; invoke(t83692, NM(81), SITE(52290), t83693, uint32_t(1)); }); }), NM(722), SITE(52291))) * d_45471) / 4.0)); }));
(void)(X_45474 = ({ double t83697 = X_45474; (t83697 + ((std::sin(a2_45473) * d_45471) / 4.0)); }));
(void)(Y_45475 = ({ double t83698 = Y_45475; (t83698 - ((std::cos(a2_45473) * d_45471) / 4.0)); }));
}
} }
(void)({ const Value t83699 = P15_45472; ({ const Value t83700[] = {listed({Value(X_45474), Value(Y_45475)})}; invoke(t83699, NM(2), SITE(52292), t83700, uint32_t(1)); }); });
}
} }
Value best2_45476 = null;
{ double k_45483 = 0.0;
for (; (k_45483 < 12.0); (k_45483 = (k_45483 + 1.0))) {
{
double u_45484 = ((k_45483 * M_PI) / 12.0); double cs2_45485 = std::cos(u_45484); double sn_45486 = std::sin(u_45484); Value Q6_45487 = ({ const Value t83702 = P15_45472; ({ const Value t83703[] = {Value(function(w5518, "", 1, {Value(cs2_45485), Value(sn_45486)}, 2))}; invoke(t83702, NM(16), SITE(52293), t83703, uint32_t(1)); }); }); Value xs_45488 = ({ const Value t83704 = Q6_45487; ({ const Value t83705[] = {Value(function(w5519, "", 1, {}, 2))}; invoke(t83704, NM(16), SITE(52294), t83705, uint32_t(1)); }); }); Value ys_45489 = ({ const Value t83706 = Q6_45487; ({ const Value t83707[] = {Value(function(w5520, "", 1, {}, 2))}; invoke(t83706, NM(16), SITE(52295), t83707, uint32_t(1)); }); }); double w_45490 = ({ Value t83712 = ({ const Value t83708 = global(NM(14), SITE(52296)); ({ Arr* t83709 = array(1); spread(t83709, xs_45488); const Value t83709r = invoke(t83708, NM(130), SITE(52297), t83709->a, uint32_t(t83709->n)); keep(t83709); t83709r; }); }); (num(t83712) - num(({ const Value t83710 = global(NM(14), SITE(52298)); ({ Arr* t83711 = array(1); spread(t83711, xs_45488); const Value t83711r = invoke(t83710, NM(134), SITE(52299), t83711->a, uint32_t(t83711->n)); keep(t83711); t83711r; }); }))); }); double h4_45491 = ({ Value t83717 = ({ const Value t83713 = global(NM(14), SITE(52300)); ({ Arr* t83714 = array(1); spread(t83714, ys_45489); const Value t83714r = invoke(t83713, NM(130), SITE(52301), t83714->a, uint32_t(t83714->n)); keep(t83714); t83714r; }); }); (num(t83717) - num(({ const Value t83715 = global(NM(14), SITE(52302)); ({ Arr* t83716 = array(1); spread(t83716, ys_45489); const Value t83716r = invoke(t83715, NM(134), SITE(52303), t83716->a, uint32_t(t83716->n)); keep(t83716); t83716r; }); }))); }); double f3_45492 = Jmin((92.0 / Jmax(w_45490, 1.0)), (40.0 / Jmax(h4_45491, 1.0)));
if ((!truthy(best2_45476) || less(Value(f3_45492), get(best2_45476, NM(116), SITE(52304)), 1))) {
(void)(best2_45476 = made(SHAPE(823), {Value(f3_45492), Q6_45487, ({ const Value t83718 = global(NM(14), SITE(52305)); ({ Arr* t83719 = array(1); spread(t83719, xs_45488); const Value t83719r = invoke(t83718, NM(134), SITE(52306), t83719->a, uint32_t(t83719->n)); keep(t83719); t83719r; }); }), ({ const Value t83720 = global(NM(14), SITE(52307)); ({ Arr* t83721 = array(1); spread(t83721, ys_45489); const Value t83721r = invoke(t83720, NM(134), SITE(52308), t83721->a, uint32_t(t83721->n)); keep(t83721); t83721r; }); }), Value(w_45490), Value(h4_45491)}));
}
}
} }
Value b_45477 = best2_45476; double flip4_45478 = (({ Value t83722 = element(element(get(b_45477, NM(1262), SITE(52309)), 0.0), 0.0); less(t83722, element(element(get(b_45477, NM(1262), SITE(52310)), n3_45470), 0.0), 1); }) ? (-1.0) : 1.0); Value pts3_45479 = ({ const Value t83723 = get(b_45477, NM(1262), SITE(52311)); ({ const Value t83724[] = {Value(function(w5521, "", 1, {Value(flip4_45478), b_45477}, 2))}; invoke(t83723, NM(16), SITE(52312), t83724, uint32_t(1)); }); }); Value H7_45480 = ({ const Value t83725 = global(NM(122), SITE(52313)); ({ const Value t83726[] = {({ const Value t83727 = get(c2_45469, NM(515), SITE(52314)); ({ const Value t83728[] = {get(c2_45469, NM(103), SITE(52315)), ({ Value t83729 = get(c2_45469, NM(103), SITE(52316)); add(t83729, get(c2_45469, NM(85), SITE(52317))); }), Value(48.0)}; invoke(t83727, NM(657), SITE(52318), t83728, uint32_t(3)); }); })}; invoke(t83725, NM(123), SITE(52319), t83726, uint32_t(1)); }); });
return made(SHAPE(824), {pts3_45479, H7_45480});
}
// function 172080
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45816 = c.fn->held_()[0];  Value c2_45825 = c[0]; 
return Value((({ Value t84348 = get(c2_45825, NM(532), SITE(52951)); equal(t84348, get(element(G.KITS_130, k_45816), NM(6), SITE(52952))); }) && !truthy(get(c2_45825, NM(2148), SITE(52953)))));
}
// function 173275
Value w5691(const Call& c) { (void)c;   const Value l_46149 = c.fn->held_()[0];  Value k2_46162 = c[0]; 
return element(element(l_46149, k2_46162), 1.0);
}
// function 176550
Value w5980(const Call& c) { (void)c;     Value x_47193 = c[0]; 
return Value(!truthy(({ const Value t88942 = regex(TX(3970), ""); ({ const Value t88943[] = {x_47193}; invoke(t88942, NM(72), SITE(57394), t88943, uint32_t(1)); }); })));
}
// under13 177312
Value f6019(Value p2_47268, double x02_47262, double W9_47260, double g_47271, Value A3_47258, double S44_47259) { 
return ({ const Value t89255 = p2_47268; ({ const Value t89256[] = {Value((x02_47262 + (W9_47260 / 2.0))), Value(g_47271), Value(((num(lengthOf(A3_47258, SITE(57653))) * S44_47259) * 0.52)), Value(0.008), TX(4079), Value(0.0)}; invoke(t89255, NM(472), SITE(57654), t89256, uint32_t(6)); }); });
}
// function 177713
Value w6066(const Call& c) { (void)c;     Value p2_47481 = c[0]; 
(void)({ const Value t89612 = p2_47481; ({ const Value t89613[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89612, NM(239), SITE(57857), t89613, uint32_t(3)); }); });
(void)({ const Value t89614 = p2_47481; ({ const Value t89615[] = {Value(0.32), Value(0.0), Value(function(w6067, "", 1, {}, 2))}; invoke(t89614, NM(638), SITE(57858), t89615, uint32_t(3)); }); });
return undefined;
}
// function 177723
Value w6073(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47488 = c[0]; 
return ({ const Value t89627 = p2_47488; ({ const Value t89628[] = {Value(0.04), Value(0.0), Value(function(w6074, "", 1, {s2_47412}, 2))}; invoke(t89627, NM(638), SITE(57863), t89628, uint32_t(3)); }); });
}
// function 177760
Value w6084(const Call& c) { (void)c;     Value p2_47522 = c[0]; 
(void)({ const Value t89707 = p2_47522; ({ const Value t89708[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4132), Value(0.02)}; invoke(t89707, NM(171), SITE(57904), t89708, uint32_t(6)); }); });
(void)({ const Value t89709 = p2_47522; ({ const Value t89710[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4132)}; invoke(t89709, NM(124), SITE(57905), t89710, uint32_t(2)); }); });
(void)({ const Value t89711 = p2_47522; ({ const Value t89712[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4132), Value(0.026)}; invoke(t89711, NM(171), SITE(57906), t89712, uint32_t(6)); }); });
return undefined;
}
// function 179047
Value w6176(const Call& c) { (void)c;     Value p3_47894 = c[0]; 
(void)({ const Value t90491 = p3_47894; ({ const Value t90492[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4303)}; invoke(t90491, NM(61), SITE(58396), t90492, uint32_t(5)); }); });
(void)({ const Value t90493 = p3_47894; ({ const Value t90494[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4335), Value(0.0)}; invoke(t90493, NM(61), SITE(58397), t90494, uint32_t(6)); }); });
Value c2_47895 = TX(4336);
(void)({ const Value t90495 = p3_47894; ({ const Value t90496[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4337), Value(0.0)}; invoke(t90495, NM(61), SITE(58398), t90496, uint32_t(6)); }); });
(void)({ const Value t90497 = p3_47894; ({ const Value t90498[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47895, Value(0.014)}; invoke(t90497, NM(117), SITE(58399), t90498, uint32_t(3)); }); });
(void)({ const Value t90499 = p3_47894; ({ const Value t90500[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47895, Value(0.012)}; invoke(t90499, NM(117), SITE(58400), t90500, uint32_t(3)); }); });
for (Walk t90501(listed({Value((-0.09)), Value(0.09)})); t90501.next();) { Value a2_47896 = t90501.now();
(void)({ const Value t90502 = p3_47894; ({ const Value t90503[] = {listed({listed({a2_47896, Value((-0.11))}), listed({a2_47896, Value((-0.17))})}), c2_47895, Value(0.006)}; invoke(t90502, NM(117), SITE(58401), t90503, uint32_t(3)); }); });
}
(void)({ const Value t90504 = p3_47894; ({ const Value t90505[] = {TX(4338), c2_47895, Value(0.0)}; invoke(t90504, NM(473), SITE(58402), t90505, uint32_t(3)); }); });
(void)({ const Value t90506 = p3_47894; ({ const Value t90507[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47895, Value(0.008)}; invoke(t90506, NM(171), SITE(58403), t90507, uint32_t(6)); }); });
(void)({ const Value t90508 = p3_47894; ({ const Value t90509[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47895, Value(0.0)}; invoke(t90508, NM(171), SITE(58404), t90509, uint32_t(5)); }); });
(void)({ const Value t90510 = p3_47894; ({ const Value t90511[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4339), Value(0.02)}; invoke(t90510, NM(117), SITE(58405), t90511, uint32_t(3)); }); });
(void)({ const Value t90512 = p3_47894; ({ const Value t90513[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4339), Value(0.0)}; invoke(t90512, NM(171), SITE(58406), t90513, uint32_t(5)); }); });
return undefined;
}
// put7 179790
Value f6230(Value id_48079, double x_48080, double y_48081, Value on14_48082, Value more8_48083, Value W9_48076) { if (missing(more8_48083)) more8_48083 = Value(object()); 
return ({ const Value t90902 = W9_48076; ({ const Value t90903[] = {({ Obj* t90904 = object(7); t90904->put(NM(80), id_48079); t90904->put(NM(7), Value(x_48080)); t90904->put(NM(8), Value(y_48081)); t90904->put(NM(4), element(get(more8_48083, NM(111), SITE(58609)), 0.0)); t90904->put(NM(140), element(get(more8_48083, NM(111), SITE(58610)), 1.0)); t90904->put(NM(220), on14_48082); copyInto(t90904, more8_48083); Value{t90904}; })}; invoke(t90902, NM(2), SITE(58611), t90903, uint32_t(1)); }); });
}
// function 179979
Value w6257(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48183 = c[0]; 
(void)({ const Value t91279 = p2_48183; ({ const Value t91280[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t91279, NM(239), SITE(58812), t91280, uint32_t(3)); }); });
(void)({ const Value t91281 = p2_48183; ({ const Value t91282[] = {Value(0.08), Value(0.0), Value(function(w6258, "", 1, {dim15_48099}, 2)), Value((-0.14))}; invoke(t91281, NM(638), SITE(58813), t91282, uint32_t(4)); }); });
return undefined;
}
// function 180754
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const double L5_48334 = num(c.fn->held_()[0]);  Value p3_48336 = c[0]; 
return ({ const Value t91924[] = {p3_48336, Value(L5_48334)}; call(G.spanner_2463, undefined, t91924, uint32_t(2)); });
}
// pushed 181911
Value f6393(Value c2_48535, Value d_48536) { Globals& G = *now_; 
const Value t92530 = c2_48535; needObject(t92530); Value P15_48537 = get(t92530, NM(892), SITE(59432)); Value G23_48538 = get(t92530, NM(678), SITE(59433)); double t1_48539 = 6.2; double run9_48540 = (({ Value t92531 = add(get(P15_48537, NM(186), SITE(59434)), Value(2.0)); (num(t92531) - (num(get(P15_48537, NM(12), SITE(59435))) - 0.4)); }) + 1.2); Value w_48542 = ({ const Value t92532[] = {G23_48538}; call(G.screen4_6260, undefined, t92532, uint32_t(1)); }); Value r4_48543 = ({ const Value t92533[] = {TX(3052), Value((num(get(G23_48538, NM(394), SITE(59436))) - 0.28)), made(SHAPE(336), {Value(0.0)})}; construct(G.Way2_6083, t92533, uint32_t(3)); }); Value z_48544 = ({ const Value t92534[] = {TX(3071), Value((num(get(G23_48538, NM(394), SITE(59437))) - 0.62)), Value(object())}; construct(G.Way2_6083, t92534, uint32_t(3)); });
for (Walk t92535(listed({listed({r4_48543, Value(0.0)}), listed({z_48544, Value(0.02)})})); t92535.next();) { const Value t92536 = listOf(t92535.now()); Value m3_48549 = element(t92536, 0.0); Value a2_48550 = element(t92536, 1.0);
(void)({ const Value t92537 = add(Value((t1_48539 + 0.3)), a2_48550); set(m3_48549, NM(174), t92537, SITE(59438)); t92537; });
}
(void)({ const Value t92538 = listed({listed({Value(0.0), Value((num(get(G23_48538, NM(394), SITE(59439))) - 0.28)), TX(1604)})}); set(r4_48543, NM(152), t92538, SITE(59440)); t92538; });
(void)({ const Value t92539 = listed({listed({Value(0.0), Value((num(get(G23_48538, NM(394), SITE(59441))) - 0.62)), TX(1604)})}); set(z_48544, NM(152), t92539, SITE(59442)); t92539; });
(void)({ const Value t92542 = ({ const Value t92540 = r4_48543; ({ const Value t92541[] = {add(element(w_48542, 0.0), Value(0.5)), Value(1.1)}; invoke(t92540, NM(1136), SITE(59443), t92541, uint32_t(2)); }); }); ({ const Value t92543[] = {Value((-1.0))}; invoke(t92542, NM(169), SITE(59444), t92543, uint32_t(1)); }); });
Value t2_48545 = get(r4_48543, NM(174), SITE(59445));
(void)({ const Value t92548 = ({ const Value t92546 = ({ const Value t92544 = r4_48543; ({ const Value t92545[] = {TX(4392), Value(1.4)}; invoke(t92544, NM(1140), SITE(59446), t92545, uint32_t(2)); }); }); ({ const Value t92547[] = {Value((num(get(P15_48537, NM(12), SITE(59447))) - 0.6)), Value(1.5)}; invoke(t92546, NM(1136), SITE(59448), t92547, uint32_t(2)); }); }); ({ const Value t92549[] = {Value(1.0)}; invoke(t92548, NM(101), SITE(59449), t92549, uint32_t(1)); }); });
(void)({ const Value t92554 = ({ const Value t92552 = ({ const Value t92550 = z_48544; ({ const Value t92551[] = {TX(1133), Value(2.4)}; invoke(t92550, NM(1140), SITE(59450), t92551, uint32_t(2)); }); }); ({ const Value t92553[] = {Value((num(get(P15_48537, NM(117), SITE(59451))) - 0.78)), Value(0.7)}; invoke(t92552, NM(1136), SITE(59452), t92553, uint32_t(2)); }); }); ({ const Value t92555[] = {Value((-1.0))}; invoke(t92554, NM(169), SITE(59453), t92555, uint32_t(1)); }); });
Value bang_48546 = get(z_48544, NM(174), SITE(59454));
(void)({ const Value t92560 = ({ const Value t92558 = ({ const Value t92556 = z_48544; ({ const Value t92557[] = {TX(1408), Value(0.7)}; invoke(t92556, NM(1140), SITE(59455), t92557, uint32_t(2)); }); }); ({ const Value t92559[] = {Value((num(get(P15_48537, NM(12), SITE(59456))) - 0.8)), Value(1.7)}; invoke(t92558, NM(1136), SITE(59457), t92559, uint32_t(2)); }); }); ({ const Value t92561[] = {Value(1.0)}; invoke(t92560, NM(101), SITE(59458), t92561, uint32_t(1)); }); });
Value len3_48547 = add(({ const Value t92562[] = {r4_48543, z_48544}; call(G.longest_6084, undefined, t92562, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1045), {len3_48547, listed({TX(4680), TX(4681)}), Value(function(w6395, "view", 1, {Value(t1_48539), P15_48537}, 2)), listed({listed({Value(1.4), TX(3071), TX(4680)}), listed({Value(4.6), TX(3052), TX(4682)}), listed({add(t2_48545, Value(1.5)), TX(3071), TX(4681)})}), listed({listed({Value(0.0), TX(4683), Value((-4.0)), Value(0.4), Value(t1_48539)}), listed({add(t2_48545, Value(0.7)), TX(1143), Value((-2.0))}), listed({bang_48546, TX(4684), Value(0.0), Value(0.1)}), listed({add(bang_48546, Value(0.9)), TX(4685), Value(4.0), Value(0.9)})}), Value(function(w6396, "at", 1, {Value(t1_48539), z_48544, r4_48543, G23_48538, t2_48545, w_48542, d_48536, P15_48537, Value(run9_48540)}, 0))});
}
// function 182193
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48798 = c[0]; 
return ({ const Value t92942[] = {p2_48798, Value(1.0)}; call(G.shadesOn_6249, undefined, t92942, uint32_t(2)); });
}
// caught 182241
Value f6487(Value c2_48838) { Globals& G = *now_; 
const Value t93011 = c2_48838; needObject(t93011); Value P15_48839 = get(t93011, NM(892), SITE(59802)); Value G23_48840 = get(t93011, NM(678), SITE(59803)); double hit3_48841 = 1.3; double len3_48844 = 13.6; Value d_48845 = ({ const Value t93012[] = {TX(4720), Value((num(get(G23_48840, NM(186), SITE(59804))) - 0.25)), made(SHAPE(1080), {Value(4.0), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t93012, uint32_t(3)); });
(void)({ const Value t93021 = ({ const Value t93019 = ({ const Value t93017 = ({ const Value t93015 = ({ const Value t93013 = d_48845; ({ const Value t93014[] = {Value((num(get(G23_48840, NM(394), SITE(59805))) - 0.45)), Value(0.9)}; invoke(t93013, NM(1136), SITE(59806), t93014, uint32_t(2)); }); }); ({ const Value t93016[] = {Value(1.0)}; invoke(t93015, NM(169), SITE(59807), t93016, uint32_t(1)); }); }); ({ const Value t93018[] = {TX(509), Value(0.8)}; invoke(t93017, NM(1140), SITE(59808), t93018, uint32_t(2)); }); }); ({ const Value t93020[] = {TX(1125), Value(40.0), made(SHAPE(182), {TX(1078)})}; invoke(t93019, NM(1140), SITE(59809), t93020, uint32_t(3)); }); }); invoke(t93021, NM(101), SITE(59810), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(len3_48844), listed({Value(9.6)}), Value(function(w6490, "view", 1, {P15_48839, G23_48840}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value((hit3_48841 + 1.26))}), listed({Value((hit3_48841 + 0.02)), TX(4710), Value(5.0), Value(0.1), Value((hit3_48841 + 0.88))}), listed({Value((hit3_48841 + 0.02)), TX(4723), Value(4.0), Value(0.15)}), listed({Value((hit3_48841 + 0.9)), TX(4247), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1423), Value(3.0)})}), Value(function(w6491, "at", 1, {P15_48839, G23_48840, Value(hit3_48841), d_48845}, 0))});
}
Value w6487(const Call& c) { (void)c;  return Value(f6487(c[0])); }
// function 185420
Value w6692(const Call& c) { (void)c;   const double w_49696 = num(c.fn->held_()[0]);  Value p2_49698 = c[0]; 
(void)({ const Value t94566 = p2_49698; ({ const Value t94567[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49696)), TX(448), Value(0.0)}; invoke(t94566, NM(61), SITE(60807), t94567, uint32_t(6)); }); });
if ((w_49696 > 0.3)) {
{
(void)({ const Value t94568 = p2_49698; ({ const Value t94569[] = {Value(0.2), Value((0.9 * w_49696)), Value(1.2), Value(0.05), TX(1843), Value(0.0)}; invoke(t94568, NM(61), SITE(60808), t94569, uint32_t(6)); }); });
{ double n3_49699 = 0.0;
for (; (n3_49699 < 5.0); (n3_49699 = (n3_49699 + 1.0))) {
(void)({ const Value t94571 = p2_49698; ({ const Value t94572[] = {Value((0.26 + (n3_49699 * 0.22))), Value(((0.9 * w_49696) + 0.05)), Value(0.1), Value((0.16 * w_49696)), ({ Value t94573 = listed({TX(4448), TX(4162), TX(4449), TX(1837), TX(4180)}); element(t94573, n3_49699); }), Value(0.0)}; invoke(t94571, NM(61), SITE(60809), t94572, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94574 = p2_49698; ({ const Value t94575[] = {Value(0.0), Value((2.03 * w_49696)), Value(1.66), Value(0.05), TX(4455), Value(0.0)}; invoke(t94574, NM(61), SITE(60810), t94575, uint32_t(6)); }); });
return undefined;
}
// at 185455
Value w6698(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49720 = num(c.fn->held_()[0]); const Value a2_49716 = c.fn->held_()[1]; const Value w_49721 = c.fn->held_()[2]; const Value q2_49715 = c.fn->held_()[3]; const Value c2_49711 = c.fn->held_()[4]; const Value G23_49714 = c.fn->held_()[5]; const Value d_49712 = c.fn->held_()[6]; const double t1_49718 = num(c.fn->held_()[7]); const double t2_49719 = num(c.fn->held_()[8]); const Value go4_49722 = c.fn->held_()[9]; const double bank7_49717 = num(c.fn->held_()[10]); const Value P15_49713 = c.fn->held_()[11]; const Value foot8_49724 = c.fn->held_()[12];  Value t_49727 = c[0]; 
Value y_49728 = (less(t_49727, Value(walk6_49720), 0) ? made(SHAPE(1079), {TX(3155), add(a2_49716, Value(0.1)), Value(1.0), TX(509), t_49727}) : ({ const Value t94609 = w_49721; ({ const Value t94610[] = {t_49727}; invoke(t94609, NM(81), SITE(60836), t94610, uint32_t(1)); }); })); Value s2_49729 = made(SHAPE(1079), {get(q2_49715, NM(425), SITE(60837)), add(a2_49716, Value(1.05)), Value((-1.0)), TX(509), t_49727}); Value o_49730 = ({ const Value t94611[] = {q2_49715, c2_49711, t_49727, Value(99.0)}; call(G.props_6395, undefined, t94611, uint32_t(4)); }); Value z_49731 = ({ const Value t94612[] = {G23_49714, get(d_49712, NM(302), SITE(60838)), t_49727}; call(G.see2_6400, undefined, t94612, uint32_t(3)); });
if (truthy(({ const Value t94613 = y_49728; !truthy(t94613) ? t94613 : Value(less(t_49727, Value(walk6_49720), 3)); }))) {
(void)({ const double t94614 = 1.0; set(y_49728, NM(522), Value(t94614), SITE(60839)); t94614; });
}
Value it_49732 = Value(array());
if (less(t_49727, Value(walk6_49720), 0)) {
{
(void)({ const Value t94615 = it_49732; ({ const Value t94616[] = {f6694(y_49728, s2_49729, t_49727, Value(t1_49718), TX(3344)), f6694(s2_49729, y_49728, t_49727, Value(t2_49719), TX(4879))}; invoke(t94615, NM(2), SITE(60840), t94616, uint32_t(2)); }); });
if (truthy(({ const Value t94617[] = {t_49727, Value((t1_49718 + 1.6)), Value((t2_49719 - 0.6))}; call(G.on11_6387, undefined, t94617, uint32_t(3)); }))) {
{
(void)({ const Value t94618 = TX(509); set(s2_49729, NM(361), t94618, SITE(60841)); t94618; });
(void)({ const Value t94619 = TX(3344); set(s2_49729, NM(84), t94619, SITE(60842)); t94619; });
(void)({ const Value t94620 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49727) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49729, NM(892), t94620, SITE(60843)); t94620; });
}
}
}
} else {
(void)({ const Value t94621 = (less(t_49727, add(go4_49722, Value(1.0)), 0) ? TX(1265) : TX(1417)); set(s2_49729, NM(361), t94621, SITE(60844)); t94621; });
}
if (truthy(({ const double t94622 = bank7_49717; !truthy(t94622) ? Value(t94622) : Value(less(t_49727, Value((t1_49718 - 0.4)), 0)); }))) {
{
(void)({ const Value t94623 = TX(1380); set(y_49728, NM(361), t94623, SITE(60845)); t94623; });
(void)({ const Value t94624 = TX(1143); set(y_49728, NM(84), t94624, SITE(60846)); t94624; });
}
}
Value g_49733 = f6697(t_49727, G23_49714, go4_49722); Value clerk_49734 = (truthy(bank7_49717) ? ({ Value t94625 = listed({listed({Value(0.0), add(a2_49716, Value(0.62)), TX(509), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49716, Value(0.62)), TX(509), made(SHAPE(182), {TX(1143)})}), listed({Value(4.2), add(get(P15_49713, NM(526), SITE(60847)), Value(0.6)), TX(509)})}); f6115(t_49727, TX(4875), t94625, made(SHAPE(1029), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1161), {made(SHAPE(1167), {g_49733, Value((num(g_49733) / num(get(get(G23_49714, NM(149), SITE(60848)), NM(61), SITE(60849))))), Value((num(g_49733) / num(get(get(G23_49714, NM(149), SITE(60850)), NM(61), SITE(60851))))), Value(0.0), Value((less(t_49727, go4_49722, 1) && !truthy(foot8_49724))), Value(((less(t_49727, get(w_49721, NM(174), SITE(60852)), 1) && !truthy(foot8_49724)) ? 1.0 : 0.0))}), ({ Arr* t94626 = array(5); spread(t94626, get(o_49730, NM(2426), SITE(60853))); spread(t94626, (truthy(({ const Value t94628 = foot8_49724; !truthy(t94628) ? t94628 : Value(less(t_49727, get(w_49721, NM(174), SITE(60854)), 1)); })) ? listed({({ const Value t94627[] = {TX(3155), G23_49714, t_49727, g_49733}; call(G.leads_6403, undefined, t94627, uint32_t(4)); })}) : Value(array()))); spread(t94626, (truthy(({ const Value t94629 = clerk_49734; !truthy(t94629) ? t94629 : Value(less(t_49727, Value(4.2), 0)); })) ? listed({clerk_49734}) : Value(array()))); t94626->push(s2_49729); spread(t94626, (truthy(y_49728) ? listed({y_49728}) : Value(array()))); Value{t94626}; }), get(o_49730, NM(158), SITE(60855)), get(z_49731, NM(433), SITE(60856)), ({ Arr* t94630 = array(3); t94630->push(Value(function(w6699, "", 1, {g_49733, G23_49714, d_49712, t_49727}, 2))); spread(t94630, get(o_49730, NM(149), SITE(60857))); spread(t94630, ({ const Value t94631 = it_49732; ({ const Value t94632[] = {global(NM(332), SITE(60858))}; invoke(t94631, NM(70), SITE(60859), t94632, uint32_t(1)); }); })); Value{t94630}; })});
}
// function 185595
Value w6737(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49838 = num(c.fn->held_()[0]); const bool open11_49863 = truthy(c.fn->held_()[1]); const bool first4_49836 = truthy(c.fn->held_()[2]);  Value p2_49866 = c[0]; 
return ({ const Value t94851[] = {p2_49866, Value(h4_49838), made(SHAPE(1181), {Value(open11_49863), (first4_49836 ? TX(4904) : TX(4905))})}; call(G.trophy_6416, undefined, t94851, uint32_t(3)); });
}
// book 185611
Value f6743(Value c2_49882, Value d_49883) { Globals& G = *now_; 
const Value t94863 = c2_49882; needObject(t94863); Value P15_49884 = get(t94863, NM(892), SITE(61030)); Value G23_49885 = get(t94863, NM(678), SITE(61031)); Value a2_49886 = ({ const Value t94864[] = {P15_49884, Value(1.6)}; call(G.spot6_6418, undefined, t94864, uint32_t(2)); }); double len3_49887 = 10.6; double A3_49888 = 3.5; double B14_49889 = 7.2; Value view10_49890 = listed({Value((num(add(add(get(G23_49885, NM(394), SITE(61032)), a2_49886), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(1043), {Value(len3_49887), listed({Value(A3_49888), Value(B14_49889)}), Value(function(w6744, "view", 1, {Value(A3_49888), Value(B14_49889), P15_49884, view10_49890}, 2)), listed({listed({Value(0.5), TX(4730), TX(4907)})}), listed({listed({Value((B14_49889 + 0.5)), TX(1442), Value(0.0), Value(0.7)})}), Value(function(w6745, "at", 1, {a2_49886, Value(B14_49889), Value(A3_49888), d_49883, P15_49884}, 0))});
}
Value w6743(const Call& c) { (void)c;  return Value(f6743(c[0], c[1])); }
// hand4 190080
Value f6786(Value p_50089, Value kind3_50090, Value a2_50091, Value b_50092, Value rot_50093, double s2_50094, Value o_50095) { if (missing(o_50095)) o_50095 = Value(object()); 
Value k_50096 = ({ const Value t95360 = get(o_50095, NM(284), SITE(61453)); truthy(t95360) ? t95360 : TX(4450); }); Value dir_50097 = ({ const Value t95361 = get(o_50095, NM(370), SITE(61454)); truthy(t95361) ? t95361 : Value(1.0); }); double w_50098 = 0.0225;
(void)({ const Value t95362 = p_50089; ({ const Value t95363[] = {a2_50091, b_50092, Value(function(w6790, "", 1, {kind3_50090, k_50096, o_50095, Value(w_50098), p_50089}, 2)), rot_50093, Value((s2_50094 * num(dir_50097))), Value(s2_50094)}; invoke(t95362, NM(638), SITE(61455), t95363, uint32_t(6)); }); });
return undefined;
}
// function 194732
Value w6834(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50227 = c.fn->held_()[0]; Box* n3_50228 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t95775 = call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); !truthy(t95775) ? t95775 : ({ const Value t95773 = G.host4_6791; ({ const Value t95774[] = {TX(3010), made(SHAPE(1211), {Value(26.0), Value((num(own9_50227) * (1.0 - (num(n3_50228->v) / 6.0))))})}; invoke(t95773, NM(2539), SITE(61863), t95774, uint32_t(2)); }); }); });
}
// roofed2 196162
Value f6861() { Globals& G = *now_; 
if (truthy(({ const Value t96225 = ({ const Value t96222 = get(G.flat11_7024, NM(2579), SITE(62316)); truthy(t96222) ? t96222 : Value(!truthy(({ const Value t96220 = get(G.body2_6784, NM(18), SITE(62317)); ({ const Value t96221[] = {TX(5117)}; invoke(t96220, NM(2097), SITE(62318), t96221, uint32_t(1)); }); }))); }); truthy(t96225) ? t96225 : Value(!truthy(({ const Value t96223 = get(G.body2_6784, NM(18), SITE(62319)); ({ const Value t96224[] = {TX(1952)}; invoke(t96223, NM(2097), SITE(62320), t96224, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50349 = (equal(get(G.S43_6810, NM(545), SITE(62323)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(62321)) : get(G.tour_7129, NM(1603), SITE(62322))); Value v_50350 = (truthy(r4_50349) ? ({ const Value t96226 = r4_50349; ({ const Value t96227[] = {Value(0.0), global(NM(9), SITE(62324))}; invoke(t96226, NM(1960), SITE(62325), t96227, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50350, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50351 = get(r4_50349, NM(1582), SITE(62326)); Value q2_50352 = ({ const Value t96235 = ({ Value t96229; t96229 = ({ const Value t96231 = ({ const Value t96230 = cab3_50351; if (t96230.none()) goto L96228; get(t96230, NM(2227), SITE(62327)); }); if (t96231.none()) goto L96228; get(t96231, NM(146), SITE(62328)); }); L96228: t96229; }); !truthy(t96235) ? t96235 : ({ Value t96233; t96233 = ({ const Value t96234 = get(cab3_50351, NM(1037), SITE(62329)); if (t96234.none()) goto L96232; element(t96234, 0.0); }); L96232: t96233; }); }); Value top3_50353 = (truthy(q2_50352) ? Value(Jmin(num(v_50350), (({ Value t96236 = element(q2_50352, 1.0); (num(t96236) - num(element(q2_50352, 2.0))); }) - 23.0))) : v_50350); double y_50354 = Jround(({ double t96239 = (num(global(NM(10), SITE(62330))) - num(top3_50353)); (t96239 - num(get(({ const Value t96238 = ({ const Value t96237[] = {(equal(get(G.S43_6810, NM(545), SITE(62331)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6783, undefined, t96237, uint32_t(1)); }); invoke(t96238, NM(11), SITE(62332), nullptr, uint32_t(0)); }), NM(13), SITE(62333)))); }));
if ((std::fabs((y_50354 - G.roofAt2_7011)) > 10.0)) {
{
(void)(G.roofAt2_7011 = y_50354);
(void)({ const Value t96240 = get(G.body2_6784, NM(22), SITE(62334)); ({ const Value t96241[] = {TX(5127), add(Value(y_50354), TX(8))}; invoke(t96240, NM(23), SITE(62335), t96241, uint32_t(2)); }); });
}
}
return undefined;
}
// frameUp 197676
Value f6898(Value now5_50432) { Globals& G = *now_; 
Value on14_50433 = ({ const Value t96797 = get(G.pad2_7200, NM(220), SITE(62961)); !truthy(t96797) ? t96797 : call(G.inMenu_7169, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96811 = ({ const Value t96810 = on14_50433; !truthy(t96810) ? t96810 : Value(!truthy(({ const Value t96809 = ({ const Value t96802 = ({ const Value t96801 = ({ Value t96799; t96799 = ({ const Value t96800 = G.focusOn_7172; if (t96800.none()) goto L96798; get(t96800, NM(2017), SITE(62962)); }); L96798: t96799; }); !truthy(t96801) ? t96801 : Value(!truthy(get(G.focusOn_7172, NM(2613), SITE(62963)))); }); !truthy(t96802) ? t96802 : get(G.focusOn_7172, NM(2614), SITE(62964)); }); !truthy(t96809) ? t96809 : ({ const Value t96808 = ({ const Value t96803 = call(G.room8_7170, undefined, nullptr, uint32_t(0)); ({ const Value t96804[] = {G.focusOn_7172}; invoke(t96803, NM(2097), SITE(62965), t96804, uint32_t(1)); }); }); truthy(t96808) ? t96808 : ({ const Value t96807 = G.sheet9_7036; !truthy(t96807) ? t96807 : ({ const Value t96805 = G.focusOn_7172; ({ const Value t96806[] = {TX(5203)}; invoke(t96805, NM(2615), SITE(62966), t96806, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96811) ? t96811 : Value(((num(now5_50432) - num(G.lostAt_7180)) > 120.0)); }))) {
{
(void)(G.lostAt_7180 = now5_50432);
Value d_50441 = ({ const Value t96815 = G.focusOn_7172; !truthy(t96815) ? t96815 : ({ const Value t96812 = global(NM(2616), SITE(62967)); ({ const Value t96813[] = {({ Obj* t96814 = object(1); copyInto(t96814, get(G.focusOn_7172, NM(105), SITE(62968))); Value{t96814}; })}; invoke(t96812, NM(2617), SITE(62969), t96813, uint32_t(1)); }); }); }); bool g_50442 = G.grip_7173;
(void)({ const Value t96816[] = {({ const Value t96821 = ({ const Value t96820 = ({ const Value t96819 = G.focusOn_7172; !truthy(t96819) ? t96819 : ({ const Value t96817 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t96818[] = {Value(function(w6899, "", 1, {d_50441}, 2))}; invoke(t96817, NM(208), SITE(62970), t96818, uint32_t(1)); }); }); }); truthy(t96820) ? t96820 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }); truthy(t96821) ? t96821 : null; })}; call(G.point_7181, undefined, t96816, uint32_t(1)); });
(void)(G.grip_7173 = ((g_50442 && !!truthy(G.focusOn_7172)) && equal(get(G.focusOn_7172, NM(199), SITE(62971)), TX(5204))));
}
}
Value w_50434 = TX(2);
if (truthy(({ const Value t96825 = on14_50433; !truthy(t96825) ? t96825 : ({ Value t96823; t96823 = ({ const Value t96824 = G.focusOn_7172; if (t96824.none()) goto L96822; get(t96824, NM(2017), SITE(62972)); }); L96822: t96823; }); }))) {
{
Value r4_50444 = ({ const Value t96826 = G.focusOn_7172; invoke(t96826, NM(11), SITE(62973), nullptr, uint32_t(0)); }); Value q2_50445 = ({ Value t96828; t96828 = ({ const Value t96830 = ({ const Value t96829[] = {G.focusOn_7172}; call(G.rollOf_7176, undefined, t96829, uint32_t(1)); }); if (t96830.none()) goto L96827; invoke(t96830, NM(11), SITE(62974), nullptr, uint32_t(0)); }); L96827: t96828; }); double x02_50446 = Jmax(1.0, (num(get(r4_50444, NM(12), SITE(62975))) - 4.0)); double x12_50447 = ({ double t96831 = (num(global(NM(9), SITE(62976))) - 1.0); Jmin(t96831, num(add(get(r4_50444, NM(526), SITE(62977)), Value(4.0)))); }); double y02_50448 = ({ double t96833 = ({ Value t96832 = get(r4_50444, NM(13), SITE(62978)); (num(t96832) - (equal(get(G.focusOn_7172, NM(199), SITE(62979)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96833), (truthy(q2_50445) ? (num(get(q2_50445, NM(13), SITE(62980))) - 4.0) : 0.0)); }); double y12_50449 = ({ double t96835 = (num(global(NM(10), SITE(62981))) - 1.0); Value t96836 = ({ Value t96834 = get(r4_50444, NM(2096), SITE(62982)); add(t96834, Value((equal(get(G.focusOn_7172, NM(199), SITE(62983)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96835, num(t96836)), num((truthy(q2_50445) ? add(get(q2_50445, NM(2096), SITE(62984)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96838 = ({ const Value t96837 = get(r4_50444, NM(29), SITE(62985)); !truthy(t96837) ? t96837 : Value(((x12_50447 - x02_50446) > 8.0)); }); !truthy(t96838) ? t96838 : Value(((y12_50449 - y02_50448) > 8.0)); }))) {
(void)(w_50434 = ({ Value t96843 = ({ const Value t96841 = ({ const Value t96839 = listed({Value(x02_50446), Value(y02_50448), Value((x12_50447 - x02_50446)), Value((y12_50449 - y02_50448))}); ({ const Value t96840[] = {get(global(NM(14), SITE(62986)), NM(15), SITE(62987))}; invoke(t96839, NM(16), SITE(62988), t96840, uint32_t(1)); }); }); ({ const Value t96842[] = {TX(67)}; invoke(t96841, NM(17), SITE(62989), t96842, uint32_t(1)); }); }); add(t96843, (G.grip_7173 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96844 = w_50434; equal(t96844, G.framed_7179); })) {
return undefined;
}
(void)(G.framed_7179 = w_50434);
(void)({ Value t96846 = G.FRAME_7178; ({ const bool t96845 = !truthy(w_50434); set(t96846, NM(1167), Value(t96845), SITE(62990)); t96845; }); });
if (!truthy(w_50434)) {
return undefined;
}
const Value t96849 = listOf(({ const Value t96847 = w_50434; ({ const Value t96848[] = {TX(67)}; invoke(t96847, NM(20), SITE(62991), t96848, uint32_t(1)); }); })); Value x_50435 = element(t96849, 0.0); Value y_50436 = element(t96849, 1.0); Value W9_50437 = element(t96849, 2.0); Value H7_50438 = element(t96849, 3.0);
(void)({ const Value t96850 = global(NM(50), SITE(62992)); ({ const Value t96851[] = {get(G.FRAME_7178, NM(22), SITE(62993)), made(SHAPE(1244), {add(x_50435, TX(8)), add(y_50436, TX(8)), add(W9_50437, TX(8)), add(H7_50438, TX(8))})}; invoke(t96850, NM(55), SITE(62994), t96851, uint32_t(2)); }); });
(void)({ const Value t96852 = get(G.FRAME_7178, NM(18), SITE(62995)); ({ const Value t96853[] = {TX(4985), Value(!!G.grip_7173)}; invoke(t96852, NM(19), SITE(62996), t96853, uint32_t(2)); }); });
(void)({ const Value t96854 = get(G.FRAME_7178, NM(18), SITE(62997)); ({ const Value t96855[] = {TX(117), Value(less(y_50436, Value(60.0), 0))}; invoke(t96854, NM(19), SITE(62998), t96855, uint32_t(2)); }); });
(void)({ const Value t96856 = get(G.FRAME_7178, NM(18), SITE(62999)); ({ const Value t96857[] = {TX(2394), Value(equal(get(G.focusOn_7172, NM(199), SITE(63000)), TX(5204)))}; invoke(t96856, NM(19), SITE(63001), t96857, uint32_t(2)); }); });
Value yes_50439 = ({ const Value t96858 = G.pad2_7200; ({ const Value t96859[] = {add(TX(74), ({ const Value t96860 = G.pad2_7200; invoke(t96860, NM(2176), SITE(63002), nullptr, uint32_t(0)); }))}; invoke(t96858, NM(91), SITE(63003), t96859, uint32_t(1)); }); }); Value t_50440 = (truthy(({ const Value t96863[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t96863, uint32_t(1)); })) ? (G.grip_7173 ? glue({TX(5206), yes_50439, TX(5207)}) : glue({yes_50439, TX(5208)})) : ((equal(get(G.focusOn_7172, NM(199), SITE(63004)), TX(5204)) && less(({ const Value t96861 = G.store4_5170; ({ const Value t96862[] = {TX(5211), Value(0.0)}; invoke(t96861, NM(75), SITE(63005), t96862, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7173 ? glue({TX(5209), yes_50439, TX(5207)}) : glue({yes_50439, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7178, NM(2618), SITE(63006)), NM(109), SITE(63007)), t_50440)) {
(void)({ const Value t96864 = t_50440; set(get(G.FRAME_7178, NM(2618), SITE(63008)), NM(109), t96864, SITE(63009)); t96864; });
}
return undefined;
}
// ring6 198545
Value f6912() { Globals& G = *now_; 
Value e_50545 = (truthy(({ const bool t97613 = (equal(get(G.S43_6810, NM(545), SITE(63880)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(63881)), TX(52))); !t97613 ? Value(t97613) : get(G.venue_7130, NM(504), SITE(63882)); })) ? get(G.venue_7130, NM(802), SITE(63879)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50546 = ({ const Value t97614 = e_50545; invoke(t97614, NM(17), SITE(63883), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97616 = equal(k_50546, G.rung_7238); !t97616 ? Value(t97616) : ({ const bool t97615 = !truthy(element(e_50545, 0.0)); t97615 ? Value(t97615) : Value(Jmod((G.rings3_7239 = (G.rings3_7239 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97617 = !equal(k_50546, G.rung_7238); t97617 ? Value(t97617) : element(e_50545, 0.0); }))) {
{
if ((equal(get(G.S43_6810, NM(1230), SITE(63884)), TX(3063)) && !truthy(element(e_50545, 0.0)))) {
(void)({ const Value t97618 = null; set(G.tour_7129, NM(802), t97618, SITE(63885)); t97618; });
}
(void)({ const Value t97619 = G.host4_6791; ({ const Value t97620[] = {TX(5350), made(SHAPE(1247), {element(e_50545, 0.0), element(e_50545, 1.0), element(e_50545, 2.0), element(e_50545, 3.0)})}; invoke(t97619, NM(2539), SITE(63886), t97620, uint32_t(2)); }); });
}
}
(void)(G.rung_7238 = k_50546);
return undefined;
}
// draw 594
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50778 = c[0]; Value dt_50779 = c[1]; 
Value x_50780 = ({ const Value t98552 = get(self, NM(103), SITE(64830)); invoke(t98552, NM(1293), SITE(64831), nullptr, uint32_t(0)); });
if ((!truthy(x_50780) || !truthy(get(self, NM(127), SITE(64832))))) {
return undefined;
}
if (truthy(({ const Value t98553 = get(get(self, NM(103), SITE(64833)), NM(2580), SITE(64834)); truthy(t98553) ? t98553 : Value(!truthy(get(self, NM(124), SITE(64835)))); }))) {
(void)({ const Value t98555 = ({ const Value t98554 = self; invoke(t98554, NM(142), SITE(64836), nullptr, uint32_t(0)); }); set(self, NM(124), t98555, SITE(64837)); t98555; });
}
const Value t98556 = get(self, NM(124), SITE(64838)); needObject(t98556); Value cw_50781 = get(t98556, NM(879), SITE(64839)); Value row9_50782 = get(t98556, NM(1502), SITE(64840)); Value out10_50783 = get(t98556, NM(143), SITE(64841)); double pad3_50784 = 8.0; bool tight2_50785 = less(row9_50782, Value(27.0), 0); Value big4_50786 = (tight2_50785 ? ({ const Value t98557[] = {Value((num(row9_50782) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98557, uint32_t(3)); }) : Value(17.0)); Value small11_50787 = (tight2_50785 ? ({ const Value t98558[] = {Value((num(row9_50782) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98558, uint32_t(3)); }) : Value(12.5)); double foot8_50788 = (tight2_50785 ? 4.0 : 6.0); double base11_50789 = (foot8_50788 + (tight2_50785 ? 3.5 : 5.0));
(void)({ const Value t98559 = get(self, NM(103), SITE(64842)); ({ const Value t98560[] = {Value(function(w7017, "", 1, {out10_50783, cw_50781, Value(pad3_50784), row9_50782, Value(base11_50789), small11_50787, Value(foot8_50788)}, 2))}; invoke(t98559, NM(1964), SITE(64843), t98560, uint32_t(1)); }); });
for (Walk t98561(out10_50783); t98561.next();) { Value i_50796 = t98561.now();
if (truthy(get(i_50796, NM(186), SITE(64844)))) {
{
const Value t98562 = listOf(get(i_50796, NM(186), SITE(64845))); Value k_50797 = element(t98562, 0.0); Value unit5_50798 = element(t98562, 2.0); Value dec_50799 = element(t98562, 3.0); Value top3_50800 = element(t98562, 4.0); Value warn_50801 = element(t98562, 5.0); Value alarm_50802 = element(t98562, 6.0); Value t98563 = element(t98562, 7.0); if (t98563.undef()) t98563 = Value(0.0); Value low9_50803 = t98563; Value t98564 = element(t98562, 8.0); if (t98564.undef()) t98564 = Value(1.0); Value mul3_50804 = t98564; Value t98565 = element(t98562, 9.0); if (t98565.undef()) t98565 = Value(0.0); Value plus2_50805 = t98565; Value v_50806 = add(Value((num(({ const Value t98566 = element(t_50778, k_50797); !t98566.none() ? t98566 : Value(0.0); })) * num(mul3_50804))), plus2_50805); double px3_50807 = ((num(get(i_50796, NM(178), SITE(64846))) * num(cw_50781)) + pad3_50784); double W9_50808 = (num(cw_50781) - (pad3_50784 * 2.0)); double y_50809 = (num(add(get(i_50796, NM(8), SITE(64847)), row9_50782)) - foot8_50788); double p_50811 = f7018(v_50806, low9_50803, top3_50800, W9_50808); double z_50812 = f7018((less(Value(0.0), low9_50803, 1) ? Value(0.0) : low9_50803), low9_50803, top3_50800, W9_50808);
Value c2_50813 = ({ const Value t98567[] = {k_50797, v_50806, warn_50801, alarm_50802}; call(G.worry_119, undefined, t98567, uint32_t(4)); });
Value pk_50814 = ({ const Value t98568 = element(get(self, NM(2708), SITE(64848)), k_50797); !t98568.none() ? t98568 : Value(p_50811); });
(void)(pk_50814 = (less(Value(p_50811), pk_50814, 1) ? Value(p_50811) : ({ Value t98570 = pk_50814; add(t98570, Value(({ double t98569 = (p_50811 - num(pk_50814)); (t98569 * Jmin(1.0, (num(dt_50779) * 0.7))); }))); })));
(void)({ Value t98572 = get(self, NM(2708), SITE(64849)); ({ const Value t98571 = pk_50814; put(t98572, k_50797, t98571); t98571; }); });
(void)({ const Value t98573 = c2_50813; set(x_50780, NM(27), t98573, SITE(64850)); t98573; });
(void)({ const Value t98574 = x_50780; ({ const Value t98575[] = {Value((px3_50807 + Jmin(p_50811, z_50812))), Value(y_50809), Value(std::fabs((p_50811 - z_50812))), Value(2.0)}; invoke(t98574, NM(46), SITE(64851), t98575, uint32_t(4)); }); });
(void)({ const Value t98576 = get(G.C_30, NM(215), SITE(64852)); set(x_50780, NM(27), t98576, SITE(64853)); t98576; });
(void)({ const Value t98577 = x_50780; ({ const Value t98578[] = {Value((num(add(Value(px3_50807), pk_50814)) - 0.5)), Value((y_50809 - (tight2_50785 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50785 ? 4.0 : 5.0))}; invoke(t98577, NM(46), SITE(64854), t98578, uint32_t(4)); }); });
(void)({ const Value t98579 = get(G.C_30, NM(39), SITE(64855)); set(x_50780, NM(27), t98579, SITE(64856)); t98579; });
(void)({ const Value t98580 = x_50780; ({ const Value t98581[] = {Value(((px3_50807 + p_50811) - 1.0)), Value((y_50809 - (tight2_50785 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50785 ? 5.0 : 7.0))}; invoke(t98580, NM(46), SITE(64857), t98581, uint32_t(4)); }); });
(void)({ const Value t98583 = ({ const Value t98582[] = {Value(Jmin(11.0, num(small11_50787)))}; call(G.F_31, undefined, t98582, uint32_t(1)); }); set(x_50780, NM(26), t98583, SITE(64858)); t98583; });
Value uw_50815 = get(({ const Value t98584 = x_50780; ({ const Value t98585[] = {unit5_50798}; invoke(t98584, NM(28), SITE(64859), t98585, uint32_t(1)); }); }), NM(29), SITE(64860));
(void)({ Value t98590 = ({ const Value t98586[] = {({ const Value t98587 = get(self, NM(1005), SITE(64861)); ({ const Value t98588[] = {k_50797, v_50806, Value((num(top3_50800) - num(low9_50803))), dec_50799}; invoke(t98587, NM(81), SITE(64862), t98588, uint32_t(4)); }); }), dec_50799}; call(G.fix_32, undefined, t98586, uint32_t(2)); }); double t98591 = (((px3_50807 + W9_50808) - num(uw_50815)) - 4.0); Value t98592 = ({ const Value t98589[] = {big4_50786, Value(600.0)}; call(G.F_31, undefined, t98589, uint32_t(2)); }); f4(x_50780, t98590, Value(t98591), Value((y_50809 - (tight2_50785 ? 3.5 : 5.0))), t98592, (equal(c2_50813, get(G.C_30, NM(211), SITE(64864))) ? get(G.C_30, NM(39), SITE(64863)) : c2_50813), undefined); });
}
}
}
return undefined;
}
// back 1837
Value w7198(const Call& c) { (void)c;   const Value SOFT11_51420 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1];  Value p_51633 = c[0]; Value S44_51634 = c[1]; 
(void)({ const Value t100389 = p_51633; ({ const Value t100390[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100391 = p_51633; ({ const Value t100392[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100391, NM(335), SITE(66337), t100392, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100389, NM(488), SITE(66338), t100390, uint32_t(8)); }); });
(void)({ const Value t100393 = p_51633; ({ const Value t100394[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4367)}; invoke(t100393, NM(488), SITE(66339), t100394, uint32_t(6)); }); });
{ double i_51635 = 0.0;
for (; (i_51635 < 16.0); (i_51635 = (i_51635 + 1.0))) {
(void)({ const Value t100396 = p_51633; ({ const Value t100397[] = {Value((66.0 + (i_51635 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100396, NM(488), SITE(66340), t100397, uint32_t(6)); }); });
} }
(void)({ const Value t100398 = p_51633; ({ const Value t100399[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100400 = p_51633; ({ const Value t100401[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100400, NM(335), SITE(66341), t100401, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100398, NM(509), SITE(66342), t100399, uint32_t(5)); }); });
(void)({ const Value t100402 = p_51633; ({ const Value t100403[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100402, NM(349), SITE(66343), t100403, uint32_t(4)); }); });
(void)({ const Value t100404 = p_51633; ({ const Value t100405[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100404, NM(930), SITE(66344), t100405, uint32_t(5)); }); });
(void)({ const Value t100406 = p_51633; ({ const Value t100407[] = {S44_51634, Value(68.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100406, NM(2748), SITE(66345), t100407, uint32_t(3)); }); });
(void)({ const Value t100408 = p_51633; ({ const Value t100409[] = {S44_51634, get(S44_51634, NM(24), SITE(66346)), get(S44_51634, NM(130), SITE(66347)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100408, NM(1121), SITE(66348), t100409, uint32_t(6)); }); });
(void)({ const Value t100410 = p_51633; ({ const Value t100411[] = {S44_51634, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1298), {SOFT11_51420, TX(5670)})}; invoke(t100410, NM(2749), SITE(66349), t100411, uint32_t(5)); }); });
(void)({ const Value t100412 = p_51633; ({ const Value t100413[] = {add(TX(5628), get(S44_51634, NM(2750), SITE(66350))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100412, NM(440), SITE(66351), t100413, uint32_t(5)); }); });
(void)({ const Value t100414 = p_51633; ({ const Value t100415[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100416 = p_51633; ({ const Value t100417[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100416, NM(335), SITE(66352), t100417, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100414, NM(488), SITE(66353), t100415, uint32_t(8)); }); });
(void)({ const Value t100418 = p_51633; ({ const Value t100419[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100418, NM(488), SITE(66354), t100419, uint32_t(7)); }); });
{ double i_51636 = 0.0;
for (; (i_51636 <= 4.0); (i_51636 = (i_51636 + 1.0))) {
(void)({ const Value t100421 = p_51633; ({ const Value t100422[] = {((i_51636 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51636 * 19.0))), Value(87.0), Value(((-64.0) + (i_51636 * 19.0)))}; invoke(t100421, NM(49), SITE(66355), t100422, uint32_t(6)); }); });
} }
(void)({ const Value t100423 = p_51633; ({ const Value t100424[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(28.0)})}; invoke(t100423, NM(440), SITE(66356), t100424, uint32_t(6)); }); });
(void)({ const Value t100425 = p_51633; ({ const Value t100426[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100425, NM(488), SITE(66357), t100426, uint32_t(7)); }); });
(void)({ const Value t100427 = p_51633; ({ const Value t100428[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(24.0)})}; invoke(t100427, NM(440), SITE(66358), t100428, uint32_t(6)); }); });
{ double i_51637 = 0.0;
for (; (i_51637 < 3.0); (i_51637 = (i_51637 + 1.0))) {
{
Value a2_51638 = ({ const Value t100430[] = {Value(((-38.0) + (i_51637 * 38.0)))}; call(clk2_51402, undefined, t100430, uint32_t(1)); });
(void)({ const Value t100431 = p_51633; ({ const Value t100432[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51638)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51638)) * 26.0))), Value((114.0 + (std::cos(num(a2_51638)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51638)) * 20.0)))}; invoke(t100431, NM(49), SITE(66359), t100432, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 3040
Value w7287(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51406 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value press3_51409 = c.fn->held_()[4]; const Value fuel2_51408 = c.fn->held_()[5]; const Value clk2_51402 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_52318 = c[0]; Value S44_52319 = c[1]; Value D11_52320 = c[2]; Value v_52321 = c[3]; 
Value t_52322 = get(v_52321, NM(174), SITE(67383)); Value N8_52323 = TX(6017); Value hub2_52324 = TX(685);
(void)({ const Value t102189 = listed({({ const Value t102183[] = {t_52322}; call(oilT2_51406, undefined, t102183, uint32_t(1)); }), ({ const Value t102184[] = {t_52322}; call(water5_51407, undefined, t102184, uint32_t(1)); }), ({ const Value t102185[] = {t_52322}; call(oilP2_51405, undefined, t102185, uint32_t(1)); }), ({ const Value t102186[] = {({ const Value t102187[] = {t_52322, D11_52320}; call(press3_51409, undefined, t102187, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp67_51404, undefined, t102186, uint32_t(3)); }), ({ const Value t102188[] = {t_52322, D11_52320}; call(fuel2_51408, undefined, t102188, uint32_t(2)); })}); ({ const Value t102190[] = {Value(function(w7288, "", 2, {p_52318, clk2_51402, clamp67_51404, N8_52323, hub2_52324, self}, 2))}; invoke(t102189, NM(21), SITE(67384), t102190, uint32_t(1)); }); });
(void)({ const Value t102196 = listed({listed({TX(5833), ({ const Value t102191 = get(v_52321, NM(220), SITE(67385)); !truthy(t102191) ? t102191 : Value(!truthy(get(t_52322, NM(2543), SITE(67386)))); })}), listed({TX(5833), ({ const Value t102194 = ({ const Value t102192 = get(v_52321, NM(220), SITE(67387)); !truthy(t102192) ? t102192 : get(t_52322, NM(2543), SITE(67388)); }); !truthy(t102194) ? t102194 : Value(less(({ const Value t102193 = get(t_52322, NM(2711), SITE(67389)); truthy(t102193) ? t102193 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102195 = get(v_52321, NM(220), SITE(67390)); !truthy(t102195) ? t102195 : Value(!!truthy(get(t_52322, NM(2712), SITE(67391)))); })}), listed({TX(5833), Value(!!truthy(get(t_52322, NM(1520), SITE(67392))))})}); ({ const Value t102197[] = {Value(function(w7289, "", 2, {p_52318}, 2))}; invoke(t102196, NM(21), SITE(67393), t102197, uint32_t(1)); }); });
(void)f7160(p_52318, get(v_52321, NM(1119), SITE(67394)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102198 = p_52318; ({ const Value t102199[] = {get(v_52321, NM(38), SITE(67395)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t102200 = v_52321; ({ const Value t102201[] = {TX(5772), TX(5958)}; invoke(t102200, NM(190), SITE(67396), t102201, uint32_t(2)); }); }), ({ Obj* t102202 = object(2); copyInto(t102202, SANS3_51416); t102202->put(NM(1961), Value(15.0)); Value{t102202}; })}; invoke(t102198, NM(2747), SITE(67397), t102199, uint32_t(6)); }); });
for (Walk t102203(listed({listed({Value((-58.0)), ({ const Value t102205[] = {Value(((-125.0) + (250.0 * num(f7165(v_52321, f7161(D11_52320, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102205, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t102206 = p_52318; ({ const Value t102207[] = {S44_52319, get(v_52321, NM(0), SITE(67398))}; invoke(t102206, NM(1510), SITE(67399), t102207, uint32_t(2)); }); })})})); t102203.next();) { const Value t102204 = listOf(t102203.now()); Value X_52336 = element(t102204, 0.0); Value w_52337 = element(t102204, 1.0);
{
(void)({ const Value t102208 = p_52318; ({ const Value t102209[] = {X_52336, Value(4.0), w_52337, TX(5537), Value(51.0), Value(2.8), N8_52323, Value(0.0)}; invoke(t102208, NM(1520), SITE(67400), t102209, uint32_t(8)); }); });
(void)({ const Value t102210 = p_52318; ({ const Value t102211[] = {X_52336, Value(4.0), Value(9.6), hub2_52324}; invoke(t102210, NM(349), SITE(67401), t102211, uint32_t(4)); }); });
(void)({ const Value t102212 = p_52318; ({ const Value t102213[] = {X_52336, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t102212, NM(48), SITE(67402), t102213, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3249
Value w7307(const Call& c) { (void)c;     Value r4_52462 = c[0]; 
return Value((std::ceil(((num(r4_52462) * 1.1) / 1000.0)) * 1000.0));
}
// gone 4408
Value w7368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52821 = c[0]; Value Y_52822 = c[1]; Value t103315 = c[2]; if (t103315.undef()) t103315 = Value(0.96); Value f3_52823 = t103315; Value t103316 = c[3]; if (t103316.undef()) t103316 = Value(0.0); Value more8_52824 = t103316; 
Value o_52825 = get(self, NM(382), SITE(68039));
return Value((!!truthy(o_52825) && ({ double t103318 = ({ double t103317 = (num(X_52821) - num(element(o_52825, 0.0))); Jhypot(t103317, (num(Y_52822) - num(element(o_52825, 1.0)))); }); less(Value(t103318), add(Value((num(element(o_52825, 2.0)) * num(f3_52823))), more8_52824), 1); })));
}
// function 4692
Value w7394(const Call& c) { (void)c;   const Value g_53033 = c.fn->held_()[0]; const Value s2_53032 = c.fn->held_()[1];  Value c2_53034 = c[0]; Value i_53035 = c[1]; 
return ({ const Value t103668 = g_53033; ({ const Value t103669[] = {Value((num(i_53035) / (num(lengthOf(s2_53032, SITE(68285))) - 1.0))), c2_53034}; invoke(t103668, NM(45), SITE(68286), t103669, uint32_t(2)); }); });
}
// bend 5805
Value w7508(const Call& c) { (void)c;     Value r4_53609 = c[0]; 
return (less(r4_53609, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 6217
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53796 = c[0]; Value S44_53797 = c[1]; 
(void)({ const Value t105954 = p_53796; ({ const Value t105955[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105954, NM(509), SITE(69748), t105955, uint32_t(5)); }); });
(void)({ const Value t105956 = p_53796; ({ const Value t105957[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4135)}; invoke(t105956, NM(509), SITE(69749), t105957, uint32_t(4)); }); });
(void)({ const Value t105958[] = {Value(34.0), Value(function(w7539, "", 2, {p_53796, S44_53797, self}, 2))}; call(G.rowOf_175, undefined, t105958, uint32_t(2)); });
(void)({ const Value t105959[] = {Value(20.0), Value(function(w7540, "", 2, {p_53796, self}, 2))}; call(G.rowOf_175, undefined, t105959, uint32_t(2)); });
double n3_53798 = ({ Value t105960 = get(S44_53797, NM(130), SITE(69750)); (num(t105960) / num(get(S44_53797, NM(2770), SITE(69751)))); });
Value e_53799 = ({ const Value t105961 = p_53796; ({ const Value t105962[] = {S44_53797, Value((206.0 / n3_53798)), Value(10.0)}; invoke(t105961, NM(529), SITE(69752), t105962, uint32_t(3)); }); });
{ Value i_53804 = Value(0.0);
for (; less(i_53804, Value(n3_53798), 2); (void)(i_53804 = add(i_53804, e_53799))) {
{
double f3_53805 = (num(i_53804) / n3_53798); bool r4_53806 = ({ double t105965 = ({ Value t105964 = i_53804; (num(t105964) * num(get(S44_53797, NM(2770), SITE(69753)))); }); less(Value(t105965), get(S44_53797, NM(24), SITE(69754)), 3); });
(void)({ const Value t105966 = p_53796; ({ const Value t105967[] = {Value(({ double t105969 = ({ Value t105968 = i_53804; (num(t105968) * num(get(S44_53797, NM(2770), SITE(69755)))); }); (t105969 / num(get(S44_53797, NM(2750), SITE(69756)))); })), Value((num(({ const Value t105970 = self; ({ const Value t105971[] = {Value(f3_53805)}; invoke(t105970, NM(481), SITE(69757), t105971, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105972 = self; ({ const Value t105973[] = {Value(f3_53805)}; invoke(t105972, NM(485), SITE(69758), t105973, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53798))), (r4_53806 ? TX(5655) : TX(6523)), ({ Obj* t105974 = object(2); copyInto(t105974, G.SQUARE_169); t105974->put(NM(2725), Value(0.2)); Value{t105974}; })}; invoke(t105966, NM(2747), SITE(69759), t105967, uint32_t(6)); }); });
}
} }
(void)({ const Value t105975 = p_53796; ({ const Value t105976[] = {add(TX(5602), get(S44_53797, NM(2750), SITE(69760))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105975, NM(440), SITE(69761), t105976, uint32_t(5)); }); });
return undefined;
}
// function 6370
Value w7557(const Call& c) { (void)c;   const double top3_53870 = num(c.fn->held_()[0]);  Value q2_53874 = c[0]; 
return Value(((top3_53870 / num(q2_53874)) <= 6.5));
}
// setCar 6952
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54134 = c[0]; Value t106978 = c[1]; if (t106978.undef()) t106978 = Value(1.0); Value limiter_54135 = t106978; 
(void)({ const Value t106979 = car3_54134; set(self, NM(1146), t106979, SITE(70442)); t106979; });
(void)({ const Value t106980 = limiter_54135; set(self, NM(2779), t106980, SITE(70443)); t106980; });
Value D11_54136 = ({ const Value t106987 = (truthy(get(self, NM(424), SITE(70446))) ? G.PLAIN_172 : ({ const Value t106986 = ({ const Value t106985 = ({ const Value t106981 = G.EXTRA_176; ({ const Value t106982[] = {Value(function(w7626, "", 1, {self}, 2))}; invoke(t106981, NM(208), SITE(70444), t106982, uint32_t(1)); }); }); truthy(t106985) ? t106985 : ({ Value t106984 = G.DIALS_174; element(t106984, ({ const Value t106983[] = {get(car3_54134, NM(532), SITE(70445))}; call(G.bodyOf_127, undefined, t106983, uint32_t(1)); })); }); }); truthy(t106986) ? t106986 : G.PLAIN_172; })); set(self, NM(473), t106987, SITE(70447)); t106987; }); Value red_54137 = get(car3_54134, NM(2006), SITE(70448));
Value major_54138 = ({ const Value t106993 = ({ Value t106989; t106989 = ({ const Value t106990 = D11_54136; const Value t106991 = get(t106990, NM(2770), SITE(70449)); if (t106991.none()) goto L106988; ({ const Value t106992[] = {red_54137}; call(t106991, t106990, t106992, uint32_t(1)); }); }); L106988: t106989; }); truthy(t106993) ? t106993 : Value((less(red_54137, Value(12500.0), 1) ? 2000.0 : (less(red_54137, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_54139 = ({ const Value t106994 = get(D11_54136, NM(1633), SITE(70450)); truthy(t106994) ? t106994 : Value((less(red_54137, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_54140 = (truthy(({ const bool t106997 = ({ Value t106996 = ({ const Value t106995[] = {get(car3_54134, NM(532), SITE(70451))}; call(G.bodyOf_127, undefined, t106995, uint32_t(1)); }); !equal(t106996, get(car3_54134, NM(532), SITE(70452))); }); !t106997 ? Value(t106997) : Value(Jmod(num(major_54138), num(by3_54139))); })) ? Value(100.0) : by3_54139); Value max13_54141 = ({ const Value t107003 = ({ Value t106999; t106999 = ({ const Value t107000 = D11_54136; const Value t107001 = get(t107000, NM(130), SITE(70453)); if (t107001.none()) goto L106998; ({ const Value t107002[] = {red_54137, limiter_54135}; call(t107001, t107000, t107002, uint32_t(2)); }); }); L106998: t106999; }); truthy(t107003) ? t107003 : Value((std::ceil(((num(red_54137) * Jmax(1.1, (num(limiter_54135) * 1.05))) / num(major_54138))) * num(major_54138))); }); Value sc_54142 = ({ const Value t107004 = get(D11_54136, NM(1254), SITE(70454)); truthy(t107004) ? t107004 : Value(object()); });
(void)({ const Value t107014 = ({ Obj* t107005 = object(11); t107005->put(NM(7), Value(0.0)); t107005->put(NM(8), Value(0.0)); t107005->put(NM(61), Value(80.0)); t107005->put(NM(2745), Value((-130.0))); t107005->put(NM(2746), Value(130.0)); copyInto(t107005, sc_54142); t107005->put(NM(683), ({ const Value t107011 = ({ Value t107007; t107007 = ({ const Value t107008 = sc_54142; const Value t107009 = get(t107008, NM(683), SITE(70455)); if (t107009.none()) goto L107006; ({ const Value t107010[] = {red_54137}; call(t107009, t107008, t107010, uint32_t(1)); }); }); L107006: t107007; }); truthy(t107011) ? t107011 : null; })); t107005->put(NM(2770), major_54138); t107005->put(NM(2750), mult_54140); t107005->put(NM(130), max13_54141); t107005->put(NM(24), ({ const Value t107013 = ({ Value t107012 = G.RED_185; element(t107012, get(car3_54134, NM(532), SITE(70456))); }); truthy(t107013) ? t107013 : red_54137; })); Value{t107005}; }); set(self, NM(863), t107014, SITE(70457)); t107014; });
(void)({ const Value t107015 = max13_54141; set(self, NM(130), t107015, SITE(70458)); t107015; });
(void)({ const bool t107016 = true; set(get(self, NM(103), SITE(70459)), NM(2580), Value(t107016), SITE(70460)); t107016; });
(void)({ const double t107017 = 0.0; set(self, NM(298), Value(t107017), SITE(70461)); t107017; });
(void)({ const Value t107018 = get(self, NM(1005), SITE(70462)); invoke(t107018, NM(478), SITE(70463), nullptr, uint32_t(0)); });
(void)({ const Value t107019 = get(self, NM(830), SITE(70464)); set(self, NM(555), t107019, SITE(70465)); t107019; });
(void)({ const Value t107020 = get(self, NM(424), SITE(70466)); set(self, NM(2780), t107020, SITE(70467)); t107020; });
return undefined;
}
// on 7881
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value p_54655 = c[0]; Value v_54656 = c[1]; 
Value I2_54657 = TX(6754);
(void)({ const Value t108046 = p_54655; ({ const Value t108047[] = {TX(622), Value((-7.2)), Value(0.0), Value(1.9), I2_54657}; invoke(t108046, NM(1630), SITE(71546), t108047, uint32_t(5)); }); });
(void)({ const Value t108048[] = {p_54655, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54656, NM(685), SITE(71547)), I2_54657, TX(6755)}; call(G.bar_214, undefined, t108048, uint32_t(8)); });
(void)({ const Value t108049 = p_54655; ({ const Value t108050[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54657}; invoke(t108049, NM(1630), SITE(71548), t108050, uint32_t(5)); }); });
(void)({ const Value t108051[] = {p_54655, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54656, NM(777), SITE(71549))) - 40.0) / 90.0)), (less(get(v_54656, NM(777), SITE(71550)), Value(116.0), 1) ? TX(6756) : I2_54657), TX(6755)}; call(G.bar_214, undefined, t108051, uint32_t(8)); });
return undefined;
}
// function 8006
Value w7739(const Call& c) { (void)c;     Value c2_54694 = c[0]; 
return element(c2_54694, 2.0);
}
// ink2 8149
Value f7766(Value day17_54797, Value night11_54798, Value a2_54799, Value tone3_54782, Value glow4_54783) { Globals& G = *now_; 
return ({ const Value t108437[] = {f7764(day17_54797, night11_54798, tone3_54782, glow4_54783), a2_54799}; call(G.css_193, undefined, t108437, uint32_t(2)); });
}
Value w7766(const Call& c) { (void)c; const Value tone3_54782 = c.fn->held_()[0]; const Value glow4_54783 = c.fn->held_()[1]; return Value(f7766(c[0], c[1], c[2], tone3_54782, glow4_54783)); }
// road 9903
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55498 = c[0]; 
(void)({ const Value t110180 = K2_55498; set(self, NM(1204), t110180, SITE(73433)); t110180; });
Value q2_55499 = ({ const Value t110181[] = {Value(std::fabs(num(get(K2_55498, NM(296), SITE(73434))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t110181, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73435))) || less(q2_55499, Value(0.02), 0))) {
return undefined;
}
const Value t110182 = K2_55498; needObject(t110182); Value c2_55500 = get(t110182, NM(186), SITE(73436)); Value PX_55501 = get(t110182, NM(523), SITE(73437)); Value PY_55502 = get(t110182, NM(524), SITE(73438)); Value world_55503 = get(t110182, NM(515), SITE(73439)); Value X0_55504 = get(t110182, NM(613), SITE(73440)); Value X1_55505 = get(t110182, NM(614), SITE(73441)); Value css12_55506 = get(t110182, NM(479), SITE(73442)); Value mixc18_55507 = get(t110182, NM(480), SITE(73443)); Value L5_55508 = get(t110182, NM(207), SITE(73444)); Value s0_55509 = get(t110182, NM(103), SITE(73445)); double sm_55510 = (std::fabs(num(get(K2_55498, NM(296), SITE(73446)))) * 0.034); Value q0_55511 = ({ const Value t110183 = world_55503; ({ const Value t110184[] = {s0_55509}; invoke(t110183, NM(661), SITE(73447), t110184, uint32_t(1)); }); }); Value Z7_55512 = ({ const Value t110185 = G.STREAKS_320; ({ const Value t110186[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t110189 = ({ const Value t110187[] = {q0_55511, Value(1.0)}; call(G.lanesOf_300, undefined, t110187, uint32_t(2)); }); add(t110189, ({ const Value t110188[] = {q0_55511, Value((-1.0))}; call(G.lanesOf_300, undefined, t110188, uint32_t(2)); })); }))))))}; invoke(t110185, NM(74), SITE(73448), t110186, uint32_t(2)); }); });
for (Walk t110190(listed({Value(0.0), Value(1.0)})); t110190.next();) { Value two11_55513 = t110190.now();
{
(void)({ const Value t110191 = c2_55500; invoke(t110191, NM(119), SITE(73449), nullptr, uint32_t(0)); });
{ Value e_55514 = two11_55513;
for (; ({ Value t110193 = e_55514; less(t110193, lengthOf(Z7_55512, SITE(73450)), 0); }); (void)(e_55514 = add(e_55514, Value(2.0)))) {
{
const Value t110194 = listOf(element(Z7_55512, e_55514)); Value lane3_55515 = element(t110194, 0.0); Value side8_55516 = element(t110194, 1.0); double gap3_55517 = (9.0 + (3.0 * num(e_55514))); Value n__55518 = ({ const Value t110195[] = {q0_55511, Value(1.0)}; call(G.lanesOf_300, undefined, t110195, uint32_t(2)); });
{ double i_55519 = std::floor(((num(X0_55504) - 4.0) / gap3_55517));
for (; ({ double t110197 = (i_55519 * gap3_55517); less(Value(t110197), add(X1_55505, Value(4.0)), 0); }); (i_55519 = (i_55519 + 1.0))) {
{
Value r4_55520 = ({ const Value t110198[] = {get(world_55503, NM(516), SITE(73451)), add(Value(1500.0), e_55514), Value(i_55519)}; call(G.hash_268, undefined, t110198, uint32_t(3)); });
if (less(r4_55520, Value(0.72), 1)) {
continue;
}
double X_55521 = (({ double t110199 = i_55519; (t110199 + (num(r4_55520) / 0.72)); }) * gap3_55517); Value z_55522 = ({ const Value t110200[] = {({ const Value t110201 = world_55503; ({ const Value t110202[] = {Value(X_55521)}; invoke(t110201, NM(661), SITE(73452), t110202, uint32_t(1)); }); }), lane3_55515, side8_55516, n__55518}; call(G.streak_321, undefined, t110200, uint32_t(4)); }); double l_55523 = (0.25 + (sm_55510 * (0.6 + (0.72 * num(({ const Value t110203[] = {get(world_55503, NM(516), SITE(73453)), add(Value(1510.0), e_55514), Value(i_55519)}; call(G.hash_268, undefined, t110203, uint32_t(3)); })))))); Value a2_55524 = ({ const Value t110204[] = {Value((X_55521 - l_55523)), z_55522}; call(PX_55501, undefined, t110204, uint32_t(2)); }); Value b_55525 = ({ const Value t110205[] = {Value((X_55521 + l_55523)), z_55522}; call(PX_55501, undefined, t110205, uint32_t(2)); });
if ((less(b_55525, get(get(K2_55498, NM(488), SITE(73454)), NM(7), SITE(73455)), 0) || less(a2_55524, get(K2_55498, NM(526), SITE(73456)), 1))) {
continue;
}
(void)({ const Value t110206 = c2_55500; ({ const Value t110207[] = {a2_55524, ({ const Value t110208[] = {({ const Value t110209 = world_55503; ({ const Value t110210[] = {Value((X_55521 - l_55523))}; invoke(t110209, NM(42), SITE(73457), t110210, uint32_t(1)); }); }), z_55522}; call(PY_55502, undefined, t110208, uint32_t(2)); })}; invoke(t110206, NM(326), SITE(73458), t110207, uint32_t(2)); }); });
(void)({ const Value t110211 = c2_55500; ({ const Value t110212[] = {b_55525, ({ const Value t110213[] = {({ const Value t110214 = world_55503; ({ const Value t110215[] = {Value((X_55521 + l_55523))}; invoke(t110214, NM(42), SITE(73459), t110215, uint32_t(1)); }); }), z_55522}; call(PY_55502, undefined, t110213, uint32_t(2)); })}; invoke(t110211, NM(276), SITE(73460), t110212, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110219 = ({ const Value t110216[] = {(truthy(two11_55513) ? ({ const Value t110217[] = {get(L5_55508, NM(49), SITE(73461)), G.WHITE_319, Value((0.3 * num(get(L5_55508, NM(502), SITE(73462)))))}; call(mixc18_55507, undefined, t110217, uint32_t(3)); }) : G.BLACK_318), Value(({ double t110218 = ((truthy(two11_55513) ? 0.13 : 0.3) * num(q2_55499)); (t110218 * (0.45 + (0.55 * Jmax(num(get(L5_55508, NM(502), SITE(73463))), 0.3)))); }))}; call(css12_55506, undefined, t110216, uint32_t(2)); }); set(c2_55500, NM(289), t110219, SITE(73464)); t110219; });
(void)({ const double t110220 = 1.1; set(c2_55500, NM(290), Value(t110220), SITE(73465)); t110220; });
(void)({ const Value t110221 = c2_55500; invoke(t110221, NM(291), SITE(73466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110222 = self; ({ const Value t110223[] = {K2_55498, q2_55499}; invoke(t110222, NM(1978), SITE(73467), t110223, uint32_t(2)); }); });
return undefined;
}
// span7 10047
Value f7939(double z_55659, Value s2_55629, Value PX_55626, Value box11_55634, Value dz_55625, Value f3_55624, Value right3_55635) { 
return listed({Value(((num(s2_55629) - (({ double t110499 = ({ Value t110498 = ({ const Value t110497[] = {s2_55629, Value(z_55659)}; call(PX_55626, undefined, t110497, uint32_t(2)); }); (num(t110498) - num(get(box11_55634, NM(7), SITE(73717)))); }); (t110499 * num(add(Value(z_55659), dz_55625))); }) / num(f3_55624))) - 2.0)), add(add(s2_55629, Value((({ double t110501 = (num(right3_55635) - num(({ const Value t110500[] = {s2_55629, Value(z_55659)}; call(PX_55626, undefined, t110500, uint32_t(2)); }))); (t110501 * num(add(Value(z_55659), dz_55625))); }) / num(f3_55624)))), Value(2.0))});
}
// tail 10134
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55743 = c[0]; Value x_55744 = c[1]; Value y_55745 = c[2]; Value k_55746 = c[3]; Value len3_55747 = c[4]; Value dark5_55748 = c[5]; 
if (!truthy(get(self, NM(1204), SITE(73771)))) {
return undefined;
}
const Value t110577 = get(self, NM(1204), SITE(73772)); needObject(t110577); Value css12_55749 = get(t110577, NM(479), SITE(73773)); Value RED22_55750 = get(t110577, NM(1453), SITE(73774));
double n3_55751 = ({ double t110578 = (num(get(self, NM(2), SITE(73775))) * 0.6); (t110578 + (num(get(get(self, NM(556), SITE(73776)), NM(7), SITE(73777))) * 0.7)); }); double l_55752 = ({ double t110582 = ({ double t110581 = (({ Value t110579 = get(self, NM(1588), SITE(73778)); (num(t110579) * std::fabs(num(get(self, NM(296), SITE(73779))))); }) * num(k_55746)); (t110581 * ((0.1 * num(({ const Value t110580[] = {Value(std::fabs(num(get(self, NM(296), SITE(73780))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110580, uint32_t(3)); }))) + (0.55 * n3_55751))); }); (t110582 * (truthy(dark5_55748) ? 1.0 : 0.55)); });
if (((l_55752 < 4.0) || less(get(self, NM(296), SITE(73781)), Value(1.0), 0))) {
return undefined;
}
Value g_55753 = ({ const Value t110583 = c2_55743; ({ const Value t110584[] = {Value((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746)))), Value(0.0), Value(((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746))) - l_55752)), Value(0.0)}; invoke(t110583, NM(301), SITE(73782), t110584, uint32_t(4)); }); });
(void)({ const Value t110585 = g_55753; ({ const Value t110586[] = {Value(0.0), ({ const Value t110587[] = {RED22_55750, Value((truthy(dark5_55748) ? 0.7 : 0.38))}; call(css12_55749, undefined, t110587, uint32_t(2)); })}; invoke(t110585, NM(45), SITE(73783), t110586, uint32_t(2)); }); });
(void)({ const Value t110588 = g_55753; ({ const Value t110589[] = {Value(1.0), ({ const Value t110590[] = {RED22_55750, Value(0.0)}; call(css12_55749, undefined, t110590, uint32_t(2)); })}; invoke(t110588, NM(45), SITE(73784), t110589, uint32_t(2)); }); });
(void)({ const Value t110591 = g_55753; set(c2_55743, NM(27), t110591, SITE(73785)); t110591; });
(void)({ const Value t110592 = c2_55743; ({ const Value t110593[] = {Value(((num(x_55744) - ((num(len3_55747) * 0.49) * num(k_55746))) - l_55752)), Value((num(y_55745) - (0.8 * num(k_55746)))), Value(l_55752), Value(1.8)}; invoke(t110592, NM(46), SITE(73786), t110593, uint32_t(4)); }); });
return undefined;
}
// hills 10394
Value w7961(const Call& c) { (void)c;     Value x_55808 = c[0]; Value w_55809 = c[1]; Value h4_55810 = c[2]; Value y_55811 = c[3]; Value a2_55812 = c[4]; Value col_55813 = c[5]; Value r4_55814 = c[6]; 
(void)({ const Value t110728 = col_55813; set(x_55808, NM(27), t110728, SITE(73899)); t110728; });
(void)({ const Value t110729 = x_55808; invoke(t110729, NM(119), SITE(73900), nullptr, uint32_t(0)); });
(void)({ const Value t110730 = x_55808; ({ const Value t110731[] = {Value(0.0), h4_55810}; invoke(t110730, NM(326), SITE(73901), t110731, uint32_t(2)); }); });
{ double i_55815 = 0.0;
for (; (i_55815 <= 24.0); (i_55815 = (i_55815 + 1.0))) {
(void)({ const Value t110733 = x_55808; ({ const Value t110734[] = {Value(((num(w_55809) * i_55815) / 24.0)), Value(({ double t110736 = (num(h4_55810) * num(y_55811)); (t110736 + ({ double t110735 = (num(a2_55812) * num(h4_55810)); (t110735 * (num(call(r4_55814, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110733, NM(276), SITE(73902), t110734, uint32_t(2)); }); });
} }
(void)({ const Value t110737 = x_55808; ({ const Value t110738[] = {w_55809, h4_55810}; invoke(t110737, NM(276), SITE(73903), t110738, uint32_t(2)); }); });
(void)({ const Value t110739 = x_55808; invoke(t110739, NM(204), SITE(73904), nullptr, uint32_t(0)); });
return undefined;
}
// function 11202
Value w8064(const Call& c) { (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56264 = c[0]; 
return ({ const Value t111477 = K2_56247; ({ const Value t111478[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56264) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56264) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111477, NM(496), SITE(74180), t111478, uint32_t(5)); }); });
}
// below 11422
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56366 = c[0]; Value w_56367 = c[1]; Value y_56368 = c[2]; Value t111697 = c[3]; if (t111697.undef()) t111697 = Value(12.0); Value h4_56369 = t111697; 
(void)({ const Value t111698 = P15_56366; ({ const Value t111699[] = {({ const Value t111700[] = {Value((-num(w_56367))), y_56368, w_56367, add(add(y_56368, h4_56369), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111700, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111698, NM(116), SITE(74237), t111699, uint32_t(2)); }); });
return undefined;
}
// lid 12674
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56599 = c[0]; 
(void)({ const Value t112932 = P15_56599; ({ const Value t112933[] = {({ const Value t112934[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112934, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112932, NM(116), SITE(74596), t112933, uint32_t(3)); }); });
return undefined;
}
// back 13211
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56686 = c[0]; 
(void)({ const Value t113571[] = {P15_56686, ({ const Value t113572[] = {G.TROL_514}; call(G.shell_450, undefined, t113572, uint32_t(1)); }), Value(function(w8229, "", 0, {P15_56686}, 2))}; call(G.inside3_452, undefined, t113571, uint32_t(3)); });
for (Walk t113573(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113573.next();) { Value x_56687 = t113573.now();
(void)({ const Value t113574[] = {P15_56686, ({ const Value t113575[] = {Value((num(x_56687) - 32.0)), Value(146.0), add(x_56687, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113575, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113574, uint32_t(5)); });
}
for (Walk t113576(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113576.next();) { Value x_56688 = t113576.now();
(void)({ const Value t113577 = P15_56686; ({ const Value t113578[] = {({ const Value t113579[] = {Value((num(x_56688) - 34.6)), Value(143.4), add(x_56688, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113579, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113577, NM(117), SITE(74778), t113578, uint32_t(4)); }); });
}
for (Walk t113580(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113580.next();) { Value x_56689 = t113580.now();
(void)({ const Value t113581 = P15_56686; ({ const Value t113582[] = {({ const Value t113583[] = {Value((num(x_56689) - 16.0)), Value(52.0), add(x_56689, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113583, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113581, NM(117), SITE(74779), t113582, uint32_t(4)); }); });
}
(void)f96(P15_56686, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56686, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113584 = P15_56686; ({ const Value t113585[] = {TX(144), ({ const Value t113586[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113586, uint32_t(3)); })}; invoke(t113584, NM(133), SITE(74780), t113585, uint32_t(2)); }); });
(void)({ const Value t113587 = P15_56686; ({ const Value t113588[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113587, NM(136), SITE(74781), t113588, uint32_t(4)); }); });
(void)({ const Value t113589 = P15_56686; ({ const Value t113590[] = {({ const Value t113591[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113591, uint32_t(5)); }), TX(119)}; invoke(t113589, NM(116), SITE(74782), t113590, uint32_t(2)); }); });
(void)({ const Value t113592 = P15_56686; ({ const Value t113593[] = {TX(287), ({ const Value t113594[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113594, uint32_t(5)); })}; invoke(t113592, NM(133), SITE(74783), t113593, uint32_t(2)); }); });
return undefined;
}
// lamps 14080
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56830 = c[0]; 
(void)({ const Value t114345 = P16_56830; ({ const Value t114346[] = {({ const Value t114347[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114347, uint32_t(5)); }), TX(119)}; invoke(t114345, NM(129), SITE(75003), t114346, uint32_t(2)); }); });
for (Walk t114348(listed({Value(82.0), Value(102.0)})); t114348.next();) { Value x_56831 = t114348.now();
(void)f96(P16_56830, TX(117), x_56831, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114349 = P16_56830; ({ const Value t114350[] = {TX(143), ({ const Value t114351[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114351, uint32_t(5)); })}; invoke(t114349, NM(133), SITE(75004), t114350, uint32_t(2)); }); });
return undefined;
}
// function 14217
Value w8299(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56853 = c.fn->held_()[0];   
(void)({ const Value t114492 = P15_56853; ({ const Value t114493[] = {({ const Value t114494[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114494, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114492, NM(127), SITE(75053), t114493, uint32_t(4)); }); });
(void)({ const Value t114495 = P15_56853; ({ const Value t114496[] = {({ const Value t114497[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114497, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114495, NM(116), SITE(75054), t114496, uint32_t(2)); }); });
(void)({ const Value t114498 = P15_56853; ({ const Value t114499[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114498, NM(116), SITE(75055), t114499, uint32_t(2)); }); });
(void)({ const Value t114500 = P15_56853; ({ const Value t114501[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114500, NM(116), SITE(75056), t114501, uint32_t(2)); }); });
for (Walk t114502(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114502.next();) { const Value t114503 = listOf(t114502.now()); Value y_56856 = element(t114503, 0.0); Value o_56857 = element(t114503, 1.0); Value c2_56858 = element(t114503, 2.0);
{ double i_56859 = (-4.0);
for (; (i_56859 < 5.0); (i_56859 = (i_56859 + 1.0))) {
{
Value x_56860 = add(Value((i_56859 * 34.0)), o_56857);
(void)({ const Value t114505 = P15_56853; ({ const Value t114506[] = {glue({TX(89), Value((num(x_56860) - 24.0)), TX(1), Value((num(y_56856) - 22.0)), TX(124), Value((num(x_56860) - 22.0)), TX(1), add(y_56856, Value(10.0)), TX(67), add(x_56860, Value(4.0)), TX(1), add(y_56856, Value(20.0)), TX(67), add(x_56860, Value(14.0)), TX(1), add(y_56856, Value(4.0)), TX(124), add(x_56860, Value(6.0)), TX(1), add(y_56856, Value(8.0)), TX(67), add(x_56860, Value(2.0)), TX(1), Value((num(y_56856) - 2.0)), TX(67), add(x_56860, Value(22.0)), TX(1), Value((num(y_56856) - 22.0)), TX(91)}), c2_56858}; invoke(t114505, NM(116), SITE(75057), t114506, uint32_t(2)); }); });
(void)({ const Value t114507 = P15_56853; ({ const Value t114508[] = {glue({TX(89), Value((num(x_56860) - 23.0)), TX(1), Value((num(y_56856) - 8.0)), TX(124), Value((num(x_56860) - 18.0)), TX(1), add(y_56856, Value(12.0)), TX(67), add(x_56860, Value(4.0)), TX(1), add(y_56856, Value(18.0)), TX(67), add(x_56860, Value(13.0)), TX(1), add(y_56856, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114507, NM(117), SITE(75058), t114508, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// first 14438
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56903 = c[0]; 
(void)({ const Value t114679[] = {P15_56903, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114679, uint32_t(4)); });
return undefined;
}
// function 16234
Value w8459(const Call& c) { (void)c;     Value q2_57264 = c[0]; 
Value hard_57265 = ({ const Value t116778 = q2_57264; ({ const Value t116779[] = {TX(253)}; invoke(t116778, NM(202), SITE(75830), t116779, uint32_t(1)); }); }); const Value t116786 = listOf(({ const Value t116784 = ({ const Value t116782 = ({ const Value t116780 = q2_57264; ({ const Value t116781[] = {TX(253), TX(2)}; invoke(t116780, NM(1662), SITE(75831), t116781, uint32_t(2)); }); }); ({ const Value t116783[] = {TX(1)}; invoke(t116782, NM(20), SITE(75832), t116783, uint32_t(1)); }); }); ({ const Value t116785[] = {global(NM(305), SITE(75833))}; invoke(t116784, NM(16), SITE(75834), t116785, uint32_t(1)); }); })); Value x_57266 = element(t116786, 0.0); Value y_57267 = element(t116786, 1.0);
return made(SHAPE(1438), {x_57266, y_57267, hard_57265});
}
// lines 19771
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57978 = c[0]; Value t121500 = c[1]; if (t121500.undef()) t121500 = Value(object()); Value o_57979 = t121500; 
double m3_57980 = (truthy(get(o_57979, NM(819), SITE(77529))) ? 3.0 : 5.0); Value L5_57981 = ({ const Value t121501 = f188(J4_57978, o_57979); ({ const Value t121502[] = {Value(function(w8581, "", 1, {Value(m3_57980), o_57979}, 2))}; invoke(t121501, NM(16), SITE(77530), t121502, uint32_t(1)); }); }); Value runs5_57982 = Value(array());
{ double i_57988 = 0.0;
for (; ({ double t121504 = i_57988; less(Value(t121504), lengthOf(L5_57981, SITE(77531)), 0); }); ) {
{
Value a2_57989 = element(L5_57981, i_57988);
double j_57990 = (i_57988 + 1.0);
while ((((((({ double t121505 = j_57990; less(Value(t121505), lengthOf(L5_57981, SITE(77532)), 0); }) && ({ Value t121506 = get(element(L5_57981, j_57990), NM(271), SITE(77533)); equal(t121506, get(a2_57989, NM(271), SITE(77534))); })) && ({ bool t121507 = !truthy(get(element(L5_57981, j_57990), NM(270), SITE(77535))); (t121507 == !truthy(get(a2_57989, NM(270), SITE(77536)))); })) && !equal(get(element(L5_57981, j_57990), NM(267), SITE(77537)), TX(201))) && !equal(get(a2_57989, NM(267), SITE(77538)), TX(201))) && !truthy(get(element(L5_57981, j_57990), NM(269), SITE(77539))))) {
(j_57990 = (j_57990 + 1.0));
}
Value run9_57991 = ({ const Value t121508 = L5_57981; ({ const Value t121509[] = {Value(i_57988), Value(j_57990)}; invoke(t121508, NM(74), SITE(77540), t121509, uint32_t(2)); }); }); Value on14_57992 = Value(array()); Value lit8_57993 = ({ const Value t121512 = ({ const Value t121510 = run9_57991; ({ const Value t121511[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t121510, NM(70), SITE(77541), t121511, uint32_t(1)); }); }); ({ const Value t121513[] = {Value(function(w8585, "", 1, {}, 2))}; invoke(t121512, NM(16), SITE(77542), t121513, uint32_t(1)); }); });
(void)(i_57988 = j_57990);
for (Walk t121514(run9_57991); t121514.next();) { Value q2_57996 = t121514.now();
{
Value e_57997 = element(on14_57992, (num(lengthOf(on14_57992, SITE(77543))) - 1.0));
if (truthy(({ const Value t121518 = ({ const Value t121516 = e_57997; !truthy(t121516) ? t121516 : Value(({ Value t121515 = get(e_57997, NM(267), SITE(77544)); equal(t121515, get(q2_57996, NM(267), SITE(77545))); })); }); !truthy(t121518) ? t121518 : Value(({ bool t121517 = !truthy(lengthOf(get(e_57997, NM(2894), SITE(77546)), SITE(77547))); (t121517 == !truthy(get(q2_57996, NM(295), SITE(77548)))); })); }))) {
{
(void)({ const Value t121519 = get(e_57997, NM(117), SITE(77549)); ({ const Value t121520[] = {get(q2_57996, NM(124), SITE(77550))}; invoke(t121519, NM(2), SITE(77551), t121520, uint32_t(1)); }); });
if (truthy(get(q2_57996, NM(295), SITE(77552)))) {
(void)({ const Value t121521 = get(e_57997, NM(2894), SITE(77553)); ({ const Value t121522[] = {get(q2_57996, NM(295), SITE(77554))}; invoke(t121521, NM(2), SITE(77555), t121522, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121523 = on14_57992; ({ const Value t121524[] = {made(SHAPE(1443), {get(q2_57996, NM(267), SITE(77556)), listed({get(q2_57996, NM(124), SITE(77557))}), (truthy(get(q2_57996, NM(295), SITE(77559))) ? listed({get(q2_57996, NM(295), SITE(77558))}) : Value(array()))})}; invoke(t121523, NM(2), SITE(77560), t121524, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121525 = runs5_57982; ({ const Value t121526[] = {made(SHAPE(1444), {run9_57991, construct(global(NM(653), SITE(77561)), nullptr, uint32_t(0)), ({ const Value t121527 = on14_57992; ({ const Value t121528[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t121527, NM(16), SITE(77562), t121528, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57993, SITE(77563))) ? ({ const Value t121529[] = {lit8_57993}; call(G.over_645, undefined, t121529, uint32_t(1)); }) : null)})}; invoke(t121525, NM(2), SITE(77564), t121526, uint32_t(1)); }); });
}
} }
return made(SHAPE(1445), {runs5_57982, ({ const Value t121530[] = {({ const Value t121531 = L5_57981; ({ const Value t121532[] = {Value(function(w8587, "", 1, {}, 2))}; invoke(t121531, NM(16), SITE(77565), t121532, uint32_t(1)); }); })}; call(G.over_645, undefined, t121530, uint32_t(1)); })});
}
// function 19788
Value w8587(const Call& c) { (void)c;     Value q2_57999 = c[0]; 
return get(q2_57999, NM(124), SITE(77586));
}
// function 24026
Value w8686(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58266 = c.fn->held_()[0];   
Value v_58267 = ({ const Value t122142 = ({ const Value t122140 = h4_58266; ({ const Value t122141[] = {regex(TX(310), "gi")}; invoke(t122140, NM(309), SITE(77913), t122141, uint32_t(1)); }); }); ({ const Value t122143[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t122142, NM(16), SITE(77914), t122143, uint32_t(1)); }); }); double t_58268 = num(({ const Value t122146 = ({ const Value t122144 = global(NM(14), SITE(77915)); ({ Arr* t122145 = array(1); spread(t122145, v_58267); const Value t122145r = invoke(t122144, NM(130), SITE(77916), t122145->a, uint32_t(t122145->n)); keep(t122145); t122145r; }); }); truthy(t122146) ? t122146 : Value(1.0); })); double sat_58269 = (1.0 - (num(({ const Value t122147 = global(NM(14), SITE(77917)); ({ Arr* t122148 = array(1); spread(t122148, v_58267); const Value t122148r = invoke(t122147, NM(134), SITE(77918), t122148->a, uint32_t(t122148->n)); keep(t122148); t122148r; }); })) / t_58268));
return ({ const Value t122149[] = {add(TX(1791), ({ const Value t122152 = ({ const Value t122150 = v_58267; ({ const Value t122151[] = {Value(function(w8688, "", 1, {Value(t_58268)}, 2))}; invoke(t122150, NM(16), SITE(77919), t122151, uint32_t(1)); }); }); ({ const Value t122153[] = {TX(2)}; invoke(t122152, NM(17), SITE(77920), t122153, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58269)))}; call(G.mix4_712, undefined, t122149, uint32_t(3)); });
}
// front 26085
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58557 = c[0]; 
(void)({ const Value t123636 = P15_58557; ({ const Value t123637[] = {({ const Value t123638[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123638, uint32_t(4)); }), TX(70)}; invoke(t123636, NM(116), SITE(78407), t123637, uint32_t(2)); }); });
(void)({ const Value t123639 = P15_58557; ({ const Value t123640[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123639, NM(150), SITE(78408), t123640, uint32_t(3)); }); });
(void)({ const Value t123641 = P15_58557; ({ const Value t123642[] = {({ const Value t123643[] = {G.E56f_762}; call(G.half_737, undefined, t123643, uint32_t(1)); }), TX(120)}; invoke(t123641, NM(116), SITE(78409), t123642, uint32_t(2)); }); });
(void)({ const Value t123644[] = {P15_58557, ({ const Value t123645[] = {TX(8405)}; call(G.half_737, undefined, t123645, uint32_t(1)); }), ({ const Value t123646[] = {TX(8406)}; call(G.half_737, undefined, t123646, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123644, uint32_t(5)); });
(void)({ const Value t123647 = P15_58557; ({ const Value t123648[] = {({ const Value t123649[] = {TX(8407)}; call(G.shut_739, undefined, t123649, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123647, NM(129), SITE(78410), t123648, uint32_t(3)); }); });
(void)({ const Value t123650 = P15_58557; ({ const Value t123651[] = {({ const Value t123652[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123652, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123650, NM(116), SITE(78411), t123651, uint32_t(3)); }); });
Value b_58558 = ({ const Value t123653[] = {TX(8408)}; call(G.half_737, undefined, t123653, uint32_t(1)); });
(void)({ const Value t123654 = P15_58557; ({ const Value t123655[] = {b_58558}; invoke(t123654, NM(116), SITE(78412), t123655, uint32_t(1)); }); });
(void)({ const Value t123656 = P15_58557; ({ const Value t123657[] = {b_58558, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.18), TX(1974), Value(0.42)}), listed({Value(0.4), TX(1974), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123656, NM(127), SITE(78413), t123657, uint32_t(4)); }); });
(void)({ const Value t123658 = P15_58557; ({ const Value t123659[] = {b_58558, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.09), TX(1974), Value(0.2)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.91), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t123658, NM(131), SITE(78414), t123659, uint32_t(4)); }); });
(void)({ const Value t123660 = P15_58557; ({ const Value t123661[] = {({ const Value t123662[] = {TX(8409)}; call(G.half_737, undefined, t123662, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123660, NM(116), SITE(78415), t123661, uint32_t(3)); }); });
(void)({ const Value t123663 = P15_58557; ({ const Value t123664[] = {({ const Value t123665[] = {TX(8410)}; call(G.run2_740, undefined, t123665, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123663, NM(128), SITE(78416), t123664, uint32_t(4)); }); });
(void)({ const Value t123666 = P15_58557; ({ const Value t123667[] = {({ const Value t123668[] = {TX(8411)}; call(G.arch_738, undefined, t123668, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123666, NM(117), SITE(78417), t123667, uint32_t(4)); }); });
(void)({ const Value t123669 = P15_58557; ({ const Value t123670[] = {({ const Value t123671[] = {TX(8412)}; call(G.run2_740, undefined, t123671, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123669, NM(128), SITE(78418), t123670, uint32_t(4)); }); });
(void)({ const Value t123672 = P15_58557; ({ const Value t123673[] = {({ const Value t123674[] = {TX(8413)}; call(G.run2_740, undefined, t123674, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123672, NM(128), SITE(78419), t123673, uint32_t(4)); }); });
(void)({ const Value t123675 = P15_58557; ({ const Value t123676[] = {({ const Value t123677[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123677, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123675, NM(127), SITE(78420), t123676, uint32_t(4)); }); });
Value lid6_58559 = ({ const Value t123678[] = {TX(8414)}; call(G.shut_739, undefined, t123678, uint32_t(1)); });
(void)({ const Value t123679 = P15_58557; ({ const Value t123680[] = {lid6_58559, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123679, NM(135), SITE(78421), t123680, uint32_t(4)); }); });
(void)({ const Value t123681 = P15_58557; ({ const Value t123682[] = {lid6_58559, Value(0.5), TX(123), Value(0.75)}; invoke(t123681, NM(128), SITE(78422), t123682, uint32_t(4)); }); });
if (truthy(({ const Value t123683[] = {P15_58557}; call(G.LIT2_752, undefined, t123683, uint32_t(1)); }))) {
{
(void)({ const Value t123684 = P15_58557; ({ const Value t123685[] = {({ const Value t123686[] = {TX(8415)}; call(G.shut_739, undefined, t123686, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123684, NM(135), SITE(78423), t123685, uint32_t(4)); }); });
(void)({ const Value t123687 = P15_58557; ({ const Value t123688[] = {({ const Value t123689[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123689, uint32_t(3)); }), TX(70)}; invoke(t123687, NM(129), SITE(78424), t123688, uint32_t(2)); }); });
(void)({ const Value t123690 = P15_58557; ({ const Value t123691[] = {TX(117), ({ const Value t123692[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123692, uint32_t(3)); })}; invoke(t123690, NM(133), SITE(78425), t123691, uint32_t(2)); }); });
}
} else {
(void)({ Value t123694; t123694 = ({ const Value t123695 = get(get(P15_58557, NM(171), SITE(78426)), NM(717), SITE(78427)); if (t123695.none()) goto L123693; ({ const Value t123696[] = {made(SHAPE(1463), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123695, NM(2), SITE(78428), t123696, uint32_t(1)); }); }); L123693: t123694; });
}
(void)({ const Value t123697 = P15_58557; ({ const Value t123698[] = {({ const Value t123699[] = {TX(8416)}; call(G.arch_738, undefined, t123699, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123697, NM(117), SITE(78429), t123698, uint32_t(4)); }); });
(void)({ const Value t123700 = P15_58557; ({ const Value t123701[] = {({ const Value t123702[] = {TX(8417)}; call(G.half_737, undefined, t123702, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123700, NM(127), SITE(78430), t123701, uint32_t(4)); }); });
Value lamp8_58560 = TX(8418);
(void)({ const Value t123703 = P15_58557; ({ const Value t123704[] = {({ const Value t123705[] = {TX(8419)}; call(G.shut_739, undefined, t123705, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123703, NM(129), SITE(78431), t123704, uint32_t(3)); }); });
(void)({ const Value t123706 = P15_58557; ({ const Value t123707[] = {TX(143), ({ const Value t123708[] = {lamp8_58560}; call(G.shut_739, undefined, t123708, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123706, NM(133), SITE(78432), t123707, uint32_t(3)); }); });
(void)({ const Value t123709 = P15_58557; ({ const Value t123710[] = {TX(7020), ({ const Value t123711[] = {TX(8420)}; call(G.shut_739, undefined, t123711, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123709, NM(133), SITE(78433), t123710, uint32_t(3)); }); });
for (Walk t123712(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123712.next();) { Value x_58561 = t123712.now();
(void)({ const Value t123713 = P15_58557; ({ const Value t123714[] = {glue({TX(89), x_58561, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123713, NM(128), SITE(78434), t123714, uint32_t(4)); }); });
}
(void)({ const Value t123715 = P15_58557; ({ const Value t123716[] = {({ const Value t123717[] = {TX(8422)}; call(G.half_737, undefined, t123717, uint32_t(1)); }), TX(70)}; invoke(t123715, NM(116), SITE(78435), t123716, uint32_t(2)); }); });
(void)({ const Value t123718 = P15_58557; ({ const Value t123719[] = {({ const Value t123720[] = {TX(8423)}; call(G.half_737, undefined, t123720, uint32_t(1)); }), TX(119)}; invoke(t123718, NM(116), SITE(78436), t123719, uint32_t(2)); }); });
(void)({ const Value t123721 = P15_58557; ({ const Value t123722[] = {({ const Value t123723[] = {TX(8424)}; call(G.arch_738, undefined, t123723, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123721, NM(117), SITE(78437), t123722, uint32_t(4)); }); });
(void)({ const Value t123724 = P15_58557; ({ const Value t123725[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123724, NM(136), SITE(78438), t123725, uint32_t(4)); }); });
(void)({ const Value t123726 = P15_58557; ({ const Value t123727[] = {({ const Value t123728[] = {TX(8425)}; call(G.shut_739, undefined, t123728, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123726, NM(129), SITE(78439), t123727, uint32_t(2)); }); });
(void)({ const Value t123729 = P15_58557; ({ const Value t123730[] = {({ const Value t123731[] = {TX(8426)}; call(G.run2_740, undefined, t123731, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123729, NM(128), SITE(78440), t123730, uint32_t(4)); }); });
return undefined;
}
// bonnet 26705
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58644 = c[0]; 
(void)({ const Value t124977[] = {P15_58644, get(get(P15_58644, NM(171), SITE(78846)), NM(328), SITE(78847)), Value(function(w8773, "", 0, {P15_58644}, 2))}; call(G.dress2_747, undefined, t124977, uint32_t(3)); });
return undefined;
}
// draw 27234
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58742 = c[0]; 
(void)({ const Value t126007[] = {P15_58742, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t126007, uint32_t(4)); });
(void)({ const Value t126008[] = {P15_58742, ({ const Value t126009[] = {TX(8861)}; call(G.run2_740, undefined, t126009, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126008, uint32_t(5)); });
(void)({ const Value t126010 = P15_58742; ({ const Value t126011[] = {({ const Value t126012[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t126012, uint32_t(5)); }), TX(70)}; invoke(t126010, NM(129), SITE(79195), t126011, uint32_t(2)); }); });
(void)({ const Value t126013 = P15_58742; ({ const Value t126014[] = {({ const Value t126015[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t126015, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t126013, NM(129), SITE(79196), t126014, uint32_t(3)); }); });
(void)({ const Value t126016[] = {P15_58742, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126016, uint32_t(5)); });
(void)({ const Value t126017 = P15_58742; ({ const Value t126018[] = {({ const Value t126019[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t126019, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126017, NM(129), SITE(79197), t126018, uint32_t(2)); }); });
return undefined;
}
// rear 27919
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58916 = c[0]; 
(void)({ const Value t126579[] = {P15_58916, glue({TX(8938)})}; call(G.draw_786, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580 = P15_58916; ({ const Value t126581[] = {({ const Value t126582[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126582, uint32_t(4)); }), TX(128)}; invoke(t126580, NM(129), SITE(79433), t126581, uint32_t(2)); }); });
(void)({ const Value t126583 = P15_58916; ({ const Value t126584[] = {({ const Value t126585[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126585, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126583, NM(135), SITE(79434), t126584, uint32_t(4)); }); });
(void)({ const Value t126586[] = {P15_58916, glue({TX(8939)})}; call(G.draw_786, undefined, t126586, uint32_t(2)); });
(void)({ const Value t126587[] = {P15_58916, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126587, uint32_t(4)); });
for (Walk t126588(listed({Value(1.0), Value(2.0)})); t126588.next();) { Value k_58917 = t126588.now();
(void)({ const Value t126589[] = {P15_58916, (equal(k_58917, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126589, uint32_t(2)); });
}
(void)({ const Value t126590[] = {P15_58916, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126590, uint32_t(3)); });
(void)({ const Value t126591[] = {P15_58916, glue({TX(8942)})}; call(G.draw_786, undefined, t126591, uint32_t(2)); });
(void)({ const Value t126592 = P15_58916; ({ const Value t126593[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126592, NM(136), SITE(79435), t126593, uint32_t(4)); }); });
return undefined;
}
// dash 29360
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59247 = c[0]; 
(void)({ const Value t128775 = P15_59247; ({ const Value t128776[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128775, NM(117), SITE(80279), t128776, uint32_t(4)); }); });
(void)({ const Value t128777 = P15_59247; ({ const Value t128778[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128777, NM(117), SITE(80280), t128778, uint32_t(4)); }); });
(void)({ const Value t128779 = P15_59247; ({ const Value t128780[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128779, NM(117), SITE(80281), t128780, uint32_t(4)); }); });
(void)({ const Value t128781 = P15_59247; ({ const Value t128782[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128781, NM(116), SITE(80282), t128782, uint32_t(2)); }); });
(void)({ const Value t128783 = P15_59247; ({ const Value t128784[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128783, NM(127), SITE(80283), t128784, uint32_t(4)); }); });
(void)({ const Value t128785 = P15_59247; ({ const Value t128786[] = {({ const Value t128787[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128787, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128785, NM(116), SITE(80284), t128786, uint32_t(2)); }); });
(void)({ const Value t128788 = P15_59247; ({ const Value t128789[] = {({ const Value t128790[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128790, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128788, NM(117), SITE(80285), t128789, uint32_t(4)); }); });
(void)({ const Value t128791[] = {P15_59247, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128791, uint32_t(5)); });
(void)({ const Value t128792 = P15_59247; ({ const Value t128793[] = {({ const Value t128794[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128794, uint32_t(5)); }), TX(70)}; invoke(t128792, NM(116), SITE(80286), t128793, uint32_t(2)); }); });
(void)({ const Value t128795 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128796[] = {Value(function(w8903, "", 2, {P15_59247}, 2))}; invoke(t128795, NM(21), SITE(80287), t128796, uint32_t(1)); }); });
(void)({ const Value t128797 = P15_59247; ({ const Value t128798[] = {({ const Value t128799[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128799, uint32_t(5)); }), TX(70)}; invoke(t128797, NM(116), SITE(80288), t128798, uint32_t(2)); }); });
(void)({ const Value t128800 = P15_59247; ({ const Value t128801[] = {({ const Value t128802[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128802, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128800, NM(116), SITE(80289), t128801, uint32_t(2)); }); });
for (Walk t128803(listed({Value(37.8), Value(56.2)})); t128803.next();) { Value x_59252 = t128803.now();
(void)({ const Value t128804 = P15_59247; ({ const Value t128805[] = {({ const Value t128806[] = {x_59252, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128806, uint32_t(3)); }), TX(152)}; invoke(t128804, NM(116), SITE(80290), t128805, uint32_t(2)); }); });
}
Value H7_59248 = TX(9391);
(void)({ const Value t128807 = P15_59247; ({ const Value t128808[] = {H7_59248, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128807, NM(116), SITE(80291), t128808, uint32_t(2)); }); });
(void)({ const Value t128809 = P15_59247; ({ const Value t128810[] = {H7_59248, Value(0.5), TX(70), Value(0.8)}; invoke(t128809, NM(117), SITE(80292), t128810, uint32_t(4)); }); });
(void)({ const Value t128811 = P15_59247; ({ const Value t128812[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128811, NM(116), SITE(80293), t128812, uint32_t(2)); }); });
(void)({ const Value t128813 = P15_59247; ({ const Value t128814[] = {TX(9393)}; invoke(t128813, NM(116), SITE(80294), t128814, uint32_t(1)); }); });
(void)({ const Value t128815 = P15_59247; ({ const Value t128816[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128815, NM(116), SITE(80295), t128816, uint32_t(3)); }); });
(void)({ const Value t128817 = P15_59247; ({ const Value t128818[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128817, NM(117), SITE(80296), t128818, uint32_t(4)); }); });
(void)({ const Value t128819[] = {P15_59247, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128819, uint32_t(5)); });
return undefined;
}
// draw 35170
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60878 = c[0]; Value L5_60879 = c[1]; Value X_60880 = c[2]; 
const Value t139165 = listOf(({ const Value t139164[] = {P15_60878, L5_60879, X_60880, made(SHAPE(1479), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t139164, uint32_t(4)); })); Value x_60881 = element(t139165, 0.0); Value y_60882 = element(t139165, 1.0);
(void)({ const Value t139166[] = {P15_60878, ({ const Value t139167[] = {Value((num(x_60881) * 0.72)), Value(0.0), Value((num(x_60881) * 0.22)), y_60882}; call(G.between_937, undefined, t139167, uint32_t(4)); }), Value(0.0), y_60882, Value(0.04)}; call(G.raise_929, undefined, t139166, uint32_t(5)); });
(void)({ const Value t139168[] = {P15_60878, glue({TX(89), ({ const Value t139169[] = {Value((num(x_60881) * 0.72))}; call(G.N3_922, undefined, t139169, uint32_t(1)); }), TX(6916), ({ const Value t139170[] = {Value((num(x_60881) * 0.52))}; call(G.N3_922, undefined, t139170, uint32_t(1)); }), TX(1), ({ const Value t139171[] = {Value((num(y_60882) * 0.4))}; call(G.N3_922, undefined, t139171, uint32_t(1)); }), TX(69), ({ const Value t139172[] = {Value((num(x_60881) * 0.22))}; call(G.N3_922, undefined, t139172, uint32_t(1)); }), TX(1), ({ const Value t139173[] = {y_60882}; call(G.N3_922, undefined, t139173, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t139168, uint32_t(4)); });
(void)({ const Value t139174[] = {P15_60878, Value((num(x_60881) * 1.95)), Value((num(x_60881) * 1.8)), Value(0.0), add(L5_60879, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139174, uint32_t(8)); });
(void)({ const Value t139175[] = {P15_60878, glue({TX(89), ({ const Value t139176[] = {Value((num(x_60881) * 1.62))}; call(G.N3_922, undefined, t139176, uint32_t(1)); }), TX(6916), ({ const Value t139177[] = {Value((num(x_60881) * 1.32))}; call(G.N3_922, undefined, t139177, uint32_t(1)); }), TX(1), ({ const Value t139178[] = {y_60882}; call(G.N3_922, undefined, t139178, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t139175, uint32_t(4)); });
return undefined;
}
// mix5 35609
Value w9218(const Call& c) { (void)c;     Value a2_61190 = c[0]; Value b_61191 = c[1]; Value t_61192 = c[2]; 
return add(a2_61190, Value(((num(b_61191) - num(a2_61190)) * num(t_61192))));
}
// function 37491
Value w9363(const Call& c) { (void)c;   const double s2_61762 = num(c.fn->held_()[0]); const Value edge8_61765 = c.fn->held_()[1]; const Value f3_61764 = c.fn->held_()[2];  Value y_61778 = c[0]; 
return Value(((-s2_61762) * num(({ const Value t142256[] = {f3_61764, y_61778}; call(edge8_61765, undefined, t142256, uint32_t(2)); }))));
}
// ellipse 38656
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62023 = c[0]; Value y_62024 = c[1]; Value r4_62025 = c[2]; Value s2_62026 = c[3]; Value t_62027 = c[4]; Value a2_62028 = c[5]; Value b_62029 = c[6]; Value q2_62030 = c[7]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142637[] = {Value((num(x_62023) - num(r4_62025))), Value((num(y_62024) - num(s2_62026)))}; call(G.see_1056, undefined, t142637, uint32_t(2)); });
(void)({ const Value t142638[] = {add(x_62023, r4_62025), add(y_62024, s2_62026)}; call(G.see_1056, undefined, t142638, uint32_t(2)); });
(void)({ const Value t142639 = get(G.P2_1043, NM(324), SITE(85745)); ({ const Value t142640[] = {self, x_62023, y_62024, r4_62025, s2_62026, t_62027, a2_62028, b_62029, q2_62030}; invoke(t142639, NM(467), SITE(85746), t142640, uint32_t(9)); }); });
return undefined;
}
// resetTransform 38721
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142672 = get(G.P2_1043, NM(2912), SITE(85775)); ({ const Value t142673[] = {self}; invoke(t142672, NM(467), SITE(85776), t142673, uint32_t(1)); }); });
return undefined;
}
// scale 38740
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62051 = c[0]; Value b_62052 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * num(a2_62051))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * num(b_62052))));
(void)({ const Value t142682 = get(G.P2_1043, NM(188), SITE(85785)); ({ const Value t142683[] = {self, a2_62051, b_62052}; invoke(t142682, NM(467), SITE(85786), t142683, uint32_t(3)); }); });
return undefined;
}
// function 39626
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62444 = c.fn->held_()[0]; const double up6_62437 = num(c.fn->held_()[1]);  Value q2_62446 = c[0]; Value e_62447 = c[1]; 
return ({ const Value t143641[] = {element(n3_62444, e_62447), q2_62446, Value(up6_62437)}; call(G.mix3_265, undefined, t143641, uint32_t(3)); });
}
// lo 39658
Value f9512(double X_62512, Value PY_62473, Value land3_62471, Value n3_62459, Value f3_62479, double dx2_62505, double z2_62500) { 
return ({ const Value t143838[] = {({ Value t143842 = get(({ Value t143839 = get(land3_62471, NM(871), SITE(86641)); element(t143839, add(n3_62459, Value(1.0))); }), NM(140), SITE(86642)); element(t143842, ({ const Value t143840 = land3_62471; ({ const Value t143841[] = {add(n3_62459, Value(1.0)), f3_62479, Value(Jround((X_62512 / dx2_62505)))}; invoke(t143840, NM(1502), SITE(86643), t143841, uint32_t(3)); }); })); }), Value(z2_62500)}; call(PY_62473, undefined, t143838, uint32_t(2)); });
}
// p 40553
Value f9595(Value X_62931, Value h4_62932, Value z_62933, Value K2_62905) { 
return listed({({ const Value t144852 = K2_62905; ({ const Value t144853[] = {X_62931, z_62933}; invoke(t144852, NM(523), SITE(87241), t144853, uint32_t(2)); }); }), ({ const Value t144854 = K2_62905; ({ const Value t144855[] = {h4_62932, z_62933}; invoke(t144854, NM(524), SITE(87242), t144855, uint32_t(2)); }); })});
}
// tukAt 40948
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value w_63111 = c[0]; Value X_63112 = c[1]; 
return ({ const Value t145287 = ({ Value t145286 = G.TUK_1190; element(t145286, ({ const Value t145285[] = {w_63111, X_63112}; call(G.peopleAt_1189, undefined, t145285, uint32_t(2)); })); }); !t145287.none() ? t145287 : TX(2195); });
}
// ma 40953
Value w9632(const Call& c) { (void)c;     Value p_63126 = c[0]; 
return ({ const Value t145308 = Value((num(p_63126) * 7.56)); ({ const Value t145309[] = {Value(2.0)}; invoke(t145308, NM(437), SITE(87543), t145309, uint32_t(1)); }); });
}
// n 41657
Value w9752(const Call& c) { (void)c;      
return Value(16.0);
}
// H7 42068
Value f9783(Value X_63707, Value i_63690, Value K2_63689, Value z_63697, Value deck4_63703) { Globals& G = *now_; 
double q2_63708 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_63707) - num(get(i_63690, NM(103), SITE(88527))))) - 75.0)) / 150.0)));
return ({ const Value t146851[] = {add(({ const Value t146852 = get(K2_63689, NM(104), SITE(88528)); ({ const Value t146853[] = {X_63707, z_63697}; invoke(t146852, NM(81), SITE(88529), t146853, uint32_t(2)); }); }), Value(1.0)), deck4_63703, Value(((q2_63708 * q2_63708) * (3.0 - (2.0 * q2_63708))))}; call(G.mix3_265, undefined, t146851, uint32_t(3)); });
}
// soil 42276
double f9814(Value a2_63882, Value K2_63856, Value i_63857, double w_63867) { 
return ({ Value t147284 = ({ const Value t147279 = get(K2_63856, NM(104), SITE(88801)); ({ const Value t147280[] = {({ Value t147281 = get(i_63857, NM(103), SITE(88802)); add(t147281, Value((num(a2_63882) * w_63867))); }), get(i_63857, NM(522), SITE(88803))}; invoke(t147279, NM(81), SITE(88804), t147280, uint32_t(2)); }); }); (num(t147284) - num(({ const Value t147282 = get(K2_63856, NM(104), SITE(88805)); ({ const Value t147283[] = {get(i_63857, NM(103), SITE(88806)), get(i_63857, NM(522), SITE(88807))}; invoke(t147282, NM(81), SITE(88808), t147283, uint32_t(2)); }); }))); });
}
// function 45461
Value w10025(const Call& c) { (void)c;   const Value own9_65497 = c.fn->held_()[0];  Value q2_65500 = c[0]; 
return Value(!truthy(({ const Value t151980 = own9_65497; ({ const Value t151981[] = {q2_65500}; invoke(t151980, NM(443), SITE(91883), t151981, uint32_t(1)); }); })));
}
// function 45786
Value w10043(const Call& c) { (void)c;     Value R6_65559 = c[0]; 
return Value((truthy(get(R6_65559, NM(621), SITE(91997))) ? 1.0 : 0.0));
}
// brassband 46592
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65810 = c[0]; Value q2_65811 = c[1]; Value T6_65812 = c[2]; 
if ((!truthy(({ const Value t152678[] = {K2_65810}; call(G.out_1386, undefined, t152678, uint32_t(1)); })) || !truthy(({ const Value t152679[] = {K2_65810}; call(G.warm3_1387, undefined, t152679, uint32_t(1)); })))) {
return undefined;
}
Value P15_65813 = f419(K2_65810, T6_65812, undefined);
(void)({ const Value t152680 = P15_65813; ({ const Value t152681[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t152680, NM(488), SITE(92358), t152681, uint32_t(5)); }); });
{ double e_65814 = 0.0;
for (; (e_65814 < 7.0); (e_65814 = (e_65814 + 1.0))) {
{
double a2_65815 = ((-4.2) + (e_65814 * 1.4)); const Value t152685 = listOf(({ const Value t152683 = T6_65812; ({ const Value t152684[] = {add(get(q2_65811, NM(103), SITE(92359)), Value(a2_65815))}; invoke(t152683, NM(81), SITE(92360), t152684, uint32_t(1)); }); })); Value x_65816 = element(t152685, 0.0); Value y_65817 = element(t152685, 1.0);
(void)({ const Value t152686 = K2_65810; ({ const Value t152687[] = {get(P15_65813, NM(186), SITE(92361)), x_65816, Value((num(y_65817) - (0.55 * num(get(T6_65812, NM(302), SITE(92362)))))), get(T6_65812, NM(302), SITE(92363)), ({ Obj* t152688 = object(9); copyInto(t152688, ({ const Value t152689 = K2_65810; ({ const Value t152690[] = {({ Value t152691 = get(q2_65811, NM(532), SITE(92364)); add(t152691, Value(e_65814)); })}; invoke(t152689, NM(578), SITE(92365), t152690, uint32_t(1)); }); })); t152688->put(NM(588), ({ const Value t152692 = T6_65812; ({ const Value t152693[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t152692, NM(204), SITE(92366), t152693, uint32_t(1)); }); })); t152688->put(NM(258), ({ const Value t152694 = T6_65812; ({ const Value t152695[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t152694, NM(204), SITE(92367), t152695, uint32_t(1)); }); })); t152688->put(NM(284), ({ const Value t152696 = T6_65812; ({ const Value t152697[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t152696, NM(204), SITE(92368), t152697, uint32_t(1)); }); })); t152688->put(NM(297), Value(2.0)); t152688->put(NM(597), ({ const Value t152698 = T6_65812; ({ const Value t152699[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t152698, NM(204), SITE(92369), t152699, uint32_t(1)); }); })); t152688->put(NM(84), TX(1078)); t152688->put(NM(49), get(T6_65812, NM(190), SITE(92370))); t152688->put(NM(507), ({ Value t152700 = get(K2_65810, NM(507), SITE(92371)); add(t152700, Value(e_65814)); })); Value{t152688}; })}; invoke(t152686, NM(1614), SITE(92372), t152687, uint32_t(5)); }); });
(void)({ const Value t152701 = P15_65813; ({ const Value t152702[] = {Value((a2_65815 + 0.45)), Value(1.95), Value(((e_65814 == 3.0) ? 0.5 : 0.26)), ((e_65814 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t152701, NM(349), SITE(92373), t152702, uint32_t(4)); }); });
}
} }
{ double e_65818 = 0.0;
for (; (e_65818 < 6.0); (e_65818 = (e_65818 + 1.0))) {
(void)({ const Value t152704[] = {P15_65813, Value(((-5.0) + (e_65818 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1390, undefined, t152704, uint32_t(9)); });
} }
return undefined;
}
// function 47565
Value w10175(const Call& c) { (void)c;   const Value r4_66168 = c.fn->held_()[0]; const Value a2_66164 = c.fn->held_()[1]; const Value b_66165 = c.fn->held_()[2]; const Value c2_66166 = c.fn->held_()[3]; Box* n3_66167 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66172 = c[0]; 
return Value(less(f10172(a2_66164, b_66165, c2_66166, n3_66167), p_66172, 0));
}
// verge 48984
Value w10254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66473 = c[0]; Value side8_66474 = c[1]; 
return ({ const Value t154188[] = {({ const Value t154190 = self; Value t154189 = get(t154190, NM(806), SITE(93328)); if (!truthy(t154189)) { t154189 = construct(global(NM(653), SITE(93330)), nullptr, uint32_t(0)); set(t154190, NM(806), t154189, SITE(93329)); } t154189; }), Value(({ double t154191 = (std::floor((num(s2_66473) / 10.0)) * 2.0); (t154191 + (less(side8_66474, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10255, "", 0, {s2_66473, side8_66474, self}, 2))}; call(G.keep_1522, undefined, t154188, uint32_t(3)); });
}
// level 49044
Value w10265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66513 = c[0]; 
Value w_66514 = get(self, NM(4), SITE(93398)); Value F6_66515 = ({ const Value t154273[] = {({ const Value t154274 = w_66514; ({ const Value t154275[] = {X_66513}; invoke(t154274, NM(661), SITE(93399), t154275, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154273, uint32_t(1)); }); double e_66516 = (num(add(add(F6_66515, Value(G.ROOM2_1509)), Value(1.0))) - 45.0);
if (truthy(({ const Value t154277 = ({ const bool t154276 = !(e_66516 > 0.0); t154276 ? Value(t154276) : get(self, NM(548), SITE(93400)); }); truthy(t154277) ? t154277 : get(get(w_66514, NM(104), SITE(93401)), NM(64), SITE(93402)); }))) {
return Value(45.0);
}
return ({ const Value t154278[] = {({ const Value t154280 = self; Value t154279 = get(t154280, NM(806), SITE(93403)); if (!truthy(t154279)) { t154279 = construct(global(NM(653), SITE(93405)), nullptr, uint32_t(0)); set(t154280, NM(806), t154279, SITE(93404)); } t154279; }), X_66513, Value(function(w10266, "", 0, {Value(e_66516), F6_66515, X_66513, w_66514, self}, 2))}; call(G.keep_1522, undefined, t154278, uint32_t(3)); });
}
// function 49703
Value w10320(const Call& c) { (void)c;     Value p2_66821 = c[0]; Value q2_66822 = c[1]; 
return Value(({ Value t154874 = get(p2_66821, NM(473), SITE(93757)); (num(t154874) - num(get(q2_66822, NM(473), SITE(93758)))); }));
}
// lushOf 50208
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value id_67080 = c[0]; Value doy_67081 = c[1]; Value el2_67082 = c[2]; Value here3_67083 = c[3]; Value t155241 = c[4]; if (t155241.undef()) t155241 = Value(0.0); Value up6_67084 = t155241; 
if ((!truthy(element(G.LANDS_1593, id_67080)) || less(el2_67082, Value(0.08), 0))) {
return G.NONE3_1597;
}
Value d_67085 = (less(doy_67081, Value(170.0), 0) ? Value((num(doy_67081) - (28.0 * num(({ const Value t155242[] = {up6_67084, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t155242, uint32_t(3)); }))))) : doy_67081);
double i_67086 = 0.0;
while ((({ double t155243 = i_67086; (t155243 < (num(lengthOf(G.YEAR_1594, SITE(94067))) - 1.0)); }) && less(d_67085, element(({ Value t155244 = G.YEAR_1594; element(t155244, (i_67086 + 1.0)); }), 0.0), 3))) {
(i_67086 = (i_67086 + 1.0));
}
Value a2_67087 = ({ Value t155245 = G.YEAR_1594; element(t155245, i_67086); }); Value b_67088 = ({ Value t155247 = G.YEAR_1594; element(t155247, ({ double t155246 = (i_67086 + 1.0); Jmin(t155246, (num(lengthOf(G.YEAR_1594, SITE(94068))) - 1.0)); })); }); double t_67089 = ((less(d_67085, element(a2_67087, 0.0), 0) || equal(a2_67087, b_67088)) ? 0.0 : ({ double t155249 = (num(d_67085) - num(element(a2_67087, 0.0))); (t155249 / ({ Value t155248 = element(b_67088, 0.0); (num(t155248) - num(element(a2_67087, 0.0))); })); }));
Value wet7_67090 = ({ const Value t155250[] = {({ const Value t155251 = get(here3_67083, NM(542), SITE(94069)); truthy(t155251) ? t155251 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t155250, uint32_t(3)); }); double sun_67091 = ({ double t155256 = ({ Value t155255 = ({ const Value t155252[] = {el2_67082, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t155252, uint32_t(3)); }); (num(t155255) * (1.0 - num(({ const Value t155253[] = {({ const Value t155254 = get(here3_67083, NM(551), SITE(94070)); truthy(t155254) ? t155254 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t155253, uint32_t(3)); })))); }); (t155256 * (1.0 - num(wet7_67090))); }); double grey2_67092 = ({ double t155261 = ({ double t155259 = ((1.0 - sun_67091) * num(({ const Value t155257[] = {el2_67082, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t155257, uint32_t(3)); }))); (t155259 * num(({ const Value t155258[] = {d_67085, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t155258, uint32_t(3)); }))); }); (t155261 * (1.0 - num(({ const Value t155260[] = {d_67085, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t155260, uint32_t(3)); })))); });
return ({ const Value t155262 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t155263[] = {Value(function(w10368, "", 1, {Value(sun_67091), a2_67087, b_67088, Value(t_67089), Value(grey2_67092), wet7_67090}, 2))}; invoke(t155262, NM(16), SITE(94071), t155263, uint32_t(1)); }); });
}
// run 52113
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67554 = c[0]; Value s2_67555 = c[1]; Value v_67556 = c[2]; 
Value T6_67557 = get(self, NM(807), SITE(94996)); Value c2_67558 = get(self, NM(2993), SITE(94997));
(void)({ const Value t156362 = c2_67558; const Value t156364 = get(t156362, NM(174), SITE(94998)); const Value t156365 = add(t156364, dt_67554); set(t156362, NM(174), t156365, SITE(94999)); t156365; });
(void)({ const Value t156368 = ({ const Value t156366 = get(c2_67558, NM(117), SITE(95000)); ({ const Value t156367[] = {Value(function(w10507, "", 1, {T6_67557}, 2))}; invoke(t156366, NM(70), SITE(95001), t156367, uint32_t(1)); }); }); set(c2_67558, NM(117), t156368, SITE(95002)); t156368; });
Value cops_67559 = ({ const Value t156369 = get(c2_67558, NM(117), SITE(95003)); ({ const Value t156370[] = {Value(function(w10508, "", 1, {}, 2))}; invoke(t156369, NM(70), SITE(95004), t156370, uint32_t(1)); }); }); Value last4_67560 = ({ Value t156371 = get(c2_67558, NM(117), SITE(95005)); element(t156371, (num(lengthOf(get(c2_67558, NM(117), SITE(95006)), SITE(95007))) - 1.0)); });
if (!truthy(lengthOf(cops_67559, SITE(95008)))) {
{
(void)({ const Value t156372 = null; set(self, NM(2993), t156372, SITE(95009)); t156372; });
return undefined;
}
}
for (Walk t156373(get(T6_67557, NM(117), SITE(95010))); t156373.next();) { Value o_67564 = t156373.now();
if (((({ Value t156374 = get(o_67564, NM(370), SITE(95011)); equal(t156374, get(c2_67558, NM(370), SITE(95012))); }) && !truthy(get(o_67564, NM(765), SITE(95013)))) && !truthy(get(o_67564, NM(757), SITE(95014))))) {
for (Walk t156375(get(c2_67558, NM(117), SITE(95015))); t156375.next();) { Value q2_67565 = t156375.now();
{
double x_67566 = ({ double t156377 = ({ Value t156376 = get(o_67564, NM(103), SITE(95016)); (num(t156376) - num(get(q2_67565, NM(103), SITE(95017)))); }); (t156377 * num(get(c2_67558, NM(370), SITE(95018)))); });
if (((x_67566 > (-14.0)) && (x_67566 < (num(get(q2_67565, NM(296), SITE(95019))) * 5.5)))) {
{
(void)({ const double t156379 = Jmax(num(({ const Value t156378 = get(o_67564, NM(2981), SITE(95020)); truthy(t156378) ? t156378 : Value(0.0); })), 0.8); set(o_67564, NM(2981), Value(t156379), SITE(95021)); t156379; });
break;
}
}
}
}
}
}

if (less(get(c2_67558, NM(370), SITE(95022)), Value(0.0), 0)) {
(void)f10509(get(c2_67558, NM(806), SITE(95023)), c2_67558);
}
if (less(get(c2_67558, NM(370), SITE(95024)), Value(0.0), 1)) {
{
Value tail4_67572 = ({ const Value t156380 = cops_67559; ({ const Value t156381[] = {Value(function(w10510, "", 1, {s2_67555}, 2))}; invoke(t156380, NM(208), SITE(95025), t156381, uint32_t(1)); }); });
(void)({ const Value t156382 = (truthy(tail4_67572) ? add(get(c2_67558, NM(1507), SITE(95026)), dt_67554) : Value(0.0)); set(c2_67558, NM(1507), t156382, SITE(95027)); t156382; });
if ((!truthy(get(c2_67558, NM(442), SITE(95028))) && (({ Value t156383 = add(v_67556, Value(7.0)); less(t156383, get(c2_67558, NM(13), SITE(95029)), 1); }) || ({ Value t156385 = get(c2_67558, NM(1507), SITE(95030)); less(t156385, Value((truthy(({ const Value t156384 = tail4_67572; !truthy(t156384) ? t156384 : Value(((num(get(tail4_67572, NM(296), SITE(95031))) - num(v_67556)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t156386 = true; set(c2_67558, NM(442), Value(t156386), SITE(95032)); t156386; });
}
if (truthy(get(c2_67558, NM(442), SITE(95033)))) {
for (Walk t156387(get(c2_67558, NM(117), SITE(95034))); t156387.next();) { Value o_67574 = t156387.now();
{
if (({ Value t156389 = get(o_67574, NM(103), SITE(95035)); less(t156389, Value(({ double t156388 = (num(s2_67555) - 9.0); (t156388 - (Jpow(Jmax(0.0, (num(get(o_67574, NM(296), SITE(95036))) - num(v_67556))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t156390 = 1.0; set(o_67574, NM(1144), Value(t156390), SITE(95037)); t156390; });
} else {
if (({ Value t156391 = get(o_67574, NM(103), SITE(95038)); less(t156391, Value((num(s2_67555) - 5.0)), 1); })) {
(void)({ const double t156392 = 0.0; set(o_67574, NM(1144), Value(t156392), SITE(95039)); t156392; });
}
}
}
}
}
if (!truthy(get(c2_67558, NM(442), SITE(95040)))) {
{
Value V5_67575 = ({ const Value t156393[] = {Value(({ Value t156394 = get(c2_67558, NM(806), SITE(95041)); Jmax(num(t156394), num(add(v_67556, Value(13.0)))); })), Value(25.0), get(c2_67558, NM(13), SITE(95042))}; call(G.clamp4_264, undefined, t156393, uint32_t(3)); });
for (Walk t156395(get(c2_67558, NM(117), SITE(95043))); t156395.next();) { Value o_67576 = t156395.now();
if ((({ Value t156396 = get(o_67576, NM(103), SITE(95044)); less(t156396, add(s2_67555, Value(60.0)), 0); }) && !truthy(get(o_67576, NM(838), SITE(95045))))) {
(void)({ const Value t156398 = ({ const Value t156397 = V5_67575; set(o_67576, NM(440), t156397, SITE(95046)); t156397; }); set(o_67576, NM(710), t156398, SITE(95047)); t156398; });
}
}
(void)f10509(V5_67575, c2_67558);
}
}
if (truthy(({ const Value t156400 = get(c2_67558, NM(442), SITE(95048)); !truthy(t156400) ? t156400 : Value(({ Value t156399 = get(last4_67560, NM(103), SITE(95049)); less(t156399, Value((num(s2_67555) - 420.0)), 0); })); }))) {
{
for (Walk t156401(get(c2_67558, NM(117), SITE(95050))); t156401.next();) { Value o_67577 = t156401.now();
if (truthy(get(o_67577, NM(1144), SITE(95051)))) {
(void)({ const double t156402 = 0.0; set(o_67577, NM(57), Value(t156402), SITE(95052)); t156402; });
}
}
}
}
if (truthy(({ const Value t156408 = ({ const Value t156403 = get(c2_67558, NM(117), SITE(95053)); ({ const Value t156404[] = {Value(function(w10511, "", 1, {s2_67555}, 2))}; invoke(t156403, NM(529), SITE(95054), t156404, uint32_t(1)); }); }); truthy(t156408) ? t156408 : ({ const bool t156407 = less(get(c2_67558, NM(174), SITE(95055)), Value(240.0), 1); !t156407 ? Value(t156407) : ({ const Value t156405 = get(c2_67558, NM(117), SITE(95056)); ({ const Value t156406[] = {Value(function(w10512, "", 1, {s2_67555}, 2))}; invoke(t156405, NM(529), SITE(95057), t156406, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t156410 = ({ const Value t156409 = self; invoke(t156409, NM(1391), SITE(95058), nullptr, uint32_t(0)); }); less(t156410, get(get(get(T6_67557, NM(807), SITE(95059)), NM(2993), SITE(95060)), NM(101), SITE(95061)), 0); })) {
(void)({ const Value t156411 = self; ({ const Value t156412[] = {s2_67555, v_67556, c2_67558}; invoke(t156411, NM(142), SITE(95062), t156412, uint32_t(3)); }); });
}
for (Walk t156413(get(c2_67558, NM(117), SITE(95063))); t156413.next();) { Value o_67580 = t156413.now();
{
Value i_67581 = ({ const Value t156414 = get(T6_67557, NM(117), SITE(95064)); ({ const Value t156415[] = {o_67580}; invoke(t156414, NM(229), SITE(95065), t156415, uint32_t(1)); }); });
if ((less(i_67581, Value(0.0), 3) && ({ Value t156416 = get(o_67580, NM(103), SITE(95066)); less(t156416, add(s2_67555, Value(200.0)), 1); }))) {
(void)({ const Value t156417 = get(T6_67557, NM(117), SITE(95067)); ({ const Value t156418[] = {i_67581, Value(1.0)}; invoke(t156417, NM(540), SITE(95068), t156418, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156419 = null; set(self, NM(2993), t156419, SITE(95069)); t156419; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t156420 = get(c2_67558, NM(117), SITE(95070)); ({ const Value t156421[] = {Value(function(w10513, "", 1, {s2_67555}, 2))}; invoke(t156420, NM(529), SITE(95071), t156421, uint32_t(1)); }); }))) {
{
for (Walk t156422(get(c2_67558, NM(117), SITE(95072))); t156422.next();) { Value o_67583 = t156422.now();
{
Value i_67584 = ({ const Value t156423 = get(T6_67557, NM(117), SITE(95073)); ({ const Value t156424[] = {o_67583}; invoke(t156423, NM(229), SITE(95074), t156424, uint32_t(1)); }); });
if (less(i_67584, Value(0.0), 3)) {
(void)({ const Value t156425 = get(T6_67557, NM(117), SITE(95075)); ({ const Value t156426[] = {i_67584, Value(1.0)}; invoke(t156425, NM(540), SITE(95076), t156426, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156427 = null; set(self, NM(2993), t156427, SITE(95077)); t156427; });
}
}
}
return undefined;
}
// comes 54607
Value w10739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68826 = c[0]; Value c2_68827 = c[1]; 
Value T6_68828 = get(self, NM(807), SITE(98397)); double gap3_68829 = ({ double t159691 = ({ double t159689 = ({ Value t159688 = get(({ const Value t159686 = self; ({ const Value t159687[] = {c2_68827, get(o_68826, NM(370), SITE(98398))}; invoke(t159686, NM(1294), SITE(98399), t159687, uint32_t(2)); }); }), NM(103), SITE(98400)); (num(t159688) - num(get(o_68826, NM(103), SITE(98401)))); }); (t159689 * num(get(o_68826, NM(370), SITE(98402)))); }); (t159691 + (num(({ Value t159690 = get(o_68826, NM(85), SITE(98403)); add(t159690, get(c2_68827, NM(85), SITE(98404))); })) / 2.0)); }); double t_68830 = (gap3_68829 / Jmax(2.0, ({ Value t159692 = get(o_68826, NM(296), SITE(98405)); (num(t159692) - num(get(c2_68827, NM(296), SITE(98406)))); })));
if ((({ double t159696 = ({ double t159694 = ({ Value t159693 = get(c2_68827, NM(103), SITE(98407)); (num(t159693) - num(get(o_68826, NM(103), SITE(98408)))); }); (t159694 * num(get(o_68826, NM(370), SITE(98409)))); }); (t159696 - (num(({ Value t159695 = get(o_68826, NM(85), SITE(98410)); add(t159695, get(c2_68827, NM(85), SITE(98411))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t159697(get(T6_68828, NM(117), SITE(98412))); t159697.next();) { Value q2_68836 = t159697.now();
if ((((({ Value t159698 = get(q2_68836, NM(370), SITE(98413)); !equal(t159698, get(o_68826, NM(370), SITE(98414))); }) && !truthy(get(q2_68836, NM(757), SITE(98415)))) && !truthy(({ const Value t159699[] = {q2_68836}; call(G.slow_1823, undefined, t159699, uint32_t(1)); }))) && ({ Value t159700 = get(q2_68836, NM(103), SITE(98416)); Value t159701 = get(q2_68836, NM(296), SITE(98417)); f10740(t159700, t159701, get(q2_68836, NM(85), SITE(98418)), o_68826, t_68830); }))) {
return Value(true);
}
}
return Value((((!equal(o_68826, T6_68828) && less(get(o_68826, NM(370), SITE(98419)), Value(0.0), 0)) && !equal(get(T6_68828, NM(3046), SITE(98420)), null)) && ({ Value t159702 = get(T6_68828, NM(103), SITE(98421)); double t159703 = Jmax(0.0, num(get(T6_68828, NM(296), SITE(98422)))); f10740(t159702, Value(t159703), get(T6_68828, NM(85), SITE(98423)), o_68826, t_68830); })));
}
// hold 54900
Value w10760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68947 = c[0]; Value gap3_68948 = c[1]; Value need3_68949 = c[2]; 
Value T6_68950 = get(self, NM(807), SITE(98886)); double u_68951 = ({ Value t160163 = get(o_68947, NM(296), SITE(98887)); (num(t160163) - num(get(T6_68950, NM(296), SITE(98888)))); }); double miss_68952 = Jmax(0.0, (num(need3_68949) - num(get(o_68947, NM(81), SITE(98889)))));
if (((equal(get(o_68947, NM(3009), SITE(98890)), Value(2.0)) && less(get(o_68947, NM(296), SITE(98891)), Value(4.0), 1)) && ({ double t160166 = (num(gap3_68948) / Jmax(0.5, u_68951)); less(Value(t160166), add(({ const Value t160164 = self; ({ const Value t160165[] = {o_68947, Value(miss_68952)}; invoke(t160164, NM(2758), SITE(98892), t160165, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t160167 = get(o_68947, NM(1145), SITE(98893)); set(o_68947, NM(2222), t160167, SITE(98894)); t160167; });
(void)({ const double t160168 = 0.2; set(o_68947, NM(3007), Value(t160168), SITE(98895)); t160168; });
(void)({ const bool t160169 = false; set(o_68947, NM(1233), Value(t160169), SITE(98896)); t160169; });
return undefined;
}
// thin 55182
Value w10790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_69037 = c[0]; 
(void)({ const Value t160424 = ({ const Value t160422 = get(self, NM(117), SITE(99151)); ({ const Value t160423[] = {Value(function(w10791, "", 1, {k_69037, self}, 2))}; invoke(t160422, NM(70), SITE(99152), t160423, uint32_t(1)); }); }); set(self, NM(117), t160424, SITE(99153)); t160424; });
return undefined;
}
// beside_ 55720
Value w10838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69289 = c[0]; Value v_69290 = c[1]; Value g_69291 = c[2]; 
for (Walk t161232(get(self, NM(117), SITE(100146))); t161232.next();) { Value o_69292 = t161232.now();
{
if (truthy(({ const Value t161234 = ({ const bool t161233 = less(get(o_69292, NM(370), SITE(100147)), Value(0.0), 0); t161233 ? Value(t161233) : get(o_69292, NM(757), SITE(100148)); }); truthy(t161234) ? t161234 : Value((less(get(o_69292, NM(81), SITE(100149)), Value(0.3), 1) && !less(get(o_69292, NM(3010), SITE(100150)), Value(0.0), 0))); }))) {
continue;
}
double d_69293 = (num(get(o_69292, NM(103), SITE(100151))) - num(s2_69289)); double half6_69294 = (num(({ Value t161235 = get(o_69292, NM(85), SITE(100152)); add(t161235, get(self, NM(85), SITE(100153))); })) / 2.0); double rel_69295 = (num(v_69290) - num(get(o_69292, NM(296), SITE(100154))));
if ((((d_69293 < (-half6_69294)) || ((rel_69295 < 0.5) && (d_69293 > (half6_69294 + 2.0)))) || (((d_69293 - half6_69294) / Jmax(0.5, rel_69295)) > 2.6))) {
continue;
}
Value w_69296 = ({ const Value t161236[] = {o_69292}; call(G.halfOf_1802, undefined, t161236, uint32_t(1)); }); double at19_69297 = ({ Value t161239 = get(o_69292, NM(81), SITE(100155)); Jmax(num(t161239), ({ Value t161238 = ({ const Value t161237 = get(o_69292, NM(3010), SITE(100156)); !t161237.none() ? t161237 : get(o_69292, NM(81), SITE(100157)); }); Jmin(num(t161238), num(get(o_69292, NM(81), SITE(100158)))); })); }); double left_69298 = (((-at19_69297) * 3.7) - num(w_69296));
if (((d_69293 < half6_69294) && less(Value(left_69298), ({ double t161241 = ((-num(get(self, NM(143), SITE(100159)))) * 2.4); add(Value(t161241), ({ const Value t161240[] = {self}; call(G.halfOf_1802, undefined, t161240, uint32_t(1)); })); }), 1))) {
{
(void)(g_69291 = Value(({ Value t161243 = g_69291; Jmax(num(t161243), ((num(add(({ const Value t161242[] = {self}; call(G.halfOf_1802, undefined, t161242, uint32_t(1)); }), Value(0.15))) - left_69298) / 2.4)); })));
continue;
}
}
if ((((left_69298 < ((-num(get(self, NM(143), SITE(100160)))) * 2.4)) && less(get(o_69292, NM(81), SITE(100161)), Value((-0.1)), 1)) && !less(get(o_69292, NM(3010), SITE(100162)), Value(0.0), 0))) {
continue;
}
(void)(g_69291 = Value(({ Value t161245 = g_69291; Jmax(num(t161245), Jmin(0.42, ((num(add(({ const Value t161244[] = {self}; call(G.halfOf_1802, undefined, t161244, uint32_t(1)); }), Value(0.25))) - left_69298) / 2.4))); })));
}
}
return g_69291;
}
// function 56973
Value w10890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69650 = c.fn->held_()[0]; const Value side8_69649 = c.fn->held_()[1];   
double x_69652 = ({ double t162494 = (num(n3_69650) * G.STEP5_1904); (t162494 + (G.STEP5_1904 / 2.0)); }); Value w_69653 = get(self, NM(4), SITE(101699)); double q2_69654 = (less(side8_69649, Value(0.0), 0) ? 370.0 : 0.0); Value i_69655 = ({ const Value t162495 = self; ({ const Value t162496[] = {Value((x_69652 + q2_69654))}; invoke(t162495, NM(2870), SITE(101700), t162496, uint32_t(1)); }); }); Value h4_69656 = Value(function(w10891, "h4", 1, {side8_69649, i_69655, self}, 2)); Value N8_69657 = ({ const Value t162497 = self; ({ const Value t162498[] = {Value(x_69652)}; invoke(t162497, NM(1485), SITE(101701), t162498, uint32_t(1)); }); }); Value over25_69658 = ({ const Value t162499 = get(N8_69657, NM(1797), SITE(101702)); ({ const Value t162500[] = {Value(function(w10892, "", 1, {Value(x_69652)}, 2))}; invoke(t162499, NM(208), SITE(101703), t162500, uint32_t(1)); }); }); Value bri_69659 = ({ const bool t162503 = !truthy(over25_69658); !t162503 ? Value(t162503) : ({ const Value t162501 = get(N8_69657, NM(1813), SITE(101704)); ({ const Value t162502[] = {Value(function(w10893, "", 1, {Value(x_69652)}, 2))}; invoke(t162501, NM(208), SITE(101705), t162502, uint32_t(1)); }); }); }); Value t0_69660 = ({ const Value t162504 = w_69653; ({ const Value t162505[] = {Value(x_69652)}; invoke(t162504, NM(93), SITE(101706), t162505, uint32_t(1)); }); }); Value made5_69661 = (truthy(over25_69658) ? TX(43) : t0_69660);
Value kind3_69662 = undefined;
Value key7_69663 = ({ Value t162510 = add(add((truthy(over25_69658) ? add(TX(73), ({ const Value t162506[] = {get(over25_69658, NM(103), SITE(101707))}; call(G.round7_1911, undefined, t162506, uint32_t(1)); })) : (truthy(bri_69659) ? add(TX(74), ({ const Value t162507[] = {get(bri_69659, NM(103), SITE(101708))}; call(G.round7_1911, undefined, t162507, uint32_t(1)); })) : i_69655)), made5_69661), side8_69649); add(t162510, ((equal(made5_69661, TX(42)) || equal(made5_69661, TX(613))) ? get(({ const Value t162508 = w_69653; ({ const Value t162509[] = {Value(x_69652)}; invoke(t162508, NM(665), SITE(101709), t162509, uint32_t(1)); }); }), NM(91), SITE(101710)) : TX(2))); }); Value was_69664 = get(self, NM(1294), SITE(101711));
if (equal(({ Value t162512; t162512 = ({ const Value t162513 = was_69664; if (t162513.none()) goto L162511; get(t162513, NM(221), SITE(101712)); }); L162511: t162512; }), key7_69663)) {
return was_69664;
}
if (truthy(over25_69658)) {
(void)(kind3_69662 = TX(2304));
} else {
if ((equal(made5_69661, TX(42)) || equal(made5_69661, TX(613)))) {
(void)(kind3_69662 = made5_69661);
} else {
if (truthy(bri_69659)) {
(void)(kind3_69662 = TX(1806));
} else {
if (equal(made5_69661, TX(46))) {
(void)(kind3_69662 = TX(46));
} else {
if (equal(made5_69661, TX(44))) {
(void)(kind3_69662 = TX(1960));
} else {
{
Value u_69672 = ({ const Value t162514[] = {Value(2.0)}; call(h4_69656, undefined, t162514, uint32_t(1)); });
(void)(kind3_69662 = TX(287));
for (Walk t162515(({ const Value t162517 = global(NM(50), SITE(101713)); ({ const Value t162518[] = {({ const Value t162519 = element(G.LEAN2_1920, made5_69661); truthy(t162519) ? t162519 : get(get(self, NM(1204), SITE(101714)), NM(845), SITE(101715)); })}; invoke(t162517, NM(71), SITE(101716), t162518, uint32_t(1)); }); })); t162515.next();) { const Value t162516 = listOf(t162515.now()); Value a2_69673 = element(t162516, 0.0); Value p_69674 = element(t162516, 1.0);
if (less((u_69672 = Value((num(u_69672) - num(p_69674)))), Value(0.0), 0)) {
{
(void)(kind3_69662 = a2_69673);
break;
}
}
}
}
}
}
}
}
}
Value H7_69665 = ({ Value t162520 = G.HOW3_1919; element(t162520, kind3_69662); }); Value C7_69666 = ({ const Value t162522 = ({ Value t162521 = G.CONC_1917; element(t162521, get(self, NM(80), SITE(101717))); }); truthy(t162522) ? t162522 : get(G.CONC_1917, NM(816), SITE(101718)); }); Value tone3_69667 = ((equal(kind3_69662, TX(42)) || equal(kind3_69662, TX(613))) ? ({ const Value t162523[] = {({ const Value t162524[] = {get(w_69653, NM(104), SITE(101719)), ({ const Value t162525 = w_69653; ({ const Value t162526[] = {Value(x_69652)}; invoke(t162525, NM(665), SITE(101720), t162526, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t162524, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t162527[] = {Value(3.0)}; call(h4_69656, undefined, t162527, uint32_t(1)); })))))}; call(G.times_1922, undefined, t162523, uint32_t(2)); }) : ((equal(kind3_69662, TX(46)) || equal(kind3_69662, TX(1960))) ? ({ const Value t162528[] = {C7_69666, ({ const Value t162529[] = {Value(3.0)}; call(h4_69656, undefined, t162529, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162528, uint32_t(2)); }) : ({ const Value t162530[] = {({ const Value t162535 = ({ Value t162534 = get(self, NM(807), SITE(101721)); element(t162534, ({ const Value t162533 = ({ Value t162532 = made(SHAPE(1687), {TX(11866), TX(11866), TX(287), (less(({ const Value t162531[] = {Value(9.0)}; call(h4_69656, undefined, t162531, uint32_t(1)); }), Value(0.4), 0) ? TX(5259) : TX(287))}); element(t162532, kind3_69662); }); truthy(t162533) ? t162533 : kind3_69662; })); }); truthy(t162535) ? t162535 : get(get(self, NM(807), SITE(101722)), NM(704), SITE(101723)); }), ({ const Value t162536[] = {Value(3.0)}; call(h4_69656, undefined, t162536, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162530, uint32_t(2)); }))); double k0_69668 = (equal(kind3_69662, TX(2304)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t162537[] = {Value(4.0)}; call(h4_69656, undefined, t162537, uint32_t(1)); })))));
return ({ const Value t162545 = made(SHAPE(1688), {key7_69663, i_69655, made5_69661, kind3_69662, ({ const Value t162538[] = {tone3_69667, Value(k0_69668)}; call(G.times_1922, undefined, t162538, uint32_t(2)); }), ({ const Value t162539[] = {({ Value t162541 = get(H7_69665, NM(193), SITE(101724)); add(t162541, Value(((num(({ const Value t162540[] = {Value(5.0)}; call(h4_69656, undefined, t162540, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162539, uint32_t(3)); }), Value(({ Value t162543 = get(H7_69665, NM(150), SITE(101725)); (num(t162543) * (0.8 + (0.4 * num(({ const Value t162542[] = {Value(6.0)}; call(h4_69656, undefined, t162542, uint32_t(1)); }))))); })), get(H7_69665, NM(1723), SITE(101726)), Value((truthy(get(get(self, NM(1204), SITE(101727)), NM(564), SITE(101728))) ? (0.5 + (0.5 * num(({ const Value t162544[] = {Value(7.0)}; call(h4_69656, undefined, t162544, uint32_t(1)); })))) : 0.0))}); set(self, NM(1294), t162545, SITE(101729)); t162545; });
}
// throwN 57075
Value w10920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69745 = num(c.fn->held_()[0]); const Value j_69738 = c.fn->held_()[1];  Value rate2_69792 = c[0]; Value e_69793 = c[1]; Value f3_69794 = c[2]; 
double u_69795 = (((num(rate2_69792) * G.CELL8_1903) / 100.0) * busy3_69745); Value n3_69796 = ({ const Value t162829[] = {add(Value(u_69795), ({ const Value t162830 = self; ({ const Value t162831[] = {add(Value(60.0), e_69793), j_69738}; invoke(t162830, NM(140), SITE(101903), t162831, uint32_t(2)); }); }))}; call(G.floor_1910, undefined, t162829, uint32_t(1)); });
{ Box* i_69797 = box(Value(0.0));
for (bool t162832 = false;; t162832 = true) { if (t162832) { i_69797 = box(i_69797->v); (i_69797->v = Value((num(i_69797->v) + 1.0)));
 } if (!({ Value t162834 = i_69797->v; less(t162834, ({ const Value t162833[] = {n3_69796, Value(6.0)}; call(G.min3_1912, undefined, t162833, uint32_t(2)); }), 0); })) break;
(void)({ const Value t162835[] = {Value(function(w10921, "", 1, {e_69793, j_69738, Value(reinterpret_cast<uint64_t>(i_69797), 0), self}, 2)), i_69797->v}; call(f3_69794, undefined, t162835, uint32_t(2)); });
} }
return undefined;
}
// ageOf 57409
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value w_70160 = c[0]; 
Value a2_70161 = ({ const Value t163437 = G.own3_1929; ({ const Value t163438[] = {w_70160}; invoke(t163437, NM(75), SITE(102079), t163438, uint32_t(1)); }); });
if (!truthy(a2_70161)) {
(void)({ const Value t163439 = G.own3_1929; ({ const Value t163440[] = {w_70160, (a2_70161 = ({ const Value t163441[] = {w_70160}; construct(G.Age_1928, t163441, uint32_t(1)); }))}; invoke(t163439, NM(76), SITE(102080), t163440, uint32_t(2)); }); });
}
return a2_70161;
}
// pump 57641
Value w11108(const Call& c) { Globals& G = *now_; (void)c;     Value t_70324 = c[0]; 
double u_70325 = (0.5 + (0.5 * num(({ const Value t163708[] = {Value((num(t_70324) * 9.0))}; call(G.sin4_1932, undefined, t163708, uint32_t(1)); }))));
return made(SHAPE(1749), {Value((0.28 + (0.14 * u_70325))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_70325)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 61767
Value w11200(const Call& c) { (void)c;     Value a2_70664 = c[0]; 
return ({ const bool t164299 = !truthy(get(a2_70664, NM(1144), SITE(102412))); !t164299 ? Value(t164299) : lengthOf(get(get(a2_70664, NM(863), SITE(102413)), NM(1623), SITE(102414)), SITE(102415)); });
}
// shop 63130
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71084 = c[0]; Value i_71085 = c[1]; Value B14_71086 = c[2]; Value T6_71087 = c[3]; 
(void)({ const Value t165721 = B14_71086; ({ const Value t165722[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t165723 = T6_71087; ({ const Value t165724[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t165723, NM(892), SITE(103220), t165724, uint32_t(1)); }); })}; invoke(t165721, NM(120), SITE(103221), t165722, uint32_t(5)); }); });
(void)({ const Value t165725 = B14_71086; ({ const Value t165726[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t165727 = T6_71087; ({ const Value t165728[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t165727, NM(892), SITE(103222), t165728, uint32_t(1)); }); })}; invoke(t165725, NM(509), SITE(103223), t165726, uint32_t(2)); }); });
(void)({ const Value t165729 = T6_71087; ({ const Value t165730[] = {B14_71086}; invoke(t165729, NM(647), SITE(103224), t165730, uint32_t(1)); }); });
(void)({ const Value t165731 = B14_71086; ({ const Value t165732[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t165733 = T6_71087; ({ const Value t165734[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t165733, NM(892), SITE(103225), t165734, uint32_t(1)); }); })}; invoke(t165731, NM(120), SITE(103226), t165732, uint32_t(5)); }); });
(void)({ const Value t165735 = B14_71086; ({ const Value t165736[] = {TX(2176), Value(3.15), Value(3.5), Value(0.6), ({ const Value t165737 = K2_71084; ({ const Value t165738[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165737, NM(479), SITE(103227), t165738, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t165735, NM(39), SITE(103228), t165736, uint32_t(7)); }); });
(void)({ const Value t165739[] = {B14_71086, T6_71087, listed({listed({TX(5217), Value((-7.0))}), listed({TX(11909), Value((-4.9))}), listed({TX(1737), Value(4.02)}), listed({TX(1094), Value(8.1)})})}; call(G.front2_2109, undefined, t165739, uint32_t(3)); });
return undefined;
}
// function 63274
Value w11305(const Call& c) { (void)c;   const Value lane3_71144 = c.fn->held_()[0]; const Value us_71151 = c.fn->held_()[1]; const Value ahead3_71146 = c.fn->held_()[2];  Value q2_71165 = c[0]; 
return (equal(lane3_71144, TX(11838)) ? Value(true) : ({ const bool t166038 = (less(q2_71165, add(us_71151, Value(1.0)), 2) && !(equal(q2_71165, us_71151) && less(us_71151, Value(0.0), 1))); t166038 ? Value(t166038) : ahead3_71146; }));
}
// function 63533
Value w11332(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2];   
return ({ const Value t166547 = K2_71298; ({ const Value t166548[] = {g_71300, z_71301}; invoke(t166547, NM(1603), SITE(104097), t166548, uint32_t(2)); }); });
}
// function 68283
static Sleeper g11425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71573 = c[0]; 
Value o_71574 = ({ const Value t167809 = S44_71573; ({ const Value t167810[] = {TX(1135)}; invoke(t167809, NM(1138), SITE(105027), t167810, uint32_t(1)); }); }); Value k_71575 = ({ const Value t167811[] = {S44_71573}; call(G.breed_2178, undefined, t167811, uint32_t(1)); }); Value d_71576 = ({ const Value t167812 = S44_71573; ({ const Value t167813[] = {k_71575, o_71574}; invoke(t167812, NM(1139), SITE(105028), t167813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167814 = o_71574; ({ const Value t167815[] = {get(S44_71573, NM(7), SITE(105029)), get(S44_71573, NM(522), SITE(105030))}; invoke(t167814, NM(1136), SITE(105031), t167815, uint32_t(2)); }); })});
(void)({ const bool t167816 = true; set(d_71576, NM(1141), Value(t167816), SITE(105032)); t167816; });
(void)(co_await Each{({ const Value t167817 = o_71574; ({ const Value t167818[] = {TX(1239), Value(2.2)}; invoke(t167817, NM(1140), SITE(105033), t167818, uint32_t(2)); }); })});
(void)({ const bool t167819 = true; set(d_71576, NM(710), Value(t167819), SITE(105034)); t167819; });
(void)({ const bool t167820 = false; set(d_71576, NM(1143), Value(t167820), SITE(105035)); t167820; });
double t_71577 = 90.0;
Value buy2_71578 = ({ const Value t167821 = S44_71573; ({ const Value t167822[] = {({ const Value t167823 = o_71574; ({ const Value t167824[] = {({ const Value t167825 = S44_71573; ({ const Value t167826[] = {Value(16.0), Value(40.0)}; invoke(t167825, NM(126), SITE(105036), t167826, uint32_t(2)); }); })}; invoke(t167823, NM(606), SITE(105037), t167824, uint32_t(1)); }); })}; invoke(t167821, NM(453), SITE(105038), t167822, uint32_t(1)); }); });
while (((t_71577 > 0.0) && !truthy(get(buy2_71578, NM(862), SITE(105039))))) {
{
Value s2_71579 = ({ const Value t167827 = S44_71573; ({ const Value t167828[] = {Value(2.0), Value(6.0)}; invoke(t167827, NM(126), SITE(105040), t167828, uint32_t(2)); }); });
(void)(t_71577 = (t_71577 - num(s2_71579)));
Value m3_71580 = ({ const Value t167829 = S44_71573; ({ const Value t167830[] = {TX(597), TX(11921), TX(3003), TX(4715), TX(3032), (truthy(({ const Value t167831 = S44_71573; ({ const Value t167832[] = {Value(0.3)}; invoke(t167831, NM(124), SITE(105041), t167832, uint32_t(1)); }); })) ? TX(11922) : TX(597))}; invoke(t167829, NM(1137), SITE(105042), t167830, uint32_t(6)); }); });
(void)({ const bool t167833 = equal(m3_71580, TX(3003)); set(d_71576, NM(1009), Value(t167833), SITE(105043)); t167833; });
(void)({ const double t167834 = (equal(m3_71580, TX(4715)) ? 1.0 : 0.0); set(d_71576, NM(1006), Value(t167834), SITE(105044)); t167834; });
if (equal(m3_71580, TX(11921))) {
(void)({ const Value t167835[] = {S44_71573, d_71576}; call(G.bark_2179, undefined, t167835, uint32_t(2)); });
}
if (equal(m3_71580, TX(3032))) {
(void)({ const Value t167836 = S44_71573; ({ const Value t167837[] = {TX(1603), Value((-24.0)), d_71576}; invoke(t167836, NM(1122), SITE(105045), t167837, uint32_t(3)); }); });
}
if (equal(m3_71580, TX(11922))) {
(void)({ const Value t167838 = S44_71573; ({ const Value t167839[] = {TX(11922), Value((-18.0)), d_71576}; invoke(t167838, NM(1122), SITE(105046), t167839, uint32_t(3)); }); });
}
if (truthy(({ const Value t167840 = S44_71573; ({ const Value t167841[] = {Value(0.4)}; invoke(t167840, NM(124), SITE(105047), t167841, uint32_t(1)); }); }))) {
(void)({ const double t167842 = (-num(get(d_71576, NM(370), SITE(105048)))); set(d_71576, NM(370), Value(t167842), SITE(105049)); t167842; });
}
(void)(co_await Each{({ const Value t167843 = S44_71573; ({ const Value t167844[] = {s2_71579}; invoke(t167843, NM(859), SITE(105050), t167844, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167845 = S44_71573; ({ const Value t167846[] = {Value(function(w11426, "", 0, {buy2_71578}, 2)), Value(60.0)}; invoke(t167845, NM(1151), SITE(105051), t167846, uint32_t(2)); }); })});
(void)({ const bool t167847 = false; set(d_71576, NM(1009), Value(t167847), SITE(105052)); t167847; });
(void)({ const double t167848 = 0.0; set(d_71576, NM(1006), Value(t167848), SITE(105053)); t167848; });
(void)({ const double t167849 = 14.0; set(d_71576, NM(999), Value(t167849), SITE(105054)); t167849; });
(void)({ const Value t167850[] = {S44_71573, d_71576, Value((-20.0))}; call(G.bark_2179, undefined, t167850, uint32_t(3)); });
(void)({ const Value t167851 = S44_71573; ({ const Value t167852[] = {TX(11923), Value((-28.0)), d_71576, Value(1.2)}; invoke(t167851, NM(1122), SITE(105055), t167852, uint32_t(4)); }); });
(void)({ const double t167853 = 1.0; set(o_71574, NM(788), Value(t167853), SITE(105056)); t167853; });
(void)(co_await Each{({ const Value t167854 = o_71574; ({ const Value t167855[] = {get(S44_71573, NM(7), SITE(105057)), get(S44_71573, NM(522), SITE(105058))}; invoke(t167854, NM(1136), SITE(105059), t167855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167856 = o_71574; ({ const Value t167857[] = {TX(1239), Value(2.0)}; invoke(t167856, NM(1140), SITE(105060), t167857, uint32_t(2)); }); })});
(void)({ const bool t167859 = ({ const bool t167858 = false; set(d_71576, NM(1141), Value(t167858), SITE(105061)); t167858; }); set(d_71576, NM(710), Value(t167859), SITE(105062)); t167859; });
(void)({ const bool t167860 = true; set(d_71576, NM(1143), Value(t167860), SITE(105063)); t167860; });
(void)(co_await Each{({ const Value t167861 = o_71574; invoke(t167861, NM(143), SITE(105064), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snd 70265
Value w11572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72017 = c[0]; Value t170139 = c[1]; if (t170139.undef()) t170139 = Value((-14.0)); Value dB_72018 = t170139; Value t170140 = c[2]; if (t170140.undef()) t170140 = self; Value at19_72019 = t170140; Value t170141 = c[3]; if (t170141.undef()) t170141 = Value(0.0); Value wait_72020 = t170141; 
double dull_72021 = 0.0;
if (truthy(get(get(self, NM(1093), SITE(106764)), NM(1135), SITE(106765)))) {
{
(void)(dull_72021 = (truthy(({ const Value t170147 = ({ Value t170143; t170143 = ({ const Value t170144 = get(self, NM(1112), SITE(106766)); if (t170144.none()) goto L170142; get(t170144, NM(459), SITE(106767)); }); L170142: t170143; }); !truthy(t170147) ? t170147 : ({ const Value t170145 = G.DULL_2225; ({ const Value t170146[] = {k_72017}; invoke(t170145, NM(84), SITE(106768), t170146, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_72021) && !truthy(({ const Value t170148 = G.RADIO_2226; ({ const Value t170149[] = {k_72017}; invoke(t170148, NM(84), SITE(106769), t170149, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_72018 = Value(({ Value t170150 = dB_72018; (num(t170150) - (truthy(dull_72021) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t170151 = get(get(self, NM(1093), SITE(106770)), NM(143), SITE(106771)); ({ const Value t170152[] = {made(SHAPE(1790), {k_72017, dB_72018, ({ const Value t170156 = ({ Value t170154; t170154 = ({ const Value t170155 = at19_72019; if (t170155.none()) goto L170153; get(t170155, NM(7), SITE(106772)); }); L170153: t170154; }); !t170156.none() ? t170156 : get(self, NM(7), SITE(106773)); }), ({ const Value t170160 = ({ Value t170158; t170158 = ({ const Value t170159 = at19_72019; if (t170159.none()) goto L170157; get(t170159, NM(522), SITE(106774)); }); L170157: t170158; }); !t170160.none() ? t170160 : get(self, NM(522), SITE(106775)); }), wait_72020, Value(dull_72021)})}; invoke(t170151, NM(2), SITE(106776), t170152, uint32_t(1)); }); });
return undefined;
}
// function 70377
Value w11583(const Call& c) { (void)c;     Value a2_72070 = c[0]; 
return Value(((((!truthy(get(a2_72070, NM(1152), SITE(106937))) && !truthy(get(a2_72070, NM(638), SITE(106938)))) && !truthy(get(a2_72070, NM(1167), SITE(106939)))) && !truthy(get(a2_72070, NM(1144), SITE(106940)))) && less(get(a2_72070, NM(522), SITE(106941)), Value(24.0), 0)));
}
// function 70495
Value w11594(const Call& c) { (void)c;     Value t2_72113 = c[0]; 
return Value(!truthy(get(t2_72113, NM(1633), SITE(107172))));
}
// cone 71098
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72666 = c[0]; Value a2_72667 = c[1]; Value x_72668 = c[2]; Value y_72669 = c[3]; Value m3_72670 = c[4]; Value t_72671 = c[5]; Value line10_72672 = c[6]; 
return ({ const Value t171542 = ({ const Value t171541[] = {K2_72666, a2_72667, x_72668, y_72669, m3_72670, line10_72672}; call(G.pen2_2236, undefined, t171541, uint32_t(6)); }); ({ const Value t171543[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t171544[] = {TX(11999)}; call(t_72671, undefined, t171544, uint32_t(1)); })}; invoke(t171542, NM(509), SITE(107938), t171543, uint32_t(2)); }); });
}
// smoke 71225
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72800 = c[0]; Value a2_72801 = c[1]; Value x_72802 = c[2]; Value y_72803 = c[3]; Value m3_72804 = c[4]; Value t_72805 = c[5]; 
Value P15_72806 = ({ const Value t171780[] = {K2_72800, a2_72801, x_72802, y_72803, m3_72804}; call(G.pen2_2236, undefined, t171780, uint32_t(5)); });
(void)({ const Value t171781 = get(K2_72800, NM(186), SITE(108059)); invoke(t171781, NM(35), SITE(108060), nullptr, uint32_t(0)); });
{ double i_72807 = 0.0;
for (; (i_72807 < 7.0); (i_72807 = (i_72807 + 1.0))) {
{
Value u_72808 = ({ Value t171783 = get(K2_72800, NM(507), SITE(108061)); f379(t171783, 0.3, i_72807, Value(7.0), undefined); });
(void)({ Value t171787 = get(K2_72800, NM(186), SITE(108063)); ({ const double t171786 = ({ Value t171785 = ({ const Value t171784 = get(a2_72801, NM(1166), SITE(108062)); truthy(t171784) ? t171784 : Value(0.35); }); (num(t171785) * (1.0 - num(u_72808))); }); set(t171787, NM(30), Value(t171786), SITE(108064)); t171786; }); });
(void)({ const Value t171788 = P15_72806; ({ const Value t171789[] = {Value(({ double t171791 = (0.25 * std::sin(({ double t171790 = (num(u_72808) * 5.0); (t171790 + (i_72807 * 2.0)); }))); (t171791 + (num(u_72808) * 0.5)); })), ({ Value t171793 = ({ const Value t171792 = get(a2_72801, NM(140), SITE(108065)); truthy(t171792) ? t171792 : Value(0.9); }); add(t171793, Value((num(u_72808) * 2.0))); }), Value((0.12 + (0.35 * num(u_72808)))), ({ const Value t171794[] = {({ const Value t171795 = get(a2_72801, NM(792), SITE(108066)); truthy(t171795) ? t171795 : TX(821); })}; call(t_72805, undefined, t171794, uint32_t(1)); }), Value(false)}; invoke(t171788, NM(349), SITE(108067), t171789, uint32_t(5)); }); });
}
} }
(void)({ const Value t171796 = get(K2_72800, NM(186), SITE(108068)); invoke(t171796, NM(40), SITE(108069), nullptr, uint32_t(0)); });
return undefined;
}
// horn 71304
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72884 = c[0]; Value a2_72885 = c[1]; Value x_72886 = c[2]; Value y_72887 = c[3]; Value m3_72888 = c[4]; Value t_72889 = c[5]; 
Value P15_72890 = ({ const Value t171904[] = {K2_72884, a2_72885, x_72886, y_72887, m3_72888}; call(G.pen2_2236, undefined, t171904, uint32_t(5)); });
(void)({ const Value t171905 = P15_72890; ({ const Value t171906[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t171907[] = {TX(889)}; call(t_72889, undefined, t171907, uint32_t(1)); }), Value(0.09)}; invoke(t171905, NM(49), SITE(108141), t171906, uint32_t(3)); }); });
(void)({ const Value t171908 = P15_72890; ({ const Value t171909[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t171910[] = {TX(889)}; call(t_72889, undefined, t171910, uint32_t(1)); })}; invoke(t171908, NM(509), SITE(108142), t171909, uint32_t(2)); }); });
return undefined;
}
// function 71432
Value w11759(const Call& c) { (void)c;   const Value K2_72967 = c.fn->held_()[0];  Value g_72968 = c[0]; 
return made(SHAPE(1814), {get(g_72968, NM(522), SITE(108364)), g_72968, Value(function(w11760, "draw", 0, {K2_72967, g_72968}, 2))});
}
// draw 71432
Value w11760(const Call& c) { (void)c;   const Value K2_72967 = c.fn->held_()[0]; const Value g_72968 = c.fn->held_()[1];   
return f1940(K2_72967, g_72968);
}
// caliper 72930
Value w11834(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2439;
}
// hub 72949
Value w11853(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_2441;
}
// wheel 72975
Value w11879(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2437;
}
// function 74515
Value w11983(const Call& c) { (void)c;     Value __74032 = c[0]; Value i_74033 = c[1]; 
return Value((Jmod(num(i_74033), 32.0) == 0.0));
}
// clutch 78261
Value w12242(const Call& c) { (void)c;     Value p_75902 = c[0]; Value t178951 = c[1]; if (t178951.undef()) t178951 = Value(object()); Value s2_75903 = t178951; 
(void)({ const Value t178952 = p_75902; ({ const Value t178953[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_75903, NM(1398), SITE(113521))) ? TX(12099) : TX(4514))}; invoke(t178952, NM(472), SITE(113522), t178953, uint32_t(5)); }); });
(void)({ const Value t178954 = p_75902; ({ const Value t178955[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1832)}; invoke(t178954, NM(472), SITE(113523), t178955, uint32_t(5)); }); });
for (Walk t178956(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t178956.next();) { Value a2_75904 = t178956.now();
(void)({ const Value t178957 = p_75902; ({ const Value t178958[] = {Value(0.008), a2_75904, Value(0.007), TX(4148), Value(0.0)}; invoke(t178957, NM(171), SITE(113524), t178958, uint32_t(5)); }); });
}
return undefined;
}
// function 78570
Value w12282(const Call& c) { (void)c;     Value p2_76049 = c[0]; 
(void)({ const Value t179488 = p2_76049; ({ const Value t179489[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12130), Value(1.0)}; invoke(t179488, NM(61), SITE(113806), t179489, uint32_t(6)); }); });
(void)({ const Value t179490 = p2_76049; ({ const Value t179491[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4979), TX(4310), Value(0.01), Value(0.012)}; invoke(t179490, NM(61), SITE(113807), t179491, uint32_t(8)); }); });
(void)({ const Value t179492 = p2_76049; ({ const Value t179493[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12191), Value(0.0)}; invoke(t179492, NM(472), SITE(113808), t179493, uint32_t(6)); }); });
return undefined;
}
// function 79100
Value w12362(const Call& c) { (void)c;     Value n3_76271 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_76271) * 0.228))), Value(1.02)});
}
// hopbine 79241
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76344 = c[0]; 
return made(SHAPE(3), {({ const Value t180096[] = {s2_76344, Value(0.0), Value(1.0)}; call(G.climber_2536, undefined, t180096, uint32_t(3)); })});
}
// alike 82086
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value l_77315 = c[0]; 
for (Walk t181976(({ const Value t181977 = l_77315; truthy(t181977) ? t181977 : Value(array()); })); t181976.next();) { Value s2_77316 = t181976.now();
for (Walk t181978(listed({s2_77316, get(s2_77316, NM(58), SITE(115342)), get(s2_77316, NM(1550), SITE(115343)), get(s2_77316, NM(57), SITE(115344)), get(s2_77316, NM(1970), SITE(115345))})); t181978.next();) { Value q2_77317 = t181978.now();
{
for (Walk t181979(({ const Value t181983 = ({ Value t181981; t181981 = ({ const Value t181982 = q2_77317; if (t181982.none()) goto L181980; get(t181982, NM(51), SITE(115346)); }); L181980: t181981; }); truthy(t181983) ? t181983 : Value(array()); })); t181979.next();) { Value p_77318 = t181979.now();
if (less(({ const Value t181984[] = {p_77318}; call(G.turning_2680, undefined, t181984, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181985 = p_77318; invoke(t181985, NM(59), SITE(115347), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181987; t181987 = ({ const Value t181988 = q2_77317; if (t181988.none()) goto L181986; get(t181988, NM(51), SITE(115348)); }); L181986: t181987; }))) {
{
Value all6_77319 = ({ const Value t181989[] = {({ Arr* t181990 = array(3); spread(t181990, get(q2_77317, NM(51), SITE(115349))); spread(t181990, ({ const Value t181991 = get(q2_77317, NM(53), SITE(115350)); truthy(t181991) ? t181991 : Value(array()); })); spread(t181990, (truthy(get(q2_77317, NM(52), SITE(115352))) ? listed({get(q2_77317, NM(52), SITE(115351))}) : Value(array()))); Value{t181990}; })}; construct(global(NM(306), SITE(115353)), t181989, uint32_t(1)); });
double lo_77320 = 9.0; double hi_77321 = (-9.0);
for (Walk t181992(all6_77319); t181992.next();) { Value p_77322 = t181992.now();
for (Walk t181993(p_77322); t181993.next();) { const Value t181994 = listOf(t181993.now()); Value y_77323 = element(t181994, 1.0);
{
(void)(lo_77320 = Jmin(lo_77320, num(y_77323)));
(void)(hi_77321 = Jmax(hi_77321, num(y_77323)));
}
}
}
if ((lo_77320 > 0.08)) {
for (Walk t181995(({ const Value t181996[] = {({ const Value t181998 = ({ Arr* t181997 = array(1); spread(t181997, all6_77319); Value{t181997}; }); invoke(t181998, NM(212), SITE(115354), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(115355)), t181996, uint32_t(1)); })); t181995.next();) { Value o_77324 = t181995.now();
(void)({ const double t182003 = ({ double t182002 = ({ double t182001 = ({ Value t181999 = element(o_77324, 1.0); (num(t181999) - lo_77320); }); (t182001 / ({ double t182000 = hi_77321; (t182000 - lo_77320); })); }); (t182002 * hi_77321); }); put(o_77324, Value(1.0), Value(t182003)); t182003; });
}
}
}
}
}
}
}
return l_77315;
}
// vinehamlet 87789
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77854 = c[0]; Value i_77855 = c[1]; Value T6_77856 = c[2]; 
Value P15_77857 = f419(K2_77854, T6_77856, made(SHAPE(965), {({ const Value t183408 = K2_77854; ({ const Value t183409[] = {Value(0.7), get(T6_77856, NM(302), SITE(116143))}; invoke(t183408, NM(34), SITE(116144), t183409, uint32_t(2)); }); })})); double n3_77858 = (6.0 + double(i32((num(({ const Value t183410 = T6_77856; ({ const Value t183411[] = {Value(1.0)}; invoke(t183410, NM(61), SITE(116145), t183411, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77859 = 1.0;
for (; (q2_77859 >= 0.0); (q2_77859 = (q2_77859 - 1.0))) {
{
if (!truthy(q2_77859)) {
{
(void)({ const Value t183413 = P15_77857; ({ const Value t183414[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183413, NM(282), SITE(116146), t183414, uint32_t(8)); }); });
(void)({ const Value t183415 = P15_77857; ({ const Value t183416[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77855, NM(516), SITE(116147)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183415, NM(495), SITE(116148), t183416, uint32_t(10)); }); });
(void)({ const Value t183417[] = {P15_77857, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77855, NM(516), SITE(116149)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2730, undefined, t183417, uint32_t(8)); });
}
}
{ double e_77860 = 0.0;
for (; ({ double t183419 = e_77860; (t183419 < (n3_77858 - (q2_77859 * 2.0))); }); (e_77860 = (e_77860 + 1.0))) {
{
double a2_77861 = ({ double t183424 = (({ double t183420 = (e_77860 - (n3_77858 / 2.0)); (t183420 + q2_77859); }) * 12.0); (t183424 + (5.0 * num(({ const Value t183421 = T6_77856; ({ const Value t183422[] = {Value(2.0), Value(({ double t183423 = e_77860; (t183423 + (q2_77859 * 9.0)); }))}; invoke(t183421, NM(61), SITE(116150), t183422, uint32_t(2)); }); })))); }); double b_77862 = ((q2_77859 * 6.0) - 1.0); double w_77863 = (8.0 + (3.0 * num(({ const Value t183425 = T6_77856; ({ const Value t183426[] = {Value(3.0), Value(({ double t183427 = e_77860; (t183427 + (q2_77859 * 9.0)); }))}; invoke(t183425, NM(61), SITE(116151), t183426, uint32_t(2)); }); })))); bool stone3_77864 = less(({ const Value t183428 = T6_77856; ({ const Value t183429[] = {Value(4.0), Value(({ double t183430 = e_77860; (t183430 + (q2_77859 * 9.0)); }))}; invoke(t183428, NM(61), SITE(116152), t183429, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77864) {
(void)({ const Value t183431 = P15_77857; ({ const Value t183432[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(7.6), Value(3.0), ({ Value t183435 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t183435, double(i32((num(({ const Value t183433 = T6_77856; ({ const Value t183434[] = {Value(5.0), Value(e_77860)}; invoke(t183433, NM(61), SITE(116153), t183434, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t183431, NM(494), SITE(116154), t183432, uint32_t(8)); }); });
} else {
{
(void)({ const Value t183436 = P15_77857; ({ const Value t183437[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t183436, NM(494), SITE(116155), t183437, uint32_t(8)); }); });
(void)({ const Value t183438 = P15_77857; ({ const Value t183439[] = {Value(a2_77861), Value(b_77862), Value(w_77863), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t183438, NM(488), SITE(116156), t183439, uint32_t(5)); }); });
}
}
(void)({ const Value t183440 = P15_77857; ({ const Value t183441[] = {Value((a2_77861 + 1.4)), Value((b_77862 + 1.4)), Value(2.0), Value(2.0), Value((w_77863 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t183443 = ({ Value t183442 = get(i_77855, NM(516), SITE(116157)); add(t183442, Value(e_77860)); }); add(t183443, Value((q2_77859 * 20.0))); })}; invoke(t183440, NM(495), SITE(116158), t183441, uint32_t(9)); }); });
if (!truthy(q2_77859)) {
(void)({ const Value t183444 = P15_77857; ({ const Value t183445[] = {Value(((a2_77861 + (w_77863 / 2.0)) - 0.6)), Value(b_77862), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t183444, NM(488), SITE(116159), t183445, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// out3 88017
Value w12639(const Call& c) { (void)c;     Value K2_77995 = c[0]; 
return Value((less(get(get(K2_77995, NM(504), SITE(116443)), NM(542), SITE(116444)), Value(0.3), 0) && less(get(get(K2_77995, NM(207), SITE(116445)), NM(577), SITE(116446)), Value((-14.0)), 1)));
}
// ropeOf 88047
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78036 = c[0]; Value i_78037 = c[1]; 
double dir_78038 = (truthy(double(i32(num(get(i_78037, NM(516), SITE(116484)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_78039 = Value(function(w12651, "X", 1, {i_78037, Value(dir_78038)}, 2)); Value l_78040 = ({ Arr* t183859 = array(3); t183859->push(listed({Value(4.0), add(({ const Value t183860 = get(K2_78036, NM(515), SITE(116485)); ({ const Value t183861[] = {f12651(Value(4.0), i_78037, dir_78038)}; invoke(t183860, NM(42), SITE(116486), t183861, uint32_t(1)); }); }), Value(15.5))})); spread(t183859, ({ const Value t183862 = G.TOWERS_2751; ({ const Value t183863[] = {Value(function(w12652, "", 1, {K2_78036, X_78039, i_78037, Value(dir_78038)}, 2))}; invoke(t183862, NM(16), SITE(116487), t183863, uint32_t(1)); }); })); t183859->push(listed({Value(940.0), add(({ const Value t183864 = get(K2_78036, NM(104), SITE(116488)); ({ const Value t183865[] = {f12651(Value(940.0), i_78037, dir_78038), Value(940.0)}; invoke(t183864, NM(81), SITE(116489), t183865, uint32_t(2)); }); }), Value(9.0))})); Value{t183859}; });
return made(SHAPE(1894), {X_78039, Value(dir_78038), l_78040, Value(function(w12653, "y", 1, {l_78040}, 0))});
}
// apres 88321
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78173 = c[0]; Value i_78174 = c[1]; Value T6_78175 = c[2]; 
Value P15_78176 = f419(K2_78173, T6_78175, undefined); Value sd_78177 = get(i_78174, NM(516), SITE(116747));
(void)({ Value t184310 = ({ const Value t184306 = P15_78176; ({ const Value t184307[] = {Value((-19.0))}; invoke(t184306, NM(481), SITE(116748), t184307, uint32_t(1)); }); }); Value t184311 = ({ const Value t184308 = P15_78176; ({ const Value t184309[] = {Value(0.0)}; invoke(t184308, NM(485), SITE(116749), t184309, uint32_t(1)); }); }); Value t184312 = get(P15_78176, NM(302), SITE(116750)); f536(K2_78173, t184310, t184311, t184312, made(SHAPE(505), {Value(15.0), Value(1.0), sd_78177, Value(true)})); });
(void)({ const Value t184313 = P15_78176; ({ const Value t184314[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t184313, NM(488), SITE(116751), t184314, uint32_t(5)); }); });
(void)({ const Value t184315 = P15_78176; ({ const Value t184316[] = {(truthy(({ const Value t184317[] = {K2_78173}; call(G.snowy_2742, undefined, t184317, uint32_t(1)); })) ? TX(12337) : TX(12338)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184315, NM(39), SITE(116752), t184316, uint32_t(5)); }); });
(void)({ const Value t184318 = P15_78176; ({ const Value t184319[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t184318, NM(488), SITE(116753), t184319, uint32_t(5)); }); });
(void)({ const Value t184320 = P15_78176; ({ const Value t184321[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2736}; invoke(t184320, NM(487), SITE(116754), t184321, uint32_t(2)); }); });
(void)({ const Value t184322 = P15_78176; ({ const Value t184323[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_78176, NM(190), SITE(116755)), Value(1.0)}; invoke(t184322, NM(210), SITE(116756), t184323, uint32_t(3)); }); });
(void)({ const Value t184324 = P15_78176; ({ const Value t184325[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t184324, NM(210), SITE(116757), t184325, uint32_t(3)); }); });
(void)({ const Value t184326 = P15_78176; ({ const Value t184327[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t184326, NM(488), SITE(116758), t184327, uint32_t(5)); }); });
(void)({ const Value t184328 = P15_78176; ({ const Value t184329[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t184328, NM(488), SITE(116759), t184329, uint32_t(5)); }); });
{ double e_78178 = 0.0;
for (; (e_78178 <= 12.0); (e_78178 = (e_78178 + 1.0))) {
(void)({ const Value t184331 = P15_78176; ({ const Value t184332[] = {Value((1.8 + (e_78178 * 1.2))), Value(2.45), Value(2.0), ({ Value t184333 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t184333, Jmod(e_78178, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t184331, NM(133), SITE(116760), t184332, uint32_t(6)); }); });
} }
(void)({ const Value t184334 = P15_78176; ({ const Value t184335[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.42), Value(0.3)}; invoke(t184334, NM(498), SITE(116761), t184335, uint32_t(6)); }); });
(void)({ const Value t184336 = P15_78176; ({ const Value t184337[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.3), Value(0.3)}; invoke(t184336, NM(498), SITE(116762), t184337, uint32_t(6)); }); });
if ((less(get(get(K2_78173, NM(504), SITE(116763)), NM(542), SITE(116764)), Value(0.5), 0) && less(get(K2_78173, NM(633), SITE(116765)), Value(9.5), 1))) {
{
double busy3_78179 = (truthy(({ const Value t184338[] = {K2_78173}; call(G.snowy_2742, undefined, t184338, uint32_t(1)); })) ? ((less(get(K2_78173, NM(633), SITE(116766)), Value(14.5), 1) && less(get(K2_78173, NM(633), SITE(116767)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_78180 = 0.0;
for (; (e_78180 < busy3_78179); (e_78180 = (e_78180 + 1.0))) {
(void)({ const Value t184340 = K2_78173; ({ const Value t184341[] = {Value(({ double t184344 = ({ double t184342 = (num(get(i_78174, NM(103), SITE(116768))) - 2.0); (t184342 + (e_78180 * 1.45)); }); (t184344 + (0.5 * num(({ const Value t184343[] = {sd_78177, Value(e_78180)}; call(G.hash_268, undefined, t184343, uint32_t(2)); })))); })), Value(({ double t184345 = (num(get(i_78174, NM(522), SITE(116769))) - 1.4); (t184345 - (Jmod(e_78180, 3.0) * 0.7)); })), ({ Obj* t184346 = object(7); copyInto(t184346, ({ const Value t184347 = K2_78173; ({ const Value t184348[] = {Value(double(i32(num(add(sd_78177, Value((e_78180 * 5.0))))) & i32(4095.0)))}; invoke(t184347, NM(578), SITE(116770), t184348, uint32_t(1)); }); })); t184346->put(NM(370), Value((truthy(double(i32(e_78180) & i32(1.0))) ? 1.0 : (-1.0)))); t184346->put(NM(361), (truthy(({ const Value t184351 = ({ const Value t184349[] = {K2_78173}; call(G.snowy_2742, undefined, t184349, uint32_t(1)); }); !truthy(t184351) ? t184351 : Value((std::sin(({ double t184350 = (num(get(K2_78173, NM(507), SITE(116771))) * 3.4); (t184350 + (e_78180 * 1.7)); })) > 0.55)); })) ? TX(1417) : ((Jmod(e_78180, 4.0) == 2.0) ? TX(1324) : TX(509)))); t184346->put(NM(818), TX(1501)); t184346->put(NM(84), (truthy(double(i32(e_78180) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))); t184346->put(NM(297), Value((truthy(({ const Value t184352[] = {K2_78173}; call(G.snowy_2742, undefined, t184352, uint32_t(1)); })) ? 3.0 : 0.0))); t184346->put(NM(597), ({ Value t184353 = G.CAPS_2738; element(t184353, Jmod(e_78180, 6.0)); })); Value{t184346}; })}; invoke(t184340, NM(579), SITE(116772), t184341, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t184354[] = {K2_78173}; call(G.snowy_2742, undefined, t184354, uint32_t(1)); }))) {
(void)({ const Value t184355 = P15_78176; ({ const Value t184356[] = {({ const Value t184357 = global(NM(122), SITE(116773)); ({ const Value t184358[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12678, "", 2, {}, 2))}; invoke(t184357, NM(123), SITE(116774), t184358, uint32_t(2)); }); }), ({ Value t184359 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t184359, double(i32(num(sd_78177)) & i32(1.0))); }), Value(1.1)}; invoke(t184355, NM(210), SITE(116775), t184356, uint32_t(3)); }); });
}
return undefined;
}
// crag 88405
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78219 = c[0]; Value X_78220 = c[1]; Value z_78221 = c[2]; 
return ({ const Value t184427[] = {({ Value t184430 = ({ const Value t184428[] = {sd_78219, Value((1660.0 + double(i32((num(z_78221) / 700.0)) | i32(0.0)))), Value((num(X_78220) / ((num(z_78221) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t184428, uint32_t(3)); }); add(t184430, Value((0.12 * num(({ const Value t184429[] = {sd_78219, Value(1661.0), Value((num(X_78220) / ((num(z_78221) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t184429, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t184427, uint32_t(3)); });
}
// shoreAt 88408
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value w_78222 = c[0]; Value X_78223 = c[1]; 
if ((!equal(G.shoresOf_2775, w_78222) || less(get(G.SHORES_2774, NM(111), SITE(116819)), Value(4000.0), 1))) {
{
(void)({ const Value t184431 = G.SHORES_2774; invoke(t184431, NM(478), SITE(116820), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2775 = w_78222);
}
}
Value v_78224 = ({ const Value t184432 = G.SHORES_2774; ({ const Value t184433[] = {X_78223}; invoke(t184432, NM(75), SITE(116821), t184433, uint32_t(1)); }); });
if (({ Value t184434 = v_78224; equal(t184434, ({ 0.0; undefined; })); })) {
(void)({ const Value t184435 = G.SHORES_2774; ({ const Value t184436[] = {X_78223, (v_78224 = ({ const Value t184437[] = {w_78222, X_78223}; call(G.far3_1114, undefined, t184437, uint32_t(2)); }))}; invoke(t184435, NM(76), SITE(116822), t184436, uint32_t(2)); }); });
}
return v_78224;
}
// single 88462
Value w12703(const Call& c) { (void)c;     Value f3_78286 = c[0]; 
return Value(function(w12704, "", 3, {f3_78286}, 2));
}
// bath 88790
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value e_78466 = c[0]; 
return ({ const bool t184860 = (less(get(e_78466, NM(560), SITE(117088)), Value(160.0), 1) && less(get(e_78466, NM(560), SITE(117089)), Value(250.0), 0)); !t184860 ? Value(t184860) : ({ const Value t184859[] = {e_78466}; call(G.day2_2798, undefined, t184859, uint32_t(1)); }); });
}
// cold 89534
Value w12821(const Call& c) { (void)c;     Value e_78801 = c[0]; 
return Value(less(get(e_78801, NM(559), SITE(117531)), Value(0.5), 1));
}
// function 89538
Value w12826(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78805 = c.fn->held_()[0]; const Value down5_78806 = c.fn->held_()[1]; const Value flat12_78807 = c.fn->held_()[2]; const Value tall2_78808 = c.fn->held_()[3];  Value X_78809 = c[0]; Value z_78810 = c[1]; Value base11_78811 = c[2]; Value k_78812 = c[3]; Value sd_78813 = c[4]; 
double off3_78814 = Jmax(0.0, (num(z_78810) - 36.0)); double n3_78815 = ({ double t185556 = ({ double t185554 = (num(({ const Value t185552[] = {sd_78813, k_78812, Value((num(X_78809) / ((num(z_78810) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t185552, uint32_t(3)); })) * 0.6); (t185554 + (num(({ const Value t185553[] = {sd_78813, add(k_78812, Value(40.0)), Value((num(X_78809) / ((num(z_78810) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t185553, uint32_t(3)); })) * 0.28)); }); (t185556 + (num(({ const Value t185555[] = {sd_78813, add(k_78812, Value(80.0)), Value((num(X_78809) / ((num(z_78810) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t185555, uint32_t(3)); })) * 0.12)); }); Value side8_78816 = ({ const Value t185557[] = {Value(((num(({ const Value t185558[] = {sd_78813, Value(610.0), Value((num(X_78809) / 2600.0))}; call(G.noise_269, undefined, t185558, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t185557, uint32_t(3)); }); Value near14_78817 = add(add(base11_78811, Value(({ double t185560 = ((Jmin(off3_78814, 620.0) * num((less(side8_78816, Value(0.0), 1) ? up6_78805 : down5_78806))) * num(side8_78816)); (t185560 * num(({ const Value t185559[] = {Value(off3_78814), Value(0.0), flat12_78807}; call(G.ease_267, undefined, t185559, uint32_t(3)); }))); }))), Value(((off3_78814 * 0.035) * n3_78815)));
if (less(z_78810, Value(500.0), 0)) {
return near14_78817;
}
Value open11_78818 = ({ const Value t185561[] = {({ const Value t185562[] = {sd_78813, add(Value(614.0), k_78812), Value((num(X_78809) / (num(z_78810) * 1.5)))}; call(G.noise_269, undefined, t185562, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t185561, uint32_t(3)); }); double r4_78819 = (1.0 - std::fabs(num(({ const Value t185563[] = {sd_78813, k_78812, Value((num(X_78809) / ((num(z_78810) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t185563, uint32_t(3)); })))); double far8_78820 = ({ Value t185566 = add(base11_78811, Value((({ double t185564 = (num(z_78810) * num(tall2_78808)); (t185564 * (0.28 + (0.72 * num(open11_78818)))); }) * ((0.45 + ((0.55 * r4_78819) * r4_78819)) + (0.22 * n3_78815))))); (num(t185566) - (less(side8_78816, Value(0.0), 0) ? ({ double t185565 = (num(down5_78806) * 260.0); (t185565 * (-num(side8_78816))); }) : 0.0)); });
return ({ const Value t185567[] = {near14_78817, Value(far8_78820), ({ const Value t185568[] = {Value(std::log(num(z_78810))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t185568, uint32_t(3)); })}; call(G.mix3_265, undefined, t185567, uint32_t(3)); });
}
// dwarf 89820
Value w12842(const Call& c) { (void)c;     Value set8_78853 = c[0]; Value h4_78854 = c[1]; Value S44_78855 = c[2]; 
return get(S44_78855, NM(1110), SITE(117549));
}
// ocotillo 90088
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79011 = c[0]; 
Value m3_79012 = Value(array()); double n3_79013 = 7.0;
{ double i_79014 = 0.0;
for (; (i_79014 < n3_79013); (i_79014 = (i_79014 + 1.0))) {
{
double a2_79015 = ({ double t185958 = ((i_79014 - ((n3_79013 - 1.0) / 2.0)) * 0.19); (t185958 + (0.08 * (num(({ const Value t185957[] = {s2_79011, Value(i_79014)}; call(G.hash_268, undefined, t185957, uint32_t(2)); })) - 0.5))); }); double L5_79016 = (0.74 + (0.26 * num(({ const Value t185959[] = {s2_79011, Value(i_79014), Value(2.0)}; call(G.hash_268, undefined, t185959, uint32_t(3)); })))); double x_79017 = (std::sin(a2_79015) * L5_79016); double y_79018 = (std::cos(a2_79015) * L5_79016);
(void)({ const Value t185960 = m3_79012; ({ const Value t185961[] = {({ const Value t185962[] = {Value(0.0), Value(0.0), Value((x_79017 * 0.5)), Value((y_79018 * 0.56)), Value(0.008)}; call(G.stick_2857, undefined, t185962, uint32_t(5)); }), ({ const Value t185963[] = {Value((x_79017 * 0.5)), Value((y_79018 * 0.56)), Value(x_79017), Value(y_79018), Value(0.008), Value(0.011)}; call(G.stick_2857, undefined, t185963, uint32_t(6)); })}; invoke(t185960, NM(2), SITE(117771), t185961, uint32_t(2)); }); });
}
} }
return ({ const Value t185964[] = {m3_79012}; call(G.many_2855, undefined, t185964, uint32_t(1)); });
}
// pinyon 90190
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79101 = c[0]; 
double lean6_79102 = ((num(({ const Value t186068[] = {s2_79101, Value(1.0)}; call(G.hash_268, undefined, t186068, uint32_t(2)); })) - 0.5) * 0.12); Value m3_79103 = listed({({ const Value t186069[] = {Value(0.0), Value(0.0), Value(lean6_79102), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2857, undefined, t186069, uint32_t(6)); })}); double n3_79104 = 11.0;
{ double i_79106 = 0.0;
for (; (i_79106 < n3_79104); (i_79106 = (i_79106 + 1.0))) {
{
Value a2_79107 = add(Value((i_79106 * 2.4)), s2_79101); double q2_79108 = std::sqrt(((i_79106 + 0.4) / n3_79104)); double x_79109 = (lean6_79102 + ((std::cos(num(a2_79107)) * 0.34) * q2_79108)); double y_79110 = (0.56 + ((std::sin(num(a2_79107)) * 0.33) * q2_79108));
(void)({ const Value t186071 = m3_79103; ({ const Value t186072[] = {({ const Value t186073[] = {Value(({ double t186074 = (num(s2_79101) * 5.0); (t186074 + i_79106); })), Value(x_79109), Value(y_79110), Value((0.15 + (0.07 * num(({ const Value t186075[] = {s2_79101, Value(i_79106), Value(3.0)}; call(G.hash_268, undefined, t186075, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2864, undefined, t186073, uint32_t(5)); })}; invoke(t186071, NM(2), SITE(117793), t186072, uint32_t(1)); }); });
}
} }
(void)({ const Value t186076 = m3_79103; ({ const Value t186077[] = {({ const Value t186078[] = {s2_79101, Value(lean6_79102), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2864, undefined, t186078, uint32_t(5)); })}; invoke(t186076, NM(2), SITE(117794), t186077, uint32_t(1)); }); });
Value g_79105 = ({ const Value t186079[] = {m3_79103}; call(G.many_2855, undefined, t186079, uint32_t(1)); });
(void)({ const Value t186081 = listed({({ const Value t186080[] = {Value(0.0), Value(0.0), Value((lean6_79102 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2857, undefined, t186080, uint32_t(6)); })}); set(g_79105, NM(53), t186081, SITE(117795)); t186081; });
return g_79105;
}
// cutColor 91720
Value w13011(const Call& c) { (void)c;     Value col_79799 = c[0]; 
Value q2_79800 = ({ const Value t188315 = col_79799; ({ const Value t188316[] = {regex(TX(12603), "g")}; invoke(t188315, NM(309), SITE(119245), t188316, uint32_t(1)); }); });
return ({ const Value t188319 = q2_79800; !truthy(t188319) ? t188319 : Value((({ double t188318 = ({ double t188317 = num(element(q2_79800, 0.0)); (t188317 + num(element(q2_79800, 1.0))); }); (t188318 + num(element(q2_79800, 2.0))); }) > 330.0)); });
}
// function 92396
Value w13078(const Call& c) { (void)c;   const Value q2_80087 = c.fn->held_()[0];  Value o_80090 = c[0]; 
return Value(((std::fabs(({ Value t188815 = get(o_80090, NM(103), SITE(119479)); (num(t188815) - num(get(q2_80087, NM(103), SITE(119480)))); })) < 170.0) || ({ Value t188816 = get(o_80090, NM(603), SITE(119481)); equal(t188816, get(q2_80087, NM(603), SITE(119482))); })));
}
// palmRow 92470
Value w13079(const Call& c) { (void)c;     Value town2_80091 = c[0]; 
return Value(function(w13080, "", 3, {town2_80091}, 2));
}
// strat 93208
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value u_80181 = c[0]; 
if (less(u_80181, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_80182 = 1.0;
for (; ({ double t188950 = i_80182; less(Value(t188950), lengthOf(G.WAY3_2976, SITE(119615)), 0); }); (i_80182 = (i_80182 + 1.0))) {
if (less(u_80181, element(({ Value t188951 = G.WAY3_2976; element(t188951, i_80182); }), 0.0), 3)) {
{
const Value t188953 = listOf(({ Value t188952 = G.WAY3_2976; element(t188952, (i_80182 - 1.0)); })); Value a2_80183 = element(t188953, 0.0); Value h4_80184 = element(t188953, 1.0); const Value t188955 = listOf(({ Value t188954 = G.WAY3_2976; element(t188954, i_80182); })); Value b_80185 = element(t188955, 0.0); Value g_80186 = element(t188955, 1.0);
return ({ const Value t188956[] = {g_80186, h4_80184, Value(({ double t188957 = (num(u_80181) - num(b_80185)); (t188957 / (num(a2_80183) - num(b_80185))); }))}; call(G.mix3_265, undefined, t188956, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// edge5 93218
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80191 = c[0]; Value X_80192 = c[1]; 
Value q2_80193 = ({ Value t188962 = ({ const Value t188960[] = {sd_80191, Value(1961.0), Value((num(X_80192) / 760.0))}; call(G.noise_269, undefined, t188960, uint32_t(3)); }); add(t188962, Value((0.35 * num(({ const Value t188961[] = {sd_80191, Value(1962.0), Value((num(X_80192) / 190.0))}; call(G.noise_269, undefined, t188961, uint32_t(3)); }))))); });
return Value((less(q2_80193, Value((-0.34)), 1) ? 56.0 : ({ double t188965 = (56.0 + (290.0 * num(({ const Value t188963[] = {Value(((-0.34) - num(q2_80193))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t188963, uint32_t(3)); })))); (t188965 + (14.0 * num(({ const Value t188964[] = {sd_80191, Value(1963.0), Value((num(X_80192) / 60.0))}; call(G.noise_269, undefined, t188964, uint32_t(3)); })))); })));
}
// tint4 94216
Value f13206(Value e_80637, Value K2_80618, Value water5_80626, Value d_80623) { Globals& G = *now_; 
return ({ const Value t189956 = K2_80618; ({ const Value t189957[] = {water5_80626, ({ const Value t189958 = K2_80618; ({ const Value t189959[] = {({ const Value t189960[] = {K2_80618, add(e_80637, Value(1.0)), Value(15.0)}; call(G.hue2_2936, undefined, t189960, uint32_t(3)); }), G.WHITE3_1030, Value(0.16)}; invoke(t189958, NM(480), SITE(120158), t189959, uint32_t(3)); }); }), Value((0.86 * num(d_80623)))}; invoke(t189956, NM(480), SITE(120159), t189957, uint32_t(3)); }); });
}
// function 94796
Value w13256(const Call& c) { (void)c;   const double a2_80956 = num(c.fn->held_()[0]);  Value __80960 = c[0]; Value k_80961 = c[1]; 
return listed({listed({Value(((a2_80956 + 10.0) + (num(k_80961) * 6.0))), Value(0.0)}), listed({Value(((a2_80956 + 10.0) + (num(k_80961) * 6.0))), Value(10.0)})});
}
// parachutes 96123
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81813 = c[0]; Value q2_81814 = c[1]; Value T6_81815 = c[2]; 
Value P15_81816 = f419(K2_81813, T6_81815, undefined);
{ double e_81817 = 0.0;
for (; (e_81817 < 5.0); (e_81817 = (e_81817 + 1.0))) {
{
const Value t193078 = listOf(({ Value t193077 = get(K2_81813, NM(507), SITE(122102)); f380(t193077, Value(0.018), Value(e_81817), Value(43.0)); })); Value u_81818 = element(t193078, 0.0); Value r4_81819 = element(t193078, 1.0); double al_81820 = ({ Value t193081 = ({ const Value t193079[] = {u_81818, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193079, uint32_t(3)); }); (num(t193081) * (1.0 - num(({ const Value t193080[] = {u_81818, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t193080, uint32_t(3)); })))); }); double a2_81821 = ({ double t193085 = ({ double t193083 = ((-44.0) + (82.0 * num(({ const Value t193082[] = {Value(1.0)}; call(r4_81819, undefined, t193082, uint32_t(1)); })))); (t193083 + (14.0 * num(u_81818))); }); (t193085 + (2.0 * std::sin(({ double t193084 = (num(get(K2_81813, NM(507), SITE(122103))) * 0.4); (t193084 + e_81817); })))); }); double b_81822 = (78.0 * (1.0 - num(u_81818)));
if ((al_81820 < 0.02)) {
continue;
}
(void)({ const Value t193086 = get(K2_81813, NM(186), SITE(122104)); const Value t193088 = get(t193086, NM(30), SITE(122105)); const double t193089 = (num(t193088) * al_81820); set(t193086, NM(30), Value(t193089), SITE(122106)); t193089; });
(void)({ const Value t193090 = P15_81816; ({ const Value t193091[] = {listed({listed({Value((a2_81821 - 3.4)), Value((b_81822 + 5.0))}), listed({Value((a2_81821 - 2.6)), Value((b_81822 + 6.8))}), listed({Value(a2_81821), Value((b_81822 + 7.6))}), listed({Value((a2_81821 + 2.6)), Value((b_81822 + 6.8))}), listed({Value((a2_81821 + 3.4)), Value((b_81822 + 5.0))}), listed({Value((a2_81821 + 1.6)), Value((b_81822 + 5.5))}), listed({Value(a2_81821), Value((b_81822 + 5.1))}), listed({Value((a2_81821 - 1.6)), Value((b_81822 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t193090, NM(487), SITE(122107), t193091, uint32_t(2)); }); });
(void)({ const Value t193092 = P15_81816; ({ const Value t193093[] = {listed({listed({listed({Value((a2_81821 - 3.4)), Value((b_81822 + 5.0))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})}), listed({listed({Value((a2_81821 + 3.4)), Value((b_81822 + 5.0))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})}), listed({listed({Value(a2_81821), Value((b_81822 + 5.1))}), listed({Value(a2_81821), Value((b_81822 + 1.5))})})}), get(P15_81816, NM(190), SITE(122108)), Value(0.6)}; invoke(t193092, NM(210), SITE(122109), t193093, uint32_t(3)); }); });
(void)({ const Value t193094 = P15_81816; ({ const Value t193095[] = {listed({listed({listed({Value(a2_81821), Value(b_81822)}), listed({Value(a2_81821), Value((b_81822 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81815, NM(302), SITE(122110))))))}; invoke(t193094, NM(210), SITE(122111), t193095, uint32_t(3)); }); });
(void)({ const Value t193096 = get(K2_81813, NM(186), SITE(122112)); const Value t193098 = get(t193096, NM(30), SITE(122113)); const double t193099 = (num(t193098) / al_81820); set(t193096, NM(30), Value(t193099), SITE(122114)); t193099; });
}
} }
return undefined;
}
// cranes 96318
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81949 = c[0]; Value q2_81950 = c[1]; Value T6_81951 = c[2]; 
Value doy_81952 = ({ const Value t193402[] = {K2_81949}; call(G.doyOf_1039, undefined, t193402, uint32_t(1)); }); double n3_81953 = ((less(doy_81952, Value(260.0), 1) || less(doy_81952, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81954 = 0.0;
for (; (e_81954 < n3_81953); (e_81954 = (e_81954 + 1.0))) {
{
Value X_81955 = ({ Value t193407 = ({ Value t193404 = get(q2_81950, NM(103), SITE(122303)); add(t193404, Value(((e_81954 - (n3_81953 / 2.0)) * 3.0))); }); add(t193407, Value((2.0 * num(({ const Value t193405 = T6_81951; ({ const Value t193406[] = {Value(e_81954)}; invoke(t193405, NM(61), SITE(122304), t193406, uint32_t(1)); }); }))))); }); const Value t193410 = listOf(({ const Value t193408 = T6_81951; ({ const Value t193409[] = {X_81955}; invoke(t193408, NM(81), SITE(122305), t193409, uint32_t(1)); }); })); Value x_81956 = element(t193410, 0.0); Value y_81957 = element(t193410, 1.0); Value P15_81958 = ({ Value t193414 = ({ Obj* t193411 = object(3); copyInto(t193411, T6_81951); t193411->put(NM(7), x_81956); t193411->put(NM(8), y_81957); Value{t193411}; }); f419(K2_81949, t193414, made(SHAPE(273), {Value((less(({ const Value t193412 = T6_81951; ({ const Value t193413[] = {Value((e_81954 + 20.0))}; invoke(t193412, NM(61), SITE(122306), t193413, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81959 = ((std::sin(({ double t193415 = (num(get(K2_81949, NM(507), SITE(122307))) * 0.3); (t193415 + (e_81954 * 2.2)); })) > 0.2) && !(e_81954 == 1.0));
(void)({ const Value t193416 = P15_81958; ({ const Value t193417[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193416, NM(210), SITE(122308), t193417, uint32_t(3)); }); });
(void)({ const Value t193418 = P15_81958; ({ const Value t193419[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t193418, NM(490), SITE(122309), t193419, uint32_t(5)); }); });
(void)({ const Value t193420 = P15_81958; ({ const Value t193421[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t193420, NM(487), SITE(122310), t193421, uint32_t(2)); }); });
if (eat_81959) {
{
(void)({ const Value t193422 = P15_81958; ({ const Value t193423[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193422, NM(210), SITE(122311), t193423, uint32_t(3)); }); });
(void)({ const Value t193424 = P15_81958; ({ const Value t193425[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193424, NM(349), SITE(122312), t193425, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t193426 = P15_81958; ({ const Value t193427[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t193426, NM(210), SITE(122313), t193427, uint32_t(3)); }); });
(void)({ const Value t193428 = P15_81958; ({ const Value t193429[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t193428, NM(349), SITE(122314), t193429, uint32_t(5)); }); });
(void)({ const Value t193430 = P15_81958; ({ const Value t193431[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t193430, NM(210), SITE(122315), t193431, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 97598
Value w13529(const Call& c) { (void)c;     Value r4_82528 = c[0]; 
return (less(r4_82528, Value(0.3), 0) ? listed({TX(11895), Value(4.0), Value(11.0)}) : (less(r4_82528, Value(0.46), 0) ? listed({TX(12993), Value(2.4), Value(4.6)}) : (less(r4_82528, Value(0.66), 0) ? listed({TX(12812), Value(3.0), Value(6.5)}) : (less(r4_82528, Value(0.82), 0) ? listed({TX(12634), Value(0.7), Value(1.6)}) : listed({TX(12632), Value(1.0), Value(2.2)})))));
}
// tuft 98028
Value w13593(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195255[] = {({ const Value t195256[] = {Value(8.0), G.tuft2_3095}; call(G.set6_3077, undefined, t195256, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195255, uint32_t(1)); });
}
// barber 98771
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83300 = c[0]; Value q2_83301 = c[1]; Value T6_83302 = c[2]; 
Value P15_83303 = ({ const Value t196382[] = {K2_83300, q2_83301, T6_83302}; call(G.straight3_3121, undefined, t196382, uint32_t(3)); });
(void)({ const Value t196383 = P15_83303; ({ const Value t196384[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t196385 = T6_83302; ({ const Value t196386[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t196385, NM(204), SITE(124006), t196386, uint32_t(1)); }); })}; invoke(t196383, NM(488), SITE(124007), t196384, uint32_t(5)); }); });
(void)({ const Value t196387 = P15_83303; ({ const Value t196388[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t196389 = T6_83302; ({ const Value t196390[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t196389, NM(204), SITE(124008), t196390, uint32_t(1)); }); })}; invoke(t196387, NM(487), SITE(124009), t196388, uint32_t(2)); }); });
(void)({ const Value t196391 = P15_83303; ({ const Value t196392[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t196393 = T6_83302; ({ const Value t196394[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t196393, NM(204), SITE(124010), t196394, uint32_t(1)); }); })}; invoke(t196391, NM(488), SITE(124011), t196392, uint32_t(5)); }); });
(void)({ const Value t196395 = P15_83303; ({ const Value t196396[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t196397 = K2_83300; ({ const Value t196398[] = {G.WHITE12_3109, Value(0.9)}; invoke(t196397, NM(479), SITE(124012), t196398, uint32_t(2)); }); })}; invoke(t196395, NM(39), SITE(124013), t196396, uint32_t(5)); }); });
(void)({ const Value t196399 = K2_83300; ({ const Value t196400[] = {Value((num(get(q2_83301, NM(103), SITE(124014))) - 0.2)), get(q2_83301, NM(522), SITE(124015)), ({ Obj* t196401 = object(4); copyInto(t196401, ({ const Value t196402 = K2_83300; ({ const Value t196403[] = {get(q2_83301, NM(532), SITE(124016))}; invoke(t196402, NM(578), SITE(124017), t196403, uint32_t(1)); }); })); t196401->put(NM(361), TX(1324)); t196401->put(NM(818), TX(1501)); t196401->put(NM(588), TX(13069)); Value{t196401}; })}; invoke(t196399, NM(579), SITE(124018), t196400, uint32_t(3)); }); });
(void)({ const Value t196404 = K2_83300; ({ const Value t196405[] = {add(get(q2_83301, NM(103), SITE(124019)), Value(0.5)), Value((num(get(q2_83301, NM(522), SITE(124020))) - 0.1)), ({ Obj* t196406 = object(3); copyInto(t196406, ({ const Value t196407 = K2_83300; ({ const Value t196408[] = {add(get(q2_83301, NM(532), SITE(124021)), Value(1.0))}; invoke(t196407, NM(578), SITE(124022), t196408, uint32_t(1)); }); })); t196406->put(NM(361), TX(1080)); t196406->put(NM(370), Value((-1.0))); Value{t196406}; })}; invoke(t196404, NM(579), SITE(124023), t196405, uint32_t(3)); }); });
(void)({ const Value t196409 = P15_83303; ({ const Value t196410[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t196411 = T6_83302; ({ const Value t196412[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t196411, NM(204), SITE(124024), t196412, uint32_t(1)); }); }), Value(true)}; invoke(t196409, NM(349), SITE(124025), t196410, uint32_t(5)); }); });
(void)({ const Value t196413 = P15_83303; ({ const Value t196414[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t196415 = T6_83302; ({ const Value t196416[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t196415, NM(204), SITE(124026), t196416, uint32_t(1)); }); })}; invoke(t196413, NM(487), SITE(124027), t196414, uint32_t(2)); }); });
return undefined;
}
// function 99021
Value w13731(const Call& c) { (void)c;     Value a2_83467 = c[0]; Value b_83468 = c[1]; 
return Value(({ Value t196807 = element(b_83468, 1.0); (num(t196807) - num(element(a2_83467, 1.0))); }));
}
// mat5 100063
Value f13808(Value q2_83926, Value K2_83916, Value T6_83919) { 
return ({ const Value t198449 = K2_83916; ({ const Value t198450[] = {({ const Value t198451 = T6_83919; ({ const Value t198452[] = {q2_83926}; invoke(t198451, NM(892), SITE(125405), t198452, uint32_t(1)); }); })}; invoke(t198449, NM(479), SITE(125406), t198450, uint32_t(1)); }); });
}
Value w13808(const Call& c) { (void)c; const Value K2_83916 = c.fn->held_()[0]; const Value T6_83919 = c.fn->held_()[1]; return Value(f13808(c[0], K2_83916, T6_83919)); }
// function 100392
Value w13855(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84087 = c.fn->held_()[0];   
{ double e_84090 = 0.0;
for (; (e_84090 < 6.0); (e_84090 = (e_84090 + 1.0))) {
(void)({ double t198803 = ((-1.4) + (e_84090 * 0.56)); Value t198804 = ((Jmod(e_84090, 3.0) == 2.0) ? G.ONION_3170 : ((e_84090 == 4.0) ? G.GREEN4_3172 : G.TOMATO_3169)); f3066(S44_84087, t198803, 0.68, 0.46, 0.32, t198804, 3.0, (e_84090 * 9.0)); });
} }
{ double e_84091 = 0.0;
for (; (e_84091 < 4.0); (e_84091 = (e_84091 + 1.0))) {
{
(void)({ double t198808 = ((-1.35) + (e_84091 * 0.72)); f3068(S44_84087, t198808, 0.0, 0.52, 0.36, ({ Value t198807 = G.PLASTIC_3161; element(t198807, Jmod(double(i32(num(({ double t198806 = e_84091; add(Value(t198806), get(S44_84087, NM(532), SITE(125626))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t198809 = ((-1.35) + (e_84091 * 0.72)); Value t198810 = (truthy(double(i32(e_84091) & i32(1.0))) ? G.TOMATO_3169 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3066(S44_84087, t198809, 0.35, 0.46, 0.18, t198810, 3.0, ((e_84091 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// S_wood 100818
Value w13910(const Call& c) { (void)c;     Value mat5_84260 = c[0]; 
return ({ const Value t199373[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_84260, undefined, t199373, uint32_t(1)); });
}
// banyan 101264
Value w13978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200005[] = {Value(5.0), ({ const Value t200006[] = {G.banyan_3220}; call(G.mid3_3228, undefined, t200006, uint32_t(1)); })}; call(G.set7_3205, undefined, t200005, uint32_t(2)); });
}
// junk 102461
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85059 = c[0]; Value i_85060 = c[1]; Value T6_85061 = c[2]; 
const Value t201261 = T6_85061; needObject(t201261); Value r4_85062 = get(t201261, NM(61), SITE(127043)); const Value t201262 = K2_85059; needObject(t201262); Value c2_85063 = get(t201262, NM(186), SITE(127044)); Value css12_85064 = get(t201262, NM(479), SITE(127045)); Value L5_85065 = get(t201262, NM(207), SITE(127046)); const Value t201266 = listOf(({ const Value t201263[] = {({ Value t201265 = get(K2_85059, NM(507), SITE(127047)); add(t201265, Value((400.0 * num(({ const Value t201264[] = {Value(1.0)}; call(r4_85062, undefined, t201264, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2996, undefined, t201263, uint32_t(4)); })); Value u_85066 = element(t201266, 0.0); Value off3_85067 = element(t201266, 1.0); Value turned3_85068 = element(t201266, 2.0); Value y_85069 = ({ const Value t201267 = K2_85059; ({ const Value t201268[] = {Value(0.0), add(get(i_85060, NM(522), SITE(127048)), off3_85067)}; invoke(t201267, NM(524), SITE(127049), t201268, uint32_t(2)); }); }); Value x_85070 = ({ const Value t201269 = K2_85059; ({ const Value t201270[] = {add(get(i_85060, NM(103), SITE(127050)), u_85066), add(get(i_85060, NM(522), SITE(127051)), off3_85067)}; invoke(t201269, NM(523), SITE(127052), t201270, uint32_t(2)); }); }); double m3_85071 = Jmax((({ Value t201272 = get(K2_85059, NM(116), SITE(127053)); (num(t201272) / num(({ Value t201271 = add(get(i_85060, NM(522), SITE(127054)), off3_85067); add(t201271, get(K2_85059, NM(517), SITE(127055))); }))); }) * 1.25), 0.5); Value P15_85072 = ({ const Value t201273[] = {K2_85059, x_85070, y_85069, Value(m3_85071), get(T6_85061, NM(49), SITE(127056)), ({ const Value t201274[] = {turned3_85068, Value(0.3)}; call(G.broad_2998, undefined, t201274, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201273, uint32_t(6)); });
(void)({ const double t201275 = 0.9; set(c2_85063, NM(290), Value(t201275), SITE(127057)); t201275; });
(void)({ const Value t201276[] = {K2_85059, x_85070, y_85069, Value((27.0 * m3_85071)), Value((3.0 * m3_85071)), Value(0.3)}; call(G.mirrorOf_3255, undefined, t201276, uint32_t(6)); });
(void)({ const Value t201277 = P15_85072; ({ const Value t201278[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t201279 = T6_85061; ({ const Value t201280[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t201279, NM(484), SITE(127058), t201280, uint32_t(1)); }); })}; invoke(t201277, NM(722), SITE(127059), t201278, uint32_t(2)); }); });
(void)({ const Value t201281 = P15_85072; ({ const Value t201282[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t201283 = T6_85061; ({ const Value t201284[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t201283, NM(484), SITE(127060), t201284, uint32_t(1)); }); })}; invoke(t201281, NM(488), SITE(127061), t201282, uint32_t(5)); }); });
if ((m3_85071 > 0.8)) {
{ double e_85078 = 0.0;
for (; (e_85078 < 7.0); (e_85078 = (e_85078 + 1.0))) {
(void)({ const Value t201286 = P15_85072; ({ const Value t201287[] = {Value(((-8.4) + (e_85078 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t201288[] = {K2_85059, ({ const Value t201289[] = {Value((10.0 + e_85078))}; call(r4_85062, undefined, t201289, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201288, uint32_t(2)); }), Value(false)}; invoke(t201286, NM(488), SITE(127062), t201287, uint32_t(6)); }); });
} }
}
(void)f14040((-7.0), 14.0, 6.5, P15_85072, T6_85061, m3_85071, css12_85064);
(void)f14040(0.6, 19.0, 8.6, P15_85072, T6_85061, m3_85071, css12_85064);
(void)f14040(8.8, 13.0, 6.0, P15_85072, T6_85061, m3_85071, css12_85064);
if (less(get(L5_85065, NM(65), SITE(127063)), Value(0.01), 1)) {
{
(void)({ const Value t201290[] = {K2_85059, P15_85072, ({ const Value t201291 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t201292[] = {Value(function(w14042, "", 1, {}, 2))}; invoke(t201291, NM(16), SITE(127064), t201292, uint32_t(1)); }); }), G.WARM15_3189, Value(1.0), Value(1.4)}; call(G.lampRow_3258, undefined, t201290, uint32_t(6)); });
(void)({ const Value t201294 = ({ const Value t201293[] = {G.WARM15_3189, Value((0.2 * num(get(L5_85065, NM(65), SITE(127065)))))}; call(css12_85064, undefined, t201293, uint32_t(2)); }); set(c2_85063, NM(27), t201294, SITE(127066)); t201294; });
for (Walk t201295(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t201295.next();) { Value a2_85080 = t201295.now();
(void)({ const Value t201296 = c2_85063; ({ const Value t201297[] = {({ const Value t201298 = P15_85072; ({ const Value t201299[] = {a2_85080}; invoke(t201298, NM(481), SITE(127067), t201299, uint32_t(1)); }); }), add(y_85069, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t201296, NM(46), SITE(127068), t201297, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 104669
Value w14173(const Call& c) { (void)c;   const Value K2_86090 = c.fn->held_()[0]; const Value i_86091 = c.fn->held_()[1];  Value X_86104 = c[0]; 
return ({ const Value t204361 = get(K2_86090, NM(104), SITE(129033)); ({ const Value t204362[] = {X_86104, get(i_86091, NM(522), SITE(129034))}; invoke(t204361, NM(81), SITE(129035), t204362, uint32_t(2)); }); });
}
// toddyman 105192
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86490 = c[0]; Value q2_86491 = c[1]; Value T6_86492 = c[2]; 
Value P15_86493 = ({ const Value t205460[] = {K2_86490, get(T6_86492, NM(7), SITE(129711)), get(T6_86492, NM(8), SITE(129712)), get(T6_86492, NM(302), SITE(129713)), get(T6_86492, NM(190), SITE(129714))}; call(G.pen5_3198, undefined, t205460, uint32_t(5)); }); Value f3_86494 = get(T6_86492, NM(204), SITE(129715)); const Value t205461 = K2_86490; needObject(t205461); Value c2_86495 = get(t205461, NM(186), SITE(129716)); double H7_86496 = 13.0; double u_86497 = (0.5 + (0.42 * std::sin(({ double t205464 = (num(get(K2_86490, NM(507), SITE(129717))) * 0.07); (t205464 + (num(({ const Value t205462 = T6_86492; ({ const Value t205463[] = {Value(1.0)}; invoke(t205462, NM(61), SITE(129718), t205463, uint32_t(1)); }); })) * 6.0)); })))); double s2_86498 = (0.1 * std::sin((num(get(K2_86490, NM(507), SITE(129719))) * 1.4))); double y_86499 = ((H7_86496 * 0.84) * u_86497);
(void)({ const Value t205465 = c2_86495; invoke(t205465, NM(119), SITE(129720), nullptr, uint32_t(0)); });
(void)({ const Value t205466 = K2_86490; ({ const Value t205467[] = {c2_86495, element(get(get(K2_86490, NM(508), SITE(129721)), NM(3335), SITE(129722)), 1.0), get(T6_86492, NM(7), SITE(129723)), get(T6_86492, NM(8), SITE(129724)), Value((H7_86496 * num(get(T6_86492, NM(302), SITE(129725)))))}; invoke(t205466, NM(509), SITE(129726), t205467, uint32_t(5)); }); });
(void)({ const Value t205469 = ({ const Value t205468[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86494, undefined, t205468, uint32_t(1)); }); set(c2_86495, NM(27), t205469, SITE(129727)); t205469; });
(void)({ const Value t205470 = c2_86495; invoke(t205470, NM(204), SITE(129728), nullptr, uint32_t(0)); });
(void)({ const Value t205473 = ({ const Value t205471 = K2_86490; ({ const Value t205472[] = {get(K2_86490, NM(49), SITE(129729)), Value(0.5)}; invoke(t205471, NM(479), SITE(129730), t205472, uint32_t(2)); }); }); set(c2_86495, NM(289), t205473, SITE(129731)); t205473; });
(void)({ const Value t205474 = c2_86495; invoke(t205474, NM(291), SITE(129732), nullptr, uint32_t(0)); });
(void)({ const Value t205475 = c2_86495; invoke(t205475, NM(119), SITE(129733), nullptr, uint32_t(0)); });
(void)({ const Value t205476 = K2_86490; ({ const Value t205477[] = {c2_86495, get(element(get(get(K2_86490, NM(508), SITE(129734)), NM(3335), SITE(129735)), 1.0), NM(52), SITE(129736)), get(T6_86492, NM(7), SITE(129737)), get(T6_86492, NM(8), SITE(129738)), Value((H7_86496 * num(get(T6_86492, NM(302), SITE(129739)))))}; invoke(t205476, NM(509), SITE(129740), t205477, uint32_t(5)); }); });
(void)({ const Value t205479 = ({ const Value t205478[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86494, undefined, t205478, uint32_t(1)); }); set(c2_86495, NM(27), t205479, SITE(129741)); t205479; });
(void)({ const Value t205480 = c2_86495; invoke(t205480, NM(204), SITE(129742), nullptr, uint32_t(0)); });
(void)({ const Value t205481 = P15_86493; ({ const Value t205482[] = {({ Arr* t205483 = array(2); t205483->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86496 * 0.82))})})); spread(t205483, ({ const Value t205484 = global(NM(122), SITE(129743)); ({ const Value t205485[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14216, "", 2, {}, 2))}; invoke(t205484, NM(123), SITE(129744), t205485, uint32_t(2)); }); })); Value{t205483}; }), ({ const Value t205486[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86494, undefined, t205486, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86492, NM(302), SITE(129745))))))}; invoke(t205481, NM(210), SITE(129746), t205482, uint32_t(3)); }); });
(void)({ const Value t205487 = P15_86493; ({ const Value t205488[] = {listed({listed({listed({Value(0.34), Value((y_86499 + 0.8))}), listed({Value(0.52), Value(((y_86499 + 0.4) + s2_86498))}), listed({Value(0.36), Value((y_86499 + s2_86498))})}), listed({listed({Value(0.34), Value((y_86499 + 0.8))}), listed({Value(0.5), Value(((y_86499 + 0.3) - s2_86498))}), listed({Value(0.34), Value(((y_86499 - 0.1) - s2_86498))})}), listed({listed({Value(0.42), Value((y_86499 + 1.3))}), listed({Value(0.3), Value(((y_86499 + 1.6) + s2_86498))})})}), ({ const Value t205489[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86494, undefined, t205489, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86492, NM(302), SITE(129747))))))}; invoke(t205487, NM(210), SITE(129748), t205488, uint32_t(3)); }); });
(void)({ const Value t205490 = P15_86493; ({ const Value t205491[] = {listed({listed({Value(0.3), Value((y_86499 + 0.8))}), listed({Value(0.34), Value((y_86499 + 1.4))}), listed({Value(0.6), Value((y_86499 + 1.4))}), listed({Value(0.56), Value((y_86499 + 0.8))})}), ({ const Value t205492[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86494, undefined, t205492, uint32_t(1)); })}; invoke(t205490, NM(487), SITE(129749), t205491, uint32_t(2)); }); });
(void)({ const Value t205493 = P15_86493; ({ const Value t205494[] = {Value(0.42), Value((y_86499 + 1.58)), Value(0.12), ({ const Value t205495[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86494, undefined, t205495, uint32_t(1)); })}; invoke(t205493, NM(349), SITE(129750), t205494, uint32_t(4)); }); });
(void)({ const Value t205496 = P15_86493; ({ const Value t205497[] = {Value(0.7), Value((y_86499 + 0.74)), Value(0.16), ({ const Value t205498[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86494, undefined, t205498, uint32_t(1)); })}; invoke(t205496, NM(349), SITE(129751), t205497, uint32_t(4)); }); });
{ double e_86502 = 0.0;
for (; (e_86502 < 4.0); (e_86502 = (e_86502 + 1.0))) {
(void)({ const Value t205500 = P15_86493; ({ const Value t205501[] = {Value(((-1.8) + (e_86502 * 0.36))), Value(0.17), Value(0.17), ({ const Value t205502[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86494, undefined, t205502, uint32_t(1)); })}; invoke(t205500, NM(349), SITE(129752), t205501, uint32_t(4)); }); });
} }
(void)({ const Value t205503 = K2_86490; ({ const Value t205504[] = {Value((num(get(q2_86491, NM(103), SITE(129753))) - 2.8)), get(q2_86491, NM(522), SITE(129754)), ({ Obj* t205505 = object(3); copyInto(t205505, ({ const Value t205506 = K2_86490; ({ const Value t205507[] = {get(q2_86491, NM(532), SITE(129755))}; invoke(t205506, NM(578), SITE(129756), t205507, uint32_t(1)); }); })); t205505->put(NM(361), TX(1324)); t205505->put(NM(370), Value(1.0)); Value{t205505}; })}; invoke(t205503, NM(579), SITE(129757), t205504, uint32_t(3)); }); });
return undefined;
}
// snowline 107811
Value w14414(const Call& c) { Globals& G = *now_; (void)c;     Value d_87612 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208346[] = {Value(std::fabs((Jmod(num(add(d_87612, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208346, uint32_t(3)); })))));
}
// fruit 108233
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87659 = c[0]; 
const Value t208458 = S44_87659; needObject(t208458); Value P15_87660 = get(t208458, NM(892), SITE(131480)); Value mat5_87661 = get(t208458, NM(484), SITE(131481)); Value r4_87662 = get(t208458, NM(61), SITE(131482));
if (less(({ const Value t208459[] = {Value(1.0)}; call(r4_87662, undefined, t208459, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t208460[] = {S44_87659, Value(0.0), ({ const Value t208461 = S44_87659; ({ const Value t208462[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208461, NM(1137), SITE(131483), t208462, uint32_t(2)); }); }), made(SHAPE(2070), {(less(({ const Value t208463[] = {Value(3.0)}; call(r4_87662, undefined, t208463, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.sunshade_7732, undefined, t208460, uint32_t(4)); });
} else {
(void)({ const Value t208464[] = {S44_87659, Value(0.0), Value(3.8), Value(2.1), ({ const Value t208465 = S44_87659; ({ const Value t208466[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t208465, NM(1137), SITE(131484), t208466, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t208464, uint32_t(5)); });
}
(void)({ const Value t208467[] = {S44_87659, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3167, undefined, t208467, uint32_t(4)); });
(void)({ const Value t208468 = S44_87659; ({ const Value t208469[] = {Value(function(w14437, "", 0, {S44_87659, r4_87662}, 2))}; invoke(t208468, NM(233), SITE(131485), t208469, uint32_t(1)); }); });
(void)({ const Value t208470[] = {S44_87659, Value(0.4)}; call(G.seller2_3382, undefined, t208470, uint32_t(2)); });
(void)({ const Value t208471[] = {S44_87659, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3383, undefined, t208471, uint32_t(2)); });
(void)({ const Value t208472 = S44_87659; ({ const Value t208473[] = {Value(0.0), Value(1.95)}; invoke(t208472, NM(1672), SITE(131486), t208473, uint32_t(2)); }); });
return undefined;
}
// function 108253
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87665 = c.fn->held_()[0]; const Value K2_87668 = c.fn->held_()[1];   
{ double e_87669 = 0.0;
for (; (e_87669 < 5.0); (e_87669 = (e_87669 + 1.0))) {
{
double x_87670 = ((-1.55) + (e_87669 * 0.7));
(void)f3068(S44_87665, x_87670, 0.04, 0.64, 0.16, undefined);
(void)({ double t208498 = (0.24 + (0.14 * num(({ const Value t208494 = S44_87665; ({ const Value t208495[] = {Value((20.0 + e_87669))}; invoke(t208494, NM(61), SITE(131494), t208495, uint32_t(1)); }); })))); Value t208499 = ({ Value t208497 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t208497, Jmod(double(i32(num(({ double t208496 = e_87669; add(Value(t208496), get(S44_87665, NM(532), SITE(131495))); }))) & i32(31.0)), 5.0)); }); f3066(S44_87665, x_87670, 0.18, 0.56, t208498, t208499, 5.0, (e_87669 * 7.0)); });
}
} }
(void)({ const Value t208500[] = {K2_87668, add(get(S44_87665, NM(481), SITE(131496)), Value(2.2)), add(get(S44_87665, NM(522), SITE(131497)), Value(0.2)), Value(double(i32(num(get(S44_87665, NM(532), SITE(131498)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208500, uint32_t(5)); });
return undefined;
}
// steep 108687
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value X_87922 = c[0]; Value z_87923 = c[1]; Value base11_87924 = c[2]; Value k_87925 = c[3]; Value sd_87926 = c[4]; 
Value n3_87927 = ({ const Value t209174[] = {sd_87926, k_87925, X_87922, Value(((num(z_87923) * 0.42) + 230.0)), Value(((num(z_87923) * 0.15) + 70.0)), Value(((num(z_87923) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209174, uint32_t(6)); }); double off3_87928 = Jmax(0.0, (num(z_87923) - 38.0)); double s2_87929 = std::tanh(((num(({ const Value t209175[] = {sd_87926, Value(610.0), Value((num(X_87922) / 3000.0))}; call(G.noise_269, undefined, t209175, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87930 = ({ const Value t209176[] = {sd_87926, add(k_87925, Value(100.0)), X_87922, Value(((num(z_87923) * 0.3) + 700.0))}; call(G.ridge5_3414, undefined, t209176, uint32_t(4)); });
if (less(z_87923, Value(60.0), 0)) {
return add(base11_87924, Value(((off3_87928 * 0.1) * s2_87929)));
}
Value near14_87931 = ({ Value t209178 = add(base11_87924, Value(((s2_87929 > 0.0) ? (((Jmin(off3_87928, 1300.0) * 0.28) * s2_87929) * (0.75 + (0.6 * num(n3_87927)))) : ((Jmax(((-off3_87928) * 0.34), (-170.0)) * (-s2_87929)) + ((Jmax(0.0, (off3_87928 - 700.0)) * 0.2) * num(({ const Value t209177[] = {Value((-s2_87929)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t209177, uint32_t(3)); }))))))); add(t209178, Value(((off3_87928 * 0.03) * num(n3_87927)))); });
return ({ const Value t209179[] = {near14_87931, ({ Value t209182 = ({ Value t209181 = ({ Value t209180 = add(base11_87924, Value(260.0)); add(t209180, Value((less(z_87923, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t209181, Value(((700.0 * num(r4_87930)) * num(r4_87930)))); }); add(t209182, Value((260.0 * num(n3_87927)))); }), ({ const Value t209183[] = {Value(std::log(num(z_87923))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t209183, uint32_t(3)); })}; call(G.mix3_265, undefined, t209179, uint32_t(3)); });
}
// guardtower 110984
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88790 = c[0]; Value q2_88791 = c[1]; Value T6_88792 = c[2]; 
const Value t211650 = T6_88792; needObject(t211650); Value r4_88793 = get(t211650, NM(61), SITE(133303)); Value m3_88794 = get(t211650, NM(302), SITE(133304)); Value P15_88795 = ({ const Value t211651[] = {K2_88790, T6_88792}; call(G.small6_3446, undefined, t211651, uint32_t(2)); }); Value f3_88796 = get(T6_88792, NM(204), SITE(133305)); Value a2_88797 = ({ Value t211653 = G.SHADE_3441; element(t211653, double(i32((num(({ const Value t211652[] = {Value(1.0)}; call(r4_88793, undefined, t211652, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88798 = ({ Value t211655 = G.PASTEL_3438; element(t211655, double(i32((num(({ const Value t211654[] = {Value(2.0)}; call(r4_88793, undefined, t211654, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88799 = (less(get(get(K2_88790, NM(207), SITE(133306)), NM(65), SITE(133307)), Value(0.4), 0) && less(get(get(K2_88790, NM(504), SITE(133308)), NM(542), SITE(133309)), Value(0.4), 0));
(void)({ const Value t211656 = T6_88792; ({ const Value t211657[] = {get(T6_88792, NM(7), SITE(133310)), get(T6_88792, NM(8), SITE(133311)), Value(2.4)}; invoke(t211656, NM(239), SITE(133312), t211657, uint32_t(3)); }); });
(void)({ const Value t211658 = P15_88795; ({ const Value t211659[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t211660[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88796, undefined, t211660, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88794))))}; invoke(t211658, NM(210), SITE(133313), t211659, uint32_t(3)); }); });
(void)({ const Value t211661 = P15_88795; ({ const Value t211662[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t211663[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88796, undefined, t211663, uint32_t(1)); })}; invoke(t211661, NM(488), SITE(133314), t211662, uint32_t(5)); }); });
(void)({ const Value t211664 = P15_88795; ({ const Value t211665[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t211666[] = {b_88798}; call(f3_88796, undefined, t211666, uint32_t(1)); })}; invoke(t211664, NM(488), SITE(133315), t211665, uint32_t(5)); }); });
{ double e_88800 = 0.0;
for (; (e_88800 < 3.0); (e_88800 = (e_88800 + 1.0))) {
(void)({ const Value t211668 = P15_88795; ({ const Value t211669[] = {Value(((-1.3) + (e_88800 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t211670[] = {a2_88797}; call(f3_88796, undefined, t211670, uint32_t(1)); }), Value(false)}; invoke(t211668, NM(488), SITE(133316), t211669, uint32_t(6)); }); });
} }
(void)({ const Value t211671 = P15_88795; ({ const Value t211672[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t211673 = K2_88790; ({ const Value t211674[] = {({ const Value t211675 = K2_88790; ({ const Value t211676[] = {({ const Value t211677 = get(K2_88790, NM(207), SITE(133317)); ({ const Value t211678[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t211677, NM(193), SITE(133318), t211678, uint32_t(1)); }); }), get(get(K2_88790, NM(207), SITE(133319)), NM(104), SITE(133320)), Value(0.3)}; invoke(t211675, NM(480), SITE(133321), t211676, uint32_t(3)); }); })}; invoke(t211673, NM(479), SITE(133322), t211674, uint32_t(1)); }); }), Value(true)}; invoke(t211671, NM(488), SITE(133323), t211672, uint32_t(6)); }); });
if (less(({ const Value t211679[] = {Value(3.0)}; call(r4_88793, undefined, t211679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t211680 = P15_88795; ({ const Value t211681[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t211682[] = {a2_88797}; call(f3_88796, undefined, t211682, uint32_t(1)); })}; invoke(t211680, NM(487), SITE(133324), t211681, uint32_t(2)); }); });
 } else { (void)({ const Value t211683 = P15_88795; ({ const Value t211684[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t211685[] = {a2_88797}; call(f3_88796, undefined, t211685, uint32_t(1)); })}; invoke(t211683, NM(487), SITE(133325), t211684, uint32_t(2)); }); });
 }
(void)({ const Value t211686 = P15_88795; ({ const Value t211687[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88792, NM(190), SITE(133326))}; invoke(t211686, NM(210), SITE(133327), t211687, uint32_t(2)); }); });
(void)({ const Value t211688 = P15_88795; ({ const Value t211689[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88790, NM(507), SITE(133328))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t211690[] = {(less(({ const Value t211691[] = {Value(4.0)}; call(r4_88793, undefined, t211691, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88796, undefined, t211690, uint32_t(1)); }), Value(false)}; invoke(t211688, NM(487), SITE(133329), t211689, uint32_t(3)); }); });
if (day_2_88799) {
{
const Value t211696 = listOf(listed({({ const Value t211692 = P15_88795; ({ const Value t211693[] = {Value(1.7)}; invoke(t211692, NM(481), SITE(133330), t211693, uint32_t(1)); }); }), ({ const Value t211694 = P15_88795; ({ const Value t211695[] = {Value(1.8)}; invoke(t211694, NM(485), SITE(133331), t211695, uint32_t(1)); }); })})); Value x_88801 = element(t211696, 0.0); Value y_88802 = element(t211696, 1.0);
(void)({ x_88801; undefined; });
(void)({ y_88802; undefined; });
(void)({ const Value t211697 = P15_88795; ({ const Value t211698[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t211699[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88796, undefined, t211699, uint32_t(1)); }), Value(false)}; invoke(t211697, NM(488), SITE(133332), t211698, uint32_t(6)); }); });
(void)({ const Value t211700 = P15_88795; ({ const Value t211701[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t211702[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88796, undefined, t211702, uint32_t(1)); }), Value(false)}; invoke(t211700, NM(349), SITE(133333), t211701, uint32_t(5)); }); });
}
}
(void)({ const Value t211703 = P15_88795; ({ const Value t211704[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t211705[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88796, undefined, t211705, uint32_t(1)); })}; invoke(t211703, NM(487), SITE(133334), t211704, uint32_t(2)); }); });
return undefined;
}
// volley 111022
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88816 = c[0]; Value q2_88817 = c[1]; Value T6_88818 = c[2]; 
Value P15_88819 = ({ const Value t211746[] = {K2_88816, T6_88818}; call(G.small6_3446, undefined, t211746, uint32_t(2)); }); Value t_88820 = get(K2_88816, NM(507), SITE(133346)); double u_88821 = Jmod((num(t_88820) * 0.55), 1.0); double side8_88822 = double(i32(std::floor((num(t_88820) * 0.55))) & i32(1.0)); Value x_88823 = ({ const Value t211747[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88822) ? (1.0 - u_88821) : u_88821))}; call(G.mix3_265, undefined, t211747, uint32_t(3)); }); double y_88824 = (2.0 + (((5.4 * u_88821) * (1.0 - u_88821)) * 1.6));
(void)({ const Value t211748 = P15_88819; ({ const Value t211749[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t211750 = T6_88818; ({ const Value t211751[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t211750, NM(204), SITE(133347), t211751, uint32_t(1)); }); }), Value(1.4)}; invoke(t211748, NM(210), SITE(133348), t211749, uint32_t(3)); }); });
(void)({ const Value t211752 = P15_88819; ({ const Value t211753[] = {({ Arr* t211754 = array(2); spread(t211754, ({ const Value t211755 = global(NM(122), SITE(133349)); ({ const Value t211756[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14668, "", 2, {}, 2))}; invoke(t211755, NM(123), SITE(133350), t211756, uint32_t(2)); }); })); spread(t211754, ({ const Value t211757 = global(NM(122), SITE(133351)); ({ const Value t211758[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14669, "", 2, {}, 2))}; invoke(t211757, NM(123), SITE(133352), t211758, uint32_t(2)); }); })); Value{t211754}; }), ({ const Value t211759 = T6_88818; ({ const Value t211760[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t211759, NM(204), SITE(133353), t211760, uint32_t(1)); }); }), Value(0.7)}; invoke(t211752, NM(210), SITE(133354), t211753, uint32_t(3)); }); });
(void)({ const Value t211761 = P15_88819; ({ const Value t211762[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t211763 = T6_88818; ({ const Value t211764[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t211763, NM(204), SITE(133355), t211764, uint32_t(1)); }); }), Value(1.6)}; invoke(t211761, NM(210), SITE(133356), t211762, uint32_t(3)); }); });
for (Walk t211765(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t211765.next();) { const Value t211766 = listOf(t211765.now()); Value a2_88829 = element(t211766, 0.0); Value d_88830 = element(t211766, 1.0);
{
bool hot3_88831 = (std::fabs((num(a2_88829) - num(x_88823))) < 1.6);
(void)({ const Value t211767[] = {K2_88816, ({ Value t211768 = add(get(q2_88817, NM(103), SITE(133357)), a2_88829); add(t211768, Value((0.3 * std::sin(num(add(Value((num(t_88820) * 1.3)), a2_88829)))))); }), get(q2_88817, NM(522), SITE(133358)), Value(({ double t211769 = (double(i32((num(a2_88829) * 10.0)) | i32(0.0)) + 80.0); (t211769 + double(i32(num(get(q2_88817, NM(532), SITE(133359)))) & i32(7.0))); })), made(SHAPE(2119), {d_88830, TX(509), (hot3_88831 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88821)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3452, undefined, t211767, uint32_t(5)); });
}
}
(void)({ const Value t211770 = P15_88819; ({ const Value t211771[] = {x_88823, Value(y_88824), Value(0.15), ({ const Value t211772 = T6_88818; ({ const Value t211773[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t211772, NM(204), SITE(133360), t211773, uint32_t(1)); }); })}; invoke(t211770, NM(349), SITE(133361), t211771, uint32_t(4)); }); });
return undefined;
}
// function 111025
Value w14668(const Call& c) { (void)c;     Value __88825 = c[0]; Value e_88826 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88826) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88826) * 0.18)))})});
}
// tarpon 111225
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89000 = c[0]; Value q2_89001 = c[1]; Value T6_89002 = c[2]; 
double t_89003 = Jmod(num(({ double t212193 = (num(get(K2_89000, NM(507), SITE(133668))) * 0.16); add(Value(t212193), ({ const Value t212191 = T6_89002; ({ const Value t212192[] = {Value(1.0)}; invoke(t212191, NM(61), SITE(133669), t212192, uint32_t(1)); }); })); })), 1.0); double u_89004 = (t_89003 / 0.13);
if ((u_89004 > 1.0)) {
return undefined;
}
Value z_89005 = get(q2_89001, NM(522), SITE(133670)); double m3_89006 = ({ Value t212194 = get(K2_89000, NM(116), SITE(133671)); (num(t212194) / num(add(z_89005, get(K2_89000, NM(517), SITE(133672))))); }); const Value t212195 = K2_89000; needObject(t212195); Value c2_89007 = get(t212195, NM(186), SITE(133673)); Value x_89008 = ({ const Value t212196 = K2_89000; ({ const Value t212197[] = {add(get(q2_89001, NM(103), SITE(133674)), Value((u_89004 * 2.0))), z_89005}; invoke(t212196, NM(523), SITE(133675), t212197, uint32_t(2)); }); }); Value y_89009 = ({ const Value t212198 = K2_89000; ({ const Value t212199[] = {Value(0.0), z_89005}; invoke(t212198, NM(524), SITE(133676), t212199, uint32_t(2)); }); });
(void)({ const Value t212200 = c2_89007; invoke(t212200, NM(35), SITE(133677), nullptr, uint32_t(0)); });
(void)({ const Value t212201 = c2_89007; invoke(t212201, NM(119), SITE(133678), nullptr, uint32_t(0)); });
(void)({ const Value t212202 = c2_89007; ({ const Value t212203[] = {Value((num(x_89008) - 60.0)), Value((num(y_89009) - 90.0)), Value(120.0), Value(90.0)}; invoke(t212202, NM(120), SITE(133679), t212203, uint32_t(4)); }); });
(void)({ const Value t212204 = c2_89007; invoke(t212204, NM(121), SITE(133680), nullptr, uint32_t(0)); });
(void)({ const Value t212205 = c2_89007; ({ const Value t212206[] = {x_89008, Value((num(y_89009) - (((std::sin((M_PI * u_89004)) * 1.7) - 0.3) * m3_89006)))}; invoke(t212205, NM(187), SITE(133681), t212206, uint32_t(2)); }); });
(void)({ const Value t212207 = c2_89007; ({ const Value t212208[] = {Value(((-1.1) * std::cos((M_PI * u_89004))))}; invoke(t212207, NM(279), SITE(133682), t212208, uint32_t(1)); }); });
Value P15_89010 = ({ const Value t212209[] = {K2_89000, Value(0.0), Value(0.0), Value(m3_89006), get(T6_89002, NM(190), SITE(133683))}; call(G.pen5_3198, undefined, t212209, uint32_t(5)); });
(void)({ const Value t212210 = P15_89010; ({ const Value t212211[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t212212 = T6_89002; ({ const Value t212213[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t212212, NM(204), SITE(133684), t212213, uint32_t(1)); }); })}; invoke(t212210, NM(722), SITE(133685), t212211, uint32_t(2)); }); });
(void)({ const Value t212214 = c2_89007; invoke(t212214, NM(40), SITE(133686), nullptr, uint32_t(0)); });
(void)({ Value t212218 = get(K2_89000, NM(186), SITE(133690)); ({ const Value t212217 = ({ const Value t212215 = K2_89000; ({ const Value t212216[] = {G.WHITE17_3434, Value((0.5 * num(get(get(K2_89000, NM(207), SITE(133687)), NM(502), SITE(133688)))))}; invoke(t212215, NM(479), SITE(133689), t212216, uint32_t(2)); }); }); set(t212218, NM(27), t212217, SITE(133691)); t212217; }); });
(void)({ const Value t212219 = get(K2_89000, NM(186), SITE(133692)); ({ const Value t212220[] = {Value((num(x_89008) - m3_89006)), Value((num(y_89009) - 1.0)), Value((2.0 * m3_89006)), Value(1.4)}; invoke(t212219, NM(46), SITE(133693), t212220, uint32_t(4)); }); });
return undefined;
}
// function 111358
Value w14707(const Call& c) { (void)c;   const Value T6_89097 = c.fn->held_()[0];  Value q22_89105 = c[0]; 
return ({ const Value t212522 = T6_89097; ({ const Value t212523[] = {q22_89105}; invoke(t212522, NM(204), SITE(133891), t212523, uint32_t(1)); }); });
}
// function 112753
Value w14793(const Call& c) { (void)c;     Value __89606 = c[0]; Value e_89607 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89607), 4.0) * 5.5))), Value(((num(e_89607) * 3.4) + 2.0))});
}
// trainingtrack 113086
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89807 = c[0]; Value i_89808 = c[1]; Value T6_89809 = c[2]; 
Value P15_89810 = ({ const Value t214567[] = {K2_89807, T6_89809}; call(G.P04_3508, undefined, t214567, uint32_t(2)); }); const Value t214568 = T6_89809; needObject(t214568); Value mat5_89811 = get(t214568, NM(484), SITE(135068)); Value r4_89812 = get(t214568, NM(61), SITE(135069));
(void)({ const Value t214569 = P15_89810; ({ const Value t214570[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t214571[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89811, undefined, t214571, uint32_t(1)); }), Value(false)}; invoke(t214569, NM(487), SITE(135070), t214570, uint32_t(3)); }); });
Value w_89813 = ({ const Value t214572[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89811, undefined, t214572, uint32_t(1)); });
(void)({ const Value t214573 = P15_89810; ({ const Value t214574[] = {({ Arr* t214575 = array(2); t214575->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t214575, ({ const Value t214576[] = {P15_89810, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3548, undefined, t214576, uint32_t(6)); })); Value{t214575}; }), w_89813, Value(1.1)}; invoke(t214573, NM(210), SITE(135071), t214574, uint32_t(3)); }); });
{ double e_89815 = 0.0;
for (; (e_89815 < 5.0); (e_89815 = (e_89815 + 1.0))) {
{
double x_89816 = ((-80.0) + (e_89815 * 40.0));
(void)({ const Value t214578 = P15_89810; ({ const Value t214579[] = {Value((x_89816 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89813}; invoke(t214578, NM(488), SITE(135072), t214579, uint32_t(5)); }); });
(void)({ const Value t214580 = P15_89810; ({ const Value t214581[] = {Value((x_89816 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t214582[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89811, undefined, t214582, uint32_t(1)); }), Value(false)}; invoke(t214580, NM(488), SITE(135073), t214581, uint32_t(6)); }); });
(void)({ const Value t214583 = P15_89810; ({ const Value t214584[] = {Value((x_89816 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t214585[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89811, undefined, t214585, uint32_t(1)); }), Value(false)}; invoke(t214583, NM(488), SITE(135074), t214584, uint32_t(6)); }); });
}
} }
(void)({ const Value t214586 = P15_89810; ({ const Value t214587[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t214588[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89811, undefined, t214588, uint32_t(1)); })}; invoke(t214586, NM(488), SITE(135075), t214587, uint32_t(5)); }); });
(void)({ const Value t214589 = P15_89810; ({ const Value t214590[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89813, Value(1.3)}; invoke(t214589, NM(210), SITE(135076), t214590, uint32_t(3)); }); });
(void)({ const Value t214591 = P15_89810; ({ const Value t214592[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t214593[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89811, undefined, t214593, uint32_t(1)); })}; invoke(t214591, NM(487), SITE(135077), t214592, uint32_t(2)); }); });
{ double e_89817 = 0.0;
for (; (e_89817 < 3.0); (e_89817 = (e_89817 + 1.0))) {
(void)({ const Value t214595[] = {K2_89807, P15_89810, Value(((-12.4) + (e_89817 * 2.6))), Value(5.4), ({ const Value t214596[] = {({ Value t214598 = G.SHADE_3441; element(t214598, Jmod(num(({ Value t214597 = get(i_89808, NM(516), SITE(135078)); add(t214597, Value(e_89817)); })), 6.0)); })}; call(mat5_89811, undefined, t214596, uint32_t(1)); }), ({ const Value t214599[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89811, undefined, t214599, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214595, uint32_t(7)); });
} }
bool early3_89814 = (less(get(get(K2_89807, NM(268), SITE(135079)), NM(174), SITE(135080)), Value(6.0), 1) && less(get(get(K2_89807, NM(268), SITE(135081)), NM(174), SITE(135082)), Value(12.5), 0));
if ((early3_89814 || (less(get(get(K2_89807, NM(268), SITE(135083)), NM(174), SITE(135084)), Value(17.0), 0) && less(get(get(K2_89807, NM(268), SITE(135085)), NM(174), SITE(135086)), Value(14.0), 1)))) {
{
Value t_89818 = ({ Value t214601 = get(K2_89807, NM(507), SITE(135087)); add(t214601, Value((num(({ const Value t214600[] = {Value(1.0)}; call(r4_89812, undefined, t214600, uint32_t(1)); })) * 50.0))); });
{ double e_89819 = 2.0;
for (; (e_89819 >= 0.0); (e_89819 = (e_89819 - 1.0))) {
{
const Value t214604 = listOf(({ const Value t214603[] = {Value((num(t_89818) - (e_89819 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2996, undefined, t214603, uint32_t(4)); })); Value u_89820 = element(t214604, 0.0); Value off3_89821 = element(t214604, 1.0); Value h4_89822 = element(t214604, 2.0);
(void)({ Value t214609 = add(get(i_89808, NM(103), SITE(135088)), u_89820); double t214610 = ({ double t214606 = ({ double t214605 = (num(get(i_89808, NM(522), SITE(135089))) - 3.0); (t214605 - (e_89819 * 1.1)); }); (t214606 + (num(off3_89821) * 0.4)); }); Value t214611 = ({ Value t214607 = get(i_89808, NM(516), SITE(135090)); add(t214607, Value(e_89819)); }); double t214612 = (less(h4_89822, Value(0.0), 0) ? (-1.0) : 1.0); f3379(K2_89807, t214609, Value(t214610), t214611, t214612, ({ double t214608 = ((num(t_89818) * 12.0) * 0.55); (t214608 + e_89819); }), T6_89809, true); });
}
} }
}
}
(void)({ const Value t214613 = P15_89810; ({ const Value t214614[] = {({ Arr* t214615 = array(2); t214615->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t214615, ({ const Value t214616[] = {P15_89810, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3548, undefined, t214616, uint32_t(6)); })); Value{t214615}; }), w_89813, Value(1.1)}; invoke(t214613, NM(210), SITE(135091), t214614, uint32_t(3)); }); });
return undefined;
}
// birdwatchers 113810
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90351 = c[0]; Value q2_90352 = c[1]; Value T6_90353 = c[2]; 
{ double e_90356 = 0.0;
for (; (e_90356 < 4.0); (e_90356 = (e_90356 + 1.0))) {
(void)({ const Value t216298 = K2_90351; ({ const Value t216299[] = {({ Value t216300 = get(q2_90352, NM(103), SITE(135991)); add(t216300, Value((e_90356 * 1.3))); }), ({ Value t216301 = get(q2_90352, NM(522), SITE(135992)); add(t216301, Value((double(i32(e_90356) & i32(1.0)) * 0.5))); }), ({ Obj* t216302 = object(6); copyInto(t216302, ({ const Value t216303 = K2_90351; ({ const Value t216304[] = {({ Value t216305 = get(q2_90352, NM(532), SITE(135993)); add(t216305, Value(e_90356)); })}; invoke(t216303, NM(578), SITE(135994), t216304, uint32_t(1)); }); })); t216302->put(NM(370), Value(1.0)); t216302->put(NM(297), Value(1.0)); t216302->put(NM(597), ({ Value t216306 = listed({TX(12600), TX(11718), TX(12602)}); element(t216306, Jmod(e_90356, 3.0)); })); t216302->put(NM(84), ((e_90356 < 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t216302->put(NM(258), TX(1054)); Value{t216302}; })}; invoke(t216298, NM(579), SITE(135995), t216299, uint32_t(3)); }); });
} }
Value P15_90354 = ({ const Value t216307[] = {K2_90351, T6_90353}; call(G.S02_3550, undefined, t216307, uint32_t(2)); }); Value f3_90355 = get(T6_90353, NM(204), SITE(135996));
(void)({ const Value t216308 = P15_90354; ({ const Value t216309[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t216310[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_90355, undefined, t216310, uint32_t(1)); }), Value(1.3)}; invoke(t216308, NM(210), SITE(135997), t216309, uint32_t(3)); }); });
(void)({ const Value t216311 = P15_90354; ({ const Value t216312[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t216313[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_90355, undefined, t216313, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_90354, NM(302), SITE(135998))))))}; invoke(t216311, NM(210), SITE(135999), t216312, uint32_t(3)); }); });
return undefined;
}
// peanuts 114039
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90526 = c[0]; Value q2_90527 = c[1]; Value T6_90528 = c[2]; 
Value P15_90529 = ({ const Value t216816[] = {K2_90526, T6_90528}; call(G.S02_3550, undefined, t216816, uint32_t(2)); }); Value f3_90530 = get(T6_90528, NM(204), SITE(136287));
(void)({ const Value t216817 = T6_90528; ({ const Value t216818[] = {get(T6_90528, NM(7), SITE(136288)), get(T6_90528, NM(8), SITE(136289)), Value(2.0)}; invoke(t216817, NM(239), SITE(136290), t216818, uint32_t(3)); }); });
(void)({ const Value t216819 = P15_90529; ({ const Value t216820[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216821[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90530, undefined, t216821, uint32_t(1)); })}; invoke(t216819, NM(487), SITE(136291), t216820, uint32_t(2)); }); });
(void)({ const Value t216822 = P15_90529; ({ const Value t216823[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216824[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90530, undefined, t216824, uint32_t(1)); }), Value(1.2)}; invoke(t216822, NM(210), SITE(136292), t216823, uint32_t(3)); }); });
(void)({ const Value t216825 = P15_90529; ({ const Value t216826[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216827[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90530, undefined, t216827, uint32_t(1)); })}; invoke(t216825, NM(722), SITE(136293), t216826, uint32_t(2)); }); });
(void)({ const Value t216828 = P15_90529; ({ const Value t216829[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216830[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90530, undefined, t216830, uint32_t(1)); }), Value(1.4)}; invoke(t216828, NM(210), SITE(136294), t216829, uint32_t(3)); }); });
{ double e_90531 = 0.0;
for (; (e_90531 < 4.0); (e_90531 = (e_90531 + 1.0))) {
{
Value u_90532 = ({ Value t216832 = get(K2_90526, NM(507), SITE(136295)); f379(t216832, 0.3, e_90531, Value(4.0), undefined); });
(void)({ Value t216841 = get(K2_90526, NM(186), SITE(136296)); Value t216842 = ({ const Value t216833 = P15_90529; ({ const Value t216834[] = {Value((0.2 * std::sin(({ double t216835 = (e_90531 * 3.0); (t216835 + (num(u_90532) * 3.0)); }))))}; invoke(t216833, NM(481), SITE(136297), t216834, uint32_t(1)); }); }); Value t216843 = ({ const Value t216836 = P15_90529; ({ const Value t216837[] = {Value((1.15 + (num(u_90532) * 1.4)))}; invoke(t216836, NM(485), SITE(136298), t216837, uint32_t(1)); }); }); double t216844 = ({ double t216838 = (0.16 + (0.4 * num(u_90532))); (t216838 * num(get(T6_90528, NM(302), SITE(136299)))); }); Value t216845 = ({ const Value t216839 = K2_90526; ({ const Value t216840[] = {get(get(K2_90526, NM(207), SITE(136300)), NM(506), SITE(136301)), G.WHITE18_3500, Value(((0.6 * num(get(get(K2_90526, NM(207), SITE(136302)), NM(502), SITE(136303)))) + 0.2))}; invoke(t216839, NM(480), SITE(136304), t216840, uint32_t(3)); }); }); double t216846 = (0.4 * (1.0 - num(u_90532))); f417(t216841, t216842, t216843, t216844, t216845, Value(t216846), Value(e_90531)); });
}
} }
(void)({ const Value t216847 = K2_90526; ({ const Value t216848[] = {add(get(q2_90527, NM(103), SITE(136305)), Value(1.1)), get(q2_90527, NM(522), SITE(136306)), ({ Obj* t216849 = object(3); copyInto(t216849, ({ const Value t216850 = K2_90526; ({ const Value t216851[] = {get(q2_90527, NM(532), SITE(136307))}; invoke(t216850, NM(578), SITE(136308), t216851, uint32_t(1)); }); })); t216849->put(NM(361), TX(1080)); t216849->put(NM(370), Value((-1.0))); Value{t216849}; })}; invoke(t216847, NM(579), SITE(136309), t216848, uint32_t(3)); }); });
(void)({ const Value t216852 = P15_90529; ({ const Value t216853[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216854[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90530, undefined, t216854, uint32_t(1)); })}; invoke(t216852, NM(488), SITE(136310), t216853, uint32_t(5)); }); });
(void)({ const Value t216855 = P15_90529; ({ const Value t216856[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216857[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90530, undefined, t216857, uint32_t(1)); })}; invoke(t216855, NM(39), SITE(136311), t216856, uint32_t(5)); }); });
(void)({ const Value t216858 = P15_90529; ({ const Value t216859[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216860[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90530, undefined, t216860, uint32_t(1)); })}; invoke(t216858, NM(39), SITE(136312), t216859, uint32_t(5)); }); });
return undefined;
}
// species 115172
Value w15016(const Call& c) { (void)c;     Value r4_90756 = c[0]; 
return (less(r4_90756, Value(0.6), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90756, Value(0.8), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// clear2 115290
Value f15020(Value K2_90762, Value q2_90763, Value memo2_90760) { 
Value key7_90764 = ({ double t217259 = (num(get(q2_90763, NM(103), SITE(136568))) * 1000.0); add(Value(t217259), get(q2_90763, NM(522), SITE(136569))); });
Value v_90765 = ({ const Value t217260 = memo2_90760; ({ const Value t217261[] = {key7_90764}; invoke(t217260, NM(75), SITE(136570), t217261, uint32_t(1)); }); });
if (({ Value t217262 = v_90765; equal(t217262, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90760, NM(111), SITE(136571)), Value(400.0), 1)) {
(void)({ const Value t217263 = memo2_90760; invoke(t217263, NM(478), SITE(136572), nullptr, uint32_t(0)); });
}
Value eye5_90766 = add(({ const Value t217264 = get(K2_90762, NM(515), SITE(136573)); ({ const Value t217265[] = {get(q2_90763, NM(103), SITE(136574))}; invoke(t217264, NM(42), SITE(136575), t217265, uint32_t(1)); }); }), Value(4.6)); double foot8_90768 = ({ double t217267 = f15021(get(q2_90763, NM(522), SITE(136576)), K2_90762, q2_90763, eye5_90766); (t217267 + (0.35 / num(({ Value t217266 = get(q2_90763, NM(522), SITE(136577)); add(t217266, get(K2_90762, NM(517), SITE(136578))); })))); });
(void)(v_90765 = Value(true));
{ double z_90770 = 54.0;
for (; truthy(({ const bool t217270 = ({ double t217269 = z_90770; (t217269 < (num(get(q2_90763, NM(522), SITE(136579))) - 1.0)); }); !t217270 ? Value(t217270) : v_90765; })); (void)(z_90770 = (z_90770 + 3.0))) {
if ((f15021(Value(z_90770), K2_90762, q2_90763, eye5_90766) > foot8_90768)) {
(void)(v_90765 = Value(false));
}
} }
(void)({ const Value t217271 = memo2_90760; ({ const Value t217272[] = {key7_90764, v_90765}; invoke(t217271, NM(76), SITE(136580), t217272, uint32_t(2)); }); });
}
}
return v_90765;
}
// function 115367
Value w15029(const Call& c) { (void)c;   const Value x_90788 = c.fn->held_()[0]; const Value d_90790 = c.fn->held_()[1];  Value __90791 = c[0]; Value i_90792 = c[1]; 
return add(x_90788, Value((num(i_90792) * num(d_90790))));
}
// function 115688
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90872 = c[0]; const Value t217423 = c[1]; needObject(t217423); Value put7_90873 = get(t217423, NM(691), SITE(136717)); Value seed2_90874 = get(t217423, NM(516), SITE(136718)); 
Value q2_90875 = ({ const Value t217424[] = {seed2_90874, Value(7004.0), get(c2_90872, NM(80), SITE(136719))}; call(G.hash_268, undefined, t217424, uint32_t(3)); }); Value what_90876 = (less(q2_90875, get(G.RARE2_3628, NM(2210), SITE(136722)), 0) ? TX(13564) : (less(q2_90875, ({ Value t217425 = get(G.RARE2_3628, NM(2210), SITE(136720)); add(t217425, get(G.RARE2_3628, NM(3349), SITE(136721))); }), 0) ? TX(658) : TX(2)));
if (truthy(({ const Value t217426 = what_90876; !truthy(t217426) ? t217426 : Value(less(get(c2_90872, NM(207), SITE(136723)), Value(6000.0), 1)); }))) {
(void)({ const Value t217427[] = {TX(587), Value(({ Value t217430 = get(c2_90872, NM(207), SITE(136724)); (num(t217430) * num(({ const Value t217428[] = {Value(0.34), Value(0.66), ({ const Value t217429[] = {seed2_90874, Value(7005.0), get(c2_90872, NM(80), SITE(136725))}; call(G.hash_268, undefined, t217429, uint32_t(3)); })}; call(G.mix3_265, undefined, t217428, uint32_t(3)); }))); })), made(SHAPE(2144), {what_90876, Value(Jround(num((equal(what_90876, TX(13564)) ? ({ const Value t217431[] = {Value(300.0), Value(400.0), ({ const Value t217432[] = {seed2_90874, Value(7006.0), get(c2_90872, NM(80), SITE(136726))}; call(G.hash_268, undefined, t217432, uint32_t(3)); })}; call(G.mix3_265, undefined, t217431, uint32_t(3)); }) : ({ const Value t217433[] = {Value(900.0), Value(1300.0), ({ const Value t217434[] = {seed2_90874, Value(7006.0), get(c2_90872, NM(80), SITE(136727))}; call(G.hash_268, undefined, t217434, uint32_t(3)); })}; call(G.mix3_265, undefined, t217433, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t217435[] = {seed2_90874, Value(7007.0), get(c2_90872, NM(80), SITE(136728))}; call(G.hash_268, undefined, t217435, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90873, undefined, t217427, uint32_t(3)); });
}
if ((equal(what_90876, TX(658)) && less(({ const Value t217436[] = {seed2_90874, Value(7008.0), get(c2_90872, NM(80), SITE(136729))}; call(G.hash_268, undefined, t217436, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t217437[] = {TX(587), ({ Value t217441 = add(get(({ const Value t217438 = get(c2_90872, NM(637), SITE(136730)); ({ const Value t217439[] = {Value((-1.0))}; invoke(t217438, NM(81), SITE(136731), t217439, uint32_t(1)); }); }), NM(7), SITE(136732)), Value(150.0)); add(t217441, Value((200.0 * num(({ const Value t217440[] = {seed2_90874, Value(7009.0), get(c2_90872, NM(80), SITE(136733))}; call(G.hash_268, undefined, t217440, uint32_t(3)); }))))); }), made(SHAPE(2144), {TX(13565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t217442[] = {seed2_90874, Value(7007.0), get(c2_90872, NM(80), SITE(136734))}; call(G.hash_268, undefined, t217442, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_90873, undefined, t217437, uint32_t(3)); });
}
return undefined;
}
// sport 116439
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91396 = c[0]; Value w_91397 = c[1]; Value h4_91398 = c[2]; Value sd_91399 = c[3]; Value n3_91400 = c[4]; 
double t_91401 = Jmod((Jmod(num(n3_91400), 5.0) + 5.0), 5.0); double H7_91402 = Jmin(num(h4_91398), 10.0); Value st6_91403 = ({ Value t218404 = G.STONE3_3655; element(t218404, Jmod(num(sd_91399), 5.0)); }); double u_91404 = Jmod((Jmod(std::floor((num(n3_91400) / 5.0)), 3.0) + 3.0), 3.0); Value col_91405 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91401 + (u_91404 * (truthy(t_91401) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t218405 = B14_91396; ({ const Value t218406[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91402), st6_91403}; invoke(t218405, NM(488), SITE(137178), t218406, uint32_t(5)); }); });
(void)({ const Value t218407 = B14_91396; ({ const Value t218408[] = {listed({listed({Value((-7.2)), Value(H7_91402)}), listed({Value((-7.2)), Value((H7_91402 + 0.8))}), listed({Value(0.0), Value((H7_91402 + 2.0)), Value(7.2), Value((H7_91402 + 0.8))}), listed({Value(7.2), Value(H7_91402)})}), col_91405}; invoke(t218407, NM(487), SITE(137179), t218408, uint32_t(2)); }); });
(void)({ const Value t218409 = B14_91396; ({ const Value t218410[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91402 - 2.2)), ({ const Value t218411 = B14_91396; ({ const Value t218412[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t218411, NM(220), SITE(137180), t218412, uint32_t(3)); }); }), Value(0.7)}; invoke(t218409, NM(488), SITE(137181), t218410, uint32_t(6)); }); });
Value F6_91406 = (truthy(get(B14_91396, NM(126), SITE(137182))) ? ({ const Value t218413[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3673, undefined, t218413, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91401 == 0.0)) {
{
(void)({ const Value t218414 = B14_91396; ({ const Value t218415[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t218416[] = {B14_91396, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim4_3674, undefined, t218416, uint32_t(3)); }), Value(0.4)}; invoke(t218414, NM(488), SITE(137183), t218415, uint32_t(6)); }); });
for (Walk t218417(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t218417.next();) { Value x_91411 = t218417.now();
{
(void)({ const Value t218418 = B14_91396; ({ const Value t218419[] = {x_91411, Value(2.0), Value(0.15), F6_91406}; invoke(t218418, NM(349), SITE(137184), t218419, uint32_t(4)); }); });
(void)({ const Value t218420 = B14_91396; ({ const Value t218421[] = {listed({listed({Value((num(x_91411) - 0.2)), Value(1.95)}), listed({Value((num(x_91411) - 0.7)), Value(2.3)})}), F6_91406, Value(0.1)}; invoke(t218420, NM(49), SITE(137185), t218421, uint32_t(3)); }); });
}
}
(void)({ const Value t218422 = B14_91396; ({ const Value t218423[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t218422, NM(49), SITE(137186), t218423, uint32_t(3)); }); });
(void)({ const Value t218424 = B14_91396; ({ const Value t218425[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3668}; invoke(t218424, NM(488), SITE(137187), t218425, uint32_t(5)); }); });
(void)f15144(Value(4.4), Value(4.75), 1.0, B14_91396, F6_91406);
}
} else {
if ((t_91401 == 1.0)) {
{
{ double i_91412 = 0.0;
for (; (i_91412 < 40.0); (i_91412 = (i_91412 + 1.0))) {
(void)({ const Value t218427 = B14_91396; ({ const Value t218428[] = {Value(((-6.2) + (12.4 * num(({ const Value t218429[] = {sd_91399, Value(i_91412)}; call(G.hash_268, undefined, t218429, uint32_t(2)); }))))), Value((1.0 + ((H7_91402 - 3.0) * num(({ const Value t218430[] = {sd_91399, Value(i_91412), Value(2.0)}; call(G.hash_268, undefined, t218430, uint32_t(3)); }))))), Value(0.12), ({ Value t218431 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t218431, double(i32(i_91412) & i32(3.0))); })}; invoke(t218427, NM(349), SITE(137188), t218428, uint32_t(4)); }); });
} }
for (Walk t218432(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t218432.next();) { const Value t218433 = listOf(t218432.now()); Value x_91413 = element(t218433, 0.0); Value y_91414 = element(t218433, 1.0);
{
(void)f15144(x_91413, y_91414, 1.0, B14_91396, F6_91406);
(void)({ const Value t218434 = B14_91396; ({ const Value t218435[] = {listed({listed({x_91413, add(y_91414, Value(1.2))}), listed({add(x_91413, Value(0.1)), Value((H7_91402 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t218434, NM(49), SITE(137189), t218435, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91401 == 2.0)) {
{
for (Walk t218436(listed({Value((-5.6)), Value(4.0)})); t218436.next();) { Value x_91415 = t218436.now();
{
(void)({ const Value t218437 = B14_91396; ({ const Value t218438[] = {listed({listed({x_91415, Value(0.8)}), listed({x_91415, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t218437, NM(49), SITE(137190), t218438, uint32_t(3)); }); });
(void)({ const Value t218439 = B14_91396; ({ const Value t218440[] = {add(x_91415, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3668, Value(0.5)}; invoke(t218439, NM(488), SITE(137191), t218440, uint32_t(6)); }); });
}
}
(void)f15144(Value((-2.8)), Value(2.6), 1.0, B14_91396, F6_91406);
(void)f15144(Value((-0.4)), Value(0.8), MISSING, B14_91396, F6_91406);
(void)f15144(Value(2.0), Value(1.4), 1.0, B14_91396, F6_91406);
(void)({ const Value t218441 = B14_91396; ({ const Value t218442[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t218441, NM(349), SITE(137192), t218442, uint32_t(4)); }); });
}
} else {
if ((t_91401 == 3.0)) {
{
for (Walk t218443(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t218443.next();) { Value x_91416 = t218443.now();
{
(void)f15144(x_91416, Value(0.8), 1.0, B14_91396, F6_91406);
(void)({ const Value t218444 = B14_91396; ({ const Value t218445[] = {listed({listed({Value((num(x_91416) - 0.5)), Value(0.85)}), listed({add(x_91416, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t218444, NM(49), SITE(137193), t218445, uint32_t(3)); }); });
(void)({ const Value t218446 = B14_91396; ({ const Value t218447[] = {listed({listed({add(x_91416, Value(0.9)), Value(1.0)}), listed({add(x_91416, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t218446, NM(49), SITE(137194), t218447, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t218448 = B14_91396; ({ const Value t218449[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t218448, NM(49), SITE(137195), t218449, uint32_t(3)); }); });
for (Walk t218450(listed({Value((-3.0)), Value(3.2)})); t218450.next();) { Value x_91417 = t218450.now();
(void)f15144(x_91417, Value(0.8), 1.0, B14_91396, F6_91406);
}
(void)({ const Value t218451 = B14_91396; ({ const Value t218452[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t218451, NM(49), SITE(137196), t218452, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91418 = (-6.6);
for (; (x_91418 < 6.8); (void)(x_91418 = (x_91418 + 2.2))) {
(void)({ const Value t218454 = B14_91396; ({ const Value t218455[] = {listed({listed({Value(x_91418), Value(0.8)}), listed({Value(x_91418), Value((H7_91402 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t218454, NM(49), SITE(137197), t218455, uint32_t(3)); }); });
} }
(void)({ const Value t218456 = B14_91396; ({ const Value t218457[] = {Value((-3.4)), Value((H7_91402 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91396, NM(126), SITE(137199))) ? ({ const Value t218458[] = {({ const Value t218459 = col_91405; ({ const Value t218460[] = {Value(function(w15145, "", 1, {}, 2))}; invoke(t218459, NM(16), SITE(137198), t218460, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218458, uint32_t(1)); }) : col_91405), Value(0.4)}; invoke(t218456, NM(488), SITE(137200), t218457, uint32_t(6)); }); });
(void)({ const Value t218461 = B14_91396; ({ const Value t218462[] = {element(element(G.HALLS2_3684, u_91404), t_91401), Value(0.0), Value((H7_91402 - 1.05)), Value(0.66), G.WHITE19_3668}; invoke(t218461, NM(39), SITE(137201), t218462, uint32_t(5)); }); });
(void)({ const Value t218463[] = {B14_91396, Value(5.3), Value(1.3), Value(2.3), col_91405}; call(G.door2_3676, undefined, t218463, uint32_t(5)); });
return undefined;
}
// shed 116630
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91490 = c[0]; Value w_91491 = c[1]; Value h4_91492 = c[2]; Value sd_91493 = c[3]; 
Value q2_91494 = ({ Value t218673 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t218673, Jmod(num(sd_91493), 3.0)); });
(void)({ const Value t218674 = B14_91490; ({ const Value t218675[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91494}; invoke(t218674, NM(488), SITE(137286), t218675, uint32_t(5)); }); });
{ double x_91495 = (-3.0);
for (; (x_91495 < 3.0); (void)(x_91495 = (x_91495 + 0.4))) {
(void)({ const Value t218677 = B14_91490; ({ const Value t218678[] = {listed({listed({Value(x_91495), Value(0.0)}), listed({Value(x_91495), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t218677, NM(49), SITE(137287), t218678, uint32_t(4)); }); });
} }
(void)({ const Value t218679[] = {B14_91490, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3677, undefined, t218679, uint32_t(3)); });
(void)({ const Value t218680 = B14_91490; ({ const Value t218681[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t218680, NM(488), SITE(137288), t218681, uint32_t(6)); }); });
(void)({ const Value t218682 = B14_91490; ({ const Value t218683[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t218684[] = {B14_91490, ({ const Value t218685 = q2_91494; ({ const Value t218686[] = {Value(function(w15170, "", 1, {}, 2))}; invoke(t218685, NM(16), SITE(137289), t218686, uint32_t(1)); }); })}; call(G.dim4_3674, undefined, t218684, uint32_t(2)); })}; invoke(t218682, NM(488), SITE(137290), t218683, uint32_t(5)); }); });
(void)({ const Value t218687[] = {B14_91490, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3675, undefined, t218687, uint32_t(5)); });
(void)({ const Value t218688 = B14_91490; ({ const Value t218689[] = {({ Value t218690 = listed({TX(13593), TX(13594), TX(13595)}); element(t218690, Jmod(num(sd_91493), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3668}; invoke(t218688, NM(39), SITE(137291), t218689, uint32_t(5)); }); });
return undefined;
}
// sum2 119470
Value w15324(const Call& c) { (void)c;     Value q2_92017 = c[0]; 
return Value(Jmod(Jround(num(get(q2_92017, NM(60), SITE(138040)))), 1000.0));
}
// picnic 120287
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92288 = c[0]; Value q2_92289 = c[1]; Value T6_92290 = c[2]; 
Value P15_92291 = ({ const Value t220583[] = {K2_92288, T6_92290}; call(G.small8_3863, undefined, t220583, uint32_t(2)); }); Value f3_92292 = get(T6_92290, NM(204), SITE(138513));
(void)({ const Value t220584 = P15_92291; ({ const Value t220585[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t220586[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_92292, undefined, t220586, uint32_t(1)); })}; invoke(t220584, NM(487), SITE(138514), t220585, uint32_t(2)); }); });
(void)({ const Value t220587 = P15_92291; ({ const Value t220588[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t220589[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_92292, undefined, t220589, uint32_t(1)); })}; invoke(t220587, NM(488), SITE(138515), t220588, uint32_t(5)); }); });
for (Walk t220590(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t220590.next();) { const Value t220591 = listOf(t220590.now()); Value x_92293 = element(t220591, 0.0); Value b_92294 = element(t220591, 1.0);
{
(void)({ const Value t220592 = P15_92291; ({ const Value t220593[] = {listed({listed({listed({Value((num(x_92293) - 0.4)), Value(0.0)}), listed({add(x_92293, Value(0.3)), Value(0.5)})}), listed({listed({add(x_92293, Value(0.4)), Value(0.0)}), listed({Value((num(x_92293) - 0.3)), Value(0.5)}), listed({Value((num(x_92293) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_92293) - 0.3)), Value(0.5)}), listed({add(x_92293, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t220592, NM(210), SITE(138516), t220593, uint32_t(3)); }); });
(void)({ const Value t220594[] = {K2_92288, add(get(q2_92289, NM(103), SITE(138517)), x_92293), Value((num(get(q2_92289, NM(522), SITE(138518))) - 0.1)), made(SHAPE(2188), {Value(1.0), TX(1324), Value(0.0), element(G.HUE2_3871, b_92294)})}; call(G.who_3872, undefined, t220594, uint32_t(4)); });
}
}
return undefined;
}
// lonesuit 120297
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92295 = c[0]; Value q2_92296 = c[1]; 
(void)({ const Value t220595[] = {K2_92295, get(q2_92296, NM(103), SITE(138519)), get(q2_92296, NM(522), SITE(138520)), made(SHAPE(2189), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3871, 1.0)})}; call(G.who_3872, undefined, t220595, uint32_t(4)); });
return undefined;
}
// lampsUnder 120645
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92469 = c[0]; Value B14_92470 = c[1]; Value H7_92471 = c[2]; Value w_92472 = c[3]; Value t221220 = c[4]; if (t221220.undef()) t221220 = G.COOL3_3819; Value q2_92473 = t221220; 
if (less(get(get(K2_92469, NM(207), SITE(138836)), NM(65), SITE(138837)), Value(0.01), 0)) {
return undefined;
}
const Value t221221 = K2_92469; needObject(t221221); Value c2_92474 = get(t221221, NM(186), SITE(138838));
(void)({ const Value t221227 = ({ const Value t221222 = K2_92469; ({ const Value t221223[] = {({ const Value t221224 = K2_92469; ({ const Value t221225[] = {q2_92473, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t221224, NM(480), SITE(138839), t221225, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t221226[] = {get(get(K2_92469, NM(207), SITE(138840)), NM(65), SITE(138841)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t221226, uint32_t(3)); }))))}; invoke(t221222, NM(479), SITE(138842), t221223, uint32_t(2)); }); }); set(c2_92474, NM(27), t221227, SITE(138843)); t221227; });
{ double e_92475 = (-10.0);
for (; (e_92475 <= 10.0); (void)(e_92475 = (e_92475 + 4.0))) {
(void)({ const Value t221229 = c2_92474; ({ const Value t221230[] = {({ const Value t221231 = B14_92470; ({ const Value t221232[] = {Value(e_92475)}; invoke(t221231, NM(481), SITE(138844), t221232, uint32_t(1)); }); }), ({ const Value t221233 = B14_92470; ({ const Value t221234[] = {Value((num(({ const Value t221235[] = {Value((e_92475 / num(w_92472)))}; call(H7_92471, undefined, t221235, uint32_t(1)); })) - 0.12))}; invoke(t221233, NM(485), SITE(138845), t221234, uint32_t(1)); }); }), Value((1.7 * num(get(B14_92470, NM(302), SITE(138846))))), Value(1.7)}; invoke(t221229, NM(46), SITE(138847), t221230, uint32_t(4)); }); });
} }
return undefined;
}
// bigdome 121450
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92761 = c[0]; Value i_92762 = c[1]; Value T6_92763 = c[2]; 
Value P15_92764 = ({ const Value t221913[] = {K2_92761, i_92762, T6_92763}; call(G.begin2_3862, undefined, t221913, uint32_t(3)); }); Value mat5_92765 = ({ const Value t221914[] = {K2_92761, T6_92763}; call(G.matOf_3879, undefined, t221914, uint32_t(2)); }); const Value t221915 = K2_92761; needObject(t221915); Value c2_92766 = get(t221915, NM(186), SITE(139255)); Value L5_92767 = get(t221915, NM(207), SITE(139256)); double R6_92768 = 52.0; Value r4_92769 = get(T6_92763, NM(61), SITE(139257));
(void)f3739(K2_92761, P15_92764, Value(0.0), Value(R6_92768), made(SHAPE(2196), {mat5_92765, get(i_92762, NM(516), SITE(139258)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92770 = 0.0;
for (; (e_92770 < 7.0); (e_92770 = (e_92770 + 1.0))) {
{
double x_92771 = ({ double t221918 = ((e_92770 - 3.0) * 12.0); (t221918 + (4.0 * (num(({ const Value t221917[] = {Value(e_92770)}; call(r4_92769, undefined, t221917, uint32_t(1)); })) - 0.5))); }); double h4_92772 = (12.0 + ({ double t221920 = (20.0 * num(({ const Value t221919[] = {Value((e_92770 + 9.0))}; call(r4_92769, undefined, t221919, uint32_t(1)); }))); (t221920 * (1.0 - (std::fabs((e_92770 - 3.0)) / 4.4))); })); double w_92773 = (3.4 + (2.0 * num(({ const Value t221921[] = {Value((e_92770 + 20.0))}; call(r4_92769, undefined, t221921, uint32_t(1)); }))));
(void)({ const Value t221922 = P15_92764; ({ const Value t221923[] = {Value((x_92771 - w_92773)), Value(1.0), Value((2.0 * w_92773)), Value(h4_92772), ({ const Value t221924[] = {({ Value t221925 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221925, Jmod(e_92770, 3.0)); })}; call(mat5_92765, undefined, t221924, uint32_t(1)); })}; invoke(t221922, NM(488), SITE(139259), t221923, uint32_t(5)); }); });
if (less(get(P15_92764, NM(302), SITE(139260)), Value(0.7), 1)) {
{ double y_92774 = 3.0;
for (; (y_92774 < (h4_92772 - 1.0)); (void)(y_92774 = (y_92774 + 3.4))) {
{ double q2_92775 = (-1.0);
for (; (q2_92775 <= 1.0); (q2_92775 = (q2_92775 + 1.0))) {
{
(void)({ const Value t221931 = ({ const Value t221928[] = {K2_92761, ({ const Value t221929[] = {({ Value t221930 = get(i_92762, NM(516), SITE(139261)); add(t221930, Value(e_92770)); }), Value(double(i32(y_92774) | i32(0.0))), Value((q2_92775 + 2.0))}; call(G.hash_268, undefined, t221929, uint32_t(3)); })}; call(G.pane7_3197, undefined, t221928, uint32_t(2)); }); set(c2_92766, NM(27), t221931, SITE(139262)); t221931; });
(void)({ const Value t221932 = c2_92766; ({ const Value t221933[] = {({ const Value t221934 = P15_92764; ({ const Value t221935[] = {Value(((x_92771 + ((q2_92775 * w_92773) * 0.6)) - 0.7))}; invoke(t221934, NM(481), SITE(139263), t221935, uint32_t(1)); }); }), ({ const Value t221936 = P15_92764; ({ const Value t221937[] = {Value((y_92774 + 1.8))}; invoke(t221936, NM(485), SITE(139264), t221937, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92764, NM(302), SITE(139265))))), Value((1.7 * num(get(P15_92764, NM(302), SITE(139266)))))}; invoke(t221932, NM(46), SITE(139267), t221933, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221938(listed({Value(((-R6_92768) - 15.0)), Value((R6_92768 + 15.0))})); t221938.next();) { Value x_92776 = t221938.now();
(void)f3739(K2_92761, P15_92764, x_92776, Value(13.0), made(SHAPE(2197), {mat5_92765, add(get(i_92762, NM(516), SITE(139268)), x_92776), Value(0.66)}));
}
return undefined;
}
// high2 122546
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93445 = c[0]; 
(void)(r4_93445 = Value(std::fabs(num(r4_93445))));
{ double i_93446 = 1.0;
for (; ({ double t223237 = i_93446; less(Value(t223237), lengthOf(G.FUJI_3970, SITE(139938)), 0); }); (i_93446 = (i_93446 + 1.0))) {
if (({ Value t223239 = r4_93445; less(t223239, element(({ Value t223238 = G.FUJI_3970; element(t223238, i_93446); }), 0.0), 0); })) {
{
const Value t223241 = listOf(({ Value t223240 = G.FUJI_3970; element(t223240, (i_93446 - 1.0)); })); Value a2_93447 = element(t223241, 0.0); Value h4_93448 = element(t223241, 1.0); const Value t223243 = listOf(({ Value t223242 = G.FUJI_3970; element(t223242, i_93446); })); Value b_93449 = element(t223243, 0.0); Value g_93450 = element(t223243, 1.0);
return ({ const Value t223244[] = {h4_93448, g_93450, Value(({ double t223245 = (num(r4_93445) - num(a2_93447)); (t223245 / (num(b_93449) - num(a2_93447))); }))}; call(G.mix3_265, undefined, t223244, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// seasonHue 122968
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93471 = c[0]; 
Value d_93472 = ({ const Value t223290[] = {K2_93471}; call(G.dayOf2_3916, undefined, t223290, uint32_t(1)); }); Value r4_93473 = ({ const Value t223291 = G.WHEN_3921; ({ const Value t223292[] = {d_93472}; invoke(t223291, NM(53), SITE(139974), t223292, uint32_t(1)); }); }); double b_93474 = ({ Value t223295 = ({ const Value t223293 = G.WHEN_3921; ({ const Value t223294[] = {d_93472}; invoke(t223293, NM(294), SITE(139975), t223294, uint32_t(1)); }); }); (num(t223295) * (1.0 - num(r4_93473))); }); Value s2_93475 = ({ const Value t223296 = G.WHEN_3921; ({ const Value t223297[] = {Value((num(d_93472) - 5.0))}; invoke(t223296, NM(3366), SITE(139976), t223297, uint32_t(1)); }); });
return listed({({ const Value t223298[] = {({ const Value t223299[] = {({ const Value t223300[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93473}; call(G.rgb9_3923, undefined, t223300, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93474 * 0.85))}; call(G.rgb9_3923, undefined, t223299, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93475) * 0.5))}; call(G.rgb9_3923, undefined, t223298, uint32_t(3)); }), ({ const Value t223301[] = {({ const Value t223302[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93473}; call(G.rgb9_3923, undefined, t223302, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93474 * 0.8))}; call(G.rgb9_3923, undefined, t223301, uint32_t(3)); })});
}
// pierAt 123894
Value w15640(const Call& c) { (void)c;     Value list5_93709 = c[0]; Value i_93710 = c[1]; 
return Value(((Jmod(num(i_93710), 3.0) == 0.0) && !truthy(({ const Value t223610 = list5_93709; ({ const Value t223611[] = {Value(function(w15641, "", 1, {i_93710}, 2))}; invoke(t223610, NM(73), SITE(140125), t223611, uint32_t(1)); }); }))));
}
// function 125414
Value w15690(const Call& c) { (void)c;     Value a2_94053 = c[0]; 
return listed({listed({a2_94053, Value(2.0)}), listed({a2_94053, Value(17.0)})});
}
// ricework 126681
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94868 = c[0]; Value q2_94869 = c[1]; Value T6_94870 = c[2]; 
const Value t226743 = listOf(({ const Value t226741[] = {({ const Value t226742[] = {K2_94868}; call(G.dayOf2_3916, undefined, t226742, uint32_t(1)); })}; call(G.crop2_3922, undefined, t226741, uint32_t(1)); })); Value k_94871 = element(t226743, 0.0); double dir_94872 = (less(({ const Value t226744 = T6_94870; ({ const Value t226745[] = {Value(1.0)}; invoke(t226744, NM(61), SITE(141759), t226745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226749 = listOf(({ const Value t226746[] = {get(K2_94868, NM(507), SITE(141760)), Value(0.8), Value(44.0), Value((num(({ const Value t226747 = T6_94870; ({ const Value t226748[] = {Value(2.0)}; invoke(t226747, NM(61), SITE(141761), t226748, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3979, undefined, t226746, uint32_t(5)); })); Value u_94873 = element(t226749, 0.0); Value a2_94874 = element(t226749, 1.0); Value X_94875 = ({ Value t226750 = get(q2_94869, NM(103), SITE(141762)); add(t226750, Value((dir_94872 * num(u_94873)))); }); Value P15_94876 = ({ const Value t226751[] = {K2_94868, ({ const Value t226752 = K2_94868; ({ const Value t226753[] = {X_94875, get(q2_94869, NM(522), SITE(141763))}; invoke(t226752, NM(523), SITE(141764), t226753, uint32_t(2)); }); }), add(({ const Value t226754 = K2_94868; ({ const Value t226755[] = {({ const Value t226756 = get(K2_94868, NM(104), SITE(141765)); ({ const Value t226757[] = {X_94875, get(q2_94869, NM(522), SITE(141766))}; invoke(t226756, NM(81), SITE(141767), t226757, uint32_t(2)); }); }), get(q2_94869, NM(522), SITE(141768))}; invoke(t226754, NM(524), SITE(141769), t226755, uint32_t(2)); }); }), Value(1.0)), get(T6_94870, NM(302), SITE(141770)), get(T6_94870, NM(190), SITE(141771)), Value(dir_94872)}; call(G.pen6_3919, undefined, t226751, uint32_t(6)); }); Value f3_94877 = ({ const Value t226758[] = {K2_94868}; call(G.near6_3195, undefined, t226758, uint32_t(1)); }); Value g_94878 = get(get(K2_94868, NM(186), SITE(141772)), NM(30), SITE(141773));
(void)({ const double t226759 = 0.9; set(get(K2_94868, NM(186), SITE(141774)), NM(290), Value(t226759), SITE(141775)); t226759; });
if ((equal(k_94871, TX(57)) || (equal(k_94871, TX(2183)) && less(({ const Value t226760[] = {K2_94868}; call(G.dayOf2_3916, undefined, t226760, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94879 = 0.0;
for (; (j_94879 < 2.0); (j_94879 = (j_94879 + 1.0))) {
(void)({ const Value t226762 = K2_94868; ({ const Value t226763[] = {({ Value t226764 = get(q2_94869, NM(103), SITE(141776)); add(t226764, Value((j_94879 * 3.0))); }), get(q2_94869, NM(522), SITE(141777)), ({ Obj* t226765 = object(7); copyInto(t226765, ({ const Value t226766 = K2_94868; ({ const Value t226767[] = {({ Value t226768 = get(q2_94869, NM(532), SITE(141778)); add(t226768, Value(j_94879)); })}; invoke(t226766, NM(578), SITE(141779), t226767, uint32_t(1)); }); })); t226765->put(NM(297), Value(2.0)); t226765->put(NM(597), TX(13751)); t226765->put(NM(361), TX(1080)); t226765->put(NM(507), Value(({ double t226769 = (num(get(K2_94868, NM(507), SITE(141780))) * 0.3); (t226769 + j_94879); }))); t226765->put(NM(370), Value((truthy(j_94879) ? 1.0 : (-1.0)))); t226765->put(NM(258), TX(13752)); Value{t226765}; })}; invoke(t226762, NM(579), SITE(141781), t226763, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t226771 = get(K2_94868, NM(186), SITE(141782)); ({ const double t226770 = (num(g_94878) * num(a2_94874)); set(t226771, NM(30), Value(t226770), SITE(141783)); t226770; }); });
if ((equal(k_94871, TX(634)) || equal(k_94871, TX(50)))) {
{
(void)({ const Value t226772 = P15_94876; ({ const Value t226773[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t226774[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94877, undefined, t226774, uint32_t(1)); })}; invoke(t226772, NM(488), SITE(141784), t226773, uint32_t(5)); }); });
(void)({ const Value t226775 = P15_94876; ({ const Value t226776[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t226777[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94877, undefined, t226777, uint32_t(1)); }), Value(1.4)}; invoke(t226775, NM(210), SITE(141785), t226776, uint32_t(3)); }); });
(void)({ const Value t226778 = P15_94876; ({ const Value t226779[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t226780[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94877, undefined, t226780, uint32_t(1)); })}; invoke(t226778, NM(349), SITE(141786), t226779, uint32_t(4)); }); });
(void)({ const Value t226781 = P15_94876; ({ const Value t226782[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t226783[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94877, undefined, t226783, uint32_t(1)); })}; invoke(t226781, NM(349), SITE(141787), t226782, uint32_t(4)); }); });
(void)({ const Value t226784 = P15_94876; ({ const Value t226785[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t226786[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94877, undefined, t226786, uint32_t(1)); })}; invoke(t226784, NM(487), SITE(141788), t226785, uint32_t(2)); }); });
(void)({ const Value t226787 = get(K2_94868, NM(186), SITE(141789)); invoke(t226787, NM(35), SITE(141790), nullptr, uint32_t(0)); });
(void)({ const Value t226788 = get(K2_94868, NM(186), SITE(141791)); ({ const Value t226789[] = {Value(0.0), Value(((-0.5) * num(get(T6_94870, NM(302), SITE(141792)))))}; invoke(t226788, NM(187), SITE(141793), t226789, uint32_t(2)); }); });
(void)({ const Value t226790 = K2_94868; ({ const Value t226791[] = {X_94875, get(q2_94869, NM(522), SITE(141794)), ({ Obj* t226792 = object(5); copyInto(t226792, ({ const Value t226793 = K2_94868; ({ const Value t226794[] = {get(q2_94869, NM(532), SITE(141795))}; invoke(t226793, NM(578), SITE(141796), t226794, uint32_t(1)); }); })); t226792->put(NM(297), Value(2.0)); t226792->put(NM(597), TX(13751)); t226792->put(NM(361), TX(1324)); t226792->put(NM(370), Value(dir_94872)); Value{t226792}; })}; invoke(t226790, NM(579), SITE(141797), t226791, uint32_t(3)); }); });
(void)({ const Value t226795 = get(K2_94868, NM(186), SITE(141798)); invoke(t226795, NM(40), SITE(141799), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226796 = P15_94876; ({ const Value t226797[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226798[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94877, undefined, t226798, uint32_t(1)); })}; invoke(t226796, NM(488), SITE(141800), t226797, uint32_t(5)); }); });
(void)({ const Value t226799 = P15_94876; ({ const Value t226800[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226801[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94877, undefined, t226801, uint32_t(1)); })}; invoke(t226799, NM(488), SITE(141801), t226800, uint32_t(5)); }); });
(void)({ const Value t226802 = P15_94876; ({ const Value t226803[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226804[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94877, undefined, t226804, uint32_t(1)); })}; invoke(t226802, NM(488), SITE(141802), t226803, uint32_t(5)); }); });
(void)({ const Value t226805 = P15_94876; ({ const Value t226806[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226807[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94877, undefined, t226807, uint32_t(1)); })}; invoke(t226805, NM(487), SITE(141803), t226806, uint32_t(2)); }); });
(void)({ const Value t226808 = P15_94876; ({ const Value t226809[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226810[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94877, undefined, t226810, uint32_t(1)); })}; invoke(t226808, NM(488), SITE(141804), t226809, uint32_t(5)); }); });
(void)({ const Value t226811 = P15_94876; ({ const Value t226812[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226813[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94877, undefined, t226813, uint32_t(1)); }), Value(2.0)}; invoke(t226811, NM(210), SITE(141805), t226812, uint32_t(3)); }); });
}
}
(void)({ const Value t226814 = g_94878; set(get(K2_94868, NM(186), SITE(141806)), NM(30), t226814, SITE(141807)); t226814; });
return undefined;
}
// monkwalk 126820
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94969 = c[0]; Value q2_94970 = c[1]; Value T6_94971 = c[2]; 
bool still13_94972 = less(({ const Value t227049 = T6_94971; ({ const Value t227050[] = {Value(4.0)}; invoke(t227049, NM(61), SITE(141939), t227050, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94973 = Value(function(w15822, "one11", 3, {K2_94969, q2_94970, Value(still13_94972), T6_94971}, 2));
if (still13_94972) { (void)({ Value t227053 = get(q2_94970, NM(103), SITE(141940)); f15822(t227053, Value((less(({ const Value t227051 = T6_94971; ({ const Value t227052[] = {Value(1.0)}; invoke(t227051, NM(61), SITE(141941), t227052, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94969, q2_94970, still13_94972, T6_94971); });
 } else { (void)({ const Value t227054[] = {K2_94969, get(q2_94970, NM(103), SITE(141942)), get(q2_94970, NM(522), SITE(141943)), get(q2_94970, NM(532), SITE(141944)), Value(44.0), Value(0.9), Value(object()), one11_94973}; call(G.goes_4040, undefined, t227054, uint32_t(8)); });
 }
return undefined;
}
// yukatas 126919
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95059 = c[0]; Value q2_95060 = c[1]; Value T6_95061 = c[2]; 
double n3_95062 = (2.0 + double(i32((num(({ const Value t227278 = T6_95061; ({ const Value t227279[] = {Value(3.0)}; invoke(t227278, NM(61), SITE(142077), t227279, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t227280[] = {K2_95059, q2_95060, T6_95061, Value(n3_95062), Value(40.0), Value(0.7), Value(function(w15836, "", 4, {K2_95059, q2_95060, T6_95061}, 2))}; call(G.walkers3_4079, undefined, t227280, uint32_t(7)); });
return undefined;
}
// deckbox 127258
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95302 = c[0]; Value q2_95303 = c[1]; Value T6_95304 = c[2]; 
Value P15_95305 = ({ const Value t228049[] = {K2_95302, T6_95304}; call(G.at11_4075, undefined, t228049, uint32_t(2)); }); Value f3_95306 = ({ const Value t228050[] = {K2_95302}; call(G.near6_3195, undefined, t228050, uint32_t(1)); }); Value k_95307 = ({ const Value t228051[] = {get(q2_95303, NM(532), SITE(142533)), Value(3.0)}; call(G.mod2_3982, undefined, t228051, uint32_t(2)); });
if (equal(k_95307, Value(0.0))) {
{
(void)({ const Value t228052 = P15_95305; ({ const Value t228053[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t228054[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_95306, undefined, t228054, uint32_t(1)); })}; invoke(t228052, NM(488), SITE(142534), t228053, uint32_t(5)); }); });
(void)({ const Value t228055 = P15_95305; ({ const Value t228056[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t228057[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_95306, undefined, t228057, uint32_t(1)); })}; invoke(t228055, NM(39), SITE(142535), t228056, uint32_t(5)); }); });
(void)({ const Value t228058 = P15_95305; ({ const Value t228059[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t228060 = K2_95302; ({ const Value t228061[] = {({ const Value t228062 = K2_95302; ({ const Value t228063[] = {({ const Value t228064 = get(K2_95302, NM(207), SITE(142536)); ({ const Value t228065[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t228064, NM(193), SITE(142537), t228065, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t228066[] = {K2_95302}; call(G.eve3_3928, undefined, t228066, uint32_t(1)); })}; invoke(t228062, NM(480), SITE(142538), t228063, uint32_t(3)); }); })}; invoke(t228060, NM(479), SITE(142539), t228061, uint32_t(1)); }); })}; invoke(t228058, NM(488), SITE(142540), t228059, uint32_t(5)); }); });
(void)({ const Value t228067 = P15_95305; ({ const Value t228068[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t228069[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_95306, undefined, t228069, uint32_t(1)); }), Value(false)}; invoke(t228067, NM(487), SITE(142541), t228068, uint32_t(3)); }); });
}
} else {
if (equal(k_95307, Value(1.0))) {
{
(void)({ const Value t228070 = P15_95305; ({ const Value t228071[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t228072[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_95306, undefined, t228072, uint32_t(1)); })}; invoke(t228070, NM(488), SITE(142542), t228071, uint32_t(5)); }); });
(void)({ const Value t228073 = P15_95305; ({ const Value t228074[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t228075[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_95306, undefined, t228075, uint32_t(1)); })}; invoke(t228073, NM(39), SITE(142543), t228074, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t228076[] = {K2_95302, P15_95305, Value(0.0), Value(3.2)}; call(G.mast3_4084, undefined, t228076, uint32_t(4)); });
(void)({ const Value t228077[] = {K2_95302, P15_95305, Value(0.0), Value(3.0), ({ const Value t228078[] = {K2_95302, get(q2_95303, NM(103), SITE(142544))}; call(G.limitOf_4087, undefined, t228078, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4083, undefined, t228077, uint32_t(6)); });
}
}
}
return undefined;
}
// snow 127989
Value w15956(const Call& c) { Globals& G = *now_; (void)c;     Value d_95704 = c[0]; 
Value l_95705 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95706 = 1.0;
for (; ({ double t228872 = i_95706; less(Value(t228872), lengthOf(l_95705, SITE(142933)), 0); }); (i_95706 = (i_95706 + 1.0))) {
if (less(d_95704, element(element(l_95705, i_95706), 0.0), 2)) {
return ({ const Value t228873[] = {element(element(l_95705, (i_95706 - 1.0)), 1.0), element(element(l_95705, i_95706), 1.0), Value(({ double t228875 = (num(d_95704) - num(element(element(l_95705, (i_95706 - 1.0)), 0.0))); (t228875 / ({ Value t228874 = element(element(l_95705, i_95706), 0.0); (num(t228874) - num(element(element(l_95705, (i_95706 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228873, uint32_t(3)); });
}
} }
return Value(320.0);
}
// dryOf 129427
Value w16072(const Call& c) { Globals& G = *now_; (void)c;     Value w_96174 = c[0]; Value doy_96175 = c[1]; 
return Value((truthy(({ const Value t229800 = get(get(w_96174, NM(104), SITE(143639)), NM(1465), SITE(143640)); truthy(t229800) ? t229800 : get(get(w_96174, NM(104), SITE(143641)), NM(1079), SITE(143642)); })) ? 0.0 : ({ Value t229799 = ({ const Value t229797[] = {doy_96175, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t229797, uint32_t(3)); }); Jmax(num(t229799), (1.0 - num(({ const Value t229798[] = {doy_96175, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t229798, uint32_t(3)); })))); })));
}
// soffit 131071
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96355 = c[0]; Value L5_96356 = c[1]; Value m3_96357 = c[2]; Value p_96358 = c[3]; Value h4_96359 = c[4]; Value col_96360 = c[5]; Value box11_96361 = c[6]; Value t230012 = c[7]; if (t230012.undef()) t230012 = Value(0.0); Value lamps4_96362 = t230012; 
double x_96363 = (num(({ Value t230013 = element(box11_96361, 0.0); add(t230013, element(box11_96361, 1.0)); })) / 2.0); double o_96364 = (num(({ Value t230014 = element(box11_96361, 2.0); add(t230014, element(box11_96361, 3.0)); })) / 2.0); Value c2_96365 = listed({Value((({ Value t230015 = element(box11_96361, 1.0); (num(t230015) - num(element(box11_96361, 0.0))); }) * 5.0)), Value((({ Value t230016 = element(box11_96361, 3.0); (num(t230016) - num(element(box11_96361, 2.0))); }) * 5.0)), Value((num(lamps4_96362) * 10.0))});
for (Walk t230017(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230017.next();) { Value n3_96366 = t230017.now();
{
Value v_96367 = element(p_96358, n3_96366);
(void)({ const Value t230018 = L5_96356; ({ const Value t230019[] = {({ const Value t230020 = T6_96355; ({ const Value t230021[] = {add(m3_96357, element(v_96367, 0.0)), element(v_96367, 1.0), ({ const Value t230022[] = {element(v_96367, 0.0), element(v_96367, 1.0)}; call(h4_96359, undefined, t230022, uint32_t(2)); })}; invoke(t230020, NM(60), SITE(143815), t230021, uint32_t(3)); }); }), col_96360, Value(G.CEIL_4299), Value((num(element(v_96367, 0.0)) - x_96363)), Value((num(element(v_96367, 1.0)) - o_96364)), c2_96365, Value((((12.0 - o_96364) * 0.05) + 0.5))}; invoke(t230018, NM(691), SITE(143816), t230019, uint32_t(7)); }); });
}
}
return undefined;
}
// build 131806
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96888 = c[0]; Value P15_96889 = c[1]; Value at19_96890 = c[2]; Value step5_96891 = c[3]; Value fine2_96892 = c[4]; Value out10_96893 = c[5]; 
Value lines7_96894 = ({ const Value t230813 = self; ({ const Value t230814[] = {get(element(P15_96889, 0.0), NM(103), SITE(144218)), get(element(P15_96889, (num(lengthOf(P15_96889, SITE(144219))) - 1.0)), NM(103), SITE(144220))}; invoke(t230813, NM(450), SITE(144221), t230814, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96894, SITE(144222)))) {
return undefined;
}
Value c2_96895 = get(self, NM(186), SITE(144223));
for (Walk t230815(lines7_96894); t230815.next();) { Value l_96896 = t230815.now();
{
Value w_96897 = get(l_96896, NM(62), SITE(144224)); Value o_96898 = get(l_96896, NM(651), SITE(144225));
{ double i_96907 = 0.0;
for (; ({ double t230817 = i_96907; (t230817 < (num(lengthOf(P15_96889, SITE(144226))) - 1.0)); }); (i_96907 = (i_96907 + 1.0))) {
{
Value a2_96908 = element(P15_96889, i_96907); Value b_96909 = element(P15_96889, (i_96907 + 1.0)); double ea_96910 = f16210(get(a2_96908, NM(103), SITE(144227)), l_96896); double eb_96911 = f16210(get(b_96909, NM(103), SITE(144228)), l_96896);
if ((Jmax(ea_96910, eb_96911) < (-78.0))) {
continue;
}
Value A3_96912 = ({ const Value t230818 = self; ({ const Value t230819[] = {l_96896, get(a2_96908, NM(103), SITE(144229))}; invoke(t230818, NM(81), SITE(144230), t230819, uint32_t(2)); }); }); Value B14_96913 = ({ const Value t230820 = self; ({ const Value t230821[] = {l_96896, get(b_96909, NM(103), SITE(144231))}; invoke(t230820, NM(81), SITE(144232), t230821, uint32_t(2)); }); }); Value ga_96914 = ({ const Value t230822 = self; ({ const Value t230823[] = {l_96896, get(a2_96908, NM(103), SITE(144233)), TX(2289)}; invoke(t230822, NM(81), SITE(144234), t230823, uint32_t(3)); }); }); Value gb_96915 = ({ const Value t230824 = self; ({ const Value t230825[] = {l_96896, get(b_96909, NM(103), SITE(144235)), TX(2289)}; invoke(t230824, NM(81), SITE(144236), t230825, uint32_t(3)); }); }); double da_96916 = (num(A3_96912) - num(ga_96914)); double db5_96917 = (num(B14_96913) - num(gb_96915));
if ((Jmin(ea_96910, eb_96911) > (-8.0))) {
{
if (truthy(({ const Value t230826 = get(l_96896, NM(258), SITE(144237)); truthy(t230826) ? t230826 : Value((Jmax(da_96916, db5_96917) > 6.5)); }))) {
{
double t_96929 = 1.7;
(void)({ Value t230827 = add(o_96898, w_96897); double t230828 = (num(A3_96912) - t_96929); Value t230829 = listed({add(o_96898, w_96897), A3_96912}); Value t230830 = add(o_96898, w_96897); double t230831 = (num(B14_96913) - t_96929); Value t230832 = listed({add(o_96898, w_96897), B14_96913}); f16214(t230827, Value(t230828), t230829, t230830, Value(t230831), t230832, get(l_96896, NM(568), SITE(144238)), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230833 = add(o_96898, w_96897); Value t230834 = listed({add(o_96898, w_96897), add(A3_96912, Value((truthy(get(l_96896, NM(258), SITE(144239))) ? 1.0 : 0.5)))}); Value t230835 = add(o_96898, w_96897); Value t230836 = listed({add(o_96898, w_96897), add(B14_96913, Value((truthy(get(l_96896, NM(258), SITE(144240))) ? 1.0 : 0.5)))}); f16214(t230833, A3_96912, t230834, t230835, B14_96913, t230836, f16211(get(l_96896, NM(568), SITE(144241)), 1.08), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230837 = (num(o_96898) - num(w_96897)); double t230838 = (num(A3_96912) - t_96929); Value t230839 = listed({add(o_96898, w_96897), Value((num(A3_96912) - t_96929))}); double t230840 = (num(o_96898) - num(w_96897)); double t230841 = (num(B14_96913) - t_96929); Value t230842 = listed({add(o_96898, w_96897), Value((num(B14_96913) - t_96929))}); f16214(Value(t230837), Value(t230838), t230839, Value(t230840), Value(t230841), t230842, f16211(get(l_96896, NM(568), SITE(144242)), 0.48), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230843 = add(o_96898, w_96897); Value t230844 = listed({Value((num(o_96898) - num(w_96897))), A3_96912}); Value t230845 = add(o_96898, w_96897); Value t230846 = listed({Value((num(o_96898) - num(w_96897))), B14_96913}); f16214(t230843, A3_96912, t230844, t230845, B14_96913, t230846, f16209(G.STONE7_4330, c2_96895), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230847 = (num(o_96898) - num(w_96897)); Value t230848 = listed({Value((num(o_96898) - num(w_96897))), add(A3_96912, Value((truthy(get(l_96896, NM(258), SITE(144243))) ? 1.0 : 0.5)))}); double t230849 = (num(o_96898) - num(w_96897)); Value t230850 = listed({Value((num(o_96898) - num(w_96897))), add(B14_96913, Value((truthy(get(l_96896, NM(258), SITE(144244))) ? 1.0 : 0.5)))}); f16214(Value(t230847), A3_96912, t230848, Value(t230849), B14_96913, t230850, f16211(get(l_96896, NM(568), SITE(144245)), 0.8), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
if (((Jmod(Jround(num(get(a2_96908, NM(103), SITE(144246)))), 40.0) == 0.0) && ({ Value t230852 = get(a2_96908, NM(103), SITE(144247)); less(t230852, Value(({ Value t230851 = get(l_96896, NM(103), SITE(144248)); (num(t230851) - num(get(l_96896, NM(295), SITE(144249)))); })), 1); }))) {
{
double h4_96930 = (1.5 + (truthy(get(l_96896, NM(258), SITE(144250))) ? 0.0 : 0.5)); double f3_96931 = (Jmin(num(ga_96914), num(A3_96912)) - 2.0); Value g_96932 = ({ const Value t230853[] = {a2_96908, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230853, uint32_t(3)); }); Value dx_96933 = ({ double t230856 = (-num(element(({ const Value t230854[] = {a2_96908, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230854, uint32_t(3)); }), 0.0))); add(Value(t230856), element(({ const Value t230855[] = {b_96909, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230855, uint32_t(3)); }), 0.0)); }); Value dz_96934 = ({ double t230858 = (-num(element(g_96932, 2.0))); add(Value(t230858), element(({ const Value t230857[] = {b_96909, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230857, uint32_t(3)); }), 2.0)); }); double n3_96935 = ({ const double t230859 = Jhypot(num(dx_96933), num(dz_96934)); truthy(t230859) ? t230859 : 1.0; });
for (Walk t230860((truthy(get(l_96896, NM(258), SITE(144251))) ? listed({Value(((-num(w_96897)) + 1.6)), Value((num(w_96897) - 1.6))}) : listed({Value(0.0)}))); t230860.next();) { Value m3_96938 = t230860.now();
{
double r4_96939 = (truthy(get(l_96896, NM(258), SITE(144252))) ? (h4_96930 * 0.62) : (num(w_96897) * 0.86)); double x02_96940 = (num(add(o_96898, m3_96938)) - r4_96939); Value x12_96941 = add(add(o_96898, m3_96938), Value(r4_96939));
(void)({ const Value t230861 = L5_96888; ({ const Value t230862[] = {({ const Value t230863[] = {a2_96908, Value(x02_96940), Value(f3_96931)}; call(at19_96890, undefined, t230863, uint32_t(3)); }), ({ const Value t230864[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230864, uint32_t(3)); }), ({ const Value t230865[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230865, uint32_t(3)); }), ({ const Value t230866[] = {a2_96908, Value(x02_96940), Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230866, uint32_t(3)); }), f16211(get(l_96896, NM(568), SITE(144253)), 0.72), Value(3.0)}; invoke(t230861, NM(767), SITE(144254), t230862, uint32_t(6)); }); });
(void)({ const Value t230867 = L5_96888; ({ const Value t230868[] = {({ const Value t230869[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230869, uint32_t(3)); }), f16215(({ const Value t230870[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230870, uint32_t(3)); }), dx_96933, n3_96935, dz_96934), f16215(({ const Value t230871[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230871, uint32_t(3)); }), dx_96933, n3_96935, dz_96934), ({ const Value t230872[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230872, uint32_t(3)); }), f16211(get(l_96896, NM(568), SITE(144255)), 0.92), Value(3.0)}; invoke(t230867, NM(767), SITE(144256), t230868, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96916, db5_96917) > (-0.6))) {
{
Value wa_96942 = add(w_96897, Value((Jmax(0.3, (da_96916 + 0.8)) * 1.5))); Value wb_96943 = add(w_96897, Value((Jmax(0.3, (db5_96917 + 0.8)) * 1.5))); Value C7_96944 = f16209(({ const Value t230873[] = {get(({ const Value t230874 = c2_96895; ({ const Value t230875[] = {get(a2_96908, NM(103), SITE(144257)), get(l_96896, NM(522), SITE(144258)), ga_96914, Value((-1.0))}; invoke(t230874, NM(1792), SITE(144259), t230875, uint32_t(4)); }); }), NM(186), SITE(144260)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4341, undefined, t230873, uint32_t(3)); }), c2_96895);
(void)({ Value t230876 = add(o_96898, wa_96942); double t230877 = (num(ga_96914) - 0.8); Value t230878 = listed({add(o_96898, w_96897), A3_96912}); Value t230879 = add(o_96898, wb_96943); double t230880 = (num(gb_96915) - 0.8); Value t230881 = listed({add(o_96898, w_96897), B14_96913}); f16214(t230876, Value(t230877), t230878, t230879, Value(t230880), t230881, f16211(C7_96944, 0.94), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230882 = add(o_96898, w_96897); Value t230883 = listed({Value((num(o_96898) - num(w_96897))), A3_96912}); Value t230884 = add(o_96898, w_96897); Value t230885 = listed({Value((num(o_96898) - num(w_96897))), B14_96913}); f16214(t230882, A3_96912, t230883, t230884, B14_96913, t230885, f16209(G.STONE7_4330, c2_96895), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230886 = (num(o_96898) - num(w_96897)); Value t230887 = listed({Value((num(o_96898) - num(wa_96942))), Value((num(ga_96914) - 0.8))}); double t230888 = (num(o_96898) - num(w_96897)); Value t230889 = listed({Value((num(o_96898) - num(wb_96943))), Value((num(gb_96915) - 0.8))}); f16214(Value(t230886), A3_96912, t230887, Value(t230888), B14_96913, t230889, f16211(C7_96944, 0.84), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
}
}
}
if (truthy(({ const Value t230890 = fine2_96892; !truthy(t230890) ? t230890 : Value((Jmax(da_96916, db5_96917) > (-0.6))); }))) {
for (Walk t230891((less(w_96897, Value(4.0), 1) ? listed({Value(((-num(w_96897)) * 0.46)), Value((num(w_96897) * 0.46))}) : listed({Value(0.0)}))); t230891.next();) { Value m3_96945 = t230891.now();
for (Walk t230892(listed({Value((-0.72)), Value(0.72)})); t230892.next();) { Value e_96946 = t230892.now();
{
Value x_96947 = add(add(o_96898, m3_96945), e_96946);
(void)({ Value t230893 = add(x_96947, Value(0.07)); Value t230894 = add(A3_96912, Value(0.16)); Value t230895 = listed({Value((num(x_96947) - 0.07)), add(A3_96912, Value(0.16))}); Value t230896 = add(x_96947, Value(0.07)); Value t230897 = add(B14_96913, Value(0.16)); Value t230898 = listed({Value((num(x_96947) - 0.07)), add(B14_96913, Value(0.16))}); f16214(t230893, t230894, t230895, t230896, t230897, t230898, G.STEEL7_4329, MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230899 = add(x_96947, Value(0.07)); Value t230900 = listed({add(x_96947, Value(0.07)), add(A3_96912, Value(0.16))}); Value t230901 = add(x_96947, Value(0.07)); Value t230902 = listed({add(x_96947, Value(0.07)), add(B14_96913, Value(0.16))}); f16214(t230899, A3_96912, t230900, t230901, B14_96913, t230902, f16211(G.STEEL7_4329, 0.7), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
}
}
}
}
if (truthy(({ const Value t230904 = ({ const Value t230903 = get(l_96896, NM(345), SITE(144261)); !truthy(t230903) ? t230903 : fine2_96892; }); !truthy(t230904) ? t230904 : Value((Jmax(da_96916, db5_96917) > (-0.6))); }))) {
{
double x_96948 = ((num(o_96898) - num(w_96897)) + 0.5); double y_96949 = (truthy(get(l_96896, NM(258), SITE(144262))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96908, NM(103), SITE(144263)))), 50.0) == 0.0)) {
{
(void)({ const Value t230905 = c2_96895; ({ const Value t230906[] = {L5_96888, ({ Obj* t230907 = object(2); copyInto(t230907, a2_96908); t230907->put(NM(552), A3_96912); Value{t230907}; }), at19_96890, Value(x_96948), Value(0.24), Value(y_96949), Value(0.2), G.POLE2_4333, Value(0.01)}; invoke(t230905, NM(766), SITE(144264), t230906, uint32_t(9)); }); });
(void)({ const Value t230908 = c2_96895; ({ const Value t230909[] = {L5_96888, ({ Obj* t230910 = object(2); copyInto(t230910, a2_96908); t230910->put(NM(552), A3_96912); Value{t230910}; }), at19_96890, Value((x_96948 + (num(w_96897) * 0.62))), Value((num(w_96897) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4333, Value((y_96949 - 0.5))}; invoke(t230908, NM(766), SITE(144265), t230909, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96910), std::fabs(eb_96911)) < 76.0)) {
{
double ra_96951 = f16216(ea_96910); double rb_96952 = f16216(eb_96911);
if (((ra_96951 + rb_96952) > 0.0)) {
{
double low9_96954 = (truthy(get(l_96896, NM(258), SITE(144266))) ? 24.0 : 13.0); double ha_96955 = Jmax(low9_96954, (da_96916 + 6.0)); double hb_96956 = Jmax(low9_96954, (db5_96917 + 6.0)); Value R6_96957 = add(w_96897, Value(24.0)); Value C7_96958 = ({ const Value t230911 = c2_96895; ({ const Value t230912[] = {get(a2_96908, NM(103), SITE(144267))}; invoke(t230911, NM(1542), SITE(144268), t230912, uint32_t(1)); }); });
{ double j_96965 = 0.0;
for (; (j_96965 < 6.0); (j_96965 = (j_96965 + 1.0))) {
{
const Value t230914 = listOf(f16217(ra_96951, ga_96914, j_96965, ha_96955, o_96898, R6_96957)); Value x02_96966 = element(t230914, 0.0); Value y02_96967 = element(t230914, 1.0); const Value t230915 = listOf(f16217(ra_96951, ga_96914, (j_96965 + 1.0), ha_96955, o_96898, R6_96957)); Value x12_96968 = element(t230915, 0.0); Value y12_96969 = element(t230915, 1.0); const Value t230916 = listOf(f16217(rb_96952, gb_96915, j_96965, hb_96956, o_96898, R6_96957)); Value u0_96970 = element(t230916, 0.0); Value v0_96971 = element(t230916, 1.0); const Value t230917 = listOf(f16217(rb_96952, gb_96915, (j_96965 + 1.0), hb_96956, o_96898, R6_96957)); Value u1_96972 = element(t230917, 0.0); Value v1_96973 = element(t230917, 1.0);
(void)({ const Value t230918 = L5_96888; ({ const Value t230919[] = {({ const Value t230920[] = {a2_96908, x02_96966, y02_96967}; call(at19_96890, undefined, t230920, uint32_t(3)); }), ({ const Value t230921[] = {b_96909, u0_96970, v0_96971}; call(at19_96890, undefined, t230921, uint32_t(3)); }), ({ const Value t230922[] = {b_96909, u1_96972, v1_96973}; call(at19_96890, undefined, t230922, uint32_t(3)); }), ({ const Value t230923[] = {a2_96908, x12_96968, y12_96969}; call(at19_96890, undefined, t230923, uint32_t(3)); }), f16209(f16211(C7_96958, (0.8 + (0.1 * j_96965))), c2_96895), Value(4.0), listed({Value(Jmod(num(get(a2_96908, NM(103), SITE(144269))), 4000.0)), Value((num(y02_96967) * 3.0))}), listed({Value(Jmod(num(get(b_96909, NM(103), SITE(144270))), 4000.0)), Value((num(v0_96971) * 3.0))}), listed({Value(Jmod(num(get(b_96909, NM(103), SITE(144271))), 4000.0)), Value((num(v1_96973) * 3.0))}), listed({Value(Jmod(num(get(a2_96908, NM(103), SITE(144272))), 4000.0)), Value((num(y12_96969) * 3.0))})}; invoke(t230918, NM(767), SITE(144273), t230919, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96892)) {
{
Value h4_96974 = Value(array());
{ Value X_96975 = get(element(P15_96889, 0.0), NM(103), SITE(144274));
for (; ({ Value t230926 = X_96975; less(t230926, add(get(element(P15_96889, (num(lengthOf(P15_96889, SITE(144275))) - 1.0)), NM(103), SITE(144276)), Value(0.1)), 2); }); (void)(X_96975 = ({ Value t230924 = X_96975; add(t230924, Value(G.PACE3_4339)); }))) {
(void)({ const Value t230927 = h4_96974; ({ const Value t230928[] = {({ const Value t230929 = self; ({ const Value t230930[] = {l_96896, X_96975}; invoke(t230929, NM(81), SITE(144277), t230930, uint32_t(2)); }); })}; invoke(t230927, NM(2), SITE(144278), t230928, uint32_t(1)); }); });
} }
(void)({ const Value t230931 = get(out10_96893, NM(637), SITE(144279)); ({ const Value t230932[] = {made(SHAPE(732), {TX(2394), get(element(P15_96889, 0.0), NM(103), SITE(144280)), Value(true), Value(true), made(SHAPE(2249), {Value(true), get(l_96896, NM(103), SITE(144281)), get(l_96896, NM(522), SITE(144282)), get(l_96896, NM(516), SITE(144283)), get(l_96896, NM(603), SITE(144284)), get(l_96896, NM(651), SITE(144285)), get(l_96896, NM(295), SITE(144286)), get(l_96896, NM(62), SITE(144287)), h4_96974})})}; invoke(t230931, NM(2), SITE(144288), t230932, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// four2 135118
Value w16427(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98300 = c[0]; Value b_98301 = c[1]; Value c2_98302 = c[2]; Value d_98303 = c[3]; 
(void)({ const Value t233947 = G.dv_4423; ({ const Value t233948[] = {Value(0.0), ({ const Value t233949[] = {a2_98300}; call(G.B12_4422, undefined, t233949, uint32_t(1)); })}; invoke(t233947, NM(3431), SITE(145825), t233948, uint32_t(2)); }); });
(void)({ const Value t233950 = G.dv_4423; ({ const Value t233951[] = {Value(1.0), ({ const Value t233952[] = {b_98301}; call(G.B12_4422, undefined, t233952, uint32_t(1)); })}; invoke(t233950, NM(3431), SITE(145826), t233951, uint32_t(2)); }); });
(void)({ const Value t233953 = G.dv_4423; ({ const Value t233954[] = {Value(2.0), ({ const Value t233955[] = {c2_98302}; call(G.B12_4422, undefined, t233955, uint32_t(1)); })}; invoke(t233953, NM(3431), SITE(145827), t233954, uint32_t(2)); }); });
(void)({ const Value t233956 = G.dv_4423; ({ const Value t233957[] = {Value(3.0), Value(({ const double t233959 = double(i32(num(({ const Value t233958[] = {d_98303}; call(G.B12_4422, undefined, t233958, uint32_t(1)); }))) & i32(254.0)); truthy(t233959) ? t233959 : 1.0; }))}; invoke(t233956, NM(3431), SITE(145828), t233957, uint32_t(2)); }); });
return ({ const Value t233960 = G.dv_4423; ({ const Value t233961[] = {Value(0.0), Value(true)}; invoke(t233960, NM(3432), SITE(145829), t233961, uint32_t(2)); }); });
}
// function 136850
Value w16672(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99535 = c[0]; 
return Value((num(({ const Value t235880[] = {f3_99535}; call(o_99528, undefined, t235880, uint32_t(1)); })) - 0.7));
}
// function 136850
Value w16673(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99536 = c[0]; 
return add(({ const Value t235881[] = {f3_99536}; call(o_99528, undefined, t235881, uint32_t(1)); }), Value(0.7));
}
// clamp13 138819
Value w16846(const Call& c) { (void)c;     Value x_100224 = c[0]; Value t236894 = c[1]; if (t236894.undef()) t236894 = Value(0.0); Value a2_100225 = t236894; Value t236895 = c[2]; if (t236895.undef()) t236895 = Value(1.0); Value b_100226 = t236895; 
return (less(x_100224, a2_100225, 0) ? a2_100225 : (less(x_100224, b_100226, 1) ? b_100226 : x_100224));
}
// travel 139142
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100286 = c[0]; Value u_100287 = c[1]; 
if (less(u_100287, get(c2_100286, NM(807), SITE(148009)), 0)) {
{
double s2_100288 = std::sin((((num(u_100287) / num(get(c2_100286, NM(807), SITE(148010)))) * M_PI) / 2.0));
(void)({ const double t236975 = (num(get(c2_100286, NM(292), SITE(148011))) * s2_100288); set(c2_100286, NM(482), Value(t236975), SITE(148012)); t236975; });
(void)({ const double t236976 = (num(get(c2_100286, NM(1991), SITE(148013))) * s2_100288); set(c2_100286, NM(116), Value(t236976), SITE(148014)); t236976; });
(void)({ const double t236977 = (num(get(c2_100286, NM(2981), SITE(148015))) * s2_100288); set(c2_100286, NM(127), Value(t236977), SITE(148016)); t236977; });
}
} else {
{
double w_100289 = (num(u_100287) - num(get(c2_100286, NM(807), SITE(148017)))); double tb_100290 = std::sqrt(({ double t236978 = (2.0 * num(get(c2_100286, NM(158), SITE(148018)))); (t236978 / (0.55 * G.G14_4572)); })); double q2_100291 = Jmin(w_100289, tb_100290);
(void)({ const double t236979 = (num(get(c2_100286, NM(1991), SITE(148019))) * 0.93); set(c2_100286, NM(116), Value(t236979), SITE(148020)); t236979; });
(void)({ const Value t236981 = ({ const Value t236980[] = {get(c2_100286, NM(2981), SITE(148021)), get(c2_100286, NM(1132), SITE(148022)), Value((1.0 - std::exp(((-w_100289) * 5.0))))}; call(G.mix10_4574, undefined, t236980, uint32_t(3)); }); set(c2_100286, NM(127), t236981, SITE(148023)); t236981; });
(void)({ const double t236983 = ({ Value t236982 = get(c2_100286, NM(292), SITE(148024)); (num(t236982) - ((0.55 * G.G14_4572) * ((tb_100290 * q2_100291) - ((q2_100291 * q2_100291) / 2.0)))); }); set(c2_100286, NM(482), Value(t236983), SITE(148025)); t236983; });
}
}
return c2_100286;
}
// function 141181
Value w16943(const Call& c) { (void)c;     Value q2_100571 = c[0]; 
return q2_100571;
}
// right 141273
Value w16957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100609 = c[0]; Value z_100610 = c[1]; 
Value h4_100611 = ({ const Value t237922 = self; ({ const Value t237923[] = {X_100609, z_100610}; invoke(t237922, NM(3481), SITE(148709), t237923, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148711)), NM(457), SITE(148712))) ? ({ const Value t237924 = self; ({ const Value t237925[] = {X_100609, Value((num(z_100610) - 45.0)), h4_100611}; invoke(t237924, NM(2054), SITE(148710), t237925, uint32_t(3)); }); }) : h4_100611);
}
// function 145779
Value w17454(const Call& c) { (void)c;     Value c2_103350 = c[0]; 
return get(c2_103350, NM(34), SITE(154014));
}
// gates 146752
Value w17570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103827 = get(self, NM(1510), SITE(155179)); Value gl_103828 = get(self, NM(537), SITE(155180)); Value s2_103829 = get(A3_103827, NM(1313), SITE(155181)); Value w_103830 = get(self, NM(4), SITE(155182)); Value l_103831 = ({ const Value t244840 = ({ const Value t244838 = ({ const Value t244837[] = {w_103830, Value((num(s2_103829) - 40.0)), add(s2_103829, Value(1500.0))}; call(G.locksNear_3614, undefined, t244837, uint32_t(3)); }); ({ const Value t244839[] = {Value(function(w17571, "", 2, {}, 2))}; invoke(t244838, NM(78), SITE(155183), t244839, uint32_t(1)); }); }); set(self, NM(100), t244840, SITE(155184)); t244840; });
if (!truthy(lengthOf(l_103831, SITE(155185)))) {
return undefined;
}
Value t_103832 = ({ const Value t244841 = self; invoke(t244841, NM(775), SITE(155186), nullptr, uint32_t(0)); }); Value v_103833 = get(self, NM(1199), SITE(155187));
Box* n3_103834 = box(Value(0.0));

double paints_103836 = 0.0;
for (Walk t244842(l_103831); t244842.next();) { Value q2_103851 = t244842.now();
{
Value S44_103852 = ({ const Value t244843[] = {w_103830, q2_103851}; call(G.lockState_3621, undefined, t244843, uint32_t(2)); }); double jr_103853 = ((30.0 - num(({ const Value t244844[] = {({ const Value t244845 = w_103830; ({ const Value t244846[] = {get(q2_103851, NM(60), SITE(155188))}; invoke(t244845, NM(661), SITE(155189), t244846, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244844, uint32_t(1)); }))) + 0.7); double jl_103854 = (-7.7); double T6_103855 = 0.27; bool first4_103856 = equal(q2_103851, ({ const Value t244847 = l_103831; ({ const Value t244848[] = {Value((-1.0))}; invoke(t244847, NM(81), SITE(155190), t244848, uint32_t(1)); }); }));
if ((first4_103856 && ((num(get(q2_103851, NM(60), SITE(155191))) - num(s2_103829)) < 500.0))) {
{
if (({ Value t244849 = get(self, NM(267), SITE(155192)); !equal(t244849, get(q2_103851, NM(80), SITE(155193))); })) {
{
(void)({ const Value t244850 = get(q2_103851, NM(80), SITE(155194)); set(self, NM(267), t244850, SITE(155195)); t244850; });
(void)({ const Value t244851 = get(self, NM(477), SITE(155196)); invoke(t244851, NM(478), SITE(155197), nullptr, uint32_t(0)); });
}
}
Value all6_103857 = ({ const Value t244853 = self; Value t244852 = get(t244853, NM(1568), SITE(155198)); if (!truthy(t244852)) { t244852 = construct(global(NM(653), SITE(155200)), nullptr, uint32_t(0)); set(t244853, NM(1568), t244852, SITE(155199)); } t244852; });
Value list5_103858 = ({ const Value t244854 = all6_103857; ({ const Value t244855[] = {get(q2_103851, NM(80), SITE(155201))}; invoke(t244854, NM(75), SITE(155202), t244855, uint32_t(1)); }); });
if (!truthy(list5_103858)) {
{
(void)({ const Value t244856 = all6_103857; invoke(t244856, NM(478), SITE(155203), nullptr, uint32_t(0)); });
(void)({ const Value t244857 = all6_103857; ({ const Value t244858[] = {get(q2_103851, NM(80), SITE(155204)), (list5_103858 = ({ const Value t244859 = f3692(q2_103851); ({ const Value t244860[] = {Value(function(w17573, "", 1, {}, 2))}; invoke(t244859, NM(70), SITE(155205), t244860, uint32_t(1)); }); }))}; invoke(t244857, NM(76), SITE(155206), t244858, uint32_t(2)); }); });
}
}
for (Walk t244861(list5_103858); t244861.next();) { Value e_103860 = t244861.now();
{
if (({ Value t244862 = get(e_103860, NM(481), SITE(155207)); less(t244862, Value((num(s2_103829) - 30.0)), 0); })) {
continue;
}
double col_103861 = (equal(get(e_103860, NM(152), SITE(155208)), TX(2357)) ? 0.0 : 1.0); Value box11_103862 = ({ Value t244863 = G.BOARD3_3806; element(t244863, get(e_103860, NM(152), SITE(155209))); }); double W9_103863 = 512.0; double H7_103864 = 176.0; Value word5_103865 = ({ const Value t244864[] = {q2_103851, S44_103852, get(e_103860, NM(532), SITE(155210)), get(e_103860, NM(152), SITE(155211)), get(A3_103827, NM(1294), SITE(155212))}; call(G.boardWord_3807, undefined, t244864, uint32_t(5)); }); Value id_103866 = ({ Value t244865 = get(e_103860, NM(152), SITE(155213)); add(t244865, get(e_103860, NM(532), SITE(155214))); }); double d_103867 = std::fabs((num(get(e_103860, NM(481), SITE(155215))) - num(s2_103829)));
if ((!equal(({ const Value t244866 = get(self, NM(477), SITE(155216)); ({ const Value t244867[] = {id_103866}; invoke(t244866, NM(75), SITE(155217), t244867, uint32_t(1)); }); }), word5_103865) && (!truthy(({ const Value t244868 = get(self, NM(477), SITE(155218)); ({ const Value t244869[] = {id_103866}; invoke(t244868, NM(84), SITE(155219), t244869, uint32_t(1)); }); })) || (((paints_103836 < 2.0) && (d_103867 < 160.0)) && ({ double t244870 = Jmod(num(get(A3_103827, NM(126), SITE(155220))), 4.0); (t244870 == double(i32(num(get(e_103860, NM(532), SITE(155221)))) & i32(3.0))); }))))) {
{
(void)({ const Value t244871 = get(self, NM(477), SITE(155222)); ({ const Value t244872[] = {id_103866, word5_103865}; invoke(t244871, NM(76), SITE(155223), t244872, uint32_t(2)); }); });
(paints_103836 = (paints_103836 + 1.0));
Value c2_103877 = get(self, NM(186), SITE(155224));
(void)({ const double t244873 = W9_103863; set(get(c2_103877, NM(1626), SITE(155225)), NM(29), Value(t244873), SITE(155226)); t244873; });
(void)({ const double t244874 = H7_103864; set(get(c2_103877, NM(1626), SITE(155227)), NM(42), Value(t244874), SITE(155228)); t244874; });
(void)({ const Value t244875 = c2_103877; ({ const Value t244876[] = {Value((W9_103863 / ({ Value t244877 = element(box11_103862, 2.0); (num(t244877) - num(element(box11_103862, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103864) / ({ Value t244878 = element(box11_103862, 3.0); (num(t244878) - num(element(box11_103862, 1.0))); }))), Value(({ double t244880 = ((-num(element(box11_103862, 0.0))) * W9_103863); (t244880 / ({ Value t244879 = element(box11_103862, 2.0); (num(t244879) - num(element(box11_103862, 0.0))); })); })), Value(({ double t244882 = (num(element(box11_103862, 3.0)) * H7_103864); (t244882 / ({ Value t244881 = element(box11_103862, 3.0); (num(t244881) - num(element(box11_103862, 1.0))); })); }))}; invoke(t244875, NM(118), SITE(155229), t244876, uint32_t(6)); }); });
(void)({ Value t244884 = ({ const Value t244883[] = {c2_103877, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244883, uint32_t(3)); }); Value t244885 = get(e_103860, NM(532), SITE(155230)); Value t244886 = get(e_103860, NM(152), SITE(155231)); f3699(t244884, w_103830, q2_103851, S44_103852, t244885, t244886, get(A3_103827, NM(1294), SITE(155232))); });
(void)({ const Value t244887 = gl_103828; ({ const Value t244888[] = {t_103832, get(c2_103877, NM(1626), SITE(155233)), Value((col_103861 * 512.0)), Value((num(get(e_103860, NM(532), SITE(155234))) * 184.0)), Value(false)}; invoke(t244887, NM(204), SITE(155235), t244888, uint32_t(5)); }); });
(void)({ const bool t244889 = true; set(self, NM(2580), Value(t244889), SITE(155236)); t244889; });
}
}
double u0_103868 = (((col_103861 * 512.0) + 1.0) / 1024.0); double u1_103869 = (((col_103861 * 512.0) + 511.0) / 1024.0); double v0_103870 = (((num(get(e_103860, NM(532), SITE(155237))) * 184.0) + 175.0) / 1024.0); double v1_103871 = (((num(get(e_103860, NM(532), SITE(155238))) * 184.0) + 1.0) / 1024.0); double k_103872 = (num(get(e_103860, NM(1013), SITE(155239))) / 12.0); Value a2_103873 = ({ Value t244890 = get(e_103860, NM(481), SITE(155240)); add(t244890, Value((num(element(box11_103862, 0.0)) * k_103872))); }); Value b_103874 = ({ Value t244891 = get(e_103860, NM(481), SITE(155241)); add(t244891, Value((num(element(box11_103862, 2.0)) * k_103872))); });
(void)({ Value t244900 = ({ const Value t244892 = self; ({ const Value t244893[] = {a2_103873, Value((jl_103854 - 0.46)), element(box11_103862, 1.0)}; invoke(t244892, NM(81), SITE(155242), t244893, uint32_t(3)); }); }); Value t244901 = ({ const Value t244894 = self; ({ const Value t244895[] = {b_103874, Value((jl_103854 - 0.46)), element(box11_103862, 1.0)}; invoke(t244894, NM(81), SITE(155243), t244895, uint32_t(3)); }); }); Value t244902 = ({ const Value t244896 = self; ({ const Value t244897[] = {b_103874, Value((jl_103854 - 0.46)), element(box11_103862, 3.0)}; invoke(t244896, NM(81), SITE(155244), t244897, uint32_t(3)); }); }); f17572(t244900, t244901, t244902, ({ const Value t244898 = self; ({ const Value t244899[] = {a2_103873, Value((jl_103854 - 0.46)), element(box11_103862, 3.0)}; invoke(t244898, NM(81), SITE(155245), t244899, uint32_t(3)); }); }), u0_103868, v0_103870, u1_103869, v1_103871, 0.96, n3_103834, v_103833); });
double a22_103875 = ({ Value t244903 = get(e_103860, NM(481), SITE(155246)); (num(t244903) - (num(element(box11_103862, 2.0)) * k_103872)); }); double b2_103876 = ({ Value t244904 = get(e_103860, NM(481), SITE(155247)); (num(t244904) - (num(element(box11_103862, 0.0)) * k_103872)); });
(void)({ Value t244913 = ({ const Value t244905 = self; ({ const Value t244906[] = {Value(b2_103876), Value((jr_103853 + 0.46)), element(box11_103862, 1.0)}; invoke(t244905, NM(81), SITE(155248), t244906, uint32_t(3)); }); }); Value t244914 = ({ const Value t244907 = self; ({ const Value t244908[] = {Value(a22_103875), Value((jr_103853 + 0.46)), element(box11_103862, 1.0)}; invoke(t244907, NM(81), SITE(155249), t244908, uint32_t(3)); }); }); Value t244915 = ({ const Value t244909 = self; ({ const Value t244910[] = {Value(a22_103875), Value((jr_103853 + 0.46)), element(box11_103862, 3.0)}; invoke(t244909, NM(81), SITE(155250), t244910, uint32_t(3)); }); }); f17572(t244913, t244914, t244915, ({ const Value t244911 = self; ({ const Value t244912[] = {Value(b2_103876), Value((jr_103853 + 0.46)), element(box11_103862, 3.0)}; invoke(t244911, NM(81), SITE(155251), t244912, uint32_t(3)); }); }), u0_103868, v0_103870, u1_103869, v1_103871, 0.96, n3_103834, v_103833); });
}
}
}
}
{ Value k_103878 = lengthOf(get(q2_103851, NM(1718), SITE(155252)), SITE(155253));
for (; truthy(({ const double t244917 = num(k_103878); k_103878 = Value((t244917 - 1.0)); t244917; })); ) {
{
Value g_103879 = ({ Value t244918 = get(q2_103851, NM(1718), SITE(155254)); element(t244918, k_103878); }); Value o_103880 = ({ Value t244919 = get(S44_103852, NM(171), SITE(155255)); element(t244919, k_103878); }); double up6_103881 = (2.8 * num(o_103880));
if ((less(o_103880, Value(0.999), 1) || less(g_103879, Value((num(s2_103829) - 30.0)), 0))) {
continue;
}
double inner_103882 = (truthy(({ const Value t244922 = get(q2_103851, NM(271), SITE(155256)); !truthy(t244922) ? t244922 : Value(equal(({ const Value t244920[] = {q2_103851, Value(({ double t244921 = (num(get(q2_103851, NM(1719), SITE(155257))) - 1.0); Jmin(t244921, num(k_103878)); }))}; call(G.role_3783, undefined, t244920, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103883 = (((inner_103882 * 512.0) + 1.0) / 1024.0); double U1_103884 = (((inner_103882 * 512.0) + 511.0) / 1024.0);
for (Walk t244923((less(g_103879, s2_103829, 1) ? listed({Value(T6_103855), Value((-T6_103855))}) : listed({Value((-T6_103855)), Value(T6_103855)}))); t244923.next();) { Value d_103887 = t244923.now();
for (Walk t244924(listed({listed({Value(up6_103881), Value(2.8), Value((-up6_103881))}), listed({Value(2.8), Value((5.6 - up6_103881)), Value(up6_103881)})})); t244924.next();) { const Value t244925 = listOf(t244924.now()); Value y02_103888 = element(t244925, 0.0); Value y12_103889 = element(t244925, 1.0); Value dy_103890 = element(t244925, 2.0);
if (((num(y12_103889) - num(y02_103888)) > 0.01)) {
(void)({ Value t244934 = ({ const Value t244926 = self; ({ const Value t244927[] = {add(g_103879, d_103887), Value(jl_103854), add(y02_103888, dy_103890)}; invoke(t244926, NM(81), SITE(155258), t244927, uint32_t(3)); }); }); Value t244935 = ({ const Value t244928 = self; ({ const Value t244929[] = {add(g_103879, d_103887), Value(jr_103853), add(y02_103888, dy_103890)}; invoke(t244928, NM(81), SITE(155259), t244929, uint32_t(3)); }); }); Value t244936 = ({ const Value t244930 = self; ({ const Value t244931[] = {add(g_103879, d_103887), Value(jr_103853), add(y12_103889, dy_103890)}; invoke(t244930, NM(81), SITE(155260), t244931, uint32_t(3)); }); }); Value t244937 = ({ const Value t244932 = self; ({ const Value t244933[] = {add(g_103879, d_103887), Value(jl_103854), add(y12_103889, dy_103890)}; invoke(t244932, NM(81), SITE(155261), t244933, uint32_t(3)); }); }); double t244938 = f17574(y02_103888); double t244939 = f17574(y12_103889); f17572(t244934, t244935, t244936, t244937, U0_103883, t244938, U1_103884, t244939, (less(d_103887, Value(0.0), 0) ? 0.95 : 0.82), n3_103834, v_103833); });
}
}
}
for (Walk t244940(listed({Value((2.8 - up6_103881)), Value((2.8 + up6_103881))})); t244940.next();) { Value y_103891 = t244940.now();
if (less(o_103880, Value(0.004), 1)) {
(void)({ Value t244949 = ({ const Value t244941 = self; ({ const Value t244942[] = {Value((num(g_103879) - T6_103855)), Value(jl_103854), y_103891}; invoke(t244941, NM(81), SITE(155262), t244942, uint32_t(3)); }); }); Value t244950 = ({ const Value t244943 = self; ({ const Value t244944[] = {Value((num(g_103879) - T6_103855)), Value(jr_103853), y_103891}; invoke(t244943, NM(81), SITE(155263), t244944, uint32_t(3)); }); }); Value t244951 = ({ const Value t244945 = self; ({ const Value t244946[] = {add(g_103879, Value(T6_103855)), Value(jr_103853), y_103891}; invoke(t244945, NM(81), SITE(155264), t244946, uint32_t(3)); }); }); Value t244952 = ({ const Value t244947 = self; ({ const Value t244948[] = {add(g_103879, Value(T6_103855)), Value(jl_103854), y_103891}; invoke(t244947, NM(81), SITE(155265), t244948, uint32_t(3)); }); }); double t244953 = f17574(Value(2.72)); f17572(t244949, t244950, t244951, t244952, (U0_103883 + 0.01), t244953, (U0_103883 + 0.012), f17574(Value(2.7)), 0.9, n3_103834, v_103833); });
}
}
}
} }
}
}
if (truthy(({ const Value t244954 = get(self, NM(2580), SITE(155266)); !truthy(t244954) ? t244954 : Value((Jmod(num(get(A3_103827, NM(126), SITE(155267))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244955 = gl_103828; ({ const Value t244956[] = {t_103832}; invoke(t244955, NM(3401), SITE(155268), t244956, uint32_t(1)); }); });
(void)({ const bool t244957 = false; set(self, NM(2580), Value(t244957), SITE(155269)); t244957; });
}
}
if (truthy(n3_103834->v)) {
{
(void)({ const Value t244958 = gl_103828; ({ const Value t244959[] = {t_103832}; invoke(t244958, NM(1137), SITE(155270), t244959, uint32_t(1)); }); });
(void)({ const Value t244960 = gl_103828; ({ const Value t244961[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244960, NM(76), SITE(155271), t244961, uint32_t(2)); }); });
(void)({ const Value t244962 = gl_103828; ({ const Value t244963[] = {TX(13615), v_103833, n3_103834->v}; invoke(t244962, NM(780), SITE(155272), t244963, uint32_t(3)); }); });
}
}
return undefined;
}
// begin 148472
Value w17679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104629 = c[0]; 
(void)({ const double t247003 = 0.0; set(self, NM(126), Value(t247003), SITE(157071)); t247003; });
(void)({ const Value t247004 = A3_104629; set(self, NM(1510), t247004, SITE(157072)); t247004; });
return undefined;
}
// behind_ 149095
Value w17719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104806 = c[0]; Value L5_104807 = c[1]; Value s2_104808 = c[2]; Value tar5_104809 = c[3]; Value visible_104810 = c[4]; 
if (truthy(({ const Value t247419 = get(get(K2_104806, NM(504), SITE(157370)), NM(491), SITE(157371)); truthy(t247419) ? t247419 : ({ Value t247417; t247417 = ({ const Value t247418 = get(get(self, NM(4), SITE(157372)), NM(1903), SITE(157373)); if (t247418.none()) goto L247416; get(t247418, NM(491), SITE(157374)); }); L247416: t247417; }); }))) {
return made(SHAPE(1754), {Value(1.0)});
}
Value F6_104811 = get(get(get(self, NM(537), SITE(157375)), NM(3595), SITE(157376)), NM(3643), SITE(157377)); Value snow2_104812 = listed({Value((num(element(F6_104811, 0.0)) * 255.0)), Value((num(element(F6_104811, 1.0)) * 255.0)), Value((num(element(F6_104811, 2.0)) * 255.0))}); double mist5_104813 = (0.75 * (1.0 - num(({ const Value t247420[] = {visible_104810, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t247420, uint32_t(3)); })))); Value mixc18_104815 = get(K2_104806, NM(480), SITE(157378)); Value g_104816 = ({ const Value t247421 = self; ({ const Value t247422[] = {K2_104806, s2_104808}; invoke(t247421, NM(3644), SITE(157379), t247422, uint32_t(2)); }); });
return made(SHAPE(2415), {({ const Value t247423[] = {({ const Value t247424 = L5_104807; ({ const Value t247425[] = {Value(0.0), Value(16.0)}; invoke(t247424, NM(544), SITE(157380), t247425, uint32_t(2)); }); }), get(L5_104807, NM(506), SITE(157381)), Value((mist5_104813 * 0.6))}; call(mixc18_104815, undefined, t247423, uint32_t(3)); }), ({ const Value t247426 = get(L5_104807, NM(506), SITE(157382)); invoke(t247426, NM(74), SITE(157383), nullptr, uint32_t(0)); }), f17720(({ const Value t247427[] = {({ const Value t247428 = L5_104807; ({ const Value t247429[] = {g_104816}; invoke(t247428, NM(193), SITE(157384), t247429, uint32_t(1)); }); }), snow2_104812, Value((0.94 * num(element(F6_104811, 3.0))))}; call(mixc18_104815, undefined, t247427, uint32_t(3)); }), (0.08 + (mist5_104813 * 0.8)), K2_104806, L5_104807), f17720(({ const Value t247430[] = {({ const Value t247431 = L5_104807; ({ const Value t247432[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t247431, NM(193), SITE(157385), t247432, uint32_t(1)); }); }), snow2_104812, Value(({ double t247433 = (0.8 * num(tar5_104809)); (t247433 * (less(element(F6_104811, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104815, undefined, t247430, uint32_t(3)); }), (0.05 + (mist5_104813 * 0.7)), K2_104806, L5_104807)});
}
// seen 150846
Value w17895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105919 = c[0]; Value w_105920 = c[1]; 
Value p_105921 = get(self, NM(124), SITE(160229)); Value q2_105922 = get(self, NM(779), SITE(160230));
if (less(({ const Value t250604 = p_105921; ({ const Value t250605[] = {u_105919, w_105920}; invoke(t250604, NM(647), SITE(160231), t250605, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t250606 = p_105921; ({ const Value t250607[] = {u_105919, w_105920}; invoke(t250606, NM(428), SITE(160232), t250607, uint32_t(2)); }); });
Value x_105923 = ({ Value t250609 = get(q2_105922, NM(58), SITE(160233)); add(t250609, Value(({ Value t250608 = get(p_105921, NM(481), SITE(160234)); (num(t250608) * num(get(q2_105922, NM(152), SITE(160235)))); }))); }); Value y_105924 = get(p_105921, NM(485), SITE(160236));
return Value((((less(x_105923, Value((-40.0)), 1) && less(x_105923, add(get(q2_105922, NM(4), SITE(160237)), Value(40.0)), 0)) && ({ double t250610 = (num(y_105924) * num(get(q2_105922, NM(152), SITE(160238)))); less(Value(t250610), add(get(q2_105922, NM(868), SITE(160239)), Value(30.0)), 0); })) && less(y_105924, Value((num(({ const Value t250611 = p_105921; ({ const Value t250612[] = {get(p_105921, NM(481), SITE(160240)), Value(0.0)}; invoke(t250611, NM(159), SITE(160241), t250612, uint32_t(2)); }); })) - 1.0)), 1)));
}
// function 151660
Value w17947(const Call& c) { (void)c;     Value p_106339 = c[0]; 
return ({ const Value t251287 = ({ const Value t251285 = p_106339; ({ const Value t251286[] = {TX(1)}; invoke(t251285, NM(20), SITE(160808), t251286, uint32_t(1)); }); }); ({ const Value t251288[] = {Value(function(w17948, "", 1, {}, 2))}; invoke(t251287, NM(16), SITE(160809), t251288, uint32_t(1)); }); });
}
// hot 151832
Value w17971(const Call& c) { Globals& G = *now_; (void)c;     Value o_106405 = c[0]; Value u_106406 = c[1]; 
(void)({ const Value t251413[] = {o_106405, Value(G.STAND2_5056), Value((-7.0)), Value((-4.0)), TX(965), TX(965)}; call(G.pose3_5072, undefined, t251413, uint32_t(6)); });
(void)({ const Value t251414 = o_106405; const Value t251415 = Value(9.0); const Value t251416 = element(t251414, t251415); const Value t251417 = add(t251416, Value(0.14)); put(t251414, t251415, t251417); t251417; });
(void)({ const Value t251418 = o_106405; const Value t251419 = Value(10.0); const Value t251420 = element(t251418, t251419); const Value t251421 = add(t251420, Value((0.1 * std::sin(((num(u_106406) * G.TAU63_5032) * 3.2))))); put(t251418, t251419, t251421); t251421; });
return undefined;
}
// stripes 153049
Value w18058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106828 = c[0]; Value s2_106829 = c[1]; Value o_106830 = c[2]; 
bool bike3_106831 = equal(get(self, NM(83), SITE(161999)), TX(776));
return made(SHAPE(2477), {get(self, NM(1972), SITE(162000)), s2_106829, o_106830, ({ const Value t252956 = get(t_106828, NM(3820), SITE(162001)); truthy(t252956) ? t252956 : Value(1.0); }), Value(bike3_106831)});
}
// sparks 154708
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107732 = c[0]; Value q2_107733 = c[1]; 
Value f3_107734 = get(self, NM(744), SITE(164292));
if (!truthy(({ Value t255466; t255466 = ({ const Value t255467 = f3_107734; if (t255467.none()) goto L255465; get(t255467, NM(1204), SITE(164293)); }); L255465: t255466; }))) {
return undefined;
}
Value l_107735 = get(A3_107732, NM(3641), SITE(164294)); Value e_107736 = get(A3_107732, NM(287), SITE(164295));
double n3_107737 = 0.0; double mx_107738 = 0.0; double my_107739 = 0.0; double mz_107740 = 0.0;
for (Walk t255468((truthy(({ const Value t255469 = get(self, NM(147), SITE(164300)); !truthy(t255469) ? t255469 : Value(!truthy(get(self, NM(459), SITE(164301)))); })) ? listed({get(f3_107734, NM(1204), SITE(164296)), get(get(self, NM(147), SITE(164297)), NM(1204), SITE(164298))}) : listed({get(f3_107734, NM(1204), SITE(164299))}))); t255468.next();) { Value K2_107741 = t255468.now();
{ double i_107742 = 0.0;
for (; ({ double t255471 = i_107742; less(Value(t255471), lengthOf(K2_107741, SITE(164302)), 0); }); (void)(i_107742 = (i_107742 + 6.0))) {
{
if (!less(element(K2_107741, (i_107742 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107743 = ({ Value t255472 = element(K2_107741, (i_107742 + 4.0)); (num(t255472) / num(element(K2_107741, (i_107742 + 5.0)))); }); double s2_107744 = (i_107742 / 6.0); double age2_107745 = ({ Value t255473 = element(K2_107741, (i_107742 + 5.0)); (num(t255473) - num(element(K2_107741, (i_107742 + 4.0)))); }); double sv_107746 = ((num(({ const Value t255474[] = {Value((s2_107744 + 3.0))}; call(G.rand_5116, undefined, t255474, uint32_t(1)); })) - 0.5) * 5.0); Value z_107747 = ({ double t255479 = ((equal(get(self, NM(83), SITE(164312)), TX(2788)) ? (({ double t255476 = (num(({ const Value t255475[] = {Value(s2_107744)}; call(G.rand_5116, undefined, t255475, uint32_t(1)); })) - 0.5); (t255476 * num(get(get(self, NM(186), SITE(164303)), NM(4), SITE(164304)))); }) * 0.8) : (equal(get(self, NM(83), SITE(164311)), TX(11935)) ? (num(get(get(self, NM(186), SITE(164305)), NM(4), SITE(164306))) * 0.42) : (truthy(get(self, NM(1447), SITE(164310))) ? ({ Value t255477 = element(get(self, NM(1447), SITE(164307)), 1.0); (num(t255477) - num(get(get(self, NM(124), SITE(164308)), NM(271), SITE(164309)))); }) : ((num(({ const Value t255478[] = {Value(s2_107744)}; call(G.rand_5116, undefined, t255478, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107746 * age2_107745) * 0.6)); add(Value(t255479), get(get(self, NM(124), SITE(164313)), NM(271), SITE(164314))); }); Value p_107748 = ({ const Value t255480 = self; ({ const Value t255481[] = {A3_107732, q2_107733, element(K2_107741, i_107742), z_107747, Value(Jmax(0.02, num(element(K2_107741, (i_107742 + 1.0)))))}; invoke(t255480, NM(81), SITE(164315), t255481, uint32_t(5)); }); }); Value at19_107749 = get(({ const Value t255482 = get(A3_107732, NM(1565), SITE(164316)); ({ const Value t255483[] = {({ Value t255484 = get(q2_107733, NM(81), SITE(164317)); add(t255484, element(K2_107741, i_107742)); }), Value(object())}; invoke(t255482, NM(81), SITE(164318), t255483, uint32_t(2)); }); }), NM(60), SITE(164319)); double x_107750 = ({ Value t255485 = element(p_107748, 0.0); (num(t255485) - num(element(e_107736, 0.0))); }); double y_107751 = ({ Value t255486 = element(p_107748, 1.0); (num(t255486) - num(element(e_107736, 1.0))); }); double w_107752 = ({ Value t255487 = element(p_107748, 2.0); (num(t255487) - num(element(e_107736, 2.0))); }); double deep4_107753 = ({ double t255488 = (x_107750 * num(element(get(A3_107732, NM(1823), SITE(164320)), 0.0))); (t255488 + (w_107752 * num(element(get(A3_107732, NM(1823), SITE(164321)), 2.0)))); });
(void)(n3_107737 = (n3_107737 + h4_107743));
(void)(mx_107738 = ({ double t255489 = mx_107738; (t255489 + (num(element(p_107748, 0.0)) * h4_107743)); }));
(void)(my_107739 = ({ double t255490 = my_107739; (t255490 + (num(z_107747) * h4_107743)); }));
(void)(mz_107740 = ({ double t255491 = mz_107740; (t255491 + (num(element(p_107748, 2.0)) * h4_107743)); }));
if (((deep4_107753 < 0.45) || ({ Value t255492 = add(get(A3_107732, NM(3645), SITE(164322)), Value(54.0)); less(t255492, lengthOf(l_107735, SITE(164323)), 1); }))) {
continue;
}
double len3_107754 = (0.014 + (0.01 * num(({ const Value t255493[] = {Value((s2_107744 + 9.0))}; call(G.rand_5116, undefined, t255493, uint32_t(1)); })))); double v_107755 = ({ Value t255496 = element(K2_107741, (i_107742 + 2.0)); (num(t255496) - (num(({ const Value t255495 = ({ const Value t255494 = get(f3_107734, NM(296), SITE(164324)); truthy(t255494) ? t255494 : get(self, NM(1119), SITE(164325)); }); truthy(t255495) ? t255495 : Value(0.0); })) * 0.7)); }); Value d_107756 = listed({Value(((-((std::sin(num(at19_107749)) * v_107755) + (std::cos(num(at19_107749)) * sv_107746))) * len3_107754)), Value(((-num(element(K2_107741, (i_107742 + 3.0)))) * len3_107754)), Value((((std::cos(num(at19_107749)) * v_107755) - (std::sin(num(at19_107749)) * sv_107746)) * len3_107754))}); Value c2_107757 = ((h4_107743 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107743 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107743 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107758 = listed({Value((x_107750 + (num(element(d_107756, 0.0)) / 2.0))), Value((y_107751 + (num(element(d_107756, 1.0)) / 2.0))), Value((w_107752 + (num(element(d_107756, 2.0)) / 2.0)))});
Value X_107759 = listed({Value(({ double t255499 = ({ Value t255497 = element(d_107756, 1.0); (num(t255497) * num(element(m3_107758, 2.0))); }); (t255499 - ({ Value t255498 = element(d_107756, 2.0); (num(t255498) * num(element(m3_107758, 1.0))); })); })), Value(({ double t255502 = ({ Value t255500 = element(d_107756, 2.0); (num(t255500) * num(element(m3_107758, 0.0))); }); (t255502 - ({ Value t255501 = element(d_107756, 0.0); (num(t255501) * num(element(m3_107758, 2.0))); })); })), Value(({ double t255505 = ({ Value t255503 = element(d_107756, 0.0); (num(t255503) * num(element(m3_107758, 1.0))); }); (t255505 - ({ Value t255504 = element(d_107756, 1.0); (num(t255504) * num(element(m3_107758, 0.0))); })); }))});
double r4_107760 = ((0.007 + (deep4_107753 * 0.0016)) / Jmax(0.000001, num(({ const Value t255506 = global(NM(14), SITE(164326)); ({ Arr* t255507 = array(1); spread(t255507, X_107759); const Value t255507r = invoke(t255506, NM(1882), SITE(164327), t255507->a, uint32_t(t255507->n)); keep(t255507); t255507r; }); }))));
(void)(X_107759 = ({ const Value t255508 = X_107759; ({ const Value t255509[] = {Value(function(w18153, "", 1, {Value(r4_107760)}, 2))}; invoke(t255508, NM(16), SITE(164328), t255509, uint32_t(1)); }); }));
Value j_107761 = get(A3_107732, NM(3645), SITE(164329));
for (Walk t255510(G.CORN3_5119); t255510.next();) { const Value t255511 = listOf(t255510.now()); Value u_107763 = element(t255511, 0.0); Value t_107764 = element(t255511, 1.0);
{
double b_107765 = (less(t_107764, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255515 = ({ const double t255513 = num(j_107761); j_107761 = Value((t255513 + 1.0)); t255513; }); ({ const double t255514 = ({ double t255512 = (x_107750 + ((num(element(X_107759, 0.0)) * num(u_107763)) * 2.4)); (t255512 + (num(element(d_107756, 0.0)) * b_107765)); }); put(l_107735, Value(t255515), Value(t255514)); t255514; }); });
(void)({ double t255519 = ({ const double t255517 = num(j_107761); j_107761 = Value((t255517 + 1.0)); t255517; }); ({ const double t255518 = ({ double t255516 = (y_107751 + ((num(element(X_107759, 1.0)) * num(u_107763)) * 2.4)); (t255516 + (num(element(d_107756, 1.0)) * b_107765)); }); put(l_107735, Value(t255519), Value(t255518)); t255518; }); });
(void)({ double t255523 = ({ const double t255521 = num(j_107761); j_107761 = Value((t255521 + 1.0)); t255521; }); ({ const double t255522 = ({ double t255520 = (w_107752 + ((num(element(X_107759, 2.0)) * num(u_107763)) * 2.4)); (t255520 + (num(element(d_107756, 2.0)) * b_107765)); }); put(l_107735, Value(t255523), Value(t255522)); t255522; }); });
(void)({ const Value t255525 = u_107763; put(l_107735, Value(({ const double t255524 = num(j_107761); j_107761 = Value((t255524 + 1.0)); t255524; })), t255525); t255525; });
(void)({ const double t255527 = 0.0; put(l_107735, Value(({ const double t255526 = num(j_107761); j_107761 = Value((t255526 + 1.0)); t255526; })), Value(t255527)); t255527; });
(void)({ double t255530 = ({ const double t255528 = num(j_107761); j_107761 = Value((t255528 + 1.0)); t255528; }); ({ const Value t255529 = element(c2_107757, 0.0); put(l_107735, Value(t255530), t255529); t255529; }); });
(void)({ double t255533 = ({ const double t255531 = num(j_107761); j_107761 = Value((t255531 + 1.0)); t255531; }); ({ const Value t255532 = element(c2_107757, 1.0); put(l_107735, Value(t255533), t255532); t255532; }); });
(void)({ double t255536 = ({ const double t255534 = num(j_107761); j_107761 = Value((t255534 + 1.0)); t255534; }); ({ const Value t255535 = element(c2_107757, 2.0); put(l_107735, Value(t255536), t255535); t255535; }); });
(void)({ const double t255538 = (truthy(b_107765) ? 0.0 : 1.0); put(l_107735, Value(({ const double t255537 = num(j_107761); j_107761 = Value((t255537 + 1.0)); t255537; })), Value(t255538)); t255538; });
}
}
(void)({ const Value t255539 = j_107761; set(A3_107732, NM(3645), t255539, SITE(164330)); t255539; });
}
} }
}
if ((n3_107737 > 0.5)) {
(void)({ const Value t255540 = A3_107732; ({ const Value t255541[] = {listed({Value(({ double t255542 = mx_107738; (t255542 / n3_107737); })), add(get(({ const Value t255543 = get(A3_107732, NM(1565), SITE(164331)); ({ const Value t255544[] = {get(q2_107733, NM(81), SITE(164332)), Value(object())}; invoke(t255543, NM(81), SITE(164333), t255544, uint32_t(2)); }); }), NM(8), SITE(164334)), Value(0.05)), Value(({ double t255545 = mz_107740; (t255545 / n3_107737); }))}), Value(Jmin(3.2, (0.6 + (n3_107737 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107737 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t255540, NM(1059), SITE(164335), t255541, uint32_t(5)); }); });
}
(void)({ my_107739; undefined; });
if (less(get(self, NM(1326), SITE(164336)), Value(0.03), 1)) {
{
Value p_107766 = ({ const Value t255546 = self; ({ const Value t255547[] = {A3_107732, q2_107733, ({ const Value t255548 = self; invoke(t255548, NM(2001), SITE(164337), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164338)), NM(271), SITE(164339)), Value(0.05)}; invoke(t255546, NM(81), SITE(164340), t255547, uint32_t(5)); }); });
(void)({ const Value t255549 = A3_107732; ({ const Value t255550[] = {p_107766, Value((2.4 + (3.0 * num(get(self, NM(1326), SITE(164341)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t255551[] = {Value((num(get(self, NM(1326), SITE(164342))) * 3.0))}; call(G.clamp22_5110, undefined, t255551, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t255549, NM(1059), SITE(164343), t255550, uint32_t(5)); }); });
(void)({ const Value t255552 = A3_107732; ({ const Value t255553[] = {listed({element(p_107766, 0.0), add(element(p_107766, 1.0), Value(1.0)), element(p_107766, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1326), SITE(164344)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t255559 = (0.34 * num(({ const Value t255554[] = {Value((num(get(self, NM(1326), SITE(164345))) * 3.0))}; call(G.clamp22_5110, undefined, t255554, uint32_t(1)); }))); (t255559 * (0.25 + (0.75 * num(({ const Value t255555[] = {Value(((({ double t255558 = ({ Value t255556 = element(p_107766, 0.0); (num(t255556) - num(element(e_107736, 0.0))); }); Jhypot(t255558, ({ Value t255557 = element(p_107766, 2.0); (num(t255557) - num(element(e_107736, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp22_5110, undefined, t255555, uint32_t(1)); }))))); }))}; invoke(t255552, NM(1059), SITE(164346), t255553, uint32_t(4)); }); });
}
}
return undefined;
}
// function 155132
Value w18193(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107936 = c.fn->held_()[0]; const Value r4_107937 = c.fn->held_()[1];  Value v_107938 = c[0]; const Value t255935 = listOf(c[1]); Value x_107939 = element(t255935, 0.0); Value y_107940 = element(t255935, 1.0); Value q2_107941 = element(t255935, 2.0); 
double d_107942 = std::fabs((num(({ const Value t255936[] = {x_107939, l_107936, r4_107937}; call(G.clamp23_5125, undefined, t255936, uint32_t(3)); })) - num(x_107939)));
return (less(Value(d_107942), q2_107941, 0) ? Value(Jmin(num(v_107938), (num(y_107940) - std::sqrt(((num(q2_107941) * num(q2_107941)) - (d_107942 * d_107942)))))) : v_107938);
}
// X 155849
double f18250(Value m3_108323, double P15_108316, Value FIN_108311, Value end2_108310, double W9_108317) { Globals& G = *now_; 
return (P15_108316 + ((less(m3_108323, FIN_108311, 2) ? (num(({ const Value t257457[] = {Value((num(m3_108323) / num(FIN_108311)))}; call(G.clamp24_5133, undefined, t257457, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t257458[] = {Value(({ double t257459 = (num(m3_108323) - num(FIN_108311)); (t257459 / (num(end2_108310) - num(FIN_108311))); }))}; call(G.clamp24_5133, undefined, t257458, uint32_t(1)); })) * 0.2))) * W9_108317));
}
// add 156169
Value w18297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_108427 = c[0]; 
double id_108428 = ({ const Value t257693 = G.D8_5169; const double t257695 = num(get(t257693, NM(113), SITE(166502))); const double t257696 = (t257695 + 1.0); set(t257693, NM(113), Value(t257696), SITE(166503)); t257695; }); Value from4_108429 = ({ const Value t257697[] = {get(G.D8_5169, NM(219), SITE(166504))}; call(G.pre_5165, undefined, t257697, uint32_t(1)); }); Value n3_108430 = ({ const Value t257702 = ({ const Value t257700 = ({ const Value t257699 = ({ const Value t257698 = name_108427; truthy(t257698) ? t257698 : TX(2); }); invoke(t257699, NM(328), SITE(166505), nullptr, uint32_t(0)); }); ({ const Value t257701[] = {Value(0.0), Value(18.0)}; invoke(t257700, NM(74), SITE(166506), t257701, uint32_t(2)); }); }); truthy(t257702) ? t257702 : glue({TX(14134), Value((id_108428 + 1.0))}); });
for (Walk t257703(G.TAKE_5168); t257703.next();) { Value k_108431 = t257703.now();
{
Value v_108432 = ({ const Value t257704 = global(NM(3887), SITE(166507)); ({ const Value t257705[] = {add(from4_108429, k_108431)}; invoke(t257704, NM(3888), SITE(166508), t257705, uint32_t(1)); }); });
if (!looseEqual(v_108432, null)) {
(void)({ const Value t257706 = global(NM(3887), SITE(166509)); ({ const Value t257707[] = {add(({ const Value t257708[] = {Value(id_108428)}; call(G.pre_5165, undefined, t257708, uint32_t(1)); }), k_108431), v_108432}; invoke(t257706, NM(3890), SITE(166510), t257707, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257709 = get(G.D8_5169, NM(100), SITE(166511)); ({ const Value t257710[] = {made(SHAPE(2524), {Value(id_108428), n3_108430, ({ const Value t257711 = global(NM(745), SITE(166512)); invoke(t257711, NM(219), SITE(166513), nullptr, uint32_t(0)); })})}; invoke(t257709, NM(2), SITE(166514), t257710, uint32_t(1)); }); });
(void)({ const double t257712 = id_108428; set(G.D8_5169, NM(219), Value(t257712), SITE(166515)); t257712; });
(void)({ const Value t257713 = self; invoke(t257713, NM(35), SITE(166516), nullptr, uint32_t(0)); });
return Value(id_108428);
}
// traffic 157437
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108789 = c[0]; Value c2_108790 = c[1]; 
Value X_108791 = get(H7_108789, NM(1565), SITE(167704)); Value L5_108792 = get(get(H7_108789, NM(1195), SITE(167705)), NM(117), SITE(167706));
for (Walk t258877(L5_108792); t258877.next();) { Value o_108794 = t258877.now();
if (({ Value t258878 = get(o_108794, NM(1291), SITE(167707)); equal(t258878, ({ 0.0; undefined; })); })) {
{
(void)({ const double t258884 = ({ double t258883 = G.CAR0_5231; (t258883 + ({ const Value t258879 = self; const Value t258881 = get(t258879, NM(3151), SITE(167708)); const double t258882 = (num(t258881) + 1.0); set(t258879, NM(3151), Value(t258882), SITE(167709)); t258882; })); }); set(o_108794, NM(1291), Value(t258884), SITE(167710)); t258884; });
(void)({ const Value t258885 = self; ({ const Value t258886[] = {get(G.SAY4_5229, NM(3934), SITE(167711)), ({ Arr* t258887 = array(7); t258887->push(get(o_108794, NM(1291), SITE(167712))); t258887->push(({ const Value t258888[] = {Value(({ Value t258889 = get(o_108794, NM(103), SITE(167713)); (num(t258889) - num(get(X_108791, NM(461), SITE(167714)))); })), Value(100.0)}; call(G.r_5246, undefined, t258888, uint32_t(2)); })); t258887->push(({ const Value t258890[] = {get(o_108794, NM(8), SITE(167715)), Value(100.0)}; call(G.r_5246, undefined, t258890, uint32_t(2)); })); t258887->push(({ const Value t258891[] = {get(o_108794, NM(296), SITE(167716)), Value(100.0)}; call(G.r_5246, undefined, t258891, uint32_t(2)); })); t258887->push(({ const Value t258892[] = {get(o_108794, NM(4), SITE(167717)), Value(100.0)}; call(G.r_5246, undefined, t258892, uint32_t(2)); })); t258887->push(({ const Value t258893[] = {get(o_108794, NM(2011), SITE(167718))}; call(G.r_5246, undefined, t258893, uint32_t(1)); })); spread(t258887, ({ const Value t258894[] = {({ const Value t258900 = listed({get(o_108794, NM(152), SITE(167719)), ({ const Value t258895 = get(o_108794, NM(148), SITE(167720)); truthy(t258895) ? t258895 : TX(2); }), ({ const Value t258896 = get(o_108794, NM(193), SITE(167721)); truthy(t258896) ? t258896 : TX(2); }), ({ const Value t258897 = get(o_108794, NM(1150), SITE(167722)); truthy(t258897) ? t258897 : TX(2); }), ({ const Value t258898 = get(o_108794, NM(136), SITE(167723)); truthy(t258898) ? t258898 : TX(2); }), ({ const Value t258899 = get(o_108794, NM(834), SITE(167724)); truthy(t258899) ? t258899 : TX(2); })}); ({ const Value t258901[] = {TX(254)}; invoke(t258900, NM(17), SITE(167725), t258901, uint32_t(1)); }); })}; call(G.spell2_5244, undefined, t258894, uint32_t(1)); })); Value{t258887}; })}; invoke(t258885, NM(1182), SITE(167726), t258886, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108790) - num(get(self, NM(3924), SITE(167727)))) < 100.0) || !truthy(lengthOf(L5_108792, SITE(167728))))) {
return undefined;
}
(void)({ const Value t258902 = c2_108790; set(self, NM(3924), t258902, SITE(167729)); t258902; });
(void)({ const double t258903 = (1.0 - num(get(self, NM(295), SITE(167730)))); set(self, NM(295), Value(t258903), SITE(167731)); t258903; });
Value l_108793 = listed({get(self, NM(80), SITE(167732)), ({ const Value t258904[] = {c2_108790, Value(10.0)}; call(G.r_5246, undefined, t258904, uint32_t(2)); }), Value(0.0)});
{ Value i_108795 = get(self, NM(295), SITE(167733));
for (; ({ Value t258906 = i_108795; less(t258906, lengthOf(L5_108792, SITE(167734)), 0); }); (void)(i_108795 = add(i_108795, Value(2.0)))) {
{
Value o_108796 = element(L5_108792, i_108795);
({ const Value t258907 = l_108793; const Value t258908 = Value(2.0); const Value t258909 = element(t258907, t258908); const double t258910 = (num(t258909) + 1.0); put(t258907, t258908, Value(t258910)); t258910; });
(void)({ const Value t258911 = l_108793; ({ const Value t258912[] = {get(o_108796, NM(1291), SITE(167735)), ({ const Value t258913[] = {Value(({ Value t258914 = get(o_108796, NM(103), SITE(167736)); (num(t258914) - num(get(X_108791, NM(461), SITE(167737)))); })), Value(100.0)}; call(G.r_5246, undefined, t258913, uint32_t(2)); }), ({ const Value t258915[] = {get(o_108796, NM(8), SITE(167738)), Value(100.0)}; call(G.r_5246, undefined, t258915, uint32_t(2)); }), ({ const Value t258916[] = {get(o_108796, NM(296), SITE(167739)), Value(100.0)}; call(G.r_5246, undefined, t258916, uint32_t(2)); }), ({ const Value t258917[] = {get(o_108796, NM(866), SITE(167740)), Value(100.0)}; call(G.r_5246, undefined, t258917, uint32_t(2)); }), Value(({ double t258923 = ({ Value t258919 = add(({ const Value t258918 = get(o_108796, NM(626), SITE(167741)); truthy(t258918) ? t258918 : Value(0.0); }), Value(1.0)); double(i32(num(t258919)) | i32((less(get(o_108796, NM(3811), SITE(167742)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t258923) | i32(double(int32_t(u32(num(({ const Value t258920[] = {({ const Value t258921[] = {({ const Value t258922 = get(o_108796, NM(392), SITE(167743)); truthy(t258922) ? t258922 : Value(0.0); })}; call(G.clamp4_264, undefined, t258921, uint32_t(1)); }), Value(15.0)}; call(G.r_5246, undefined, t258920, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t258911, NM(2), SITE(167744), t258912, uint32_t(6)); }); });
}
} }
(void)({ const Value t258924 = get(self, NM(153), SITE(167745)); ({ const Value t258925[] = {add(Value(1.0), get(self, NM(295), SITE(167746))), l_108793}; invoke(t258924, NM(234), SITE(167747), t258925, uint32_t(2)); }); });
return undefined;
}
// function 158546
Value w18492(const Call& c) { (void)c;   const Value id_109255 = c.fn->held_()[0];  Value q2_109259 = c[0]; 
return Value(equal(get(q2_109259, NM(80), SITE(168719)), id_109255));
}
// them 158611
Value w18506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109278 = c[0]; Value slot_109279 = c[1]; 
Value i_109280 = get(n3_109278, NM(2028), SITE(168777)); Value k_109281 = ({ const Value t260087[] = {i_109280}; call(G.bodyOf_127, undefined, t260087, uint32_t(1)); }); double no_109282 = (truthy(get(n3_109278, NM(3958), SITE(168778))) ? 1.0 : 0.0);
return made(SHAPE(2547), {Value(no_109282), get(n3_109278, NM(2030), SITE(168779)), ({ const Value t260088 = get(self, NM(60), SITE(168780)); ({ const Value t260089[] = {i_109280}; invoke(t260088, NM(3959), SITE(168781), t260089, uint32_t(1)); }); }), k_109281, ({ const Value t260090[] = {({ const Value t260097 = ({ const double t260096 = num(({ const Value t260091 = n3_109278; ({ const Value t260092[] = {TX(14293)}; invoke(t260091, NM(2029), SITE(168782), t260092, uint32_t(1)); }); })); truthy(t260096) ? Value(t260096) : ({ Value t260094; t260094 = ({ const Value t260095 = f5451(k_109281); if (t260095.none()) goto L260093; get(t260095, NM(2011), SITE(168783)); }); L260093: t260094; }); }); truthy(t260097) ? t260097 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260090, uint32_t(3)); }), ({ const Value t260098[] = {Value(({ const double t260101 = num(({ const Value t260099 = n3_109278; ({ const Value t260100[] = {TX(14294)}; invoke(t260099, NM(2029), SITE(168784), t260100, uint32_t(1)); }); })); truthy(t260101) ? t260101 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260098, uint32_t(3)); }), ({ const Value t260102[] = {k_109281, ({ const Value t260103 = n3_109278; ({ const Value t260104[] = {TX(2592)}; invoke(t260103, NM(2029), SITE(168785), t260104, uint32_t(1)); }); })}; call(G.coatOf_5205, undefined, t260102, uint32_t(2)); }), slot_109279});
}
// drop 159890
Value w18636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109685 = c[0]; Value t261828 = c[1]; if (t261828.undef()) t261828 = Value(0.4); Value s2_109686 = t261828; 
(void)({ const double t261830 = ({ Value t261829 = get(v_109685, NM(428), SITE(170646)); Jmin(num(t261829), num(add(get(self, NM(174), SITE(170647)), s2_109686))); }); set(v_109685, NM(428), Value(t261830), SITE(170648)); t261830; });
(void)({ const Value t261835 = ({ Arr* t261831 = array(2); spread(t261831, ({ const Value t261833 = ({ const Value t261832 = get(self, NM(1176), SITE(170649)); truthy(t261832) ? t261832 : Value(array()); }); ({ const Value t261834[] = {Value(function(w18637, "", 1, {v_109685, self}, 2))}; invoke(t261833, NM(70), SITE(170650), t261834, uint32_t(1)); }); })); t261831->push(v_109685); Value{t261831}; }); set(self, NM(1176), t261835, SITE(170651)); t261835; });
(void)({ Value t261837; t261837 = ({ const Value t261838 = self; const Value t261839 = get(t261838, NM(2104), SITE(170652)); if (t261839.none()) goto L261836; ({ const Value t261840[] = {made(SHAPE(2583), {get(self, NM(174), SITE(170653)), get(v_109685, NM(80), SITE(170654)), s2_109686})}; call(t261839, t261838, t261840, uint32_t(1)); }); }); L261836: t261837; });
Value g_109687 = get(v_109685, NM(886), SITE(170655));
if (truthy(g_109687)) {
{
Value c2_109690 = get(self, NM(2220), SITE(170656)); Value a2_109691 = get(c2_109690, NM(4048), SITE(170657));
{ try {
(void)({ const Value t261842 = get(g_109687, NM(886), SITE(170658)); ({ const Value t261843[] = {a2_109691}; invoke(t261842, NM(4049), SITE(170659), t261843, uint32_t(1)); }); });
(void)({ const Value t261844 = get(g_109687, NM(886), SITE(170660)); ({ const Value t261845[] = {Value(0.0), a2_109691, Value((num(s2_109686) / 4.0))}; invoke(t261844, NM(4050), SITE(170661), t261845, uint32_t(3)); }); });
(void)({ const Value t261846 = get(v_109685, NM(1076), SITE(170662)); ({ const Value t261847[] = {add(a2_109691, Value((num(s2_109686) * 1.2)))}; invoke(t261846, NM(1159), SITE(170663), t261847, uint32_t(1)); }); });
}
 catch (Thrown& t261841) { (void)t261841; 
} }
}
} else {
(void)({ const bool t261848 = true; set(v_109685, NM(2373), Value(t261848), SITE(170664)); t261848; });
}
Value i_109688 = ({ const Value t261849 = get(self, NM(1482), SITE(170665)); ({ const Value t261850[] = {v_109685}; invoke(t261849, NM(229), SITE(170666), t261850, uint32_t(1)); }); });
if (less(i_109688, Value(0.0), 3)) {
(void)({ const Value t261851 = get(self, NM(1482), SITE(170667)); ({ const Value t261852[] = {i_109688, Value(1.0)}; invoke(t261851, NM(540), SITE(170668), t261852, uint32_t(2)); }); });
}
return undefined;
}
// function 160274
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109874 = c[0]; 
return Value((({ Value t262763 = ({ const Value t262760[] = {e_109874, TX(12805), TX(14456), TX(2563), TX(14458), TX(1951)}; call(G.at16_5367, undefined, t262760, uint32_t(6)); }); (num(t262763) * num(({ Value t262762 = ({ Value t262761 = get(e_109874, NM(4086), SITE(171354)); add(t262761, Value((0.6 * num(get(e_109874, NM(502), SITE(171355)))))); }); add(t262762, Value((0.7 * num(get(e_109874, NM(426), SITE(171356)))))); }))); }) * 0.8));
}
// function 160286
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109886 = c[0]; 
return Value((({ Value t262841 = ({ Value t262838 = ({ const Value t262835 = e_109886; ({ const Value t262836[] = {TX(14457)}; invoke(t262835, NM(81), SITE(171385), t262836, uint32_t(1)); }); }); add(t262838, ({ const Value t262837[] = {e_109886, TX(14458)}; call(G.at16_5367, undefined, t262837, uint32_t(2)); })); }); (num(t262841) * num(({ Value t262840 = ({ Value t262839 = get(e_109886, NM(502), SITE(171386)); add(t262839, get(e_109886, NM(426), SITE(171387))); }); add(t262840, Value((0.2 * num(get(e_109886, NM(549), SITE(171388)))))); }))); }) * 0.7));
}
// function 160389
Value w18841(const Call& c) { Globals& G = *now_; (void)c;     Value e_109982 = c[0]; 
return Value((({ Value t263550 = (equal(get(e_109982, NM(104), SITE(171703)), TX(487)) ? ({ const Value t263542[] = {e_109982, TX(14480), TX(14466)}; call(G.at16_5367, undefined, t263542, uint32_t(3)); }) : ({ Value t263548 = ({ const Value t263543 = e_109982; ({ const Value t263544[] = {TX(571)}; invoke(t263543, NM(81), SITE(171699), t263544, uint32_t(1)); }); }); add(t263548, Value((equal(get(e_109982, NM(104), SITE(171702)), TX(531)) ? ({ Value t263547 = ({ const Value t263545 = e_109982; ({ const Value t263546[] = {TX(618)}; invoke(t263545, NM(81), SITE(171700), t263546, uint32_t(1)); }); }); (num(t263547) * (equal(get(e_109982, NM(623), SITE(171701)), TX(2275)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t263550) * num(({ const Value t263549[] = {get(e_109982, NM(1255), SITE(171704)), Value(0.35), Value(0.6)}; call(G.up3_5365, undefined, t263549, uint32_t(3)); }))); }) * 2.0));
}
// function 160566
Value w18955(const Call& c) { (void)c;     Value e_110104 = c[0]; 
return Value((({ Value t264181 = ({ const Value t264177 = e_110104; ({ const Value t264178[] = {TX(2103)}; invoke(t264177, NM(81), SITE(172029), t264178, uint32_t(1)); }); }); (num(t264181) * num(({ const Value t264179 = e_110104; ({ const Value t264180[] = {Value((-1.0)), Value(5.0)}; invoke(t264179, NM(624), SITE(172030), t264180, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160590
Value w18978(const Call& c) { (void)c;     Value e_110127 = c[0]; 
return Value((({ Value t264320 = ({ const Value t264316 = e_110127; ({ const Value t264317[] = {TX(34), TX(600), TX(486), TX(3654)}; invoke(t264316, NM(81), SITE(172110), t264317, uint32_t(4)); }); }); (num(t264320) * num(({ const Value t264318 = e_110127; ({ const Value t264319[] = {Value(3.0), Value(9.0)}; invoke(t264318, NM(624), SITE(172111), t264319, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160615
Value w19001(const Call& c) { (void)c;     Value e_110150 = c[0]; 
return Value(({ double t264475 = ({ double t264473 = (0.15 + (0.8 * num(({ const Value t264469 = e_110150; ({ const Value t264470[] = {Value(1500.0)}; invoke(t264469, NM(450), SITE(172197), t264470, uint32_t(1)); }); })))); (t264473 * num(({ const Value t264471 = e_110150; ({ const Value t264472[] = {TX(600), TX(486), TX(3654)}; invoke(t264471, NM(81), SITE(172198), t264472, uint32_t(3)); }); }))); }); (t264475 * ({ double t264474 = (0.5 + (0.6 * num(get(e_110150, NM(426), SITE(172199))))); (t264474 + (0.3 * num(get(e_110150, NM(549), SITE(172200))))); })); }));
}
// pump 161588
Value w19158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110637 = c[0]; Value filling_110638 = c[1]; Value litres2_110639 = c[2]; 
Value f3_110640 = get(self, NM(266), SITE(173947)); bool still13_110641 = less(get(self, NM(1992), SITE(173948)), Value(3.0), 0); bool moon3_110642 = equal(get(self, NM(104), SITE(173949)), TX(452)); bool old3_110643 = (equal(get(self, NM(104), SITE(173950)), TX(48)) || equal(get(self, NM(104), SITE(173951)), TX(47))); Value on14_110644 = ({ const Value t266475 = filling_110638; truthy(t266475) ? t266475 : Value(equal(state4_110637, TX(490))); }); Value C7_110645 = Value(function(w19159, "C7", 2, {self}, 2));
bool lane3_110646 = (equal(state4_110637, TX(40)) || equal(state4_110637, TX(3025)));
if ((((((old3_110643 && lane3_110646) && !equal(get(self, NM(1313), SITE(173952)), TX(40))) && less(get(self, NM(1992), SITE(173953)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173954)), Value(0.55), 1)) && ({ Value t266477 = get(self, NM(174), SITE(173955)); less(t266477, ({ const Value t266476 = get(get(self, NM(698), SITE(173956)), NM(945), SITE(173957)); !t266476.none() ? t266476 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t266479 = get(self, NM(698), SITE(173959)); ({ const Value t266478 = add(get(self, NM(174), SITE(173958)), Value(20.0)); set(t266479, NM(945), t266478, SITE(173960)); t266478; }); });
(void)({ const Value t266480 = self; ({ const Value t266481[] = {TX(1131), Value(0.1), Value((-13.0)), made(SHAPE(2579), {Value(0.2), Value(0.2)})}; invoke(t266480, NM(4045), SITE(173961), t266481, uint32_t(4)); }); });
(void)({ const Value t266482 = TX(40); set(self, NM(1313), t266482, SITE(173962)); t266482; });
}
} else {
if (!lane3_110646) {
(void)({ const Value t266483 = state4_110637; set(self, NM(1313), t266483, SITE(173963)); t266483; });
}
}
if (truthy(({ const bool t266484 = !truthy(f3_110640); !t266484 ? Value(t266484) : on14_110644; }))) {
{
(void)({ const Value t266485 = made(SHAPE(2629), {Value(still13_110641), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173964))}); set(self, NM(266), t266485, SITE(173965)); t266485; });
if (moon3_110642) {
(void)({ const Value t266486[] = {TX(1587), Value(0.2), Value((-14.0))}; call(C7_110645, undefined, t266486, uint32_t(3)); });
}
if (still13_110641) {
{
(void)({ const Value t266487[] = {TX(927), Value(0.05), Value((-11.0))}; call(C7_110645, undefined, t266487, uint32_t(3)); });
(void)({ const Value t266488[] = {TX(537), Value(0.6), Value((-9.0))}; call(C7_110645, undefined, t266488, uint32_t(3)); });
(void)({ const Value t266489[] = {TX(14542), Value(1.65), Value((-8.0))}; call(C7_110645, undefined, t266489, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110640)) {
return undefined;
}
if (truthy(({ const Value t266490 = filling_110638; !truthy(t266490) ? t266490 : Value(!truthy(get(f3_110640, NM(220), SITE(173966)))); }))) {
{
(void)({ const bool t266491 = true; set(f3_110640, NM(220), Value(t266491), SITE(173967)); t266491; });
if (!truthy(get(f3_110640, NM(2377), SITE(173968)))) {
(void)({ const Value t266492[] = {TX(14543), Value(0.0), Value((-10.0))}; call(C7_110645, undefined, t266492, uint32_t(3)); });
}
(void)({ const bool t266493 = true; set(f3_110640, NM(2377), Value(t266493), SITE(173969)); t266493; });
(void)({ const Value t266494 = get(self, NM(174), SITE(173970)); set(f3_110640, NM(643), t266494, SITE(173971)); t266494; });
}
}
if (truthy(({ const Value t266496 = ({ const Value t266495 = filling_110638; !truthy(t266495) ? t266495 : Value(less(litres2_110639, Value(0.0), 1)); }); !truthy(t266496) ? t266496 : Value(less(litres2_110639, Value(5.0), 0)); }))) {
{
(void)({ const Value t266497 = f3_110640; const Value t266499 = get(t266497, NM(2269), SITE(173972)); const Value t266500 = add(t266499, litres2_110639); set(t266497, NM(2269), t266500, SITE(173973)); t266500; });
(void)({ const Value t266501 = f3_110640; const Value t266503 = get(t266501, NM(1026), SITE(173974)); const Value t266504 = add(t266503, litres2_110639); set(t266501, NM(1026), t266504, SITE(173975)); t266504; });
if (truthy(({ const Value t266507 = ({ const bool t266505 = old3_110643; !t266505 ? Value(t266505) : get(f3_110640, NM(757), SITE(173976)); }); !truthy(t266507) ? t266507 : Value(({ Value t266506 = get(f3_110640, NM(1026), SITE(173977)); less(t266506, Value(G.GALLON_5401), 3); })); }))) {
{
(void)({ const Value t266508 = f3_110640; const Value t266510 = get(t266508, NM(1026), SITE(173978)); const double t266511 = (num(t266510) - G.GALLON_5401); set(t266508, NM(1026), Value(t266511), SITE(173979)); t266511; });
(void)({ const Value t266512[] = {TX(14544), Value(0.0), Value((-17.0)), made(SHAPE(2630), {Value(0.1)})}; call(C7_110645, undefined, t266512, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t266513 = get(f3_110640, NM(220), SITE(173980)); !truthy(t266513) ? t266513 : Value(!truthy(filling_110638)); }))) {
{
(void)({ const bool t266514 = false; set(f3_110640, NM(220), Value(t266514), SITE(173981)); t266514; });
(void)({ const Value t266517 = ({ const Value t266515 = get(self, NM(142), SITE(173982)); ({ const Value t266516[] = {Value(function(w19160, "", 1, {}, 2))}; invoke(t266515, NM(70), SITE(173983), t266516, uint32_t(1)); }); }); set(self, NM(142), t266517, SITE(173984)); t266517; });
(void)({ const Value t266518[] = {TX(14545), Value(0.0), Value((-10.0))}; call(C7_110645, undefined, t266518, uint32_t(3)); });
(void)({ const Value t266519 = get(self, NM(174), SITE(173985)); set(f3_110640, NM(159), t266519, SITE(173986)); t266519; });
}
}
if (truthy(({ const bool t266520 = !still13_110641; !t266520 ? Value(t266520) : get(f3_110640, NM(757), SITE(173987)); }))) {
{
(void)({ const Value t266523 = ({ const Value t266521 = get(self, NM(142), SITE(173988)); ({ const Value t266522[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t266521, NM(70), SITE(173989), t266522, uint32_t(1)); }); }); set(self, NM(142), t266523, SITE(173990)); t266523; });
(void)({ const Value t266524 = null; set(self, NM(266), t266524, SITE(173991)); t266524; });
return undefined;
}
}
if ((!truthy(on14_110644) && !truthy(get(f3_110640, NM(629), SITE(173992))))) {
{
(void)({ const bool t266525 = true; set(f3_110640, NM(629), Value(t266525), SITE(173993)); t266525; });
(void)({ const Value t266528 = ({ const Value t266526 = get(self, NM(142), SITE(173994)); ({ const Value t266527[] = {Value(function(w19162, "", 1, {}, 2))}; invoke(t266526, NM(70), SITE(173995), t266527, uint32_t(1)); }); }); set(self, NM(142), t266528, SITE(173996)); t266528; });
if (truthy(get(f3_110640, NM(757), SITE(173997)))) {
{
if (truthy(({ const Value t266530 = ({ const Value t266529 = get(f3_110640, NM(2377), SITE(173998)); !truthy(t266529) ? t266529 : Value(less(get(f3_110640, NM(2269), SITE(173999)), Value(1.0), 1)); }); !truthy(t266530) ? t266530 : Value(!moon3_110642); }))) {
(void)({ const Value t266531[] = {TX(14546), Value(1.0), Value((-20.0))}; call(C7_110645, undefined, t266531, uint32_t(3)); });
}
if (truthy(({ const Value t266533 = get(f3_110640, NM(2377), SITE(174000)); truthy(t266533) ? t266533 : Value((({ Value t266532 = get(self, NM(174), SITE(174001)); (num(t266532) - num(get(f3_110640, NM(123), SITE(174002)))); }) > 1.6)); }))) {
{
(void)({ const Value t266534[] = {TX(3021), Value(1.5), Value((-9.0))}; call(C7_110645, undefined, t266534, uint32_t(3)); });
(void)({ const Value t266535[] = {TX(2301), Value(2.7), Value((-9.0))}; call(C7_110645, undefined, t266535, uint32_t(3)); });
(void)({ const Value t266536[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110645, undefined, t266536, uint32_t(3)); });
}
}
if (moon3_110642) {
(void)({ const Value t266537[] = {TX(1587), Value(5.0), Value((-14.0))}; call(C7_110645, undefined, t266537, uint32_t(3)); });
}
}
}
(void)({ const Value t266539 = ({ Value t266538 = get(self, NM(174), SITE(174003)); add(t266538, Value((truthy(get(f3_110640, NM(757), SITE(174004))) ? 5.5 : 1.0))); }); set(f3_110640, NM(101), t266539, SITE(174005)); t266539; });
}
}
if (truthy(on14_110644)) {
(void)({ const bool t266540 = false; set(f3_110640, NM(629), Value(t266540), SITE(174006)); t266540; });
} else {
if (({ Value t266542 = get(self, NM(174), SITE(174007)); less(t266542, ({ const Value t266541 = get(f3_110640, NM(101), SITE(174008)); !t266541.none() ? t266541 : Value(0.0); }), 1); })) {
(void)({ const Value t266543 = null; set(self, NM(266), t266543, SITE(174009)); t266543; });
}
}
return undefined;
}
// G23 162588
Value f19261(Value v_111065, Value c2_111057) { 
Value g_111066 = ({ const Value t267957 = c2_111057; invoke(t267957, NM(4066), SITE(175398), nullptr, uint32_t(0)); });
(void)({ const Value t267958 = v_111065; set(get(g_111066, NM(886), SITE(175399)), NM(114), t267958, SITE(175400)); t267958; });
return g_111066;
}
// nm 163701
double f19418(Value kw_111637, Value r4_111638) { 
return (((num(kw_111637) * 30000.0) / M_PI) / num(r4_111638));
}
// tone3 164607
Value f19501(Value q2_112090, Value a2_112091, Value L5_112066, Value lit8_112070, double hazy2_112074) { Globals& G = *now_; if (missing(a2_112091)) a2_112091 = Value(0.0); 
return ({ const Value t271147[] = {({ const Value t271148[] = {({ const Value t271149[] = {({ const Value t271150 = L5_112066; ({ const Value t271151[] = {q2_112090}; invoke(t271150, NM(193), SITE(178057), t271151, uint32_t(1)); }); }), q2_112090, Value((0.42 * num(lit8_112070)))}; call(G.mixc3_2579, undefined, t271149, uint32_t(3)); }), get(L5_112066, NM(506), SITE(178058)), ({ const Value t271152[] = {add(Value(hazy2_112074), a2_112091)}; call(G.clamp4_264, undefined, t271152, uint32_t(1)); })}; call(G.mixc3_2579, undefined, t271148, uint32_t(3)); })}; call(G.css2_2578, undefined, t271147, uint32_t(1)); });
}
Value w19501(const Call& c) { (void)c; const Value L5_112066 = c.fn->held_()[0]; const Value lit8_112070 = c.fn->held_()[1]; const double hazy2_112074 = num(c.fn->held_()[2]); return Value(f19501(c[0], c[1], L5_112066, lit8_112070, hazy2_112074)); }
// yard 165761
Value w19624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272251 = get(self, NM(638), SITE(179039)); !truthy(t272251) ? t272251 : ({ const Value t272250[] = {get(self, NM(473), SITE(179040)), get(self, NM(442), SITE(179041))}; call(G.inYard_1747, undefined, t272250, uint32_t(2)); }); });
}
// function 167948
Value w19786(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_113562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113566 = c[0]; 
if (truthy(({ const Value t275266 = go4_113562->v; !truthy(t275266) ? t275266 : Value(({ Value t275265 = get(e_113566, NM(2575), SITE(182046)); equal(t275265, get(go4_113562->v, NM(80), SITE(182047))); })); }))) {
{
double y_113568 = ({ Value t275267 = get(e_113566, NM(2571), SITE(182048)); (num(t275267) - num(get(go4_113562->v, NM(8), SITE(182049)))); });
double X_113569 = ({ Value t275268 = get(e_113566, NM(2570), SITE(182050)); (num(t275268) - num(get(go4_113562->v, NM(7), SITE(182051)))); });
if (truthy(get(self, NM(1850), SITE(182052)))) {
{
if (((std::fabs(X_113569) > 24.0) && (std::fabs(X_113569) > (1.4 * std::fabs(y_113568))))) {
{
(void)({ const Value t275269 = self; ({ const Value t275270[] = {Value(Jsign(X_113569))}; invoke(t275269, NM(2625), SITE(182053), t275270, uint32_t(1)); }); });
(void)(go4_113562->v = null);
}
}
}
} else {
if (((std::fabs(y_113568) > 24.0) && (std::fabs(y_113568) > (1.4 * std::fabs(X_113569))))) {
{
(void)({ const Value t275271 = self; ({ const Value t275272[] = {Value(Jsign(y_113568))}; invoke(t275271, NM(2625), SITE(182054), t275272, uint32_t(1)); }); });
(void)(go4_113562->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_113559->v) || ({ Value t275273 = get(e_113566, NM(2575), SITE(182055)); !equal(t275273, get(at19_113559->v, NM(80), SITE(182056))); }))) {
return undefined;
}
double d_113567 = ({ Value t275274 = get(e_113566, NM(2570), SITE(182057)); (num(t275274) - num(get(at19_113559->v, NM(7), SITE(182058)))); });
if ((std::fabs(d_113567) > 6.0)) {
(void)({ const bool t275275 = true; set(at19_113559->v, NM(1878), Value(t275275), SITE(182059)); t275275; });
}
if (truthy(get(at19_113559->v, NM(1878), SITE(182060)))) {
(void)({ const Value t275279 = ({ const Value t275276[] = {Value(({ Value t275278 = get(at19_113559->v, NM(123), SITE(182061)); (num(t275278) - (d_113567 / num(({ const Value t275277 = get(self, NM(4235), SITE(182062)); truthy(t275277) ? t275277 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp38_5600, undefined, t275276, uint32_t(3)); }); set(self, NM(4233), t275279, SITE(182063)); t275279; });
}
return undefined;
}
// waits 167978
Value w19788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2604), SITE(182069)))) {
return made(SHAPE(2489), {get(self, NM(2604), SITE(182070))});
}
return ((!truthy(get(self, NM(1850), SITE(182075))) || !truthy(get(self, NM(515), SITE(182076)))) ? null : (truthy(get(self, NM(1603), SITE(182074))) ? ({ const Value t275281 = get(self, NM(1603), SITE(182071)); invoke(t275281, NM(1721), SITE(182072), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(182073))) ? null : made(SHAPE(2384), {G.START_252}))));
}
// go4 168120
Value f19813(Value a2_113607, Value b_113608, double T6_113609, Value dt_113599) { 
double d_113610 = (num(b_113608) - num(a2_113607));
return ((std::fabs(d_113610) < 0.001) ? b_113608 : add(a2_113607, Value((d_113610 * (1.0 - std::exp(((-num(dt_113599)) / T6_113609)))))));
}
// d 168767
double f19868(Value m4_113982, bool mph_113871) { 
return (num(m4_113982) / (mph_113871 ? 1609.34 : 1000.0));
}
// $2 169545
Value f19951(Value q2_114332, Value el2_114310) { 
return ({ const Value t277844 = el2_114310; ({ const Value t277845[] = {q2_114332}; invoke(t277844, NM(2586), SITE(184951), t277845, uint32_t(1)); }); });
}
// function 169634
Value w19973(const Call& c) { (void)c;   const Value on14_114361 = c.fn->held_()[0]; const Value a2_114360 = c.fn->held_()[1];  Value p_114363 = c[0]; Value i_114364 = c[1]; 
Value s2_114365 = ({ const Value t277917[] = {i_114364}; call(on14_114361, undefined, t277917, uint32_t(1)); });
if (equal(get(p_114363, NM(1167), SITE(185059)), s2_114365)) {
(void)({ const bool t277918 = !truthy(s2_114365); set(p_114363, NM(1167), Value(t277918), SITE(185060)); t277918; });
}
if (!truthy(s2_114365)) {
return undefined;
}
Value t_114366 = ((std::fabs((num(i_114364) - num(a2_114360))) < 0.0001) ? TX(305) : glue({TX(14154), ({ const Value t277919 = Value(((num(i_114364) - num(a2_114360)) * 100.0)); ({ const Value t277920[] = {Value(3.0)}; invoke(t277919, NM(437), SITE(185061), t277920, uint32_t(1)); }); }), TX(14842)}));
if (!equal(get(get(p_114363, NM(105), SITE(185062)), NM(174), SITE(185063)), t_114366)) {
{
(void)({ const Value t277921 = t_114366; set(get(p_114363, NM(105), SITE(185064)), NM(174), t277921, SITE(185065)); t277921; });
(void)({ const Value t277922 = t_114366; set(get(p_114363, NM(22), SITE(185066)), NM(1536), t277922, SITE(185067)); t277922; });
}
}
return undefined;
}
// can 170384
Value w20047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3876), SITE(185881)))) {
return ({ const Value t278832 = ({ Value t278830; t278830 = ({ const Value t278831 = get(global(NM(421), SITE(185882)), NM(4323), SITE(185883)); if (t278831.none()) goto L278829; get(t278831, NM(4322), SITE(185884)); }); L278829: t278830; }); !t278832.none() ? t278832 : null; });
}
Value p_114668 = ({ const Value t278833 = get(self, NM(985), SITE(185885)); invoke(t278833, NM(208), SITE(185886), nullptr, uint32_t(0)); });
return (truthy(p_114668) ? Value(!!truthy(({ Value t278835; t278835 = ({ const Value t278836 = get(p_114668, NM(4318), SITE(185887)); if (t278836.none()) goto L278834; get(t278836, NM(4319), SITE(185888)); }); L278834: t278835; }))) : null);
}
// on14 170412
Value f20052(double a2_114683, double b_114684, Box* s2_114677, Box* w_114678) { 
(void)(s2_114677->v = Value(Jmax(num(s2_114677->v), a2_114683)));
(void)(w_114678->v = Value(Jmax(num(w_114678->v), b_114684)));
return undefined;
}
// fill 170725
Value w20073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114770 = c[0]; 
Value X_114771 = get(self, NM(1565), SITE(186125)); Value to2_114772 = add(front7_114770, Value(G.AHEAD3_5659));
if (!less(get(self, NM(87), SITE(186126)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(186127)), to2_114772, 0) && ({ Value t279152 = lengthOf(get(self, NM(117), SITE(186128)), SITE(186129)); less(t279152, Value(G.MOST24_5661), 0); }))) {
{
double at19_114773 = 0.0;
for (Walk t279153(get(self, NM(117), SITE(186130))); t279153.next();) { Value o2_114782 = t279153.now();
if (({ double t279155 = std::fabs(({ Value t279154 = get(o2_114782, NM(103), SITE(186131)); (num(t279154) - num(get(self, NM(113), SITE(186132)))); })); (t279155 < (G.ROOM14_5664 + 10.0)); })) {
(void)(at19_114773 = ({ double t279156 = at19_114773; Jmax(t279156, num(get(o2_114782, NM(103), SITE(186133)))); }));
}
}
if (truthy(at19_114773)) {
{
(void)({ const double t279158 = (({ double t279157 = at19_114773; (t279157 + G.ROOM14_5664); }) + 12.0); set(self, NM(113), Value(t279158), SITE(186134)); t279158; });
continue;
}
}
Value s2_114774 = get(self, NM(113), SITE(186135)); const Value t279161 = listOf(({ const Value t279159 = self; ({ const Value t279160[] = {s2_114774}; invoke(t279159, NM(1931), SITE(186136), t279160, uint32_t(1)); }); })); Value p_114775 = element(t279161, 0.0); Value d_114776 = element(t279161, 1.0); double x_114777 = (num(s2_114774) - num(get(X_114771, NM(461), SITE(186137)))); Value N8_114778 = ({ Value t279164 = get(X_114771, NM(459), SITE(186138)); element(t279164, ({ const Value t279162 = X_114771; ({ const Value t279163[] = {Value(x_114777)}; invoke(t279162, NM(152), SITE(186139), t279163, uint32_t(1)); }); })); });
(void)({ const Value t279165 = self; const Value t279167 = get(t279165, NM(113), SITE(186140)); const Value t279168 = add(t279167, Value(({ double t279170 = G.ROOM14_5664; Jmax(t279170, (num(d_114776) * (0.35 + (1.3 * num(({ const Value t279169 = self; invoke(t279169, NM(1391), SITE(186141), nullptr, uint32_t(0)); })))))); }))); set(t279165, NM(113), t279168, SITE(186142)); t279168; });
if (truthy(({ const Value t279172 = get(p_114775, NM(462), SITE(186143)); !truthy(t279172) ? t279172 : Value(less(({ const Value t279171 = self; invoke(t279171, NM(1391), SITE(186144), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114779 = (((less(get(self, NM(677), SITE(186146)), Value(1.0), 1) && less(N8_114778, Value(1.0), 1)) && less(({ const Value t279174 = self; invoke(t279174, NM(1391), SITE(186147), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114778, Value(2.0), 1) && less(({ const Value t279173 = self; invoke(t279173, NM(1391), SITE(186145), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114780 = get(self, NM(807), SITE(186148));
(void)({ const Value t279175 = get(self, NM(117), SITE(186149)); set(T6_114780, NM(117), t279175, SITE(186150)); t279175; });
Value o_114781 = ({ const Value t279176 = T6_114780; ({ const Value t279177[] = {s2_114774, Value(1.0), p_114775, Value(0.0), null}; invoke(t279176, NM(307), SITE(186151), t279177, uint32_t(5)); }); });
if (!truthy(o_114781)) {
continue;
}
(void)({ const Value t279178 = global(NM(50), SITE(186152)); ({ const Value t279179[] = {o_114781, made(SHAPE(2787), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t279180[] = {o_114781}; call(G.halfOf_1802, undefined, t279180, uint32_t(1)); })))), ({ const Value t279181[] = {o_114781}; call(G.weight_5667, undefined, t279181, uint32_t(1)); }), Value(0.0), s2_114774, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t279182 = self; invoke(t279182, NM(1391), SITE(186153), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t279178, NM(55), SITE(186154), t279179, uint32_t(2)); }); });
if (truthy(({ const double t279183 = left_114779; !truthy(t279183) ? Value(t279183) : Value(!truthy(get(o_114781, NM(850), SITE(186155)))); }))) {
{
(void)({ const double t279184 = left_114779; set(o_114781, NM(753), Value(t279184), SITE(186156)); t279184; });
(void)({ const Value t279185 = o_114781; const Value t279187 = get(t279185, NM(159), SITE(186157)); const double t279188 = (num(t279187) * 1.08); set(t279185, NM(159), Value(t279188), SITE(186158)); t279188; });
(void)({ const Value t279189 = o_114781; const Value t279191 = get(t279189, NM(116), SITE(186159)); const double t279192 = (num(t279191) * 1.12); set(t279189, NM(116), Value(t279192), SITE(186160)); t279192; });
(void)({ const Value t279193 = o_114781; const Value t279195 = get(t279193, NM(710), SITE(186161)); const double t279196 = (num(t279195) * 1.1); set(t279193, NM(710), Value(t279196), SITE(186162)); t279196; });
(void)({ const bool t279197 = true; set(o_114781, NM(4326), Value(t279197), SITE(186163)); t279197; });
(void)({ const double t279199 = (14.0 + (14.0 * num(({ const Value t279198 = self; invoke(t279198, NM(1391), SITE(186164), nullptr, uint32_t(0)); })))); set(o_114781, NM(605), Value(t279199), SITE(186165)); t279199; });
}
}
(void)({ const Value t279204 = ({ const Value t279203 = ({ const Value t279202 = ({ const Value t279200 = X_114771; ({ const Value t279201[] = {get(o_114781, NM(753), SITE(186166)), Value(x_114777)}; invoke(t279200, NM(8), SITE(186167), t279201, uint32_t(2)); }); }); set(o_114781, NM(881), t279202, SITE(186168)); t279202; }); set(o_114781, NM(8), t279203, SITE(186169)); t279203; }); set(o_114781, NM(428), t279204, SITE(186170)); t279204; });
(void)({ const double t279206 = ({ Value t279205 = get(o_114781, NM(8), SITE(186171)); (num(t279205) / G.LANE_288); }); set(o_114781, NM(81), Value(t279206), SITE(186172)); t279206; });
(void)({ const Value t279211 = ({ const Value t279207 = T6_114780; ({ const Value t279208[] = {o_114781, ({ const Value t279209 = get(T6_114780, NM(762), SITE(186173)); ({ const Value t279210[] = {s2_114774}; invoke(t279209, NM(81), SITE(186174), t279210, uint32_t(1)); }); })}; invoke(t279207, NM(1521), SITE(186175), t279208, uint32_t(2)); }); }); set(o_114781, NM(296), t279211, SITE(186176)); t279211; });
}
}
return undefined;
}
// monthOf 171637
Value w20133(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115101 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t280306[] = {week2_115101}; call(G.yearDay_5698, undefined, t280306, uint32_t(1)); })) - 1.0) / 30.44))));
}
// log 172281
Value w20167(const Call& c) { (void)c;     Value x_115139 = c[0]; Value k_115140 = c[1]; 
return glue({TX(15025), (equal(k_115140, TX(15014)) ? TX(15026) : TX(15027))});
}
// act 172566
Value w20254(const Call& c) { (void)c;     Value x_115217 = c[0]; 
(void)({ const double t280381 = 1.0; set(get(x_115217, NM(116), SITE(187655)), NM(2230), Value(t280381), SITE(187656)); t280381; });
return undefined;
}
// only 172621
Value w20273(const Call& c) { Globals& G = *now_; (void)c;     Value x_115231 = c[0]; 
return ({ const Value t280393 = ({ const Value t280390[] = {x_115231}; call(G.know_5716, undefined, t280390, uint32_t(1)); }); !truthy(t280393) ? t280393 : Value(!truthy(({ const Value t280391 = listed({TX(2652), TX(2650), TX(3493)}); ({ const Value t280392[] = {get(get(x_115231, NM(473), SITE(187667)), NM(4339), SITE(187668))}; invoke(t280391, NM(443), SITE(187669), t280392, uint32_t(1)); }); }))); });
}
// none 173013
Value w20387(const Call& c) { (void)c;      
return TX(15898);
}
// tease 173020
Value w20389(const Call& c) { (void)c;      
return TX(15901);
}
// function 173084
Value w20407(const Call& c) { (void)c;     Value x_115363 = c[0]; 
return ({ const bool t280493 = less(get(x_115363, NM(126), SITE(187895)), Value(30.0), 1); !t280493 ? Value(t280493) : get(get(x_115363, NM(116), SITE(187896)), NM(2233), SITE(187897)); });
}
// shuffle 173597
Value w20452(const Call& c) { (void)c;     Value s2_115421 = c[0]; Value a2_115422 = c[1]; 
Value o_115423 = ({ Arr* t280556 = array(1); spread(t280556, a2_115422); Value{t280556}; });
{ double i_115424 = (num(lengthOf(o_115423, SITE(187958))) - 1.0);
for (; (i_115424 > 0.0); (i_115424 = (i_115424 - 1.0))) {
{
double j_115425 = std::floor(({ double t280558 = f5762(s2_115421); (t280558 * (i_115424 + 1.0)); }));
(void)({ const Value t280559 = listed({element(o_115423, j_115425), element(o_115423, i_115424)}); const Value t280560 = listOf(t280559); ({ const Value t280561 = element(t280560, 0.0); put(o_115423, Value(i_115424), t280561); t280561; }); ({ const Value t280562 = element(t280560, 1.0); put(o_115423, Value(j_115425), t280562); t280562; }); t280559; });
}
} }
return o_115423;
}
// repay 175063
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115966 = c[0]; Value v_115967 = c[1]; 
(void)({ const Value t281889[] = {s2_115966}; call(G.free2_5944, undefined, t281889, uint32_t(1)); });
(void)({ const Value t281890[] = {get(s2_115966, NM(2190), SITE(188885)), TX(16123)}; call(G.need2_5943, undefined, t281890, uint32_t(2)); });
(void)(v_115967 = Value(({ double t281891 = num(v_115967); Jmin(t281891, std::ceil(num(get(get(s2_115966, NM(2190), SITE(188886)), NM(12), SITE(188887))))); })));
(void)({ const Value t281892[] = {s2_115966, v_115967}; call(G.cash_5946, undefined, t281892, uint32_t(2)); });
(void)f5774(s2_115966, Value((-num(v_115967))), TX(3354));
(void)({ const Value t281893 = get(s2_115966, NM(2190), SITE(188888)); const Value t281895 = get(t281893, NM(12), SITE(188889)); const double t281896 = (num(t281895) - num(v_115967)); set(t281893, NM(12), Value(t281896), SITE(188890)); t281896; });
if (less(get(get(s2_115966, NM(2190), SITE(188891)), NM(12), SITE(188892)), Value(0.0), 2)) {
{
(void)({ const Value t281897 = null; set(s2_115966, NM(2190), t281897, SITE(188893)); t281897; });
(void)({ const Value t281898[] = {s2_115966, TX(16124), TX(3062)}; call(G.note_5833, undefined, t281898, uint32_t(3)); });
}
}
return undefined;
}
// rent 175318
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116021 = c[0]; Value k_116022 = c[1]; Value cover3_116023 = c[2]; 
(void)({ const Value t282235[] = {s2_116021}; call(G.free2_5944, undefined, t282235, uint32_t(1)); });
Value h4_116024 = ({ Value t282236 = get(s2_116021, NM(2290), SITE(189167)); element(t282236, num(k_116022)); });
(void)({ const Value t282237[] = {({ const Value t282239 = ({ const Value t282238 = h4_116024; !truthy(t282238) ? t282238 : Value(!truthy(get(s2_116021, NM(2103), SITE(189168)))); }); !truthy(t282239) ? t282239 : Value(!truthy(get(s2_116021, NM(2285), SITE(189169)))); }), TX(16067)}; call(G.need2_5943, undefined, t282237, uint32_t(2)); });
Value p_116025 = ({ Value t282241 = get(h4_116024, NM(502), SITE(189170)); add(t282241, (truthy(num(cover3_116023)) ? ({ const Value t282240[] = {Value((num(get(h4_116024, NM(502), SITE(189171))) * 0.45))}; call(G.round52_5757, undefined, t282240, uint32_t(1)); }) : Value(0.0))); }); double dep_116026 = (truthy(({ const Value t282243 = get(h4_116024, NM(532), SITE(189172)); !truthy(t282243) ? t282243 : Value(less(get(({ Value t282242 = G.CARS6_5767; element(t282242, get(h4_116024, NM(532), SITE(189173))); }), NM(2261), SITE(189174)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t282244[] = {s2_116021, add(p_116025, Value(dep_116026))}; call(G.cash_5946, undefined, t282244, uint32_t(2)); });
(void)({ const Value t282245[] = {Value(((!truthy(get(get(s2_116021, NM(2158), SITE(189175)), NM(4365), SITE(189176))) || ({ Value t282247 = get(get(s2_116021, NM(2158), SITE(189177)), NM(4365), SITE(189178)); less(t282247, ({ const Value t282246[] = {s2_116021}; call(G.stamp2_5870, undefined, t282246, uint32_t(1)); }), 2); })) || less(get(({ Value t282248 = G.CARS6_5767; element(t282248, get(h4_116024, NM(532), SITE(189179))); }), NM(2261), SITE(189180)), Value(20000.0), 0))), TX(16197)}; call(G.need2_5943, undefined, t282245, uint32_t(2)); });
(void)f5774(s2_116021, Value((-num(p_116025))), TX(3615));
Value car3_116027 = f5776(s2_116021, get(h4_116024, NM(532), SITE(189181)), Value(0.12));
(void)({ const Value t282249 = Value(array()); set(car3_116027, NM(2147), t282249, SITE(189182)); t282249; });
(void)({ const Value t282251 = made(SHAPE(912), {get(({ Value t282250 = G.CARS6_5767; element(t282250, get(h4_116024, NM(532), SITE(189183))); }), NM(459), SITE(189184)), Value(90.0)}); set(car3_116027, NM(1845), t282251, SITE(189185)); t282251; });
(void)({ const Value t282252 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_116027, NM(2074), t282252, SITE(189186)); t282252; });
(void)({ const bool t282253 = true; set(car3_116027, NM(2182), Value(t282253), SITE(189187)); t282253; });
(void)({ const Value t282255 = (truthy(num(cover3_116023)) ? ({ const Value t282254[] = {Value((num(get(h4_116024, NM(2286), SITE(189188))) * 0.3))}; call(G.round52_5757, undefined, t282254, uint32_t(1)); }) : get(h4_116024, NM(2286), SITE(189189))); set(car3_116027, NM(2286), t282255, SITE(189190)); t282255; });
(void)({ const Value t282256 = car3_116027; set(s2_116021, NM(2103), t282256, SITE(189191)); t282256; });
(void)({ const Value t282257 = Value(array()); set(s2_116021, NM(2290), t282257, SITE(189192)); t282257; });
return undefined;
}
// ask 175339
Value w20783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116032 = c[0]; Value k_116033 = c[1]; Value what_116034 = c[2]; 
(void)({ const Value t282259[] = {s2_116032}; call(G.free2_5944, undefined, t282259, uint32_t(1)); });
Value g_116035 = ({ Value t282260 = get(s2_116032, NM(2166), SITE(189193)); element(t282260, num(k_116033)); });
(void)({ const Value t282261[] = {g_116035, TX(16198)}; call(G.need2_5943, undefined, t282261, uint32_t(2)); });
Value r4_116036 = ({ Value t282262 = G.RIVALS_5820; element(t282262, get(g_116035, NM(1914), SITE(189194))); }); Value m3_116037 = ({ Value t282263 = get(s2_116032, NM(2181), SITE(189195)); element(t282263, get(g_116035, NM(1914), SITE(189196))); });
(void)({ const Value t282264[] = {Value(less(get(g_116035, NM(2193), SITE(189197)), Value(2.0), 0)), TX(16199)}; call(G.need2_5943, undefined, t282264, uint32_t(2)); });
({ const Value t282265 = g_116035; const Value t282267 = get(t282265, NM(2193), SITE(189198)); const double t282268 = (num(t282267) + 1.0); set(t282265, NM(2193), Value(t282268), SITE(189199)); t282268; });
if (equal(what_116034, TX(3027))) {
{
if (truthy(({ const Value t282269[] = {s2_116032, Value((less(get(m3_116037, NM(2297), SITE(189200)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5763, undefined, t282269, uint32_t(2)); }))) {
(void)({ const Value t282271 = ({ const Value t282270[] = {add(get(g_116035, NM(1148), SITE(189201)), Value(0.1))}; call(G.r2_5753, undefined, t282270, uint32_t(1)); }); set(g_116035, NM(1148), t282271, SITE(189202)); t282271; });
} else {
if (truthy(({ const Value t282272[] = {s2_116032, Value(0.4)}; call(G.hit_5763, undefined, t282272, uint32_t(2)); }))) {
{
(void)({ const Value t282273 = get(s2_116032, NM(2166), SITE(189203)); ({ const Value t282274[] = {Value(num(k_116033)), Value(1.0)}; invoke(t282273, NM(540), SITE(189204), t282274, uint32_t(2)); }); });
(void)({ const Value t282275[] = {s2_116032, ({ const Value t282276[] = {s2_116032, TX(16200), listed({glue({TX(16201), get(r4_116036, NM(126), SITE(189205)), TX(16202), ({ const Value t282277[] = {({ const Value t282278[] = {r4_116036}; call(G.he_5828, undefined, t282278, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282277, uint32_t(1)); }), TX(16203), ({ const Value t282279[] = {r4_116036}; call(G.he_5828, undefined, t282279, uint32_t(1)); }), TX(16204)}), glue({TX(16201), get(r4_116036, NM(126), SITE(189206)), TX(16202), ({ const Value t282280[] = {({ const Value t282281[] = {r4_116036}; call(G.he_5828, undefined, t282281, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282280, uint32_t(1)); }), TX(16205), ({ const Value t282282[] = {r4_116036}; call(G.he_5828, undefined, t282282, uint32_t(1)); }), TX(16206)}), glue({get(r4_116036, NM(126), SITE(189207)), TX(16207)}), glue({TX(16208), get(r4_116036, NM(126), SITE(189208)), TX(16209)}), glue({get(r4_116036, NM(126), SITE(189209)), TX(16210)}), glue({TX(16211), get(r4_116036, NM(126), SITE(189210)), TX(16212), ({ const Value t282283[] = {r4_116036}; call(G.he_5828, undefined, t282283, uint32_t(1)); }), TX(16213)}), glue({get(r4_116036, NM(126), SITE(189211)), TX(16214)})})}; call(G.say3_5765, undefined, t282276, uint32_t(3)); })}; call(G.note_5833, undefined, t282275, uint32_t(2)); });
}
} else {
(void)({ const Value t282284 = TX(16215); set(g_116035, NM(1291), t282284, SITE(189212)); t282284; });
}
}
}
} else {
{
(void)({ const Value t282285[] = {Value(({ double t282286 = (num(get(g_116035, NM(2319), SITE(189213))) * 2.0); less(Value(t282286), get(m3_116037, NM(2248), SITE(189214)), 2); })), TX(16216)}; call(G.need2_5943, undefined, t282285, uint32_t(2)); });
if (truthy(({ const Value t282287[] = {s2_116032, Value((less(get(m3_116037, NM(2297), SITE(189215)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5763, undefined, t282287, uint32_t(2)); }))) {
{
(void)({ const Value t282288 = g_116035; const Value t282290 = get(t282288, NM(2319), SITE(189216)); const double t282291 = (num(t282290) * 2.0); set(t282288, NM(2319), Value(t282291), SITE(189217)); t282291; });
}
} else {
(void)({ const Value t282292 = TX(16217); set(g_116035, NM(1291), t282292, SITE(189218)); t282292; });
}
}
}
return undefined;
}
// price 175463
Value w20800(const Call& c) { (void)c;      
return Value(400.0);
}
// here 176854
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
return G.here_5928;
}
// scene 176875
Value w21037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116536 = c[0]; Value id_116537 = c[1]; 
return ({ const Value t284115 = G.TALE_6025; ({ const Value t284116[] = {s2_116536, id_116537}; invoke(t284115, NM(2217), SITE(191067), t284116, uint32_t(2)); }); });
}
// strokes2 178446
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117033 = c[0]; Value b_117034 = c[1]; 
Value l_117035 = Value(array());
{ double q2_117036 = (M_PI / 18.0);
for (; ({ double t285487 = q2_117036; (t285487 < (num(b_117034) - 0.25)); }); (void)(q2_117036 = ({ double t285485 = q2_117036; (t285485 + G.TICK2_6076); }))) {
if (less(Value(q2_117036), a2_117033, 3)) {
(void)({ const Value t285488 = l_117035; ({ const Value t285489[] = {Value(q2_117036)}; invoke(t285488, NM(2), SITE(192661), t285489, uint32_t(1)); }); });
}
} }
return l_117035;
}
// do 178467
Value w21236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_117053 = c[0]; Value s2_117054 = c[1]; Value t285513 = c[2]; if (t285513.undef()) t285513 = Value(object()); Value o_117055 = t285513; 
(void)({ const Value t285514 = get(self, NM(152), SITE(192679)); ({ const Value t285515[] = {listed({get(self, NM(174), SITE(192680)), get(self, NM(7), SITE(192681)), pose4_117053, ({ Obj* t285516 = object(2); t285516->put(NM(370), get(self, NM(370), SITE(192682))); copyInto(t285516, o_117055); Value{t285516}; })})}; invoke(t285514, NM(2), SITE(192683), t285515, uint32_t(1)); }); });
(void)({ const Value t285517 = self; const Value t285519 = get(t285517, NM(174), SITE(192684)); const Value t285520 = add(t285519, s2_117054); set(t285517, NM(174), t285520, SITE(192685)); t285520; });
return self;
}
// soles 178586
Value w21286(const Call& c) { (void)c;     Value x_117092 = c[0]; Value t_117093 = c[1]; Value t285563 = c[2]; if (t285563.undef()) t285563 = Value(0.0); Value pull2_117094 = t285563; 
return Value(function(w21287, "", 1, {x_117092, pull2_117094}, 2));
}
// function 179589
Value w21395(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117420 = c.fn->held_()[0];  Value p2_117422 = c[0]; 
return ({ const Value t286390[] = {p2_117422, t_117420}; call(G.kettle_6126, undefined, t286390, uint32_t(2)); });
}
// function 179773
Value w21485(const Call& c) { (void)c;   Box* s2_117514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117514->v = Value(Jmod((num(s2_117514->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hex13 179780
Value w21489(const Call& c) { (void)c;     Value h4_117522 = c[0]; 
return ({ const Value t286708 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t286709[] = {Value(function(w21490, "", 1, {h4_117522}, 2))}; invoke(t286708, NM(16), SITE(193519), t286709, uint32_t(1)); }); });
}
// function 180205
Value w21508(const Call& c) { (void)c;     Value c2_117576 = c[0]; 
if (truthy(({ const bool t286858 = !equal(get(get(c2_117576, NM(103), SITE(193656)), NM(729), SITE(193657)), Value(1.0)); t286858 ? Value(t286858) : ({ const Value t286856 = listed({TX(179), TX(628), TX(3638)}); ({ const Value t286857[] = {get(get(c2_117576, NM(892), SITE(193658)), NM(1145), SITE(193659))}; invoke(t286856, NM(443), SITE(193660), t286857, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_117577 = ({ const Value t286859 = c2_117576; ({ const Value t286860[] = {Value((num(element(get(get(c2_117576, NM(892), SITE(193661)), NM(688), SITE(193662)), 1.0)) - 0.1))}; invoke(t286859, NM(481), SITE(193663), t286860, uint32_t(1)); }); }); double y_117578 = ({ Value t286861 = get(get(c2_117576, NM(806), SITE(193664)), NM(456), SITE(193665)); (num(t286861) - (0.03 * num(get(get(c2_117576, NM(806), SITE(193666)), NM(152), SITE(193667))))); }); Value k_117579 = get(get(c2_117576, NM(806), SITE(193668)), NM(152), SITE(193669));
{ double n3_117580 = 0.0;
for (; (n3_117580 < 5.0); (n3_117580 = (n3_117580 + 1.0))) {
{
Value u_117581 = ({ Value t286863 = get(c2_117576, NM(174), SITE(193670)); f379(t286863, 2.2, n3_117580, Value(5.0), undefined); });
(void)({ const Value t286864 = get(c2_117576, NM(124), SITE(193671)); ({ const Value t286865[] = {add(x_117577, Value(((num(u_117581) * 0.3) * num(k_117579)))), Value((y_117578 + ((num(u_117581) * 0.05) * num(k_117579)))), Value(function(w21509, "", 1, {}, 2))}; invoke(t286864, NM(81), SITE(193672), t286865, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180965
Value w21598(const Call& c) { (void)c;   const Value c2_117801 = c.fn->held_()[0]; const double u_117802 = num(c.fn->held_()[1]);  Value p_117804 = c[0]; 
return ({ const Value t287539 = p_117804; ({ const Value t287540[] = {Value(0.0), Value(0.0), Value(function(w21599, "", 1, {c2_117801}, 2)), Value((num(get(c2_117801, NM(174), SITE(194149))) * ((u_117802 < 0.7) ? 2.0 : 0.0)))}; invoke(t287539, NM(638), SITE(194150), t287540, uint32_t(4)); }); });
}
// function 180981
Value w21602(const Call& c) { (void)c;   const Value c2_117811 = c.fn->held_()[0];  Value p_117813 = c[0]; 
{ double n3_117816 = 1.0;
for (; (n3_117816 < 5.0); (n3_117816 = (n3_117816 + 1.0))) {
(void)({ const Value t287565 = p_117813; ({ const Value t287566[] = {listed({listed({Value(((-n3_117816) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_117816) * 0.055))})}), TX(17103), Value(0.003)}; invoke(t287565, NM(117), SITE(194186), t287566, uint32_t(3)); }); });
} }
double u_117814 = (0.5 + (0.5 * std::sin((num(get(c2_117811, NM(174), SITE(194187))) * 0.31)))); double y_117815 = ((-0.06) - (0.24 * u_117814));
(void)({ const Value t287567 = p_117813; ({ const Value t287568[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_117815)})}), TX(17104), Value(0.003)}; invoke(t287567, NM(117), SITE(194188), t287568, uint32_t(3)); }); });
(void)({ const Value t287569 = p_117813; ({ const Value t287570[] = {Value((-0.02)), Value(y_117815), Value(0.011), TX(17105), Value(0.0)}; invoke(t287569, NM(171), SITE(194189), t287570, uint32_t(5)); }); });
for (Walk t287571(listed({Value((-1.0)), Value(1.0)})); t287571.next();) { Value d_117817 = t287571.now();
{ double n3_117818 = 0.0;
for (; (n3_117818 < 3.0); (n3_117818 = (n3_117818 + 1.0))) {
(void)({ const Value t287573 = p_117813; ({ const Value t287574[] = {listed({listed({Value((-0.02)), Value(y_117815)}), listed({Value(((-0.02) + (num(d_117817) * 0.018))), Value(((y_117815 + 0.01) - (n3_117818 * 0.009)))})}), TX(17105), Value(0.003)}; invoke(t287573, NM(117), SITE(194190), t287574, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 181206
Value w21641(const Call& c) { (void)c;   const Value w_117918 = c.fn->held_()[0];  Value t_117920 = c[0]; 
return made(SHAPE(2947), {({ const Value t287874 = w_117918; ({ const Value t287875[] = {t_117920}; invoke(t287874, NM(81), SITE(194406), t287875, uint32_t(1)); }); })});
}
// low7 181889
Value w21764(const Call& c) { (void)c;     Value d_118237 = c[0]; 
return (equal(get(d_118237, NM(152), SITE(194923)), TX(770)) ? made(SHAPE(2975), {Value((-0.05)), Value(true)}) : (equal(get(d_118237, NM(152), SITE(194922)), TX(2748)) ? made(SHAPE(2975), {Value((-0.025)), Value(true)}) : (equal(get(d_118237, NM(152), SITE(194921)), TX(4700)) ? made(SHAPE(2976), {Value(0.035)}) : Value(object()))));
}
// mist4 182408
Value w21797(const Call& c) { (void)c;     Value q2_118325 = c[0]; Value col_118326 = c[1]; Value down5_118327 = c[2]; 
return Value(function(w21798, "", 3, {col_118326, q2_118325, down5_118327}, 2));
}
// function 183439
Value w21883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118559 = c[0]; 
const Value t289344 = c2_118559; needObject(t289344); Value P15_118560 = get(t289344, NM(892), SITE(195345)); double x_118561 = (num(element(get(P15_118560, NM(197), SITE(195346)), 0.0)) - 0.25); Value w_118562 = ({ const Value t289345[] = {TX(3159), get(P15_118560, NM(690), SITE(195347)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289345, uint32_t(3)); });
(void)({ const Value t289348 = ({ const Value t289346 = w_118562; ({ const Value t289347[] = {Value(x_118561), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289346, NM(1136), SITE(195348), t289347, uint32_t(3)); }); }); ({ const Value t289349[] = {Value(1.0)}; invoke(t289348, NM(169), SITE(195349), t289349, uint32_t(1)); }); });
Value t0_118563 = get(w_118562, NM(174), SITE(195350));
(void)({ const Value t289356 = ({ const Value t289354 = ({ const Value t289352 = ({ const Value t289350 = w_118562; ({ const Value t289351[] = {TX(286), Value(1.8), made(SHAPE(2998), {Value(1.0)})}; invoke(t289350, NM(1140), SITE(195351), t289351, uint32_t(3)); }); }); ({ const Value t289353[] = {TX(1213), Value(2.6), made(SHAPE(182), {TX(1081)})}; invoke(t289352, NM(1140), SITE(195352), t289353, uint32_t(3)); }); }); ({ const Value t289355[] = {get(P15_118560, NM(690), SITE(195353)), Value(1.15), made(SHAPE(182), {TX(1081)})}; invoke(t289354, NM(1136), SITE(195354), t289355, uint32_t(3)); }); }); invoke(t289356, NM(101), SITE(195355), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118562, NM(174), SITE(195356)), listed({listed({add(t0_118563, Value(2.2)), TX(3159), TX(17268)})}), ({ const Value t289357 = listed({Value(0.462), Value(1.386)}); ({ const Value t289358[] = {Value(function(w21884, "", 1, {t0_118563}, 2))}; invoke(t289357, NM(16), SITE(195357), t289358, uint32_t(1)); }); }), Value(function(w21885, "at", 1, {w_118562, t0_118563, Value(x_118561)}, 2))});
}
// function 183514
Value w21902(const Call& c) { (void)c;   const Value u_118621 = c.fn->held_()[0]; const Value t_118618 = c.fn->held_()[1];  Value p_118622 = c[0]; 
return ({ const Value t289518 = p_118622; ({ const Value t289519[] = {u_118621, Value(0.0), Value(function(w21903, "", 1, {t_118618}, 2))}; invoke(t289518, NM(638), SITE(195479), t289519, uint32_t(3)); }); });
}
// function 183649
Value w21945(const Call& c) { (void)c;     Value c2_118742 = c[0]; 
return Value((less(get(c2_118742, NM(633), SITE(195721)), Value(1.0), 3) && less(get(c2_118742, NM(633), SITE(195722)), Value(4.0), 0)));
}
// seeded 183679
Value w21963(const Call& c) { (void)c;     Value n3_118754 = c[0]; 
Box* s2_118755 = box(Value(({ const double t289825 = Jmod(((num(n3_118754) * 48271.0) + 11.0), 2147483647.0); truthy(t289825) ? t289825 : 1.0; })));
{ double i_118756 = 0.0;
for (; (i_118756 < 5.0); (i_118756 = (i_118756 + 1.0))) {
(void)(s2_118755->v = Value(Jmod((num(s2_118755->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21964, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118755), 0)}, 2));
}
// constructor 183761
Value w21969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289835 = c[0]; if (t289835.undef()) t289835 = ({ const Value t289836[] = {TX(14562), TX(13947)}; construct(global(NM(3575), SITE(195732)), t289836, uint32_t(2)); }); Value base11_118764 = t289835; Value t289837 = c[1]; if (t289837.undef()) t289837 = get(global(NM(14), SITE(195733)), NM(1392), SITE(195734)); Value rnd5_118765 = t289837; Value t289838 = c[2]; if (t289838.undef()) t289838 = TX(17292); Value file2_118766 = t289838; 
(void)({ const Value t289839 = base11_118764; set(self, NM(456), t289839, SITE(195735)); t289839; });
(void)({ const Value t289840 = file2_118766; set(self, NM(4172), t289840, SITE(195736)); t289840; });
(void)({ const Value t289841 = rnd5_118765; set(self, NM(1391), t289841, SITE(195737)); t289841; });
(void)({ const double t289842 = 1.0; set(self, NM(677), Value(t289842), SITE(195738)); t289842; });
(void)({ const double t289843 = 1.0; set(self, NM(2550), Value(t289843), SITE(195739)); t289843; });
(void)({ const Value t289844 = Value(array()); set(self, NM(4430), t289844, SITE(195740)); t289844; });
(void)({ const Value t289845 = Value(object()); set(self, NM(1141), t289845, SITE(195741)); t289845; });
(void)({ const Value t289846 = construct(global(NM(653), SITE(195742)), nullptr, uint32_t(0)); set(self, NM(220), t289846, SITE(195743)); t289846; });
(void)({ const Value t289847 = Value(object()); set(self, NM(1294), t289847, SITE(195744)); t289847; });
(void)({ const Value t289848 = Value(object()); set(self, NM(1719), t289848, SITE(195745)); t289848; });
(void)({ const double t289849 = 0.0; set(self, NM(1691), Value(t289849), SITE(195746)); t289849; });
return self;
}
// take 183820
static Sleeper g21976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118780 = c[0]; Value file2_118781 = c[1]; Value k_118782 = c[2]; 
Value raw_118783 = (co_await Wait{({ const Value t289925 = ({ const Value t289923[] = {({ const Value t289924[] = {file2_118781, get(self, NM(456), SITE(195826))}; construct(global(NM(3575), SITE(195827)), t289924, uint32_t(2)); })}; call(global(NM(1329), SITE(195825)), undefined, t289923, uint32_t(1)); }); ({ const Value t289926[] = {Value(function(w21977, "", 1, {file2_118781}, 2))}; invoke(t289925, NM(1340), SITE(195828), t289926, uint32_t(1)); }); })}); Value rate_118784 = ({ const Value t289927 = get(d_118780, NM(1723), SITE(195829)); truthy(t289927) ? t289927 : Value(24000.0); });
(void)({ Value t289929 = get(self, NM(4430), SITE(195830)); ({ const Value t289928 = made(SHAPE(3011), {raw_118783, rate_118784, Value(0.0)}); put(t289929, k_118782, t289928); t289928; }); });
co_return undefined;
}
Value w21976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// silence 184370
Value w22034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t290567(({ Arr* t290568 = array(1); spread(t290568, get(self, NM(1482), SITE(196416))); Value{t290568}; })); t290567.next();) { Value v_118970 = t290567.now();
(void)({ const Value t290569 = self; ({ const Value t290570[] = {v_118970, Value(0.05)}; invoke(t290569, NM(1131), SITE(196417), t290570, uint32_t(2)); }); });
}
(void)({ const Value t290571 = Value(object()); set(self, NM(1576), t290571, SITE(196418)); t290571; });
return undefined;
}
// low9 184790
Value f22103(Value f3_119169, Value p_119151, Value X_119152, Value V5_119131, bool marta_119144, Value k_119133) { 
return ({ const Value t291591 = p_119151; ({ const Value t291592[] = {({ const Value t291593[] = {Value(0.0)}; call(X_119152, undefined, t291593, uint32_t(1)); }), Value(({ Value t291594 = get(V5_119131, NM(8), SITE(197432)); (num(t291594) - ((marta_119144 ? 0.13 : 0.2) * num(k_119133))); })), f3_119169}; invoke(t291591, NM(81), SITE(197433), t291592, uint32_t(3)); }); });
}
// function 185055
Value w22155(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_119316 = c.fn->held_()[0];  Value id_119324 = c[0]; 
Value l_119325 = element(G.BY_6321, id_119324);
if (truthy(l_119325)) {
(void)({ Value t291890 = get(self, NM(2338), SITE(197738)); ({ const Value t291889 = element(l_119325, 3.0); set(t291890, NM(109), t291889, SITE(197739)); t291889; }); });
}
(void)({ Value t291892; t291892 = ({ const Value t291893 = app_119316; const Value t291894 = get(t291893, NM(2515), SITE(197740)); if (t291894.none()) goto L291891; ({ const Value t291895[] = {get(self, NM(606), SITE(197741)), id_119324}; call(t291894, t291893, t291895, uint32_t(2)); }); }); L291891: t291892; });
return undefined;
}
// cloth3 186097
Value w22332(const Call& c) { Globals& G = *now_; (void)c;     Value p_119789 = c[0]; Value u_119790 = c[1]; Value T6_119791 = c[2]; 
Value C7_119792 = TX(17466); Value xe_119793 = ({ const Value t293017[] = {Value(3.46), Value((-0.86)), u_119790}; call(G.mix31_6440, undefined, t293017, uint32_t(3)); }); double n3_119794 = 22.0; Value L5_119795 = Value(array());
if (less(u_119790, Value(0.985), 0)) {
{
double a0_119798 = (-0.8);
{ double i_119801 = 0.0;
for (; (i_119801 <= n3_119794); (i_119801 = (i_119801 + 1.0))) {
{
Value a2_119802 = ({ const Value t293019[] = {Value(a0_119798), xe_119793, Value((i_119801 / n3_119794))}; call(G.mix31_6440, undefined, t293019, uint32_t(3)); });
(void)({ const Value t293020 = L5_119795; ({ const Value t293021[] = {listed({a2_119802, ({ Value t293024 = add(({ const Value t293022[] = {({ const Value t293023[] = {a2_119802, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293023, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293022, uint32_t(1)); }), Value(0.045)); add(t293024, Value(((i_119801 == n3_119794) ? (-0.03) : (0.012 * std::sin((num(a2_119802) * 7.0)))))); })})}; invoke(t293020, NM(2), SITE(198642), t293021, uint32_t(1)); }); });
}
} }
Value hand7_119799 = (less(u_119790, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119790)))), Value(1.02)}) : null); Value low9_119800 = Value(array());
{ double i_119803 = n3_119794;
for (; (i_119803 >= 0.0); (i_119803 = (i_119803 - 1.0))) {
{
Value a2_119804 = ({ const Value t293026[] = {Value((a0_119798 - 0.04)), add(xe_119793, Value((0.07 * (1.0 - num(u_119790))))), Value((i_119803 / n3_119794))}; call(G.mix31_6440, undefined, t293026, uint32_t(3)); });
(void)({ const Value t293027 = low9_119800; ({ const Value t293028[] = {listed({a2_119804, Value(({ double t293029 = f22333(a2_119804, u_119790); (t293029 + ((less(u_119790, Value(0.0), 1) && (i_119803 > (n3_119794 - 3.0))) ? ((0.1 * ((i_119803 - n3_119794) + 3.0)) * num(u_119790)) : 0.0)); }))})}; invoke(t293027, NM(2), SITE(198643), t293028, uint32_t(1)); }); });
}
} }
(void)({ const Value t293030 = p_119789; ({ const Value t293031[] = {({ Arr* t293032 = array(3); spread(t293032, L5_119795); spread(t293032, low9_119800); spread(t293032, (truthy(hand7_119799) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119799, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t293032}; }), ({ const Value t293033 = p_119789; ({ const Value t293034[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17467)}), listed({Value(0.45), C7_119792}), listed({Value(1.0), TX(17468)})}; invoke(t293033, NM(127), SITE(198644), t293034, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t293030, NM(124), SITE(198645), t293031, uint32_t(4)); }); });
{ double i_119805 = 1.0;
for (; (i_119805 < 13.0); (i_119805 = (i_119805 + 1.0))) {
{
Value a2_119806 = ({ const Value t293036[] = {Value(a0_119798), xe_119793, Value((i_119805 / 13.0))}; call(G.mix31_6440, undefined, t293036, uint32_t(3)); }); Value y_119807 = ({ const Value t293037[] = {({ const Value t293038[] = {a2_119806, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293038, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293037, uint32_t(1)); }); double w_119808 = (0.05 * std::sin((i_119805 * 2.7))); double e_119809 = (0.5 + (0.5 * std::sin((i_119805 * 4.1))));
(void)({ const Value t293039 = p_119789; ({ const Value t293040[] = {listed({listed({a2_119806, add(y_119807, Value(0.02))}), listed({add(a2_119806, Value(w_119808)), ({ const Value t293041[] = {y_119807, Value(0.2), Value(0.5)}; call(G.mix31_6440, undefined, t293041, uint32_t(3)); })}), listed({add(a2_119806, Value((w_119808 * 1.7))), Value((f22333(a2_119806, u_119790) + 0.02))})}), glue({TX(17469), Value((0.16 + (0.16 * e_119809))), TX(22)}), Value((0.018 + (0.014 * e_119809)))}; invoke(t293039, NM(117), SITE(198646), t293040, uint32_t(3)); }); });
(void)({ const Value t293042 = p_119789; ({ const Value t293043[] = {listed({listed({add(a2_119806, Value(0.05)), Value((num(y_119807) - 0.02))}), listed({add(add(a2_119806, Value(0.05)), Value(w_119808)), ({ const Value t293044[] = {y_119807, Value(0.2), Value(0.45)}; call(G.mix31_6440, undefined, t293044, uint32_t(3)); })})}), TX(17470), Value(0.02)}; invoke(t293042, NM(117), SITE(198647), t293043, uint32_t(3)); }); });
}
} }
(void)({ const Value t293045 = p_119789; ({ const Value t293046[] = {({ const Value t293047[] = {Value(a0_119798), xe_119793, Value(0.42)}; call(G.mix31_6440, undefined, t293047, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119793) - a0_119798)) * 0.2))), Value(0.3), TX(17471), TX(17472), Value(0.0), Value(0.008)}; invoke(t293045, NM(61), SITE(198648), t293046, uint32_t(8)); }); });
if (truthy(hand7_119799)) {
for (Walk t293048(listed({Value(0.3), Value(0.6)})); t293048.next();) { Value q2_119810 = t293048.now();
(void)({ const Value t293049 = p_119789; ({ const Value t293050[] = {listed({listed({({ const Value t293051[] = {Value((-0.8)), element(hand7_119799, 0.0), q2_119810}; call(G.mix31_6440, undefined, t293051, uint32_t(3)); }), ({ const Value t293052[] = {Value(1.05), element(hand7_119799, 1.0), q2_119810}; call(G.mix31_6440, undefined, t293052, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119810)))), Value(0.3)})}), TX(17473), Value(0.014)}; invoke(t293049, NM(117), SITE(198649), t293050, uint32_t(3)); }); });
}
}
}
}
if (less(u_119790, Value(0.03), 1)) {
{
double w_119811 = (0.16 + (0.36 * num(u_119790))); double h4_119812 = (0.1 + (0.3 * num(u_119790))); double x_119813 = (-0.93);
(void)({ const Value t293053 = get(p_119789, NM(7), SITE(198650)); invoke(t293053, NM(119), SITE(198651), nullptr, uint32_t(0)); });
(void)({ const Value t293054 = get(p_119789, NM(7), SITE(198652)); ({ const Value t293055[] = {Value((x_119813 - w_119811)), Value((-0.05))}; invoke(t293054, NM(326), SITE(198653), t293055, uint32_t(2)); }); });
{ double i_119814 = 0.0;
for (; (i_119814 <= 12.0); (i_119814 = (i_119814 + 1.0))) {
{
double e_119815 = (i_119814 / 12.0);
(void)({ const Value t293057 = get(p_119789, NM(7), SITE(198654)); ({ const Value t293058[] = {Value(((x_119813 - w_119811) + ((2.0 * w_119811) * e_119815))), Value(((-0.05) + ((Jpow(std::sin((e_119815 * M_PI)), 0.7) * h4_119812) * (1.0 + (0.16 * std::sin(((i_119814 * 2.3) + 1.0)))))))}; invoke(t293057, NM(276), SITE(198655), t293058, uint32_t(2)); }); });
}
} }
(void)({ const Value t293059 = get(p_119789, NM(7), SITE(198656)); invoke(t293059, NM(277), SITE(198657), nullptr, uint32_t(0)); });
(void)({ Value t293063 = get(p_119789, NM(7), SITE(198659)); ({ const Value t293062 = ({ const Value t293060 = p_119789; ({ const Value t293061[] = {Value(0.0), Value(h4_119812), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17467)}), listed({Value(1.0), TX(17474)})}; invoke(t293060, NM(127), SITE(198658), t293061, uint32_t(6)); }); }); set(t293063, NM(27), t293062, SITE(198660)); t293062; }); });
(void)({ const Value t293064 = get(p_119789, NM(7), SITE(198661)); invoke(t293064, NM(204), SITE(198662), nullptr, uint32_t(0)); });
(void)({ const Value t293065 = p_119789; ({ const Value t293066[] = {Value(1.0), Value(0.012)}; invoke(t293065, NM(190), SITE(198663), t293066, uint32_t(2)); }); });
{ double i_119816 = 0.0;
for (; (i_119816 < 6.0); (i_119816 = (i_119816 + 1.0))) {
(void)({ const Value t293068 = p_119789; ({ const Value t293069[] = {listed({listed({Value(((x_119813 - (w_119811 * 0.8)) + ((i_119816 * w_119811) * 0.3))), Value(0.0)}), listed({Value(((x_119813 - (w_119811 * 0.6)) + ((i_119816 * w_119811) * 0.26))), Value((h4_119812 * (0.35 + (0.35 * Jpow(std::sin((i_119816 * 1.9)), 2.0)))))}), listed({Value(((x_119813 - (w_119811 * 0.3)) + ((i_119816 * w_119811) * 0.2))), Value((h4_119812 * 0.3))})}), TX(17475), Value(0.014)}; invoke(t293068, NM(117), SITE(198664), t293069, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 186225
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119869 = c[0]; 
(void)({ const Value t293236 = p2_119869; ({ const Value t293237[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU83_6437), TX(1903), Value(0.035)}; invoke(t293236, NM(275), SITE(198732), t293237, uint32_t(7)); }); });
return undefined;
}
// skip 187747
Value w22541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1141), SITE(200440)))) {
return Value(false);
}
(void)({ Value t295418; t295418 = ({ const Value t295419 = get(get(self, NM(3876), SITE(200441)), NM(1122), SITE(200442)); if (t295419.none()) goto L295417; invoke(t295419, NM(4435), SITE(200443), nullptr, uint32_t(0)); }); L295417: t295418; });
(void)({ const Value t295420 = get(get(self, NM(892), SITE(200444)), NM(101), SITE(200445)); set(self, NM(174), t295420, SITE(200446)); t295420; });
(void)({ const bool t295421 = true; set(self, NM(1398), Value(t295421), SITE(200447)); t295421; });
(void)({ const Value t295422 = self; invoke(t295422, NM(1973), SITE(200448), nullptr, uint32_t(0)); });
return Value(true);
}
// function 189018
Value w22718(const Call& c) { (void)c;   const double w_121422 = num(c.fn->held_()[0]);  const Value t297182 = listOf(c[0]); Value x_121425 = element(t297182, 0.0); Value l_121426 = tail(t297182, 1); 
return ({ Arr* t297183 = array(2); t297183->push(Value(((num(x_121425) * w_121422) / 10.6))); spread(t297183, l_121426); Value{t297183}; });
}
// FENCE2 190479
Value w22930(const Call& c) { (void)c;     Value o_122089 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t298876 = get(o_122089, NM(1252), SITE(202280)); truthy(t298876) ? t298876 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_122089, NM(197), SITE(202281)), ({ const Value t298877 = get(o_122089, NM(2358), SITE(202282)); truthy(t298877) ? t298877 : listed({listed({Value(0.8), TX(5032), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5031), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22931, "back", 3, {o_122089}, 2)), Value(function(w22932, "live", 3, {o_122089}, 2))});
}
// tapehands 191565
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122566 = c[0]; 
return ({ const Value t300315[] = {Value(0.86), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18382), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23120, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300315, uint32_t(4)); });
}
// live 191568
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p_122571 = c[0]; Value t_122572 = c[1]; Value q3_122573 = c[2]; 
double y_122574 = (num(get(q3_122573, NM(552), SITE(202912))) / 2.0); Value no_122575 = (equal(get(q3_122573, NM(1137), SITE(202913)), TX(3557)) ? ({ const Value t300320[] = {({ const Value t300321[] = {q3_122573, t_122572}; call(G.now4_6672, undefined, t300321, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6524, undefined, t300320, uint32_t(3)); }) : Value(0.0)); Value yes_122576 = (equal(get(q3_122573, NM(1137), SITE(202914)), TX(15455)) ? ({ const Value t300322[] = {({ const Value t300323[] = {q3_122573, t_122572}; call(G.now4_6672, undefined, t300323, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300322, uint32_t(3)); }) : Value(0.0)); double d_122577 = (0.012 * num(({ const Value t300324[] = {Value((num(t_122572) * 0.9))}; call(G.sin12_6625, undefined, t300324, uint32_t(1)); }))); double x_122578 = (0.3 - (0.05 * num(no_122575))); double e_122579 = (0.56 + (0.06 * num(yes_122576)));
(void)({ const Value t300325 = p_122571; ({ const Value t300326[] = {listed({listed({Value((x_122578 + 0.07)), Value((y_122574 - 0.055))}), listed({Value(e_122579), Value(((y_122574 - 0.05) + d_122577))}), listed({Value(e_122579), Value(((y_122574 - 0.025) + d_122577))}), listed({Value((x_122578 + 0.07)), Value((y_122574 - 0.03))})}), TX(18246), G.INK22_6622, Value(0.002)}; invoke(t300325, NM(124), SITE(202915), t300326, uint32_t(4)); }); });
{ double i_122580 = 1.0;
for (; (i_122580 < 12.0); (i_122580 = (i_122580 + 1.0))) {
(void)({ const Value t300328 = p_122571; ({ const Value t300329[] = {listed({listed({({ const Value t300330[] = {Value((x_122578 + 0.08)), Value(e_122579), Value((i_122580 / 12.0))}; call(G.mix38_6624, undefined, t300330, uint32_t(3)); }), Value((y_122574 - 0.03))}), listed({({ const Value t300331[] = {Value((x_122578 + 0.08)), Value(e_122579), Value((i_122580 / 12.0))}; call(G.mix38_6624, undefined, t300331, uint32_t(3)); }), Value(((y_122574 - 0.036) - (truthy(Jmod(i_122580, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t300328, NM(117), SITE(202916), t300329, uint32_t(3)); }); });
} }
(void)({ const Value t300332 = p_122571; ({ const Value t300333[] = {Value((e_122579 - 0.004)), Value(((y_122574 - 0.062) + d_122577)), Value(0.008), Value(0.042), TX(1867), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300332, NM(61), SITE(202917), t300333, uint32_t(8)); }); });
(void)({ double t300334 = (0.13 - (0.05 * num(no_122575))); f6786(p_122571, TX(4985), Value(t300334), Value((y_122574 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6675, NM(2230), SITE(202918))); });
(void)({ const Value t300335 = p_122571; ({ const Value t300336[] = {Value(x_122578), Value(y_122574), Value(0.092), TX(18454), G.INK22_6622, Value(0.003)}; invoke(t300335, NM(171), SITE(202919), t300336, uint32_t(6)); }); });
(void)({ const Value t300337 = p_122571; ({ const Value t300338[] = {Value(x_122578), Value(y_122574), Value(0.07), TX(18455), TX(18456), Value(0.002)}; invoke(t300337, NM(171), SITE(202920), t300338, uint32_t(6)); }); });
(void)({ const Value t300339 = p_122571; ({ const Value t300340[] = {Value(x_122578), Value(y_122574), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300339, NM(171), SITE(202921), t300340, uint32_t(6)); }); });
(void)({ const Value t300341 = p_122571; ({ const Value t300342[] = {listed({listed({Value(x_122578), Value(y_122574)}), listed({Value((x_122578 + (0.05 * num(({ const Value t300343[] = {Value((num(t_122572) * 0.2))}; call(G.cos11_6626, undefined, t300343, uint32_t(1)); }))))), Value((y_122574 + 0.05))})}), TX(1867), Value(0.009)}; invoke(t300341, NM(496), SITE(202922), t300342, uint32_t(3)); }); });
(void)({ const Value t300344 = p_122571; ({ const Value t300345[] = {TX(18457), Value(x_122578), Value((y_122574 - 0.05)), Value(0.03), TX(18166)}; invoke(t300344, NM(174), SITE(202923), t300345, uint32_t(5)); }); });
(void)({ Value t300348 = (truthy(yes_122576) ? TX(5017) : TX(265)); double t300349 = ({ double t300346 = (0.77 + (0.1 * num(no_122575))); (t300346 - (0.03 * num(yes_122576))); }); double t300350 = (((y_122574 - 0.05) + d_122577) - (0.04 * num(no_122575))); double t300351 = ((-0.05) + (0.1 * num(no_122575))); f6786(p_122571, t300348, Value(t300349), Value(t300350), Value(t300351), 1.05, ({ Obj* t300347 = object(2); copyInto(t300347, get(G.CUFF_6675, NM(2311), SITE(202924))); t300347->put(NM(370), Value((-1.0))); Value{t300347}; })); });
return undefined;
}
// function 191588
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122588 = c[0]; 
(void)({ const Value t300366 = p2_122588; ({ const Value t300367[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4382), G.INK22_6622, Value(0.02)}; invoke(t300366, NM(61), SITE(202930), t300367, uint32_t(7)); }); });
(void)({ const Value t300368 = p2_122588; ({ const Value t300369[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18465), G.INK22_6622, Value(0.01)}; invoke(t300368, NM(61), SITE(202931), t300369, uint32_t(7)); }); });
(void)({ const Value t300370 = p2_122588; ({ const Value t300371[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_6622, Value(0.012)}; invoke(t300370, NM(275), SITE(202932), t300371, uint32_t(7)); }); });
return undefined;
}
// function 191784
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value p_122706 = c[0]; Value w_122707 = c[1]; Value h4_122708 = c[2]; 
(void)({ const Value t300725[] = {p_122706, w_122707, h4_122708, ({ Obj* t300726 = object(3); copyInto(t300726, G.NIGHTFIELD_6664); t300726->put(NM(8), Value(0.34)); t300726->put(NM(670), TX(17234)); Value{t300726}; })}; call(G.FAR15_6674, undefined, t300725, uint32_t(4)); });
for (Walk t300727(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t300727.next();) { const Value t300728 = listOf(t300727.now()); Value a2_122709 = element(t300728, 0.0); Value b_122710 = element(t300728, 1.0); Value r4_122711 = element(t300728, 2.0);
(void)({ const Value t300729 = p_122706; ({ const Value t300730[] = {a2_122709, Value((num(h4_122708) * num(b_122710))), r4_122711, TX(18524), Value(0.0)}; invoke(t300729, NM(171), SITE(203095), t300730, uint32_t(5)); }); });
}
return undefined;
}
// bikedown 191793
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122722 = c[0]; 
return ({ const Value t300739[] = {Value(1.9), Value(0.1), Value(function(w23166, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4714), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-21.0)), Value(0.5)})}), Value(function(w23168, "live", 3, {}, 2)), Value(function(w23170, "over", 2, {}, 2))})}; call(G.FLAT3_6665, undefined, t300739, uint32_t(4)); });
}
// function 191838
Value w23176(const Call& c) { Globals& G = *now_; (void)c;     Value p_122756 = c[0]; Value w_122757 = c[1]; Value h4_122758 = c[2]; 
(void)({ const Value t300799[] = {p_122756, w_122757, h4_122758, made(SHAPE(3203), {Value(0.5), Value(0.0)})}; call(G.FAR15_6674, undefined, t300799, uint32_t(4)); });
(void)({ const Value t300800 = p_122756; ({ const Value t300801[] = {Value((-0.1)), Value((num(h4_122758) * 0.06)), add(w_122757, Value(0.2)), Value((num(h4_122758) * 0.9)), TX(4455), Value(0.0)}; invoke(t300800, NM(61), SITE(203124), t300801, uint32_t(6)); }); });
(void)({ const Value t300802 = p_122756; ({ const Value t300803[] = {Value(0.1), Value((num(h4_122758) * 0.3)), Value(1.85), Value((num(h4_122758) * 0.6)), ({ const Value t300804 = p_122756; ({ const Value t300805[] = {Value(0.0), Value((num(h4_122758) * 0.3)), Value(0.0), Value((num(h4_122758) * 0.9)), listed({Value(0.0), TX(18304)}), listed({Value(0.4), TX(18536)}), listed({Value(1.0), TX(18306)})}; invoke(t300804, NM(127), SITE(203125), t300805, uint32_t(7)); }); }), Value(0.0)}; invoke(t300802, NM(61), SITE(203126), t300803, uint32_t(6)); }); });
(void)({ const Value t300806 = p_122756; ({ const Value t300807[] = {Value(0.92), Value((num(h4_122758) * 0.2)), Value(0.06), Value((num(h4_122758) * 0.74)), TX(361), Value(0.0)}; invoke(t300806, NM(61), SITE(203127), t300807, uint32_t(6)); }); });
return undefined;
}
// menu 191991
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122863 = c[0]; 
return ({ const Value t301044[] = {Value(0.84), Value(0.0), Value(function(w23213, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4709), Value((-12.0)), Value(0.7)})}), Value(function(w23216, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301044, uint32_t(4)); });
}
// tick 192092
Value w23227(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122919 = c[0]; 
return ({ const Value t301203[] = {Value(0.56), Value(0.0), Value(function(w23228, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1143), Value((-6.0)), Value(0.5)})}), Value(function(w23230, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301203, uint32_t(4)); });
}
// what 192234
Value w23261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123018 = c[0]; Value h4_123019 = c[1]; 
return ({ const Value t301421 = p2_123018; ({ const Value t301422[] = {add(element(h4_123019, 0.0), Value(0.06)), Value((num(element(h4_123019, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1867), G.INK22_6622, Value(0.008), Value(0.003)}; invoke(t301421, NM(61), SITE(203428), t301422, uint32_t(8)); }); });
}
// PTS 192730
Value w23333(const Call& c) { (void)c;     Value l_123208 = c[0]; 
return ({ const Value t302092 = ({ const Value t302090 = l_123208; ({ const Value t302091[] = {Value(function(w23334, "", 1, {}, 2))}; invoke(t302090, NM(16), SITE(204078), t302091, uint32_t(1)); }); }); ({ const Value t302093[] = {TX(67)}; invoke(t302092, NM(17), SITE(204079), t302093, uint32_t(1)); }); });
}
// function 193156
Value w23426(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123564 = c.fn->held_()[0];  Value p2_123569 = c[0]; 
(void)({ const Value t302899[] = {p2_123569, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6719, undefined, t302899, uint32_t(4)); });
{ double i_123570 = 0.0;
for (; (i_123570 < 4.0); (i_123570 = (i_123570 + 1.0))) {
(void)({ const Value t302901 = p2_123569; ({ const Value t302902[] = {Value((0.12 + (i_123570 * 0.012))), Value((0.74 + (i_123570 * 0.012))), Value(0.32), Value(0.012), TX(18138), G.INK23_6705, Value(0.004)}; invoke(t302901, NM(61), SITE(204618), t302902, uint32_t(7)); }); });
} }
(void)({ const Value t302903[] = {p2_123569, get(q2_123564, NM(104), SITE(204619)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6745, undefined, t302903, uint32_t(5)); });
return undefined;
}
// function 193183
Value w23433(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123579 = c.fn->held_()[0]; const double X_123577 = num(c.fn->held_()[1]); const double gap3_123575 = num(c.fn->held_()[2]); const Value t_123580 = c.fn->held_()[3];  Value c2_123589 = c[0]; Value k_123590 = c[1]; 
if (truthy(c2_123589)) {
{
(void)({ const Value t302933[] = {p_123579, c2_123589, Value(({ double t302935 = ((X_123577 - 0.1) - (num(k_123590) * gap3_123575)); (t302935 - (num(({ const Value t302934[] = {c2_123589}; call(G.long3_6579, undefined, t302934, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((f23430(add(k_123590, Value(3.0)), t_123580) - 0.06))}; call(G.auto_6581, undefined, t302933, uint32_t(6)); });
(void)({ const Value t302936[] = {p_123579, add(t_123580, Value((num(k_123590) * 0.7))), Value(({ double t302938 = ((X_123577 - 0.15) - (num(k_123590) * gap3_123575)); (t302938 - num(({ const Value t302937[] = {c2_123589}; call(G.long3_6579, undefined, t302937, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6585, undefined, t302936, uint32_t(5)); });
}
}
return undefined;
}
// paid 193224
Value w23439(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123608 = c[0]; 
Value W9_123609 = ({ const Value t302967[] = {q2_123608, Value(9.2)}; call(G.fit4_6753, undefined, t302967, uint32_t(2)); }); double c2_123610 = (0.4 + (num(({ const Value t302968[] = {get(q2_123608, NM(1077), SITE(204649))}; call(G.long3_6579, undefined, t302968, uint32_t(1)); })) / 2.0)); Value e_123611 = add(Value(0.4), ({ const Value t302969[] = {get(q2_123608, NM(1077), SITE(204650))}; call(G.long3_6579, undefined, t302969, uint32_t(1)); }));
return ({ const Value t302970[] = {q2_123608, W9_123609, made(SHAPE(3243), {Value(6.5), listed({listed({Value(0.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1143), Value((-5.0)), Value(0.6)})}), Value(function(w23440, "live", 2, {q2_123608, W9_123609, e_123611, Value(c2_123610)}, 2))})}; call(G.base10_6756, undefined, t302970, uint32_t(3)); });
}
// inUnits 193533
Value w23499(const Call& c) { Globals& G = *now_; (void)c;     Value t_123760 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(779), SITE(204849)), NM(1119), SITE(204850)), 0.0), Value(1.0))) {
(void)(t_123760 = ({ const Value t303348 = t_123760; ({ const Value t303349[] = {regex(TX(18885), "g"), Value(function(w23500, "", 2, {}, 2))}; invoke(t303348, NM(1662), SITE(204851), t303349, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(779), SITE(204852)), NM(670), SITE(204853)), 0.0), Value(1.0))) {
(void)(t_123760 = ({ const Value t303352 = ({ const Value t303350 = t_123760; ({ const Value t303351[] = {regex(TX(18886), "g"), Value(function(w23501, "", 2, {}, 2))}; invoke(t303350, NM(1662), SITE(204854), t303351, uint32_t(2)); }); }); ({ const Value t303353[] = {regex(TX(18887), "g"), Value(function(w23502, "", 2, {}, 2))}; invoke(t303352, NM(1662), SITE(204855), t303353, uint32_t(2)); }); }));
}
return t_123760;
}
// owe 195368
Value w23816(const Call& c) { Globals& G = *now_; (void)c;     Value b_124363 = c[0]; 
(void)(G.owed_6887 = b_124363);
(void)({ const Value t305832[] = {Value(function(w23817, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(207373)), undefined, t305832, uint32_t(2)); });
return undefined;
}
// function 195672
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value m3_124401 = c[0]; 
(void)(G.panels_6937 = get(m3_124401, NM(4522), SITE(207617)));
return undefined;
}
// function 196508
Value w24041(const Call& c) { (void)c;     Value q2_124642 = c[0]; 
return (truthy(({ const Value t307064 = q2_124642; ({ const Value t307065[] = {TX(5198)}; invoke(t307064, NM(201), SITE(208533), t307065, uint32_t(1)); }); })) ? TX(19594) : (truthy(({ const Value t307062 = q2_124642; ({ const Value t307063[] = {TX(19585)}; invoke(t307062, NM(201), SITE(208532), t307063, uint32_t(1)); }); })) ? q2_124642 : element(({ const Value t307060 = q2_124642; ({ const Value t307061[] = {regex(TX(19595), "")}; invoke(t307060, NM(20), SITE(208531), t307061, uint32_t(1)); }); }), 0.0)));
}
// function 196679
Value w24104(const Call& c) { Globals& G = *now_; (void)c;     Value e_124706 = c[0]; 
(void)(G.clicked_7119 = true);
if (truthy(({ const Value t307421 = ({ Value t307414; t307414 = ({ const Value t307415 = G.downAt_7118; if (t307415.none()) goto L307413; get(t307415, NM(2169), SITE(208820)); }); L307413: t307414; }); !truthy(t307421) ? t307421 : ({ Value t307417; t307417 = ({ const Value t307418 = get(e_124706, NM(3895), SITE(208821)); const Value t307419 = get(t307418, NM(2615), SITE(208822)); if (t307419.none()) goto L307416; ({ const Value t307420[] = {TX(19727)}; call(t307419, t307418, t307420, uint32_t(1)); }); }); L307416: t307417; }); }))) {
{
(void)({ const Value t307422 = e_124706; invoke(t307422, NM(4534), SITE(208823), nullptr, uint32_t(0)); });
(void)({ const Value t307423 = e_124706; invoke(t307423, NM(2574), SITE(208824), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 197260
Value w24151(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124759 = c.fn->held_()[0];  Value k_124760 = c[0]; Value v_124761 = c[1]; Value over25_124762 = c[2]; 
return (truthy(({ const Value t307830 = ({ const bool t307829 = equal(k_124760, TX(5200)); !t307829 ? Value(t307829) : get(G.onGrid2_6864, NM(1576), SITE(209164)); }); !truthy(t307830) ? t307830 : Value(!truthy(get(v_124761, NM(2246), SITE(209165)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t307828 = G.shut2_6825; !t307828 ? Value(t307828) : ({ const Value t307827 = ({ const Value t307816 = G.CAR3_7134; ({ const Value t307817[] = {k_124760}; invoke(t307816, NM(84), SITE(209160), t307817, uint32_t(1)); }); }); truthy(t307827) ? t307827 : Value((equal(k_124760, TX(3010)) && ((equal(({ Value t307819; t307819 = ({ const Value t307820 = v_124761; if (t307820.none()) goto L307818; get(t307820, NM(152), SITE(209161)); }); L307818: t307819; }), Value(6.0)) || equal(({ Value t307822; t307822 = ({ const Value t307823 = v_124761; if (t307823.none()) goto L307821; get(t307823, NM(152), SITE(209162)); }); L307821: t307822; }), Value(70.0))) || equal(({ Value t307825; t307825 = ({ const Value t307826 = v_124761; if (t307826.none()) goto L307824; get(t307826, NM(152), SITE(209163)); }); L307824: t307825; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t307815[] = {k_124760, v_124761, over25_124762}; call(send2_124759, undefined, t307815, uint32_t(3)); })));
}
// say6 197345
Value f24199(Value t_124808) { 
return glue({TX(14352), t_124808, TX(6835)});
}
// first3 197725
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124864 = ({ const Value t308234 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308235[] = {Value(function(w24241, "", 1, {}, 2))}; invoke(t308234, NM(70), SITE(209525), t308235, uint32_t(1)); }); }); Value a2_124865 = ({ const Value t308236 = l_124864; ({ const Value t308237[] = {Value(function(w24242, "", 1, {}, 2))}; invoke(t308236, NM(70), SITE(209526), t308237, uint32_t(1)); }); });
return ({ const Value t308262 = ({ const Value t308261 = ({ const Value t308258 = ({ const Value t308257 = ({ const Value t308254 = ({ const Value t308251 = ({ const Value t308248 = ({ const Value t308245 = ({ const Value t308239 = ({ const Value t308238 = G.sheet9_7036; !truthy(t308238) ? t308238 : Value(!equal(G.sheet9_7036, TX(3249))); }); !truthy(t308239) ? t308239 : Value(!equal(G.sheet9_7036, TX(3027))); }); !truthy(t308245) ? t308245 : ({ const Value t308244 = ({ const Value t308240 = l_124864; ({ const Value t308241[] = {Value(function(w24243, "", 1, {}, 2))}; invoke(t308240, NM(208), SITE(209527), t308241, uint32_t(1)); }); }); truthy(t308244) ? t308244 : ({ const Value t308242 = a2_124865; ({ const Value t308243[] = {Value(function(w24244, "", 1, {}, 2))}; invoke(t308242, NM(208), SITE(209528), t308243, uint32_t(1)); }); }); }); }); truthy(t308248) ? t308248 : ({ const Value t308246 = a2_124865; ({ const Value t308247[] = {Value(function(w24245, "", 1, {}, 2))}; invoke(t308246, NM(208), SITE(209529), t308247, uint32_t(1)); }); }); }); truthy(t308251) ? t308251 : ({ const Value t308249 = a2_124865; ({ const Value t308250[] = {Value(function(w24246, "", 1, {}, 2))}; invoke(t308249, NM(208), SITE(209530), t308250, uint32_t(1)); }); }); }); truthy(t308254) ? t308254 : ({ const Value t308252 = a2_124865; ({ const Value t308253[] = {Value(function(w24247, "", 1, {}, 2))}; invoke(t308252, NM(208), SITE(209531), t308253, uint32_t(1)); }); }); }); truthy(t308257) ? t308257 : ({ const Value t308255 = a2_124865; ({ const Value t308256[] = {Value(function(w24248, "", 1, {}, 2))}; invoke(t308255, NM(208), SITE(209532), t308256, uint32_t(1)); }); }); }); truthy(t308258) ? t308258 : element(a2_124865, 0.0); }); truthy(t308261) ? t308261 : ({ const Value t308259 = l_124864; ({ const Value t308260[] = {Value(function(w24249, "", 1, {}, 2))}; invoke(t308259, NM(208), SITE(209533), t308260, uint32_t(1)); }); }); }); truthy(t308262) ? t308262 : element(l_124864, 0.0); });
}
// nav 197838
Value w24304(const Call& c) { Globals& G = *now_; (void)c;     Value d_124895 = c[0]; 
Value c2_124896 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124896)) {
return ({ const Value t308413[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308413, uint32_t(1)); });
}
if (truthy(({ const bool t308415 = G.grip_7173; !t308415 ? Value(t308415) : ({ const Value t308414[] = {c2_124896}; call(G.typing_7175, undefined, t308414, uint32_t(1)); }); }))) {
return ({ const Value t308416[] = {c2_124896, d_124895}; call(G.writes_7183, undefined, t308416, uint32_t(2)); });
}
if ((G.grip_7173 && (equal(d_124895, TX(13)) || equal(d_124895, TX(9))))) {
{
double st6_124904 = ({ const double t308417 = num(get(c2_124896, NM(655), SITE(209623))); truthy(t308417) ? t308417 : 1.0; });
(void)({ const double t308421 = ({ double t308420 = num(get(c2_124896, NM(114), SITE(209624))); (t308420 + ({ double t308419 = (equal(d_124895, TX(9)) ? 1.0 : (-1.0)); (t308419 * Jmax(st6_124904, (({ Value t308418 = get(c2_124896, NM(130), SITE(209625)); (num(t308418) - num(get(c2_124896, NM(134), SITE(209626)))); }) / 40.0))); })); }); set(c2_124896, NM(114), Value(t308421), SITE(209627)); t308421; });
(void)({ const Value t308422 = c2_124896; ({ const Value t308423[] = {({ const Value t308424[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209628)), t308424, uint32_t(2)); })}; invoke(t308422, NM(2620), SITE(209629), t308423, uint32_t(1)); }); });
(void)({ const Value t308425 = c2_124896; ({ const Value t308426[] = {({ const Value t308427[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209630)), t308427, uint32_t(2)); })}; invoke(t308425, NM(2620), SITE(209631), t308426, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7173) {
(void)f6900();
}
Value ln_124897 = ({ const Value t308428 = c2_124896; ({ const Value t308429[] = {TX(19822)}; invoke(t308428, NM(2615), SITE(209632), t308429, uint32_t(1)); }); }); Value info_124898 = ({ Value t308431; t308431 = ({ const Value t308432 = ln_124897; if (t308432.none()) goto L308430; ({ const Value t308433[] = {TX(19812)}; invoke(t308432, NM(2586), SITE(209633), t308433, uint32_t(1)); }); }); L308430: t308431; }); Value hit3_124899 = ({ Value t308435; t308435 = ({ const Value t308436 = ln_124897; if (t308436.none()) goto L308434; ({ const Value t308437[] = {TX(19823)}; invoke(t308436, NM(2586), SITE(209634), t308437, uint32_t(1)); }); }); L308434: t308435; });
if (truthy(({ const Value t308439 = ({ const Value t308438 = info_124898; !truthy(t308438) ? t308438 : Value(equal(c2_124896, hit3_124899)); }); !truthy(t308439) ? t308439 : Value(equal(d_124895, TX(13))); }))) {
return ({ const Value t308440[] = {info_124898}; call(G.point_7181, undefined, t308440, uint32_t(1)); });
}
if (truthy(({ const Value t308443 = ({ const Value t308442 = ({ const Value t308441 = info_124898; !truthy(t308441) ? t308441 : Value(equal(c2_124896, info_124898)); }); !truthy(t308442) ? t308442 : hit3_124899; }); !truthy(t308443) ? t308443 : Value(equal(d_124895, TX(9))); }))) {
return ({ const Value t308444[] = {hit3_124899}; call(G.point_7181, undefined, t308444, uint32_t(1)); });
}
bool up6_124900 = (equal(d_124895, TX(286)) || equal(d_124895, TX(3003))); Value n3_124901 = ({ Value t308449 = (truthy(({ const Value t308446 = ({ const Value t308445 = info_124898; !truthy(t308445) ? t308445 : Value(equal(c2_124896, info_124898)); }); !truthy(t308446) ? t308446 : hit3_124899; })) ? hit3_124899 : c2_124896); f5537(t308449, ({ const Value t308447 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308448[] = {Value(function(w24305, "", 1, {info_124898, hit3_124899, Value(up6_124900), c2_124896}, 2))}; invoke(t308447, NM(70), SITE(209635), t308448, uint32_t(1)); }); }), d_124895); }); Value p_124902 = ({ const bool t308451 = up6_124900; !t308451 ? Value(t308451) : ({ const Value t308450[] = {c2_124896}; call(G.rollOf_7176, undefined, t308450, uint32_t(1)); }); }); double by3_124903 = (truthy(p_124902) ? ({ Value t308452 = get(p_124902, NM(3907), SITE(209636)); (num(t308452) * (equal(d_124895, TX(3003)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t308463 = n3_124901; !truthy(t308463) ? t308463 : Value(!truthy(({ const Value t308462 = ({ const Value t308460 = ({ const Value t308455 = p_124902; !truthy(t308455) ? t308455 : ({ const Value t308453 = p_124902; ({ const Value t308454[] = {n3_124901}; invoke(t308453, NM(2097), SITE(209637), t308454, uint32_t(1)); }); }); }); !truthy(t308460) ? t308460 : Value(({ double t308459 = std::fabs(({ Value t308458 = get(({ const Value t308456 = n3_124901; invoke(t308456, NM(11), SITE(209638), nullptr, uint32_t(0)); }), NM(13), SITE(209639)); (num(t308458) - num(get(({ const Value t308457 = c2_124896; invoke(t308457, NM(11), SITE(209640), nullptr, uint32_t(0)); }), NM(13), SITE(209641)))); })); less(Value(t308459), get(p_124902, NM(3907), SITE(209642)), 1); })); }); !truthy(t308462) ? t308462 : ({ const Value t308461[] = {c2_124896}; call(G.inSight_7177, undefined, t308461, uint32_t(1)); }); }))); }))) {
return ({ const Value t308464[] = {n3_124901}; call(G.point_7181, undefined, t308464, uint32_t(1)); });
}
if (truthy(({ const Value t308465 = n3_124901; !truthy(t308465) ? t308465 : p_124902; }))) {
{
(void)({ const Value t308466 = p_124902; ({ const Value t308467[] = {Value(0.0), Value(by3_124903)}; invoke(t308466, NM(4508), SITE(209643), t308467, uint32_t(2)); }); });
return (truthy(({ const Value t308469[] = {n3_124901}; call(G.inSight_7177, undefined, t308469, uint32_t(1)); })) ? ({ const Value t308468[] = {n3_124901}; call(G.point_7181, undefined, t308468, uint32_t(1)); }) : null);
}
}
if (truthy(p_124902)) {
(void)({ const Value t308470 = p_124902; ({ const Value t308471[] = {Value(0.0), Value((by3_124903 / 2.0))}; invoke(t308470, NM(4508), SITE(209644), t308471, uint32_t(2)); }); });
}
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)f136, "traffic.js:520 stripes2"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)w337, "carart.js:1588 function"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)f448, "germanykit.js:35 put7"},
{(const void*)w458, "germanykit.js:65 fill"},
{(const void*)f486, "germanyview.js:13 at19"},
{(const void*)w517, "germanydom.js:26 function"},
{(const void*)f556, "alpsview.js:177 r4"},
{(const void*)f623, "road.js:55 build9"}, {(const void*)w623, "road.js:55 build9"},
{(const void*)f749, "road.js:195 lanes2"}, {(const void*)w749, "road.js:195 lanes2"},
{(const void*)f821, "tunnelwall.js:21 put7"},
{(const void*)f829, "townfolk.js:36 at19"},
{(const void*)f847, "townfolk.js:68 arm3"},
{(const void*)f860, "shadows.js:34 lies"},
{(const void*)f933, "massif.js:7 r4"},
{(const void*)f990, "figure.js:199 thing"},
{(const void*)w1013, "figure.js:208 camera"},
{(const void*)w1072, "figure.js:215 pan"},
{(const void*)w1103, "fauna.js:182 function"},
{(const void*)f1179, "nature.js:18 tamed"},
{(const void*)f1231, "stationkinds.js:142 g"},
{(const void*)f1298, "restplace.js:41 stay"},
{(const void*)w1375, "stationlocal.js:65 function"},
{(const void*)w1379, "stationlocal.js:70 function"},
{(const void*)w1413, "stationlocal.js:93 function"},
{(const void*)w1451, "stationlocal.js:123 function"},
{(const void*)w1565, "stationwild.js:20 when"},
{(const void*)w1663, "stationwild.js:61 function"},
{(const void*)w1680, "stationwild.js:64 function"},
{(const void*)f1993, "skylight.js:26 mean"},
{(const void*)w2012, "clouds.js:245 function"},
{(const void*)f2047, "weatherview.js:22 edge4"},
{(const void*)w2062, "shopwrecks.js:31 function"},
{(const void*)w2089, "roadcut.js:18 function"},
{(const void*)f2156, "roadpaint.js:47 dirt"},
{(const void*)f2166, "roadpaint.js:58 marks"},
{(const void*)f2331, "roadview.js:409 glowOver"},
{(const void*)f2335, "roadview.js:414 H7"},
{(const void*)w2348, "roadview.js:447 function"},
{(const void*)f2354, "roadview.js:462 to2"},
{(const void*)f2373, "roadview.js:489 strip6"},
{(const void*)f2426, "roadview.js:573 winter3"},
{(const void*)f2508, "roadview.js:747 high4"},
{(const void*)f2515, "roadview.js:756 lift6"},
{(const void*)f2573, "roadview.js:877 paved3"},
{(const void*)w2738, "roadview.js:957 function"},
{(const void*)f2757, "alpsland.js:50 X"}, {(const void*)w2757, "alpsland.js:50 X"},
{(const void*)f2760, "alpsland.js:51 gab"},
{(const void*)w2809, "nevadaview.js:125 function"},
{(const void*)f2825, "nevadaview.js:313 block2"},
{(const void*)w2852, "nevadaland.js:46 function"},
{(const void*)f2938, "nevadacanyon.js:47 f3"},
{(const void*)f2996, "africahouses.js:31 kraalRing"},
{(const void*)w3073, "stalls.js:51 function"},
{(const void*)f3094, "asiaview.js:28 crop"}, {(const void*)w3094, "asiaview.js:28 crop"},
{(const void*)w3228, "asiaplaces.js:137 function"},
{(const void*)f3234, "africaplaces.js:40 snowcaps"},
{(const void*)f3254, "africaplaces.js:89 coralhouse"}, {(const void*)w3254, "africaplaces.js:89 coralhouse"},
{(const void*)f3300, "floridaview.js:106 r4"},
{(const void*)w3327, "floridaview.js:325 function"},
{(const void*)w3332, "floridaview.js:341 function"},
{(const void*)w3395, "moonlock.js:40 function"},
{(const void*)w3396, "moonlock.js:42 function"},
{(const void*)f3399, "moonlock.js:43 visit3"},
{(const void*)w3483, "mooncity.js:97 function"},
{(const void*)w3675, "moonlockview.js:90 function"},
{(const void*)f3722, "dreamview.js:36 span7"},
{(const void*)w3764, "dreamview.js:181 function"},
{(const void*)f3781, "japankit.js:144 path4"},
{(const void*)f3987, "japansights.js:68 flag2"},
{(const void*)w4001, "japansights.js:90 function"},
{(const void*)f4026, "japanroad.js:33 trails"},
{(const void*)w4179, "earth.js:84 function"},
{(const void*)f4243, "gorge.js:62 things16"},
{(const void*)f4265, "stand.js:12 r4"},
{(const void*)f4323, "terraces.js:7 at19"},
{(const void*)w4368, "steam.js:9 function"},
{(const void*)f4465, "sites.js:317 stroke"},
{(const void*)w4487, "sites.js:341 function"},
{(const void*)f4571, "backs.js:17 paintBack"},
{(const void*)w4595, "form3.js:69 function"},
{(const void*)w4639, "form3.js:152 function"},
{(const void*)w4690, "form3.js:139 function"},
{(const void*)f4847, "meet.js:61 p"},
{(const void*)f4855, "meet.js:17 own9"},
{(const void*)f4926, "lines.js:8 q2"},
{(const void*)w4946, "tokyo.js:33 clearOf"},
{(const void*)w4965, "cliffs.js:7 function"},
{(const void*)f4985, "wetland.js:10 has10"},
{(const void*)w5105, "solid.js:49 function"},
{(const void*)w5241, "solid.js:145 function"},
{(const void*)f5358, "scene.js:105 foot6"}, {(const void*)w5358, "scene.js:105 foot6"},
{(const void*)w5372, "crash.js:129 P15"},
{(const void*)f5517, "board.js:128 trace4"},
{(const void*)w5573, "builder.js:89 function"},
{(const void*)w5691, "story.js:574 function"},
{(const void*)w5980, "career.js:929 function"},
{(const void*)f6019, "shopcal.js:10 under13"},
{(const void*)w6066, "shoprudy.js:39 function"},
{(const void*)w6073, "shoprudy.js:40 function"},
{(const void*)w6084, "shoprudy.js:49 function"},
{(const void*)w6176, "shopollie.js:68 function"},
{(const void*)f6230, "shopdrive.js:18 put7"},
{(const void*)w6257, "shopdrive.js:42 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)f6393, "shopshed.js:162 pushed"},
{(const void*)w6471, "shopshed.js:254 function"},
{(const void*)f6487, "shopshed.js:267 caught"}, {(const void*)w6487, "shopshed.js:267 caught"},
{(const void*)w6692, "shopdeal.js:77 function"},
{(const void*)w6698, "shopdeal.js:88 at"},
{(const void*)w6737, "shopbig.js:34 function"},
{(const void*)f6743, "shopbig.js:40 book"}, {(const void*)w6743, "shopbig.js:40 book"},
{(const void*)f6786, "storynear.js:88 hand4"},
{(const void*)w6834, "main.js:100 function"},
{(const void*)f6861, "main.js:344 roofed2"},
{(const void*)f6898, "main.js:612 frameUp"},
{(const void*)f6912, "main.js:773 ring6"},
{(const void*)w7016, "draw.js:138 draw"},
{(const void*)w7198, "dials2.js:75 back"},
{(const void*)w7287, "dials2.js:327 live"},
{(const void*)w7307, "dials2.js:368 max"},
{(const void*)w7368, "dials.js:37 gone"},
{(const void*)w7394, "dials.js:85 function"},
{(const void*)w7508, "dials.js:307 bend"},
{(const void*)w7538, "dials.js:378 back"},
{(const void*)w7557, "dials.js:401 function"},
{(const void*)w7625, "dials.js:487 setCar"},
{(const void*)w7722, "clocks.js:162 on"},
{(const void*)w7739, "clocks.js:215 function"},
{(const void*)f7766, "clocks.js:248 ink2"}, {(const void*)w7766, "clocks.js:248 ink2"},
{(const void*)w7927, "motion.js:86 road"},
{(const void*)f7939, "motion.js:122 span7"},
{(const void*)w7942, "motion.js:138 tail"},
{(const void*)w7961, "paint.js:75 hills"},
{(const void*)w8064, "threewheel.js:51 function"},
{(const void*)w8096, "traffic.js:36 below"},
{(const void*)w8183, "traffic.js:235 lid"},
{(const void*)w8228, "traffic.js:294 back"},
{(const void*)w8288, "traffic.js:421 lamps"},
{(const void*)w8299, "traffic.js:435 function"},
{(const void*)w8315, "traffic.js:469 first"},
{(const void*)w8459, "eight.js:4 function"},
{(const void*)w8580, "bones.js:39 lines"},
{(const void*)w8587, "bones.js:47 function"},
{(const void*)w8686, "carart.js:1498 function"},
{(const void*)w8749, "young.js:243 front"},
{(const void*)w8772, "young.js:481 bonnet"},
{(const void*)w8793, "young.js:635 draw"},
{(const void*)w8838, "bikes.js:400 rear"},
{(const void*)w8902, "street.js:410 dash"},
{(const void*)w9157, "hoods.js:39 draw"},
{(const void*)w9218, "room.js:9 mix5"},
{(const void*)w9363, "blades.js:31 function"},
{(const void*)w9423, "form.js:40 ellipse"},
{(const void*)w9435, "form.js:44 resetTransform"},
{(const void*)w9438, "form.js:45 scale"},
{(const void*)w9501, "germanyview.js:86 function"},
{(const void*)f9512, "germanyview.js:91 lo"},
{(const void*)f9595, "germanydom.js:66 p"},
{(const void*)w9620, "peoples.js:17 tukAt"},
{(const void*)w9632, "peoples.js:21 ma"},
{(const void*)w9752, "trains.js:8 n"},
{(const void*)f9783, "alpsview.js:51 H7"},
{(const void*)f9814, "alpsview.js:85 soil"},
{(const void*)w10025, "germanyland.js:109 function"},
{(const void*)w10043, "germanyland.js:170 function"},
{(const void*)w10106, "germanylittles.js:56 brassband"},
{(const void*)w10175, "road.js:7 function"},
{(const void*)w10254, "roadside.js:102 verge"},
{(const void*)w10265, "roadside.js:121 level"},
{(const void*)w10320, "townside.js:49 function"},
{(const void*)w10367, "meadow.js:8 lushOf"},
{(const void*)w10506, "roadfast.js:54 run"},
{(const void*)w10739, "roadround.js:30 comes"},
{(const void*)w10760, "roadpast.js:66 hold"},
{(const void*)w10790, "traffic.js:36 thin"},
{(const void*)w10838, "traffic.js:155 beside_"},
{(const void*)w10890, "roadage.js:58 function"},
{(const void*)w10920, "roadage.js:91 throwN"},
{(const void*)w10983, "roadage.js:176 ageOf"},
{(const void*)w11108, "figure.js:132 pump"},
{(const void*)w11200, "stationroom.js:24 function"},
{(const void*)w11281, "roadstop.js:97 shop"},
{(const void*)w11305, "roadstop.js:134 function"},
{(const void*)w11332, "roadstop.js:189 function"},
{(const void*)g11425, "stationplays.js:87 function"}, {(const void*)w11425, "stationplays.js:87 function"},
{(const void*)w11572, "stationlife.js:108 snd"},
{(const void*)w11583, "stationlife.js:125 function"},
{(const void*)w11594, "stationlife.js:145 function"},
{(const void*)w11718, "stationlife.js:263 cone"},
{(const void*)w11734, "stationlife.js:267 smoke"},
{(const void*)w11744, "stationlife.js:267 horn"},
{(const void*)w11759, "roadsky.js:51 function"},
{(const void*)w11760, "roadsky.js:51 draw"},
{(const void*)w11834, "shopthings.js:1 caliper"},
{(const void*)w11853, "shopthings.js:1 hub"},
{(const void*)w11879, "shopthings.js:1 wheel"},
{(const void*)w11983, "clouds.js:175 function"},
{(const void*)w12242, "shopthings.js:85 clutch"},
{(const void*)w12282, "shopthings.js:121 function"},
{(const void*)w12362, "outside.js:10 function"},
{(const void*)w12382, "cropforms.js:13 hopbine"},
{(const void*)w12544, "roadview.js:153 alike"},
{(const void*)w12617, "alpssights.js:84 vinehamlet"},
{(const void*)w12639, "alpsvillage.js:7 out3"},
{(const void*)w12650, "alpsvillage.js:18 ropeOf"},
{(const void*)w12677, "alpsvillage.js:72 apres"},
{(const void*)w12691, "alpsland.js:9 crag"},
{(const void*)w12692, "alpsland.js:11 shoreAt"},
{(const void*)w12703, "alpsland.js:23 single"},
{(const void*)w12746, "alpsregions.js:5 bath"},
{(const void*)w12821, "alps.js:4 cold"},
{(const void*)w12826, "alps.js:9 function"},
{(const void*)w12842, "alps.js:65 dwarf"},
{(const void*)w12879, "nevadaview.js:32 ocotillo"},
{(const void*)w12890, "nevadaview.js:45 pinyon"},
{(const void*)w13011, "nevadaview.js:342 cutColor"},
{(const void*)w13078, "nevadaland.js:124 function"},
{(const void*)w13079, "nevadaland.js:142 palmRow"},
{(const void*)w13124, "nevadacanyon.js:9 strat"},
{(const void*)w13127, "nevadacanyon.js:12 edge5"},
{(const void*)f13206, "nevadasights.js:62 tint4"},
{(const void*)w13256, "nevadasights.js:123 function"},
{(const void*)w13412, "nevadalittles.js:139 parachutes"},
{(const void*)w13434, "nevadalittles.js:168 cranes"},
{(const void*)w13529, "nevada.js:42 species"},
{(const void*)w13593, "africaplants.js:35 tuft"},
{(const void*)w13704, "africalittles.js:84 barber"},
{(const void*)w13731, "africaview.js:18 function"},
{(const void*)f13808, "africaview.js:152 mat5"}, {(const void*)w13808, "africaview.js:152 mat5"},
{(const void*)w13855, "africamarket.js:10 function"},
{(const void*)w13910, "africamarket.js:70 S_wood"},
{(const void*)w13978, "asiaview.js:65 banyan"},
{(const void*)w14039, "asiaview.js:313 junk"},
{(const void*)w14173, "asiaplaces.js:185 function"},
{(const void*)w14215, "asiaplaces.js:235 toddyman"},
{(const void*)w14414, "africa.js:139 snowline"},
{(const void*)w14436, "asiabazaar.js:15 fruit"},
{(const void*)w14439, "asiabazaar.js:17 function"},
{(const void*)w14508, "asia.js:13 steep"},
{(const void*)w14665, "floridaview.js:226 guardtower"},
{(const void*)w14667, "floridaview.js:228 volley"},
{(const void*)w14668, "floridaview.js:228 function"},
{(const void*)w14691, "floridaview.js:251 tarpon"},
{(const void*)w14707, "floridaview.js:267 function"},
{(const void*)w14793, "floridaplaces.js:158 function"},
{(const void*)w14820, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14899, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14924, "floridaplaces.js:294 peanuts"},
{(const void*)w15016, "florida.js:103 species"},
{(const void*)f15020, "florida.js:152 clear2"},
{(const void*)w15029, "moonlock.js:12 function"},
{(const void*)w15052, "moonplace.js:24 function"},
{(const void*)w15143, "moontown.js:43 sport"},
{(const void*)w15169, "moontown.js:67 shed"},
{(const void*)w15324, "moonlockview.js:35 sum2"},
{(const void*)w15374, "moonsights.js:56 picnic"},
{(const void*)w15375, "moonsights.js:58 lonesuit"},
{(const void*)w15397, "moonstation.js:68 lampsUnder"},
{(const void*)w15456, "dreamview.js:124 bigdome"},
{(const void*)w15585, "japankit.js:119 high2"},
{(const void*)w15590, "japankit.js:181 seasonHue"},
{(const void*)w15640, "japantokyo.js:190 pierAt"},
{(const void*)w15690, "japanplaces.js:33 function"},
{(const void*)w15811, "japanlittles.js:67 ricework"},
{(const void*)w15821, "japanlittles.js:79 monkwalk"},
{(const void*)w15835, "japanlittles.js:90 yukatas"},
{(const void*)w15872, "japanlittles.js:127 deckbox"},
{(const void*)w15956, "japan.js:43 snow"},
{(const void*)w16072, "coarse.js:9 dryOf"},
{(const void*)w16129, "roofs.js:9 soffit"},
{(const void*)w16208, "rails.js:25 build"},
{(const void*)w16427, "mend.js:6 four2"},
{(const void*)w16672, "moon.js:157 function"},
{(const void*)w16673, "moon.js:157 function"},
{(const void*)w16846, "lineup.js:5 clamp13"},
{(const void*)w16868, "loose.js:28 travel"},
{(const void*)w16943, "scene.js:45 function"},
{(const void*)w16957, "scene.js:60 right"},
{(const void*)w17454, "maker.js:25 function"},
{(const void*)w17570, "moonview.js:71 gates"},
{(const void*)w17679, "fall.js:33 begin"},
{(const void*)w17719, "view.js:14 behind_"},
{(const void*)w17895, "glass.js:46 seen"},
{(const void*)w17947, "scene.js:87 function"},
{(const void*)w17971, "scene.js:140 hot"},
{(const void*)w18058, "scene.js:442 stripes"},
{(const void*)w18152, "crash.js:102 sparks"},
{(const void*)w18193, "ride.js:55 function"},
{(const void*)f18250, "strip.js:99 X"},
{(const void*)w18297, "profile.js:16 add"},
{(const void*)w18419, "link.js:71 traffic"},
{(const void*)w18492, "courses.js:41 function"},
{(const void*)w18506, "eveningroad.js:12 them"},
{(const void*)w18636, "crowd.js:249 drop"},
{(const void*)w18733, "surroundlife.js:67 function"},
{(const void*)w18745, "surroundlife.js:79 function"},
{(const void*)w18841, "surroundlife.js:180 function"},
{(const void*)w18955, "surround.js:90 function"},
{(const void*)w18978, "surround.js:114 function"},
{(const void*)w19001, "surround.js:138 function"},
{(const void*)w19158, "station.js:92 pump"},
{(const void*)f19261, "radio.js:53 G23"},
{(const void*)f19418, "stage.js:117 nm"},
{(const void*)f19501, "venue.js:103 tone3"}, {(const void*)w19501, "venue.js:103 tone3"},
{(const void*)w19624, "roaddock.js:28 yard"},
{(const void*)w19786, "tour.js:59 function"},
{(const void*)w19788, "tour.js:66 waits"},
{(const void*)f19813, "tour.js:103 go4"},
{(const void*)f19868, "tour.js:252 d"},
{(const void*)f19951, "hello.js:31 $2"},
{(const void*)w19973, "hello.js:44 function"},
{(const void*)w20047, "rumble.js:10 can"},
{(const void*)f20052, "rumble.js:17 on14"},
{(const void*)w20073, "others.js:20 fill"},
{(const void*)w20133, "yearday.js:4 monthOf"},
{(const void*)w20167, "story.js:69 log"},
{(const void*)w20254, "story.js:235 act"},
{(const void*)w20273, "story.js:264 only"},
{(const void*)w20387, "story.js:442 none"},
{(const void*)w20389, "story.js:445 tease"},
{(const void*)w20407, "story.js:497 function"},
{(const void*)w20452, "career.js:22 shuffle"},
{(const void*)w20756, "career.js:592 repay"},
{(const void*)w20781, "career.js:622 rent"},
{(const void*)w20783, "career.js:625 ask"},
{(const void*)w20800, "career.js:643 price"},
{(const void*)w21027, "career.js:1072 here"},
{(const void*)w21037, "career.js:1075 scene"},
{(const void*)w21229, "shopway.js:13 strokes2"},
{(const void*)w21236, "shopway.js:22 do"},
{(const void*)w21286, "shopunder.js:23 soles"},
{(const void*)w21395, "shopollie.js:177 function"},
{(const void*)w21485, "shopdrive.js:4 function"},
{(const void*)w21489, "shopdrive.js:7 hex13"},
{(const void*)w21508, "shopdrive.js:63 function"},
{(const void*)w21598, "shophome.js:98 function"},
{(const void*)w21602, "shophome.js:100 function"},
{(const void*)w21641, "shophome.js:137 at"},
{(const void*)w21764, "shopshed.js:149 low7"},
{(const void*)w21797, "shoppaint.js:22 mist4"},
{(const void*)w21883, "shoplife.js:32 function"},
{(const void*)w21902, "shoplife.js:37 function"},
{(const void*)w21945, "shoplife.js:55 function"},
{(const void*)w21963, "shoplife.js:70 seeded"},
{(const void*)w21969, "shopvoice.js:32 constructor"},
{(const void*)g21976, "shopvoice.js:45 take"}, {(const void*)w21976, "shopvoice.js:45 take"},
{(const void*)w22034, "shopsound.js:67 silence"},
{(const void*)f22103, "shop.js:84 low9"},
{(const void*)w22155, "shopview.js:18 function"},
{(const void*)w22332, "firstplaces.js:47 cloth3"},
{(const void*)w22341, "firstplaces.js:68 function"},
{(const void*)w22541, "tin.js:45 skip"},
{(const void*)w22718, "weekcard.js:113 function"},
{(const void*)w22930, "storyart.js:74 FENCE2"},
{(const void*)w23118, "storyart.js:180 tapehands"},
{(const void*)w23120, "storyart.js:180 live"},
{(const void*)w23124, "storyart.js:181 function"},
{(const void*)w23161, "storyart.js:195 function"},
{(const void*)w23165, "storyart.js:196 bikedown"},
{(const void*)w23176, "storyart.js:199 function"},
{(const void*)w23212, "storyart.js:212 menu"},
{(const void*)w23227, "storyart.js:217 tick"},
{(const void*)w23261, "storyart.js:229 what"},
{(const void*)w23333, "roadpages.js:19 PTS"},
{(const void*)w23426, "roadcards.js:66 function"},
{(const void*)w23433, "roadcards.js:72 function"},
{(const void*)w23439, "roadcards.js:78 paid"},
{(const void*)w23499, "careerview.js:12 inUnits"},
{(const void*)w23816, "main.js:239 owe"},
{(const void*)w23855, "main.js:282 function"},
{(const void*)w24041, "main.js:437 function"},
{(const void*)w24104, "main.js:482 function"},
{(const void*)w24151, "main.js:547 function"},
{(const void*)f24199, "main.js:559 say6"},
{(const void*)w24240, "main.js:621 first3"},
{(const void*)w24304, "main.js:637 nav"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
