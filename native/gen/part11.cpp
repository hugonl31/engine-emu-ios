#include "game.hpp"
// V5 10817
double f73(Value y_9146) { 
return (((num(y_9146) / 26.0) + 1.0) / 2.0);
}
// put7 19806
Value f197(Value p_10018, Value col_10019, Value o_10013, Value c2_10010) { 
(void)({ const Value t2780 = ({ const Value t2779 = get(o_10013, NM(212), SITE(1312)); truthy(t2779) ? t2779 : col_10019; }); set(c2_10010, NM(27), t2780, SITE(1313)); t2780; });
(void)({ const Value t2781 = c2_10010; ({ const Value t2782[] = {p_10018}; invoke(t2781, NM(204), SITE(1314), t2782, uint32_t(1)); }); });
return undefined;
}
// function 23935
Value w298(const Call& c) { (void)c;     Value f3_10708 = c[0]; 
return Value((!equal(get(f3_10708, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10708, NM(83), SITE(2092)), TX(297))));
}
// function 24100
Value w310(const Call& c) { (void)c;     Value h4_10814 = c[0]; 
return ({ const Value t4362[] = {h4_10814, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// dressed 37983
Value f400(Value land2_11402, Value n3_11403, Value q2_11404) { Globals& G = *now_; if (missing(q2_11404)) q2_11404 = Value(object()); 
Value P15_11405 = ({ const Value t6081 = get(land2_11402, NM(200), SITE(3733)); truthy(t6081) ? t6081 : Value(object()); }); Value h4_11406 = Value(function(w401, "h4", 1, {n3_11403, land2_11402}, 2)); bool hot3_11408 = less(({ const Value t6082 = get(q2_11404, NM(490), SITE(3734)); !t6082.none() ? t6082 : Value(15.0); }), Value(21.0), 1); bool cold3_11409 = less(({ const Value t6083 = get(q2_11404, NM(490), SITE(3735)); !t6083.none() ? t6083 : Value(15.0); }), Value(8.0), 0); bool she_11410 = (Jmod(num(n3_11403), 2.0) == 1.0); bool kid3_11411 = (Jmod(num(n3_11403), 8.0) == 7.0); bool old3_11412 = (Jmod(num(n3_11403), 8.0) == 4.0);
Value o_11413 = made(SHAPE(62), {f402((kid3_11411 ? G.BRIGHT_1052 : ({ const Value t6084 = get(P15_11405, NM(459), SITE(3736)); truthy(t6084) ? t6084 : G.TOP_1048; })), 1.0, h4_11406, n3_11403, land2_11402), f402(({ const Value t6085 = get(P15_11405, NM(258), SITE(3737)); truthy(t6085) ? t6085 : G.LEGS_1049; }), 2.0, h4_11406, n3_11403, land2_11402), (old3_11412 ? TX(502) : f402(({ const Value t6086 = get(P15_11405, NM(283), SITE(3738)); truthy(t6086) ? t6086 : G.HAIR_1050; }), 3.0, h4_11406, n3_11403, land2_11402)), f402(({ const Value t6087 = get(P15_11405, NM(284), SITE(3739)); truthy(t6087) ? t6087 : G.SKIN_1051; }), 4.0, h4_11406, n3_11403, land2_11402), f402(listed({TX(503), TX(504), TX(505)}), 5.0, h4_11406, n3_11403, land2_11402), Value((kid3_11411 ? 0.66 : ((she_11410 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f401(Value(6.0), n3_11403, land2_11402))))))), Value(she_11410)});
if (she_11410) {
{
(void)({ const double t6088 = 1.0; put(o_11413, (less(f401(Value(7.0), n3_11403, land2_11402), Value(0.4), 0) ? TX(506) : (less(f401(Value(7.0), n3_11403, land2_11402), Value(0.7), 0) ? TX(507) : TX(508))), Value(t6088)); t6088; });
if ((({ Value t6089 = f401(Value(8.0), n3_11403, land2_11402); less(t6089, Value((equal(get(land2_11402, NM(80), SITE(3740)), TX(493)) ? 0.75 : 0.4)), 0); }) && !kid3_11411)) {
{
(void)({ const double t6090 = (0.6 + (0.35 * num(f401(Value(9.0), n3_11403, land2_11402)))); set(o_11413, NM(151), Value(t6090), SITE(3741)); t6090; });
(void)({ const Value t6091 = ((equal(get(land2_11402, NM(80), SITE(3743)), TX(493)) || hot3_11408) ? f402(G.BRIGHT_1052, 10.0, h4_11406, n3_11403, land2_11402) : get(o_11413, NM(258), SITE(3742))); set(o_11413, NM(258), t6091, SITE(3744)); t6091; });
}
}
}
} else {
if ((less(f401(Value(7.0), n3_11403, land2_11402), Value(0.2), 0) && !kid3_11411)) {
(void)({ const double t6092 = 1.0; set(o_11413, NM(506), Value(t6092), SITE(3745)); t6092; });
}
}
if ((hot3_11408 && !old3_11412)) {
{
(void)({ const double t6093 = 1.0; set(o_11413, NM(466), Value(t6093), SITE(3746)); t6093; });
if ((!truthy(get(o_11413, NM(151), SITE(3747))) && less(f401(Value(11.0), n3_11403, land2_11402), Value(0.45), 0))) {
(void)({ const double t6094 = 1.0; set(o_11413, NM(462), Value(t6094), SITE(3748)); t6094; });
}
}
}
if (cold3_11409) {
{
(void)({ const double t6095 = 0.25; set(o_11413, NM(507), Value(t6095), SITE(3749)); t6095; });
if (less(f401(Value(12.0), n3_11403, land2_11402), Value(0.6), 0)) {
{
(void)({ const double t6096 = 3.0; set(o_11413, NM(297), Value(t6096), SITE(3750)); t6096; });
(void)({ const Value t6097 = f402(G.BRIGHT_1052, 13.0, h4_11406, n3_11403, land2_11402); set(o_11413, NM(469), t6097, SITE(3751)); t6097; });
}
}
}
} else {
if (less(f401(Value(12.0), n3_11403, land2_11402), Value(0.22), 0)) {
{
(void)({ const double t6098 = ((equal(get(land2_11402, NM(80), SITE(3752)), TX(509)) && less(f401(Value(14.0), n3_11403, land2_11402), Value(0.5), 0)) ? 6.0 : (less(f401(Value(14.0), n3_11403, land2_11402), Value(0.6), 0) ? 1.0 : 2.0)); set(o_11413, NM(297), Value(t6098), SITE(3753)); t6098; });
(void)({ const Value t6099 = (equal(get(o_11413, NM(297), SITE(3754)), Value(6.0)) ? TX(510) : f402(G.BRIGHT_1052, 13.0, h4_11406, n3_11403, land2_11402)); set(o_11413, NM(469), t6099, SITE(3755)); t6099; });
}
}
}
if (truthy(get(q2_11404, NM(504), SITE(3756)))) {
(void)({ Value t6100 = get(q2_11404, NM(504), SITE(3757)); Value t6101 = made(SHAPE(63), {Value(she_11410), Value(kid3_11411), Value(old3_11412), Value(hot3_11408), Value(cold3_11409)}); f377(o_11413, t6100, h4_11406, t6101, G.BRIGHT_1052); });
}
if ((less(f401(Value(15.0), n3_11403, land2_11402), Value(0.3), 0) && !kid3_11411)) {
{
(void)({ const double t6102 = 1.0; set(o_11413, NM(508), Value(t6102), SITE(3758)); t6102; });
(void)({ const Value t6103 = f402(G.TOP_1048, 16.0, h4_11406, n3_11403, land2_11402); set(o_11413, NM(509), t6103, SITE(3759)); t6103; });
}
}
if (less(f401(Value(17.0), n3_11403, land2_11402), Value(0.22), 0)) {
{
(void)({ const Value t6104 = f402(G.TOP_1048, 18.0, h4_11406, n3_11403, land2_11402); set(o_11413, NM(510), t6104, SITE(3760)); t6104; });
(void)({ const Value t6105 = TX(511); set(o_11413, NM(84), t6105, SITE(3761)); t6105; });
}
}
if ((less(({ const Value t6106 = get(q2_11404, NM(489), SITE(3762)); truthy(t6106) ? t6106 : Value(0.0); }), Value(0.25), 1) && less(f401(Value(19.0), n3_11403, land2_11402), Value(0.62), 0))) {
{
(void)({ const double t6107 = 1.0; set(o_11413, NM(511), Value(t6107), SITE(3763)); t6107; });
(void)({ const Value t6108 = TX(512); set(o_11413, NM(84), t6108, SITE(3764)); t6108; });
(void)({ const Value t6109 = f402(listed({TX(513), TX(514), TX(515), TX(516), TX(517)}), 20.0, h4_11406, n3_11403, land2_11402); set(o_11413, NM(512), t6109, SITE(3765)); t6109; });
}
}
return o_11413;
}
// function 38100
Value w410(const Call& c) { (void)c;   const Value c2_11417 = c.fn->held_()[0];  const Value t6179 = listOf(c[0]); Value x_11479 = element(t6179, 0.0); Value y_11480 = element(t6179, 1.0); Value i_11481 = c[1]; 
return (truthy(i_11481) ? ({ const Value t6180 = c2_11417; ({ const Value t6181[] = {x_11479, y_11480}; invoke(t6180, NM(276), SITE(3842), t6181, uint32_t(2)); }); }) : ({ const Value t6182 = c2_11417; ({ const Value t6183[] = {x_11479, y_11480}; invoke(t6182, NM(326), SITE(3843), t6183, uint32_t(2)); }); }));
}
// over25 39387
Value f446(Value k_11724, Value light5_11725, Value c2_11714, Value O2_11716, Value was_11717) { 
Value own9_11726 = (truthy(({ const Value t6508 = get(get(global(NM(50), SITE(4083)), NM(545), SITE(4084)), NM(546), SITE(4085)); ({ const Value t6509[] = {c2_11714, k_11724}; invoke(t6508, NM(516), SITE(4086), t6509, uint32_t(2)); }); })) ? element(c2_11714, k_11724) : null);
(void)f445(k_11724, Value(function(w447, "", 0, {own9_11726, O2_11716, k_11724, light5_11725}, 0)), c2_11714, was_11717);
return undefined;
}
// put7 39844
Value f506(Value l_12085, Value q2_12086, double al_12087, Value c2_11882, Value X_11893, Value a2_12066, double T7_12074, Value Y_11894, Value b_12067, Value css12_11883, Value x_11889, Box* ox_11899, double m3_11887, Value dir_11888, double y_11890) { 
if ((!truthy(({ Value t7054; t7054 = ({ const Value t7055 = l_12085; if (t7055.none()) goto L7053; lengthOf(t7055, SITE(4368)); }); L7053: t7054; })) || (al_12087 < 0.03))) {
return undefined;
}
(void)({ const Value t7056 = c2_11882; invoke(t7056, NM(119), SITE(4369), nullptr, uint32_t(0)); });
for (Walk t7057(l_12085); t7057.next();) { Value p_12088 = t7057.now();
{ double e_12089 = 0.0;
for (; ({ double t7059 = e_12089; less(Value(t7059), lengthOf(p_12088, SITE(4370)), 0); }); (e_12089 = (e_12089 + 1.0))) {
(void)({ const Value t7060 = c2_11882; const Value t7061 = element(t7060, (truthy(e_12089) ? TX(257) : TX(258))); ({ const Value t7062[] = {({ Value t7063 = f478(a2_12066, x_11889, ox_11899, m3_11887, dir_11888); add(t7063, Value((num(element(element(p_12088, e_12089), 0.0)) * T7_12074))); }), Value(({ double t7064 = f479(b_12067, y_11890, m3_11887); (t7064 - (num(element(element(p_12088, e_12089), 1.0)) * T7_12074)); }))}; call(t7061, t7060, t7062, uint32_t(2)); }); });
} }
}
(void)({ const Value t7066 = ({ const Value t7065[] = {q2_12086, Value(al_12087)}; call(css12_11883, undefined, t7065, uint32_t(2)); }); set(c2_11882, NM(27), t7066, SITE(4371)); t7066; });
(void)({ const Value t7067 = c2_11882; invoke(t7067, NM(204), SITE(4372), nullptr, uint32_t(0)); });
return undefined;
}
// function 40918
Value w543(const Call& c) { (void)c;     Value p_12523 = c[0]; 
return element(p_12523, 1.0);
}
// church 42800
Value f589(Value K2_12859, Value x_12860, Value y_12861, Value m3_12862, Value o_12863) { Globals& G = *now_; 
const Value t8653 = K2_12859; needObject(t8653); Value c2_12864 = get(t8653, NM(186), SITE(5395)); Value css12_12865 = get(t8653, NM(555), SITE(5396)); Value mixc18_12866 = get(t8653, NM(556), SITE(5397)); Value L5_12867 = get(t8653, NM(207), SITE(5398)); Value mat5_12869 = ({ const Value t8655 = get(o_12863, NM(559), SITE(5399)); truthy(t8655) ? t8655 : ({ const Value t8654[] = {K2_12859}; call(G.near2_1345, undefined, t8654, uint32_t(1)); }); }); Value fl_12870 = ({ const Value t8656 = L5_12867; ({ const Value t8657[] = {f590(12.0, o_12863)}; invoke(t8656, NM(577), SITE(5400), t8657, uint32_t(1)); }); }); Value wall6_12871 = ({ const Value t8658[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12869, undefined, t8658, uint32_t(1)); }); double top3_12872 = (15.0 + (5.0 * num(f590(1.0, o_12863)))); double w_12873 = 4.4; Value onion2_12874 = ({ const Value t8659 = get(o_12863, NM(638), SITE(5401)); !t8659.none() ? t8659 : Value(less(f590(2.0, o_12863), Value(0.5), 0)); }); Value cap5_12875 = ({ const Value t8660[] = {(truthy(onion2_12874) ? (less(f590(3.0, o_12863), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12869, undefined, t8660, uint32_t(1)); }); Value ink2_12878 = ({ const Value t8661 = get(o_12863, NM(190), SITE(5402)); truthy(t8661) ? t8661 : get(K2_12859, NM(190), SITE(5403)); }); bool snow2_12879 = less(get(K2_12859, NM(613), SITE(5404)), Value(0.3), 1);
(void)({ const Value t8662 = ink2_12878; set(c2_12864, NM(289), t8662, SITE(5405)); t8662; });
(void)({ const double t8663 = (less(m3_12862, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12864, NM(290), Value(t8663), SITE(5406)); t8663; });

(void)({ const Value t8664 = c2_12864; invoke(t8664, NM(119), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = c2_12864; ({ const Value t8666[] = {f591((w_12873 - 0.3), x_12860, m3_12862), Value(f592(6.4, y_12861, m3_12862)), Value((15.0 * num(m3_12862))), Value((6.8 * num(m3_12862)))}; invoke(t8665, NM(120), SITE(5408), t8666, uint32_t(4)); }); });
(void)f593(wall6_12871, c2_12864, wall6_12871, fl_12870, css12_12865);
(void)({ const Value t8667 = c2_12864; invoke(t8667, NM(119), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8668 = c2_12864; ({ const Value t8669[] = {f591((w_12873 - 0.4), x_12860, m3_12862), Value(f592(6.2, y_12861, m3_12862))}; invoke(t8668, NM(326), SITE(5410), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_12864; ({ const Value t8671[] = {f591(w_12873, x_12860, m3_12862), Value(f592(11.4, y_12861, m3_12862))}; invoke(t8670, NM(276), SITE(5411), t8671, uint32_t(2)); }); });
(void)({ const Value t8672 = c2_12864; ({ const Value t8673[] = {f591((w_12873 + 13.0), x_12860, m3_12862), Value(f592(11.4, y_12861, m3_12862))}; invoke(t8672, NM(276), SITE(5412), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_12864; ({ const Value t8675[] = {f591((w_12873 + 15.4), x_12860, m3_12862), Value(f592(6.2, y_12861, m3_12862))}; invoke(t8674, NM(276), SITE(5413), t8675, uint32_t(2)); }); });
(void)f593((snow2_12879 ? ({ const Value t8676[] = {({ const Value t8677[] = {get(L5_12867, NM(104), SITE(5414)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12867, NM(576), SITE(5415))))))}; call(mixc18_12866, undefined, t8677, uint32_t(3)); })}; call(css12_12865, undefined, t8676, uint32_t(1)); }) : ({ const Value t8678[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12869, undefined, t8678, uint32_t(1)); })), c2_12864, wall6_12871, fl_12870, css12_12865);
if (less(m3_12862, Value(0.8), 1)) {
{
(void)({ const Value t8686 = ({ const Value t8679[] = {({ const Value t8680[] = {({ const Value t8681[] = {({ const Value t8682 = L5_12867; ({ const Value t8683[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8682, NM(193), SITE(5416), t8683, uint32_t(1)); }); }), get(L5_12867, NM(104), SITE(5417)), Value(0.3)}; call(mixc18_12866, undefined, t8681, uint32_t(3)); }), G.WARM7_1340, Value((0.7 * num(({ const Value t8684 = L5_12867; ({ const Value t8685[] = {f590(13.0, o_12863), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8684, NM(220), SITE(5418), t8685, uint32_t(4)); }); }))))}; call(mixc18_12866, undefined, t8680, uint32_t(3)); })}; call(css12_12865, undefined, t8679, uint32_t(1)); }); set(c2_12864, NM(27), t8686, SITE(5419)); t8686; });
{ double e_12886 = 0.0;
for (; (e_12886 < 4.0); (e_12886 = (e_12886 + 1.0))) {
{
(void)({ const Value t8688 = c2_12864; invoke(t8688, NM(119), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_12864; ({ const Value t8690[] = {f591(((w_12873 + 2.0) + (e_12886 * 3.2)), x_12860, m3_12862), Value(f592(4.0, y_12861, m3_12862)), Value((0.9 * num(m3_12862))), Value((2.4 * num(m3_12862)))}; invoke(t8689, NM(120), SITE(5421), t8690, uint32_t(4)); }); });
(void)({ const Value t8691 = c2_12864; ({ const Value t8692[] = {f591(((w_12873 + 2.45) + (e_12886 * 3.2)), x_12860, m3_12862), Value(f592(4.0, y_12861, m3_12862)), Value((0.45 * num(m3_12862))), Value(M_PI), Value(0.0)}; invoke(t8691, NM(275), SITE(5422), t8692, uint32_t(5)); }); });
(void)({ const Value t8693 = c2_12864; invoke(t8693, NM(204), SITE(5423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8694 = c2_12864; invoke(t8694, NM(119), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = c2_12864; ({ const Value t8696[] = {f591(0.0, x_12860, m3_12862), Value(f592(top3_12872, y_12861, m3_12862)), Value((w_12873 * num(m3_12862))), Value(((top3_12872 + 0.4) * num(m3_12862)))}; invoke(t8695, NM(120), SITE(5425), t8696, uint32_t(4)); }); });
(void)f593(wall6_12871, c2_12864, wall6_12871, fl_12870, css12_12865);
(void)({ const Value t8697 = c2_12864; invoke(t8697, NM(119), SITE(5426), nullptr, uint32_t(0)); });
if (truthy(onion2_12874)) {
{
(void)({ const Value t8698 = c2_12864; ({ const Value t8699[] = {f591((-0.4), x_12860, m3_12862), Value(f592(top3_12872, y_12861, m3_12862))}; invoke(t8698, NM(326), SITE(5427), t8699, uint32_t(2)); }); });
(void)({ const Value t8700 = c2_12864; ({ const Value t8701[] = {f591((w_12873 + 0.4), x_12860, m3_12862), Value(f592(top3_12872, y_12861, m3_12862))}; invoke(t8700, NM(276), SITE(5428), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_12864; ({ const Value t8703[] = {f591((w_12873 - 0.3), x_12860, m3_12862), Value(f592((top3_12872 + 0.8), y_12861, m3_12862))}; invoke(t8702, NM(276), SITE(5429), t8703, uint32_t(2)); }); });
(void)({ const Value t8704 = c2_12864; ({ const Value t8705[] = {f591((w_12873 + 1.2), x_12860, m3_12862), Value(f592((top3_12872 + 2.6), y_12861, m3_12862)), f591((w_12873 - 0.2), x_12860, m3_12862), Value(f592((top3_12872 + 4.0), y_12861, m3_12862)), f591(((w_12873 / 2.0) + 0.45), x_12860, m3_12862), Value(f592((top3_12872 + 4.9), y_12861, m3_12862))}; invoke(t8704, NM(338), SITE(5430), t8705, uint32_t(6)); }); });
(void)({ const Value t8706 = c2_12864; ({ const Value t8707[] = {f591(((w_12873 / 2.0) + 0.5), x_12860, m3_12862), Value(f592((top3_12872 + 6.0), y_12861, m3_12862))}; invoke(t8706, NM(276), SITE(5431), t8707, uint32_t(2)); }); });
(void)({ const Value t8708 = c2_12864; ({ const Value t8709[] = {f591(((w_12873 / 2.0) + 1.0), x_12860, m3_12862), Value(f592((top3_12872 + 6.8), y_12861, m3_12862)), f591(((w_12873 / 2.0) + 0.3), x_12860, m3_12862), Value(f592((top3_12872 + 7.4), y_12861, m3_12862)), f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592((top3_12872 + 9.2), y_12861, m3_12862))}; invoke(t8708, NM(338), SITE(5432), t8709, uint32_t(6)); }); });
(void)({ const Value t8710 = c2_12864; ({ const Value t8711[] = {f591(((w_12873 / 2.0) - 0.3), x_12860, m3_12862), Value(f592((top3_12872 + 7.4), y_12861, m3_12862)), f591(((w_12873 / 2.0) - 1.0), x_12860, m3_12862), Value(f592((top3_12872 + 6.8), y_12861, m3_12862)), f591(((w_12873 / 2.0) - 0.5), x_12860, m3_12862), Value(f592((top3_12872 + 6.0), y_12861, m3_12862))}; invoke(t8710, NM(338), SITE(5433), t8711, uint32_t(6)); }); });
(void)({ const Value t8712 = c2_12864; ({ const Value t8713[] = {f591(((w_12873 / 2.0) - 0.45), x_12860, m3_12862), Value(f592((top3_12872 + 4.9), y_12861, m3_12862))}; invoke(t8712, NM(276), SITE(5434), t8713, uint32_t(2)); }); });
(void)({ const Value t8714 = c2_12864; ({ const Value t8715[] = {f591(0.2, x_12860, m3_12862), Value(f592((top3_12872 + 4.0), y_12861, m3_12862)), f591((-1.2), x_12860, m3_12862), Value(f592((top3_12872 + 2.6), y_12861, m3_12862)), f591(0.3, x_12860, m3_12862), Value(f592((top3_12872 + 0.8), y_12861, m3_12862))}; invoke(t8714, NM(338), SITE(5435), t8715, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8716 = c2_12864; ({ const Value t8717[] = {f591((-0.5), x_12860, m3_12862), Value(f592(top3_12872, y_12861, m3_12862))}; invoke(t8716, NM(326), SITE(5436), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_12864; ({ const Value t8719[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592(((top3_12872 + 12.0) + (5.0 * num(f590(4.0, o_12863)))), y_12861, m3_12862))}; invoke(t8718, NM(276), SITE(5437), t8719, uint32_t(2)); }); });
(void)({ const Value t8720 = c2_12864; ({ const Value t8721[] = {f591((w_12873 + 0.5), x_12860, m3_12862), Value(f592(top3_12872, y_12861, m3_12862))}; invoke(t8720, NM(276), SITE(5438), t8721, uint32_t(2)); }); });
}
}
(void)f593(cap5_12875, c2_12864, wall6_12871, fl_12870, css12_12865);
double tip2_12881 = (truthy(onion2_12874) ? (top3_12872 + 9.2) : ((top3_12872 + 12.0) + (5.0 * num(f590(4.0, o_12863)))));
(void)({ const Value t8722 = c2_12864; invoke(t8722, NM(119), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8723 = c2_12864; ({ const Value t8724[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592(tip2_12881, y_12861, m3_12862))}; invoke(t8723, NM(326), SITE(5440), t8724, uint32_t(2)); }); });
(void)({ const Value t8725 = c2_12864; ({ const Value t8726[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592((tip2_12881 + 1.7), y_12861, m3_12862))}; invoke(t8725, NM(276), SITE(5441), t8726, uint32_t(2)); }); });
if (less(m3_12862, Value(1.2), 1)) {
{
(void)({ const Value t8727 = c2_12864; ({ const Value t8728[] = {f591(((w_12873 / 2.0) - 0.5), x_12860, m3_12862), Value(f592((tip2_12881 + 1.1), y_12861, m3_12862))}; invoke(t8727, NM(326), SITE(5442), t8728, uint32_t(2)); }); });
(void)({ const Value t8729 = c2_12864; ({ const Value t8730[] = {f591(((w_12873 / 2.0) + 0.5), x_12860, m3_12862), Value(f592((tip2_12881 + 1.1), y_12861, m3_12862))}; invoke(t8729, NM(276), SITE(5443), t8730, uint32_t(2)); }); });
}
}
(void)({ const Value t8731 = c2_12864; invoke(t8731, NM(291), SITE(5444), nullptr, uint32_t(0)); });
if (less(m3_12862, Value(1.0), 1)) {
{
(void)({ const Value t8732 = c2_12864; invoke(t8732, NM(119), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8733 = c2_12864; ({ const Value t8734[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592((top3_12872 - 2.0), y_12861, m3_12862)), Value((1.1 * num(m3_12862))), Value(0.0), Value(G.TAU12_1338)}; invoke(t8733, NM(275), SITE(5446), t8734, uint32_t(5)); }); });
(void)({ const Value t8736 = ({ const Value t8735[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12869, undefined, t8735, uint32_t(1)); }); set(c2_12864, NM(27), t8736, SITE(5447)); t8736; });
(void)({ const Value t8737 = c2_12864; invoke(t8737, NM(204), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const double t8738 = 0.7; set(c2_12864, NM(290), Value(t8738), SITE(5449)); t8738; });
(void)({ const Value t8739 = c2_12864; invoke(t8739, NM(291), SITE(5450), nullptr, uint32_t(0)); });
double t_12887 = ({ double t8740 = (num(get(get(K2_12859, NM(268), SITE(5451)), NM(174), SITE(5452))) / 12.0); (t8740 * G.TAU12_1338); }); double u_12888 = ({ Value t8741 = get(get(K2_12859, NM(268), SITE(5453)), NM(174), SITE(5454)); (num(t8741) * G.TAU12_1338); });
(void)({ const Value t8742 = c2_12864; invoke(t8742, NM(119), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8743 = c2_12864; ({ const Value t8744[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592((top3_12872 - 2.0), y_12861, m3_12862))}; invoke(t8743, NM(326), SITE(5456), t8744, uint32_t(2)); }); });
(void)({ const Value t8745 = c2_12864; ({ const Value t8746[] = {({ Value t8747 = f591((w_12873 / 2.0), x_12860, m3_12862); add(t8747, Value(((std::sin(t_12887) * 0.6) * num(m3_12862)))); }), Value(({ double t8748 = f592((top3_12872 - 2.0), y_12861, m3_12862); (t8748 - ((std::cos(t_12887) * 0.6) * num(m3_12862))); }))}; invoke(t8745, NM(276), SITE(5457), t8746, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_12864; ({ const Value t8750[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592((top3_12872 - 2.0), y_12861, m3_12862))}; invoke(t8749, NM(326), SITE(5458), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_12864; ({ const Value t8752[] = {({ Value t8753 = f591((w_12873 / 2.0), x_12860, m3_12862); add(t8753, Value(((std::sin(u_12888) * 0.9) * num(m3_12862)))); }), Value(({ double t8754 = f592((top3_12872 - 2.0), y_12861, m3_12862); (t8754 - ((std::cos(u_12888) * 0.9) * num(m3_12862))); }))}; invoke(t8751, NM(276), SITE(5459), t8752, uint32_t(2)); }); });
(void)({ const Value t8755 = TX(565); set(c2_12864, NM(289), t8755, SITE(5460)); t8755; });
(void)({ const Value t8756 = c2_12864; invoke(t8756, NM(291), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8757 = ink2_12878; set(c2_12864, NM(289), t8757, SITE(5462)); t8757; });
(void)({ const Value t8762 = ({ const Value t8758[] = {({ const Value t8759[] = {({ const Value t8760 = L5_12867; ({ const Value t8761[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8760, NM(193), SITE(5463), t8761, uint32_t(1)); }); }), get(L5_12867, NM(104), SITE(5464)), Value(0.3)}; call(mixc18_12866, undefined, t8759, uint32_t(3)); })}; call(css12_12865, undefined, t8758, uint32_t(1)); }); set(c2_12864, NM(27), t8762, SITE(5465)); t8762; });
(void)({ const Value t8763 = c2_12864; ({ const Value t8764[] = {f591(((w_12873 / 2.0) - 0.5), x_12860, m3_12862), Value(f592((top3_12872 - 4.0), y_12861, m3_12862)), m3_12862, Value((1.7 * num(m3_12862)))}; invoke(t8763, NM(46), SITE(5466), t8764, uint32_t(4)); }); });
(void)({ const Value t8765 = c2_12864; invoke(t8765, NM(119), SITE(5467), nullptr, uint32_t(0)); });
(void)({ const Value t8766 = c2_12864; ({ const Value t8767[] = {f591(((w_12873 / 2.0) - 0.7), x_12860, m3_12862), Value(f592(2.0, y_12861, m3_12862)), Value((1.4 * num(m3_12862))), Value((2.4 * num(m3_12862)))}; invoke(t8766, NM(120), SITE(5468), t8767, uint32_t(4)); }); });
(void)({ const Value t8768 = c2_12864; ({ const Value t8769[] = {f591((w_12873 / 2.0), x_12860, m3_12862), Value(f592(2.0, y_12861, m3_12862)), Value((0.7 * num(m3_12862))), Value(M_PI), Value(0.0)}; invoke(t8768, NM(275), SITE(5469), t8769, uint32_t(5)); }); });
(void)({ const Value t8771 = ({ const Value t8770[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12869, undefined, t8770, uint32_t(1)); }); set(c2_12864, NM(27), t8771, SITE(5470)); t8771; });
(void)({ const Value t8772 = c2_12864; invoke(t8772, NM(204), SITE(5471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48529
Value w666(const Call& c) { (void)c;     Value i_13424 = c[0]; 
return Value(less(get(i_13424, NM(103), SITE(6165)), Value(4000.0), 1));
}
// levelOf2 48578
Value f755(Value c2_13891, Box* REG_13433, Box* seed2_13430) { Globals& G = *now_; 
Value R6_13892 = element(REG_13433->v, get(c2_13891, NM(199), SITE(6724)));
return (truthy(({ const Value t10774 = ({ const Value t10773 = get(R6_13892, NM(699), SITE(6729)); truthy(t10773) ? t10773 : get(R6_13892, NM(701), SITE(6730)); }); truthy(t10774) ? t10774 : get(R6_13892, NM(90), SITE(6731)); })) ? get(R6_13892, NM(702), SITE(6725)) : Value(({ Value t10772 = get(R6_13892, NM(702), SITE(6726)); (num(t10772) * num(({ const Value t10770[] = {Value(0.8), Value(1.25), ({ const Value t10771[] = {seed2_13430->v, Value(31.0), get(c2_13891, NM(632), SITE(6727)), get(c2_13891, NM(495), SITE(6728))}; call(G.hash_268, undefined, t10771, uint32_t(4)); })}; call(G.mix3_265, undefined, t10770, uint32_t(3)); }))); })));
}
// could 48600
Value f771(Value j_13927, Value key7_13928, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return ({ const Value t10827 = f746(j_13927, journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10828[] = {Value(function(w772, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13433), 0), key7_13928}, 2))}; invoke(t10827, NM(70), SITE(6761), t10828, uint32_t(1)); }); });
}
// function 58460
Value w1092(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15417 = c.fn->held_()[1]; const Value base11_15439 = c.fn->held_()[2]; const Value other2_15441 = c.fn->held_()[3]; const Value pat_15440 = c.fn->held_()[4]; const bool fine2_15431 = truthy(c.fn->held_()[5]); const bool close3_15433 = truthy(c.fn->held_()[6]); const Value id_15428 = c.fn->held_()[7]; const Value given3_15438 = c.fn->held_()[8]; const Value suit2_15436 = c.fn->held_()[9]; const double drop4_15463 = num(c.fn->held_()[10]); const Value q2_15422 = c.fn->held_()[11]; const Value o_15421 = c.fn->held_()[12]; const double m3_15425 = num(c.fn->held_()[13]);   
return ({ const Value t15257[] = {c2_15416->v, glue({name_15417, TX(254), base11_15439, TX(254), other2_15441, TX(254), pat_15440, TX(254), Value(fine2_15431), Value(close3_15433), TX(254), Value(Jmod(num(id_15428), 997.0)), TX(254), Value((truthy(given3_15438) ? 1.0 : 0.0)), (truthy(suit2_15436) ? TX(295) : TX(2)), TX(254), ({ const Value t15258 = Value(drop4_15463); ({ const Value t15259[] = {Value(2.0)}; invoke(t15258, NM(437), SITE(9713), t15259, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1090(Value(function(w1093, "", 0, {base11_15439, Value(reinterpret_cast<uint64_t>(c2_15416), 0), q2_15422, Value(fine2_15431), suit2_15436, pat_15440, other2_15441, id_15428, o_15421, Value(drop4_15463), Value(close3_15433), Value(m3_15425)}, 2)), c2_15416)}; call(G.still5_1884, undefined, t15257, uint32_t(4)); });
}
// function 63930
Value w1339(const Call& c) { (void)c;     Value a2_17366 = c[0]; 
return ({ const Value t20568 = a2_17366; ({ const Value t20569[] = {TX(497), Value(4.0)}; invoke(t20568, NM(1131), SITE(12977), t20569, uint32_t(2)); }); });
}
// function 63968
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17377 = c[0]; 
Value l_17378 = ({ const Value t20658[] = {S44_17377, TX(1398), ({ const Value t20659 = S44_17377; ({ const Value t20660[] = {Value(3.0), Value(4.0)}; invoke(t20659, NM(1128), SITE(13039), t20660, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20658, uint32_t(3)); });
(void)(co_await Each{({ const Value t20661 = S44_17377; ({ Arr* t20662 = array(1); spread(t20662, ({ const Value t20663 = l_17378; ({ const Value t20664[] = {Value(function(w1344, "", 2, {S44_17377}, 2))}; invoke(t20663, NM(16), SITE(13040), t20664, uint32_t(1)); }); })); const Value t20662r = invoke(t20661, NM(292), SITE(13041), t20662->a, uint32_t(t20662->n)); keep(t20662); t20662r; }); })});
(void)({ const Value t20665 = l_17378; ({ const Value t20666[] = {Value(function(w1345, "", 2, {l_17378}, 2))}; invoke(t20665, NM(21), SITE(13042), t20666, uint32_t(1)); }); });
{ double r4_17383 = 0.0;
for (; (r4_17383 < 4.0); (r4_17383 = (r4_17383 + 1.0))) {
{
(void)(co_await Each{({ const Value t20668 = S44_17377; ({ Arr* t20669 = array(1); spread(t20669, ({ const Value t20670 = l_17378; ({ const Value t20671[] = {Value(function(w1346, "", 1, {S44_17377}, 2))}; invoke(t20670, NM(16), SITE(13043), t20671, uint32_t(1)); }); })); const Value t20669r = invoke(t20668, NM(292), SITE(13044), t20669->a, uint32_t(t20669->n)); keep(t20669); t20669r; }); })});
if (truthy(({ const Value t20672 = S44_17377; ({ const Value t20673[] = {Value(0.5)}; invoke(t20672, NM(124), SITE(13045), t20673, uint32_t(1)); }); }))) {
(void)({ const Value t20674 = S44_17377; ({ const Value t20675[] = {TX(1180), Value((-18.0)), element(l_17378, 0.0)}; invoke(t20674, NM(1113), SITE(13046), t20675, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20678 = get(S44_17377, NM(1062), SITE(13047)); !truthy(t20678) ? t20678 : ({ const Value t20676 = S44_17377; ({ const Value t20677[] = {Value(0.6)}; invoke(t20676, NM(124), SITE(13048), t20677, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20679 = element(l_17378, 0.0); ({ const Value t20680[] = {TX(1261), Value(2.0), made(SHAPE(272), {Value((({ Value t20681 = get(get(S44_17377, NM(1062), SITE(13049)), NM(7), SITE(13050)); less(t20681, get(element(l_17378, 0.0), NM(7), SITE(13051)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20679, NM(1131), SITE(13052), t20680, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20682 = S44_17377; ({ Arr* t20683 = array(1); spread(t20683, ({ const Value t20684 = l_17378; ({ const Value t20685[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t20684, NM(16), SITE(13053), t20685, uint32_t(1)); }); })); const Value t20683r = invoke(t20682, NM(292), SITE(13054), t20683->a, uint32_t(t20683->n)); keep(t20683); t20683r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64046
Value w1361(const Call& c) { (void)c;     Value a2_17416 = c[0]; 
return Value(({ const double t20839 = (-1.0); set(a2_17416, NM(370), Value(t20839), SITE(13160)); t20839; }));
}
// function 64065
Value w1370(const Call& c) { (void)c;     Value S44_17427 = c[0]; 
return ({ Obj* t20884 = object(3); copyInto(t20884, ({ const Value t20885 = S44_17427; ({ const Value t20886[] = {TX(1119)}; invoke(t20885, NM(425), SITE(13184), t20886, uint32_t(1)); }); })); t20884->put(NM(286), Value(1.0)); t20884->put(NM(460), ({ const Value t20887 = S44_17427; ({ const Value t20888[] = {TX(1416), TX(1417)}; invoke(t20887, NM(1128), SITE(13185), t20888, uint32_t(2)); }); })); Value{t20884}; });
}
// function 64458
Value w1428(const Call& c) { (void)c;     Value S44_17550 = c[0]; 
return ({ Obj* t21678 = object(5); copyInto(t21678, ({ const Value t21679 = S44_17550; ({ const Value t21680[] = {TX(1119)}; invoke(t21679, NM(425), SITE(13747), t21680, uint32_t(1)); }); })); t21678->put(NM(297), Value(2.0)); t21678->put(NM(469), TX(1476)); t21678->put(NM(286), Value(1.0)); t21678->put(NM(890), TX(1477)); Value{t21678}; });
}
// function 64633
Value w1466(const Call& c) { (void)c;   const Value S44_17621 = c.fn->held_()[0];  Value d_17627 = c[0]; 
return ({ const Value t22089 = Value(function(w1467, "", 0, {d_17627, S44_17621}, 0)); call(t22089, undefined, nullptr, uint32_t(0)); });
}
// function 64877
Value w1510(const Call& c) { (void)c;   const Value S44_17715 = c.fn->held_()[0];   
return ({ const Value t22688 = S44_17715; ({ const Value t22689[] = {({ const Value t22690 = S44_17715; ({ const Value t22691[] = {TX(1165), made(SHAPE(300), {TX(1447), TX(1509), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22690, NM(425), SITE(14426), t22691, uint32_t(2)); }); }), TX(13)}; invoke(t22688, NM(1129), SITE(14427), t22689, uint32_t(2)); }); });
}
// function 65258
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17832 = c[0]; 
Value v_17833 = (co_await Each{({ const Value t23530 = S44_17832; ({ const Value t23531[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23530, NM(1137), SITE(14959), t23531, uint32_t(1)); }); })});
if (!truthy(v_17833)) {
co_return undefined;
}
Value a2_17834 = ({ const Value t23532 = v_17833; ({ const Value t23533[] = {TX(1131)}; invoke(t23532, NM(143), SITE(14960), t23533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23534 = a2_17834; ({ const Value t23535[] = {({ const Value t23536 = S44_17832; ({ const Value t23537[] = {Value(8.0), Value(14.0)}; invoke(t23536, NM(126), SITE(14961), t23537, uint32_t(2)); }); })}; invoke(t23534, NM(636), SITE(14962), t23535, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23538 = a2_17834; ({ const Value t23539[] = {add(get(v_17833, NM(7), SITE(14963)), Value(0.3)), get(v_17833, NM(271), SITE(14964))}; invoke(t23538, NM(1127), SITE(14965), t23539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23540 = a2_17834; ({ const Value t23541[] = {TX(1383), Value(2.0)}; invoke(t23540, NM(1131), SITE(14966), t23541, uint32_t(2)); }); })});
(void)({ const Value t23542 = S44_17832; ({ const Value t23543[] = {TX(1438), Value((-18.0)), a2_17834}; invoke(t23542, NM(1113), SITE(14967), t23543, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23544 = a2_17834; ({ const Value t23545[] = {TX(1442), Value(2.0)}; invoke(t23544, NM(1131), SITE(14968), t23545, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23546 = a2_17834; ({ const Value t23547[] = {TX(1382), Value(2.0)}; invoke(t23546, NM(1131), SITE(14969), t23547, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23548 = a2_17834; ({ const Value t23549[] = {TX(117), Value(3.0)}; invoke(t23548, NM(1131), SITE(14970), t23549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23550 = a2_17834; ({ const Value t23551[] = {TX(1183), Value(8.0), made(SHAPE(181), {TX(498)})}; invoke(t23550, NM(1131), SITE(14971), t23551, uint32_t(3)); }); })});
Value b_17835 = ({ const Value t23552 = S44_17832; ({ const Value t23553[] = {TX(1441), ({ const Value t23554 = S44_17832; ({ const Value t23555[] = {TX(13), TX(9)}; invoke(t23554, NM(1128), SITE(14972), t23555, uint32_t(2)); }); })}; invoke(t23552, NM(1129), SITE(14973), t23553, uint32_t(2)); }); });
(void)({ const Value t23556 = TX(1579); set(b_17835, NM(84), t23556, SITE(14974)); t23556; });
(void)(co_await Each{({ const Value t23557 = b_17835; ({ const Value t23558[] = {add(get(v_17833, NM(7), SITE(14975)), Value(1.2)), get(v_17833, NM(271), SITE(14976))}; invoke(t23557, NM(1127), SITE(14977), t23558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23559 = S44_17832; ({ const Value t23560[] = {({ const Value t23561 = b_17835; ({ const Value t23562[] = {TX(117), Value(7.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23561, NM(1131), SITE(14978), t23562, uint32_t(3)); }); }), ({ const Value t23563 = a2_17834; ({ const Value t23564[] = {TX(278), Value(7.0)}; invoke(t23563, NM(1131), SITE(14979), t23564, uint32_t(2)); }); })}; invoke(t23559, NM(292), SITE(14980), t23560, uint32_t(2)); }); })});
(void)({ const Value t23565 = S44_17832; ({ const Value t23566[] = {TX(1580), Value((-14.0)), v_17833}; invoke(t23565, NM(1113), SITE(14981), t23566, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23567 = S44_17832; ({ const Value t23568[] = {({ const Value t23569 = a2_17834; ({ const Value t23570[] = {TX(1236), Value(2.0)}; invoke(t23569, NM(1131), SITE(14982), t23570, uint32_t(2)); }); }), ({ const Value t23571 = b_17835; ({ const Value t23572[] = {TX(1261), Value(2.0)}; invoke(t23571, NM(1131), SITE(14983), t23572, uint32_t(2)); }); })}; invoke(t23567, NM(292), SITE(14984), t23568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23573 = S44_17832; ({ const Value t23574[] = {({ const Value t23575 = a2_17834; ({ const Value t23576[] = {TX(1564), Value(1.6)}; invoke(t23575, NM(1131), SITE(14985), t23576, uint32_t(2)); }); }), ({ const Value t23577 = b_17835; ({ const Value t23578[] = {TX(1564), Value(1.6)}; invoke(t23577, NM(1131), SITE(14986), t23578, uint32_t(2)); }); })}; invoke(t23573, NM(292), SITE(14987), t23574, uint32_t(2)); }); })});
(void)({ const Value t23579 = S44_17832; ({ const Value t23580[] = {({ const Value t23581 = b_17835; invoke(t23581, NM(143), SITE(14988), nullptr, uint32_t(0)); })}; invoke(t23579, NM(453), SITE(14989), t23580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23582 = v_17833; ({ const Value t23583[] = {a2_17834}; invoke(t23582, NM(1138), SITE(14990), t23583, uint32_t(1)); }); })});
(void)({ const Value t23584 = v_17833; invoke(t23584, NM(1139), SITE(14991), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23585 = S44_17832; ({ const Value t23586[] = {Value(1.4)}; invoke(t23585, NM(1069), SITE(14992), t23586, uint32_t(1)); }); })});
(void)({ const Value t23587 = v_17833; invoke(t23587, NM(1140), SITE(14993), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65714
static Sleeper g1608(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17946 = c[0]; 
Value a2_17947 = ({ const Value t24404 = S44_17946; ({ const Value t24405[] = {TX(1135), TX(13)}; invoke(t24404, NM(1129), SITE(15582), t24405, uint32_t(2)); }); }); Value b_17948 = ({ const Value t24406 = S44_17946; ({ const Value t24407[] = {({ const Value t24408 = S44_17946; ({ const Value t24409[] = {TX(1119), TX(1398)}; invoke(t24408, NM(1128), SITE(15583), t24409, uint32_t(2)); }); }), TX(9)}; invoke(t24406, NM(1129), SITE(15584), t24407, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24410 = S44_17946; ({ const Value t24411[] = {({ const Value t24412 = a2_17947; ({ const Value t24413[] = {Value((num(get(S44_17946, NM(7), SITE(15585))) - 0.6)), get(S44_17946, NM(493), SITE(15586))}; invoke(t24412, NM(1127), SITE(15587), t24413, uint32_t(2)); }); }), ({ const Value t24414 = b_17948; ({ const Value t24415[] = {add(get(S44_17946, NM(7), SITE(15588)), Value(0.6)), get(S44_17946, NM(493), SITE(15589))}; invoke(t24414, NM(1127), SITE(15590), t24415, uint32_t(2)); }); })}; invoke(t24410, NM(292), SITE(15591), t24411, uint32_t(2)); }); })});
(void)({ const Value t24416 = S44_17946; ({ const Value t24417[] = {TX(1379), Value((-12.0)), a2_17947}; invoke(t24416, NM(1113), SITE(15592), t24417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24418 = S44_17946; ({ const Value t24419[] = {({ const Value t24420 = a2_17947; ({ const Value t24421[] = {TX(1379), Value(4.0)}; invoke(t24420, NM(1131), SITE(15593), t24421, uint32_t(2)); }); }), ({ const Value t24422 = b_17948; ({ const Value t24423[] = {TX(1379), Value(4.0)}; invoke(t24422, NM(1131), SITE(15594), t24423, uint32_t(2)); }); })}; invoke(t24418, NM(292), SITE(15595), t24419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24424 = S44_17946; ({ const Value t24425[] = {({ const Value t24426 = a2_17947; ({ const Value t24427[] = {TX(1600), Value(1.0)}; invoke(t24426, NM(1131), SITE(15596), t24427, uint32_t(2)); }); }), ({ const Value t24428 = b_17948; ({ const Value t24429[] = {TX(1382), Value(1.0)}; invoke(t24428, NM(1131), SITE(15597), t24429, uint32_t(2)); }); })}; invoke(t24424, NM(292), SITE(15598), t24425, uint32_t(2)); }); })});
{ double i_17950 = 0.0;
for (; (i_17950 < 3.0); (i_17950 = (i_17950 + 1.0))) {
{
(void)(co_await Each{({ const Value t24431 = S44_17946; ({ const Value t24432[] = {({ const Value t24433 = a2_17947; ({ const Value t24434[] = {(truthy(double(i32(i_17950) & i32(1.0))) ? TX(117) : TX(1601)), Value(1.1)}; invoke(t24433, NM(1131), SITE(15599), t24434, uint32_t(2)); }); }), ({ const Value t24435 = b_17948; ({ const Value t24436[] = {(truthy(double(i32(i_17950) & i32(1.0))) ? TX(1601) : TX(117)), Value(1.1)}; invoke(t24435, NM(1131), SITE(15600), t24436, uint32_t(2)); }); })}; invoke(t24431, NM(292), SITE(15601), t24432, uint32_t(2)); }); })});
(void)({ const Value t24437 = S44_17946; ({ const Value t24438[] = {TX(1438), Value((-12.0)), a2_17947}; invoke(t24437, NM(1113), SITE(15602), t24438, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24439 = S44_17946; ({ const Value t24440[] = {({ const Value t24441 = a2_17947; ({ const Value t24442[] = {TX(1459), Value(2.0)}; invoke(t24441, NM(1131), SITE(15603), t24442, uint32_t(2)); }); }), ({ const Value t24443 = b_17948; ({ const Value t24444[] = {TX(1459), Value(2.0)}; invoke(t24443, NM(1131), SITE(15604), t24444, uint32_t(2)); }); })}; invoke(t24439, NM(292), SITE(15605), t24440, uint32_t(2)); }); })});
Value w_17949 = ({ const Value t24445 = S44_17946; ({ const Value t24446[] = {TX(1118), TX(9)}; invoke(t24445, NM(1129), SITE(15606), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = TX(1436); set(w_17949, NM(84), t24447, SITE(15607)); t24447; });
(void)(co_await Each{({ const Value t24448 = w_17949; ({ const Value t24449[] = {add(get(S44_17946, NM(7), SITE(15608)), Value(1.8)), get(S44_17946, NM(493), SITE(15609)), made(SHAPE(270), {Value(1.8)})}; invoke(t24448, NM(1127), SITE(15610), t24449, uint32_t(3)); }); })});
(void)({ const double t24450 = (-1.0); set(w_17949, NM(370), Value(t24450), SITE(15611)); t24450; });
(void)({ const Value t24451 = S44_17946; ({ const Value t24452[] = {TX(496), add(get(S44_17946, NM(7), SITE(15612)), Value(1.3)), Value((num(get(S44_17946, NM(493), SITE(15613))) - 0.1)), made(SHAPE(272), {Value((-1.0))})}; invoke(t24451, NM(411), SITE(15614), t24452, uint32_t(4)); }); });
(void)({ const Value t24453 = S44_17946; ({ const Value t24454[] = {TX(1437), Value((-8.0)), w_17949}; invoke(t24453, NM(1113), SITE(15615), t24454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24455 = w_17949; ({ const Value t24456[] = {TX(1390), Value(1.0)}; invoke(t24455, NM(1131), SITE(15616), t24456, uint32_t(2)); }); })});
(void)({ const Value t24457 = S44_17946; ({ const Value t24458[] = {TX(1449), get(S44_17946, NM(7), SITE(15617)), get(S44_17946, NM(493), SITE(15618)), Value(120.0), made(SHAPE(286), {Value(0.9)})}; invoke(t24457, NM(1140), SITE(15619), t24458, uint32_t(5)); }); });
(void)({ const Value t24460 = ({ const Value t24459 = TX(1079); set(b_17948, NM(361), t24459, SITE(15620)); t24459; }); set(a2_17947, NM(361), t24460, SITE(15621)); t24460; });
(void)(co_await Each{({ const Value t24461 = w_17949; ({ const Value t24462[] = {TX(1379), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t24461, NM(1131), SITE(15622), t24462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24463 = S44_17946; ({ const Value t24464[] = {({ const Value t24465 = a2_17947; ({ const Value t24466[] = {TX(1154), Value(2.0)}; invoke(t24465, NM(1131), SITE(15623), t24466, uint32_t(2)); }); }), ({ const Value t24467 = b_17948; ({ const Value t24468[] = {TX(1154), Value(2.0)}; invoke(t24467, NM(1131), SITE(15624), t24468, uint32_t(2)); }); })}; invoke(t24463, NM(292), SITE(15625), t24464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24469 = S44_17946; ({ const Value t24470[] = {({ const Value t24471 = a2_17947; ({ const Value t24472[] = {TX(1564), Value(2.0)}; invoke(t24471, NM(1131), SITE(15626), t24472, uint32_t(2)); }); }), ({ const Value t24473 = b_17948; ({ const Value t24474[] = {TX(1564), Value(2.0)}; invoke(t24473, NM(1131), SITE(15627), t24474, uint32_t(2)); }); })}; invoke(t24469, NM(292), SITE(15628), t24470, uint32_t(2)); }); })});
(void)({ const Value t24475 = S44_17946; ({ const Value t24476[] = {TX(1180), Value((-16.0)), b_17948}; invoke(t24475, NM(1113), SITE(15629), t24476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24477 = S44_17946; ({ const Value t24478[] = {({ const Value t24479 = a2_17947; ({ const Value t24480[] = {Value((-1.0))}; invoke(t24479, NM(143), SITE(15630), t24480, uint32_t(1)); }); }), ({ const Value t24481 = b_17948; ({ const Value t24482[] = {Value(1.0)}; invoke(t24481, NM(143), SITE(15631), t24482, uint32_t(1)); }); }), ({ const Value t24483 = w_17949; ({ const Value t24484[] = {Value(1.0)}; invoke(t24483, NM(143), SITE(15632), t24484, uint32_t(1)); }); })}; invoke(t24477, NM(292), SITE(15633), t24478, uint32_t(3)); }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65817
Value w1613(const Call& c) { (void)c;   const Value S44_17963 = c.fn->held_()[0]; const Value s2_17964 = c.fn->held_()[1];  Value a2_17970 = c[0]; Value i_17971 = c[1]; 
return ({ const Value t24742 = a2_17970; ({ const Value t24743[] = {({ Value t24744 = get(S44_17963, NM(7), SITE(15805)); add(t24744, Value((num(s2_17964) * (num(i_17971) * 0.9)))); }), get(S44_17963, NM(493), SITE(15806))}; invoke(t24742, NM(1127), SITE(15807), t24743, uint32_t(2)); }); });
}
// function 65962
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17993 = c.fn->held_()[0]; const Value g_17995 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25006 = S44_17993; ({ const Value t25007[] = {Value(1.0)}; invoke(t25006, NM(1069), SITE(16012), t25007, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25008 = g_17995; ({ const Value t25009[] = {Value((num(element(get(S44_17993, NM(603), SITE(16013)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(16014)), made(SHAPE(270), {Value(0.8)})}; invoke(t25008, NM(1127), SITE(16015), t25009, uint32_t(3)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66434
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18130 = c[0]; 
Value n3_18131 = ({ const Value t25841 = S44_18130; ({ const Value t25842[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t25841, NM(1128), SITE(16546), t25842, uint32_t(3)); }); }); Value l_18132 = ({ const Value t25843 = global(NM(122), SITE(16547)); ({ const Value t25844[] = {made(SHAPE(6), {n3_18131}), Value(function(w1687, "", 2, {S44_18130}, 2))}; invoke(t25843, NM(123), SITE(16548), t25844, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25845 = S44_18130; ({ Arr* t25846 = array(1); spread(t25846, ({ const Value t25847 = l_18132; ({ const Value t25848[] = {Value(function(w1688, "", 2, {l_18132, S44_18130}, 2))}; invoke(t25847, NM(16), SITE(16549), t25848, uint32_t(1)); }); })); const Value t25846r = invoke(t25845, NM(292), SITE(16550), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); })});
co_return undefined;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66834
Value w1735(const Call& c) { (void)c;   const Value S44_18266 = c.fn->held_()[0];  Value __18270 = c[0]; Value i_18271 = c[1]; 
Value a2_18272 = ({ const Value t26780 = S44_18266; ({ const Value t26781[] = {({ const Value t26782 = S44_18266; ({ const Value t26783[] = {TX(53), TX(1118), TX(1342), TX(1119)}; invoke(t26782, NM(1128), SITE(17165), t26783, uint32_t(4)); }); }), TX(13)}; invoke(t26780, NM(1129), SITE(17166), t26781, uint32_t(2)); }); });
(void)({ const Value t26784 = a2_18272; const Value t26786 = get(t26784, NM(7), SITE(17167)); const double t26787 = (num(t26786) - (num(i_18271) * 0.8)); set(t26784, NM(7), Value(t26787), SITE(17168)); t26787; });
(void)({ const Value t26788 = TX(1684); set(a2_18272, NM(460), t26788, SITE(17169)); t26788; });
(void)({ const double t26790 = ({ double t26789 = (num(get(S44_18266, NM(7), SITE(17170))) - 1.8); (t26789 + (num(i_18271) * 0.85)); }); set(a2_18272, NM(428), Value(t26790), SITE(17171)); t26790; });
return a2_18272;
}
// function 71970
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18984 = c.fn->held_()[0]; const Value C7_18987 = c.fn->held_()[1]; const Value c2_18978 = c.fn->held_()[2]; const Value o_18983 = c.fn->held_()[3]; const bool big4_18989 = truthy(c.fn->held_()[4]); const Value name_18979 = c.fn->held_()[5];   
if (truthy(get(q2_18984, NM(1204), SITE(19687)))) {
{
(void)({ const Value t30351 = get(C7_18987, NM(116), SITE(19688)); set(c2_18978, NM(27), t30351, SITE(19689)); t30351; });
(void)({ const Value t30352 = c2_18978; ({ const Value t30353[] = {get(q2_18984, NM(129), SITE(19690))}; invoke(t30352, NM(204), SITE(19691), t30353, uint32_t(1)); }); });
}
}
(void)f1939(TX(74), q2_18984, big4_18989, name_18979, c2_18978, C7_18987);
if (truthy(get(o_18983, NM(895), SITE(19692)))) {
{
(void)({ const Value t30354 = c2_18978; invoke(t30354, NM(35), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30355 = c2_18978; ({ const Value t30356[] = {get(q2_18984, NM(129), SITE(19694))}; invoke(t30355, NM(121), SITE(19695), t30356, uint32_t(1)); }); });
(void)({ const Value t30357 = get(C7_18987, NM(117), SITE(19696)); set(c2_18978, NM(27), t30357, SITE(19697)); t30357; });
(void)({ const Value t30358 = c2_18978; ({ const Value t30359[] = {({ Value t30361 = G.PATCH2_2233; element(t30361, ({ Value t30360 = get(o_18983, NM(895), SITE(19698)); Jmod(num(t30360), num(lengthOf(G.PATCH2_2233, SITE(19699)))); })); })}; invoke(t30358, NM(204), SITE(19700), t30359, uint32_t(1)); }); });
(void)({ const Value t30362 = c2_18978; invoke(t30362, NM(40), SITE(19701), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30363 = get(q2_18984, NM(1216), SITE(19702)); !truthy(t30363) ? t30363 : Value(big4_18989); }))) {
{
(void)({ const Value t30364 = get(C7_18987, NM(550), SITE(19703)); set(c2_18978, NM(289), t30364, SITE(19704)); t30364; });
(void)({ const double t30365 = 0.06; set(c2_18978, NM(290), Value(t30365), SITE(19705)); t30365; });
(void)({ const Value t30366 = c2_18978; ({ const Value t30367[] = {get(q2_18984, NM(1216), SITE(19706))}; invoke(t30366, NM(291), SITE(19707), t30367, uint32_t(1)); }); });
}
}
return undefined;
}
// drawPost 72413
Value f1948(Value K2_19134, Value kind3_19135, Value x_19136, double y_19137, double m3_19138, Value far8_19139, double g_19140, double smear_19141, Value mo_19142, Value e_19143) { Globals& G = *now_; 
const Value t30582 = K2_19134; needObject(t30582); Value c2_19144 = get(t30582, NM(186), SITE(19973)); Value css12_19145 = get(t30582, NM(555), SITE(19974)); Value mixc18_19146 = get(t30582, NM(556), SITE(19975)); Value L5_19147 = get(t30582, NM(207), SITE(19976)); Value paint4_19148 = Value(function(w1949, "paint4", 1, {mixc18_19146, kind3_19135, L5_19147, Value(g_19140)}, 2));
if (equal(kind3_19135, TX(761))) {
{
Value shines_19162 = Value(function(w1950, "shines", 1, {mixc18_19146, L5_19147, Value(g_19140)}, 2));
(void)({ Value t30592 = ({ Value t30584; t30584 = ({ const Value t30585 = e_19143; if (t30585.none()) goto L30583; get(t30585, NM(34), SITE(19977)); }); L30583: t30584; }); Value t30593 = ({ Value t30587; t30587 = ({ const Value t30588 = e_19143; if (t30588.none()) goto L30586; get(t30588, NM(256), SITE(19978)); }); L30586: t30587; }); f1952(K2_19134, x_19136, y_19137, m3_19138, paint4_19148, shines_19162, smear_19141, t30592, t30593, ({ Value t30590; t30590 = ({ const Value t30591 = e_19143; if (t30591.none()) goto L30589; get(t30591, NM(1055), SITE(19979)); }); L30589: t30590; })); });
return undefined;
}
}
Value P15_19149 = ({ const Value t30594 = element(G.POST_1663, kind3_19135); truthy(t30594) ? t30594 : get(G.POST_1663, NM(1227), SITE(19980)); }); Value w0_19150 = get(P15_19149, NM(4), SITE(19981)); double W9_19151 = ({ double t30598 = ((num(w0_19150) * m3_19138) + ((smear_19141 * m3_19138) * 0.22)); (t30598 + (truthy(({ const Value t30597 = mo_19142; !truthy(t30597) ? t30597 : Value(!truthy(far8_19139)); })) ? (0.3 * num(({ const Value t30595 = mo_19142; ({ const Value t30596[] = {Value(m3_19138)}; invoke(t30595, NM(211), SITE(19982), t30596, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19152 = ({ double t30600 = Jpow(((num(w0_19150) * m3_19138) / W9_19151), 0.5); (t30600 * (truthy(({ const Value t30599 = mo_19142; !truthy(t30599) ? t30599 : Value(!truthy(far8_19139)); })) ? (1.0 - (0.5 * num(get(mo_19142, NM(452), SITE(19983))))) : 1.0)); }); double H7_19153 = (num(get(P15_19149, NM(227), SITE(19984))) * m3_19138); Value eye5_19154 = (truthy(far8_19139) ? get(P15_19149, NM(57), SITE(19985)) : get(P15_19149, NM(484), SITE(19986)));
(void)({ const Value t30602 = ({ const Value t30601[] = {f1949(get(P15_19149, NM(6), SITE(19987)), undefined, mixc18_19146, kind3_19135, L5_19147, g_19140), Value((0.95 * thin4_19152))}; call(css12_19145, undefined, t30601, uint32_t(2)); }); set(c2_19144, NM(27), t30602, SITE(19988)); t30602; });
(void)({ const Value t30603 = c2_19144; ({ const Value t30604[] = {Value((num(x_19136) - (W9_19151 / 2.0))), Value((y_19137 - H7_19153)), Value(W9_19151), Value(H7_19153)}; invoke(t30603, NM(46), SITE(19989), t30604, uint32_t(4)); }); });
if (truthy(get(P15_19149, NM(255), SITE(19990)))) {
{
const Value t30605 = listOf(get(P15_19149, NM(255), SITE(19991))); Value a2_19164 = element(t30605, 0.0); Value b_19165 = element(t30605, 1.0); double t_19166 = (({ double t30606 = (num(get(P15_19149, NM(1228), SITE(19992))) * m3_19138); (t30606 * (truthy(far8_19139) ? 0.5 : (-0.5))); }) * 0.6); double l_19167 = (num(x_19136) - (W9_19151 / 2.0)); Value r4_19168 = add(x_19136, Value((W9_19151 / 2.0)));
(void)({ const Value t30608 = ({ const Value t30607[] = {f1949(get(P15_19149, NM(178), SITE(19993)), Value(0.4), mixc18_19146, kind3_19135, L5_19147, g_19140), Value((0.9 * thin4_19152))}; call(css12_19145, undefined, t30607, uint32_t(2)); }); set(c2_19144, NM(27), t30608, SITE(19994)); t30608; });
(void)({ const Value t30609 = c2_19144; invoke(t30609, NM(119), SITE(19995), nullptr, uint32_t(0)); });
(void)({ const Value t30610 = c2_19144; ({ const Value t30611[] = {Value(l_19167), Value(((y_19137 - (num(a2_19164) * m3_19138)) - t_19166))}; invoke(t30610, NM(326), SITE(19996), t30611, uint32_t(2)); }); });
(void)({ const Value t30612 = c2_19144; ({ const Value t30613[] = {r4_19168, Value(((y_19137 - (num(a2_19164) * m3_19138)) + t_19166))}; invoke(t30612, NM(276), SITE(19997), t30613, uint32_t(2)); }); });
(void)({ const Value t30614 = c2_19144; ({ const Value t30615[] = {r4_19168, Value(((y_19137 - (num(b_19165) * m3_19138)) + t_19166))}; invoke(t30614, NM(276), SITE(19998), t30615, uint32_t(2)); }); });
(void)({ const Value t30616 = c2_19144; ({ const Value t30617[] = {Value(l_19167), Value(((y_19137 - (num(b_19165) * m3_19138)) - t_19166))}; invoke(t30616, NM(276), SITE(19999), t30617, uint32_t(2)); }); });
(void)({ const Value t30618 = c2_19144; invoke(t30618, NM(277), SITE(20000), nullptr, uint32_t(0)); });
(void)({ const Value t30619 = c2_19144; invoke(t30619, NM(204), SITE(20001), nullptr, uint32_t(0)); });
}
}
double ey_19156 = (y_19137 - (num(get(P15_19149, NM(287), SITE(20002))) * m3_19138));
if (truthy(eye5_19154)) {
{
if (truthy(get(P15_19149, NM(15), SITE(20003)))) {
{
double R6_19171 = Jmax(1.3, (num(get(P15_19149, NM(15), SITE(20004))) * m3_19138));
(void)({ const Value t30620 = f1951(eye5_19154, 0.98, css12_19145, g_19140, mixc18_19146, L5_19147, thin4_19152); set(c2_19144, NM(27), t30620, SITE(20005)); t30620; });
(void)({ const Value t30621 = c2_19144; invoke(t30621, NM(119), SITE(20006), nullptr, uint32_t(0)); });
(void)({ const Value t30622 = c2_19144; ({ const Value t30623[] = {x_19136, Value(ey_19156), Value((R6_19171 + ((W9_19151 - (num(w0_19150) * m3_19138)) / 2.0))), Value(R6_19171), Value(0.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30622, NM(324), SITE(20007), t30623, uint32_t(7)); }); });
(void)({ const Value t30624 = c2_19144; invoke(t30624, NM(204), SITE(20008), nullptr, uint32_t(0)); });
(void)({ const Value t30626 = ({ const Value t30625[] = {f1949(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19146, kind3_19135, L5_19147, g_19140), Value((0.5 * thin4_19152))}; call(css12_19145, undefined, t30625, uint32_t(2)); }); set(c2_19144, NM(289), t30626, SITE(20009)); t30626; });
(void)({ const double t30627 = 0.6; set(c2_19144, NM(290), Value(t30627), SITE(20010)); t30627; });
(void)({ const Value t30628 = c2_19144; invoke(t30628, NM(291), SITE(20011), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19135, TX(758))) {
{
double w_19172 = Jmax(W9_19151, (0.1 * m3_19138));
(void)({ const Value t30629 = f1951(eye5_19154, 0.95, css12_19145, g_19140, mixc18_19146, L5_19147, thin4_19152); set(c2_19144, NM(27), t30629, SITE(20012)); t30629; });
(void)({ const Value t30630 = c2_19144; ({ const Value t30631[] = {Value((num(x_19136) - (w_19172 / 2.0))), Value((y_19137 - (1.18 * m3_19138))), Value(w_19172), Value((0.12 * m3_19138))}; invoke(t30630, NM(46), SITE(20013), t30631, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30634 = ({ const Value t30633 = ({ const Value t30632 = far8_19139; !truthy(t30632) ? t30632 : Value(!equal(kind3_19135, TX(759))); }); !truthy(t30633) ? t30633 : Value(!equal(kind3_19135, TX(760))); }); !truthy(t30634) ? t30634 : Value(!equal(kind3_19135, TX(452))); }))) {
{
(void)({ const Value t30635 = f1951(eye5_19154, 0.9, css12_19145, g_19140, mixc18_19146, L5_19147, thin4_19152); set(c2_19144, NM(27), t30635, SITE(20014)); t30635; });
for (Walk t30636(listed({Value(0.035), Value((-0.075))})); t30636.next();) { Value d_19173 = t30636.now();
(void)({ const Value t30637 = c2_19144; ({ const Value t30638[] = {Value((num(x_19136) - (W9_19151 * 0.24))), Value((ey_19156 + (num(d_19173) * m3_19138))), Value((W9_19151 * 0.48)), Value((0.055 * m3_19138))}; invoke(t30637, NM(46), SITE(20015), t30638, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30639 = f1951(eye5_19154, 0.9, css12_19145, g_19140, mixc18_19146, L5_19147, thin4_19152); set(c2_19144, NM(27), t30639, SITE(20016)); t30639; });
(void)({ const Value t30640 = c2_19144; ({ const Value t30641[] = {Value((num(x_19136) - (W9_19151 * 0.3))), Value((ey_19156 - (0.085 * m3_19138))), Value((W9_19151 * 0.6)), Value((0.17 * m3_19138))}; invoke(t30640, NM(46), SITE(20017), t30641, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19157 = ({ const Value t30642[] = {Value(((g_19140 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30642, uint32_t(1)); }); Value glow4_19158 = ({ const Value t30643 = eye5_19154; truthy(t30643) ? t30643 : (equal(kind3_19135, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2249); }); Value col_19159 = (truthy(({ const Value t30644 = eye5_19154; !truthy(t30644) ? t30644 : Value(less(element(eye5_19154, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2249 : glow4_19158);
if (less(ring7_19157, Value(0.0), 1)) {
{
(void)({ const Value t30646 = ({ const Value t30645[] = {col_19159, Value(((0.05 * num(ring7_19157)) * thin4_19152))}; call(css12_19145, undefined, t30645, uint32_t(2)); }); set(c2_19144, NM(27), t30646, SITE(20018)); t30646; });
(void)({ const Value t30647 = c2_19144; invoke(t30647, NM(119), SITE(20019), nullptr, uint32_t(0)); });
(void)({ const Value t30648 = c2_19144; ({ const Value t30649[] = {x_19136, Value(ey_19156), Value(5.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30648, NM(275), SITE(20020), t30649, uint32_t(5)); }); });
(void)({ const Value t30650 = c2_19144; invoke(t30650, NM(204), SITE(20021), nullptr, uint32_t(0)); });
(void)({ Value t30652; t30652 = ({ const Value t30653 = mo_19142; if (t30653.none()) goto L30651; ({ const Value t30654[] = {K2_19134, x_19136, Value(ey_19156), Value(m3_19138), col_19159, ring7_19157}; invoke(t30653, NM(133), SITE(20022), t30654, uint32_t(6)); }); }); L30651: t30652; });
}
}
return undefined;
}
// hourAt 75463
Value f2016(Value tz_20261, Value when2_20262) { if (missing(when2_20262)) when2_20262 = construct(global(NM(768), SITE(21075)), nullptr, uint32_t(0)); 
{ try {
Value p_20263 = ({ const Value t32530 = global(NM(50), SITE(21076)); ({ const Value t32531[] = {({ const Value t32535 = ({ const Value t32533 = ({ const Value t32532[] = {TX(1817), made(SHAPE(397), {tz_20261, TX(1818), TX(1818), TX(1819)})}; construct(get(global(NM(1377), SITE(21077)), NM(1378), SITE(21078)), t32532, uint32_t(2)); }); ({ const Value t32534[] = {when2_20262}; invoke(t32533, NM(1379), SITE(21079), t32534, uint32_t(1)); }); }); ({ const Value t32536[] = {Value(function(w2017, "", 1, {}, 2))}; invoke(t32535, NM(16), SITE(21080), t32536, uint32_t(1)); }); })}; invoke(t32530, NM(1380), SITE(21081), t32531, uint32_t(1)); }); });
return Value(({ double t32537 = num(get(p_20263, NM(488), SITE(21082))); (t32537 + (num(get(p_20263, NM(1375), SITE(21083))) / 60.0)); }));
}
 catch (Thrown& t32529) { (void)t32529; 
return ({ Value t32540 = ({ const Value t32538 = when2_20262; invoke(t32538, NM(1381), SITE(21084), nullptr, uint32_t(0)); }); add(t32540, Value((num(({ const Value t32539 = when2_20262; invoke(t32539, NM(1382), SITE(21085), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// cyl2 78426
Value f2046(double a2_20427, Value p_20423, Value hot3_20425, Value s2_20424) { Globals& G = *now_; 
double c2_20428 = std::cos(a2_20427); double z_20429 = std::fabs(std::sin(a2_20427)); double y02_20430 = (0.2 * c2_20428); double y12_20431 = (0.62 * c2_20428); double w_20432 = 0.13; double lo_20433 = (Jmin(y02_20430, y12_20431) - ((w_20432 * z_20429) * 0.8)); double hi_20434 = (Jmax(y02_20430, y12_20431) + ((w_20432 * z_20429) * 0.8)); Value G22_20435 = ({ const Value t32961 = p_20423; ({ const Value t32962[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), TX(1883)}), listed({Value(1.0), TX(1882)})}; invoke(t32961, NM(127), SITE(21280), t32962, uint32_t(7)); }); });
(void)({ const Value t32963 = p_20423; ({ const Value t32964[] = {Value((-0.13)), Value(lo_20433), Value(0.26), Value((hi_20434 - lo_20433)), G22_20435, G.INK5_2470, Value(0.02)}; invoke(t32963, NM(61), SITE(21281), t32964, uint32_t(7)); }); });
{ double y_20436 = (lo_20433 + 0.02);
for (; (y_20436 < hi_20434); (void)(y_20436 = (y_20436 + 0.026))) {
(void)({ const Value t32966 = p_20423; ({ const Value t32967[] = {listed({listed({Value((-0.135)), Value(y_20436)}), listed({Value(0.135), Value(y_20436)})}), TX(1875), Value(0.007)}; invoke(t32966, NM(117), SITE(21282), t32967, uint32_t(3)); }); });
} }
if (less(hot3_20425, Value(0.02), 1)) {
(void)({ const Value t32968 = p_20423; ({ const Value t32969[] = {Value((num(hot3_20425) * 0.55)), Value(function(w2047, "", 1, {Value(lo_20433), Value(hi_20434)}, 2))}; invoke(t32968, NM(1191), SITE(21283), t32969, uint32_t(2)); }); });
}
if ((z_20429 > 0.7)) {
{
(void)({ const Value t32970 = p_20423; ({ const Value t32971[] = {Value(0.0), Value(((lo_20433 + hi_20434) / 2.0)), Value(0.085), TX(1884)}; invoke(t32970, NM(171), SITE(21284), t32971, uint32_t(4)); }); });
for (Walk t32972(listed({Value((-1.0)), Value(1.0)})); t32972.next();) { Value d_20438 = t32972.now();
(void)({ const Value t32973 = p_20423; ({ const Value t32974[] = {Value(((num(d_20438) * 0.075) - 0.04)), Value((((lo_20433 + hi_20434) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1859), G.INK5_2470, Value(0.02)}; invoke(t32973, NM(61), SITE(21285), t32974, uint32_t(7)); }); });
}
}
} else {
{
double q2_20439 = ((c2_20428 > 0.0) ? hi_20434 : lo_20433);
(void)({ const Value t32975 = p_20423; ({ const Value t32976[] = {Value((-0.11)), Value((q2_20439 - ((c2_20428 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32975, NM(61), SITE(21286), t32976, uint32_t(7)); }); });
(void)({ const Value t32977 = p_20423; ({ const Value t32978[] = {Value(0.01), Value((q2_20439 - ((c2_20428 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1859), G.INK5_2470, Value(0.015)}; invoke(t32977, NM(61), SITE(21287), t32978, uint32_t(7)); }); });
(void)({ const Value t32979 = p_20423; ({ const Value t32980[] = {listed({listed({Value(0.12), Value(((c2_20428 > 0.0) ? lo_20433 : hi_20434))}), listed({Value(0.1), Value(q2_20439)})}), TX(1876), Value(0.014)}; invoke(t32979, NM(117), SITE(21288), t32980, uint32_t(3)); }); });
}
}
if (((c2_20428 < 0.0) && !equal(get(s2_20424, NM(1391), SITE(21289)), Value(0.0)))) {
{
(void)({ const Value t32981 = p_20423; ({ const Value t32982[] = {Value((-0.12)), Value((lo_20433 + 0.01)), Value(0.24), Value(0.028), G.EARTH_2473, Value(0.0)}; invoke(t32981, NM(61), SITE(21290), t32982, uint32_t(6)); }); });
(void)({ const Value t32983 = p_20423; ({ const Value t32984[] = {Value((-0.04)), Value((lo_20433 + 0.06)), Value(0.12), Value(0.022), G.CLOD_2474, Value(0.0)}; invoke(t32983, NM(61), SITE(21291), t32984, uint32_t(6)); }); });
(void)({ const Value t32985 = p_20423; ({ const Value t32986[] = {Value((-0.13)), Value((lo_20433 + 0.11)), Value(0.1), Value(0.02), G.EARTH_2473, Value(0.0)}; invoke(t32985, NM(61), SITE(21292), t32986, uint32_t(6)); }); });
}
}
return undefined;
}
// function 79060
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0]; const Value m3_20550 = c.fn->held_()[1]; const Value lit8_20677 = c.fn->held_()[2]; const Value dip2_20562 = c.fn->held_()[3]; const Value c2_20539 = c.fn->held_()[4]; const Value PX_20543 = c.fn->held_()[5]; const Value z_20549 = c.fn->held_()[6]; const Value PY_20544 = c.fn->held_()[7]; const Value world_20545 = c.fn->held_()[8];  Value X_20678 = c[0]; Value t_20679 = c[1]; Value i_20680 = c[2]; 
Value u_20681 = ({ const Value t33561[] = {sd_20560, Value(1022.0), i_20680}; call(G.hash_268, undefined, t33561, uint32_t(3)); }); Value g_20682 = ({ const Value t33562[] = {sd_20560, Value(1023.0), i_20680}; call(G.hash_268, undefined, t33562, uint32_t(3)); }); double l_20683 = (0.7 + (1.9 * num(g_20682))); const Value t33563 = listOf(f2083(X_20678, Value((num(t_20679) * (0.25 + (0.65 * num(u_20681))))), PX_20543, z_20549, m3_20550, PY_20544, world_20545)); Value x_20684 = element(t33563, 0.0); Value y_20685 = element(t33563, 1.0); double wd_20686 = ({ double t33564 = ((0.05 + (0.16 * num(u_20681))) * num(m3_20550)); (t33564 * (truthy(lit8_20677) ? (-0.8) : 1.0)); }); double lean6_20687 = ((({ double t33565 = (-num(dip2_20562)); (t33565 + ((num(g_20682) - 0.5) * 0.35)); }) * l_20683) * num(m3_20550));
(void)({ const Value t33566 = c2_20539; ({ const Value t33567[] = {x_20684, y_20685}; invoke(t33566, NM(326), SITE(21559), t33567, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_20539; ({ const Value t33569[] = {add(add(x_20684, Value(wd_20686)), Value((lean6_20687 * 0.4))), add(y_20685, Value(((l_20683 * 0.42) * num(m3_20550))))}; invoke(t33568, NM(276), SITE(21560), t33569, uint32_t(2)); }); });
(void)({ const Value t33570 = c2_20539; ({ const Value t33571[] = {add(x_20684, Value(lean6_20687)), add(y_20685, Value((l_20683 * num(m3_20550))))}; invoke(t33570, NM(276), SITE(21561), t33571, uint32_t(2)); }); });
(void)({ const Value t33572 = c2_20539; ({ const Value t33573[] = {add(x_20684, Value((lean6_20687 * 0.4))), add(y_20685, Value(((l_20683 * 0.45) * num(m3_20550))))}; invoke(t33572, NM(276), SITE(21562), t33573, uint32_t(2)); }); });
(void)({ const Value t33574 = c2_20539; invoke(t33574, NM(277), SITE(21563), nullptr, uint32_t(0)); });
return undefined;
}
// function 79684
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_20947 = c.fn->held_()[0]; const Value world_20932 = c.fn->held_()[1];  Value X_20963 = c[0]; 
return Value(({ Value t34059 = f2114(X_20963, world_20932); (num(t34059) - G.OURS_289); }));
}
// function 80022
Value w2181(const Call& c) { (void)c;     Value q2_21282 = c[0]; 
return Value((less(get(q2_21282, NM(58), SITE(22211)), Value(0.4), 1) && less(get(q2_21282, NM(763), SITE(22212)), Value(0.4), 0)));
}
// grass4 80070
bool f2200(Value q2_21331) { 
return (less(get(q2_21331, NM(763), SITE(22227)), Value(0.55), 1) && less(get(q2_21331, NM(1422), SITE(22228)), Value(3.4), 1));
}
Value w2200(const Call& c) { (void)c;  return Value(f2200(c[0])); }
// dazzle 81125
Value f2255(Value K2_21984, double d_21985) { 
if ((std::fabs(d_21985) < 0.012)) {
return undefined;
}
const Value t35724 = K2_21984; needObject(t35724); Value c2_21986 = get(t35724, NM(186), SITE(22763)); Value css12_21987 = get(t35724, NM(555), SITE(22764)); Value box11_21988 = get(t35724, NM(476), SITE(22765)); Value L5_21989 = get(t35724, NM(207), SITE(22766)); Value mixc18_21990 = get(t35724, NM(556), SITE(22767)); Value WHITE36_21991 = get(t35724, NM(1225), SITE(22768));
(void)({ const Value t35728 = ((d_21985 > 0.0) ? ({ const Value t35725[] = {({ const Value t35726[] = {get(L5_21989, NM(579), SITE(22769)), WHITE36_21991, Value(0.55)}; call(mixc18_21990, undefined, t35726, uint32_t(3)); }), Value(Jmin(0.42, (d_21985 * 0.55)))}; call(css12_21987, undefined, t35725, uint32_t(2)); }) : ({ const Value t35727[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_21985) * 0.62)))}; call(css12_21987, undefined, t35727, uint32_t(2)); })); set(c2_21986, NM(27), t35728, SITE(22770)); t35728; });
(void)({ const Value t35729 = c2_21986; ({ const Value t35730[] = {get(box11_21988, NM(7), SITE(22771)), get(box11_21988, NM(8), SITE(22772)), get(box11_21988, NM(4), SITE(22773)), get(box11_21988, NM(140), SITE(22774))}; invoke(t35729, NM(46), SITE(22775), t35730, uint32_t(4)); }); });
return undefined;
}
// clod 83153
Value f2315(Box* RG_22033, Box* rt_22074, Box* ra_22072, Box* rb_22073, Value world_22021, Box* frost_22110, Box* L5_22077, Box* dry6_22111, Box* now4_22102, Box* bare6_22068, Box* carX_22050, Value rill_22101, Box* ground8_22113, Box* rock3_22114, Box* here3_22047, Box* autumn2_22067, Box* doy_22066, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; 
Value R6_22760 = element(RG_22033->v, (less(rt_22074->v, Value(0.5), 0) ? ra_22072->v : rb_22073->v)); Value id_22761 = (less(rt_22074->v, Value(0.5), 0) ? ra_22072->v : rb_22073->v); Value so_22762 = ({ const Value t38112[] = {get(get(world_22021, NM(104), SITE(24352)), NM(80), SITE(24353)), id_22761}; call(G.soilOf2_2518, undefined, t38112, uint32_t(2)); }); Value leaf4_22763 = f2588(({ const Value t38113 = L5_22077->v; ({ const Value t38114[] = {f2589(({ const Value t38115 = f2584(get(R6_22760, NM(1529), SITE(24354)), doy_22066); truthy(t38115) ? t38115 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22021, bare6_22068, doy_22066, here3_22047)}; invoke(t38113, NM(193), SITE(24355), t38114, uint32_t(1)); }); }), undefined, snowy7_22109, white2_22071); double warm16_22764 = (1.0 - num(bare6_22068->v));
return made(SHAPE(462), {carX_22050->v, rill_22101, ground8_22113->v, f2588(rock3_22114->v, Value(0.3), snowy7_22109, white2_22071), f2588(({ const Value t38116 = L5_22077->v; ({ const Value t38117[] = {({ const Value t38120 = so_22762; truthy(t38120) ? t38120 : (truthy(({ const Value t38119 = ({ const Value t38118 = get(R6_22760, NM(744), SITE(24357)); truthy(t38118) ? t38118 : get(R6_22760, NM(1530), SITE(24358)); }); truthy(t38119) ? t38119 : get(R6_22760, NM(1387), SITE(24359)); })) ? get(R6_22760, NM(619), SITE(24356)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38116, NM(193), SITE(24360), t38117, uint32_t(1)); }); }), Value(0.4), snowy7_22109, white2_22071), ({ const Value t38121[] = {leaf4_22763, ground8_22113->v, Value(0.3)}; call(G.mixc3_2555, undefined, t38121, uint32_t(3)); }), (truthy(({ const Value t38122 = get(R6_22760, NM(744), SITE(24361)); truthy(t38122) ? t38122 : get(R6_22760, NM(1530), SITE(24362)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22760, NM(744), SITE(24364))) ? 0.55 : (truthy(get(R6_22760, NM(1387), SITE(24363))) ? 0.3 : 0.62))), ({ const Value t38123[] = {Value((num(({ const Value t38124 = get(here3_22047->v, NM(600), SITE(24365)); truthy(t38124) ? t38124 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38123, uint32_t(3)); }), ((((warm16_22764 > 0.3) && less(autumn2_22067->v, Value(0.7), 0)) && !truthy(get(R6_22760, NM(1387), SITE(24367)))) ? (truthy(get(R6_22760, NM(744), SITE(24366))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 83388
Value w2333(const Call& c) { (void)c;     Value many4_22926 = c[0]; 
return made(SHAPE(3), {many4_22926});
}
// lit8 84215
Value f2419(Value a2_23518, Value j_23519, Box* L5_22077, Value r4_23500, Box* win3_22099, double haze2_23501, Value i_23496) { Globals& G = *now_; if (missing(a2_23518)) a2_23518 = Value(1.0); 
return ({ const Value t40430[] = {G.WARM11_2630, Value(((num((equal(j_23519, ({ 0.0; undefined; })) ? ({ const Value t40431[] = {get(L5_22077->v, NM(630), SITE(25655)), f2416(Value(58.0), undefined, i_23496), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40431, uint32_t(5)); }) : ({ const Value t40432[] = {f2416(Value(60.0), j_23519, i_23496), f2416(Value(61.0), j_23519, i_23496)}; call(win3_22099->v, undefined, t40432, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23501))) * num(a2_23518)))}; call(G.css2_2554, undefined, t40430, uint32_t(2)); });
}
Value w2419(const Call& c) { (void)c; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23500 = c.fn->held_()[1]; Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23501 = num(c.fn->held_()[3]); const Value i_23496 = c.fn->held_()[4]; return Value(f2419(c[0], c[1], L5_22077, r4_23500, win3_22099, haze2_23501, i_23496)); }
// h5 84598
double f2427(double k2_23639, double gy_23621, Value M1_23622) { 
return (gy_23621 + ((num(element(M1_23622, 1.0)) - gy_23621) * k2_23639));
}
// verge5 86195
Value f2550(Value R03_24440, Value world_22021, Value V5_22159, Box* X0_22155, double dX_22154, double M7_22157, Value bridges_22172, Box* tunnels_22173, Box* near15_22171, Box* smear_22121, Box* RG_22033, Box* stop2_22175, Box* f3_22040, Box* bot_22053, Box* yh_22052, Box* dz_22032, Box* bare6_22068, Box* white2_22071, Value rested_22238, Value N__22161, Value P15_22158, Box* X1_22156, Box* s2_22042, Value off3_22030, Box* frost_22110, Box* L5_22077, Box* dry6_22111, Box* now4_22102, Box* ground8_22113, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* eye5_22048, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* WX_22078, Box* pale2_22115, Box* autumn2_22067, Box* rock3_22114, Box* line10_22116, Box* LEAFS2_22105, Box* stations_22174, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* H0_22049, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127, Box* snowy7_22109, Box* LIT6_22162, Box* rests_22023, Box* SOFT11_22080, Box* note2_22125, Box* gone__22035, Box* mo_22026, Box* need3_22085, Box* facing_22064, Box* w_22024) { Globals& G = *now_; 
Value q2_24442 = ({ const Value t42638[] = {Value(((num(smear_22121->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42638, uint32_t(1)); }); Value RR_24443 = element(RG_22033->v, R03_24440); bool town2_24444 = (!!truthy(get(RR_24443, NM(487), SITE(26979))) && !truthy(get(RR_24443, NM(142), SITE(26980)))); Value open__24445 = (truthy(({ const bool t42639 = town2_24444; !t42639 ? Value(t42639) : stop2_22175->v; })) ? add(get(G.STOP_1480, NM(123), SITE(26981)), Value(40.0)) : Value(0.0)); double zb__24446 = (Jmax(3.0, ({ double t42640 = (3.9 * num(f3_22040->v)); (t42640 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); })) - num(dz_22032->v)); Value side__24447 = (town2_24444 ? ({ const Value t42641[] = {({ Obj* t42642 = object(4); copyInto(t42642, f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); t42642->put(NM(450), near15_22171->v); t42642->put(NM(1406), Value(({ Value t42644 = ({ const Value t42643[] = {Value((1.4 - (num(bare6_22068->v) * 2.0)))}; call(G.clamp4_264, undefined, t42643, uint32_t(1)); }); (num(t42644) * (1.0 - num(white2_22071->v))); }))); t42642->put(NM(1585), Value(function(w2552, "parked", 2, {rested_22238, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0)}, 2))); Value{t42642}; }), made(SHAPE(489), {N__22161, P15_22158, X0_22155->v, Value(dX_22154), Value(M7_22157)}), (truthy(open__24445) ? listed({listed({Value((num(get(stop2_22175->v, NM(103), SITE(26982))) - num(open__24445))), add(get(stop2_22175->v, NM(103), SITE(26983)), open__24445)})}) : Value(array()))}; construct(G.Townside_1100, t42641, uint32_t(3)); }) : null); Value some__24449 = ({ const Value t42649 = ({ const Value t42648 = ({ const Value t42647 = ({ const Value t42646 = ({ const bool t42645 = !town2_24444; t42645 ? Value(t42645) : open__24445; }); truthy(t42646) ? t42646 : get(side__24447, NM(211), SITE(26984)); }); truthy(t42647) ? t42647 : Value(!equal(lengthOf(get(side__24447, NM(329), SITE(26985)), SITE(26986)), Value(1.0))); }); truthy(t42648) ? t42648 : Value(less(element(element(get(side__24447, NM(329), SITE(26987)), 0.0), 0.0), X0_22155->v, 1)); }); truthy(t42649) ? t42649 : Value(less(element(element(get(side__24447, NM(329), SITE(26988)), 0.0), 1.0), X1_22156->v, 0)); }); bool dryland_24450 = !!truthy(get(RR_24443, NM(744), SITE(26989))); bool stony_24451 = ((!!truthy(get(RR_24443, NM(1547), SITE(26990))) || dryland_24450) || !!truthy(get(RR_24443, NM(1387), SITE(26991)))); double zA_24452 = ((num(f2616(s2_22042->v, world_22021)) - 0.9) - num(off3_22030)); double summer3_24453 = (1.0 - num(bare6_22068->v)); bool mow_24454 = ((equal(get(get(world_22021, NM(104), SITE(26992)), NM(80), SITE(26993)), TX(56)) || equal(get(get(world_22021, NM(104), SITE(26994)), NM(80), SITE(26995)), TX(49))) && !stony_24451);
Value leaf4_24455 = f2588(f2583(({ const Value t42650 = L5_22077->v; ({ const Value t42651[] = {f2589(({ const Value t42652 = f2584(get(RR_24443, NM(1529), SITE(26996)), doy_22066); truthy(t42652) ? t42652 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22021, bare6_22068, doy_22066, here3_22047)}; invoke(t42650, NM(193), SITE(26997), t42651, uint32_t(1)); }); }), L5_22077), undefined, snowy7_22109, white2_22071); Value lo_24456 = ({ const Value t42653[] = {leaf4_24455, ground8_22113->v, Value(0.35)}; call(G.mixc3_2555, undefined, t42653, uint32_t(3)); }); Value blade_24457 = Value(array());
if (truthy(({ const bool t42654 = town2_24444; !t42654 ? Value(t42654) : lengthOf(get(side__24447, NM(329), SITE(26998)), SITE(26999)); }))) {
{
Value own__24478 = f2584(({ const Value t42655 = get(RR_24443, NM(1525), SITE(27000)); !t42655.none() ? t42655 : get(get(world_22021, NM(104), SITE(27001)), NM(1525), SITE(27002)); }), doy_22066); Value floor__24479 = (truthy(({ const Value t42656 = global(NM(122), SITE(27003)); ({ const Value t42657[] = {own__24478}; invoke(t42656, NM(785), SITE(27004), t42657, uint32_t(1)); }); })) ? own__24478 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42658 = side__24447; ({ const Value t42659[] = {made(SHAPE(490), {Value(zb__24446), floor__24479, f2318(frost_22110, L5_22077, snowy7_22109, white2_22071), ground8_22113->v, Value((({ Value t42664 = ({ const Value t42660 = global(NM(14), SITE(27005)); ({ Arr* t42661 = array(1); spread(t42661, floor__24479); const Value t42661r = invoke(t42660, NM(130), SITE(27006), t42661->a, uint32_t(t42661->n)); keep(t42661); t42661r; }); }); (num(t42664) - num(({ const Value t42662 = global(NM(14), SITE(27007)); ({ Arr* t42663 = array(1); spread(t42663, floor__24479); const Value t42663r = invoke(t42662, NM(134), SITE(27008), t42663->a, uint32_t(t42663->n)); keep(t42663); t42663r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42665[] = {Value(((num(smear_22121->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42665, uint32_t(1)); }))))})}; invoke(t42658, NM(175), SITE(27009), t42659, uint32_t(1)); }); });
}
}
if (town2_24444) {
(void)({ double t42668 = (num(f2616(s2_22042->v, world_22021)) - 0.1); double t42669 = ({ double t42667 = (7.0 - num(dz_22032->v)); Jmax(t42667, (({ double t42666 = (4.6 * num(f3_22040->v)); (t42666 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); }) - num(dz_22032->v))); }); Value t42670 = get(world_22021, NM(42), SITE(27010)); f2321(Value(t42668), Value(t42669), t42670, get(world_22021, NM(42), SITE(27011)), near15_22171, box11_22020, right2_22054, c2_22019, tone3_22120, line10_22116, L5_22077, airy2_22118, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, frost_22110, snowy7_22109, white2_22071, ground8_22113, st6_22022, here3_22047); });
}
if (town2_24444) {
{
for (Walk t42671(near15_22171->v); t42671.next();) { Value i_24480 = t42671.now();
if ((equal(get(i_24480, NM(83), SITE(27012)), TX(492)) && !truthy(get(i_24480, NM(484), SITE(27013))))) {
(void)f2282(i_24480, true, LIT6_22162, c2_22019, dz_22032, f3_22040, PX_22055, PY_22056, yh_22052, carX_22050, near15_22171, X0_22155, X1_22156, L5_22077, s2_22042, H0_22049, doy_22066, world_22021, now4_22102, RG_22033);
}
}
(void)f2548(rested_22238, X0_22155, X1_22156, near15_22171, f3_22040, dz_22032, smear_22121, PX_22055, PY_22056, world_22021, L5_22077, line10_22116, c2_22019, box11_22020, glare2_22094, land2_22037, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066, rests_22023, airy2_22118, tone3_22120, SOFT11_22080, herd_22248, time_22034, dust2_22249, veh_22290, turn8_22036, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, carX_22050, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, vel_22028, k_22039, bot_22053, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, thick_22096, win3_22099, hour_22095, dew_22123, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, ride6_22288, lives_22240, animal_22246, headlamp_22292, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
}
double z0_24459 = zA_24452; double zMin_24460 = Jmax(8.5, (({ double t42672 = (num(eye5_22048->v) * num(f3_22040->v)); (t42672 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); }) - 1.0));
if (truthy(some__24449)) {
{ double e_24482 = 0.0;
for (; (e_24482 < 12.0); (e_24482 = (e_24482 + 1.0))) {
{
double z2_24483 = f2556(e_24482, z0_24459); double m4_24484 = (num(f3_22040->v) / num(add(Value(z2_24483), dz_22032->v))); const Value t42674 = listOf(f2555(z2_24483, s2_22042, carX_22050, box11_22020, dz_22032, f3_22040, right2_22054)); Value a3_24485 = element(t42674, 0.0); Value b2_24486 = element(t42674, 1.0);
if ((less(add(Value(z2_24483), dz_22032->v), Value(zMin_24460), 0) || (less(add(Value(z2_24483), dz_22032->v), Value(19.0), 0) && less(dz_22032->v, Value(0.0), 1)))) {
continue;
}
double gap3_24487 = ((dryland_24450 ? 2.2 : (stony_24451 ? 1.0 : 0.62)) * ((e_24482 > 4.0) ? 0.82 : 1.0)); double i0_24488 = std::floor((num(a3_24485) / gap3_24487)); double i1_24489 = std::ceil((num(b2_24486) / gap3_24487));
if ((less(q2_24442, Value(0.97), 0) && !truthy(get(RR_24443, NM(1387), SITE(27014))))) {
{
for (Walk t42675(listed({Value(0.0), Value(1.0)})); t42675.next();) { Value two11_24490 = t42675.now();
{
(void)({ const Value t42676 = c2_22019->v; invoke(t42676, NM(119), SITE(27015), nullptr, uint32_t(0)); });
{ double i_24491 = i0_24488;
for (; (i_24491 <= i1_24489); (i_24491 = (i_24491 + 1.0))) {
{
Value r4_24492 = ({ const Value t42678[] = {get(world_22021, NM(492), SITE(27016)), Value((700.0 + e_24482)), Value(i_24491)}; call(G.hash_268, undefined, t42678, uint32_t(3)); }); double some2_24493 = (dryland_24450 ? 0.5 : (stony_24451 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42679[] = {get(world_22021, NM(492), SITE(27017)), Value((704.0 + e_24482)), Value(i_24491)}; call(G.hash_268, undefined, t42679, uint32_t(3)); }), Value(0.5), 0))), two11_24490) || less(r4_24492, Value(some2_24493), 1)) || ((mow_24454 && (e_24482 > 2.0)) && less(({ const Value t42680[] = {get(world_22021, NM(492), SITE(27018)), Value((708.0 + e_24482)), Value(i_24491)}; call(G.hash_268, undefined, t42680, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24494 = (({ double t42681 = i_24491; (t42681 + (num(r4_24492) / some2_24493)); }) * gap3_24487);
if (f2551(X_24494, z2_24483, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175)) {
continue;
}
double zi_24495 = ((e_24482 > 2.0) ? (z2_24483 * (1.0 - (0.11 * num(({ const Value t42682[] = {get(world_22021, NM(492), SITE(27019)), Value(703.0), Value(i_24491)}; call(G.hash_268, undefined, t42682, uint32_t(3)); }))))) : z2_24483); Value x_24496 = f2571(Value(X_24494), Value(zi_24495), carX_22050, s2_22042, f3_22040, dz_22032); double y_24497 = (f2572(({ const Value t42683 = world_22021; ({ const Value t42684[] = {Value(X_24494)}; invoke(t42683, NM(42), SITE(27020), t42684, uint32_t(1)); }); }), Value(zi_24495), yh_22052, H0_22049, f3_22040, dz_22032) + 1.5); double t_24498 = (((0.12 + (0.34 * Jpow(num(({ const Value t42685[] = {get(world_22021, NM(492), SITE(27021)), Value((706.0 + e_24482)), Value(i_24491)}; call(G.hash_268, undefined, t42685, uint32_t(3)); })), 1.6))) * m4_24484) * (dryland_24450 ? 1.2 : 1.0)); double sway2_24499 = ({ double t42688 = (truthy(WX_22078->v) ? (num(({ const Value t42686 = WX_22078->v; ({ const Value t42687[] = {Value(X_24494), Value(i_24491)}; invoke(t42686, NM(1529), SITE(27022), t42687, uint32_t(2)); }); })) * t_24498) : 0.0); (t42688 - (num(q2_24442) * 10.0)); }); double nb_24500 = (3.0 + double(i32((i_24491 * 7.0)) & i32(3.0)));
{ double j_24501 = 0.0;
for (; (j_24501 < nb_24500); (j_24501 = (j_24501 + 1.0))) {
{
Value u_24502 = ({ const Value t42690[] = {Value(i_24491), Value(j_24501), Value(e_24482)}; call(G.hash_268, undefined, t42690, uint32_t(3)); }); Value X12_24503 = add(x_24496, Value(((((num(u_24502) - 0.5) * gap3_24487) * m4_24484) * 0.7))); double T7_24504 = (t_24498 * (0.55 + (0.6 * num(({ const Value t42691[] = {Value(i_24491), Value(j_24501), Value(9.0)}; call(G.hash_268, undefined, t42691, uint32_t(3)); })))));
(void)({ const Value t42692 = c2_22019->v; ({ const Value t42693[] = {X12_24503, Value(y_24497)}; invoke(t42692, NM(326), SITE(27023), t42693, uint32_t(2)); }); });
(void)({ const Value t42694 = c2_22019->v; ({ const Value t42695[] = {X12_24503, Value((y_24497 - (T7_24504 * 0.7))), ({ Value t42696 = add(X12_24503, Value(sway2_24499)); add(t42696, Value(((num(u_24502) - 0.5) * 5.0))); }), Value((y_24497 - T7_24504))}; invoke(t42694, NM(327), SITE(27024), t42695, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42701 = c2_22019->v; ({ const Value t42700 = ({ const Value t42697[] = {(truthy(two11_24490) ? leaf4_24455 : ({ const Value t42698[] = {leaf4_24455, (truthy(double(i32(e_24482) & i32(1.0))) ? G.BLACK8_2634 : pale2_22115->v), Value((truthy(double(i32(e_24482) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2555, undefined, t42698, uint32_t(3)); })), Value(({ double t42699 = (0.6 + (0.3 * num(get(L5_22077->v, NM(576), SITE(27025))))); (t42699 * (1.0 - num(q2_24442))); }))}; call(G.css2_2554, undefined, t42697, uint32_t(2)); }); set(t42701, NM(289), t42700, SITE(27026)); t42700; }); });
(void)({ const double t42702 = 1.0; set(c2_22019->v, NM(290), Value(t42702), SITE(27027)); t42702; });
(void)({ const Value t42703 = c2_22019->v; invoke(t42703, NM(291), SITE(27028), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24442, Value(0.03), 1)) {
{
(void)({ const Value t42704 = c2_22019->v; invoke(t42704, NM(119), SITE(27029), nullptr, uint32_t(0)); });
double g2_24505 = (gap3_24487 * 2.2);
{ double i_24506 = std::floor(((num(a3_24485) - num(smear_22121->v)) / g2_24505));
for (; ({ double t42706 = i_24506; (t42706 <= ((num(b2_24486) / g2_24505) + 1.0)); }); (i_24506 = (i_24506 + 1.0))) {
{
Value r4_24507 = ({ const Value t42707[] = {get(world_22021, NM(492), SITE(27030)), Value((712.0 + e_24482)), Value(i_24506)}; call(G.hash_268, undefined, t42707, uint32_t(3)); });
if (less(r4_24507, Value(0.8), 1)) {
continue;
}
double X_24508 = (({ double t42708 = i_24506; (t42708 + (num(r4_24507) / 0.8)); }) * g2_24505);
if (f2551(X_24508, z2_24483, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175)) {
continue;
}
double y_24509 = ({ double t42712 = f2572(({ const Value t42709 = world_22021; ({ const Value t42710[] = {Value(X_24508)}; invoke(t42709, NM(42), SITE(27031), t42710, uint32_t(1)); }); }), Value(z2_24483), yh_22052, H0_22049, f3_22040, dz_22032); (t42712 - ((0.08 + (0.3 * num(({ const Value t42711[] = {get(world_22021, NM(492), SITE(27032)), Value((718.0 + e_24482)), Value(i_24506)}; call(G.hash_268, undefined, t42711, uint32_t(3)); })))) * m4_24484)); }); double W9_24510 = (num(smear_22121->v) * (0.5 + (0.72 * num(({ const Value t42713[] = {get(world_22021, NM(492), SITE(27033)), Value((719.0 + e_24482)), Value(i_24506)}; call(G.hash_268, undefined, t42713, uint32_t(3)); })))));
(void)({ const Value t42714 = c2_22019->v; ({ const Value t42715[] = {f2571(Value((X_24508 - W9_24510)), Value(z2_24483), carX_22050, s2_22042, f3_22040, dz_22032), Value((y_24509 - (({ Value t42720 = ({ const Value t42716 = world_22021; ({ const Value t42717[] = {Value((X_24508 - W9_24510))}; invoke(t42716, NM(42), SITE(27034), t42717, uint32_t(1)); }); }); (num(t42720) - num(({ const Value t42718 = world_22021; ({ const Value t42719[] = {Value(X_24508)}; invoke(t42718, NM(42), SITE(27035), t42719, uint32_t(1)); }); }))); }) * m4_24484)))}; invoke(t42714, NM(326), SITE(27036), t42715, uint32_t(2)); }); });
(void)({ const Value t42721 = c2_22019->v; ({ const Value t42722[] = {f2571(Value((X_24508 + W9_24510)), Value(z2_24483), carX_22050, s2_22042, f3_22040, dz_22032), Value((y_24509 - (({ Value t42727 = ({ const Value t42723 = world_22021; ({ const Value t42724[] = {Value((X_24508 + W9_24510))}; invoke(t42723, NM(42), SITE(27037), t42724, uint32_t(1)); }); }); (num(t42727) - num(({ const Value t42725 = world_22021; ({ const Value t42726[] = {Value(X_24508)}; invoke(t42725, NM(42), SITE(27038), t42726, uint32_t(1)); }); }))); }) * m4_24484)))}; invoke(t42721, NM(276), SITE(27039), t42722, uint32_t(2)); }); });
}
} }
(void)({ Value t42731 = c2_22019->v; ({ const Value t42730 = ({ const Value t42728[] = {(truthy(double(i32(e_24482) & i32(1.0))) ? leaf4_24455 : lo_24456), Value(({ double t42729 = (0.62 * num(q2_24442)); (t42729 * (0.4 + (0.6 * Jmax(num(get(L5_22077->v, NM(576), SITE(27040))), 0.35)))); }))}; call(G.css2_2554, undefined, t42728, uint32_t(2)); }); set(t42731, NM(289), t42730, SITE(27041)); t42730; }); });
(void)({ const double t42732 = 1.5; set(c2_22019->v, NM(290), Value(t42732), SITE(27042)); t42732; });
(void)({ const Value t42733 = c2_22019->v; invoke(t42733, NM(291), SITE(27043), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42740 = ({ const Value t42739 = ({ const Value t42738 = ({ const Value t42737 = ({ const Value t42736 = ({ const Value t42735 = ({ const Value t42734 = some__24449; !truthy(t42734) ? t42734 : Value(!dryland_24450); }); !truthy(t42735) ? t42735 : Value(!truthy(get(RR_24443, NM(1387), SITE(27044)))); }); !truthy(t42736) ? t42736 : Value(less(white2_22071->v, Value(0.15), 0)); }); !truthy(t42737) ? t42737 : Value((summer3_24453 > 0.3)); }); !truthy(t42738) ? t42738 : Value(less(autumn2_22067->v, Value(0.7), 0)); }); !truthy(t42739) ? t42739 : Value(less(q2_24442, Value(0.55), 0)); }); !truthy(t42740) ? t42740 : Value(less(get(L5_22077->v, NM(65), SITE(27045)), Value(0.99), 0)); }))) {
{
Value cols3_24511 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24512 = 0.0;
for (; (e_24512 < 9.0); (e_24512 = (e_24512 + 1.0))) {
{
double z2_24513 = ((e_24512 < 3.0) ? ((zA_24452 - 1.0) - (e_24512 * 2.0)) : (f2556((e_24512 + 2.0), z0_24459) - 0.3));
if (less(add(Value(z2_24513), dz_22032->v), Value(zMin_24460), 0)) {
break;
}
double m4_24514 = (num(f3_22040->v) / num(add(Value(z2_24513), dz_22032->v))); const Value t42742 = listOf(f2555(z2_24513, s2_22042, carX_22050, box11_22020, dz_22032, f3_22040, right2_22054)); Value a3_24515 = element(t42742, 0.0); Value b2_24516 = element(t42742, 1.0);
{ double i_24517 = std::floor((num(a3_24515) / 1.3));
for (; ({ double t42744 = i_24517; (t42744 < (num(b2_24516) / 1.3)); }); (i_24517 = (i_24517 + 1.0))) {
{
Value r4_24518 = ({ const Value t42745[] = {get(world_22021, NM(492), SITE(27046)), Value((724.0 + e_24512)), Value(i_24517)}; call(G.hash_268, undefined, t42745, uint32_t(3)); }); double X_24519 = (num(add(Value(i_24517), r4_24518)) * 1.3);
if ((less(r4_24518, Value(({ double t42748 = (0.1 + (0.4 * num(({ const Value t42746[] = {get(world_22021, NM(492), SITE(27047)), Value(727.0), Value((X_24519 / 60.0))}; call(G.noise_269, undefined, t42746, uint32_t(3)); })))); (t42748 * num(({ const Value t42747 = get(RR_24443, NM(1406), SITE(27048)); !t42747.none() ? t42747 : Value(1.0); }))); })), 1) || f2551(X_24519, z2_24513, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175))) {
continue;
}
(void)({ Value t42758 = c2_22019->v; ({ const Value t42757 = ({ const Value t42749[] = {({ const Value t42750 = L5_22077->v; ({ const Value t42751[] = {element(cols3_24511, double(i32(num(({ double t42754 = ((num(({ const Value t42752[] = {get(world_22021, NM(492), SITE(27049)), Value(728.0), Value((X_24519 / 90.0))}; call(G.noise_269, undefined, t42752, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42754), ({ const Value t42753[] = {get(world_22021, NM(492), SITE(27050)), Value(729.0), Value(i_24517)}; call(G.hash_268, undefined, t42753, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42750, NM(193), SITE(27051), t42751, uint32_t(1)); }); }), Value(({ double t42756 = (0.9 * (1.0 - (num(q2_24442) / 0.55))); (t42756 * (1.0 - num(({ const Value t42755[] = {get(L5_22077->v, NM(65), SITE(27052)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42755, uint32_t(3)); })))); }))}; call(G.css2_2554, undefined, t42749, uint32_t(2)); }); set(t42758, NM(27), t42757, SITE(27053)); t42757; }); });
Value x_24520 = f2571(Value(X_24519), Value(z2_24513), carX_22050, s2_22042, f3_22040, dz_22032); double y_24521 = f2572(({ const Value t42759 = world_22021; ({ const Value t42760[] = {Value(X_24519)}; invoke(t42759, NM(42), SITE(27054), t42760, uint32_t(1)); }); }), Value(z2_24513), yh_22052, H0_22049, f3_22040, dz_22032); double up6_24522 = ((0.22 + (((e_24512 < 3.0) ? 0.4 : 0.2) * num(r4_24518))) * m4_24514);
if (((m4_24514 > 16.0) && less(q2_24442, Value(0.3), 0))) {
{
(void)({ const Value t42761 = c2_22019->v; invoke(t42761, NM(119), SITE(27055), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = c2_22019->v; ({ const Value t42763[] = {add(x_24520, Value(((num(r4_24518) - 0.3) * 5.0))), Value(y_24521)}; invoke(t42762, NM(326), SITE(27056), t42763, uint32_t(2)); }); });
(void)({ const Value t42764 = c2_22019->v; ({ const Value t42765[] = {x_24520, Value((y_24521 - (up6_24522 * 0.5))), x_24520, Value((y_24521 - up6_24522))}; invoke(t42764, NM(327), SITE(27057), t42765, uint32_t(4)); }); });
(void)({ Value t42768 = c2_22019->v; ({ const Value t42767 = ({ const Value t42766[] = {lo_24456, Value(0.8)}; call(G.css2_2554, undefined, t42766, uint32_t(2)); }); set(t42768, NM(289), t42767, SITE(27058)); t42767; }); });
(void)({ const double t42769 = 1.0; set(c2_22019->v, NM(290), Value(t42769), SITE(27059)); t42769; });
(void)({ const Value t42770 = c2_22019->v; invoke(t42770, NM(291), SITE(27060), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42771 = c2_22019->v; invoke(t42771, NM(119), SITE(27061), nullptr, uint32_t(0)); });
(void)({ const Value t42772 = c2_22019->v; ({ const Value t42773[] = {x_24520, Value((y_24521 - up6_24522)), Value(Jmax(1.3, (0.055 * m4_24514))), Value(0.0), Value(G.TAU35_2617)}; invoke(t42772, NM(275), SITE(27062), t42773, uint32_t(5)); }); });
(void)({ const Value t42774 = c2_22019->v; invoke(t42774, NM(204), SITE(27063), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42775 = stony_24451; !t42775 ? Value(t42775) : some__24449; }))) {
{
Value tops2_24523 = Value(array());
(void)({ const Value t42776 = c2_22019->v; invoke(t42776, NM(119), SITE(27064), nullptr, uint32_t(0)); });
{ double e_24524 = 0.0;
for (; (e_24524 < 7.0); (e_24524 = (e_24524 + 1.0))) {
{
double z2_24525 = ((e_24524 < 3.0) ? ((zA_24452 - 0.6) - (e_24524 * 2.1)) : (f2556((e_24524 + 3.0), z0_24459) - 0.5));
if (less(add(Value(z2_24525), dz_22032->v), Value(zMin_24460), 0)) {
break;
}
double m4_24526 = (num(f3_22040->v) / num(add(Value(z2_24525), dz_22032->v))); const Value t42778 = listOf(f2555(z2_24525, s2_22042, carX_22050, box11_22020, dz_22032, f3_22040, right2_22054)); Value a3_24527 = element(t42778, 0.0); Value b2_24528 = element(t42778, 1.0);
{ double i_24529 = std::floor((num(a3_24527) / 2.3));
for (; ({ double t42780 = i_24529; (t42780 < (num(b2_24528) / 2.3)); }); (i_24529 = (i_24529 + 1.0))) {
{
Value r4_24530 = ({ const Value t42781[] = {get(world_22021, NM(492), SITE(27065)), Value((734.0 + e_24524)), Value(i_24529)}; call(G.hash_268, undefined, t42781, uint32_t(3)); }); double X_24531 = (num(add(Value(i_24529), r4_24530)) * 2.3);
if ((less(r4_24530, Value(0.45), 1) || f2551(X_24531, z2_24525, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175))) {
continue;
}
Value x_24532 = f2571(Value(X_24531), Value(z2_24525), carX_22050, s2_22042, f3_22040, dz_22032); double y_24533 = (f2572(({ const Value t42782 = world_22021; ({ const Value t42783[] = {Value(X_24531)}; invoke(t42782, NM(42), SITE(27066), t42783, uint32_t(1)); }); }), Value(z2_24525), yh_22052, H0_22049, f3_22040, dz_22032) + 1.0); double u_24534 = (((0.12 + (((0.8 * num(r4_24530)) * num(r4_24530)) * 2.0)) * m4_24526) * 0.6); double W9_24535 = (u_24534 + ((num(smear_22121->v) * m4_24526) * 0.25));
if ((u_24534 > 1.0)) {
(void)({ const Value t42784 = tops2_24523; ({ const Value t42785[] = {x_24532, Value(y_24533), Value(u_24534), Value(W9_24535)}; invoke(t42784, NM(2), SITE(27067), t42785, uint32_t(4)); }); });
}
(void)({ const Value t42786 = c2_22019->v; ({ const Value t42787[] = {Value((num(x_24532) - W9_24535)), Value(y_24533)}; invoke(t42786, NM(326), SITE(27068), t42787, uint32_t(2)); }); });
(void)({ const Value t42788 = c2_22019->v; ({ const Value t42789[] = {Value((num(x_24532) - (W9_24535 * 0.6))), Value((y_24533 - (u_24534 * 0.75)))}; invoke(t42788, NM(276), SITE(27069), t42789, uint32_t(2)); }); });
(void)({ const Value t42790 = c2_22019->v; ({ const Value t42791[] = {add(x_24532, Value((W9_24535 * 0.3))), Value((y_24533 - (u_24534 * 0.9)))}; invoke(t42790, NM(276), SITE(27070), t42791, uint32_t(2)); }); });
(void)({ const Value t42792 = c2_22019->v; ({ const Value t42793[] = {add(x_24532, Value(W9_24535)), Value((y_24533 - (u_24534 * 0.2)))}; invoke(t42792, NM(276), SITE(27071), t42793, uint32_t(2)); }); });
(void)({ const Value t42794 = c2_22019->v; ({ const Value t42795[] = {add(x_24532, Value((W9_24535 * 0.9))), Value(y_24533)}; invoke(t42794, NM(276), SITE(27072), t42795, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42799 = c2_22019->v; ({ const Value t42798 = ({ const Value t42796[] = {({ const Value t42797[] = {rock3_22114->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t42797, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24442))))}; call(G.css2_2554, undefined, t42796, uint32_t(2)); }); set(t42799, NM(27), t42798, SITE(27073)); t42798; }); });
(void)({ const Value t42800 = c2_22019->v; invoke(t42800, NM(204), SITE(27074), nullptr, uint32_t(0)); });
(void)({ Value t42803 = c2_22019->v; ({ const Value t42802 = ({ const Value t42801[] = {line10_22116->v, Value((0.35 * (1.0 - num(q2_24442))))}; call(G.css2_2554, undefined, t42801, uint32_t(2)); }); set(t42803, NM(289), t42802, SITE(27075)); t42802; }); });
(void)({ const double t42804 = 0.8; set(c2_22019->v, NM(290), Value(t42804), SITE(27076)); t42804; });
(void)({ const Value t42805 = c2_22019->v; invoke(t42805, NM(291), SITE(27077), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24523, SITE(27078)))) {
{
(void)({ const Value t42806 = c2_22019->v; invoke(t42806, NM(119), SITE(27079), nullptr, uint32_t(0)); });
{ double i_24536 = 0.0;
for (; ({ double t42808 = i_24536; less(Value(t42808), lengthOf(tops2_24523, SITE(27080)), 0); }); (void)(i_24536 = (i_24536 + 4.0))) {
{
Value x_24537 = element(tops2_24523, i_24536); Value y_24538 = element(tops2_24523, (i_24536 + 1.0)); Value u_24539 = element(tops2_24523, (i_24536 + 2.0)); Value W9_24540 = element(tops2_24523, (i_24536 + 3.0));
(void)({ const Value t42809 = c2_22019->v; ({ const Value t42810[] = {Value((num(x_24537) - (num(W9_24540) * 0.6))), Value((num(y_24538) - (num(u_24539) * 0.75)))}; invoke(t42809, NM(326), SITE(27081), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22019->v; ({ const Value t42812[] = {add(x_24537, Value((num(W9_24540) * 0.3))), Value((num(y_24538) - (num(u_24539) * 0.9)))}; invoke(t42811, NM(276), SITE(27082), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22019->v; ({ const Value t42814[] = {add(x_24537, W9_24540), Value((num(y_24538) - (num(u_24539) * 0.2)))}; invoke(t42813, NM(276), SITE(27083), t42814, uint32_t(2)); }); });
(void)({ const Value t42815 = c2_22019->v; ({ const Value t42816[] = {add(x_24537, Value((num(W9_24540) * 0.25))), Value((num(y_24538) - (num(u_24539) * 0.52)))}; invoke(t42815, NM(276), SITE(27084), t42816, uint32_t(2)); }); });
(void)({ const Value t42817 = c2_22019->v; ({ const Value t42818[] = {Value((num(x_24537) - (num(W9_24540) * 0.55))), Value((num(y_24538) - (num(u_24539) * 0.5)))}; invoke(t42817, NM(276), SITE(27085), t42818, uint32_t(2)); }); });
(void)({ const Value t42819 = c2_22019->v; invoke(t42819, NM(277), SITE(27086), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42823 = c2_22019->v; ({ const Value t42822 = ({ const Value t42820[] = {({ const Value t42821[] = {rock3_22114->v, pale2_22115->v, Value((0.13 + (0.15 * num(get(L5_22077->v, NM(576), SITE(27087))))))}; call(G.mixc3_2555, undefined, t42821, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24442))))}; call(G.css2_2554, undefined, t42820, uint32_t(2)); }); set(t42823, NM(27), t42822, SITE(27088)); t42822; }); });
(void)({ const Value t42824 = c2_22019->v; invoke(t42824, NM(204), SITE(27089), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42826 = ({ const Value t42825 = get(RR_24443, NM(450), SITE(27090)); !truthy(t42825) ? t42825 : Value(!town2_24444); }); !truthy(t42826) ? t42826 : Value(less(q2_24442, Value(0.97), 0)); }))) {
for (Walk t42827(get(RR_24443, NM(450), SITE(27091))); t42827.next();) { const Value t42828 = listOf(t42827.now()); Value name_24541 = element(t42828, 0.0); Value lo2_24542 = element(t42828, 1.0); Value hi_24543 = element(t42828, 2.0); Value share9_24544 = element(t42828, 3.0); Value col_24545 = element(t42828, 4.0);
{
Value G23_24546 = element(G.SHAPES2_2661, name_24541); Value C7_24547 = ({ const Value t42830 = ({ const Value t42829 = f2584(col_24545, doy_22066); truthy(t42829) ? t42829 : element(LEAFS2_22105->v, name_24541); }); truthy(t42830) ? t42830 : get(LEAFS2_22105->v, NM(1101), SITE(27092)); });
{ double e_24548 = 3.0;
for (; (e_24548 < 12.0); (e_24548 = (e_24548 + 1.0))) {
{
double z2_24549 = (f2556(e_24548, z0_24459) - 0.7); double m4_24550 = (num(f3_22040->v) / num(add(Value(z2_24549), dz_22032->v))); const Value t42832 = listOf(f2555(z2_24549, s2_22042, carX_22050, box11_22020, dz_22032, f3_22040, right2_22054)); Value a3_24551 = element(t42832, 0.0); Value b2_24552 = element(t42832, 1.0); double gap3_24553 = 3.1; double grow3_24554 = Jmin(1.0, ((num(add(Value(z2_24549), dz_22032->v)) - zMin_24460) / 0.8));
if ((grow3_24554 <= 0.0)) {
break;
}
(void)({ const Value t42833 = c2_22019->v; invoke(t42833, NM(119), SITE(27093), nullptr, uint32_t(0)); });
{ double i_24555 = std::floor(((num(a3_24551) - (num(hi_24543) * 1.5)) / gap3_24553));
for (; ({ double t42835 = i_24555; (t42835 <= (num(add(b2_24552, Value((num(hi_24543) * 1.5)))) / gap3_24553)); }); (i_24555 = (i_24555 + 1.0))) {
{
Value r4_24556 = ({ const Value t42836[] = {get(world_22021, NM(492), SITE(27094)), Value(({ double t42837 = (760.0 + e_24548); (t42837 + (num(lo2_24542) * 90.0)); })), Value(i_24555)}; call(G.hash_268, undefined, t42836, uint32_t(3)); });
if (less(r4_24556, Value((num(share9_24544) * ((0.35 + (1.3 * num(({ const Value t42838[] = {get(world_22021, NM(492), SITE(27095)), Value(758.0), Value(({ double t42839 = (i_24555 / 9.0); (t42839 + (e_24548 * 3.3)); }))}; call(G.noise_269, undefined, t42838, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24557 = (({ double t42840 = i_24555; (t42840 + (num(r4_24556) / num(share9_24544))); }) * gap3_24553);
if (f2551(X_24557, z2_24549, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175)) {
continue;
}
double zi_24558 = (z2_24549 * (1.0 - (0.1 * num(({ const Value t42841[] = {get(world_22021, NM(492), SITE(27096)), Value(759.0), Value(i_24555)}; call(G.hash_268, undefined, t42841, uint32_t(3)); }))))); double T7_24559 = (num(({ const Value t42842[] = {lo2_24542, hi_24543, ({ const Value t42843[] = {get(world_22021, NM(492), SITE(27097)), Value((757.0 + e_24548)), Value(i_24555)}; call(G.hash_268, undefined, t42843, uint32_t(3)); })}; call(G.mix3_265, undefined, t42842, uint32_t(3)); })) * m4_24550);
if (truthy(WX_22078->v)) {
{
(void)({ const double t42844 = m4_24550; set(WX_22078->v, NM(1494), Value(t42844), SITE(27098)); t42844; });
(void)({ const Value t42845 = f2571(s2_22042->v, Value(zi_24558), carX_22050, s2_22042, f3_22040, dz_22032); set(WX_22078->v, NM(58), t42845, SITE(27099)); t42845; });
(void)(G.BEND_2670 = ({ const Value t42846 = WX_22078->v; ({ const Value t42847[] = {f2571(Value(X_24557), Value(zi_24558), carX_22050, s2_22042, f3_22040, dz_22032), Value(i_24555), name_24541}; invoke(t42846, NM(708), SITE(27100), t42847, uint32_t(3)); }); }));
}
}
(void)({ const Value t42848[] = {c2_22019->v, ({ const Value t42852 = ({ const bool t42850 = (T7_24559 < 44.0); !t42850 ? Value(t42850) : get(element(G23_24546, double(i32(({ double t42849 = (i_24555 * 3.0); (t42849 + e_24548); })) & i32(3.0))), NM(58), SITE(27101)); }); truthy(t42852) ? t42852 : element(G23_24546, double(i32(({ double t42851 = (i_24555 * 3.0); (t42851 + e_24548); })) & i32(3.0))); }), f2571(Value(X_24557), Value(zi_24558), carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(({ const Value t42853 = world_22021; ({ const Value t42854[] = {Value(X_24557)}; invoke(t42853, NM(42), SITE(27102), t42854, uint32_t(1)); }); }), Value(zi_24558), yh_22052, H0_22049, f3_22040, dz_22032) + 2.0)), Value((T7_24559 * grow3_24554)), Value((1.15 + (((num(smear_22121->v) * m4_24550) * 0.3) / T7_24559)))}; call(G.poly_2672, undefined, t42848, uint32_t(6)); });
}
} }
(void)({ Value t42860 = c2_22019->v; ({ const Value t42859 = ({ const Value t42855[] = {({ const Value t42856[] = {f2588(({ const Value t42857 = L5_22077->v; ({ const Value t42858[] = {C7_24547}; invoke(t42857, NM(193), SITE(27103), t42858, uint32_t(1)); }); }), Value(0.8), snowy7_22109, white2_22071), get(L5_22077->v, NM(104), SITE(27104)), Value((0.3 * (1.0 - num(get(L5_22077->v, NM(576), SITE(27105))))))}; call(G.mixc3_2555, undefined, t42856, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24442))))}; call(G.css2_2554, undefined, t42855, uint32_t(2)); }); set(t42860, NM(27), t42859, SITE(27106)); t42859; }); });
(void)({ const Value t42861[] = {Value(function(w2557, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t42861, uint32_t(1)); });
if ((less(q2_24442, Value(0.5), 0) && !truthy(get(G23_24546, NM(294), SITE(27107))))) {
{
(void)({ Value t42864 = c2_22019->v; ({ const Value t42863 = ({ const Value t42862[] = {line10_22116->v, Value((0.3 * (1.0 - (2.0 * num(q2_24442)))))}; call(G.css2_2554, undefined, t42862, uint32_t(2)); }); set(t42864, NM(289), t42863, SITE(27108)); t42863; }); });
(void)({ const double t42865 = 0.8; set(c2_22019->v, NM(290), Value(t42865), SITE(27109)); t42865; });
(void)({ const Value t42866 = c2_22019->v; invoke(t42866, NM(291), SITE(27110), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t42867 = town2_24444; !t42867 ? Value(t42867) : lengthOf(get(side__24447, NM(329), SITE(27111)), SITE(27112)); }))) {
(void)({ const Value t42868 = side__24447; ({ const Value t42869[] = {made(SHAPE(491), {Value(zb__24446), q2_24442, Value(function(w2558, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), world_22021, Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0)}, 2)), Value(function(w2559, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22077), 0)}, 2))})}; invoke(t42868, NM(875), SITE(27113), t42869, uint32_t(1)); }); });
}
double G22_24462 = 340.0; double z_24463 = Jmin((zA_24452 - 3.6), (21.6 - num(off3_22030))); double m3_24464 = (num(f3_22040->v) / num(add(Value(z_24463), dz_22032->v))); const Value t42870 = listOf(f2555(z_24463, s2_22042, carX_22050, box11_22020, dz_22032, f3_22040, right2_22054)); Value a2_24465 = element(t42870, 0.0); Value b_24466 = element(t42870, 1.0);
{ Box* j_24565 = box(Value(std::floor((num(a2_24465) / G22_24462))));
for (bool t42871 = false;; t42871 = true) { if (t42871) { j_24565 = box(j_24565->v); (j_24565->v = Value((num(j_24565->v) + 1.0)));
 } if (!({ Value t42872 = j_24565->v; less(t42872, Value(std::floor((num(b_24466) / G22_24462))), 2); })) break;
{
Value r4_24566 = ({ const Value t42873[] = {get(world_22021, NM(492), SITE(27114)), Value(740.0), j_24565->v}; call(G.hash_268, undefined, t42873, uint32_t(3)); }); Value RF_24567 = element(RG_22033->v, get(({ const Value t42874 = world_22021; ({ const Value t42875[] = {Value((num(add(j_24565->v, Value(0.5))) * G22_24462)), Value(12.0)}; invoke(t42874, NM(81), SITE(27115), t42875, uint32_t(2)); }); }), NM(650), SITE(27116))); bool dryland2_24568 = !!truthy(get(RF_24567, NM(744), SITE(27117)));
if (truthy(({ const Value t42882 = ({ const Value t42879 = ({ const Value t42877 = ({ const Value t42876 = get(RF_24567, NM(487), SITE(27118)); !truthy(t42876) ? t42876 : Value(!truthy(get(RF_24567, NM(142), SITE(27119)))); }); truthy(t42877) ? t42877 : Value(town2_24444); }); truthy(t42879) ? t42879 : Value(less(r4_24566, ({ const Value t42878 = get(RF_24567, NM(1588), SITE(27120)); !t42878.none() ? t42878 : Value((dryland2_24568 ? 0.55 : (less(get(RF_24567, NM(552), SITE(27121)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t42882) ? t42882 : ({ const Value t42880 = stations_22174->v; ({ const Value t42881[] = {Value(function(w2561, "", 1, {Value(reinterpret_cast<uint64_t>(j_24565), 0), Value(G22_24462)}, 2))}; invoke(t42880, NM(73), SITE(27122), t42881, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24569 = (truthy(get(RF_24567, NM(1547), SITE(27123))) ? (less(r4_24566, Value(0.3), 0) ? TX(1531) : TX(2054)) : ((dryland2_24568 || less(r4_24566, Value(0.36), 0)) ? TX(262) : TX(2054))); Value runs5_24571 = Value(array());
{
double A4_24574 = ((num(j_24565->v) * G22_24462) + 12.0); double B15_24575 = ({ double t42884 = (((num(j_24565->v) * G22_24462) + G22_24462) - 12.0); (t42884 - (90.0 * num(({ const Value t42883[] = {get(world_22021, NM(492), SITE(27124)), Value(741.0), j_24565->v}; call(G.hash_268, undefined, t42883, uint32_t(3)); })))); });
Value from4_24576 = null;
{ double X_24577 = A4_24574;
for (; (X_24577 < (B15_24575 + 12.0)); (void)(X_24577 = (X_24577 + 12.0))) {
{
bool ok2_24578 = ((((X_24577 + 12.0) <= B15_24575) && !f2551(X_24577, MISSING, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175)) && !f2551((X_24577 + 12.0), MISSING, world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, town2_24444, near15_22171, side__24447, stop2_22175));
if ((ok2_24578 && equal(from4_24576, null))) {
(void)(from4_24576 = Value(X_24577));
}
if ((!ok2_24578 && !equal(from4_24576, null))) {
{
double g_24579 = (equal(kind3_24569, TX(1531)) ? 0.0 : (equal(kind3_24569, TX(262)) ? 3.2 : 2.4)); Value A5_24580 = (truthy(g_24579) ? Value((std::ceil((num(from4_24576) / g_24579)) * g_24579)) : from4_24576); double B16_24581 = (truthy(g_24579) ? (std::floor((X_24577 / g_24579)) * g_24579) : X_24577);
if ((less(Value(B16_24581), a2_24465, 1) && less(A5_24580, b_24466, 0))) {
(void)({ const Value t42886 = runs5_24571; ({ const Value t42887[] = {listed({Value(Jmax(num(A5_24580), num(a2_24465))), Value(Jmin(B16_24581, num(b_24466))), A5_24580, Value(B16_24581)})}; invoke(t42886, NM(2), SITE(27125), t42887, uint32_t(1)); }); });
}
(void)(from4_24576 = null);
}
}
}
} }
}
for (Walk t42888(runs5_24571); t42888.next();) { const Value t42889 = listOf(t42888.now()); Value xa_24582 = element(t42889, 0.0); Value xb_24583 = element(t42889, 1.0); Value A4_24584 = element(t42889, 2.0); Value B15_24585 = element(t42889, 3.0);
{
if (((num(xb_24583) - num(xa_24582)) < 0.1)) {
continue;
}
double n3_24586 = Jmax(2.0, std::ceil(((num(xb_24583) - num(xa_24582)) / 3.0)));
if (equal(kind3_24569, TX(1531))) {
{
Value XS_24597 = Value(array());
{
Value X_24605 = xa_24582;
while (less(X_24605, xb_24583, 0)) {
{
(void)({ const Value t42890 = XS_24597; ({ const Value t42891[] = {X_24605}; invoke(t42890, NM(2), SITE(27126), t42891, uint32_t(1)); }); });
double st7_24606 = ((std::floor(((num(X_24605) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24442, Value(0.6), 0) && less(Value(st7_24606), xb_24583, 0))) {
(void)({ const Value t42892 = XS_24597; ({ const Value t42893[] = {Value((st7_24606 - 0.05))}; invoke(t42892, NM(2), SITE(27127), t42893, uint32_t(1)); }); });
}
(void)(X_24605 = (less(q2_24442, Value(0.6), 0) ? Value(st7_24606) : add(X_24605, Value(1.86))));
}
}
(void)({ const Value t42894 = XS_24597; ({ const Value t42895[] = {xb_24583}; invoke(t42894, NM(2), SITE(27128), t42895, uint32_t(1)); }); });
}

(void)({ const Value t42896 = c2_22019->v; invoke(t42896, NM(119), SITE(27129), nullptr, uint32_t(0)); });
(void)({ const Value t42897 = XS_24597; ({ const Value t42898[] = {Value(function(w2568, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), world_22021, q2_24442, A4_24584, B15_24585, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(z_24463), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(m3_24464), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t42897, NM(21), SITE(27130), t42898, uint32_t(1)); }); });
{ double i_24615 = (num(lengthOf(XS_24597, SITE(27131))) - 1.0);
for (; (i_24615 >= 0.0); (i_24615 = (i_24615 - 1.0))) {
{
const Value t42900 = listOf(f2566(element(XS_24597, i_24615), Value(0.0), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); Value x_24616 = element(t42900, 0.0); Value y_24617 = element(t42900, 1.0);
(void)({ const Value t42901 = c2_22019->v; ({ const Value t42902[] = {x_24616, add(y_24617, Value(2.0))}; invoke(t42901, NM(276), SITE(27132), t42902, uint32_t(2)); }); });
}
} }
(void)({ const Value t42903 = c2_22019->v; invoke(t42903, NM(277), SITE(27133), nullptr, uint32_t(0)); });
(void)({ Value t42907 = c2_22019->v; ({ const Value t42906 = ({ const Value t42904[] = {({ const Value t42905[] = {rock3_22114->v, G.BLACK8_2634, Value(0.1)}; call(G.mixc3_2555, undefined, t42905, uint32_t(3)); })}; call(G.css2_2554, undefined, t42904, uint32_t(1)); }); set(t42907, NM(27), t42906, SITE(27134)); t42906; }); });
(void)({ const Value t42908 = c2_22019->v; invoke(t42908, NM(204), SITE(27135), nullptr, uint32_t(0)); });
(void)({ const Value t42909 = c2_22019->v; invoke(t42909, NM(119), SITE(27136), nullptr, uint32_t(0)); });
(void)({ const Value t42910 = XS_24597; ({ const Value t42911[] = {Value(function(w2569, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), world_22021, q2_24442, A4_24584, B15_24585, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(z_24463), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(m3_24464), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t42910, NM(21), SITE(27137), t42911, uint32_t(1)); }); });
(void)({ Value t42916 = c2_22019->v; ({ const Value t42915 = ({ const Value t42912[] = {(less(white2_22071->v, Value(0.3), 1) ? ({ const Value t42913[] = {get(L5_22077->v, NM(104), SITE(27138)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22077->v, NM(576), SITE(27139))))))}; call(G.mixc3_2555, undefined, t42913, uint32_t(3)); }) : ({ const Value t42914[] = {rock3_22114->v, pale2_22115->v, Value((0.16 + (0.16 * num(get(L5_22077->v, NM(576), SITE(27140))))))}; call(G.mixc3_2555, undefined, t42914, uint32_t(3)); })), Value(0.9)}; call(G.css2_2554, undefined, t42912, uint32_t(2)); }); set(t42916, NM(289), t42915, SITE(27141)); t42915; }); });
(void)({ Value t42918 = c2_22019->v; ({ const double t42917 = Jmax(1.0, ((less(white2_22071->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24464)); set(t42918, NM(290), Value(t42917), SITE(27142)); t42917; }); });
(void)({ const Value t42919 = c2_22019->v; invoke(t42919, NM(291), SITE(27143), nullptr, uint32_t(0)); });
(void)f2567(0.2, ({ const Value t42920[] = {rock3_22114->v, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t42920, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24464)), c2_22019, XS_24597, world_22021, q2_24442, A4_24584, B15_24585, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)f2567(0.44, ({ const Value t42921[] = {rock3_22114->v, G.BLACK8_2634, Value(0.45)}; call(G.mixc3_2555, undefined, t42921, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24464)), c2_22019, XS_24597, world_22021, q2_24442, A4_24584, B15_24585, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
if (less(q2_24442, Value(0.2), 1)) {
{
(void)({ Value t42923 = ({ const Value t42922[] = {rock3_22114->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42922, uint32_t(3)); }); f2567(0.1, t42923, (0.5 * num(q2_24442)), (0.06 * m3_24464), c2_22019, XS_24597, world_22021, q2_24442, A4_24584, B15_24585, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049); });
(void)({ Value t42925 = ({ const Value t42924[] = {rock3_22114->v, pale2_22115->v, Value(0.2)}; call(G.mixc3_2555, undefined, t42924, uint32_t(3)); }); f2567(0.32, t42925, (0.4 * num(q2_24442)), (0.08 * m3_24464), c2_22019, XS_24597, world_22021, q2_24442, A4_24584, B15_24585, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049); });
(void)({ Value t42927 = ({ const Value t42926[] = {rock3_22114->v, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t42926, uint32_t(3)); }); f2567(0.55, t42927, (0.5 * num(q2_24442)), (0.05 * m3_24464), c2_22019, XS_24597, world_22021, q2_24442, A4_24584, B15_24585, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049); });
}
}
if (less(q2_24442, Value(0.8), 0)) {
{
(void)({ const Value t42928 = c2_22019->v; invoke(t42928, NM(119), SITE(27144), nullptr, uint32_t(0)); });
{ double i_24620 = std::floor((num(xa_24582) / 0.62));
for (; ({ double t42930 = i_24620; (t42930 < (num(xb_24583) / 0.62)); }); (i_24620 = (i_24620 + 1.0))) {
{ double e_24621 = 0.0;
for (; (e_24621 < 3.0); (e_24621 = (e_24621 + 1.0))) {
{
double X_24622 = (({ double t42934 = ({ double t42932 = i_24620; (t42932 + (0.5 * double(i32(e_24621) & i32(1.0)))); }); (t42934 + (0.3 * num(({ const Value t42933[] = {get(world_22021, NM(492), SITE(27145)), Value((744.0 + e_24621)), Value(i_24620)}; call(G.hash_268, undefined, t42933, uint32_t(3)); })))); }) * 0.62); Value u_24623 = ({ Value t42935 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t42935, e_24621); }); double t_24624 = f2565(Value(X_24622), world_22021, q2_24442, A4_24584, B15_24585);
if ((less(Value(X_24622), xa_24582, 0) || less(Value(t_24624), add(u_24623, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t42936 = c2_22019->v; ({ Arr* t42937 = array(1); spread(t42937, f2566(Value(X_24622), u_24623, PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); const Value t42937r = invoke(t42936, NM(326), SITE(27146), t42937->a, uint32_t(t42937->n)); keep(t42937); t42937r; }); });
(void)({ const Value t42938 = c2_22019->v; ({ Arr* t42939 = array(1); spread(t42939, f2566(Value((X_24622 + 0.05)), Value(Jmin(t_24624, num(add(u_24623, Value(((e_24621 == 1.0) ? 0.24 : 0.2)))))), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); const Value t42939r = invoke(t42938, NM(276), SITE(27147), t42939->a, uint32_t(t42939->n)); keep(t42939); t42939r; }); });
}
} }
} }
(void)({ Value t42943 = c2_22019->v; ({ const Value t42942 = ({ const Value t42940[] = {({ const Value t42941[] = {rock3_22114->v, G.BLACK8_2634, Value(0.6)}; call(G.mixc3_2555, undefined, t42941, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24442))))}; call(G.css2_2554, undefined, t42940, uint32_t(2)); }); set(t42943, NM(289), t42942, SITE(27148)); t42942; }); });
(void)({ const double t42944 = 1.0; set(c2_22019->v, NM(290), Value(t42944), SITE(27149)); t42944; });
(void)({ const Value t42945 = c2_22019->v; invoke(t42945, NM(291), SITE(27150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42946 = c2_22019->v; invoke(t42946, NM(119), SITE(27151), nullptr, uint32_t(0)); });
for (Walk t42947(listed({listed({A4_24584, Value(1.0)}), listed({B15_24585, Value((-1.0))})})); t42947.next();) { const Value t42948 = listOf(t42947.now()); Value E2_24625 = element(t42948, 0.0); Value d_24626 = element(t42948, 1.0);
{ double e_24627 = 0.0;
for (; (e_24627 < 7.0); (e_24627 = (e_24627 + 1.0))) {
{
Value X_24628 = add(E2_24625, Value((num(d_24626) * ((9.0 * num(({ const Value t42950[] = {get(world_22021, NM(492), SITE(27152)), Value(747.0), Value(e_24627)}; call(G.hash_268, undefined, t42950, uint32_t(3)); }))) - 2.2)))); double u_24629 = (0.1 + (0.16 * num(({ const Value t42951[] = {get(world_22021, NM(492), SITE(27153)), Value(748.0), Value(e_24627)}; call(G.hash_268, undefined, t42951, uint32_t(3)); })))); double w2_24630 = ((u_24629 * 1.5) + (num(smear_22121->v) * 0.25));
if ((less(X_24628, Value((num(xa_24582) - 3.0)), 0) || less(X_24628, add(xb_24583, Value(3.0)), 1))) {
continue;
}
const Value t42952 = listOf(f2566(X_24628, Value(0.0), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); Value x_24631 = element(t42952, 0.0); Value y_24632 = element(t42952, 1.0);
(void)({ const Value t42953 = c2_22019->v; ({ const Value t42954[] = {Value((num(x_24631) - (w2_24630 * m3_24464))), add(y_24632, Value(2.0))}; invoke(t42953, NM(326), SITE(27154), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22019->v; ({ const Value t42956[] = {Value((num(x_24631) - (u_24629 * m3_24464))), Value((num(y_24632) - ((u_24629 * m3_24464) * 0.8)))}; invoke(t42955, NM(276), SITE(27155), t42956, uint32_t(2)); }); });
(void)({ const Value t42957 = c2_22019->v; ({ const Value t42958[] = {add(x_24631, Value(((u_24629 * 0.5) * m3_24464))), Value((num(y_24632) - (u_24629 * m3_24464)))}; invoke(t42957, NM(276), SITE(27156), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22019->v; ({ const Value t42960[] = {add(x_24631, Value((w2_24630 * m3_24464))), add(y_24632, Value(2.0))}; invoke(t42959, NM(276), SITE(27157), t42960, uint32_t(2)); }); });
}
} }
}
(void)({ Value t42964 = c2_22019->v; ({ const Value t42963 = ({ const Value t42961[] = {({ const Value t42962[] = {rock3_22114->v, G.BLACK8_2634, Value(0.04)}; call(G.mixc3_2555, undefined, t42962, uint32_t(3)); })}; call(G.css2_2554, undefined, t42961, uint32_t(1)); }); set(t42964, NM(27), t42963, SITE(27158)); t42963; }); });
(void)({ const Value t42965 = c2_22019->v; invoke(t42965, NM(204), SITE(27159), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24633 = ({ const Value t42966 = L5_22077->v; ({ const Value t42967[] = {(equal(kind3_24569, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t42966, NM(193), SITE(27160), t42967, uint32_t(1)); }); }); double gap3_24634 = (equal(kind3_24569, TX(262)) ? 3.2 : 2.4); double W9_24635 = ((equal(kind3_24569, TX(262)) ? 0.08 : 0.12) * m3_24464); double sm_24636 = ((num(smear_22121->v) * m3_24464) * 0.12);
if (equal(kind3_24569, TX(262))) {
for (Walk t42968(listed({Value(0.35), Value(0.62), Value(0.88)})); t42968.next();) { Value u_24637 = t42968.now();
(void)f2563(u_24637, Jmax(0.8, (0.028 * m3_24464)), ({ const Value t42969 = L5_22077->v; ({ const Value t42970[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t42969, NM(193), SITE(27161), t42970, uint32_t(1)); }); }), 0.7, c2_22019, n3_24586, xa_24582, xb_24583, PX_22055, z_24463, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
}
} else {
for (Walk t42971(listed({Value(0.42), Value(0.8)})); t42971.next();) { Value u_24638 = t42971.now();
(void)f2563(u_24638, (0.11 * m3_24464), wood5_24633, 0.95, c2_22019, n3_24586, xa_24582, xb_24583, PX_22055, z_24463, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049);
}
}
(void)({ const Value t42972 = c2_22019->v; invoke(t42972, NM(119), SITE(27162), nullptr, uint32_t(0)); });
{ double X_24639 = (std::ceil(((num(xa_24582) / gap3_24634) - 0.001)) * gap3_24634);
for (; ({ double t42974 = X_24639; less(Value(t42974), add(xb_24583, Value(0.01)), 0); }); (void)(X_24639 = (X_24639 + gap3_24634))) {
{
Value x_24640 = f2571(Value(X_24639), Value(z_24463), carX_22050, s2_22042, f3_22040, dz_22032); double y_24641 = f2572(Value(f2562(Value(X_24639), world_22021)), Value(z_24463), yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ const Value t42975 = c2_22019->v; ({ const Value t42976[] = {Value(((num(x_24640) - (W9_24635 / 2.0)) - (sm_24636 / 2.0))), Value((y_24641 - (0.98 * m3_24464))), Value((W9_24635 + sm_24636)), Value(((0.98 * m3_24464) + 2.0))}; invoke(t42975, NM(120), SITE(27163), t42976, uint32_t(4)); }); });
}
} }
(void)({ Value t42979 = c2_22019->v; ({ const Value t42978 = ({ const Value t42977[] = {wood5_24633, Value(Jmax(0.7, (W9_24635 / (W9_24635 + (sm_24636 * 0.8)))))}; call(G.css2_2554, undefined, t42977, uint32_t(2)); }); set(t42979, NM(27), t42978, SITE(27164)); t42978; }); });
(void)({ const Value t42980 = c2_22019->v; invoke(t42980, NM(204), SITE(27165), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// toSun 81927
double f2574(Value x_24649, Box* behind6_22062, Box* sunX_22061, Box* w_22024) { Globals& G = *now_; 
return (num(behind6_22062->v) * num(({ const Value t43071[] = {Value(({ double t43072 = (num(sunX_22061->v) - num(x_24649)); (t43072 / (num(w_22024->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43071, uint32_t(3)); })));
}
// signAt 82421
Value f2617(Value X_24802, Value world_22021, Box* land2_22037) { Globals& G = *now_; 
Value q2_24803 = ({ const Value t43325 = world_22021; ({ const Value t43326[] = {X_24802}; invoke(t43325, NM(497), SITE(27345), t43326, uint32_t(1)); }); });
return ({ Value t43331 = ({ const Value t43327[] = {q2_24803}; call(G.farOf_299, undefined, t43327, uint32_t(1)); }); add(t43331, ({ const Value t43328[] = {q2_24803, Value((-1.0)), ({ const Value t43329 = get(land2_22037->v, NM(271), SITE(27346)); ({ const Value t43330[] = {X_24802, Value((-1.0))}; invoke(t43329, NM(763), SITE(27347), t43330, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t43328, uint32_t(3)); })); });
}
// P15 88359
Value f2752(Value K2_25438, Value x_25474, Value y_25475, double m3_25444, Value r4_25471) { Globals& G = *now_; 
return f477(K2_25438, made(SHAPE(88), {x_25474, y_25475, Value(m3_25444), ({ const Value t44388[] = {K2_25438}; call(G.near_1192, undefined, t44388, uint32_t(1)); }), get(K2_25438, NM(190), SITE(28159)), r4_25471}), undefined);
}
// free4 90170
Value f2796(double X_25780, Value busy3_25770) { 
return ({ const Value t44932 = busy3_25770; ({ const Value t44933[] = {Value(function(w2797, "", 2, {Value(X_25780)}, 2)), Value(1.0)}; invoke(t44932, NM(132), SITE(28523), t44933, uint32_t(2)); }); });
}
// function 91572
Value w2824(const Call& c) { (void)c;   const Value W9_25962 = c.fn->held_()[0]; const Value i0_25949 = c.fn->held_()[1]; const Value dx_25952 = c.fn->held_()[2]; const Value want_25955 = c.fn->held_()[3];  Value i_25964 = c[0]; 
return Value(less(({ const Value t45404 = W9_25962; ({ const Value t45405[] = {Value((num(add(i0_25949, i_25964)) * num(dx_25952))), want_25955}; invoke(t45404, NM(267), SITE(28769), t45405, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 94842
Value w2928(const Call& c) { (void)c;   const Value x_26717 = c.fn->held_()[0]; const double d_26719 = num(c.fn->held_()[1]); const double y_26718 = num(c.fn->held_()[2]);  const Value t46952 = listOf(c[0]); Value a2_26724 = element(t46952, 0.0); Value b_26725 = element(t46952, 1.0); 
return listed({add(x_26717, Value((num(a2_26724) * d_26719))), add(Value(y_26718), b_26725)});
}
// function 96773
Value w2931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26746 = c.fn->held_()[0]; const double w_26741 = num(c.fn->held_()[1]); const double a2_26740 = num(c.fn->held_()[2]);  Value K3_26749 = c[0]; Value P16_26750 = c[1]; 
const Value t46995 = K3_26749; needObject(t46995); Value c2_26751 = get(t46995, NM(186), SITE(29692)); Value L6_26752 = get(t46995, NM(207), SITE(29693)); double w92_26753 = (0.9 * num(get(P16_26750, NM(302), SITE(29694)))); double h9_26754 = (1.7 * num(get(P16_26750, NM(302), SITE(29695))));
{ double j_26755 = 0.0;
for (; (j_26755 < 7.0); (j_26755 = (j_26755 + 1.0))) {
{
(void)({ const Value t46997 = c2_26751; invoke(t46997, NM(119), SITE(29696), nullptr, uint32_t(0)); });
{ double e_26756 = Jmod((({ double t46999 = j_26755; (t46999 - Jmod(num(s2_26746), 7.0)); }) + 7.0), 7.0);
for (; (e_26756 < (w_26741 / 1.7)); (void)(e_26756 = (e_26756 + 7.0))) {
(void)({ const Value t47000 = c2_26751; ({ const Value t47001[] = {({ const Value t47002 = P16_26750; ({ const Value t47003[] = {Value(((a2_26740 + 0.5) + (e_26756 * 1.7)))}; invoke(t47002, NM(477), SITE(29697), t47003, uint32_t(1)); }); }), ({ const Value t47004 = P16_26750; ({ const Value t47005[] = {Value(2.0)}; invoke(t47004, NM(560), SITE(29698), t47005, uint32_t(1)); }); }), Value(w92_26753), Value(h9_26754)}; invoke(t47000, NM(120), SITE(29699), t47001, uint32_t(4)); }); });
} }
(void)({ const Value t47013 = ({ const Value t47006 = K3_26749; ({ const Value t47007[] = {({ const Value t47008 = K3_26749; ({ const Value t47009[] = {({ const Value t47010 = L6_26752; ({ const Value t47011[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47010, NM(193), SITE(29700), t47011, uint32_t(1)); }); }), ({ const Value t47012[] = {K3_26749, Value(j_26755), Value(9.0)}; call(G.hue2_2912, undefined, t47012, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26752, NM(65), SITE(29701))))))}; invoke(t47008, NM(556), SITE(29702), t47009, uint32_t(3)); }); })}; invoke(t47006, NM(555), SITE(29703), t47007, uint32_t(1)); }); }); set(c2_26751, NM(27), t47013, SITE(29704)); t47013; });
(void)({ const Value t47014 = c2_26751; invoke(t47014, NM(204), SITE(29705), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// Q6 98542
Value f2993(Value a2_27163, Value K2_27153, Value X_27154, Value z_27155) { Globals& G = *now_; 
return ({ const Value t47945[] = {K2_27153, add(X_27154, a2_27163), z_27155}; call(G.spot_3091, undefined, t47945, uint32_t(3)); });
}
Value w2993(const Call& c) { (void)c; const Value K2_27153 = c.fn->held_()[0]; const Value X_27154 = c.fn->held_()[1]; const Value z_27155 = c.fn->held_()[2]; return Value(f2993(c[0], K2_27153, X_27154, z_27155)); }
// shops 103740
Value f3191(double a2_28796, double w_28797, double h4_28798, double i_28769, Value P15_28766, Value K2_28765, Value L5_28772, bool big4_28775, double X_28771) { Globals& G = *now_; if (missing(h4_28798)) h4_28798 = 3.4; 
double n3_28799 = Jmax(2.0, double(i32((w_28797 / 4.6)) | i32(0.0)));
{ double e_28800 = 0.0;
for (; (e_28800 < n3_28799); (e_28800 = (e_28800 + 1.0))) {
{
double x_28801 = (a2_28796 + ((w_28797 * e_28800) / n3_28799)); double ww_28802 = ((w_28797 / n3_28799) - 0.15); Value q2_28803 = ({ Value t51545 = G.NEON3_3169; element(t51545, ({ Value t51544 = G.COLS3_3170; element(t51544, Jmod(double(i32((i_28769 + e_28800)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t51546 = P15_28766; ({ const Value t51547[] = {Value(x_28801), Value(0.0), Value(ww_28802), Value(h4_28798), ({ const Value t51548 = K2_28765; ({ const Value t51549[] = {({ const Value t51550 = K2_28765; ({ const Value t51551[] = {({ const Value t51552 = L5_28772; ({ const Value t51553[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t51552, NM(193), SITE(32347), t51553, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51556 = (0.8 * num(get(L5_28772, NM(65), SITE(32348)))); (t51556 * num(({ const Value t51554 = L5_28772; ({ const Value t51555[] = {Value(0.3), Value(0.6)}; invoke(t51554, NM(154), SITE(32349), t51555, uint32_t(2)); }); }))); }))}; invoke(t51550, NM(556), SITE(32350), t51551, uint32_t(3)); }); })}; invoke(t51548, NM(555), SITE(32351), t51549, uint32_t(1)); }); })}; invoke(t51546, NM(476), SITE(32352), t51547, uint32_t(5)); }); });
(void)({ const Value t51557 = P15_28766; ({ const Value t51558[] = {Value(x_28801), Value((h4_28798 - 0.75)), Value(ww_28802), Value(0.75), ({ const Value t51559 = K2_28765; ({ const Value t51560[] = {({ const Value t51561 = K2_28765; ({ const Value t51562[] = {({ const Value t51563 = L5_28772; ({ const Value t51564[] = {({ const Value t51565 = K2_28765; ({ const Value t51566[] = {q2_28803, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t51565, NM(556), SITE(32353), t51566, uint32_t(3)); }); })}; invoke(t51563, NM(193), SITE(32354), t51564, uint32_t(1)); }); }), q2_28803, Value((0.55 * num(get(L5_28772, NM(65), SITE(32355)))))}; invoke(t51561, NM(556), SITE(32356), t51562, uint32_t(3)); }); })}; invoke(t51559, NM(555), SITE(32357), t51560, uint32_t(1)); }); })}; invoke(t51557, NM(476), SITE(32358), t51558, uint32_t(5)); }); });
if (big4_28775) {
{
Value name_28804 = ({ const Value t51567[] = {K2_28765, Value((X_28771 + x_28801)), Value(((i_28769 * 3.0) + e_28800))}; call(G.shopAt_3218, undefined, t51567, uint32_t(3)); });
(void)({ const Value t51568 = P15_28766; ({ const Value t51569[] = {name_28804, Value((x_28801 + (ww_28802 / 2.0))), Value((h4_28798 - 0.58)), ({ const Value t51570[] = {name_28804, Value((ww_28802 - 0.4)), Value(0.44)}; call(G.fitOf_1007, undefined, t51570, uint32_t(3)); }), ({ const Value t51571 = K2_28765; ({ const Value t51572[] = {G.WHITE15_3250, Value(0.95)}; invoke(t51571, NM(555), SITE(32359), t51572, uint32_t(2)); }); })}; invoke(t51568, NM(39), SITE(32360), t51569, uint32_t(5)); }); });
if (less(({ const Value t51573[] = {Value(i_28769), Value(e_28800), Value(4.0)}; call(G.hash_268, undefined, t51573, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t51574 = K2_28765; ({ const Value t51575[] = {Value(((X_28771 + x_28801) + (ww_28802 * 0.5))), Value(60.0), ({ Obj* t51576 = object(3); copyInto(t51576, ({ const Value t51577 = K2_28765; ({ const Value t51578[] = {Value(((i_28769 * 5.0) + e_28800))}; invoke(t51577, NM(631), SITE(32361), t51578, uint32_t(1)); }); })); t51576->put(NM(361), (less(({ const Value t51579[] = {Value(i_28769), Value(e_28800), Value(5.0)}; call(G.hash_268, undefined, t51579, uint32_t(3)); }), Value(0.4), 0) ? TX(498) : TX(500))); t51576->put(NM(370), Value((truthy(double(i32(e_28800) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51576}; })}; invoke(t51574, NM(505), SITE(32362), t51575, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// citystreet 103908
Value f3203(Value K2_28918) { Globals& G = *now_; 
const Value t51761 = K2_28918; needObject(t51761); Value world_28919 = get(t51761, NM(500), SITE(32470)); Value right2_28920 = get(t51761, NM(595), SITE(32471)); Value box11_28921 = get(t51761, NM(476), SITE(32472)); Value PX_28922 = get(t51761, NM(592), SITE(32473)); Value PY_28923 = get(t51761, NM(593), SITE(32474)); Value f3_28924 = get(t51761, NM(116), SITE(32475)); Value dz_28925 = get(t51761, NM(587), SITE(32476)); Value s2_28926 = get(t51761, NM(103), SITE(32477)); Value around2_28927 = get(t51761, NM(450), SITE(32478)); Value clearOf_28928 = get(t51761, NM(598), SITE(32479)); Value c2_28929 = get(t51761, NM(186), SITE(32480)); double z_28930 = 62.0; double m3_28931 = (num(f3_28924) / num(add(Value(z_28930), dz_28925))); double G22_28932 = 24.0; double a2_28933 = (std::floor(((num(s2_28926) - ((({ Value t51763 = ({ const Value t51762[] = {s2_28926, Value(z_28930)}; call(PX_28922, undefined, t51762, uint32_t(2)); }); (num(t51763) - num(get(box11_28921, NM(7), SITE(32481)))); }) + 40.0) / m3_28931)) / G22_28932)) - 1.0); double b_28934 = std::ceil((num(add(s2_28926, Value((((num(right2_28920) - num(({ const Value t51764[] = {s2_28926, Value(z_28930)}; call(PX_28922, undefined, t51764, uint32_t(2)); }))) + 40.0) / m3_28931)))) / G22_28932)); Value mat5_28935 = ({ const Value t51765[] = {K2_28918}; call(G.near6_3171, undefined, t51765, uint32_t(1)); }); Value ink2_28936 = ({ const Value t51766 = K2_28918; ({ const Value t51767[] = {get(K2_28918, NM(49), SITE(32482)), Value(0.6)}; invoke(t51766, NM(555), SITE(32483), t51767, uint32_t(2)); }); }); Value wide4_28937 = made(SHAPE(533), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t51768 = 0.9; set(c2_28929, NM(290), Value(t51768), SITE(32484)); t51768; });
{ Box* i_28939 = box(Value(a2_28933));
for (bool t51769 = false;; t51769 = true) { if (t51769) { i_28939 = box(i_28939->v); (i_28939->v = Value((num(i_28939->v) + 1.0)));
 } if (!less(i_28939->v, Value(b_28934), 2)) break;
{
double X_28940 = (num(i_28939->v) * G22_28932); Value r4_28941 = Value(function(w3204, "r4", 1, {world_28919, Value(reinterpret_cast<uint64_t>(i_28939), 0)}, 2)); Value t2_28942 = ({ const Value t51770[] = {K2_28918, Value(X_28940), Value((X_28940 + 18.0))}; call(G.homeAt_1029, undefined, t51770, uint32_t(3)); });
if (truthy(({ const bool t51774 = ((!truthy(t2_28942) || less(f3204(Value(0.0), world_28919, i_28939), Value(0.97), 1)) || !truthy(({ const Value t51771[] = {Value((X_28940 + 11.0)), Value(27.0)}; call(clearOf_28928, undefined, t51771, uint32_t(2)); }))); t51774 ? Value(t51774) : ({ const Value t51772 = around2_28927; ({ const Value t51773[] = {Value(function(w3205, "", 1, {Value(X_28940), wide4_28937}, 2))}; invoke(t51772, NM(73), SITE(32485), t51773, uint32_t(1)); }); }); }))) {
continue;
}
Value x_28943 = ({ const Value t51775[] = {Value(X_28940), Value(z_28930)}; call(PX_28922, undefined, t51775, uint32_t(2)); }); Value y_28944 = add(({ const Value t51776[] = {({ const Value t51777 = world_28919; ({ const Value t51778[] = {Value((X_28940 + 11.0))}; invoke(t51777, NM(42), SITE(32486), t51778, uint32_t(1)); }); }), Value(z_28930)}; call(PY_28923, undefined, t51776, uint32_t(2)); }), Value(2.0));
(void)({ const Value t51779[] = {K2_28918, glue({TX(2211), i_28939->v}), x_28943, y_28944, Value(m3_28931), listed({Value((-6.0)), Value(130.0), Value((G22_28932 + 22.0)), Value(2.0)}), Value(function(w3206, "", 2, {r4_28941, Value(reinterpret_cast<uint64_t>(i_28939), 0), Value(G22_28932), Value(X_28940)}, 2)), Value(function(w3207, "", 1, {x_28943, y_28944, Value(m3_28931), ink2_28936}, 2))}; call(G.kept8_2610, undefined, t51779, uint32_t(8)); });
}
} }
Value t_28938 = ({ const Value t51780 = around2_28927; ({ const Value t51781[] = {Value(function(w3208, "", 1, {s2_28926}, 2))}; invoke(t51780, NM(208), SITE(32487), t51781, uint32_t(1)); }); });
if (truthy(t_28938)) {
(void)f3197(K2_28918, t_28938);
}
return undefined;
}
// run9 111246
Value f3298(double G22_29818, bool kind3_29819, Value draw5_29820, Value s2_29806, Value PX_29802, double z_29810, Value box11_29801, double m3_29811, Value right2_29800, Value world_29799, Value K2_29798, Value c2_29809, Value ink2_29813, Value clearOf_29808, Value around2_29807, Value wide4_29815, Value PY_29803, Value mat5_29812) { Globals& G = *now_; 
double a2_29821 = (std::floor(((num(s2_29806) - ((({ Value t53510 = ({ const Value t53509[] = {s2_29806, Value(z_29810)}; call(PX_29802, undefined, t53509, uint32_t(2)); }); (num(t53510) - num(get(box11_29801, NM(7), SITE(33529)))); }) + 60.0) / m3_29811)) / G22_29818)) - 1.0); double b_29822 = std::ceil((num(add(s2_29806, Value((((num(right2_29800) - num(({ const Value t53511[] = {s2_29806, Value(z_29810)}; call(PX_29802, undefined, t53511, uint32_t(2)); }))) + 40.0) / m3_29811)))) / G22_29818));
{ Box* i_29823 = box(Value(a2_29821));
for (bool t53512 = false;; t53512 = true) { if (t53512) { i_29823 = box(i_29823->v); (i_29823->v = Value((num(i_29823->v) + 1.0)));
 } if (!less(i_29823->v, Value(b_29822), 2)) break;
{
double X_29824 = (num(i_29823->v) * G22_29818); Value r4_29825 = Value(function(w3299, "r4", 1, {world_29799, Value(reinterpret_cast<uint64_t>(i_29823), 0)}, 2)); Value t_29826 = ({ const Value t53513[] = {K2_29798, Value(X_29824), Value((X_29824 + G22_29818))}; call(G.homeAt_1029, undefined, t53513, uint32_t(3)); });
(void)({ const double t53514 = 0.9; set(c2_29809, NM(290), Value(t53514), SITE(33530)); t53514; });
(void)({ const Value t53515 = ink2_29813; set(c2_29809, NM(289), t53515, SITE(33531)); t53515; });
if (truthy(({ const bool t53519 = (((!truthy(t_29826) || !(f3297((X_29824 + (G22_29818 / 2.0)), world_29799) == kind3_29819)) || less(f3299(Value(0.0), world_29799, i_29823), Value(0.93), 1)) || !truthy(({ const Value t53516[] = {Value((X_29824 + (G22_29818 / 2.0))), Value(26.0)}; call(clearOf_29808, undefined, t53516, uint32_t(2)); }))); t53519 ? Value(t53519) : ({ const Value t53517 = around2_29807; ({ const Value t53518[] = {Value(function(w3300, "", 1, {Value(X_29824), Value(G22_29818), wide4_29815}, 2))}; invoke(t53517, NM(73), SITE(33532), t53518, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53520[] = {K2_29798, ({ const Value t53521[] = {K2_29798, ({ const Value t53522[] = {Value(X_29824), Value(z_29810)}; call(PX_29802, undefined, t53522, uint32_t(2)); }), add(({ const Value t53523[] = {({ const Value t53524 = world_29799; ({ const Value t53525[] = {Value((X_29824 + (G22_29818 / 2.0)))}; invoke(t53524, NM(42), SITE(33533), t53525, uint32_t(1)); }); }), Value(z_29810)}; call(PY_29803, undefined, t53523, uint32_t(2)); }), Value(2.0)), Value(m3_29811), ink2_29813}; call(G.pen5_3174, undefined, t53521, uint32_t(5)); }), r4_29825, mat5_29812, i_29823->v, Value(G22_29818), Value(X_29824)}; call(draw5_29820, undefined, t53520, uint32_t(7)); });
}
} }
return undefined;
}
// function 111275
Value w3306(const Call& c) { (void)c;     Value v_29885 = c[0]; 
return Value((num(v_29885) * 0.5));
}
// function 111363
Value w3313(const Call& c) { (void)c;   const double a2_29918 = num(c.fn->held_()[0]); const double w_29919 = num(c.fn->held_()[1]);  Value __29935 = c[0]; Value e_29936 = c[1]; 
return Value(((a2_29918 - 0.5) + ((num(e_29936) * (w_29919 + 1.0)) / 4.0)));
}
// look3 117022
Value f3439(Value id_31038) { Globals& G = *now_; 
bool she_31041 = less(f3440(1.0, id_31038), Value(0.5), 0); bool kid3_31042 = less(f3440(2.0, id_31038), Value(0.12), 0); Value o_31043 = made(SHAPE(556), {f3441(G.CLOTH5_3697, 3.0, id_31038), f3441(G.LEGS5_3698, 4.0, id_31038), f3441(G.HAIR3_3699, 5.0, id_31038), f3441(G.SKIN5_3700, 6.0, id_31038), (less(f3440(7.0, id_31038), Value(0.4), 0) ? TX(505) : TX(2304)), Value((kid3_31042 ? (0.58 + (0.2 * num(f3440(8.0, id_31038)))) : ((she_31041 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3440(8.0, id_31038)))))))});
if (she_31041) {
{
(void)({ const double t56389 = 1.0; put(o_31043, (less(f3440(9.0, id_31038), Value(0.4), 0) ? TX(506) : (less(f3440(9.0, id_31038), Value(0.7), 0) ? TX(279) : TX(508))), Value(t56389)); t56389; });
if (less(f3440(10.0, id_31038), Value(0.3), 0)) {
{
(void)({ const double t56390 = (0.6 + (0.4 * num(f3440(11.0, id_31038)))); set(o_31043, NM(151), Value(t56390), SITE(35194)); t56390; });
(void)({ const Value t56391 = f3441(G.CLOTH5_3697, 12.0, id_31038); set(o_31043, NM(258), t56391, SITE(35195)); t56391; });
}
}
}
} else {
if ((less(f3440(9.0, id_31038), Value(0.2), 0) && !kid3_31042)) {
(void)({ const double t56392 = 1.0; set(o_31043, NM(506), Value(t56392), SITE(35196)); t56392; });
}
}
if (less(f3440(13.0, id_31038), Value(0.16), 0)) {
{
(void)({ const double t56393 = (less(f3440(14.0, id_31038), Value(0.5), 0) ? 1.0 : 2.0); set(o_31043, NM(297), Value(t56393), SITE(35197)); t56393; });
(void)({ const Value t56394 = f3441(G.CLOTH5_3697, 15.0, id_31038); set(o_31043, NM(469), t56394, SITE(35198)); t56394; });
}
}
if (less(f3440(16.0, id_31038), Value(0.24), 0)) {
(void)({ const double t56395 = 1.0; set(o_31043, NM(508), Value(t56395), SITE(35199)); t56395; });
}
if (less(f3440(17.0, id_31038), Value(0.16), 0)) {
(void)({ const Value t56396 = f3441(G.CLOTH5_3697, 18.0, id_31038); set(o_31043, NM(510), t56396, SITE(35200)); t56396; });
}
return o_31043;
}
// t 117059
Value f3445(Value q2_31071, Value K2_31059) { 
return ({ const Value t56454 = K2_31059; ({ const Value t56455[] = {({ const Value t56456 = K2_31059; ({ const Value t56457[] = {({ const Value t56458 = get(K2_31059, NM(207), SITE(35262)); ({ const Value t56459[] = {q2_31071}; invoke(t56458, NM(193), SITE(35263), t56459, uint32_t(1)); }); }), get(get(K2_31059, NM(207), SITE(35264)), NM(104), SITE(35265)), Value(0.1)}; invoke(t56456, NM(556), SITE(35266), t56457, uint32_t(3)); }); })}; invoke(t56454, NM(555), SITE(35267), t56455, uint32_t(1)); }); });
}
// function 117310
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const Value U2_31153 = c.fn->held_()[2]; const Value st6_31140 = c.fn->held_()[3]; const double C7_31231 = num(c.fn->held_()[4]); const Value r4_31225 = c.fn->held_()[5]; const Value i_31224 = c.fn->held_()[6];   
return ({ Value t56851 = get(st6_31140, NM(34), SITE(35499)); f3399(K2_31138, Q6_31139, U2_31153, t56851, C7_31231, 54.0, r4_31225, i_31224, G.KIOSK_3705); });
}
// function 117366
Value w3482(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const double S44_31154 = num(c.fn->held_()[2]); const Value st6_31140 = c.fn->held_()[3];   
return f3448(K2_31138, Q6_31139, 39.7, (-2.9), 90.0, (0.5 * S44_31154), 4.0, ({ Obj* t56895 = object(4); copyInto(t56895, st6_31140); t56895->put(NM(617), Value(true)); t56895->put(NM(1728), Value(0.2)); t56895->put(NM(1729), Value(0.1)); Value{t56895}; }));
}
// X 118232
Value f3574(Value p_31851, Value K2_31821) { 
return ({ const Value t58567 = K2_31821; ({ const Value t58568[] = {element(p_31851, 0.0), element(p_31851, 1.0)}; invoke(t58567, NM(592), SITE(36492), t58568, uint32_t(2)); }); });
}
// guests 118720
Value f3631(Value E2_32197, double view10_32198, Value turn8_32199, double big4_32200) { Globals& G = *now_; 
const Value t59062 = E2_32197; needObject(t59062); Value w_32201 = get(t59062, NM(500), SITE(36861)); Value c2_32202 = get(t59062, NM(186), SITE(36862)); Value L5_32203 = get(t59062, NM(207), SITE(36863)); Value box11_32204 = get(t59062, NM(476), SITE(36864)); Value right2_32205 = get(t59062, NM(595), SITE(36865)); Value yh_32206 = get(t59062, NM(856), SITE(36866)); Value f3_32207 = get(t59062, NM(116), SITE(36867)); Value time_32208 = get(t59062, NM(502), SITE(36868)); Value seed2_32209 = get(w_32201, NM(492), SITE(36869)); double wide4_32210 = (truthy(get(get(E2_32197, NM(268), SITE(36872)), NM(15), SITE(36873))) ? Jmin(1.0, (((num(right2_32205) - num(get(box11_32204, NM(7), SITE(36870)))) / 2.0) / num(f3_32207))) : std::atan((((num(right2_32205) - num(get(box11_32204, NM(7), SITE(36871)))) / 2.0) / num(f3_32207)))); double bright3_32211 = (0.75 + (0.25 * num(get(L5_32203, NM(607), SITE(36874)))));
{
Value e_32212 = f3615(seed2_32209, TX(638), time_32208);
if (truthy(e_32212)) {
{
Value v0_32213 = ({ const Value t59063[] = {w_32201, TX(638), get(e_32212, NM(126), SITE(36875)), Value(view10_32198)}; call(G.start_3744, undefined, t59063, uint32_t(4)); }); double d_32214 = (less(({ const Value t59064 = e_32212; ({ const Value t59065[] = {Value(4.0)}; invoke(t59064, NM(61), SITE(36876), t59065, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32215 = ({ const Value t59066[] = {add(v0_32213, Value(((d_32214 * ((1.3 * wide4_32210) + 0.3)) * ((2.0 * num(get(e_32212, NM(125), SITE(36877)))) - 1.0)))), Value(({ double t59069 = (0.3 + (0.14 * num(({ const Value t59067 = e_32212; ({ const Value t59068[] = {Value(5.0)}; invoke(t59067, NM(61), SITE(36878), t59068, uint32_t(1)); }); })))); (t59069 - (0.1 * Jpow(((2.0 * num(get(e_32212, NM(125), SITE(36879)))) - 1.0), 2.0))); }))}; call(turn8_32199, undefined, t59066, uint32_t(2)); });
if (truthy(p_32215)) {
{
(void)({ const Value t59070[] = {c2_32202, element(p_32215, 0.0), element(p_32215, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32211)}; call(G.dot2_3746, undefined, t59070, uint32_t(6)); });
(void)({ const Value t59072 = ({ const Value t59071[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32211))}; call(G.css2_2554, undefined, t59071, uint32_t(2)); }); set(c2_32202, NM(27), t59072, SITE(36880)); t59072; });
(void)({ const Value t59073 = c2_32202; ({ const Value t59074[] = {Value((num(element(p_32215, 0.0)) - 4.5)), Value((num(element(p_32215, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59073, NM(46), SITE(36881), t59074, uint32_t(4)); }); });
(void)({ const Value t59075 = c2_32202; ({ const Value t59076[] = {add(element(p_32215, 0.0), Value(1.5)), Value((num(element(p_32215, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59075, NM(46), SITE(36882), t59076, uint32_t(4)); }); });
if ((Jmod(num(time_32208), 2.4) < 0.16)) {
(void)({ const Value t59077[] = {c2_32202, element(p_32215, 0.0), element(p_32215, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3745, undefined, t59077, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32216 = f3615(seed2_32209, TX(2350), time_32208);
if (truthy(e_32216)) {
{
Value v0_32217 = ({ const Value t59078[] = {w_32201, TX(2350), get(e_32216, NM(126), SITE(36883)), Value(view10_32198)}; call(G.start_3744, undefined, t59078, uint32_t(4)); }); Value t_32218 = get(e_32216, NM(174), SITE(36884)); double h4_32219 = ((1.9 * num(t_32218)) * num(t_32218)); double d_32220 = (less(({ const Value t59079 = e_32216; ({ const Value t59080[] = {Value(4.0)}; invoke(t59079, NM(61), SITE(36885), t59080, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32221 = ((d_32220 * num(({ const Value t59081[] = {t_32218, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59081, uint32_t(3)); }))) * 7600.0); double D11_32222 = 17000.0; Value p_32223 = ({ const Value t59082[] = {add(add(v0_32217, Value((((num(({ const Value t59083 = e_32216; ({ const Value t59084[] = {Value(5.0)}; invoke(t59083, NM(61), SITE(36886), t59084, uint32_t(1)); }); })) - 0.5) * wide4_32210) * 0.9))), Value(std::atan((X_32221 / D11_32222)))), Value(std::atan((h4_32219 / D11_32222)))}; call(turn8_32199, undefined, t59082, uint32_t(2)); });
if (truthy(({ const Value t59086 = p_32223; !truthy(t59086) ? t59086 : Value(({ Value t59085 = element(p_32223, 1.0); less(t59085, Value((num(get(box11_32204, NM(8), SITE(36887))) - 40.0)), 1); })); }))) {
{
const Value t59087 = listOf(p_32223); Value x_32224 = element(t59087, 0.0); Value y_32225 = element(t59087, 1.0); double a2_32226 = Jmin(1.0, (num(t_32218) / 2.0)); double lean6_32227 = ((d_32220 * num(({ const Value t59088[] = {t_32218, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59088, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59089 = c2_32202; invoke(t59089, NM(35), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59090 = c2_32202; ({ const Value t59091[] = {x_32224, y_32225}; invoke(t59090, NM(187), SITE(36889), t59091, uint32_t(2)); }); });
(void)({ const Value t59092 = c2_32202; ({ const Value t59093[] = {Value(((-lean6_32227) * (-1.0)))}; invoke(t59092, NM(279), SITE(36890), t59093, uint32_t(1)); }); });
Value g_32228 = ({ const Value t59094 = c2_32202; ({ const Value t59095[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32218))) * big4_32200))}; invoke(t59094, NM(301), SITE(36891), t59095, uint32_t(4)); }); }); double W9_32229 = ((3.0 + (0.22 * num(t_32218))) * big4_32200); double l_32230 = ((20.0 + (0.5 * num(t_32218))) * big4_32200);
(void)({ const Value t59096 = g_32228; ({ const Value t59097[] = {Value(0.0), ({ const Value t59098[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32226))}; call(G.css2_2554, undefined, t59098, uint32_t(2)); })}; invoke(t59096, NM(45), SITE(36892), t59097, uint32_t(2)); }); });
(void)({ const Value t59099 = g_32228; ({ const Value t59100[] = {Value(1.0), ({ const Value t59101[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2554, undefined, t59101, uint32_t(2)); })}; invoke(t59099, NM(45), SITE(36893), t59100, uint32_t(2)); }); });
(void)({ const Value t59102 = g_32228; set(c2_32202, NM(27), t59102, SITE(36894)); t59102; });
(void)({ const Value t59103 = c2_32202; invoke(t59103, NM(119), SITE(36895), nullptr, uint32_t(0)); });
(void)({ const Value t59104 = c2_32202; ({ const Value t59105[] = {Value((-1.0)), Value(0.0)}; invoke(t59104, NM(326), SITE(36896), t59105, uint32_t(2)); }); });
(void)({ const Value t59106 = c2_32202; ({ const Value t59107[] = {Value(((-W9_32229) * 0.8)), Value((l_32230 * 0.3)), Value((-W9_32229)), Value(l_32230)}; invoke(t59106, NM(327), SITE(36897), t59107, uint32_t(4)); }); });
(void)({ const Value t59108 = c2_32202; ({ const Value t59109[] = {Value(W9_32229), Value(l_32230)}; invoke(t59108, NM(276), SITE(36898), t59109, uint32_t(2)); }); });
(void)({ const Value t59110 = c2_32202; ({ const Value t59111[] = {Value((W9_32229 * 0.8)), Value((l_32230 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59110, NM(327), SITE(36899), t59111, uint32_t(4)); }); });
(void)({ const Value t59112 = c2_32202; invoke(t59112, NM(204), SITE(36900), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_32202; invoke(t59113, NM(40), SITE(36901), nullptr, uint32_t(0)); });
(void)({ const Value t59114[] = {c2_32202, x_32224, y_32225, Value((12.0 * big4_32200)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32226))}; call(G.lamp6_3745, undefined, t59114, uint32_t(6)); });
(void)({ const Value t59115[] = {c2_32202, x_32224, y_32225, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32226)}; call(G.dot2_3746, undefined, t59115, uint32_t(6)); });
if (less(t_32218, Value(26.0), 0)) {
(void)({ const Value t59116[] = {c2_32202, element(p_32223, 0.0), Value((num(yh_32206) - 2.0)), Value((60.0 * big4_32200)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32218) / 26.0))))}; call(G.lamp6_3745, undefined, t59116, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32231 = f3615(seed2_32209, TX(1536), time_32208);
if (truthy(e_32231)) {
{
Value v0_32232 = ({ const Value t59117[] = {w_32201, TX(1536), get(e_32231, NM(126), SITE(36902)), Value(view10_32198)}; call(G.start_3744, undefined, t59117, uint32_t(4)); }); Value way4_32233 = ({ Value t59121 = G.WAYS_3734; element(t59121, std::floor(({ Value t59120 = ({ const Value t59118 = e_32231; ({ const Value t59119[] = {Value(3.0)}; invoke(t59118, NM(61), SITE(36903), t59119, uint32_t(1)); }); }); (num(t59120) * num(lengthOf(G.WAYS_3734, SITE(36904)))); }))); }); double d_32234 = (less(({ const Value t59122 = e_32231; ({ const Value t59123[] = {Value(4.0)}; invoke(t59122, NM(61), SITE(36905), t59123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32235 = (0.2 + (0.16 * num(({ const Value t59124 = e_32231; ({ const Value t59125[] = {Value(5.0)}; invoke(t59124, NM(61), SITE(36906), t59125, uint32_t(1)); }); })))); Value u_32236 = get(e_32231, NM(125), SITE(36907));
if (equal(way4_32233, TX(113))) {
{
Value p_32240 = ({ double t59127 = ((d_32234 * (wide4_32210 + 0.06)) * ((2.0 * num(u_32236)) - 1.0)); f3632(Value(t59127), ({ double t59126 = (el2_32235 + (0.02 * std::sin((num(u_32236) * 9.0)))); (t59126 + (0.012 * std::sin((num(time_32208) * 0.7)))); }), turn8_32199, v0_32232); }); double a2_32241 = (bright3_32211 * (0.62 + (0.38 * std::sin(({ double t59128 = (num(time_32208) * 0.9); (t59128 + (2.0 * std::sin((num(time_32208) * 0.23)))); })))));
if (truthy(p_32240)) {
{
(void)({ const Value t59129[] = {c2_32202, element(p_32240, 0.0), element(p_32240, 1.0), Value((15.0 * big4_32200)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32241))}; call(G.lamp6_3745, undefined, t59129, uint32_t(6)); });
(void)({ const Value t59130[] = {c2_32202, element(p_32240, 0.0), element(p_32240, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32241)}; call(G.dot2_3746, undefined, t59130, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32233, TX(620))) {
for (Walk t59131(listed({Value(0.0), Value(1.0)})); t59131.next();) { Value k_32242 = t59131.now();
{
double q2_32243 = ({ double t59132 = (num(time_32208) * 0.5); (t59132 + (num(k_32242) * M_PI)); }); Value p_32244 = ({ double t59133 = (((d_32234 * (wide4_32210 + 0.06)) * ((2.0 * num(u_32236)) - 1.0)) + (0.022 * std::cos(q2_32243))); f3632(Value(t59133), ((el2_32235 + (0.012 * std::sin(q2_32243))) + (0.03 * num(u_32236))), turn8_32199, v0_32232); });
if (truthy(p_32244)) {
{
(void)({ const Value t59134[] = {c2_32202, element(p_32244, 0.0), element(p_32244, 1.0), Value((11.0 * big4_32200)), (truthy(k_32242) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32211))}; call(G.lamp6_3745, undefined, t59134, uint32_t(6)); });
(void)({ const Value t59135[] = {c2_32202, element(p_32244, 0.0), element(p_32244, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32211)}; call(G.dot2_3746, undefined, t59135, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32233, TX(2351))) {
{
Value m3_32245 = f3632(Value(((d_32234 * (wide4_32210 + 0.2)) * ((2.0 * num(u_32236)) - 1.0))), (el2_32235 + 0.06), turn8_32199, v0_32232); double R6_32246 = (21.0 * big4_32200);
if (truthy(m3_32245)) {
{
double q2_32247 = ((-0.12) * d_32234); Value l_32248 = ({ const Value t59136 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59137[] = {Value(function(w3633, "", 1, {Value(q2_32247), Value(d_32234), m3_32245, Value(R6_32246)}, 2))}; invoke(t59136, NM(16), SITE(36908), t59137, uint32_t(1)); }); });
(void)({ const Value t59138 = c2_32202; invoke(t59138, NM(119), SITE(36909), nullptr, uint32_t(0)); });
(void)({ const Value t59139 = l_32248; ({ const Value t59140[] = {Value(function(w3634, "", 2, {c2_32202}, 2))}; invoke(t59139, NM(21), SITE(36910), t59140, uint32_t(1)); }); });
(void)({ const Value t59141 = c2_32202; invoke(t59141, NM(277), SITE(36911), nullptr, uint32_t(0)); });
(void)({ const Value t59142 = TX(2352); set(c2_32202, NM(27), t59142, SITE(36912)); t59142; });
(void)({ const Value t59143 = c2_32202; invoke(t59143, NM(204), SITE(36913), nullptr, uint32_t(0)); });
(void)({ const Value t59145 = ({ const Value t59144[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2554, undefined, t59144, uint32_t(2)); }); set(c2_32202, NM(289), t59145, SITE(36914)); t59145; });
(void)({ const double t59146 = 0.8; set(c2_32202, NM(290), Value(t59146), SITE(36915)); t59146; });
(void)({ const Value t59147 = c2_32202; invoke(t59147, NM(291), SITE(36916), nullptr, uint32_t(0)); });
for (Walk t59148(l_32248); t59148.next();) { Value p_32253 = t59148.now();
{
(void)({ const Value t59149[] = {c2_32202, element(p_32253, 0.0), element(p_32253, 1.0), Value((8.0 * big4_32200)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32211))}; call(G.lamp6_3745, undefined, t59149, uint32_t(6)); });
(void)({ const Value t59150[] = {c2_32202, element(p_32253, 0.0), element(p_32253, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32211))}; call(G.dot2_3746, undefined, t59150, uint32_t(6)); });
}
}
(void)({ const Value t59151[] = {c2_32202, element(m3_32245, 0.0), element(m3_32245, 1.0), Value((10.0 * big4_32200)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32208) * 1.1)))))}; call(G.lamp6_3745, undefined, t59151, uint32_t(6)); });
}
}
}
} else {
{
Value t_32254 = get(e_32231, NM(174), SITE(36917)); Value T6_32255 = get(e_32231, NM(1286), SITE(36918)); double off3_32256 = ({ double t59154 = (M_PI - num(v0_32232)); (t59154 - ({ double t59153 = G.TAU50_3726; (t59153 * Jround(({ double t59152 = (M_PI - num(v0_32232)); (t59152 / G.TAU50_3726); }))); })); }); double stay_32257 = ((((((off3_32256 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59155 = e_32231; ({ const Value t59156[] = {Value(6.0)}; invoke(t59155, NM(61), SITE(36919), t59156, uint32_t(1)); }); }))))) * wide4_32210); double go4_32258 = (num(T6_32255) - 1.1); double k_32259 = (less(t_32254, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32254) / 9.0)), 3.0)) : 1.0); double q2_32260 = (less(t_32254, Value(go4_32258), 1) ? Jpow(((num(t_32254) - go4_32258) / 1.1), 2.4) : 0.0); Value p_32261 = ({ Value t59158 = add(({ const Value t59157[] = {Value(((-d_32234) * (wide4_32210 + 0.1))), Value(stay_32257), Value(k_32259)}; call(G.mix3_265, undefined, t59157, uint32_t(3)); }), Value((((d_32234 * q2_32260) * 2.2) * wide4_32210))); f3632(t59158, (((el2_32235 + ((0.012 * std::sin((num(time_32208) * 0.6))) * (1.0 - q2_32260))) + (0.14 * (1.0 - k_32259))) + (0.5 * q2_32260)), turn8_32199, v0_32232); });
if (truthy(p_32261)) {
{
double r4_32262 = (11.0 * big4_32200); const Value t59159 = listOf(p_32261); Value x_32263 = element(t59159, 0.0); Value y_32264 = element(t59159, 1.0);
if ((q2_32260 > 0.0)) {
{
(void)({ const Value t59161 = ({ const Value t59160[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2554, undefined, t59160, uint32_t(2)); }); set(c2_32202, NM(289), t59161, SITE(36920)); t59161; });
(void)({ const double t59162 = 2.0; set(c2_32202, NM(290), Value(t59162), SITE(36921)); t59162; });
(void)({ const Value t59163 = c2_32202; invoke(t59163, NM(119), SITE(36922), nullptr, uint32_t(0)); });
(void)({ const Value t59164 = c2_32202; ({ const Value t59165[] = {x_32263, y_32264}; invoke(t59164, NM(326), SITE(36923), t59165, uint32_t(2)); }); });
(void)({ const Value t59166 = c2_32202; ({ const Value t59167[] = {Value((num(x_32263) - (((d_32234 * 90.0) * big4_32200) * Jmin(1.0, (q2_32260 * 6.0))))), add(y_32264, Value(((22.0 * big4_32200) * Jmin(1.0, (q2_32260 * 6.0)))))}; invoke(t59166, NM(276), SITE(36924), t59167, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_32202; invoke(t59168, NM(291), SITE(36925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59169[] = {c2_32202, x_32263, add(y_32264, Value(2.0)), Value((r4_32262 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32208) * 1.7)))))}; call(G.lamp6_3745, undefined, t59169, uint32_t(6)); });
(void)({ const Value t59170 = c2_32202; invoke(t59170, NM(35), SITE(36926), nullptr, uint32_t(0)); });
(void)({ const Value t59171 = c2_32202; ({ const Value t59172[] = {x_32263, y_32264}; invoke(t59171, NM(187), SITE(36927), t59172, uint32_t(2)); }); });
(void)({ const Value t59173 = c2_32202; ({ const Value t59174[] = {Value(((-0.06) * d_32234))}; invoke(t59173, NM(279), SITE(36928), t59174, uint32_t(1)); }); });
(void)({ const Value t59175 = c2_32202; invoke(t59175, NM(119), SITE(36929), nullptr, uint32_t(0)); });
(void)({ const Value t59176 = c2_32202; ({ const Value t59177[] = {Value((-r4_32262)), Value(0.0)}; invoke(t59176, NM(326), SITE(36930), t59177, uint32_t(2)); }); });
(void)({ const Value t59178 = c2_32202; ({ const Value t59179[] = {Value(((-r4_32262) * 0.4)), Value(((-r4_32262) * 0.34)), Value(0.0), Value(((-r4_32262) * 0.36))}; invoke(t59178, NM(327), SITE(36931), t59179, uint32_t(4)); }); });
(void)({ const Value t59180 = c2_32202; ({ const Value t59181[] = {Value((r4_32262 * 0.4)), Value(((-r4_32262) * 0.34)), Value(r4_32262), Value(0.0)}; invoke(t59180, NM(327), SITE(36932), t59181, uint32_t(4)); }); });
(void)({ const Value t59182 = c2_32202; ({ const Value t59183[] = {Value((r4_32262 * 0.4)), Value((r4_32262 * 0.2)), Value(0.0), Value((r4_32262 * 0.21))}; invoke(t59182, NM(327), SITE(36933), t59183, uint32_t(4)); }); });
(void)({ const Value t59184 = c2_32202; ({ const Value t59185[] = {Value(((-r4_32262) * 0.4)), Value((r4_32262 * 0.2)), Value((-r4_32262)), Value(0.0)}; invoke(t59184, NM(327), SITE(36934), t59185, uint32_t(4)); }); });
(void)({ const Value t59188 = ({ const Value t59186[] = {({ const Value t59187[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32203, NM(576), SITE(36935)))))}; call(G.mixc3_2555, undefined, t59187, uint32_t(3)); })}; call(G.css2_2554, undefined, t59186, uint32_t(1)); }); set(c2_32202, NM(27), t59188, SITE(36936)); t59188; });
(void)({ const Value t59189 = c2_32202; invoke(t59189, NM(204), SITE(36937), nullptr, uint32_t(0)); });
(void)({ const Value t59191 = ({ const Value t59190[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2554, undefined, t59190, uint32_t(2)); }); set(c2_32202, NM(289), t59191, SITE(36938)); t59191; });
(void)({ const double t59192 = 0.8; set(c2_32202, NM(290), Value(t59192), SITE(36939)); t59192; });
(void)({ const Value t59193 = c2_32202; invoke(t59193, NM(291), SITE(36940), nullptr, uint32_t(0)); });
{ double i_32265 = 0.0;
for (; (i_32265 < 5.0); (i_32265 = (i_32265 + 1.0))) {
{
double a2_32266 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59195 = (num(time_32208) * 2.2); (t59195 - (i_32265 * 1.1)); })))));
(void)({ const Value t59197 = ({ const Value t59196[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32266)}; call(G.css2_2554, undefined, t59196, uint32_t(2)); }); set(c2_32202, NM(27), t59197, SITE(36941)); t59197; });
(void)({ const Value t59198 = c2_32202; ({ const Value t59199[] = {Value(((((i_32265 - 2.0) * r4_32262) * 0.34) - 0.7)), Value((r4_32262 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59198, NM(46), SITE(36942), t59199, uint32_t(4)); }); });
}
} }
(void)({ const Value t59200 = c2_32202; invoke(t59200, NM(40), SITE(36943), nullptr, uint32_t(0)); });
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
// at19 120812
Value f3723(double p_32987, Value q2_32988, double x_32977, double u_32983, double v_32984, Value y_32978) { 
return listed({Value(((x_32977 + (p_32987 * u_32983)) - (num(q2_32988) * v_32984))), ({ Value t60840 = add(y_32978, Value((p_32987 * v_32984))); add(t60840, Value((num(q2_32988) * u_32983))); })});
}
// own9 121361
double f3737(double j_33083, Value K2_33066) { Globals& G = *now_; 
return double(i32((num(({ const Value t61049[] = {get(get(K2_33066, NM(500), SITE(38024)), NM(492), SITE(38025)), Value(3701.0), Value(j_33083)}; call(G.hash_268, undefined, t61049, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 124109
Value w3938(const Call& c) { (void)c;     Value K3_34514 = c[0]; Value P15_34515 = c[1]; Value r4_34516 = c[2]; Value i_34517 = c[3]; Value G22_34518 = c[4]; Value X_34519 = c[5]; 
double n3_34520 = std::fabs(num(i_34517));
if (less(({ const Value t64411[] = {Value(1.0)}; call(r4_34516, undefined, t64411, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3939(K3_34514, P15_34515, (num(G22_34518) / 2.0), 10.0, Value(n3_34520));
}
} else {
if (less(({ const Value t64412[] = {Value(1.0)}; call(r4_34516, undefined, t64412, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3930(K3_34514, P15_34515, 0.2, (num(G22_34518) * 0.48), (n3_34520 * 2.0), X_34519);
(void)({ double t64413 = (num(G22_34518) * 0.52); f3930(K3_34514, P15_34515, t64413, (num(G22_34518) * 0.46), ((n3_34520 * 2.0) + 1.0), X_34519); });
}
} else {
(void)f3932(K3_34514, P15_34515, 0.3, (num(G22_34518) - 0.8), n3_34520, X_34519);
}
}
return undefined;
}
// function 129860
Value w4182(const Call& c) { (void)c;     Value e_36249 = c[0]; 
return ({ const Value t68136 = get(e_36249, NM(58), SITE(42023)); truthy(t68136) ? t68136 : Value(!equal(get(e_36249, NM(754), SITE(42024)), null)); });
}
// function 129966
Value w4197(const Call& c) { (void)c;     Value l_36381 = c[0]; 
return element(l_36381, (num(lengthOf(l_36381, SITE(42165))) - 2.0));
}
// lump 130011
Value f4199(Value sc_36402, Value out10_36403, Value p_36404, Value side8_36405, Value o_36406, double X_36407, double z_36408, Value h4_36409, Value hx7_36410, Value hd_36411, double high4_36412, Value leaf4_36413, Value r4_36414, double m3_36415) { Globals& G = *now_; 
double flat12_36416 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_36410), num(hd_36411)) / 0.7))); Value L5_36417 = get(out10_36403, NM(1803), SITE(42182)); Value C7_36418 = ({ const Value t68359 = sc_36402; ({ const Value t68360[] = {Value(X_36407), Value(z_36408), h4_36409, side8_36405}; invoke(t68359, NM(1787), SITE(42183), t68360, uint32_t(4)); }); }); bool sage2_36419 = (equal(leaf4_36413, TX(26)) || equal(leaf4_36413, TX(2014))); double R6_36420 = (high4_36412 * (sage2_36419 ? (0.62 + (0.3 * num(({ const Value t68361[] = {Value(10.0)}; call(r4_36414, undefined, t68361, uint32_t(1)); })))) : (truthy(leaf4_36413) ? (0.74 + (0.34 * num(({ const Value t68362[] = {Value(10.0)}; call(r4_36414, undefined, t68362, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t68363[] = {Value(10.0)}; call(r4_36414, undefined, t68363, uint32_t(1)); }))))))); Value lit8_36421 = ({ const Value t68364[] = {side8_36405, hd_36411, hx7_36410, get(C7_36418, NM(159), SITE(42184))}; call(G.light3_4193, undefined, t68364, uint32_t(4)); }); double a0_36422 = (6.28 * num(({ const Value t68365[] = {Value(11.0)}; call(r4_36414, undefined, t68365, uint32_t(1)); }))); double top3_36423 = (less(get(sc_36402, NM(613), SITE(42185)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_36424 = ({ const Value t68367 = leaf4_36413; !truthy(t68367) ? t68367 : ({ Value t68366 = G.WET2_4226; element(t68366, get(get(get(sc_36402, NM(4), SITE(42186)), NM(104), SITE(42187)), NM(80), SITE(42188))); }); }); Value base11_36425 = (truthy(wet7_36424) ? ({ const Value t68370 = ({ const Value t68368 = sc_36402; ({ const Value t68369[] = {wet7_36424}; invoke(t68368, NM(219), SITE(42189), t68369, uint32_t(1)); }); }); ({ const Value t68371[] = {Value(function(w4200, "", 2, {sc_36402, Value(X_36407), Value(z_36408), side8_36405}, 2))}; invoke(t68370, NM(16), SITE(42190), t68371, uint32_t(1)); }); }) : (truthy(leaf4_36413) ? ({ const Value t68372 = Value(function(w4201, "", 1, {C7_36418}, 2)); ({ const Value t68373[] = {({ const Value t68381 = ({ const Value t68374 = sc_36402; ({ const Value t68375[] = {({ Value t68377; t68377 = ({ const Value t68378 = get(get(get(sc_36402, NM(4), SITE(42191)), NM(104), SITE(42192)), NM(1067), SITE(42193)); if (t68378.none()) goto L68376; element(t68378, leaf4_36413); }); L68376: t68377; })}; invoke(t68374, NM(219), SITE(42194), t68375, uint32_t(1)); }); }); truthy(t68381) ? t68381 : ({ const Value t68379 = sc_36402; ({ const Value t68380[] = {Value(X_36407), Value(z_36408), side8_36405}; invoke(t68379, NM(1534), SITE(42195), t68380, uint32_t(3)); }); }); })}; call(t68372, undefined, t68373, uint32_t(1)); }); }) : (truthy(get(sc_36402, NM(606), SITE(42197))) ? ({ const Value t68382 = get(C7_36418, NM(619), SITE(42196)); truthy(t68382) ? t68382 : G.STONE5_4228; }) : ({ const Value t68383[] = {({ const Value t68384[] = {sc_36402, C7_36418}; call(G.bedOf_4195, undefined, t68384, uint32_t(2)); })}; call(G.warm12_4194, undefined, t68383, uint32_t(1)); })))); double sunk_36426 = (((!truthy(leaf4_36413) && equal(get(get(get(sc_36402, NM(4), SITE(42198)), NM(104), SITE(42199)), NM(80), SITE(42200)), TX(48))) && !truthy(get(sc_36402, NM(606), SITE(42201)))) ? (0.34 * high4_36412) : 0.0); double k_36427 = (0.86 + (0.24 * num(({ const Value t68385[] = {Value(12.0)}; call(r4_36414, undefined, t68385, uint32_t(1)); })))); Value V5_36428 = Value(array());
double mx_36429 = (truthy(m3_36415) ? ({ double t68389 = ({ Value t68388 = add(Value(1.1), ({ const Value t68386[] = {Value(33.0)}; call(r4_36414, undefined, t68386, uint32_t(1)); })); (num(t68388) * std::cos((6.28 * num(({ const Value t68387[] = {Value(34.0)}; call(r4_36414, undefined, t68387, uint32_t(1)); }))))); }); (t68389 * (truthy(leaf4_36413) ? 1.3 : 1.6)); }) : 0.0); double mn_36430 = (truthy(m3_36415) ? ({ double t68393 = ({ Value t68392 = add(Value(1.1), ({ const Value t68390[] = {Value(33.0)}; call(r4_36414, undefined, t68390, uint32_t(1)); })); (num(t68392) * std::sin((6.28 * num(({ const Value t68391[] = {Value(34.0)}; call(r4_36414, undefined, t68391, uint32_t(1)); }))))); }); (t68393 * (truthy(leaf4_36413) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t68394(listed({Value(0.0), Value(1.0)})); t68394.next();) { Value ring7_36451 = t68394.now();
{ double i_36452 = 0.0;
for (; (i_36452 < 5.0); (i_36452 = (i_36452 + 1.0))) {
{
double a2_36453 = (a0_36422 + ({ double t68397 = ({ double t68396 = i_36452; (t68396 + (num(ring7_36451) * 0.5)); }); (t68397 * G.TURN_4227); })); double q2_36454 = ({ double t68401 = (R6_36420 * (0.78 + (0.44 * num(({ const Value t68398[] = {Value(({ double t68399 = (13.0 + (num(ring7_36451) * 5.0)); (t68399 + i_36452); }))}; call(r4_36414, undefined, t68398, uint32_t(1)); }))))); (t68401 * (truthy(ring7_36451) ? (truthy(leaf4_36413) ? (0.8 + (0.34 * num(({ const Value t68400[] = {Value((60.0 + i_36452))}; call(r4_36414, undefined, t68400, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_36455 = (std::cos(a2_36453) * q2_36454); double dn_36456 = (std::sin(a2_36453) * q2_36454);
(void)({ const Value t68402 = V5_36428; ({ const Value t68403[] = {listed({f4203(dx_36455, dn_36456, (truthy(ring7_36451) ? ({ double t68406 = (high4_36412 * (sage2_36419 ? 0.62 : (truthy(leaf4_36413) ? 0.54 : 0.48))); (t68406 * (truthy(leaf4_36413) ? (0.66 + (0.6 * num(({ const Value t68404[] = {Value((23.0 + i_36452))}; call(r4_36414, undefined, t68404, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t68405[] = {Value((23.0 + i_36452))}; call(r4_36414, undefined, t68405, uint32_t(1)); })))))); }) : ((-0.18) * high4_36412)), mx_36429, mn_36430, p_36404, side8_36405, o_36406, h4_36409, out10_36403, hx7_36410, hd_36411, flat12_36416, sunk_36426), ({ double t68408 = (truthy(ring7_36451) ? 0.62 : 0.05); f4204(t68408, std::sin(a2_36453), ({ double t68407 = (num(ring7_36451) * 5.0); (t68407 + i_36452); }), k_36427, lit8_36421, leaf4_36413, r4_36414, sc_36402, base11_36425, top3_36423); })})}; invoke(t68402, NM(2), SITE(42202), t68403, uint32_t(1)); }); });
}
} }
}
Value T6_36433 = listed({({ double t68411 = ((R6_36420 * 0.25) * (num(({ const Value t68409[] = {Value(28.0)}; call(r4_36414, undefined, t68409, uint32_t(1)); })) - 0.5)); double t68412 = ((R6_36420 * 0.25) * (num(({ const Value t68410[] = {Value(29.0)}; call(r4_36414, undefined, t68410, uint32_t(1)); })) - 0.5)); f4203(t68411, t68412, (high4_36412 * (sage2_36419 ? 1.02 : (truthy(leaf4_36413) ? 0.92 : 0.72))), mx_36429, mn_36430, p_36404, side8_36405, o_36406, h4_36409, out10_36403, hx7_36410, hd_36411, flat12_36416, sunk_36426); }), f4204(1.0, 0.0, 10.0, k_36427, lit8_36421, leaf4_36413, r4_36414, sc_36402, base11_36425, top3_36423)}); Value w_36434 = listed({listed({Value(Jmod(X_36407, 4000.0)), Value(z_36408)}), listed({Value((Jmod(X_36407, 4000.0) + high4_36412)), Value(z_36408)}), listed({Value(Jmod(X_36407, 4000.0)), Value((z_36408 + high4_36412))})}); Value tri2_36435 = Value(function(w4205, "tri2", 0, {L5_36417, w_36434}, 2));
{ double i_36460 = 0.0;
for (; (i_36460 < 5.0); (i_36460 = (i_36460 + 1.0))) {
{
double n3_36461 = Jmod((i_36460 + 1.0), 5.0);
(void)({ const Value t68414[] = {element(V5_36428, i_36460), element(V5_36428, n3_36461), element(V5_36428, (5.0 + i_36460))}; call(tri2_36435, undefined, t68414, uint32_t(3)); });
(void)({ const Value t68415[] = {element(V5_36428, n3_36461), element(V5_36428, (5.0 + n3_36461)), element(V5_36428, (5.0 + i_36460))}; call(tri2_36435, undefined, t68415, uint32_t(3)); });
(void)({ const Value t68416[] = {element(V5_36428, (5.0 + i_36460)), element(V5_36428, (5.0 + n3_36461)), T6_36433}; call(tri2_36435, undefined, t68416, uint32_t(3)); });
}
} }
return undefined;
}
// tri2 130025
Value w4205(const Call& c) { (void)c;   const Value L5_36417 = c.fn->held_()[0]; const Value w_36434 = c.fn->held_()[1];  Value l_36457 = restArgs(c, 0); 
(void)({ const Value t68437 = l_36457; ({ const Value t68438[] = {Value(function(w4206, "", 2, {L5_36417, w_36434}, 2))}; invoke(t68437, NM(21), SITE(42212), t68438, uint32_t(1)); }); });
return undefined;
}
// W9 131401
Value f4362(double o0_37695, double h0_37696, Value o1_37697, double h1_37698, double h22_37699, double h32_37700, Value c2_37701, Value L5_37646, Value p_37691, Value out10_37647) { 
return ({ const Value t70469 = L5_37646; ({ const Value t70470[] = {f4351(p_37691, Value(o0_37695), h0_37696, out10_37647), f4351(p_37691, o1_37697, h1_37698, out10_37647), f4351(p_37691, o1_37697, h22_37699, out10_37647), f4351(p_37691, Value(o0_37695), h32_37700, out10_37647), c2_37701, Value(3.0)}; invoke(t70469, NM(1749), SITE(43539), t70470, uint32_t(6)); }); });
}
// pt 131970
Value f4381(Value q2_37874, Value y_37875, double k_37876, Value side8_37864, Value out10_37753) { Globals& G = *now_; if (missing(k_37876)) k_37876 = 0.0; 
Value v_37877 = ({ const Value t70788[] = {get(q2_37874, NM(124), SITE(43661)), ({ Value t70789 = get(q2_37874, NM(171), SITE(43662)); add(t70789, Value((num(side8_37864) * k_37876))); })}; call(G.aside_4148, undefined, t70788, uint32_t(2)); });
return listed({({ Value t70790 = get(get(q2_37874, NM(124), SITE(43663)), NM(7), SITE(43664)); add(t70790, element(v_37877, 0.0)); }), add(Value(({ Value t70791 = get(get(q2_37874, NM(124), SITE(43665)), NM(542), SITE(43666)); (num(t70791) - num(get(out10_37753, NM(8), SITE(43667)))); })), y_37875), ({ Value t70792 = get(get(q2_37874, NM(124), SITE(43668)), NM(493), SITE(43669)); add(t70792, element(v_37877, 1.0)); })});
}
// function 132152
Value w4408(const Call& c) { (void)c;     Value u_38093 = c[0]; 
return u_38093;
}
// mid6 132224
double f4414(Value p_38166) { 
return (num(({ double t71329 = (-num(get(p_38166, NM(1784), SITE(43944)))); add(Value(t71329), get(p_38166, NM(1785), SITE(43945))); })) / 2.0);
}
// function 134717
Value w4482(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38669 = c[0]; Value X_38670 = c[1]; Value h4_38671 = c[2]; 
if (less(({ const Value t71972[] = {Value(0.0)}; call(h4_38671, undefined, t71972, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38672 = ({ Value t71974 = add(L5_38459, Value(1.0)); add(t71974, Value((7.6 * num(({ const Value t71973[] = {Value(1.0)}; call(h4_38671, undefined, t71973, uint32_t(1)); }))))); }); double k_38673 = ((num(({ const Value t71975[] = {Value(2.0)}; call(h4_38671, undefined, t71975, uint32_t(1)); })) - 0.5) * 5.0); double g_38674 = (5.0 + (9.0 * num(({ const Value t71976[] = {Value(3.0)}; call(h4_38671, undefined, t71976, uint32_t(1)); }))));
for (Walk t71977(listed({Value(0.0), Value(1.45)})); t71977.next();) { Value e_38675 = t71977.now();
{
Value l_38676 = Value(array());
{ double j_38677 = 0.0;
for (; (j_38677 < 6.0); (j_38677 = (j_38677 + 1.0))) {
{
double u_38678 = (j_38677 / 5.0);
Value oo_38679 = add(add(o_38672, e_38675), Value(((k_38673 * u_38678) * u_38678)));
(void)({ const Value t71979 = l_38676; ({ const Value t71980[] = {listed({add(X_38670, Value((g_38674 * u_38678))), Value(Jmax(num(L5_38459), Jmin(num(R6_38460), num(oo_38679))))})}; invoke(t71979, NM(2), SITE(44173), t71980, uint32_t(1)); }); });
}
} }
(void)({ const Value t71981 = out10_38458; ({ const Value t71982[] = {made(SHAPE(684), {l_38676, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t71981, NM(2), SITE(44174), t71982, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// side8 134862
Value f4503(Value lo_38786, Value hi_38787, Value p_38779) { 
Value out10_38788 = Value(array());
{ double i_38789 = 0.0;
for (; ({ double t72182 = i_38789; less(Value(t72182), lengthOf(p_38779, SITE(44279)), 0); }); (i_38789 = (i_38789 + 1.0))) {
{
Value q2_38790 = element(p_38779, i_38789); Value r4_38791 = element(p_38779, ({ double t72183 = (i_38789 + 1.0); Jmod(t72183, num(lengthOf(p_38779, SITE(44280)))); })); bool a2_38792 = (less(element(q2_38790, 1.0), lo_38786, 3) && less(element(q2_38790, 1.0), hi_38787, 2)); Value cross6_38793 = ({ const Value t72186 = ({ const Value t72184 = listed({lo_38786, hi_38787}); ({ const Value t72185[] = {Value(function(w4504, "", 1, {q2_38790, r4_38791}, 2))}; invoke(t72184, NM(70), SITE(44281), t72185, uint32_t(1)); }); }); ({ const Value t72187[] = {Value(function(w4505, "", 2, {r4_38791, q2_38790}, 2))}; invoke(t72186, NM(78), SITE(44282), t72187, uint32_t(1)); }); });
if (a2_38792) {
(void)({ const Value t72188 = out10_38788; ({ const Value t72189[] = {q2_38790}; invoke(t72188, NM(2), SITE(44283), t72189, uint32_t(1)); }); });
}
for (Walk t72190(cross6_38793); t72190.next();) { Value v_38797 = t72190.now();
(void)({ const Value t72191 = out10_38788; ({ const Value t72192[] = {listed({({ Value t72197 = element(q2_38790, 0.0); add(t72197, Value(({ double t72196 = ({ double t72194 = ({ Value t72193 = element(r4_38791, 0.0); (num(t72193) - num(element(q2_38790, 0.0))); }); (t72194 * (num(v_38797) - num(element(q2_38790, 1.0)))); }); (t72196 / ({ Value t72195 = element(r4_38791, 1.0); (num(t72195) - num(element(q2_38790, 1.0))); })); }))); }), v_38797})}; invoke(t72191, NM(2), SITE(44284), t72192, uint32_t(1)); }); });
}
}
} }
return out10_38788;
}
// paintBack 135546
Value f4566(Value K0_39435, Value i_39436, Value X_39437) { Globals& G = *now_; 
Value land2_39438 = get(get(K0_39435, NM(500), SITE(44691)), NM(104), SITE(44692)); Value zr_39439 = get(i_39436, NM(1863), SITE(44693)); Value z_39440 = get(i_39436, NM(493), SITE(44694)); double m3_39441 = ({ Value t73102 = get(K0_39435, NM(116), SITE(44695)); (num(t73102) / num(add(z_39440, get(K0_39435, NM(587), SITE(44696))))); }); Value x_39442 = ({ const Value t73103 = K0_39435; ({ const Value t73104[] = {X_39437, z_39440}; invoke(t73103, NM(592), SITE(44697), t73104, uint32_t(2)); }); }); double r4_39443 = (((num(get(i_39436, NM(997), SITE(44698))) / 2.0) + 70.0) * m3_39441); Value K2_39444 = ({ Obj* t73105 = object(6); copyInto(t73105, K0_39435); t73105->put(NM(382), get(i_39436, NM(382), SITE(44699))); t73105->put(NM(660), Value(true)); t73105->put(NM(1719), Value(less(get(i_39436, NM(271), SITE(44700)), Value(0.0), 1))); t73105->put(NM(476), ({ Obj* t73106 = object(3); copyInto(t73106, get(K0_39435, NM(476), SITE(44701))); t73106->put(NM(7), Value((num(x_39442) - r4_39443))); t73106->put(NM(4), Value((2.0 * r4_39443))); Value{t73106}; })); t73105->put(NM(595), add(x_39442, Value(r4_39443))); Value{t73105}; }); double dx_39445 = ({ double t73107 = (num(get(K2_39444, NM(1589), SITE(44702))) * num(zr_39439)); (t73107 / num(get(K2_39444, NM(116), SITE(44703)))); }); double i0_39446 = (std::floor(((num(X_39437) - num(get(i_39436, NM(997), SITE(44704)))) / dx_39445)) - 1.0); double N8_39447 = (std::ceil(((2.0 * num(get(i_39436, NM(997), SITE(44705)))) / dx_39445)) + 4.0); Value Y_39448 = ({ const Value t73108[] = {Value((N8_39447 + 2.0))}; construct(global(NM(205), SITE(44706)), t73108, uint32_t(1)); });
{ double e_39449 = 0.0;
for (; (e_39449 < (N8_39447 + 2.0)); (e_39449 = (e_39449 + 1.0))) {
(void)({ double t73115 = e_39449; ({ const Value t73114 = ({ const Value t73110 = K2_39444; ({ const Value t73111[] = {({ const Value t73112 = get(K2_39444, NM(104), SITE(44707)); ({ const Value t73113[] = {Value(((i0_39446 + e_39449) * dx_39445)), zr_39439}; invoke(t73112, NM(81), SITE(44708), t73113, uint32_t(2)); }); }), zr_39439}; invoke(t73110, NM(593), SITE(44709), t73111, uint32_t(2)); }); }); put(Y_39448, Value(t73115), t73114); t73114; }); });
} }
(void)({ const Value t73119 = ({ const Value t73118 = ({ const Value t73117 = get(i_39436, NM(451), SITE(44710)); truthy(t73117) ? t73117 : ({ Value t73116 = G.DRAW_4462; element(t73116, get(land2_39438, NM(80), SITE(44711))); }); }); truthy(t73118) ? t73118 : get(land2_39438, NM(159), SITE(44712)); }); ({ const Value t73120[] = {K2_39444, ({ const Value t73121 = G.Z5_4463; ({ const Value t73122[] = {zr_39439}; invoke(t73121, NM(229), SITE(44713), t73122, uint32_t(1)); }); }), zr_39439, Value(i0_39446), Value(N8_39447), ({ const Value t73123 = K2_39444; ({ const Value t73124[] = {Value((i0_39446 * dx_39445)), zr_39439}; invoke(t73123, NM(592), SITE(44714), t73124, uint32_t(2)); }); }), Value(dx_39445), Value(({ double t73125 = (num(get(K2_39444, NM(1589), SITE(44715))) * num(zr_39439)); (t73125 / num(add(zr_39439, get(K2_39444, NM(587), SITE(44716))))); })), Y_39448}; call(t73119, undefined, t73120, uint32_t(9)); }); });
return undefined;
}
// function 137825
Value w4667(const Call& c) { (void)c;     Value v_39941 = c[0]; 
return element(v_39941, 1.0);
}
// function 138119
Value w4719(const Call& c) { (void)c;   Box* b_40178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40179 = num(c.fn->held_()[1]); const double low9_40175 = num(c.fn->held_()[2]);  Value s2_40230 = c[0]; 
return Value(((((({ Value t74669 = get(s2_40230, NM(129), SITE(46249)); less(t74669, add(b_40178->v, Value(1.0)), 0); }) && (mid6_40179 > (num(get(s2_40230, NM(321), SITE(46250))) - 0.9))) && less(Value(mid6_40179), add(get(s2_40230, NM(322), SITE(46251)), Value(0.9)), 0)) && less(get(s2_40230, NM(368), SITE(46252)), Value((low9_40175 + 2.0)), 0)) && !equal(get(s2_40230, NM(1869), SITE(46253)), TX(2611))));
}
// sheet 138293
Value w4740(const Call& c) { (void)c;   const Value at19_40360 = c.fn->held_()[0]; const Value ex_40358 = c.fn->held_()[1]; const Value eb_40359 = c.fn->held_()[2];  Value x_40365 = c[0]; Value b_40366 = c[1]; 
return f4738(x_40365, Value(0.0), b_40366, ex_40358, eb_40359);
}
// tone3 138681
Value w4782(const Call& c) { (void)c;     Value q2_40626 = c[0]; 
return q2_40626;
}
// places2 139624
Value f4830(Value S44_40892, Value E2_40890, double a2_40879, Value b_40880, Value L5_40875, Value F6_40891, bool home2_40893, Value m3_40877, Value sc_40874, Value S03_40878, Value seats3_40894, Value out10_40876, Value cache2_40881) { Globals& G = *now_; 
if (truthy(get(S44_40892, NM(565), SITE(47269)))) {
(void)f4831(S44_40892, E2_40890, a2_40879, b_40880, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
}
Value wide4_40899 = ({ const Value t76097 = get(S44_40892, NM(62), SITE(47270)); truthy(t76097) ? t76097 : Value(12.1); });
{ double X_40915 = a2_40879;
for (; less(Value(X_40915), b_40880, 0); (void)(X_40915 = (X_40915 + 20.0))) {
if ((({ double t76099 = X_40915; less(Value(t76099), add(E2_40890, Value(40.0)), 0); }) && ({ double t76100 = X_40915; (t76100 > ((-G.BACK4_4605) - 20.0)); }))) {
for (Walk t76101(listed({Value((-1.0)), Value(1.0)})); t76101.next();) { Value s2_40916 = t76101.now();
{
double o_40917 = (less(s2_40916, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601);
(void)({ double t76102 = X_40915; double t76103 = (X_40915 + 20.0); double t76104 = (o_40917 + (num(s2_40916) * (truthy(get(S44_40892, NM(565), SITE(47271))) ? 17.2 : 12.2))); f4853(Value(t76102), Value(t76103), o_40917, Value(t76104), Value((-0.005)), f4832(X_40915, S44_40892, sc_40874), 0.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
}
} }
(void)({ wide4_40899; undefined; });
for (Walk t76105(listed({Value((-1.0)), Value(1.0)})); t76105.next();) { Value s2_40918 = t76105.now();
{ Box* n3_40919 = box(Value(std::floor(((a2_40879 - 45.0) / G.G15_4608))));
for (bool t76106 = false;; t76106 = true) { if (t76106) { n3_40919 = box(n3_40919->v); (n3_40919->v = Value((num(n3_40919->v) + 1.0)));
 } if (!less(Value((({ Value t76107 = n3_40919->v; (num(t76107) * G.G15_4608); }) - 10.0)), b_40880, 0)) break;
{
Value K2_40920 = f4446(S44_40892, n3_40919->v, s2_40918, F6_40891, 1.0);
if (truthy(({ const bool t76108 = home2_40893; !t76108 ? Value(t76108) : get(m3_40877, NM(425), SITE(47272)); }))) {
{
if ((less(s2_40918, Value(0.0), 0) && equal(n3_40919->v, Value(1.0)))) {
{
(void)({ const Value t76111 = ({ const Value t76109 = get(K2_40920, NM(116), SITE(47273)); ({ const Value t76110[] = {Value(function(w4833, "", 1, {}, 2))}; invoke(t76109, NM(70), SITE(47274), t76110, uint32_t(1)); }); }); set(K2_40920, NM(116), t76111, SITE(47275)); t76111; });
(void)({ const double t76112 = 0.0; set(get(K2_40920, NM(505), SITE(47276)), NM(82), Value(t76112), SITE(47277)); t76112; });
}
}
(void)f4791(K2_40920, f4790(m3_40877, get(m3_40877, NM(425), SITE(47278))));
}
}
Value low9_40922 = construct(global(NM(679), SITE(47279)), nullptr, uint32_t(0));
for (Walk t76113(get(K2_40920, NM(116), SITE(47280))); t76113.next();) { Value f3_40931 = t76113.now();
{
double X_40932 = (num(({ Value t76114 = element(element(get(f3_40931, NM(124), SITE(47281)), 0.0), 0.0); add(t76114, element(element(get(f3_40931, NM(124), SITE(47282)), 2.0), 0.0)); })) / 2.0);
if (!f4850(Value(X_40932), a2_40879, b_40880)) {
continue;
}
Value y_40933 = f4835(get(f3_40931, NM(127), SITE(47283)), S44_40892, low9_40922, a2_40879, b_40880, sc_40874, s2_40918, S03_40878, cache2_40881, out10_40876); Value q2_40934 = ({ const Value t76115 = get(f3_40931, NM(124), SITE(47284)); ({ const Value t76116[] = {Value(function(w4836, "", 1, {y_40933, s2_40918, out10_40876, cache2_40881, sc_40874, S03_40878}, 2))}; invoke(t76115, NM(16), SITE(47285), t76116, uint32_t(1)); }); });
(void)({ const Value t76117 = L5_40875; ({ const Value t76118[] = {element(q2_40934, 0.0), element(q2_40934, 1.0), element(q2_40934, 2.0), element(q2_40934, 3.0), (truthy(get(f3_40931, NM(174), SITE(47294))) ? f4851(get(f3_40931, NM(186), SITE(47286)), sc_40874) : (((equal(get(f3_40931, NM(152), SITE(47289)), Value(2.0)) && (std::fabs(({ Value t76121 = element(element(get(f3_40931, NM(124), SITE(47290)), 1.0), 0.0); (num(t76121) - num(element(element(get(f3_40931, NM(124), SITE(47291)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76122 = element(element(get(f3_40931, NM(124), SITE(47292)), 2.0), 1.0); (num(t76122) - num(element(element(get(f3_40931, NM(124), SITE(47293)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76119 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76120[] = {Value(function(w4837, "", 1, {f3_40931}, 2))}; invoke(t76119, NM(16), SITE(47287), t76120, uint32_t(1)); }); }) : get(f3_40931, NM(186), SITE(47288)))), get(f3_40931, NM(152), SITE(47295))}; invoke(t76117, NM(1749), SITE(47296), t76118, uint32_t(6)); }); });
}
}
(void)({ const Value t76123 = get(K2_40920, NM(505), SITE(47297)); ({ const Value t76124[] = {Value(function(w4838, "", 1, {seats3_40894, Value(a2_40879), b_40880, s2_40918, S44_40892, low9_40922, sc_40874, S03_40878, cache2_40881, out10_40876}, 2))}; invoke(t76123, NM(21), SITE(47298), t76124, uint32_t(1)); }); });
(void)({ const Value t76125 = get(K2_40920, NM(197), SITE(47299)); ({ const Value t76126[] = {Value(function(w4839, "", 2, {S44_40892, out10_40876, Value(reinterpret_cast<uint64_t>(n3_40919), 0), s2_40918, Value(a2_40879), b_40880, cache2_40881, sc_40874, S03_40878}, 2))}; invoke(t76125, NM(21), SITE(47300), t76126, uint32_t(1)); }); });
}
} }
}
{
double n3_40946 = 0.0;
for (Walk t76127(f4447(S44_40892, Value(a2_40879), Value(Jmin(num(b_40880), num(E2_40890))), F6_40891)); t76127.next();) { Value q2_40947 = t76127.now();
if (truthy(({ const Value t76130 = ({ const Value t76128 = get(q2_40947, NM(186), SITE(47301)); !truthy(t76128) ? t76128 : Value(f4850(element(element(get(q2_40947, NM(124), SITE(47302)), 0.0), 0.0), a2_40879, b_40880)); }); !truthy(t76130) ? t76130 : Value(({ Value t76129 = element(element(get(q2_40947, NM(124), SITE(47303)), 1.0), 0.0); less(t76129, Value((-G.BACK4_4605)), 1); })); }))) {
{
double h4_40948 = (truthy(get(q2_40947, NM(493), SITE(47305))) ? (0.01 + (0.004 * num(get(q2_40947, NM(493), SITE(47304))))) : (0.008 + (0.004 * Jmod(({ const double t76131 = n3_40946; n3_40946 = (t76131 + 1.0); t76131; }), 3.0))));
(void)({ const Value t76132 = L5_40875; ({ Arr* t76133 = array(3); spread(t76133, ({ const Value t76134 = get(q2_40947, NM(124), SITE(47306)); ({ const Value t76135[] = {Value(function(w4840, "", 2, {Value(h4_40948), q2_40947, out10_40876, cache2_40881, sc_40874, S03_40878}, 2))}; invoke(t76134, NM(16), SITE(47307), t76135, uint32_t(1)); }); })); t76133->push(f4851(get(q2_40947, NM(186), SITE(47308)), sc_40874)); t76133->push(Value(0.0)); const Value t76133r = invoke(t76132, NM(1749), SITE(47309), t76133->a, uint32_t(t76133->n)); keep(t76133); t76133r; }); });
}
}
}
}
if (equal(get(S44_40892, NM(93), SITE(47310)), Value(1.0))) {
{
Value lime_40952 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76136(listed({Value((G.EL2_4600 + 0.2)), Value((G.ER2_4601 - 0.2)), Value(G.MID3_4606)})); t76136.next();) { Value o_40953 = t76136.now();
{ double X_40954 = (std::ceil((a2_40879 / 5.0)) * 5.0);
for (; less(Value(X_40954), b_40880, 0); (void)(X_40954 = (X_40954 + 5.0))) {
if ((({ double t76138 = X_40954; (t76138 > (-G.BACK4_4605)); }) && less(Value(X_40954), E2_40890, 0))) {
(void)({ double t76140 = X_40954; double t76141 = ({ double t76139 = X_40954; (t76139 + (equal(o_40953, Value(G.MID3_4606)) ? 2.4 : 5.0)); }); double t76142 = (num(o_40953) - 0.05); f4853(Value(t76140), Value(t76141), t76142, add(o_40953, Value(0.05)), Value(0.012), lime_40952, 3.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
}
if (f4850(Value(0.0), a2_40879, b_40880)) {
{
(void)({ double t76143 = (G.EL2_4600 + 0.2); f4853(Value((-0.1)), Value(0.1), t76143, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40952, 3.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76144 = (G.EL2_4600 + 0.2); f4853(Value((-0.4)), Value((-0.34)), t76144, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40952, 3.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
if (f4850(F6_40891, a2_40879, b_40880)) {
{ double i_40955 = 0.0;
for (; (i_40955 < 16.0); (i_40955 = (i_40955 + 1.0))) {
for (Walk t76146(listed({Value(0.0), Value(1.0)})); t76146.next();) { Value j_40956 = t76146.now();
(void)({ Value t76149 = add(F6_40891, Value((num(j_40956) * 0.6))); Value t76150 = add(add(F6_40891, Value((num(j_40956) * 0.6))), Value(0.6)); double t76151 = ({ double t76147 = (G.EL2_4600 + 0.2); (t76147 + (i_40955 * 0.62)); }); double t76152 = (({ double t76148 = (G.EL2_4600 + 0.2); (t76148 + (i_40955 * 0.62)); }) + 0.62); f4853(t76149, t76150, t76151, Value(t76152), Value(0.014), (truthy(double(i32(num(add(Value(i_40955), j_40956))) & i32(1.0))) ? lime_40952 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
}
}
}
return undefined;
}
// lampsOver 140174
Value f4910(Value X_41459, Value q2_41460, double key7_41461, Value l_41462, Value out10_41375, Value cache2_41380, Value sc_41373) { Globals& G = *now_; 
(void)({ const Value t77019 = out10_41375; Value t77018 = get(t77019, NM(197), SITE(47865)); if (!truthy(t77018)) { t77018 = Value(array()); set(t77019, NM(197), t77018, SITE(47866)); } t77018; });
for (Walk t77020(l_41462); t77020.next();) { Value u_41463 = t77020.now();
{
Value o_41464 = ({ Value t77022 = get(q2_41460, NM(207), SITE(47867)); add(t77022, Value((({ Value t77021 = get(q2_41460, NM(329), SITE(47868)); (num(t77021) - num(get(q2_41460, NM(207), SITE(47869)))); }) * num(u_41463)))); });
(void)({ const Value t77023 = get(out10_41375, NM(197), SITE(47870)); ({ const Value t77024[] = {made(SHAPE(674), {({ double t77025 = (num(X_41459) - 0.5); f4899(Value(t77025), o_41464, Value((G.LOW10_4638 - 0.1)), out10_41375, cache2_41380, sc_41373); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41461), f4899(Value((num(X_41459) - 1.2)), o_41464, Value(0.05), out10_41375, cache2_41380, sc_41373)})}; invoke(t77023, NM(2), SITE(47871), t77024, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143872
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42172 = c.fn->held_()[0]; const Value have3_42174 = c.fn->held_()[1]; const double r4_42173 = num(c.fn->held_()[2]);  Value e_42178 = c[0]; 
Box* h4_42179 = box(Value(0.0));
return ({ const Value t77955[] = {({ const Value t77956 = l_42172; ({ const Value t77957[] = {Value(function(w5026, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42179), 0), have3_42174, l_42172, e_42178}, 2))}; invoke(t77956, NM(16), SITE(48411), t77957, uint32_t(1)); }); }), Value(r4_42173)}; call(G.blur2_4747, undefined, t77955, uint32_t(2)); });
}
// uH 144290
Value f5091(Value p_42552, Value xH_42482, double kH_42481, double S44_42450, double yH_42483, double zH_42479, double TT_42452) { 
return listed({Value((num(add(xH_42482, Value((num(element(p_42552, 0.0)) * kH_42481)))) / S44_42450)), Value(((yH_42483 - ((num(element(p_42552, 2.0)) - zH_42479) * kH_42481)) / TT_42452))});
}
Value w5091(const Call& c) { (void)c; const Value xH_42482 = c.fn->held_()[0]; const double kH_42481 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double yH_42483 = num(c.fn->held_()[3]); const double zH_42479 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]); return Value(f5091(c[0], xH_42482, kH_42481, S44_42450, yH_42483, zH_42479, TT_42452)); }
// f3 144564
Value w5148(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value p_42873 = c[0]; 
return ({ Value t79496 = element(p_42873, 0.0); f5107(t79496, element(p_42873, 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// quad2 144711
Value f5190(Value q2_43061, Value f3_43062, double k_43063, double md_43064, Value n4_43065, Value put7_42498, Value V5_42497, Value len3_42456) { 
for (Walk t79651(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79651.next();) { Value i_43066 = t79651.now();
(void)({ Value t79653 = element(q2_43061, i_43066); f5108(t79653, ({ const Value t79652[] = {element(q2_43061, i_43066)}; call(f3_43062, undefined, t79652, uint32_t(1)); }), Value(k_43063), Value(md_43064), n4_43065, V5_42497, len3_42456); });
}
return undefined;
}
// function 145010
Value w5255(const Call& c) { (void)c;     Value q2_43493 = c[0]; 
return Value((equal(get(q2_43493, NM(83), SITE(49476)), TX(60)) || equal(get(q2_43493, NM(83), SITE(49477)), TX(279))));
}
// function 146162
Value w5285(const Call& c) { (void)c;   const Value b_43608 = c.fn->held_()[0]; const Value a2_43607 = c.fn->held_()[1];  Value h4_43615 = c[0]; 
return Value(((!equal(get(h4_43615, NM(83), SITE(49604)), TX(1992)) && less(get(h4_43615, NM(60), SITE(49605)), b_43608, 0)) && less(get(h4_43615, NM(129), SITE(49606)), a2_43607, 1)));
}
// function 156238
Value w5421(const Call& c) { (void)c;   const Value q2_44674 = c.fn->held_()[0];  Value a2_44677 = c[0]; Value v_44678 = c[1]; Value i_44679 = c[2]; 
return add(a2_44677, Value((num(v_44678) * num(element(q2_44674, i_44679)))));
}
// now 156336
Value w5427(const Call& c) { (void)c; Value self = c.self;  const Value net5_44715 = c.fn->held_()[0]; const Value tape2_44721 = c.fn->held_()[1]; const Value kind3_44719 = c.fn->held_()[2]; const Value coat3_44722 = c.fn->held_()[3];  Value t_44723 = c[0]; 
Value p_44724 = get(net5_44715, NM(1911), SITE(51178));
if ((less(get(t_44723, NM(97), SITE(51179)), Value(0.0), 1) && less(get(t_44723, NM(1912), SITE(51180)), Value(1.0), 3))) {
(void)({ const Value t82359 = tape2_44721; ({ const Value t82360[] = {get(t_44723, NM(97), SITE(51181)), p_44724, Value(3000.0)}; invoke(t82359, NM(307), SITE(51182), t82360, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51183)), p_44724, kind3_44719, coat3_44722, get(net5_44715, NM(1912), SITE(51184))});
}
// function 164919
Value w5502(const Call& c) { (void)c;     Value q2_45265 = c[0]; 
return get(q2_45265, NM(1062), SITE(51997));
}
// function 171004
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45660 = c.fn->held_()[1]; Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45663 = c.fn->held_()[3]; Box* cond2_45481 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45665 = c.fn->held_()[5];  Value e_45670 = c[0]; 
return ({ const Value t84120[] = {(truthy(({ Value t84125; t84125 = ({ const Value t84126 = get(e_45670, NM(391), SITE(52811)); if (t84126.none()) goto L84124; get(t84126, NM(292), SITE(52812)); }); L84124: t84125; })) ? TX(3126) : (truthy(({ Value t84122; t84122 = lengthOf(({ const Value t84123 = get(e_45670, NM(391), SITE(52808)); if (t84123.none()) goto L84121; get(t84123, NM(1072), SITE(52809)); }), SITE(52810)); L84121: t84122; })) ? TX(3127) : TX(3128))), listed({TX(3129), get(c2_45660, NM(80), SITE(52813)), get(e_45670, NM(80), SITE(52814))}), made(SHAPE(849), {Value((truthy(({ Value t84128; t84128 = ({ const Value t84129 = get(e_45670, NM(391), SITE(52815)); if (t84129.none()) goto L84127; get(t84129, NM(292), SITE(52816)); }); L84127: t84128; })) ? G.GASKETS_5656 : 0.0)), Value((truthy(({ Value t84131; t84131 = ({ const Value t84132 = get(e_45670, NM(391), SITE(52817)); if (t84132.none()) goto L84130; get(t84132, NM(292), SITE(52818)); }); L84130: t84131; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84133[] = {get(q2_45663, NM(466), SITE(52819))}; call(cap5_45490->v, undefined, t84133, uint32_t(1)); }), TX(2834), (truthy(get(e_45670, NM(687), SITE(52821))) ? TX(3130) : ({ const Value t84134[] = {get(e_45670, NM(2135), SITE(52820))}; call(cond2_45481->v, undefined, t84134, uint32_t(1)); })), TX(2883)}), ({ const Value t84135 = off3_45665; truthy(t84135) ? t84135 : (truthy(get(c2_45660, NM(288), SITE(52822))) ? TX(3131) : TX(2)); })})}; call(ch2_45479->v, undefined, t84120, uint32_t(3)); });
}
// function 170594
Value w5600(const Call& c) { (void)c;   const Value l_45723 = c.fn->held_()[0]; const double n3_45725 = num(c.fn->held_()[1]);  Value __45727 = c[0]; Value k_45728 = c[1]; 
return element(l_45723, ({ Value t84257 = add(Value(n3_45725), k_45728); Jmod(num(t84257), num(lengthOf(l_45723, SITE(52989)))); }));
}
// idle 170833
Value w5637(const Call& c) { (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* ready7_45474 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45528 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45828 = c[0]; Value id_45829 = c[1]; 
(void)({ const Value t84578[] = {s2_45828}; call(free4_45498, undefined, t84578, uint32_t(1)); });
Value c2_45830 = ({ const Value t84579[] = {s2_45828, id_45829}; call(own9_45473->v, undefined, t84579, uint32_t(2)); });
(void)({ const Value t84580[] = {({ const Value t84585 = ({ Value t84582; t84582 = ({ const Value t84583 = c2_45830; if (t84583.none()) goto L84581; get(t84583, NM(2146), SITE(53254)); }); L84581: t84582; }); !truthy(t84585) ? t84585 : ({ const Value t84584[] = {s2_45828, c2_45830}; call(ready7_45474->v, undefined, t84584, uint32_t(2)); }); }), TX(3219)}; call(need3_45469, undefined, t84580, uint32_t(2)); });
(void)f5552(s2_45828, c2_45830, TX(3178), stamp3_45472, note2_45465);
return undefined;
}
// function 171034
Value w5661(const Call& c) { (void)c;   const Value c2_45866 = c.fn->held_()[0];  Value x_45867 = c[0]; 
return Value(({ Value t84677 = get(x_45867, NM(80), SITE(53354)); equal(t84677, ({ Value t84675; t84675 = ({ const Value t84676 = get(c2_45866, NM(2133), SITE(53355)); if (t84676.none()) goto L84674; get(t84676, NM(681), SITE(53356)); }); L84674: t84675; })); }));
}
// needs 172855
Value f5769(Value s2_46278, Value car3_46279, Value et_46280, Value trap_46281, Value mine7_46282) { Globals& G = *now_; if (missing(mine7_46282)) mine7_46282 = Value(true); 
Value c2_46283 = ({ Value t85683 = G.CARS6_5718; element(t85683, get(car3_46279, NM(495), SITE(54318))); }); bool bike3_46284 = equal(get(c2_46283, NM(83), SITE(54319)), TX(772)); Value y_46285 = get(c2_46283, NM(678), SITE(54320)); Value out10_46286 = Value(array());
if (bike3_46284) {
(void)f5770(TX(3358), s2_46278, out10_46286);
}
if (less(et_46280, Value(14.0), 0)) {
(void)f5770(TX(2774), s2_46278, out10_46286);
}
if ((less(et_46280, Value(10.0), 0) || less(trap_46281, Value(217.3), 1))) {
(void)f5770(TX(3359), s2_46278, out10_46286);
}
if (((bike3_46284 || equal(get(c2_46283, NM(83), SITE(54321)), TX(1613))) || equal(get(c2_46283, NM(83), SITE(54322)), TX(766)))) {
return out10_46286;
}
bool spared_46289 = (((less(y_46285, Value(2014.0), 3) && less(et_46280, Value(9.0), 3)) && less(trap_46281, Value(240.0), 2)) || ((less(y_46285, Value(2008.0), 3) && less(et_46280, Value(10.0), 3)) && less(trap_46281, Value(217.3), 2)));
if ((equal(get(get(car3_46279, NM(1844), SITE(54323)), NM(83), SITE(54324)), TX(3360)) && less(et_46280, Value(14.0), 0))) {
(void)f5771(TX(3361), mine7_46282, car3_46279, out10_46286);
}
if (!spared_46289) {
{
if (less(et_46280, Value(12.0), 0)) {
(void)f5771(TX(3362), mine7_46282, car3_46279, out10_46286);
}
if ((less(et_46280, Value(10.0), 0) || less(trap_46281, Value(217.3), 1))) {
(void)f5771(TX(3363), mine7_46282, car3_46279, out10_46286);
} else {
if ((less(et_46280, Value(11.5), 0) && !truthy(get(get(car3_46279, NM(2059), SITE(54325)), NM(2288), SITE(54326))))) {
(void)f5771(TX(3364), mine7_46282, car3_46279, out10_46286);
}
}
}
}
if (less(trap_46281, Value(240.0), 1)) {
(void)f5771(TX(3365), mine7_46282, car3_46279, out10_46286);
}
return out10_46286;
}
Value w5769(const Call& c) { (void)c;  return Value(f5769(c[0], c[1], c[2], c[3], c[4])); }
// roadJob 173016
Value f5786(Value s2_46351, Value kind3_46352) { Globals& G = *now_; 
Value wheels2_46353 = ({ const Value t85827 = get(s2_46351, NM(1508), SITE(54420)); ({ const Value t85828[] = {Value(function(w5787, "", 1, {s2_46351}, 2))}; invoke(t85827, NM(70), SITE(54421), t85828, uint32_t(1)); }); });
(void)({ Value t85829 = kind3_46352; if (!truthy(t85829)) { t85829 = (truthy(({ const bool t85831 = less(get(s2_46351, NM(91), SITE(54422)), Value(12.0), 3); !t85831 ? Value(t85831) : ({ const Value t85830[] = {s2_46351, Value(0.4)}; call(G.hit_5714, undefined, t85830, uint32_t(2)); }); })) ? TX(2743) : TX(2687)); kind3_46352 = t85829; } t85829; });
double total2_46354 = (Jround((num(({ const Value t85832[] = {s2_46351, Value(180.0), Value(380.0)}; call(G.between5_5713, undefined, t85832, uint32_t(3)); })) / 10.0)) * 10.0); double km_46355 = Jround((total2_46354 / 32.0)); double k_46356 = ({ double t85834 = (1.0 + (num(get(s2_46351, NM(91), SITE(54423))) / 250.0)); (t85834 * num(({ const Value t85833[] = {s2_46351}; call(G.asked5_5865, undefined, t85833, uint32_t(1)); }))); });
if (equal(kind3_46352, TX(2743))) {
{
Value i_46359 = ({ const Value t85835[] = {s2_46351, ({ const Value t85840 = ({ const Value t85838 = ({ const Value t85836 = global(NM(50), SITE(54424)); ({ const Value t85837[] = {G.CARS6_5718}; invoke(t85836, NM(112), SITE(54425), t85837, uint32_t(1)); }); }); ({ const Value t85839[] = {global(NM(305), SITE(54426))}; invoke(t85838, NM(16), SITE(54427), t85839, uint32_t(1)); }); }); ({ const Value t85841[] = {Value(function(w5788, "", 1, {s2_46351}, 2))}; invoke(t85840, NM(70), SITE(54428), t85841, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85835, uint32_t(2)); });
return made(SHAPE(919), {Value(({ const Value t85842 = s2_46351; const double t85844 = num(get(t85842, NM(80), SITE(54429))); const double t85845 = (t85844 + 1.0); set(t85842, NM(80), Value(t85845), SITE(54430)); t85844; })), TX(2743), i_46359, ({ const Value t85846[] = {s2_46351, made(SHAPE(920), {i_46359, ({ const Value t85847[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5718, i_46359), NM(2246), SITE(54431))) * 0.02)))}; call(G.round52_5708, undefined, t85847, uint32_t(1)); })})}; call(G.lent_5929, undefined, t85846, uint32_t(2)); }), Value(km_46355), Value(total2_46354), ({ const Value t85848[] = {Value(((55.0 + (0.25 * total2_46354)) * k_46356))}; call(G.round52_5708, undefined, t85848, uint32_t(1)); }), ({ const Value t85849[] = {s2_46351, G.OWNERS_5864}; call(G.pick4_5712, undefined, t85849, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46353, SITE(54432)))) {
return null;
}
Value id_46357 = ({ const Value t85850[] = {s2_46351, ({ const Value t85853 = ({ const Value t85851 = global(NM(50), SITE(54433)); ({ const Value t85852[] = {G.RIVALS_5771}; invoke(t85851, NM(112), SITE(54434), t85852, uint32_t(1)); }); }); ({ const Value t85854[] = {Value(function(w5790, "", 1, {s2_46351}, 2))}; invoke(t85853, NM(70), SITE(54435), t85854, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t85850, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t85855 = s2_46351; const double t85857 = num(get(t85855, NM(80), SITE(54436))); const double t85858 = (t85857 + 1.0); set(t85855, NM(80), Value(t85858), SITE(54437)); t85857; })), TX(2687), id_46357, ({ const Value t85859[] = {s2_46351, (truthy(({ const Value t85860 = wheels2_46353; ({ const Value t85861[] = {Value(function(w5791, "", 1, {}, 2))}; invoke(t85860, NM(597), SITE(54438), t85861, uint32_t(1)); }); })) ? G.SMALL7_5863 : G.LOADS3_5862)}; call(G.pick4_5712, undefined, t85859, uint32_t(2)); }), Value(km_46355), Value(total2_46354), ({ const Value t85862[] = {Value(((105.0 + (0.24 * total2_46354)) * k_46356))}; call(G.round52_5708, undefined, t85862, uint32_t(1)); })});
}
// function 175318
Value w5949(const Call& c) { (void)c;   const Value s2_46927 = c.fn->held_()[0];  Value c2_46942 = c[0]; 
return ({ Value t88308 = get(s2_46927, NM(2274), SITE(56901)); ({ const Value t88307 = Value(object()); put(t88308, c2_46942, t88307); t88307; }); });
}
// function 175417
Value w5971(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46962 = c.fn->held_()[0]; const Value q2_46984 = c.fn->held_()[1];  Value r4_46996 = c[0]; 
return ({ const Value t88580[] = {s2_46962, q2_46984, made(SHAPE(583), {r4_46996})}; call(G.isThere_5926, undefined, t88580, uint32_t(3)); });
}
// function 176494
Value w6028(const Call& c) { (void)c;     Value p2_47242 = c[0]; 
(void)({ const Value t89158 = p2_47242; ({ const Value t89159[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(4130), Value(0.05)}; invoke(t89158, NM(570), SITE(57538), t89159, uint32_t(3)); }); });
(void)({ const Value t89160 = p2_47242; ({ const Value t89161[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(4131), Value(1.0), Value(0.05)}; invoke(t89160, NM(61), SITE(57539), t89161, uint32_t(7)); }); });
return undefined;
}
// box10 178363
Value f6205(Value c2_47794, Value what_47795) { Globals& G = *now_; 
const Value t90386 = c2_47794; needObject(t90386); Value G22_47796 = get(t90386, NM(703), SITE(58269)); double up6_47797 = 1.62; Value X_47798 = ({ const Value t90387[] = {get(G22_47796, NM(476), SITE(58270)), Value((num(get(G22_47796, NM(186), SITE(58271))) - 1.3)), add(get(G22_47796, NM(186), SITE(58272)), Value(1.3))}; call(G.clamp46_6051, undefined, t90387, uint32_t(3)); }); double y02_47799 = (num(add(Value(up6_47797), get(G22_47796, NM(796), SITE(58273)))) - 0.03); double y12_47800 = 1.0; Value mx_47801 = add(X_47798, Value((({ Value t90388 = get(G22_47796, NM(476), SITE(58274)); less(t90388, get(G22_47796, NM(186), SITE(58275)), 1); }) ? (-0.62) : 0.62))); double dir_47802 = Jsign((num(X_47798) - num(mx_47801))); bool clu_47803 = equal(what_47795, TX(3006));
return made(SHAPE(1003), {what_47795, listed({X_47798, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3159), what_47795})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(650)}), listed({Value(3.92), TX(650)}), listed({Value(4.27), TX(4241)})}), Value(function(w6206, "at", 1, {Value(y02_47799), Value(y12_47800), mx_47801, Value(dir_47802), X_47798, Value(up6_47797), G22_47796, Value(clu_47803)}, 0))});
}
// function 178938
Value w6258(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_48009 = c[0]; 
(void)({ const Value t91087 = p2_48009; ({ const Value t91088[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91087, NM(239), SITE(58608), t91088, uint32_t(3)); }); });
(void)({ const Value t91089 = p2_48009; ({ const Value t91090[] = {TX(4479), ({ const Value t91091[] = {TX(4480)}; call(dim15_47899, undefined, t91091, uint32_t(1)); })}; invoke(t91089, NM(550), SITE(58609), t91090, uint32_t(2)); }); });
(void)({ const Value t91092 = p2_48009; ({ const Value t91093[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91094[] = {TX(4481)}; call(dim15_47899, undefined, t91094, uint32_t(1)); })}; invoke(t91092, NM(171), SITE(58610), t91093, uint32_t(4)); }); });
(void)({ const Value t91095 = p2_48009; ({ const Value t91096[] = {TX(4482), ({ const Value t91097[] = {TX(3997)}; call(dim15_47899, undefined, t91097, uint32_t(1)); })}; invoke(t91095, NM(550), SITE(58611), t91096, uint32_t(2)); }); });
(void)({ const Value t91098 = p2_48009; ({ const Value t91099[] = {TX(4483), ({ const Value t91100[] = {TX(4484)}; call(dim15_47899, undefined, t91100, uint32_t(1)); })}; invoke(t91098, NM(550), SITE(58612), t91099, uint32_t(2)); }); });
(void)({ const Value t91101 = p2_48009; ({ const Value t91102[] = {Value(0.22), Value(0.08), Value(function(w6259, "", 1, {dim15_47899}, 2)), Value(0.3)}; invoke(t91101, NM(664), SITE(58613), t91102, uint32_t(4)); }); });
return undefined;
}
// function 179449
Value w6269(const Call& c) { (void)c;     Value p3_48082 = c[0]; 
return Value(0.0);
}
// function 179599
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48058 = c.fn->held_()[0];  Value p2_48126 = c[0]; 
if (truthy(({ const Value t91503[] = {H7_48058, TX(2018)}; call(G.has9_6157, undefined, t91503, uint32_t(2)); }))) {
{
(void)({ const Value t91504[] = {p2_48126}; call(G.bench_2437, undefined, t91504, uint32_t(1)); });
if (!truthy(({ const Value t91505[] = {H7_48058, TX(4496)}; call(G.has9_6157, undefined, t91505, uint32_t(2)); }))) {
(void)({ const Value t91506[] = {p2_48126}; call(G.under10_6162, undefined, t91506, uint32_t(1)); });
}
}
} else {
(void)({ const Value t91507[] = {p2_48126}; call(G.trestle_6161, undefined, t91507, uint32_t(1)); });
}
return undefined;
}
// function 180712
Value w6361(const Call& c) { (void)c;     Value p2_48302 = c[0]; 
return f6342(p2_48302, undefined);
}
// shedBlown 180738
Value w6373(const Call& c) { Globals& G = *now_; (void)c;     const Value t92103 = c[0]; needObject(t92103); Value P15_48321 = get(t92103, NM(876), SITE(59139)); 
Value X_48322 = add(get(P15_48321, NM(186), SITE(59140)), Value(0.05)); Value r4_48323 = ({ const Value t92104[] = {TX(3051), add(X_48322, Value(1.15))}; construct(G.Way2_6034, t92104, uint32_t(2)); }); Value y_48324 = ({ const Value t92105[] = {TX(3154), Value((num(X_48322) - 2.3))}; construct(G.Way2_6034, t92105, uint32_t(2)); });
(void)({ const Value t92116 = ({ const Value t92114 = ({ const Value t92112 = ({ const Value t92110 = ({ const Value t92108 = ({ const Value t92106 = r4_48323; ({ const Value t92107[] = {Value((-1.0))}; invoke(t92106, NM(169), SITE(59141), t92107, uint32_t(1)); }); }); ({ const Value t92109[] = {TX(1209), Value(3.0)}; invoke(t92108, NM(1131), SITE(59142), t92109, uint32_t(2)); }); }); ({ const Value t92111[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92110, NM(1131), SITE(59143), t92111, uint32_t(3)); }); }); ({ const Value t92113[] = {TX(1375), Value(9.0)}; invoke(t92112, NM(1131), SITE(59144), t92113, uint32_t(2)); }); }); ({ const Value t92115[] = {TX(1237), Value(40.0)}; invoke(t92114, NM(1131), SITE(59145), t92115, uint32_t(2)); }); }); invoke(t92116, NM(101), SITE(59146), nullptr, uint32_t(0)); });
(void)({ const Value t92127 = ({ const Value t92125 = ({ const Value t92123 = ({ const Value t92121 = ({ const Value t92119 = ({ const Value t92117 = y_48324; ({ const Value t92118[] = {Value((num(X_48322) - 1.2)), Value(0.9)}; invoke(t92117, NM(1127), SITE(59147), t92118, uint32_t(2)); }); }); ({ const Value t92120[] = {Value(1.0)}; invoke(t92119, NM(169), SITE(59148), t92120, uint32_t(1)); }); }); ({ const Value t92122[] = {TX(500), Value(4.0)}; invoke(t92121, NM(1131), SITE(59149), t92122, uint32_t(2)); }); }); ({ const Value t92124[] = {TX(1234), Value(1.4)}; invoke(t92123, NM(1131), SITE(59150), t92124, uint32_t(2)); }); }); ({ const Value t92126[] = {TX(4669), Value(40.0)}; invoke(t92125, NM(1131), SITE(59151), t92126, uint32_t(2)); }); }); invoke(t92127, NM(101), SITE(59152), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6374, "view", 1, {X_48322}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4672)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6375, "at", 1, {r4_48323, y_48324, X_48322}, 0))});
}
// landed 181075
Value f6462(Value c2_48606) { 
const Value t92593 = c2_48606; needObject(t92593); Value P15_48607 = get(t92593, NM(876), SITE(59500)); Value G22_48608 = get(t92593, NM(703), SITE(59501)); Value X_48609 = add(get(P15_48607, NM(186), SITE(59502)), Value(1.0)); double hit3_48610 = 2.6; double half__48611 = 7.4; double len3_48612 = 14.4;
return made(SHAPE(1041), {Value(len3_48612), listed({Value(half__48611)}), Value(function(w6464, "view", 1, {Value(half__48611), P15_48607}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48610)}), listed({Value(hit3_48610), TX(4722), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1419), Value(3.0)}), listed({Value((half__48611 + 0.3)), TX(4726), Value(0.0), Value(0.5), Value(len3_48612)}), listed({Value((half__48611 + 2.28)), TX(4727), Value(0.0), Value(0.7), Value((half__48611 + 4.2))})}), Value(function(w6465, "at", 1, {Value(half__48611), P15_48607, X_48609, Value(hit3_48610)}, 0))});
}
Value w6462(const Call& c) { (void)c;  return Value(f6462(c[0])); }
// function 181594
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49048 = num(c.fn->held_()[0]); const double L5_49049 = num(c.fn->held_()[1]); const double pump_49043 = num(c.fn->held_()[2]); const Value i_49052 = c.fn->held_()[3]; const Value y_49041 = c.fn->held_()[4]; const Value s2_49053 = c.fn->held_()[5]; const Value G22_49040 = c.fn->held_()[6];  Value p2_49054 = c[0]; 
Value e_49055 = ({ const Value t93414[] = {p2_49054, made(SHAPE(1131), {Value(arm3_49048), Value(L5_49049), Value(pump_49043)})}; call(G.hoist_2431, undefined, t93414, uint32_t(2)); });
if (!equal(i_49052, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93415[] = {p2_49054, e_49055, listed({element(e_49055, 0.0), add(add(y_49041, ({ const Value t93416 = get(s2_49053, NM(542), SITE(60009)); !t93416.none() ? t93416 : get(G22_49040, NM(542), SITE(60010)); })), Value(0.12))})}; call(G.chain2_2432, undefined, t93415, uint32_t(3)); });
const Value t93418 = listOf(({ const Value t93417[] = {i_49052}; call(G.engineSize_2425, undefined, t93417, uint32_t(1)); })); Value W9_49056 = element(t93418, 0.0);
(void)({ const Value t93419[] = {p2_49054, listed({element(e_49055, 0.0), add(add(y_49041, ({ const Value t93420 = get(s2_49053, NM(542), SITE(60011)); !t93420.none() ? t93420 : get(G22_49040, NM(542), SITE(60012)); })), Value(0.12))}), listed({Value(({ Value t93421 = element(e_49055, 0.0); (num(t93421) - (num(W9_49056) * 0.28)); })), Value((num(add(y_49041, ({ const Value t93422 = get(s2_49053, NM(542), SITE(60013)); !t93422.none() ? t93422 : get(G22_49040, NM(542), SITE(60014)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93419, uint32_t(3)); });
(void)({ const Value t93423[] = {p2_49054, listed({element(e_49055, 0.0), add(add(y_49041, ({ const Value t93424 = get(s2_49053, NM(542), SITE(60015)); !t93424.none() ? t93424 : get(G22_49040, NM(542), SITE(60016)); })), Value(0.12))}), listed({({ Value t93425 = element(e_49055, 0.0); add(t93425, Value((num(W9_49056) * 0.28))); }), Value((num(add(y_49041, ({ const Value t93426 = get(s2_49053, NM(542), SITE(60017)); !t93426.none() ? t93426 : get(G22_49040, NM(542), SITE(60018)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93423, uint32_t(3)); });
}
}
return undefined;
}
// patch4 181754
Value f6618(Value c2_49182) { Globals& G = *now_; 
if (truthy(({ const Value t93630 = ({ const Value t93627 = G.NOSTEEL_6261; ({ const Value t93628[] = {({ const Value t93629[] = {get(get(c2_49182, NM(703), SITE(60130)), NM(495), SITE(60131))}; call(G.bodyOf_127, undefined, t93629, uint32_t(1)); })}; invoke(t93627, NM(84), SITE(60132), t93628, uint32_t(1)); }); }); truthy(t93630) ? t93630 : get(get(c2_49182, NM(703), SITE(60133)), NM(461), SITE(60134)); }))) {
return f6615(c2_49182);
}
const Value t93631 = c2_49182; needObject(t93631); Value G22_49183 = get(t93631, NM(703), SITE(60135)); Value wx_49184 = add(get(G22_49183, NM(186), SITE(60136)), Value(0.1)); Value wy_49185 = add(get(G22_49183, NM(796), SITE(60137)), Value(0.07)); double mx_49186 = (num(wx_49184) - 0.62);
return made(SHAPE(1003), {TX(913), listed({wx_49184, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49182, NM(425), SITE(60138)), TX(913)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4828), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6619, "at", 1, {wx_49184, c2_49182, Value(mx_49186), wy_49185}, 0))});
}
Value w6618(const Call& c) { (void)c;  return Value(f6618(c[0])); }
// swap3 181782
Value f6625(Value c2_49207) { Globals& G = *now_; 
const Value t93672 = c2_49207; needObject(t93672); Value G22_49208 = get(t93672, NM(703), SITE(60163)); Value i1_49209 = ({ const Value t93673 = get(c2_49207, NM(2419), SITE(60164)); !t93673.none() ? t93673 : get(G22_49208, NM(495), SITE(60165)); }); Value i2_49210 = ({ const Value t93674 = get(c2_49207, NM(2420), SITE(60166)); !t93674.none() ? t93674 : get(G22_49208, NM(495), SITE(60167)); }); Value H1_49211 = element(({ const Value t93675[] = {i1_49209}; call(G.engineSize_2425, undefined, t93675, uint32_t(1)); }), 1.0); double y02_49212 = (equal(get(G22_49208, NM(83), SITE(60168)), TX(766)) ? 0.7 : 0.24); Value clear2_49213 = add(get(G22_49208, NM(2406), SITE(60169)), Value(0.12)); Value d_49214 = ({ const Value t93676[] = {G22_49208}; call(G.side7_6258, undefined, t93676, uint32_t(1)); }); Value H22_49215 = element(({ const Value t93677[] = {i2_49210}; call(G.engineSize_2425, undefined, t93677, uint32_t(1)); }), 1.0); Value far8_49216 = (less(d_49214, Value(0.0), 1) ? get(G22_49208, NM(166), SITE(60170)) : get(G22_49208, NM(394), SITE(60171)));
if (truthy(({ const Value t93678 = get(G22_49208, NM(1933), SITE(60172)); !truthy(t93678) ? t93678 : Value(!equal(get(G22_49208, NM(83), SITE(60173)), TX(766))); }))) {
return f6630(c2_49207, i1_49209, i2_49210);
}
Value near15_49217 = listed({({ Value t93679 = get(G22_49208, NM(2134), SITE(60174)); add(t93679, Value((num(d_49214) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49218 = listed({get(G22_49208, NM(186), SITE(60175)), Value(1.2), Value(1.08)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6626, "view", 1, {near15_49217, all6_49218}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49207, NM(425), SITE(60176)), TX(3019)}), listed({Value(8.7), get(c2_49207, NM(425), SITE(60177)), TX(3026)}), listed({Value(11.3), get(c2_49207, NM(425), SITE(60178)), TX(4393)})}), ({ Arr* t93680 = array(8); t93680->push(listed({Value(0.34), TX(4815), Value((-4.0))})); spread(t93680, ({ const Value t93681[] = {({ const Value t93682[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6030, undefined, t93682, uint32_t(2)); }), TX(650)}; call(G.cue_6033, undefined, t93681, uint32_t(2)); })); t93680->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.74)})); t93680->push(listed({Value(3.75), TX(4248), Value(0.0), Value(0.5), Value(5.24)})); spread(t93680, ({ const Value t93683[] = {({ const Value t93684[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6030, undefined, t93684, uint32_t(2)); }), TX(650)}; call(G.cue_6033, undefined, t93683, uint32_t(2)); })); t93680->push(listed({Value(7.0), TX(4815), Value((-7.0))})); t93680->push(listed({Value(7.46), TX(4248), Value(0.0), Value(0.5), Value(8.7)})); t93680->push(listed({Value(11.4), TX(1236)})); Value{t93680}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6628, "at", 1, {Value(y02_49212), clear2_49213, c2_49207, G22_49208, H1_49211, H22_49215, d_49214, far8_49216, i1_49209, i2_49210}, 0))});
}
Value w6625(const Call& c) { (void)c;  return Value(f6625(c[0])); }
// function 182622
Value w6657(const Call& c) { (void)c;   Box* s2_49374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49374->v = Value(Jmod((num(s2_49374->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49374->v) / 2147483647.0));
}
// view 184270
Value w6675(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_49464 = c.fn->held_()[0]; const Value B14_49465 = c.fn->held_()[1]; const Value f3_49458 = c.fn->held_()[2]; const Value G22_49455 = c.fn->held_()[3]; const Value C7_49466 = c.fn->held_()[4]; const double sill3_49469 = num(c.fn->held_()[5]); const Value D11_49467 = c.fn->held_()[6]; const Value e_49459 = c.fn->held_()[7]; const Value P15_49454 = c.fn->held_()[8];  Value t_49470 = c[0]; 
return (truthy(({ const Value t94145[] = {t_49470, A3_49464, B14_49465}; call(G.on11_6338, undefined, t94145, uint32_t(3)); })) ? listed({({ const Value t94136[] = {add(get(f3_49458, NM(7), SITE(60482)), Value(0.28)), Value((num(get(G22_49455, NM(2134), SITE(60483))) - 0.1)), ({ const Value t94137[] = {t_49470, add(A3_49464, Value(0.6)), Value((num(B14_49465) - 0.3))}; call(G.S41_6337, undefined, t94137, uint32_t(3)); })}; call(G.mix29_6334, undefined, t94136, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t94144[] = {t_49470, B14_49465, C7_49466}; call(G.on11_6338, undefined, t94144, uint32_t(3)); })) ? listed({({ const Value t94138[] = {add(get(G22_49455, NM(186), SITE(60484)), Value(0.5)), Value((num(get(G22_49455, NM(186), SITE(60485))) - 0.45)), ({ const Value t94139[] = {t_49470, B14_49465, C7_49466}; call(G.S41_6337, undefined, t94139, uint32_t(3)); })}; call(G.mix29_6334, undefined, t94138, uint32_t(3)); }), Value(sill3_49469), Value(2.7)}) : (truthy(({ const Value t94143[] = {t_49470, C7_49466, D11_49467}; call(G.on11_6338, undefined, t94143, uint32_t(3)); })) ? listed({({ const Value t94140[] = {add(get(e_49459, NM(7), SITE(60486)), Value(0.5)), add(get(e_49459, NM(7), SITE(60487)), Value(0.12)), ({ const Value t94141[] = {t_49470, C7_49466, add(C7_49466, Value(1.6))}; call(G.S41_6337, undefined, t94141, uint32_t(3)); })}; call(G.mix29_6334, undefined, t94140, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t94142[] = {P15_49454, G22_49455}; call(G.look5_6348, undefined, t94142, uint32_t(2)); }))));
}
// far8 188884
Value f6769(Value q2_49878, Value p2_49874, Value f3_49864) { Globals& G = *now_; 
(void)({ const Value t94970[] = {p2_49874, q2_49878, get(f3_49864, NM(65), SITE(61167)), Value(0.1)}; call(G.sleeve_6562, undefined, t94970, uint32_t(4)); });
return undefined;
}
// loadCar 193474
Value f6814(Value car3_50011) { Globals& G = *now_; 
Value t_50012 = get(G.host4_6742, NM(219), SITE(61414)); bool on14_50013 = ((({ Value t95287 = get(G.S43_6761, NM(2531), SITE(61415)); equal(t95287, get(G.S43_6761, NM(495), SITE(61416))); }) && less(get(t_50012, NM(2532), SITE(61417)), Value(0.0), 1)) && less(get(t_50012, NM(2000), SITE(61418)), Value(0.0), 1));
if (truthy(({ const bool t95289 = ({ Value t95288 = get(G.S43_6761, NM(2531), SITE(61419)); !equal(t95288, ({ 0.0; undefined; })); }); !t95289 ? Value(t95289) : get(t_50012, NM(2533), SITE(61420)); }))) {
(void)({ Value t95292 = get(G.S43_6761, NM(2530), SITE(61424)); Value t95293 = get(G.S43_6761, NM(2531), SITE(61425)); ({ const Value t95291 = listed({get(t_50012, NM(2533), SITE(61421)), ({ const Value t95290 = global(NM(768), SITE(61422)); invoke(t95290, NM(219), SITE(61423), nullptr, uint32_t(0)); })}); put(t95292, t95293, t95291); t95291; }); });
}
(void)f6818();
(void)({ const Value t95295 = ({ const Value t95294[] = {call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95294, uint32_t(1)); }); ({ const Value t95296[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t95295, NM(21), SITE(61426), t95296, uint32_t(1)); }); });
(void)({ const Value t95297 = G.host4_6742; ({ const Value t95298[] = {TX(3302), made(SHAPE(1206), {get(get(car3_50011, NM(2346), SITE(61427)), NM(979), SITE(61428)), get(get(car3_50011, NM(2346), SITE(61429)), NM(62), SITE(61430))})}; invoke(t95297, NM(2528), SITE(61431), t95298, uint32_t(2)); }); });
bool out10_50014 = equal(get(G.S43_6761, NM(1221), SITE(61432)), TX(3062)); Value full_50015 = ((out10_50014 && !truthy(get(G.S43_6761, NM(680), SITE(61435)))) ? ({ Obj* t95299 = object(2); copyInto(t95299, get(car3_50011, NM(2346), SITE(61433))); t95299->put(NM(710), ({ const Value t95300[] = {car3_50011}; call(G.tankful_6785, undefined, t95300, uint32_t(1)); })); Value{t95299}; }) : get(car3_50011, NM(2346), SITE(61434)));
(void)({ const Value t95301 = G.host4_6742; ({ const Value t95302[] = {TX(5051), made(SHAPE(1208), {get(G.S43_6761, NM(495), SITE(61436)), Value(equal(get(G.S43_6761, NM(1221), SITE(61437)), TX(52))), ((out10_50014 && !truthy(get(G.S43_6761, NM(680), SITE(61439)))) ? full_50015 : get(car3_50011, NM(2346), SITE(61438))), get(car3_50011, NM(775), SITE(61440)), get(car3_50011, NM(2053), SITE(61441)), get(car3_50011, NM(1556), SITE(61442)), f6813(get(G.S43_6761, NM(495), SITE(61443)))})}; invoke(t95301, NM(2528), SITE(61444), t95302, uint32_t(2)); }); });
(void)({ const Value t95303 = G.host4_6742; ({ const Value t95304[] = {TX(3009), made(SHAPE(1209), {Value(46.0), Value(double((equal(get(G.S43_6761, NM(1221), SITE(61445)), TX(2385)) && !truthy(get(G.S43_6761, NM(680), SITE(61446))))))})}; invoke(t95303, NM(2528), SITE(61447), t95304, uint32_t(2)); }); });
(void)({ const bool t95305 = false; set(G.S43_6761, NM(2534), Value(t95305), SITE(61448)); t95305; });
if (truthy(({ const bool t95310 = on14_50013; t95310 ? Value(t95310) : ({ const Value t95309 = ({ Value t95307; t95307 = ({ const Value t95308 = get(G.S43_6761, NM(680), SITE(61449)); if (t95308.none()) goto L95306; get(t95308, NM(617), SITE(61450)); }); L95306: t95307; }); !truthy(t95309) ? t95309 : Value(!truthy(get(get(get(G.S43_6761, NM(680), SITE(61451)), NM(617), SITE(61452)), NM(177), SITE(61453)))); }); }))) {
(void)({ const Value t95311 = G.host4_6742; ({ const Value t95312[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95311, NM(2528), SITE(61454), t95312, uint32_t(2)); }); });
} else {
if (({ Value t95313 = get(G.S43_6761, NM(2531), SITE(61455)); !equal(t95313, get(G.S43_6761, NM(495), SITE(61456))); })) {
(void)({ const Value t95314 = G.host4_6742; ({ const Value t95315[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95314, NM(2528), SITE(61457), t95315, uint32_t(2)); }); });
}
}
(void)({ Value t95317 = G.S43_6761; ({ const Value t95316 = get(G.S43_6761, NM(495), SITE(61458)); set(t95317, NM(2531), t95316, SITE(61459)); t95316; }); });
(void)({ Value t95320 = G.S43_6761; ({ const Value t95319 = ({ const Value t95318 = global(NM(218), SITE(61460)); invoke(t95318, NM(219), SITE(61461), nullptr, uint32_t(0)); }); set(t95320, NM(2535), t95319, SITE(61462)); t95319; }); });
(void)({ const Value t95322 = ({ const Value t95321 = G.runs4_7087; invoke(t95321, NM(2536), SITE(61463), nullptr, uint32_t(0)); }); ({ const Value t95323[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t95322, NM(21), SITE(61464), t95323, uint32_t(1)); }); });
Value w_50016 = (truthy(get(G.S43_6761, NM(680), SITE(61470))) ? ({ const Value t95324 = G.runs4_7087; invoke(t95324, NM(504), SITE(61465), nullptr, uint32_t(0)); }) : ({ const bool t95326 = equal(get(get(G.S43_6761, NM(2537), SITE(61466)), NM(2538), SITE(61467)), Value(2.0)); !t95326 ? Value(t95326) : ({ Value t95325 = get(G.S43_6761, NM(504), SITE(61468)); element(t95325, get(G.S43_6761, NM(495), SITE(61469))); }); }));
if (truthy(w_50016)) {
(void)({ const Value t95327 = w_50016; ({ const Value t95328[] = {Value(function(w6817, "", 2, {}, 2))}; invoke(t95327, NM(21), SITE(61471), t95328, uint32_t(1)); }); });
}
return undefined;
}
// tank 30
Value w6940(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// of 67
Value w6945(const Call& c) { (void)c; Value self = c.self;    Value kind3_50395 = c[0]; Value v_50396 = c[1]; 
const Value t97649 = listOf(element(get(self, NM(806), SITE(64045)), kind3_50395)); Value k_50397 = element(t97649, 0.0); Value t97650 = element(t97649, 2.0); if (t97650.undef()) t97650 = Value(0.0); Value p_50398 = t97650;
return add(Value((num(v_50396) * num(k_50397))), p_50398);
}
// crest 293
Value w6964(const Call& c) { (void)c;     Value r4_50454 = c[0]; Value l_50455 = c[1]; Value e_50456 = c[2]; 
Value v_50457 = ({ const Value t97836 = r4_50454; ({ const Value t97837[] = {l_50455, e_50456}; invoke(t97836, NM(1959), SITE(64220), t97837, uint32_t(2)); }); }); Value q2_50458 = ({ const Value t97845 = ({ Value t97839; t97839 = ({ const Value t97841 = ({ const Value t97840 = get(r4_50454, NM(1573), SITE(64221)); if (t97840.none()) goto L97838; get(t97840, NM(2212), SITE(64222)); }); if (t97841.none()) goto L97838; get(t97841, NM(146), SITE(64223)); }); L97838: t97839; }); !truthy(t97845) ? t97845 : ({ Value t97843; t97843 = ({ const Value t97844 = get(get(r4_50454, NM(1573), SITE(64224)), NM(1022), SITE(64225)); if (t97844.none()) goto L97842; element(t97844, 0.0); }); L97842: t97843; }); });
return (truthy(({ const Value t97850 = ({ const Value t97848 = q2_50458; !truthy(t97848) ? t97848 : Value(less(({ Value t97847 = element(q2_50458, 0.0); add(t97847, element(q2_50458, 2.0)); }), l_50455, 1)); }); !truthy(t97850) ? t97850 : Value(less(Value(({ Value t97849 = element(q2_50458, 0.0); (num(t97849) - num(element(q2_50458, 2.0))); })), e_50456, 0)); })) ? Value(Jmin(num(v_50457), (({ Value t97846 = element(q2_50458, 1.0); (num(t97846) - num(element(q2_50458, 2.0))); }) - 23.0))) : v_50457);
}
// ownOf 791
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50681 = c[0]; Value t_50682 = c[1]; Value calm2_50683 = c[2]; Value but_50684 = c[3]; 
Value L5_50685 = ({ const Value t98424 = ({ const Value t98422 = ({ const Value t98421[] = {car3_50681}; call(G.suits_87, undefined, t98421, uint32_t(1)); }); ({ const Value t98423[] = {Value(function(w7036, "", 1, {but_50684}, 2))}; invoke(t98422, NM(70), SITE(64796), t98423, uint32_t(1)); }); }); ({ const Value t98425[] = {Value(function(w7037, "", 1, {t_50682, calm2_50683}, 2))}; invoke(t98424, NM(16), SITE(64797), t98425, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1173), SITE(64798)), NM(792), SITE(64799)))) {
(void)({ double t98427 = Jmin(num(lengthOf(L5_50685, SITE(64802))), 1.0); ({ const Value t98426 = get(get(G.HUD_71, NM(1173), SITE(64800)), NM(792), SITE(64801)); put(L5_50685, Value(t98427), t98426); t98426; }); });
}
return L5_50685;
}
// pastel 932
Value w7058(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50789 = get(G.EYE_113, NM(36), SITE(64948));
return (less(p_50789, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(64949)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50789))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50789))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50789))))), TX(22)}));
}
// live 1967
Value w7192(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value oilP2_51202 = c.fn->held_()[4]; const Value oilT2_51203 = c.fn->held_()[5]; const Value volt2_51207 = c.fn->held_()[6]; const Value SANS3_51213 = c.fn->held_()[7]; const Value SOFT11_51217 = c.fn->held_()[8]; const Value TOP17_51221 = c.fn->held_()[9]; const Value bodyOf3_51211 = c.fn->held_()[10]; const Value U2_51210 = c.fn->held_()[11];  Value p_51491 = c[0]; Value S44_51492 = c[1]; Value D11_51493 = c[2]; Value v_51494 = c[3]; 
Value t_51495 = get(v_51494, NM(174), SITE(66193)); Value R6_51496 = TX(5708);
(void)f7193((-90.0), ({ const Value t100222[] = {t_51495}; call(water5_51204, undefined, t100222, uint32_t(1)); }), clk2_51199, clamp64_51201, p_51491, R6_51496);
(void)f7193(0.0, ({ const Value t100223[] = {t_51495, D11_51493}; call(fuel2_51205, undefined, t100223, uint32_t(2)); }), clk2_51199, clamp64_51201, p_51491, R6_51496);
(void)f7193(90.0, Value((1.0 - num(({ const Value t100224[] = {t_51495}; call(oilP2_51202, undefined, t100224, uint32_t(1)); })))), clk2_51199, clamp64_51201, p_51491, R6_51496);
(void)({ const Value t100225 = p_51491; ({ const Value t100226[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100227[] = {t_51495}; call(oilT2_51203, undefined, t100227, uint32_t(1)); }), R6_51496}; invoke(t100225, NM(2738), SITE(66194), t100226, uint32_t(7)); }); });
if (less(get(v_51494, NM(1991), SITE(66195)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51493, NM(1167), SITE(66196)))) {
(void)({ const double t100228 = 0.0; set(D11_51493, NM(2743), Value(t100228), SITE(66197)); t100228; });
}
(void)({ const Value t100229 = D11_51493; const Value t100231 = get(t100229, NM(2743), SITE(66198)); const Value t100232 = add(t100231, get(v_51494, NM(2637), SITE(66199))); set(t100229, NM(2743), t100232, SITE(66200)); t100232; });
}
}
(void)({ const bool t100233 = less(get(v_51494, NM(1991), SITE(66201)), Value(0.5), 1); set(D11_51493, NM(1167), Value(t100233), SITE(66202)); t100233; });
(void)({ const Value t100234 = p_51491; ({ const Value t100235[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100236 = get(D11_51493, NM(2743), SITE(66203)); truthy(t100236) ? t100236 : Value(0.0); })) / 60.0), 1.0)), R6_51496}; invoke(t100234, NM(2738), SITE(66204), t100235, uint32_t(7)); }); });
(void)({ const Value t100237 = p_51491; ({ const Value t100238[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100239[] = {t_51495}; call(volt2_51207, undefined, t100239, uint32_t(1)); }), R6_51496}; invoke(t100237, NM(2738), SITE(66205), t100238, uint32_t(7)); }); });
(void)f7148(p_51491, get(v_51494, NM(1110), SITE(66206)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51217);
(void)({ const Value t100240 = p_51491; ({ const Value t100241[] = {get(v_51494, NM(38), SITE(66207)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100242 = v_51494; ({ const Value t100243[] = {TX(5695), TX(5709)}; invoke(t100242, NM(190), SITE(66208), t100243, uint32_t(2)); }); }), ({ Obj* t100244 = object(2); copyInto(t100244, SANS3_51213); t100244->put(NM(1960), Value(20.0)); Value{t100244}; })}; invoke(t100240, NM(2732), SITE(66209), t100241, uint32_t(6)); }); });
for (Walk t100245(listed({listed({Value((-11.0)), ({ const Value t100247[] = {Value(((-124.0) + (248.0 * num(f7153(v_51494, f7149(D11_51493, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100247, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100248 = p_51491; ({ const Value t100249[] = {S44_51492, get(v_51494, NM(0), SITE(66210))}; invoke(t100248, NM(1502), SITE(66211), t100249, uint32_t(2)); }); }), Value(49.0)})})); t100245.next();) { const Value t100246 = listOf(t100245.now()); Value x_51501 = element(t100246, 0.0); Value w_51502 = element(t100246, 1.0); Value L5_51503 = element(t100246, 2.0);
{
(void)({ const Value t100250 = p_51491; ({ const Value t100251[] = {x_51501, Value((-38.0)), w_51502, TX(5537), L5_51503, Value(4.0), R6_51496, Value(0.0)}; invoke(t100250, NM(1512), SITE(66212), t100251, uint32_t(8)); }); });
(void)({ const Value t100252 = p_51491; ({ const Value t100253[] = {x_51501, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100252, NM(349), SITE(66213), t100253, uint32_t(4)); }); });
(void)({ const Value t100254 = p_51491; ({ const Value t100255[] = {x_51501, Value((-38.0)), Value(9.0), Value(1.0), TX(4417)}; invoke(t100254, NM(48), SITE(66214), t100255, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2110
Value w7200(const Call& c) { (void)c;   const Value LEAN4_51215 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51555 = c[0]; Value S44_51556 = c[1]; Value D11_51557 = c[2]; 
Value K2_51558 = TX(5754); Value B14_51559 = TX(5755);
(void)({ const Value t100430 = p_51555; ({ const Value t100431[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100430, NM(581), SITE(66309), t100431, uint32_t(5)); }); });
(void)({ const Value t100432 = p_51555; ({ const Value t100433[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100432, NM(476), SITE(66310), t100433, uint32_t(7)); }); });

(void)f7201((-89.0), (-4.0), 58.0, 0.9, p_51555);
(void)f7201(28.0, (-2.0), 58.0, (-0.8), p_51555);
(void)({ const Value t100434 = p_51555; ({ const Value t100435[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100436 = p_51555; ({ const Value t100437[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100436, NM(335), SITE(66311), t100437, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100434, NM(476), SITE(66312), t100435, uint32_t(8)); }); });
(void)({ const Value t100438 = p_51555; ({ const Value t100439[] = {S44_51556, get(S44_51556, NM(24), SITE(66313)), get(S44_51556, NM(130), SITE(66314)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100438, NM(1112), SITE(66315), t100439, uint32_t(6)); }); });
(void)({ const Value t100440 = p_51555; ({ const Value t100441[] = {S44_51556, Value(54.0), made(SHAPE(1298), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51558, K2_51558, K2_51558})})}; invoke(t100440, NM(2733), SITE(66316), t100441, uint32_t(3)); }); });
(void)({ const Value t100442 = p_51555; ({ const Value t100443[] = {S44_51556, Value(37.0), Value(12.5), B14_51559, made(SHAPE(1296), {LEAN4_51215, TX(5761)})}; invoke(t100442, NM(2734), SITE(66317), t100443, uint32_t(5)); }); });
(void)({ const Value t100444 = p_51555; ({ const Value t100445[] = {add(add(TX(5534), get(S44_51556, NM(2735), SITE(66318))), TX(2828)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4289), made(SHAPE(1299), {Value(38.0)})}; invoke(t100444, NM(440), SITE(66319), t100445, uint32_t(6)); }); });
(void)({ Value t100446 = f7149(D11_51557, TOP17_51221, bodyOf3_51211); f7160(p_51555, 28.0, (-2.0), 58.0, t100446, made(SHAPE(1318), {K2_51558, Value((-126.0)), Value(126.0)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t100447 = p_51555; ({ const Value t100448[] = {get(U2_51210, NM(126), SITE(66320)), Value(28.0), Value((-22.0)), Value(8.0), TX(4289)}; invoke(t100447, NM(440), SITE(66321), t100448, uint32_t(5)); }); });
for (Walk t100449(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100449.next();) { const Value t100450 = listOf(t100449.now()); Value y_51565 = element(t100450, 0.0); Value n3_51566 = element(t100450, 1.0);
{
{ double i_51567 = 0.0;
for (; (i_51567 <= 4.0); (i_51567 = (i_51567 + 1.0))) {
{
Value a2_51568 = ({ const Value t100452[] = {Value(((-52.0) + (i_51567 * 26.0)))}; call(clk2_51199, undefined, t100452, uint32_t(1)); }); double c2_51569 = std::cos(num(a2_51568)); double s2_51570 = std::sin(num(a2_51568));
(void)({ const Value t100453 = p_51555; ({ const Value t100454[] = {((less(y_51565, Value(0.0), 0) ? (i_51567 == 4.0) : (i_51567 == 0.0)) ? TX(5761) : K2_51558), Value((truthy(Jmod(i_51567, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51569 * 27.0))), add(add(y_51565, Value(11.0)), Value((s2_51570 * 27.0))), Value((120.0 + (c2_51569 * 21.0))), add(add(y_51565, Value(11.0)), Value((s2_51570 * 21.0)))}; invoke(t100453, NM(49), SITE(66322), t100454, uint32_t(6)); }); });
}
} }
(void)({ const Value t100455 = p_51555; ({ const Value t100456[] = {n3_51566, Value(120.0), add(y_51565, Value(19.5)), Value(7.0), TX(4289), made(SHAPE(1309), {Value(5.4), Value(34.0)})}; invoke(t100455, NM(440), SITE(66323), t100456, uint32_t(6)); }); });
}
}
{ double i_51571 = 0.0;
for (; (i_51571 < 7.0); (i_51571 = (i_51571 + 1.0))) {
(void)({ const Value t100458 = p_51555; ({ const Value t100459[] = {Value(((-146.0) + (i_51571 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1913), TX(5762), Value(0.8)}; invoke(t100458, NM(476), SITE(66324), t100459, uint32_t(8)); }); });
} }
(void)({ const Value t100460 = p_51555; ({ const Value t100461[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100460, NM(49), SITE(66325), t100461, uint32_t(12)); }); });
(void)({ const Value t100462 = p_51555; ({ const Value t100463[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100462, NM(49), SITE(66326), t100463, uint32_t(8)); }); });
return undefined;
}
// back 2171
Value w7204(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51214 = c.fn->held_()[0]; const Value TAU90_51209 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51581 = c[0]; Value S44_51582 = c[1]; Value D11_51583 = c[2]; 
Value x_51584 = get(p_51581, NM(7), SITE(66359)); Value W9_51585 = TX(5772);
(void)({ const Value t100514 = p_51581; ({ const Value t100515[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(658), Value(1.4)}; invoke(t100514, NM(476), SITE(66360), t100515, uint32_t(8)); }); });
(void)({ const Value t100516 = p_51581; ({ const Value t100517[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100518 = p_51581; ({ const Value t100519[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100518, NM(335), SITE(66361), t100519, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100516, NM(476), SITE(66362), t100517, uint32_t(8)); }); });
(void)({ const Value t100520 = x_51584; invoke(t100520, NM(35), SITE(66363), nullptr, uint32_t(0)); });
(void)({ const Value t100521 = x_51584; invoke(t100521, NM(121), SITE(66364), nullptr, uint32_t(0)); });
if (!truthy(get(p_51581, NM(66), SITE(66365)))) {
{ double i_51586 = 0.0;
for (; (i_51586 < 88.0); (i_51586 = (i_51586 + 1.0))) {
{
double y_51587 = ((-86.0) + (i_51586 * 2.0));
(void)({ const Value t100523 = x_51584; invoke(t100523, NM(119), SITE(66366), nullptr, uint32_t(0)); });
(void)({ const Value t100524 = x_51584; ({ const Value t100525[] = {Value((-180.0)), Value(y_51587)}; invoke(t100524, NM(326), SITE(66367), t100525, uint32_t(2)); }); });
(void)({ const Value t100526 = x_51584; ({ const Value t100527[] = {Value((-70.0)), Value((y_51587 + (std::sin((i_51586 * 1.7)) * 3.0))), Value(50.0), Value((y_51587 - (std::cos((i_51586 * 2.3)) * 3.0))), Value(180.0), Value((y_51587 + (std::sin(i_51586) * 1.5)))}; invoke(t100526, NM(338), SITE(66368), t100527, uint32_t(6)); }); });
(void)({ const double t100528 = 0.8; set(x_51584, NM(290), Value(t100528), SITE(66369)); t100528; });
(void)({ const Value t100529 = (truthy(Jmod(i_51586, 3.0)) ? TX(5778) : TX(5779)); set(x_51584, NM(289), t100529, SITE(66370)); t100529; });
(void)({ const Value t100530 = x_51584; invoke(t100530, NM(291), SITE(66371), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100531 = x_51584; invoke(t100531, NM(40), SITE(66372), nullptr, uint32_t(0)); });
for (Walk t100532(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100532.next();) { const Value t100533 = listOf(t100532.now()); Value m3_51588 = element(t100533, 0.0); Value r4_51589 = element(t100533, 1.0);
{
double y_51590 = (less(m3_51588, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100534 = p_51581; ({ const Value t100535[] = {m3_51588, Value(y_51590), r4_51589, TX(5527)}; invoke(t100534, NM(349), SITE(66373), t100535, uint32_t(4)); }); });
(void)({ const Value t100536 = p_51581; ({ const Value t100537[] = {m3_51588, Value(y_51590), Value((num(r4_51589) - 1.4)), Value(2.6), ({ const Value t100538 = p_51581; ({ const Value t100539[] = {m3_51588, Value(y_51590), r4_51589}; invoke(t100538, NM(312), SITE(66374), t100539, uint32_t(3)); }); })}; invoke(t100536, NM(48), SITE(66375), t100537, uint32_t(5)); }); });
(void)({ const Value t100540 = p_51581; ({ const Value t100541[] = {m3_51588, Value(y_51590), Value((num(r4_51589) - 4.0)), TX(5780), TX(5527)}; invoke(t100540, NM(914), SITE(66376), t100541, uint32_t(5)); }); });
}
}
(void)({ const Value t100542 = p_51581; ({ const Value t100543[] = {S44_51582, Value(64.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51585, W9_51585, TX(5529)}), TX(5530)})}; invoke(t100542, NM(2733), SITE(66377), t100543, uint32_t(3)); }); });
(void)({ const Value t100544 = p_51581; ({ const Value t100545[] = {S44_51582, get(S44_51582, NM(24), SITE(66378)), get(S44_51582, NM(130), SITE(66379)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100544, NM(1112), SITE(66380), t100545, uint32_t(6)); }); });
(void)({ const Value t100546 = p_51581; ({ const Value t100547[] = {S44_51582, Value(46.6), Value(10.6), W9_51585, made(SHAPE(1296), {TALL10_51214, TX(5531)})}; invoke(t100546, NM(2734), SITE(66381), t100547, uint32_t(5)); }); });
(void)({ const Value t100548 = p_51581; ({ const Value t100549[] = {add(TX(5781), get(S44_51582, NM(2735), SITE(66382))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1299), {Value(52.0)})}; invoke(t100548, NM(440), SITE(66383), t100549, uint32_t(6)); }); });
(void)({ const Value t100550 = p_51581; ({ const Value t100551[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100550, NM(349), SITE(66384), t100551, uint32_t(4)); }); });
(void)({ const Value t100552 = p_51581; ({ const Value t100553[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51585}; invoke(t100552, NM(48), SITE(66385), t100553, uint32_t(5)); }); });
{ double i_51591 = 0.0;
for (; (i_51591 < 60.0); (i_51591 = (i_51591 + 1.0))) {
{
double a2_51592 = ((i_51591 * num(TAU90_51209)) / 60.0); double c2_51593 = std::cos(a2_51592); double s2_51594 = std::sin(a2_51592); bool h4_51595 = (Jmod(i_51591, 5.0) == 0.0);
(void)({ const Value t100555 = p_51581; ({ const Value t100556[] = {W9_51585, Value((h4_51595 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51593 * 32.0))), Value((2.0 + (s2_51594 * 32.0))), Value(((-110.0) + (c2_51593 * (h4_51595 ? 26.5 : 29.0)))), Value((2.0 + (s2_51594 * (h4_51595 ? 26.5 : 29.0))))}; invoke(t100555, NM(49), SITE(66386), t100556, uint32_t(6)); }); });
}
} }
(void)f7160(p_51581, 26.0, 2.0, 60.0, f7149(D11_51583, TOP17_51221, bodyOf3_51211), undefined, figured_51229, LEAN0_51219, U2_51210);
(void)({ const Value t100557 = p_51581; ({ const Value t100558[] = {get(U2_51210, NM(126), SITE(66387)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100557, NM(440), SITE(66388), t100558, uint32_t(5)); }); });
for (Walk t100559(get(self, NM(1253), SITE(66389))); t100559.next();) { const Value t100560 = listOf(t100559.now()); Value X_51596 = element(t100560, 0.0); Value y_51597 = element(t100560, 1.0); Value n3_51598 = element(t100560, 2.0);
{
(void)({ const Value t100561 = p_51581; ({ const Value t100562[] = {X_51596, y_51597, Value(21.5), TX(5527)}; invoke(t100561, NM(349), SITE(66390), t100562, uint32_t(4)); }); });
(void)({ const Value t100563 = p_51581; ({ const Value t100564[] = {X_51596, y_51597, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51598, TX(5782), Value(1.6), W9_51585, Value(7.2), Value(0.5), (equal(n3_51598, TX(5492)) ? TX(5530) : null)})}; invoke(t100563, NM(461), SITE(66391), t100564, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2713
Value w7248(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2770
Value w7254(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51213 = c.fn->held_()[0]; const Value figured_51229 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2]; const Value clk2_51199 = c.fn->held_()[3];  Value p_51939 = c[0]; Value S44_51940 = c[1]; Value D11_51941 = c[2]; 
Value W9_51942 = TX(5528); Value G22_51943 = TX(5937); Value x_51944 = get(p_51939, NM(7), SITE(66880));
(void)({ const Value t101392 = p_51939; ({ const Value t101393[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101394 = p_51939; ({ const Value t101395[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101394, NM(335), SITE(66881), t101395, uint32_t(6)); }); })}; invoke(t101392, NM(476), SITE(66882), t101393, uint32_t(6)); }); });
(void)({ const Value t101396 = x_51944; invoke(t101396, NM(35), SITE(66883), nullptr, uint32_t(0)); });
(void)({ const Value t101397 = x_51944; invoke(t101397, NM(119), SITE(66884), nullptr, uint32_t(0)); });
(void)({ const Value t101398 = x_51944; ({ const Value t101399[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101398, NM(120), SITE(66885), t101399, uint32_t(4)); }); });
(void)({ const Value t101400 = x_51944; invoke(t101400, NM(121), SITE(66886), nullptr, uint32_t(0)); });
{ double i_51951 = 0.0;
for (; (i_51951 < 62.0); (i_51951 = (i_51951 + 1.0))) {
(void)({ const Value t101402 = p_51939; ({ const Value t101403[] = {(truthy(Jmod(i_51951, 2.0)) ? TX(2621) : TX(352)), Value(1.6), Value(((-178.0) + (i_51951 * 5.8))), Value(70.0), Value((((-178.0) + (i_51951 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101402, NM(49), SITE(66887), t101403, uint32_t(6)); }); });
} }
{ double i_51952 = 0.0;
for (; (i_51952 < 62.0); (i_51952 = (i_51952 + 1.0))) {
(void)({ const Value t101405 = p_51939; ({ const Value t101406[] = {TX(4420), Value(1.2), Value(((-165.0) + (i_51952 * 5.8))), Value(70.0), Value(((-178.0) + (i_51952 * 5.8))), Value(98.0)}; invoke(t101405, NM(49), SITE(66888), t101406, uint32_t(6)); }); });
} }
(void)({ const Value t101407 = x_51944; invoke(t101407, NM(40), SITE(66889), nullptr, uint32_t(0)); });
(void)({ const Value t101408 = p_51939; ({ const Value t101409[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101408, NM(120), SITE(66890), t101409, uint32_t(5)); }); });
(void)({ const Value t101410 = p_51939; ({ const Value t101411[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101412 = p_51939; ({ const Value t101413[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101412, NM(335), SITE(66891), t101413, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101410, NM(581), SITE(66892), t101411, uint32_t(5)); }); });
(void)({ const Value t101414 = p_51939; ({ const Value t101415[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101414, NM(581), SITE(66893), t101415, uint32_t(5)); }); });
for (Walk t101416(listed({get(self, NM(207), SITE(66894)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(66895))})); t101416.next();) { const Value t101417 = listOf(t101416.now()); Value X_51953 = element(t101417, 0.0); Value y_51954 = element(t101417, 1.0); Value r5_51955 = element(t101417, 2.0);
{
(void)({ const Value t101418 = p_51939; ({ const Value t101419[] = {X_51953, y_51954, add(r5_51955, Value(7.0)), TX(5517)}; invoke(t101418, NM(349), SITE(66896), t101419, uint32_t(4)); }); });
(void)({ const Value t101420 = p_51939; ({ const Value t101421[] = {X_51953, y_51954, add(r5_51955, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101420, NM(48), SITE(66897), t101421, uint32_t(5)); }); });
(void)({ const Value t101422 = p_51939; ({ const Value t101423[] = {X_51953, y_51954, add(r5_51955, Value(2.0)), TX(5645), TX(5847)}; invoke(t101422, NM(914), SITE(66898), t101423, uint32_t(5)); }); });
}
}
(void)({ const Value t101424 = p_51939; ({ const Value t101425[] = {S44_51940, Value(72.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_51942, W9_51942, G22_51943}), TX(5839)})}; invoke(t101424, NM(2733), SITE(66899), t101425, uint32_t(3)); }); });
(void)({ const Value t101426 = p_51939; ({ const Value t101427[] = {S44_51940, get(S44_51940, NM(24), SITE(66900)), get(S44_51940, NM(130), SITE(66901)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101426, NM(1112), SITE(66902), t101427, uint32_t(6)); }); });
(void)({ const Value t101428 = p_51939; ({ const Value t101429[] = {S44_51940, Value(51.0), Value(13.0), W9_51942, made(SHAPE(1296), {SANS3_51213, TX(5870)})}; invoke(t101428, NM(2734), SITE(66903), t101429, uint32_t(5)); }); });
(void)({ const Value t101430 = p_51939; ({ const Value t101431[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_51942, made(SHAPE(1299), {Value(40.0)})}; invoke(t101430, NM(440), SITE(66904), t101431, uint32_t(6)); }); });
(void)({ const Value t101432 = p_51939; ({ const Value t101433[] = {add(TX(5534), get(S44_51940, NM(2735), SITE(66905))), Value(0.0), Value(45.0), Value(6.8), W9_51942, made(SHAPE(1299), {Value(40.0)})}; invoke(t101432, NM(440), SITE(66906), t101433, uint32_t(6)); }); });
const Value t101434 = listOf(get(self, NM(329), SITE(66907))); Value a2_51945 = element(t101434, 0.0); Value b_51946 = element(t101434, 1.0); Value r4_51947 = element(t101434, 2.0);
(void)({ const Value t101435[] = {p_51939, a2_51945, b_51946, add(r4_51947, Value(1.0)), Value(200.0), made(SHAPE(1327), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51213, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51229, undefined, t101435, uint32_t(6)); });
(void)({ const Value t101436 = p_51939; ({ const Value t101437[] = {get(U2_51210, NM(126), SITE(66908)), a2_51945, Value((num(b_51946) - 16.0)), Value(6.8), W9_51942, made(SHAPE(1299), {Value(34.0)})}; invoke(t101436, NM(440), SITE(66909), t101437, uint32_t(6)); }); });
const Value t101438 = listOf(get(self, NM(207), SITE(66910))); Value l_51948 = element(t101438, 0.0); Value m3_51949 = element(t101438, 1.0); Value q2_51950 = element(t101438, 2.0);
{ double k_51956 = 0.0;
for (; (k_51956 <= 8.0); (k_51956 = (k_51956 + 1.0))) {
{
Value w_51957 = ({ const Value t101440[] = {Value((218.0 - (9.5 * k_51956)))}; call(clk2_51199, undefined, t101440, uint32_t(1)); }); double c2_51958 = std::cos(num(w_51957)); double s2_51959 = std::sin(num(w_51957)); bool e_51960 = (Jmod(k_51956, 4.0) == 0.0);
(void)({ const Value t101441 = p_51939; ({ const Value t101442[] = {((k_51956 < 1.0) ? TX(5839) : W9_51942), Value((e_51960 ? 2.6 : 1.3)), add(l_51948, Value((c2_51958 * num(q2_51950)))), add(m3_51949, Value((s2_51959 * num(q2_51950)))), add(l_51948, Value((c2_51958 * (num(q2_51950) - (e_51960 ? 9.0 : 6.0))))), add(m3_51949, Value((s2_51959 * (num(q2_51950) - (e_51960 ? 9.0 : 6.0)))))}; invoke(t101441, NM(49), SITE(66911), t101442, uint32_t(6)); }); });
if ((k_51956 == 0.0)) {
(void)({ const Value t101443 = p_51939; ({ const Value t101444[] = {TX(17), add(l_51948, Value((c2_51958 * (num(q2_51950) - 16.0)))), add(m3_51949, Value((s2_51959 * (num(q2_51950) - 16.0)))), Value(7.6), TX(5870), SANS3_51213}; invoke(t101443, NM(2732), SITE(66912), t101444, uint32_t(6)); }); });
}
if ((k_51956 == 8.0)) {
(void)({ const Value t101445 = p_51939; ({ const Value t101446[] = {TX(5942), add(l_51948, Value((c2_51958 * (num(q2_51950) - 17.0)))), add(m3_51949, Value((s2_51959 * (num(q2_51950) - 17.0)))), Value(7.2), W9_51942}; invoke(t101445, NM(440), SITE(66913), t101446, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101447 = p_51939; ({ const Value t101448[] = {TX(5943), l_51948, add(m3_51949, Value(17.0)), Value(6.8), W9_51942, made(SHAPE(1299), {Value(34.0)})}; invoke(t101447, NM(440), SITE(66914), t101448, uint32_t(6)); }); });
(void)({ const Value t101449 = p_51939; ({ const Value t101450[] = {Value((num(l_51948) - 25.0)), Value((num(m3_51949) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101449, NM(476), SITE(66915), t101450, uint32_t(8)); }); });
return undefined;
}
// function 3333
Value w7303(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_52297 = c.fn->held_()[1]; const Value W9_52300 = c.fn->held_()[2]; const Value st6_52301 = c.fn->held_()[3];  const Value t102284 = listOf(c[0]); Value X_52304 = element(t102284, 0.0); Value y_52305 = element(t102284, 1.0); Value a2_52306 = element(t102284, 2.0); Value b_52307 = element(t102284, 3.0); Value i_52308 = c[1]; 
{ double k_52309 = 0.0;
for (; (k_52309 <= 4.0); (k_52309 = (k_52309 + 1.0))) {
{
Value w_52310 = ({ const Value t102286[] = {Value(((-56.0) + (k_52309 * 28.0)))}; call(clk2_51199, undefined, t102286, uint32_t(1)); }); double c2_52311 = std::cos(num(w_52310)); double s2_52312 = std::sin(num(w_52310));
(void)({ const Value t102287 = p_52297; ({ const Value t102288[] = {W9_52300, Value((truthy(Jmod(k_52309, 2.0)) ? 1.0 : 2.2)), add(X_52304, Value((c2_52311 * 22.0))), add(y_52305, Value((s2_52312 * 22.0))), add(X_52304, Value((c2_52311 * 17.0))), add(y_52305, Value((s2_52312 * 17.0)))}; invoke(t102287, NM(49), SITE(67391), t102288, uint32_t(6)); }); });
}
} }
(void)({ const Value t102289 = p_52297; ({ const Value t102290[] = {a2_52306, Value((num(X_52304) - 15.0)), Value((num(y_52305) - 3.0)), Value(6.4), W9_52300, st6_52301}; invoke(t102289, NM(2732), SITE(67392), t102290, uint32_t(6)); }); });
(void)({ const Value t102291 = p_52297; ({ const Value t102292[] = {b_52307, add(X_52304, Value(15.0)), Value((num(y_52305) - 3.0)), Value(6.4), W9_52300, st6_52301}; invoke(t102291, NM(2732), SITE(67393), t102292, uint32_t(6)); }); });
(void)({ const Value t102293 = p_52297; ({ const Value t102294[] = {element(listed({TX(5491), TX(5492), TX(4146)}), i_52308), X_52304, add(y_52305, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(26.0)})}; invoke(t102293, NM(440), SITE(67394), t102294, uint32_t(6)); }); });
return undefined;
}
// pump 4349
Value w7348(const Call& c) { (void)c;     Value p_52563 = c[0]; Value x_52564 = c[1]; Value y_52565 = c[2]; Value h4_52566 = c[3]; Value c2_52567 = c[4]; Value w_52568 = c[5]; 
double q2_52569 = (num(h4_52566) / 2.0);
(void)({ const Value t102902 = p_52563; ({ const Value t102903[] = {c2_52567, w_52568, Value((num(x_52564) - (q2_52569 * 0.62))), add(y_52565, Value(q2_52569)), add(x_52564, Value((q2_52569 * 0.3))), add(y_52565, Value(q2_52569))}; invoke(t102902, NM(49), SITE(67757), t102903, uint32_t(6)); }); });
(void)({ const Value t102904 = get(p_52563, NM(7), SITE(67758)); ({ const Value t102905[] = {Value((num(x_52564) - (q2_52569 * 0.5))), Value((num(y_52565) - q2_52569)), Value((q2_52569 * 0.68)), Value((q2_52569 * 2.0))}; invoke(t102904, NM(637), SITE(67759), t102905, uint32_t(4)); }); });
(void)({ const Value t102906 = p_52563; ({ const Value t102907[] = {c2_52567, w_52568, Value((num(x_52564) - (q2_52569 * 0.5))), Value((num(y_52565) - (q2_52569 * 0.2))), add(x_52564, Value((q2_52569 * 0.18))), Value((num(y_52565) - (q2_52569 * 0.2)))}; invoke(t102906, NM(49), SITE(67760), t102907, uint32_t(6)); }); });
(void)({ const Value t102908 = p_52563; ({ const Value t102909[] = {c2_52567, w_52568, add(x_52564, Value((q2_52569 * 0.18))), Value((num(y_52565) - (q2_52569 * 0.1))), add(x_52564, Value((q2_52569 * 0.5))), y_52565, add(x_52564, Value((q2_52569 * 0.5))), add(y_52565, Value((q2_52569 * 0.6))), add(x_52564, Value((q2_52569 * 0.82))), add(y_52565, Value((q2_52569 * 0.6))), add(x_52564, Value((q2_52569 * 0.82))), Value((num(y_52565) - (q2_52569 * 0.45))), add(x_52564, Value((q2_52569 * 0.45))), Value((num(y_52565) - (q2_52569 * 0.85)))}; invoke(t102908, NM(49), SITE(67761), t102909, uint32_t(14)); }); });
return undefined;
}
// heat 4356
Value w7349(const Call& c) { (void)c;     Value p_52570 = c[0]; Value x_52571 = c[1]; Value y_52572 = c[2]; Value h4_52573 = c[3]; Value c2_52574 = c[4]; Value w_52575 = c[5]; 
double q2_52576 = (num(h4_52573) / 2.0);
(void)({ const Value t102910 = p_52570; ({ const Value t102911[] = {c2_52574, w_52575, x_52571, Value((num(y_52572) - q2_52576)), x_52571, add(y_52572, Value((q2_52576 * 0.3)))}; invoke(t102910, NM(49), SITE(67762), t102911, uint32_t(6)); }); });
(void)({ const Value t102912 = p_52570; ({ const Value t102913[] = {c2_52574, w_52575, x_52571, Value((num(y_52572) - (q2_52576 * 0.8))), add(x_52571, Value((q2_52576 * 0.5))), Value((num(y_52572) - (q2_52576 * 0.8)))}; invoke(t102912, NM(49), SITE(67763), t102913, uint32_t(6)); }); });
(void)({ const Value t102914 = p_52570; ({ const Value t102915[] = {c2_52574, w_52575, x_52571, Value((num(y_52572) - (q2_52576 * 0.3))), add(x_52571, Value((q2_52576 * 0.5))), Value((num(y_52572) - (q2_52576 * 0.3)))}; invoke(t102914, NM(49), SITE(67764), t102915, uint32_t(6)); }); });
(void)({ const Value t102916 = p_52570; ({ const Value t102917[] = {x_52571, add(y_52572, Value((q2_52576 * 0.35))), Value((q2_52576 * 0.26)), c2_52574}; invoke(t102916, NM(349), SITE(67765), t102917, uint32_t(4)); }); });
for (Walk t102918(listed({Value((-1.0)), Value(1.0)})); t102918.next();) { Value m3_52577 = t102918.now();
(void)({ const Value t102919 = p_52570; ({ const Value t102920[] = {c2_52574, w_52575, add(x_52571, Value(((num(m3_52577) * q2_52576) * 0.45))), add(y_52572, Value((q2_52576 * 0.55))), add(x_52571, Value(((num(m3_52577) * q2_52576) * 0.75))), add(y_52572, Value((q2_52576 * 0.4))), add(x_52571, Value((num(m3_52577) * q2_52576))), add(y_52572, Value((q2_52576 * 0.55)))}; invoke(t102919, NM(49), SITE(67766), t102920, uint32_t(8)); }); });
}
(void)({ const Value t102921 = p_52570; ({ const Value t102922[] = {c2_52574, w_52575, Value((num(x_52571) - q2_52576)), add(y_52572, Value(q2_52576)), Value((num(x_52571) - (q2_52576 * 0.5))), add(y_52572, Value((q2_52576 * 0.82))), x_52571, add(y_52572, Value(q2_52576)), add(x_52571, Value((q2_52576 * 0.5))), add(y_52572, Value((q2_52576 * 0.82))), add(x_52571, Value(q2_52576)), add(y_52572, Value(q2_52576))}; invoke(t102921, NM(49), SITE(67767), t102922, uint32_t(12)); }); });
return undefined;
}
// star 4548
Value w7367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52728 = box(c[0]); Value px3_52729 = c[1]; Value py2_52730 = c[2]; Value h4_52731 = c[3]; Value on14_52732 = c[4]; Value ghost2_52733 = c[5]; Value t103156 = c[6]; if (t103156.undef()) t103156 = Value(object()); Value o_52734 = t103156; 
if (truthy(({ const Value t103158 = get(self, NM(484), SITE(67924)); !truthy(t103158) ? t103158 : ({ const Value t103157[] = {on14_52732}; call(G.bright_150, undefined, t103157, uint32_t(1)); }); }))) {
(void)({ const Value t103159 = get(self, NM(484), SITE(67925)); ({ const Value t103160[] = {Value(function(w7368, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52728), 0), px3_52729, py2_52730, h4_52731, on14_52732, o_52734, self}, 2))}; invoke(t103159, NM(2), SITE(67926), t103160, uint32_t(1)); }); });
}
Value x_52735 = get(self, NM(7), SITE(67927)); Value n3_52736 = ({ const Value t103161 = get(o_52734, NM(1735), SITE(67928)); truthy(t103161) ? t103161 : Value(0.0); });
(void)(s2_52728->v = Value(toStr(s2_52728->v)));
if (truthy(n3_52736)) {
(void)(s2_52728->v = ({ const Value t103162 = s2_52728->v; ({ const Value t103163[] = {n3_52736, TX(67)}; invoke(t103162, NM(1194), SITE(67929), t103163, uint32_t(2)); }); }));
}
double w_52737 = (num(h4_52731) * 0.58); double g_52738 = (num(h4_52731) * 0.24); double th2_52739 = (num(h4_52731) * 0.095); double W9_52740 = ((num(lengthOf(s2_52728->v, SITE(67930))) * (w_52737 + g_52738)) - g_52738); double sl_52741 = 0.12;
(void)({ const Value t103164 = x_52735; invoke(t103164, NM(35), SITE(67931), nullptr, uint32_t(0)); });
(void)({ const Value t103165 = x_52735; ({ const Value t103166[] = {px3_52729, py2_52730}; invoke(t103165, NM(187), SITE(67932), t103166, uint32_t(2)); }); });
if (truthy(get(o_52734, NM(1960), SITE(67933)))) {
(void)({ const Value t103167 = x_52735; ({ const Value t103168[] = {Value(Jmin(1.0, ({ Value t103169 = get(o_52734, NM(1960), SITE(67934)); (num(t103169) / (W9_52740 + (num(h4_52731) * sl_52741))); }))), Value(1.0)}; invoke(t103167, NM(188), SITE(67935), t103168, uint32_t(2)); }); });
}
(void)({ const Value t103170 = x_52735; ({ const Value t103171[] = {Value(1.0), Value(0.0), Value((-sl_52741)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103170, NM(1528), SITE(67936), t103171, uint32_t(6)); }); });
(void)({ const double t103172 = th2_52739; set(x_52735, NM(290), Value(t103172), SITE(67937)); t103172; });
(void)({ const Value t103173 = TX(241); set(x_52735, NM(325), t103173, SITE(67938)); t103173; });
for (Walk t103174(listed({Value(0.0), Value(1.0)})); t103174.next();) { Value lit8_52742 = t103174.now();
{
Value col_52743 = (truthy(lit8_52742) ? on14_52732 : ghost2_52733);
if (!truthy(col_52743)) {
continue;
}
(void)({ const Value t103175 = col_52743; set(x_52735, NM(289), t103175, SITE(67939)); t103175; });
(void)({ const Value t103176 = x_52735; invoke(t103176, NM(119), SITE(67940), nullptr, uint32_t(0)); });
double p_52744 = ((-W9_52740) / 2.0);
for (Walk t103177(s2_52728->v); t103177.next();) { Value ch2_52745 = t103177.now();
{
double l_52746 = (p_52744 + (th2_52739 / 2.0)); double r4_52747 = ((p_52744 + w_52737) - (th2_52739 / 2.0)); double m3_52748 = ((l_52746 + r4_52747) / 2.0); double t_52749 = (((-num(h4_52731)) / 2.0) + (th2_52739 / 2.0)); double b_52750 = ((num(h4_52731) / 2.0) - (th2_52739 / 2.0)); double e_52751 = (th2_52739 * 0.7);
(void)f7370(TX(72), (l_52746 + e_52751), t_52749, (r4_52747 - e_52751), t_52749, lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(74), r4_52747, (t_52749 + e_52751), r4_52747, (-e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(76), r4_52747, e_52751, r4_52747, (b_52750 - e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(75), (l_52746 + e_52751), b_52750, (r4_52747 - e_52751), b_52750, lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(6147), l_52746, e_52751, l_52746, (b_52750 - e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(250), l_52746, (t_52749 + e_52751), l_52746, (-e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(199), (l_52746 + e_52751), 0.0, (m3_52748 - (e_52751 * 0.5)), 0.0, lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(199), (m3_52748 + (e_52751 * 0.5)), 0.0, (r4_52747 - e_52751), 0.0, lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(2686), (l_52746 + e_52751), (t_52749 + (e_52751 * 1.4)), (m3_52748 - (e_52751 * 0.6)), (-e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(6148), (m3_52748 + (e_52751 * 0.6)), e_52751, (r4_52747 - e_52751), (b_52750 - (e_52751 * 1.4)), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(247), (r4_52747 - e_52751), (t_52749 + (e_52751 * 1.4)), (m3_52748 + (e_52751 * 0.6)), (-e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(247), (m3_52748 - (e_52751 * 0.6)), e_52751, (l_52746 + e_52751), (b_52750 - (e_52751 * 1.4)), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(247), m3_52748, (t_52749 + e_52751), m3_52748, (-e_52751), lit8_52742, x_52735, ch2_52745);
(void)f7370(TX(247), m3_52748, e_52751, m3_52748, (b_52750 - e_52751), lit8_52742, x_52735, ch2_52745);
(void)(p_52744 = (p_52744 + (w_52737 + g_52738)));
}
}
(void)({ const Value t103178 = x_52735; invoke(t103178, NM(291), SITE(67941), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103180; t103180 = ({ const Value t103181 = _Pen_52615->v; const Value t103182 = get(t103181, NM(742), SITE(67942)); if (t103182.none()) goto L103179; ({ const Value t103183[] = {x_52735, ({ const Value t103184 = s2_52728->v; invoke(t103184, NM(328), SITE(67943), nullptr, uint32_t(0)); }), Value(((W9_52740 / 2.0) - ((num(lengthOf(({ const Value t103185 = s2_52728->v; invoke(t103185, NM(328), SITE(67944), nullptr, uint32_t(0)); }), SITE(67945))) * (w_52737 + g_52738)) - g_52738))), Value(((-num(h4_52731)) / 2.0)), Value(((num(lengthOf(({ const Value t103186 = s2_52728->v; invoke(t103186, NM(328), SITE(67946), nullptr, uint32_t(0)); }), SITE(67947))) * (w_52737 + g_52738)) - g_52738)), h4_52731}; call(t103182, t103181, t103183, uint32_t(6)); }); }); L103179: t103180; });
(void)({ const Value t103187 = x_52735; invoke(t103187, NM(40), SITE(67948), nullptr, uint32_t(0)); });
return undefined;
}
// every 4860
Value w7399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52935 = c[0]; Value pitch_52936 = c[1]; Value h4_52937 = c[2]; Value t103526 = c[3]; if (t103526.undef()) t103526 = Value(1.0); Value wide4_52938 = t103526; 
Value far8_52939 = lengthOf(Value(toStr(Value(Jround(({ Value t103527 = get(S44_52935, NM(130), SITE(68181)); (num(t103527) / num(get(S44_52935, NM(2735), SITE(68182)))); }))))), SITE(68183)); double need3_52940 = (({ double t103528 = (num(far8_52939) * num(wide4_52938)); (t103528 * Jmax(num(h4_52937), (7.0 / num(get(self, NM(152), SITE(68184)))))); }) * 1.06);
return ({ const Value t103531 = ({ const Value t103529 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103530[] = {Value(function(w7400, "", 1, {pitch_52936, Value(need3_52940)}, 2))}; invoke(t103529, NM(208), SITE(68185), t103530, uint32_t(1)); }); }); truthy(t103531) ? t103531 : Value(10.0); });
}
// two 5014
Value w7438(const Call& c) { (void)c;     Value D11_53097 = c[0]; 
return (equal(get(get(D11_53097, NM(1137), SITE(68365)), NM(2058), SITE(68366)), TX(1326)) ? TX(6164) : TX(5505));
}
// back 5104
Value w7446(const Call& c) { Globals& G = *now_; (void)c;     Value p_53134 = c[0]; Value S44_53135 = c[1]; 
Value x_53136 = get(p_53134, NM(7), SITE(68430));
(void)({ const Value t103901 = p_53134; ({ const Value t103902[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t103903 = p_53134; ({ const Value t103904[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t103903, NM(335), SITE(68431), t103904, uint32_t(8)); }); })}; invoke(t103901, NM(476), SITE(68432), t103902, uint32_t(6)); }); });
(void)({ const Value t103905 = p_53134; ({ const Value t103906[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t103907 = p_53134; ({ const Value t103908[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t103907, NM(335), SITE(68433), t103908, uint32_t(7)); }); }), TX(5519)}; invoke(t103905, NM(476), SITE(68434), t103906, uint32_t(7)); }); });
(void)({ const Value t103909 = p_53134; ({ const Value t103910[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t103909, NM(2744), SITE(68435), t103910, uint32_t(4)); }); });
(void)({ const Value t103911 = p_53134; ({ const Value t103912[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t103911, NM(2744), SITE(68436), t103912, uint32_t(4)); }); });
(void)({ const Value t103913 = p_53134; ({ const Value t103914[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t103915 = p_53134; ({ const Value t103916[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t103915, NM(312), SITE(68437), t103916, uint32_t(3)); }); })}; invoke(t103913, NM(349), SITE(68438), t103914, uint32_t(4)); }); });
(void)({ const Value t103917 = p_53134; ({ const Value t103918[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1894)}; invoke(t103917, NM(48), SITE(68439), t103918, uint32_t(5)); }); });
(void)({ const Value t103919 = p_53134; ({ const Value t103920[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t103919, NM(349), SITE(68440), t103920, uint32_t(4)); }); });
(void)({ const Value t103921 = p_53134; ({ const Value t103922[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t103921, NM(349), SITE(68441), t103922, uint32_t(4)); }); });
(void)({ const Value t103923 = p_53134; ({ const Value t103924[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t103925 = p_53134; ({ const Value t103926[] = {S44_53135, Value(0.0)}; invoke(t103925, NM(1502), SITE(68442), t103926, uint32_t(2)); }); }), ({ const Value t103927 = p_53134; ({ const Value t103928[] = {S44_53135, get(S44_53135, NM(130), SITE(68443))}; invoke(t103927, NM(1502), SITE(68444), t103928, uint32_t(2)); }); })}; invoke(t103923, NM(48), SITE(68445), t103924, uint32_t(7)); }); });
(void)({ const Value t103929 = p_53134; ({ const Value t103930[] = {S44_53135, Value(62.0), made(SHAPE(1341), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t103929, NM(2733), SITE(68446), t103930, uint32_t(3)); }); });
(void)({ const Value t103931 = p_53134; ({ const Value t103932[] = {S44_53135, get(S44_53135, NM(24), SITE(68447)), get(S44_53135, NM(130), SITE(68448)), Value(65.0), Value(5.0), TX(5691)}; invoke(t103931, NM(1112), SITE(68449), t103932, uint32_t(6)); }); });
(void)({ const Value t103933 = p_53134; ({ const Value t103934[] = {S44_53135, Value(41.0), Value(16.5), TX(309), made(SHAPE(1296), {({ Obj* t103935 = object(3); copyInto(t103935, G.BOLD_170); t103935->put(NM(4), Value(0.56)); t103935->put(NM(174), Value(0.19)); Value{t103935}; }), TX(6195)})}; invoke(t103933, NM(2734), SITE(68450), t103934, uint32_t(5)); }); });
(void)({ const Value t103936 = p_53134; ({ const Value t103937[] = {add(TX(5781), get(S44_53135, NM(2735), SITE(68451))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t103936, NM(440), SITE(68452), t103937, uint32_t(6)); }); });
(void)({ const Value t103938 = p_53134; ({ const Value t103939[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t103940 = p_53134; ({ const Value t103941[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t103940, NM(1847), SITE(68453), t103941, uint32_t(3)); }); }), TX(5519)}; invoke(t103938, NM(581), SITE(68454), t103939, uint32_t(4)); }); });
(void)({ const Value t103942 = p_53134; ({ const Value t103943[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103942, NM(154), SITE(68455), t103943, uint32_t(7)); }); });
(void)({ const Value t103944 = p_53134; ({ const Value t103945[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103944, NM(154), SITE(68456), t103945, uint32_t(7)); }); });
return undefined;
}
// block 5181
Value w7453(const Call& c) { (void)c;     Value p_53155 = c[0]; Value S44_53156 = c[1]; Value col_53157 = c[2]; 
{ double i_53158 = 0.0;
for (; (i_53158 < 22.0); (i_53158 = (i_53158 + 1.0))) {
{
Value a2_53159 = add(({ const Value t104036 = p_53155; ({ const Value t104037[] = {S44_53156, Value((({ Value t104038 = get(S44_53156, NM(130), SITE(68512)); (num(t104038) * i_53158); }) / 22.0))}; invoke(t104036, NM(1502), SITE(68513), t104037, uint32_t(2)); }); }), Value(0.012)); double b_53160 = (num(({ const Value t104039 = p_53155; ({ const Value t104040[] = {S44_53156, Value((({ Value t104041 = get(S44_53156, NM(130), SITE(68514)); (num(t104041) * (i_53158 + 1.0)); }) / 22.0))}; invoke(t104039, NM(1502), SITE(68515), t104040, uint32_t(2)); }); })) - 0.012); Value c2_53161 = ({ const Value t104042[] = {Value(i_53158), Value((({ Value t104043 = get(S44_53156, NM(130), SITE(68516)); (num(t104043) * (i_53158 + 0.5)); }) / 22.0))}; call(col_53157, undefined, t104042, uint32_t(2)); });
if (!truthy(c2_53161)) {
continue;
}
Value q2_53162 = listed({Value(std::cos(num(a2_53159))), Value(std::sin(num(a2_53159))), Value(std::cos(b_53160)), Value(std::sin(b_53160))});
(void)({ const Value t104044 = p_53155; ({ const Value t104045[] = {listed({Value((num(element(q2_53162, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53162, 1.0)) * 104.0))), Value((num(element(q2_53162, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53162, 1.0)) * 128.0))), Value((num(element(q2_53162, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53162, 3.0)) * 128.0))), Value((num(element(q2_53162, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53162, 3.0)) * 104.0)))})}; invoke(t104044, NM(314), SITE(68517), t104045, uint32_t(1)); }); });
(void)({ const Value t104046 = c2_53161; set(get(p_53155, NM(7), SITE(68518)), NM(27), t104046, SITE(68519)); t104046; });
(void)({ const Value t104047 = get(p_53155, NM(7), SITE(68520)); invoke(t104047, NM(204), SITE(68521), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wear 7318
Value w7643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54154 = c[0]; Value a2_54155 = restArgs(c, 1); 
(void)({ const Value t107184 = x_54154; invoke(t107184, NM(35), SITE(70836), nullptr, uint32_t(0)); });
(void)({ const Value t107185 = TX(2070); set(x_54154, NM(37), t107185, SITE(70837)); t107185; });
(void)({ const double t107186 = (4.0 * num(get(get(self, NM(103), SITE(70838)), NM(550), SITE(70839)))); set(x_54154, NM(25), Value(t107186), SITE(70840)); t107186; });
(void)({ Arr* t107187 = array(2); t107187->push(x_54154); spread(t107187, a2_54155); const Value t107187r = call(G.wear_112, undefined, t107187->a, uint32_t(t107187->n)); keep(t107187); t107187r; });
(void)({ const Value t107188 = x_54154; invoke(t107188, NM(40), SITE(70841), nullptr, uint32_t(0)); });
return undefined;
}
// at 8837
Value w7837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109104 = get(G.TICK_248, NM(2515), SITE(72688)); !t109104.none() ? t109104 : ({ const Value t109103 = global(NM(218), SITE(72689)); invoke(t109103, NM(219), SITE(72690), nullptr, uint32_t(0)); }); });
}
// step 8942
Value w7850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55002 = c[0]; Value dt_55003 = c[1]; 
if (truthy(({ Value t109186; t109186 = ({ const Value t109187 = q2_55002; if (t109187.none()) goto L109185; get(t109187, NM(2854), SITE(72769)); }); L109185: t109186; }))) {
(void)({ const Value t109188 = self; ({ const Value t109189[] = {get(q2_55002, NM(2854), SITE(72770))}; invoke(t109188, NM(1173), SITE(72771), t109189, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(72772)), Value(0.0), 1)) {
{
(void)({ const Value t109190 = self; const Value t109192 = get(t109190, NM(12), SITE(72773)); const double t109193 = (num(t109192) - num(dt_55003)); set(t109190, NM(12), Value(t109193), SITE(72774)); t109193; });
if (truthy(({ Value t109195; t109195 = ({ const Value t109196 = q2_55002; if (t109196.none()) goto L109194; get(t109196, NM(798), SITE(72775)); }); L109194: t109195; }))) {
(void)({ const double t109197 = 0.0; set(self, NM(12), Value(t109197), SITE(72776)); t109197; });
} else {
return made(SHAPE(1406), {Value(true), Value(0.0), get(self, NM(2854), SITE(72777)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t109199 = ({ const bool t109198 = !truthy(q2_55002); t109198 ? Value(t109198) : get(q2_55002, NM(220), SITE(72778)); }); truthy(t109199) ? t109199 : Value(!truthy(get(q2_55002, NM(798), SITE(72779)))); }))) {
{
if (truthy(({ const Value t109200 = get(self, NM(174), SITE(72780)); truthy(t109200) ? t109200 : get(self, NM(152), SITE(72781)); }))) {
(void)({ const Value t109201 = self; invoke(t109201, NM(442), SITE(72782), nullptr, uint32_t(0)); });
}
return made(SHAPE(1406), {Value(false), Value((truthy(({ Value t109203; t109203 = ({ const Value t109204 = q2_55002; if (t109204.none()) goto L109202; get(t109204, NM(220), SITE(72783)); }); L109202: t109203; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t109205 = self; const Value t109207 = get(t109205, NM(174), SITE(72784)); const Value t109208 = add(t109207, dt_55003); set(t109205, NM(174), t109208, SITE(72785)); t109208; });
Value l_55004 = get(q2_55002, NM(798), SITE(72786)); double k_55005 = ({ Value t109213 = ({ const Value t109209 = l_55004; ({ const Value t109210[] = {Value(function(w7851, "", 2, {}, 2)), Value(0.0)}; invoke(t109209, NM(132), SITE(72787), t109210, uint32_t(2)); }); }); (num(t109213) / num(({ const Value t109211 = l_55004; ({ const Value t109212[] = {Value(function(w7852, "", 2, {}, 2)), Value(0.0)}; invoke(t109211, NM(132), SITE(72788), t109212, uint32_t(2)); }); }))); });
if (less(Value(k_55005), add(get(self, NM(152), SITE(72789)), Value(0.0001)), 1)) {
{
(void)({ const double t109214 = Jmin(1.0, k_55005); set(self, NM(152), Value(t109214), SITE(72790)); t109214; });
(void)({ const double t109215 = 0.0; set(self, NM(780), Value(t109215), SITE(72791)); t109215; });
}
} else {
(void)({ const Value t109216 = self; const Value t109218 = get(t109216, NM(780), SITE(72792)); const Value t109219 = add(t109218, dt_55003); set(t109216, NM(780), t109219, SITE(72793)); t109219; });
}
Value i_55006 = ({ const Value t109220 = l_55004; ({ const Value t109221[] = {Value(function(w7853, "", 1, {}, 2))}; invoke(t109220, NM(711), SITE(72794), t109221, uint32_t(1)); }); });
if (less(i_55006, Value(0.0), 0)) {
(void)(i_55006 = Value((num(lengthOf(l_55004, SITE(72795))) - 1.0)));
}
(void)({ const double t109224 = ({ Value t109223 = get(self, NM(1634), SITE(72796)); Jmax(num(t109223), ({ Value t109222 = i_55006; Jmin(num(t109222), (num(lengthOf(l_55004, SITE(72797))) - 1.0)); })); }); set(self, NM(1634), Value(t109224), SITE(72798)); t109224; });
(void)({ const Value t109229 = ({ const Value t109228 = ({ Value t109226; t109226 = ({ const Value t109227 = element(l_55004, get(self, NM(1634), SITE(72799))); if (t109227.none()) goto L109225; element(t109227, 0.0); }); L109225: t109226; }); truthy(t109228) ? t109228 : TX(2); }); set(self, NM(39), t109229, SITE(72800)); t109229; });
if ((({ Value t109230 = get(self, NM(174), SITE(72801)); less(t109230, Value(G.LATE2_253), 1); }) && less(get(self, NM(152), SITE(72802)), Value(0.999), 0))) {
(void)({ const bool t109231 = true; set(self, NM(233), Value(t109231), SITE(72803)); t109231; });
}
return made(SHAPE(1407), {get(self, NM(233), SITE(72804)), get(self, NM(152), SITE(72805)), get(self, NM(39), SITE(72806)), Value(false), Value(true), Value(({ Value t109232 = get(self, NM(780), SITE(72807)); less(t109232, Value(G.GIVE_UP_254), 1); }))});
}
// noise 9042
Value w7867(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55073 = c[0]; Value k_55074 = c[1]; Value x_55075 = c[2]; 
double i_55076 = std::floor(num(x_55075));
return Value(((num(({ const Value t109369[] = {({ const Value t109370[] = {seed2_55073, k_55074, Value(i_55076)}; call(G.hash_268, undefined, t109370, uint32_t(3)); }), ({ const Value t109371[] = {seed2_55073, k_55074, Value((i_55076 + 1.0))}; call(G.hash_268, undefined, t109371, uint32_t(3)); }), ({ const Value t109372[] = {Value((num(x_55075) - i_55076))}; call(G.S2_266, undefined, t109372, uint32_t(1)); })}; call(G.mix3_265, undefined, t109369, uint32_t(3)); })) * 2.0) - 1.0));
}
// streak 9677
Value w7895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55186 = c[0]; Value l_55187 = c[1]; Value e_55188 = c[2]; Value n3_55189 = c[3]; 
return (less(l_55187, n3_55189, 0) ? add(Value(({ double t109521 = G.OURS_289; (t109521 + ({ double t109520 = G.LANE_288; (t109520 * Jmin(num(l_55187), (num(get(q2_55186, NM(126), SITE(72946))) - 1.0))); })); })), e_55188) : add(({ Value t109525 = ({ const Value t109522[] = {q2_55186}; call(G.base_295, undefined, t109522, uint32_t(1)); }); add(t109525, Value(({ double t109524 = G.LANE_288; (t109524 * ({ double t109523 = (num(l_55187) - num(n3_55189)); Jmin(t109523, Jmax(0.0, (num(get(q2_55186, NM(302), SITE(72947))) - 1.0))); })); }))); }), e_55188));
}
// constructor 9731
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109569 = null; set(self, NM(152), t109569, SITE(72968)); t109569; });
(void)({ const Value t109570 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(876), t109570, SITE(72969)); t109570; });
(void)({ const Value t109571 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(365), t109571, SITE(72970)); t109571; });
(void)({ const Value t109572 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(207), t109572, SITE(72971)); t109572; });
(void)({ const Value t109573 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(529), t109573, SITE(72972)); t109573; });
(void)({ const Value t109574 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(846), t109574, SITE(72973)); t109574; });
(void)({ const Value t109575 = Value(array()); set(self, NM(117), t109575, SITE(72974)); t109575; });
(void)({ const Value t109576 = self; invoke(t109576, NM(2859), SITE(72975), nullptr, uint32_t(0)); });
return self;
}
// constructor 10242
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110277 = 0.0; set(self, NM(1221), Value(t110277), SITE(73560)); t110277; });
(void)({ const bool t110278 = false; set(self, NM(1891), Value(t110278), SITE(73561)); t110278; });
(void)({ const double t110279 = 0.0; set(self, NM(81), Value(t110279), SITE(73562)); t110279; });
(void)({ const bool t110280 = false; set(self, NM(158), Value(t110280), SITE(73563)); t110280; });
(void)({ const double t110281 = 0.0; set(self, NM(174), Value(t110281), SITE(73564)); t110281; });
(void)({ const double t110282 = 0.0; set(self, NM(1127), Value(t110282), SITE(73565)); t110282; });
(void)({ const double t110283 = 0.0; set(self, NM(723), Value(t110283), SITE(73566)); t110283; });
(void)({ const double t110284 = 0.0; set(self, NM(754), Value(t110284), SITE(73567)); t110284; });
(void)({ const double t110285 = 0.0; set(self, NM(1800), Value(t110285), SITE(73568)); t110285; });
(void)({ const double t110286 = 0.0; set(self, NM(2866), Value(t110286), SITE(73569)); t110286; });
(void)({ const Value t110287 = element(G.WAY_358, 2.0); set(self, NM(474), t110287, SITE(73570)); t110287; });
(void)({ const double t110288 = 9.0; set(self, NM(2236), Value(t110288), SITE(73571)); t110288; });
(void)({ const double t110289 = 99.0; set(self, NM(446), Value(t110289), SITE(73572)); t110289; });
return self;
}
// function 10766
Value w8007(const Call& c) { Globals& G = *now_; (void)c;   Box* e_55865 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_55866 = c[0]; Value w_55867 = c[1]; Value h4_55868 = c[2]; 
Value q2_55869 = ({ const Value t110814 = ({ Value t110813 = G.TIN_402; element(t110813, e_55865->v); }); ({ const Value t110815[] = {Value(function(w8008, "", 1, {}, 2))}; invoke(t110814, NM(16), SITE(73836), t110815, uint32_t(1)); }); }); Value d_55870 = ({ const Value t110816[] = {Value((num(w_55867) / 2.0)), Value(((num(h4_55868) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_401, undefined, t110816, uint32_t(3)); });
(void)({ const Value t110817 = P15_55866; ({ const Value t110818[] = {d_55870, q2_55869}; invoke(t110817, NM(116), SITE(73837), t110818, uint32_t(2)); }); });
(void)({ const Value t110819 = P15_55866; ({ const Value t110820[] = {d_55870, Value(2.0), Value((num(h4_55868) - 2.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110819, NM(127), SITE(73838), t110820, uint32_t(4)); }); });
(void)({ const Value t110821 = P15_55866; ({ const Value t110822[] = {({ const Value t110823[] = {Value((num(w_55867) * 0.36)), Value((num(h4_55868) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_401, undefined, t110823, uint32_t(4)); }), TX(92), Value(0.6)}; invoke(t110821, NM(116), SITE(73839), t110822, uint32_t(3)); }); });
(void)({ const Value t110824 = P15_55866; ({ const Value t110825[] = {glue({TX(89), Value(((num(w_55867) / 2.0) - 2.4)), TX(6916), Value(((num(w_55867) / 2.0) + 2.4)), TX(6916), Value((num(w_55867) / 2.0)), TX(6917)}), ({ const Value t110826 = q2_55869; ({ const Value t110827[] = {Value(function(w8009, "", 1, {}, 2))}; invoke(t110826, NM(16), SITE(73840), t110827, uint32_t(1)); }); })}; invoke(t110824, NM(116), SITE(73841), t110825, uint32_t(2)); }); });
return undefined;
}
// both 11043
Value w8026(const Call& c) { (void)c;     Value f3_55963 = c[0]; 
(void)({ const Value t110874[] = {Value(1.0)}; call(f3_55963, undefined, t110874, uint32_t(1)); });
(void)({ const Value t110875[] = {Value((-1.0))}; call(f3_55963, undefined, t110875, uint32_t(1)); });
return undefined;
}
// I 11316
Value w8066(const Call& c) { (void)c;     Value a2_56088 = c[0]; Value b_56089 = c[1]; Value t_56090 = c[2]; 
return add(a2_56088, Value(((num(b_56089) - num(a2_56088)) * num(t_56090))));
}
// nose 12535
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56378 = c[0]; 
Value o_56379 = ({ const Value t112378[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112378, uint32_t(7)); });
(void)({ const Value t112379 = P15_56378; ({ const Value t112380[] = {o_56379, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112379, NM(127), SITE(74291), t112380, uint32_t(4)); }); });
(void)({ const Value t112381 = P15_56378; ({ const Value t112382[] = {({ const Value t112383[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112383, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112381, NM(116), SITE(74292), t112382, uint32_t(3)); }); });
(void)({ const Value t112384 = P15_56378; ({ const Value t112385[] = {({ const Value t112386[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112386, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112384, NM(116), SITE(74293), t112385, uint32_t(3)); }); });
(void)({ const Value t112387[] = {P15_56378, ({ const Value t112388[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112388, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112387, uint32_t(5)); });
(void)f115(P15_56378, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112389 = P15_56378; ({ const Value t112390[] = {({ const Value t112391[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112391, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112389, NM(127), SITE(74294), t112390, uint32_t(4)); }); });
(void)f97(P15_56378, ({ const Value t112392[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112392, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112393 = P15_56378; ({ const Value t112394[] = {TX(143), ({ const Value t112395[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112395, uint32_t(5)); })}; invoke(t112393, NM(133), SITE(74295), t112394, uint32_t(2)); }); });
(void)({ const Value t112396[] = {P15_56378, ({ const Value t112397[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112397, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112396, uint32_t(4)); });
(void)({ const Value t112398[] = {P15_56378, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7233, undefined, t112398, uint32_t(6)); });
(void)({ const Value t112399 = P15_56378; ({ const Value t112400[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112399, NM(136), SITE(74296), t112400, uint32_t(4)); }); });
(void)({ const Value t112401 = P15_56378; ({ const Value t112402[] = {({ const Value t112403[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112403, uint32_t(5)); }), G.KEI_464}; invoke(t112401, NM(116), SITE(74297), t112402, uint32_t(2)); }); });
return undefined;
}
// function 12648
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56392 = c.fn->held_()[0];   
return ({ const Value t112578 = P15_56392; ({ const Value t112579[] = {({ const Value t112580[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112580, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112578, NM(116), SITE(74349), t112579, uint32_t(3)); }); });
}
// nose 13443
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56507 = c[0]; 
(void)({ Value t113441 = ({ const Value t113440[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113440, uint32_t(4)); }); f97(P15_56507, t113441, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113442 = P15_56507; ({ const Value t113443[] = {TX(143), ({ const Value t113444[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113444, uint32_t(4)); })}; invoke(t113442, NM(133), SITE(74589), t113443, uint32_t(2)); }); });
Value d_56508 = ({ const Value t113445[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113445, uint32_t(7)); });
(void)({ const Value t113446[] = {P15_56507, d_56508, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113446, uint32_t(4)); });
(void)({ const Value t113447[] = {P15_56507, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113447, uint32_t(9)); });
(void)({ const Value t113448 = P15_56507; ({ const Value t113449[] = {d_56508, Value(1.1), TX(116), Value(0.8)}; invoke(t113448, NM(117), SITE(74590), t113449, uint32_t(4)); }); });
(void)({ const Value t113450[] = {P15_56507, ({ const Value t113451[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113451, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113450, uint32_t(4)); });
(void)({ const Value t113452 = P15_56507; ({ const Value t113453[] = {({ const Value t113454[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113454, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113452, NM(116), SITE(74591), t113453, uint32_t(2)); }); });
(void)({ const Value t113455 = P15_56507; ({ const Value t113456[] = {({ const Value t113457[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113457, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113455, NM(116), SITE(74592), t113456, uint32_t(3)); }); });
(void)f116(P15_56507);
(void)({ const Value t113458[] = {P15_56507, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7234, undefined, t113458, uint32_t(5)); });
return undefined;
}
// tops 13512
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56520 = c[0]; Value x_56521 = c[1]; Value y_56522 = c[2]; Value t113479 = c[3]; if (t113479.undef()) t113479 = TX(59); Value col_56523 = t113479; 
return ({ const Value t113480 = P15_56520; ({ const Value t113481[] = {({ const Value t113482[] = {Value((num(x_56521) - 4.0)), y_56522, add(x_56521, Value(4.0)), add(y_56522, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113482, uint32_t(5)); }), col_56523}; invoke(t113480, NM(129), SITE(74598), t113481, uint32_t(2)); }); });
}
// function 16036
Value w8424(const Call& c) { (void)c;   const Value P15_57028 = c.fn->held_()[0];   
return f132(P15_57028, 138.0, 150.0, 80.0);
}
// face 16061
Value w8428(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57031 = c[0]; 
(void)({ const Value t116274 = P15_57031; ({ const Value t116275[] = {({ const Value t116276[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116276, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116274, NM(116), SITE(75540), t116275, uint32_t(3)); }); });
return undefined;
}
// function 16262
Value w8453(const Call& c) { (void)c;     Value v_57071 = c[0]; 
return ({ Obj* t116450 = object(2); copyInto(t116450, v_57071); t116450->put(NM(7), Value((-num(get(v_57071, NM(7), SITE(75595)))))); Value{t116450}; });
}
// band2 16273
Value w8459(const Call& c) { (void)c;     Value P15_57091 = c[0]; Value d_57092 = c[1]; Value a2_57093 = c[2]; Value b_57094 = c[3]; Value col_57095 = c[4]; Value q2_57096 = c[5]; 
return ({ const Value t116468 = P15_57091; ({ const Value t116469[] = {d_57092, a2_57093, b_57094, listed({listed({Value(0.0), col_57095, Value(0.0)}), listed({Value(0.5), col_57095, q2_57096}), listed({Value(1.0), col_57095, Value(0.0)})})}; invoke(t116468, NM(127), SITE(75601), t116469, uint32_t(4)); }); });
}
// rear 16290
Value w8460(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57097 = c[0]; 
Value B14_57098 = ({ const Value t116470[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116470, uint32_t(2)); });
(void)({ const Value t116471 = P15_57097; ({ const Value t116472[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116471, NM(150), SITE(75602), t116472, uint32_t(3)); }); });
(void)({ const Value t116473 = P15_57097; ({ const Value t116474[] = {({ const Value t116475[] = {TX(7254)}; call(G.m_577, undefined, t116475, uint32_t(1)); }), TX(70)}; invoke(t116473, NM(116), SITE(75603), t116474, uint32_t(2)); }); });
(void)({ const Value t116476 = P15_57097; ({ const Value t116477[] = {B14_57098}; invoke(t116476, NM(116), SITE(75604), t116477, uint32_t(1)); }); });
(void)({ const Value t116478[] = {P15_57097, B14_57098, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116478, uint32_t(6)); });
(void)({ const Value t116479 = P15_57097; ({ const Value t116480[] = {({ const Value t116481[] = {TX(7255)}; call(G.m_577, undefined, t116481, uint32_t(1)); }), TX(70)}; invoke(t116479, NM(116), SITE(75605), t116480, uint32_t(2)); }); });
(void)({ const Value t116482 = P15_57097; ({ const Value t116483[] = {({ const Value t116484[] = {TX(7256)}; call(G.m_577, undefined, t116484, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116482, NM(127), SITE(75606), t116483, uint32_t(4)); }); });
(void)({ const Value t116485 = P15_57097; ({ const Value t116486[] = {({ const Value t116487[] = {TX(7257)}; call(G.s_576, undefined, t116487, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116485, NM(135), SITE(75607), t116486, uint32_t(4)); }); });
(void)({ const Value t116488 = P15_57097; ({ const Value t116489[] = {({ const Value t116490[] = {TX(7258)}; call(G.s_576, undefined, t116490, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116488, NM(128), SITE(75608), t116489, uint32_t(4)); }); });
(void)({ const Value t116491 = P15_57097; ({ const Value t116492[] = {({ const Value t116493[] = {TX(7259)}; call(G.s_576, undefined, t116493, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116491, NM(135), SITE(75609), t116492, uint32_t(4)); }); });
(void)({ const Value t116494 = P15_57097; ({ const Value t116495[] = {({ const Value t116496[] = {TX(7260)}; call(G.m_577, undefined, t116496, uint32_t(1)); }), TX(120)}; invoke(t116494, NM(116), SITE(75610), t116495, uint32_t(2)); }); });
(void)({ const Value t116497 = P15_57097; ({ const Value t116498[] = {({ const Value t116499[] = {TX(7260)}; call(G.m_577, undefined, t116499, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116497, NM(127), SITE(75611), t116498, uint32_t(4)); }); });
(void)({ const Value t116500 = P15_57097; ({ const Value t116501[] = {({ const Value t116502[] = {TX(7261)}; call(G.m_577, undefined, t116502, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t116500, NM(127), SITE(75612), t116501, uint32_t(4)); }); });
(void)({ const Value t116503 = P15_57097; ({ const Value t116504[] = {({ const Value t116505[] = {TX(7262)}; call(G.s_576, undefined, t116505, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116503, NM(117), SITE(75613), t116504, uint32_t(4)); }); });
Value H7_57099 = ({ const Value t116506[] = {TX(7263)}; call(G.m_577, undefined, t116506, uint32_t(1)); });
(void)({ const Value t116507 = P15_57097; ({ const Value t116508[] = {H7_57099, TX(281), Value(0.5)}; invoke(t116507, NM(116), SITE(75614), t116508, uint32_t(3)); }); });
(void)({ const Value t116509 = P15_57097; ({ const Value t116510[] = {H7_57099, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t116509, NM(127), SITE(75615), t116510, uint32_t(4)); }); });
(void)({ const Value t116511[] = {P15_57097, B14_57098, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116511, uint32_t(6)); });
(void)({ const Value t116512 = P15_57097; ({ const Value t116513[] = {({ const Value t116514[] = {TX(7264)}; call(G.s_576, undefined, t116514, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116512, NM(128), SITE(75616), t116513, uint32_t(4)); }); });
(void)({ const Value t116515 = P15_57097; ({ const Value t116516[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116515, NM(117), SITE(75617), t116516, uint32_t(4)); }); });
(void)({ const Value t116517 = P15_57097; ({ const Value t116518[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116517, NM(128), SITE(75618), t116518, uint32_t(4)); }); });
(void)({ const Value t116519 = P15_57097; ({ const Value t116520[] = {({ const Value t116521[] = {TX(7267)}; call(G.s_576, undefined, t116521, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116519, NM(128), SITE(75619), t116520, uint32_t(4)); }); });
for (Walk t116522(listed({TX(7268), TX(7269)})); t116522.next();) { Value L5_57101 = t116522.now();
{
(void)({ const Value t116523 = P15_57097; ({ const Value t116524[] = {({ const Value t116525[] = {L5_57101}; call(G.s_576, undefined, t116525, uint32_t(1)); }), TX(152)}; invoke(t116523, NM(129), SITE(75620), t116524, uint32_t(2)); }); });
(void)({ const Value t116526 = P15_57097; ({ const Value t116527[] = {({ const Value t116528[] = {L5_57101}; call(G.s_576, undefined, t116528, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116526, NM(128), SITE(75621), t116527, uint32_t(4)); }); });
}
}
for (Walk t116529(listed({TX(7270), TX(7271)})); t116529.next();) { Value L5_57102 = t116529.now();
{
(void)({ const Value t116530 = P15_57097; ({ const Value t116531[] = {TX(60), ({ const Value t116532[] = {L5_57102}; call(G.s_576, undefined, t116532, uint32_t(1)); })}; invoke(t116530, NM(133), SITE(75622), t116531, uint32_t(2)); }); });
(void)({ const Value t116533 = P15_57097; ({ const Value t116534[] = {({ const Value t116535[] = {L5_57102}; call(G.s_576, undefined, t116535, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116533, NM(135), SITE(75623), t116534, uint32_t(4)); }); });
}
}
for (Walk t116536(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116536.next();) { const Value t116537 = listOf(t116536.now()); Value a2_57103 = element(t116537, 0.0); Value b_57104 = element(t116537, 1.0);
(void)({ const Value t116538 = P15_57097; ({ const Value t116539[] = {glue({TX(89), a2_57103, TX(7272), add(a2_57103, Value(1.2)), TX(7273), add(a2_57103, Value(3.4)), TX(7274), Value((num(add(a2_57103, b_57104)) / 2.0)), TX(7275), Value((num(b_57104) - 3.4)), TX(7274), Value((num(b_57104) - 1.2)), TX(7273), b_57104, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116538, NM(128), SITE(75624), t116539, uint32_t(4)); }); });
}
(void)({ const Value t116540 = P15_57097; ({ const Value t116541[] = {TX(287), ({ const Value t116542[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116542, uint32_t(5)); }), TX(6947)}; invoke(t116540, NM(133), SITE(75625), t116541, uint32_t(3)); }); });
(void)({ const Value t116543 = P15_57097; ({ const Value t116544[] = {({ const Value t116545[] = {TX(7277)}; call(G.m_577, undefined, t116545, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t116543, NM(127), SITE(75626), t116544, uint32_t(4)); }); });
(void)({ const Value t116546 = P15_57097; ({ const Value t116547[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116546, NM(117), SITE(75627), t116547, uint32_t(4)); }); });
(void)({ const Value t116548 = P15_57097; ({ const Value t116549[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116548, NM(128), SITE(75628), t116549, uint32_t(4)); }); });
(void)({ const Value t116550 = P15_57097; ({ const Value t116551[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116550, NM(136), SITE(75629), t116551, uint32_t(4)); }); });
(void)({ const Value t116552 = P15_57097; ({ const Value t116553[] = {({ const Value t116554[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116554, uint32_t(5)); }), TX(70)}; invoke(t116552, NM(129), SITE(75630), t116553, uint32_t(2)); }); });
(void)({ const Value t116555 = P15_57097; ({ const Value t116556[] = {TX(144), ({ const Value t116557[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116557, uint32_t(5)); })}; invoke(t116555, NM(133), SITE(75631), t116556, uint32_t(2)); }); });
(void)({ const Value t116558 = P15_57097; ({ const Value t116559[] = {({ const Value t116560[] = {TX(7280)}; call(G.s_576, undefined, t116560, uint32_t(1)); }), TX(6947)}; invoke(t116558, NM(129), SITE(75632), t116559, uint32_t(2)); }); });
(void)({ const Value t116561 = P15_57097; ({ const Value t116562[] = {({ const Value t116563[] = {TX(7280)}; call(G.s_576, undefined, t116563, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116561, NM(128), SITE(75633), t116562, uint32_t(4)); }); });
(void)({ const Value t116564[] = {P15_57097, B14_57098, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116564, uint32_t(6)); });
(void)({ const Value t116565 = P15_57097; ({ const Value t116566[] = {({ const Value t116567[] = {TX(7281)}; call(G.s_576, undefined, t116567, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116565, NM(117), SITE(75634), t116566, uint32_t(4)); }); });
Value D11_57100 = ({ const Value t116568[] = {TX(7282)}; call(G.m_577, undefined, t116568, uint32_t(1)); });
(void)({ const Value t116569 = P15_57097; ({ const Value t116570[] = {D11_57100, TX(119)}; invoke(t116569, NM(116), SITE(75635), t116570, uint32_t(2)); }); });
(void)({ const Value t116571 = P15_57097; ({ const Value t116572[] = {D11_57100, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116571, NM(127), SITE(75636), t116572, uint32_t(4)); }); });
(void)({ const Value t116573 = P15_57097; ({ const Value t116574[] = {({ const Value t116575[] = {TX(7283)}; call(G.m_577, undefined, t116575, uint32_t(1)); }), TX(70)}; invoke(t116573, NM(116), SITE(75637), t116574, uint32_t(2)); }); });
{ double x_57105 = 1.5;
for (; (x_57105 < 77.0); (void)(x_57105 = (x_57105 + 2.6))) {
(void)({ const Value t116577 = P15_57097; ({ const Value t116578[] = {glue({TX(89), Value(x_57105), TX(1), Value((43.8 - (x_57105 * 0.012))), TX(69), Value(x_57105), TX(1), Value((46.6 - (x_57105 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116577, NM(128), SITE(75638), t116578, uint32_t(4)); }); });
} }
(void)({ const Value t116579 = P15_57097; ({ const Value t116580[] = {({ const Value t116581[] = {TX(7284)}; call(G.s_576, undefined, t116581, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116579, NM(117), SITE(75639), t116580, uint32_t(4)); }); });
for (Walk t116582(listed({Value(15.0), Value(44.0)})); t116582.next();) { Value x_57106 = t116582.now();
{
(void)({ const Value t116583 = P15_57097; ({ const Value t116584[] = {({ const Value t116585[] = {glue({Value((num(x_57106) - 1.1)), TX(7285), add(x_57106, Value(1.1)), TX(7285), add(x_57106, Value(0.4)), TX(7286), Value((num(x_57106) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116585, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116583, NM(129), SITE(75640), t116584, uint32_t(2)); }); });
(void)({ const Value t116586 = P15_57097; ({ const Value t116587[] = {glue({TX(89), add(x_57106, Value(1.1)), TX(7208), add(x_57106, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116586, NM(128), SITE(75641), t116587, uint32_t(4)); }); });
}
}
(void)({ const Value t116588 = P15_57097; ({ const Value t116589[] = {({ const Value t116590[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116590, uint32_t(4)); }), TX(70)}; invoke(t116588, NM(129), SITE(75642), t116589, uint32_t(2)); }); });
(void)({ const Value t116591 = P15_57097; ({ const Value t116592[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116591, NM(153), SITE(75643), t116592, uint32_t(4)); }); });
(void)({ const Value t116593 = P15_57097; ({ const Value t116594[] = {({ const Value t116595[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116595, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116593, NM(128), SITE(75644), t116594, uint32_t(4)); }); });
(void)({ const Value t116596 = P15_57097; ({ const Value t116597[] = {({ const Value t116598[] = {TX(7289)}; call(G.s_576, undefined, t116598, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116596, NM(128), SITE(75645), t116597, uint32_t(4)); }); });
return undefined;
}
// function 16949
Value w8480(const Call& c) { (void)c;   const Value x_57224 = c.fn->held_()[0]; const Value z_57226 = c.fn->held_()[1]; const Value y_57225 = c.fn->held_()[2];  Value t_57231 = c[0]; 
Value h4_57232 = ({ const Value t117960 = t_57231; ({ const Value t117961[] = {TX(253)}; invoke(t117960, NM(202), SITE(76112), t117961, uint32_t(1)); }); }); const Value t117968 = listOf(({ const Value t117966 = ({ const Value t117964 = ({ const Value t117962 = t_57231; ({ const Value t117963[] = {TX(253), TX(2)}; invoke(t117962, NM(1654), SITE(76113), t117963, uint32_t(2)); }); }); ({ const Value t117965[] = {TX(1)}; invoke(t117964, NM(20), SITE(76114), t117965, uint32_t(1)); }); }); ({ const Value t117967[] = {global(NM(305), SITE(76115))}; invoke(t117966, NM(16), SITE(76116), t117967, uint32_t(1)); }); })); Value a2_57233 = element(t117968, 0.0); Value b_57234 = element(t117968, 1.0);
return glue({add(x_57224, Value((num(a2_57233) * num(z_57226)))), TX(1), add(y_57225, Value((num(b_57234) * num(z_57226)))), (truthy(h4_57232) ? TX(253) : TX(2))});
}
// cross 19688
Value w8549(const Call& c) { (void)c;     Value a2_57707 = c[0]; Value b_57708 = c[1]; 
return listed({Value(({ double t121033 = ({ Value t121031 = element(a2_57707, 1.0); (num(t121031) * num(element(b_57708, 2.0))); }); (t121033 - ({ Value t121032 = element(a2_57707, 2.0); (num(t121032) * num(element(b_57708, 1.0))); })); })), Value(({ double t121036 = ({ Value t121034 = element(a2_57707, 2.0); (num(t121034) * num(element(b_57708, 0.0))); }); (t121036 - ({ Value t121035 = element(a2_57707, 0.0); (num(t121035) * num(element(b_57708, 2.0))); })); })), Value(({ double t121039 = ({ Value t121037 = element(a2_57707, 0.0); (num(t121037) * num(element(b_57708, 1.0))); }); (t121039 - ({ Value t121038 = element(a2_57707, 1.0); (num(t121038) * num(element(b_57708, 0.0))); })); }))});
}
// function 20010
Value w8595(const Call& c) { (void)c;     Value q2_57843 = c[0]; 
return get(q2_57843, NM(268), SITE(77387));
}
// apart 24038
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58072 = c[0]; Value b_58073 = c[1]; 
Value p_58074 = ({ const Value t121827[] = {a2_58072}; call(G.rgb4_724, undefined, t121827, uint32_t(1)); }); Value q2_58075 = ({ const Value t121828[] = {b_58073}; call(G.rgb4_724, undefined, t121828, uint32_t(1)); });
return Value(({ double t121832 = ({ Value t121829 = element(p_58074, 0.0); (num(t121829) - num(element(q2_58075, 0.0))); }); double t121833 = ({ Value t121830 = element(p_58074, 1.0); (num(t121830) - num(element(q2_58075, 1.0))); }); Jhypot({t121832, t121833, ({ Value t121831 = element(p_58074, 2.0); (num(t121831) - num(element(q2_58075, 2.0))); })}); }));
}
// list 25404
Value w8692(const Call& c) { (void)c;     Value s2_58106 = c[0]; 
return ({ const Value t121874 = ({ const Value t121872 = ({ const Value t121871 = s2_58106; invoke(t121871, NM(328), SITE(77706), nullptr, uint32_t(0)); }); ({ const Value t121873[] = {regex(TX(244), "")}; invoke(t121872, NM(20), SITE(77707), t121873, uint32_t(1)); }); }); ({ const Value t121875[] = {Value(function(w8693, "", 1, {}, 2))}; invoke(t121874, NM(16), SITE(77708), t121875, uint32_t(1)); }); });
}
// fit 25990
Value w8733(const Call& c) { (void)c;     Value tube8_58337 = c[0]; Value wheel6_58338 = c[1]; 
for (Walk t123092(listed({Value(0.0), Value(145.0)})); t123092.next();) { Value x_58339 = t123092.now();
{
(void)({ const Value t123093[] = {listed({listed({x_58339, Value(13.0), Value((-37.0)), Value(1.6), Value(1.6)}), listed({x_58339, Value(13.0), Value(37.0), Value(1.6), Value(1.6)})}), TX(6444), Value(6.0)}; call(tube8_58337, undefined, t123093, uint32_t(3)); });
for (Walk t123094(listed({Value((-38.0)), Value(38.0)})); t123094.next();) { Value z_58340 = t123094.now();
{
(void)({ const Value t123095[] = {listed({listed({x_58339, Value(13.0), Value((num(z_58340) - 4.6)), Value(11.4), Value(11.4)}), listed({x_58339, Value(13.0), Value((num(z_58340) - 3.6)), Value(13.0), Value(13.0)}), listed({x_58339, Value(13.0), add(z_58340, Value(3.6)), Value(13.0), Value(13.0)}), listed({x_58339, Value(13.0), add(z_58340, Value(4.6)), Value(11.4), Value(11.4)})}), TX(2710), Value(16.0), Value(1.0), Value(0.04)}; call(tube8_58337, undefined, t123095, uint32_t(5)); });
(void)({ const Value t123096[] = {listed({listed({x_58339, Value(13.0), Value((num(z_58340) - 5.1)), Value(6.4), Value(6.4)}), listed({x_58339, Value(13.0), add(z_58340, Value(5.1)), Value(6.4), Value(6.4)})}), TX(6929), Value(12.0), Value(1.0), Value(0.04)}; call(tube8_58337, undefined, t123096, uint32_t(5)); });
(void)({ const Value t123097[] = {listed({listed({x_58339, Value(13.0), Value((num(z_58340) - 5.8)), Value(1.8), Value(1.8)}), listed({x_58339, Value(13.0), add(z_58340, Value(5.8)), Value(1.8), Value(1.8)})}), TX(6079), Value(6.0), Value(1.0), Value(0.1)}; call(tube8_58337, undefined, t123097, uint32_t(5)); });
}
}
}
}
(void)({ const Value t123098[] = {listed({listed({Value((-35.0)), Value(27.0), Value(0.0), Value(2.4), Value(18.0)}), listed({Value(158.0), Value(30.0), Value(0.0), Value(2.4), Value(18.0)})}), TX(8377), Value(8.0)}; call(tube8_58337, undefined, t123098, uint32_t(3)); });
(void)({ const Value t123099[] = {listed({listed({Value(52.0), Value(40.0), Value(0.0), Value(1.6), Value(17.0)}), listed({Value(34.0), Value(66.0), Value(0.0), Value(1.6), Value(17.0)})}), TX(8377), Value(8.0)}; call(tube8_58337, undefined, t123099, uint32_t(3)); });
(void)({ const Value t123100[] = {listed({Value(78.4), Value(65.4), Value(0.0)}), Value(13.4), Value((-64.0)), TX(376)}; call(wheel6_58338, undefined, t123100, uint32_t(4)); });
return undefined;
}
// rear 26474
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58409 = c[0]; 
(void)({ const Value t124092 = P15_58409; ({ const Value t124093[] = {({ const Value t124094[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124094, uint32_t(4)); }), TX(70)}; invoke(t124092, NM(116), SITE(78425), t124093, uint32_t(2)); }); });
(void)({ const Value t124095 = P15_58409; ({ const Value t124096[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124095, NM(150), SITE(78426), t124096, uint32_t(3)); }); });
(void)({ const Value t124097 = P15_58409; ({ const Value t124098[] = {({ const Value t124099[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124099, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124097, NM(135), SITE(78427), t124098, uint32_t(4)); }); });
(void)({ const Value t124100 = P15_58409; ({ const Value t124101[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124100, NM(153), SITE(78428), t124101, uint32_t(4)); }); });
(void)({ const Value t124102[] = {P15_58409, ({ const Value t124103[] = {G.E59r_767}; call(G.half_737, undefined, t124103, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124102, uint32_t(6)); });
(void)({ const Value t124104 = P15_58409; ({ const Value t124105[] = {({ const Value t124106[] = {TX(8584)}; call(G.run2_740, undefined, t124106, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124104, NM(128), SITE(78429), t124105, uint32_t(4)); }); });
(void)({ const Value t124107[] = {P15_58409, ({ const Value t124108[] = {TX(8585)}; call(G.half_737, undefined, t124108, uint32_t(1)); }), ({ const Value t124109[] = {TX(8586)}; call(G.half_737, undefined, t124109, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124107, uint32_t(5)); });
for (Walk t124110(listed({Value(14.0), Value(28.0), Value(42.0)})); t124110.next();) { Value x_58411 = t124110.now();
(void)({ const Value t124111 = P15_58409; ({ const Value t124112[] = {glue({TX(89), x_58411, TX(8587), Value((num(x_58411) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124111, NM(128), SITE(78430), t124112, uint32_t(4)); }); });
}
(void)({ const Value t124113 = P15_58409; ({ const Value t124114[] = {({ const Value t124115[] = {TX(8588)}; call(G.half_737, undefined, t124115, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124113, NM(127), SITE(78431), t124114, uint32_t(4)); }); });
(void)({ const Value t124116 = P15_58409; ({ const Value t124117[] = {({ const Value t124118[] = {TX(8589)}; call(G.run2_740, undefined, t124118, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124116, NM(128), SITE(78432), t124117, uint32_t(4)); }); });
(void)({ const Value t124119 = P15_58409; ({ const Value t124120[] = {({ const Value t124121[] = {TX(8590)}; call(G.arch_738, undefined, t124121, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124119, NM(117), SITE(78433), t124120, uint32_t(4)); }); });
(void)({ const Value t124122 = P15_58409; ({ const Value t124123[] = {({ const Value t124124[] = {TX(8591)}; call(G.half_737, undefined, t124124, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124122, NM(127), SITE(78434), t124123, uint32_t(4)); }); });
Value w_58410 = ({ const Value t124125[] = {TX(8592)}; call(G.half_737, undefined, t124125, uint32_t(1)); });
(void)({ const Value t124126 = P15_58409; ({ const Value t124127[] = {w_58410}; invoke(t124126, NM(116), SITE(78435), t124127, uint32_t(1)); }); });
(void)({ const Value t124128 = P15_58409; ({ const Value t124129[] = {w_58410, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124128, NM(127), SITE(78436), t124129, uint32_t(4)); }); });
(void)({ const Value t124130 = P15_58409; ({ const Value t124131[] = {w_58410, Value(0.4), TX(123), Value(0.6)}; invoke(t124130, NM(117), SITE(78437), t124131, uint32_t(4)); }); });
(void)({ const Value t124132 = P15_58409; ({ const Value t124133[] = {({ const Value t124134[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124134, uint32_t(5)); }), TX(70)}; invoke(t124132, NM(116), SITE(78438), t124133, uint32_t(2)); }); });
(void)({ const Value t124135 = P15_58409; ({ const Value t124136[] = {TX(287), ({ const Value t124137[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124137, uint32_t(5)); }), TX(6947)}; invoke(t124135, NM(133), SITE(78439), t124136, uint32_t(3)); }); });
(void)({ const Value t124138 = P15_58409; ({ const Value t124139[] = {({ const Value t124140[] = {TX(8593)}; call(G.half_737, undefined, t124140, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124138, NM(127), SITE(78440), t124139, uint32_t(4)); }); });
(void)({ const Value t124141 = P15_58409; ({ const Value t124142[] = {TX(60), ({ const Value t124143[] = {TX(8594)}; call(G.shut_739, undefined, t124143, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124141, NM(133), SITE(78441), t124142, uint32_t(3)); }); });
(void)({ const Value t124144 = P15_58409; ({ const Value t124145[] = {TX(143), ({ const Value t124146[] = {TX(8595)}; call(G.shut_739, undefined, t124146, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124144, NM(133), SITE(78442), t124145, uint32_t(3)); }); });
(void)({ const Value t124147[] = {P15_58409, ({ const Value t124148[] = {TX(8595)}; call(G.shut_739, undefined, t124148, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124147, uint32_t(2)); });
(void)({ const Value t124149 = P15_58409; ({ const Value t124150[] = {TX(144), ({ const Value t124151[] = {TX(8596)}; call(G.shut_739, undefined, t124151, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124149, NM(133), SITE(78443), t124150, uint32_t(3)); }); });
for (Walk t124152(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124152.next();) { Value y_58412 = t124152.now();
{
(void)({ const Value t124153 = P15_58409; ({ const Value t124154[] = {({ const Value t124155[] = {glue({TX(8597), y_58412, TX(8598), add(y_58412, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58412) - 60.0) * 0.09))), TX(1), add(y_58412, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58412) - 60.0) * 0.09))), TX(1), y_58412, TX(253)})}; call(G.shut_739, undefined, t124155, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124153, NM(129), SITE(78444), t124154, uint32_t(2)); }); });
(void)({ const Value t124156 = P15_58409; ({ const Value t124157[] = {({ const Value t124158[] = {glue({TX(8597), y_58412, TX(8598), add(y_58412, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58412) - 60.0) * 0.09))), TX(1), add(y_58412, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58412) - 60.0) * 0.09))), TX(1), y_58412, TX(253)})}; call(G.shut_739, undefined, t124158, uint32_t(1)); }), y_58412, add(y_58412, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124156, NM(135), SITE(78445), t124157, uint32_t(4)); }); });
}
}
(void)({ const Value t124159 = P15_58409; ({ const Value t124160[] = {({ const Value t124161[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124161, uint32_t(4)); }), TX(70)}; invoke(t124159, NM(129), SITE(78446), t124160, uint32_t(2)); }); });
(void)({ const Value t124162 = P15_58409; ({ const Value t124163[] = {({ const Value t124164[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124164, uint32_t(4)); }), TX(70)}; invoke(t124162, NM(129), SITE(78447), t124163, uint32_t(2)); }); });
(void)({ const Value t124165 = P15_58409; ({ const Value t124166[] = {({ const Value t124167[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124167, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1971)})})}; invoke(t124165, NM(127), SITE(78448), t124166, uint32_t(4)); }); });
(void)({ const Value t124168 = P15_58409; ({ const Value t124169[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124168, NM(136), SITE(78449), t124169, uint32_t(4)); }); });
(void)({ const Value t124170 = P15_58409; ({ const Value t124171[] = {({ const Value t124172[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124172, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124170, NM(116), SITE(78450), t124171, uint32_t(3)); }); });
(void)({ const Value t124173 = P15_58409; ({ const Value t124174[] = {({ const Value t124175[] = {TX(8599)}; call(G.half_737, undefined, t124175, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124173, NM(127), SITE(78451), t124174, uint32_t(4)); }); });
(void)({ const Value t124176 = P15_58409; ({ const Value t124177[] = {({ const Value t124178[] = {TX(8600)}; call(G.arch_738, undefined, t124178, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124176, NM(117), SITE(78452), t124177, uint32_t(4)); }); });
for (Walk t124179(listed({Value(55.4), Value(52.0), Value(48.6)})); t124179.next();) { Value y_58413 = t124179.now();
(void)({ const Value t124180 = P15_58409; ({ const Value t124181[] = {({ const Value t124182[] = {glue({TX(8485), y_58413, TX(8601), y_58413, TX(8602), Value((num(y_58413) - 1.0))})}; call(G.arch_738, undefined, t124182, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124180, NM(117), SITE(78453), t124181, uint32_t(4)); }); });
}
(void)({ const Value t124183 = P15_58409; ({ const Value t124184[] = {({ const Value t124185[] = {TX(8603)}; call(G.arch_738, undefined, t124185, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124183, NM(117), SITE(78454), t124184, uint32_t(4)); }); });
(void)({ const Value t124186 = P15_58409; ({ const Value t124187[] = {({ const Value t124188[] = {TX(8604)}; call(G.arch_738, undefined, t124188, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124186, NM(117), SITE(78455), t124187, uint32_t(4)); }); });
(void)({ const Value t124189 = P15_58409; ({ const Value t124190[] = {({ const Value t124191[] = {TX(8605)}; call(G.half_737, undefined, t124191, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124189, NM(127), SITE(78456), t124190, uint32_t(4)); }); });
(void)({ const Value t124192 = P15_58409; ({ const Value t124193[] = {({ const Value t124194[] = {TX(8606)}; call(G.run2_740, undefined, t124194, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124192, NM(128), SITE(78457), t124193, uint32_t(4)); }); });
return undefined;
}
// front 27963
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58715 = c[0]; 
(void)({ const Value t126243[] = {P15_58715, glue({TX(8943)})}; call(G.draw_786, undefined, t126243, uint32_t(2)); });
{ double y_58717 = 57.0;
for (; (y_58717 < 65.0); (void)(y_58717 = (y_58717 + 1.3))) {
(void)({ const Value t126245 = P15_58715; ({ const Value t126246[] = {glue({TX(8944), ({ const Value t126247[] = {Value(y_58717)}; call(G.R2_778, undefined, t126247, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126245, NM(117), SITE(79190), t126246, uint32_t(4)); }); });
} }
(void)({ const Value t126248[] = {P15_58715, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126248, uint32_t(3)); });
(void)({ const Value t126249[] = {P15_58715, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126249, uint32_t(5)); });
(void)({ const Value t126250[] = {P15_58715, glue({TX(8946)})}; call(G.draw_786, undefined, t126250, uint32_t(2)); });
Value L5_58716 = ({ const Value t126251[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126251, uint32_t(3)); });
(void)({ const Value t126252 = P15_58715; ({ const Value t126253[] = {L5_58716, TX(116)}; invoke(t126252, NM(116), SITE(79191), t126253, uint32_t(2)); }); });
(void)({ const Value t126254 = P15_58715; ({ const Value t126255[] = {L5_58716, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126254, NM(127), SITE(79192), t126255, uint32_t(4)); }); });
(void)({ const Value t126256 = P15_58715; ({ const Value t126257[] = {L5_58716, Value(0.4), TX(70), Value(0.65)}; invoke(t126256, NM(117), SITE(79193), t126257, uint32_t(4)); }); });
(void)({ const Value t126258 = P15_58715; ({ const Value t126259[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126258, NM(133), SITE(79194), t126259, uint32_t(3)); }); });
(void)({ const Value t126260 = P15_58715; ({ const Value t126261[] = {({ const Value t126262[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126262, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126260, NM(127), SITE(79195), t126261, uint32_t(4)); }); });
for (Walk t126263(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126263.next();) { Value x_58718 = t126263.now();
(void)({ const Value t126264 = P15_58715; ({ const Value t126265[] = {glue({TX(89), x_58718, TX(1), ({ const Value t126266[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58718) * num(x_58718))))))}; call(G.R2_778, undefined, t126266, uint32_t(1)); }), TX(7684), ({ const Value t126267[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58718) * num(x_58718))))))}; call(G.R2_778, undefined, t126267, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126264, NM(117), SITE(79196), t126265, uint32_t(4)); }); });
}
return undefined;
}
// rear 28311
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58840 = c[0]; 
Value D11_58841 = ({ const Value t126668[] = {G.B9_813}; call(G.sym_803, undefined, t126668, uint32_t(1)); });
(void)({ const Value t126669 = P15_58840; ({ const Value t126670[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126669, NM(150), SITE(79325), t126670, uint32_t(3)); }); });
(void)({ const Value t126671[] = {P15_58840, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126671, uint32_t(4)); });
(void)({ const Value t126672 = P15_58840; ({ const Value t126673[] = {D11_58841}; invoke(t126672, NM(116), SITE(79326), t126673, uint32_t(1)); }); });
(void)({ const Value t126674[] = {P15_58840, D11_58841, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126674, uint32_t(5)); });
(void)({ const Value t126675[] = {P15_58840, D11_58841, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t126675, uint32_t(7)); });
(void)({ const Value t126676[] = {P15_58840, D11_58841, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t126676, uint32_t(7)); });
(void)({ const Value t126677[] = {P15_58840, D11_58841, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t126677, uint32_t(7)); });
(void)({ const Value t126678[] = {P15_58840, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t126678, uint32_t(5)); });
(void)({ const Value t126679 = P15_58840; ({ const Value t126680[] = {TX(8988), TX(70), Value(0.55)}; invoke(t126679, NM(116), SITE(79327), t126680, uint32_t(3)); }); });
Value S44_58842 = TX(8989);
(void)({ const Value t126681 = P15_58840; ({ const Value t126682[] = {S44_58842}; invoke(t126681, NM(116), SITE(79328), t126682, uint32_t(1)); }); });
(void)({ const Value t126683 = P15_58840; ({ const Value t126684[] = {S44_58842, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t126683, NM(127), SITE(79329), t126684, uint32_t(4)); }); });
(void)({ const Value t126685 = P15_58840; ({ const Value t126686[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t126685, NM(117), SITE(79330), t126686, uint32_t(4)); }); });
(void)({ const Value t126687 = P15_58840; ({ const Value t126688[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t126687, NM(117), SITE(79331), t126688, uint32_t(4)); }); });
(void)({ const Value t126689 = P15_58840; ({ const Value t126690[] = {({ const Value t126691[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t126691, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t126689, NM(116), SITE(79332), t126690, uint32_t(3)); }); });
(void)({ const Value t126692 = P15_58840; ({ const Value t126693[] = {TX(287), ({ const Value t126694[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t126694, uint32_t(5)); })}; invoke(t126692, NM(133), SITE(79333), t126693, uint32_t(2)); }); });
(void)({ const Value t126695 = P15_58840; ({ const Value t126696[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t126695, NM(117), SITE(79334), t126696, uint32_t(4)); }); });
(void)({ const Value t126697 = P15_58840; ({ const Value t126698[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t126697, NM(117), SITE(79335), t126698, uint32_t(4)); }); });
(void)({ const Value t126699 = P15_58840; ({ const Value t126700[] = {({ const Value t126701[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t126701, uint32_t(3)); }), TX(70)}; invoke(t126699, NM(116), SITE(79336), t126700, uint32_t(2)); }); });
(void)({ const Value t126702 = P15_58840; ({ const Value t126703[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t126702, NM(128), SITE(79337), t126703, uint32_t(4)); }); });
(void)({ const Value t126704 = P15_58840; ({ const Value t126705[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t126704, NM(135), SITE(79338), t126705, uint32_t(4)); }); });
Value H7_58843 = ({ const Value t126706[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t126706, uint32_t(5)); });
(void)({ const Value t126707 = P15_58840; ({ const Value t126708[] = {H7_58843}; invoke(t126707, NM(116), SITE(79339), t126708, uint32_t(1)); }); });
(void)({ const Value t126709 = P15_58840; ({ const Value t126710[] = {H7_58843, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126709, NM(127), SITE(79340), t126710, uint32_t(4)); }); });
(void)({ const Value t126711 = P15_58840; ({ const Value t126712[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t126711, NM(117), SITE(79341), t126712, uint32_t(4)); }); });
(void)({ const Value t126713 = P15_58840; ({ const Value t126714[] = {H7_58843, Value(0.35), TX(123), Value(0.4)}; invoke(t126713, NM(117), SITE(79342), t126714, uint32_t(4)); }); });
(void)({ const Value t126715 = P15_58840; ({ const Value t126716[] = {({ const Value t126717[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t126717, uint32_t(3)); }), TX(123)}; invoke(t126715, NM(116), SITE(79343), t126716, uint32_t(2)); }); });
(void)({ const Value t126718 = P15_58840; ({ const Value t126719[] = {({ const Value t126720[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t126720, uint32_t(5)); }), TX(70)}; invoke(t126718, NM(116), SITE(79344), t126719, uint32_t(2)); }); });
(void)({ const Value t126721 = P15_58840; ({ const Value t126722[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t126721, NM(136), SITE(79345), t126722, uint32_t(4)); }); });
Value L5_58844 = TX(8997);
(void)({ const Value t126723 = P15_58840; ({ const Value t126724[] = {L5_58844, TX(70)}; invoke(t126723, NM(129), SITE(79346), t126724, uint32_t(2)); }); });
(void)({ const Value t126725 = P15_58840; ({ const Value t126726[] = {TX(60), L5_58844, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t126725, NM(133), SITE(79347), t126726, uint32_t(3)); }); });
(void)({ const Value t126727 = P15_58840; ({ const Value t126728[] = {L5_58844, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t126727, NM(135), SITE(79348), t126728, uint32_t(4)); }); });
(void)({ const Value t126729 = P15_58840; ({ const Value t126730[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t126729, NM(133), SITE(79349), t126730, uint32_t(3)); }); });
(void)({ const Value t126731 = P15_58840; ({ const Value t126732[] = {({ const Value t126733[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t126733, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t126731, NM(129), SITE(79350), t126732, uint32_t(2)); }); });
(void)({ const Value t126734 = P15_58840; ({ const Value t126735[] = {TX(144), ({ const Value t126736[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t126736, uint32_t(3)); })}; invoke(t126734, NM(133), SITE(79351), t126735, uint32_t(2)); }); });
for (Walk t126737(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t126737.next();) { Value y_58845 = t126737.now();
(void)({ const Value t126738 = P15_58840; ({ const Value t126739[] = {glue({TX(8999), y_58845, TX(9000), y_58845}), Value(0.35), TX(129), Value(0.6)}; invoke(t126738, NM(128), SITE(79352), t126739, uint32_t(4)); }); });
}
(void)({ const Value t126740 = P15_58840; ({ const Value t126741[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t126740, NM(128), SITE(79353), t126741, uint32_t(4)); }); });
(void)({ const Value t126742 = P15_58840; ({ const Value t126743[] = {L5_58844, Value(0.5), TX(123), Value(0.8)}; invoke(t126742, NM(128), SITE(79354), t126743, uint32_t(4)); }); });
(void)({ const Value t126744 = P15_58840; ({ const Value t126745[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t126744, NM(128), SITE(79355), t126745, uint32_t(4)); }); });
(void)({ const Value t126746 = P15_58840; ({ const Value t126747[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t126746, NM(117), SITE(79356), t126747, uint32_t(4)); }); });
(void)({ const Value t126748 = P15_58840; ({ const Value t126749[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t126748, NM(117), SITE(79357), t126749, uint32_t(4)); }); });
(void)({ const Value t126750 = P15_58840; ({ const Value t126751[] = {TX(9005), TX(70)}; invoke(t126750, NM(116), SITE(79358), t126751, uint32_t(2)); }); });
(void)({ const Value t126752 = P15_58840; ({ const Value t126753[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t126752, NM(153), SITE(79359), t126753, uint32_t(5)); }); });
(void)({ const Value t126754 = P15_58840; ({ const Value t126755[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t126754, NM(128), SITE(79360), t126755, uint32_t(4)); }); });
return undefined;
}
// draw 29391
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59050 = c[0]; 
(void)({ const Value t128475 = P15_59050; ({ const Value t128476[] = {({ const Value t128477[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128477, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128475, NM(117), SITE(80053), t128476, uint32_t(4)); }); });
(void)({ const Value t128478 = P15_59050; ({ const Value t128479[] = {({ const Value t128480[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128480, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128478, NM(117), SITE(80054), t128479, uint32_t(4)); }); });
for (Walk t128481(listed({Value(1.0), Value((-1.0))})); t128481.next();) { Value s2_59051 = t128481.now();
{
Value S44_59052 = glue({TX(89), Value((num(s2_59051) * 3.0)), TX(9396), Value((num(s2_59051) * 7.0)), TX(9397), Value((num(s2_59051) * 12.0)), TX(9398), Value((num(s2_59051) * 18.4)), TX(9399), Value((num(s2_59051) * 18.8)), TX(9400), Value((num(s2_59051) * 12.0)), TX(9401), Value((num(s2_59051) * 7.0)), TX(9402), Value((num(s2_59051) * 3.0)), TX(9403)});
(void)({ const Value t128482 = P15_59050; ({ const Value t128483[] = {S44_59052, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128482, NM(116), SITE(80055), t128483, uint32_t(2)); }); });
(void)({ const Value t128484 = P15_59050; ({ const Value t128485[] = {glue({TX(89), Value((num(s2_59051) * 4.0)), TX(9404), Value((num(s2_59051) * 8.0)), TX(9405), Value((num(s2_59051) * 12.0)), TX(9406), Value((num(s2_59051) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128484, NM(117), SITE(80056), t128485, uint32_t(4)); }); });
(void)({ const Value t128486 = P15_59050; ({ const Value t128487[] = {S44_59052, Value(0.3), TX(70), Value(0.7)}; invoke(t128486, NM(117), SITE(80057), t128487, uint32_t(4)); }); });
}
}
(void)({ const Value t128488 = P15_59050; ({ const Value t128489[] = {({ const Value t128490[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128490, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128488, NM(116), SITE(80058), t128489, uint32_t(2)); }); });
(void)({ const Value t128491 = P15_59050; ({ const Value t128492[] = {({ const Value t128493[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128493, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128491, NM(117), SITE(80059), t128492, uint32_t(4)); }); });
(void)({ const Value t128494 = P15_59050; ({ const Value t128495[] = {({ const Value t128496[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128496, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128494, NM(117), SITE(80060), t128495, uint32_t(4)); }); });
(void)({ const Value t128497 = P15_59050; ({ const Value t128498[] = {({ const Value t128499[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128499, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128497, NM(127), SITE(80061), t128498, uint32_t(4)); }); });
return undefined;
}
// cell 31514
Value w8988(const Call& c) { (void)c;     Value t_59605 = c[0]; 
return Value(!truthy(get(t_59605, NM(2532), SITE(81490))));
}
// rear 33385
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60150 = c[0]; 
(void)({ const Value t135319 = P15_60150; ({ const Value t135320[] = {({ const Value t135321[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135321, uint32_t(4)); }), TX(70)}; invoke(t135319, NM(116), SITE(82723), t135320, uint32_t(2)); }); });
(void)({ const Value t135322 = P15_60150; ({ const Value t135323[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135322, NM(150), SITE(82724), t135323, uint32_t(3)); }); });
(void)({ const Value t135324 = P15_60150; ({ const Value t135325[] = {({ const Value t135326[] = {TX(10743)}; call(G.half_737, undefined, t135326, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135324, NM(127), SITE(82725), t135325, uint32_t(4)); }); });
(void)({ const Value t135327 = P15_60150; ({ const Value t135328[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135327, NM(153), SITE(82726), t135328, uint32_t(5)); }); });
(void)({ const Value t135329[] = {P15_60150, ({ const Value t135330[] = {G.E47r_892}; call(G.half_737, undefined, t135330, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135329, uint32_t(6)); });
{
Value q2_60151 = ({ const Value t135331[] = {TX(10744)}; call(G.half_737, undefined, t135331, uint32_t(1)); });
(void)({ const Value t135332 = P15_60150; ({ const Value t135333[] = {q2_60151, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135332, NM(116), SITE(82727), t135333, uint32_t(2)); }); });
(void)({ const Value t135334 = P15_60150; ({ const Value t135335[] = {q2_60151, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135334, NM(127), SITE(82728), t135335, uint32_t(4)); }); });
}
(void)({ const Value t135336 = P15_60150; ({ const Value t135337[] = {({ const Value t135338[] = {TX(10745)}; call(G.half_737, undefined, t135338, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135336, NM(127), SITE(82729), t135337, uint32_t(4)); }); });
(void)({ const Value t135339 = P15_60150; ({ const Value t135340[] = {({ const Value t135341[] = {TX(10746)}; call(G.half_737, undefined, t135341, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135339, NM(116), SITE(82730), t135340, uint32_t(2)); }); });
(void)({ const Value t135342 = P15_60150; ({ const Value t135343[] = {({ const Value t135344[] = {TX(10747)}; call(G.half_737, undefined, t135344, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135342, NM(127), SITE(82731), t135343, uint32_t(4)); }); });
(void)({ const Value t135345 = P15_60150; ({ const Value t135346[] = {({ const Value t135347[] = {TX(10748)}; call(G.shut_739, undefined, t135347, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135345, NM(135), SITE(82732), t135346, uint32_t(4)); }); });
(void)({ const Value t135348 = P15_60150; ({ const Value t135349[] = {({ const Value t135350[] = {TX(10749)}; call(G.run2_740, undefined, t135350, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135348, NM(128), SITE(82733), t135349, uint32_t(4)); }); });
(void)({ const Value t135351 = P15_60150; ({ const Value t135352[] = {({ const Value t135353[] = {TX(10750)}; call(G.half_737, undefined, t135353, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135351, NM(127), SITE(82734), t135352, uint32_t(4)); }); });
for (Walk t135354(listed({Value(89.2), Value(90.6)})); t135354.next();) { Value y_60152 = t135354.now();
(void)({ const Value t135355 = P15_60150; ({ const Value t135356[] = {({ const Value t135357[] = {glue({TX(8485), add(y_60152, Value(0.3)), TX(10751), y_60152, TX(10752), Value((num(y_60152) - 0.3))})}; call(G.arch_738, undefined, t135357, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135355, NM(117), SITE(82735), t135356, uint32_t(4)); }); });
}
(void)({ const Value t135358 = P15_60150; ({ const Value t135359[] = {({ const Value t135360[] = {TX(10753)}; call(G.half_737, undefined, t135360, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135358, NM(127), SITE(82736), t135359, uint32_t(4)); }); });
(void)({ const Value t135361 = P15_60150; ({ const Value t135362[] = {({ const Value t135363[] = {TX(10754)}; call(G.run2_740, undefined, t135363, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135361, NM(117), SITE(82737), t135362, uint32_t(4)); }); });
(void)({ const Value t135364 = P15_60150; ({ const Value t135365[] = {({ const Value t135366[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135366, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135364, NM(129), SITE(82738), t135365, uint32_t(3)); }); });
(void)({ const Value t135367 = P15_60150; ({ const Value t135368[] = {TX(143), ({ const Value t135369[] = {TX(10755)}; call(G.shut_739, undefined, t135369, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135367, NM(133), SITE(82739), t135368, uint32_t(3)); }); });
(void)({ const Value t135370 = P15_60150; ({ const Value t135371[] = {TX(60), ({ const Value t135372[] = {TX(10756)}; call(G.shut_739, undefined, t135372, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135370, NM(133), SITE(82740), t135371, uint32_t(3)); }); });
(void)({ const Value t135373 = P15_60150; ({ const Value t135374[] = {TX(144), ({ const Value t135375[] = {TX(10757)}; call(G.shut_739, undefined, t135375, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135373, NM(133), SITE(82741), t135374, uint32_t(3)); }); });
(void)({ const Value t135376[] = {P15_60150, ({ const Value t135377[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135377, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135376, uint32_t(4)); });
for (Walk t135378(listed({Value(61.6), Value(64.6)})); t135378.next();) { Value y_60153 = t135378.now();
(void)({ const Value t135379 = P15_60150; ({ const Value t135380[] = {glue({TX(7505), y_60153, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135379, NM(128), SITE(82742), t135380, uint32_t(4)); }); });
}
(void)({ const Value t135381 = P15_60150; ({ const Value t135382[] = {({ const Value t135383[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135383, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135381, NM(116), SITE(82743), t135382, uint32_t(3)); }); });
(void)({ const Value t135384 = P15_60150; ({ const Value t135385[] = {({ const Value t135386[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135386, uint32_t(3)); }), TX(70)}; invoke(t135384, NM(116), SITE(82744), t135385, uint32_t(2)); }); });
(void)({ const Value t135387 = P15_60150; ({ const Value t135388[] = {({ const Value t135389[] = {TX(10759)}; call(G.half_737, undefined, t135389, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135387, NM(127), SITE(82745), t135388, uint32_t(4)); }); });
(void)({ const Value t135390 = P15_60150; ({ const Value t135391[] = {({ const Value t135392[] = {TX(10760)}; call(G.half_737, undefined, t135392, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135390, NM(127), SITE(82746), t135391, uint32_t(4)); }); });
(void)({ const Value t135393 = P15_60150; ({ const Value t135394[] = {({ const Value t135395[] = {TX(10759)}; call(G.half_737, undefined, t135395, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135393, NM(117), SITE(82747), t135394, uint32_t(4)); }); });
(void)({ const Value t135396 = P15_60150; ({ const Value t135397[] = {({ const Value t135398[] = {TX(10761)}; call(G.half_737, undefined, t135398, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135396, NM(116), SITE(82748), t135397, uint32_t(3)); }); });
(void)({ const Value t135399 = P15_60150; ({ const Value t135400[] = {({ const Value t135401[] = {TX(10762)}; call(G.half_737, undefined, t135401, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135399, NM(127), SITE(82749), t135400, uint32_t(4)); }); });
(void)({ const Value t135402 = P15_60150; ({ const Value t135403[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135402, NM(136), SITE(82750), t135403, uint32_t(4)); }); });
(void)({ const Value t135404 = P15_60150; ({ const Value t135405[] = {({ const Value t135406[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135406, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135404, NM(129), SITE(82751), t135405, uint32_t(3)); }); });
(void)({ const Value t135407 = P15_60150; ({ const Value t135408[] = {({ const Value t135409[] = {TX(10763)}; call(G.arch_738, undefined, t135409, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135407, NM(117), SITE(82752), t135408, uint32_t(4)); }); });
(void)({ const Value t135410 = P15_60150; ({ const Value t135411[] = {({ const Value t135412[] = {TX(10764)}; call(G.run2_740, undefined, t135412, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135410, NM(128), SITE(82753), t135411, uint32_t(4)); }); });
return undefined;
}
// front 33760
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60204 = c[0]; 
(void)({ const Value t136105 = P15_60204; ({ const Value t136106[] = {({ const Value t136107[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136107, uint32_t(4)); }), TX(70)}; invoke(t136105, NM(116), SITE(82995), t136106, uint32_t(2)); }); });
(void)({ const Value t136108 = P15_60204; ({ const Value t136109[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136108, NM(150), SITE(82996), t136109, uint32_t(3)); }); });
(void)({ const Value t136110[] = {P15_60204, ({ const Value t136111[] = {G.E48f_903}; call(G.half_737, undefined, t136111, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136110, uint32_t(6)); });
(void)({ const Value t136112[] = {P15_60204, ({ const Value t136113[] = {TX(10896)}; call(G.half_737, undefined, t136113, uint32_t(1)); }), ({ const Value t136114[] = {TX(10897)}; call(G.half_737, undefined, t136114, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136112, uint32_t(5)); });
(void)({ const Value t136115 = P15_60204; ({ const Value t136116[] = {({ const Value t136117[] = {TX(10898)}; call(G.run2_740, undefined, t136117, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136115, NM(117), SITE(82997), t136116, uint32_t(4)); }); });
(void)({ const Value t136118 = P15_60204; ({ const Value t136119[] = {({ const Value t136120[] = {TX(10899)}; call(G.run2_740, undefined, t136120, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136118, NM(117), SITE(82998), t136119, uint32_t(4)); }); });
(void)({ const Value t136121 = P15_60204; ({ const Value t136122[] = {({ const Value t136123[] = {TX(10900)}; call(G.half_737, undefined, t136123, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136121, NM(127), SITE(82999), t136122, uint32_t(4)); }); });
(void)({ const Value t136124 = P15_60204; ({ const Value t136125[] = {({ const Value t136126[] = {TX(10901)}; call(G.shut_739, undefined, t136126, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136124, NM(135), SITE(83000), t136125, uint32_t(4)); }); });
(void)({ const Value t136127 = P15_60204; ({ const Value t136128[] = {({ const Value t136129[] = {TX(10902)}; call(G.run2_740, undefined, t136129, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136127, NM(128), SITE(83001), t136128, uint32_t(4)); }); });
(void)({ const Value t136130 = P15_60204; ({ const Value t136131[] = {({ const Value t136132[] = {TX(10903)}; call(G.arch_738, undefined, t136132, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136130, NM(117), SITE(83002), t136131, uint32_t(4)); }); });
(void)({ const Value t136133 = P15_60204; ({ const Value t136134[] = {({ const Value t136135[] = {TX(10904)}; call(G.arch_738, undefined, t136135, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136133, NM(117), SITE(83003), t136134, uint32_t(4)); }); });
if (truthy(({ const Value t136136[] = {P15_60204}; call(G.LIT2_752, undefined, t136136, uint32_t(1)); }))) {
{
(void)({ const Value t136137 = P15_60204; ({ const Value t136138[] = {({ const Value t136139[] = {TX(10905)}; call(G.shut_739, undefined, t136139, uint32_t(1)); }), TX(70)}; invoke(t136137, NM(129), SITE(83004), t136138, uint32_t(2)); }); });
(void)({ const Value t136140 = P15_60204; ({ const Value t136141[] = {({ const Value t136142[] = {TX(10906)}; call(G.shut_739, undefined, t136142, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136140, NM(135), SITE(83005), t136141, uint32_t(4)); }); });
(void)({ const Value t136143 = P15_60204; ({ const Value t136144[] = {TX(117), ({ const Value t136145[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136145, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136143, NM(133), SITE(83006), t136144, uint32_t(3)); }); });
(void)({ const Value t136146 = P15_60204; ({ const Value t136147[] = {({ const Value t136148[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136148, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136146, NM(128), SITE(83007), t136147, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136149 = P15_60204; ({ const Value t136150[] = {({ const Value t136151[] = {TX(10907)}; call(G.run2_740, undefined, t136151, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136149, NM(128), SITE(83008), t136150, uint32_t(4)); }); });
(void)({ Value t136153; t136153 = ({ const Value t136154 = get(get(P15_60204, NM(171), SITE(83009)), NM(742), SITE(83010)); if (t136154.none()) goto L136152; ({ const Value t136155[] = {made(SHAPE(1461), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136154, NM(2), SITE(83011), t136155, uint32_t(1)); }); }); L136152: t136153; });
}
}
(void)({ const Value t136156 = P15_60204; ({ const Value t136157[] = {({ const Value t136158[] = {TX(10908)}; call(G.half_737, undefined, t136158, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136156, NM(127), SITE(83012), t136157, uint32_t(4)); }); });
(void)({ const Value t136159 = P15_60204; ({ const Value t136160[] = {({ const Value t136161[] = {TX(10909)}; call(G.arch_738, undefined, t136161, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136159, NM(117), SITE(83013), t136160, uint32_t(4)); }); });
(void)({ const Value t136162 = P15_60204; ({ const Value t136163[] = {({ const Value t136164[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136164, uint32_t(4)); }), TX(70)}; invoke(t136162, NM(129), SITE(83014), t136163, uint32_t(2)); }); });
(void)({ const Value t136165 = P15_60204; ({ const Value t136166[] = {({ const Value t136167[] = {TX(10910)}; call(G.half_737, undefined, t136167, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136165, NM(127), SITE(83015), t136166, uint32_t(4)); }); });
Value u_60205 = ({ const Value t136168[] = {TX(10911)}; call(G.shut_739, undefined, t136168, uint32_t(1)); });
(void)({ const Value t136169 = P15_60204; ({ const Value t136170[] = {u_60205, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136169, NM(129), SITE(83016), t136170, uint32_t(2)); }); });
(void)({ const Value t136171 = P15_60204; ({ const Value t136172[] = {TX(7020), ({ const Value t136173[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136173, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136171, NM(133), SITE(83017), t136172, uint32_t(3)); }); });
(void)({ const Value t136174 = P15_60204; ({ const Value t136175[] = {TX(143), ({ const Value t136176[] = {TX(10912)}; call(G.shut_739, undefined, t136176, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136174, NM(133), SITE(83018), t136175, uint32_t(3)); }); });
{ double x_60208 = 34.0;
for (; (x_60208 < 65.0); (void)(x_60208 = (x_60208 + 2.2))) {
(void)({ const Value t136178 = P15_60204; ({ const Value t136179[] = {glue({TX(89), Value(x_60208), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136178, NM(128), SITE(83019), t136179, uint32_t(4)); }); });
} }
Value f3_60206 = ({ const Value t136180[] = {TX(10914)}; call(G.shut_739, undefined, t136180, uint32_t(1)); });
(void)({ const Value t136181 = P15_60204; ({ const Value t136182[] = {f3_60206, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136181, NM(129), SITE(83020), t136182, uint32_t(2)); }); });
(void)({ const Value t136183 = P15_60204; ({ const Value t136184[] = {({ const Value t136185[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136185, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136183, NM(129), SITE(83021), t136184, uint32_t(2)); }); });
(void)({ const Value t136186 = P15_60204; ({ const Value t136187[] = {({ const Value t136188[] = {TX(10915)}; call(G.shut_739, undefined, t136188, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136186, NM(129), SITE(83022), t136187, uint32_t(2)); }); });
{ double x_60209 = 50.0;
for (; (x_60209 < 64.0); (void)(x_60209 = (x_60209 + 2.0))) {
(void)({ const Value t136190 = P15_60204; ({ const Value t136191[] = {glue({TX(89), Value(x_60209), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136190, NM(128), SITE(83023), t136191, uint32_t(4)); }); });
} }
(void)({ const Value t136192 = P15_60204; ({ const Value t136193[] = {f3_60206, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136192, NM(135), SITE(83024), t136193, uint32_t(4)); }); });
(void)({ const Value t136194 = P15_60204; ({ const Value t136195[] = {({ const Value t136196[] = {TX(10917)}; call(G.half_737, undefined, t136196, uint32_t(1)); }), TX(70)}; invoke(t136194, NM(116), SITE(83025), t136195, uint32_t(2)); }); });
for (Walk t136197(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136197.next();) { const Value t136198 = listOf(t136197.now()); Value a2_60210 = element(t136198, 0.0); Value b_60211 = element(t136198, 1.0);
{
(void)({ const Value t136199 = P15_60204; ({ const Value t136200[] = {({ const Value t136201[] = {glue({TX(8485), a2_60210, TX(10918), a2_60210, TX(10919), add(a2_60210, Value(0.8)), TX(10920), Value((num(b_60211) - 0.6)), TX(10921), b_60211, TX(8487), b_60211, TX(253)})}; call(G.half_737, undefined, t136201, uint32_t(1)); }), TX(70)}; invoke(t136199, NM(116), SITE(83026), t136200, uint32_t(2)); }); });
for (Walk t136202(listed({Value(10.0), Value(30.0)})); t136202.next();) { Value x_60212 = t136202.now();
(void)({ const Value t136203 = P15_60204; ({ const Value t136204[] = {({ const Value t136205[] = {x_60212, a2_60210, Value(1.4), Value((num(b_60211) - num(a2_60210)))}; call(G.box4_742, undefined, t136205, uint32_t(4)); }), TX(281)}; invoke(t136203, NM(129), SITE(83027), t136204, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136206 = P15_60204; ({ const Value t136207[] = {({ const Value t136208[] = {TX(10922)}; call(G.half_737, undefined, t136208, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136206, NM(127), SITE(83028), t136207, uint32_t(4)); }); });
(void)({ const Value t136209 = P15_60204; ({ const Value t136210[] = {({ const Value t136211[] = {TX(10923)}; call(G.half_737, undefined, t136211, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136209, NM(116), SITE(83029), t136210, uint32_t(3)); }); });
(void)({ const Value t136212 = P15_60204; ({ const Value t136213[] = {({ const Value t136214[] = {TX(10924)}; call(G.half_737, undefined, t136214, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136212, NM(116), SITE(83030), t136213, uint32_t(3)); }); });
for (Walk t136215(listed({Value(10.0), Value(30.0)})); t136215.next();) { Value x_60213 = t136215.now();
for (Walk t136216(listed({Value(17.4), Value(23.4)})); t136216.next();) { Value y_60214 = t136216.now();
(void)({ const Value t136217 = P15_60204; ({ const Value t136218[] = {({ const Value t136219[] = {x_60213, y_60214, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136219, uint32_t(4)); }), TX(281)}; invoke(t136217, NM(129), SITE(83031), t136218, uint32_t(2)); }); });
}
}
Value lip_60207 = ({ const Value t136220[] = {TX(10925)}; call(G.half_737, undefined, t136220, uint32_t(1)); });
(void)({ const Value t136221 = P15_60204; ({ const Value t136222[] = {lip_60207, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136221, NM(116), SITE(83032), t136222, uint32_t(2)); }); });
(void)({ const Value t136223 = P15_60204; ({ const Value t136224[] = {lip_60207, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136223, NM(127), SITE(83033), t136224, uint32_t(4)); }); });
(void)({ const Value t136225 = P15_60204; ({ const Value t136226[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136225, NM(136), SITE(83034), t136226, uint32_t(4)); }); });
(void)({ const Value t136227 = P15_60204; ({ const Value t136228[] = {({ const Value t136229[] = {TX(10926)}; call(G.run2_740, undefined, t136229, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136227, NM(128), SITE(83035), t136228, uint32_t(4)); }); });
return undefined;
}
// function 36363
Value w9286(const Call& c) { (void)c;   const Value r4_61337 = c.fn->held_()[0];  Value q2_61340 = c[0]; Value i_61341 = c[1]; 
return listed({({ Value t140617 = element(r4_61337, 0.0); add(t140617, Value((3.2 * std::cos((num(i_61341) * 0.628))))); }), ({ Value t140618 = element(r4_61337, 1.0); add(t140618, Value((3.2 * std::sin((num(i_61341) * 0.628))))); })});
}
// two4 37403
Value w9343(const Call& c) { (void)c;     Value d_61525 = c[0]; Value t141820 = c[1]; if (t141820.undef()) t141820 = d_61525; Value p_61526 = t141820; Value t141821 = c[2]; if (t141821.undef()) t141821 = Value(object()); Value more8_61527 = t141821; 
return ({ Obj* t141822 = object(4); t141822->put(NM(126), Value(2.0)); t141822->put(NM(550), d_61525); t141822->put(NM(124), p_61526); copyInto(t141822, more8_61527); Value{t141822}; });
}
// one3 37404
Value w9344(const Call& c) { (void)c;     Value d_61528 = c[0]; Value t141823 = c[1]; if (t141823.undef()) t141823 = Value(object()); Value more8_61529 = t141823; 
return ({ Obj* t141824 = object(3); t141824->put(NM(126), Value(1.0)); t141824->put(NM(550), d_61528); copyInto(t141824, more8_61529); Value{t141824}; });
}
// beginPath 38246
Value w9413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1068 = (G.held_1069 = false));
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)({ const Value t142176 = get(G.P_1053, NM(119), SITE(85404)); ({ const Value t142177[] = {self}; invoke(t142176, NM(516), SITE(85405), t142177, uint32_t(1)); }); });
return undefined;
}
// function 38597
Value w9463(const Call& c) { (void)c;   Box* b_61904 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_61903 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_61910 = c[0]; 
return Value((({ Value t142516 = b_61904->v; less(t142516, element(q2_61910, 0.0), 1); }) && ({ Value t142517 = a2_61903->v; less(t142517, element(q2_61910, 1.0), 0); })));
}
// vent5 38988
Value w9516(const Call& c) { Globals& G = *now_; (void)c;     Value l_62214 = c[0]; 
Value was_62215 = G.list3_1111;
(void)(G.list3_1111 = l_62214);
(void)(G.last_1112 = null);
return was_62215;
}
// kindAt 41342
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62997 = c[0]; Value z_62998 = c[1]; Value g_62999 = c[2]; Value G22_63000 = c[3]; 
Value type_63001 = get(({ const Value t144716 = get(K2_62997, NM(500), SITE(87171)); ({ const Value t144717[] = {Value((num(add(g_62999, Value(0.5))) * num(G22_63000)))}; invoke(t144716, NM(480), SITE(87172), t144717, uint32_t(1)); }); }), NM(199), SITE(87173)); Value p_63002 = element(G.PLACES_1232, type_63001);
return (truthy(({ const Value t144722 = p_63002; !truthy(t144722) ? t144722 : ({ const Value t144720 = element(p_63002, 0.0); ({ const Value t144721[] = {z_62998}; invoke(t144720, NM(443), SITE(87175), t144721, uint32_t(1)); }); }); })) ? ({ Value t144718 = get(K2_62997, NM(500), SITE(87174)); Value t144719 = element(p_63002, 0.0); f557(t144718, type_63001, t144719, element(p_63002, 1.0), z_62998, g_62999, G22_63000); }) : null);
}
// function 42241
Value w9775(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63464 = c.fn->held_()[0]; const Value F6_63458 = c.fn->held_()[1]; const Value B14_63453 = c.fn->held_()[2]; const Value u_63497 = c.fn->held_()[3]; const Value hi_63463 = c.fn->held_()[4]; const Value lo_63462 = c.fn->held_()[5];  Value x_63498 = c[0]; Value n3_63499 = c[1]; 
return ({ const Value t145943 = c2_63464; const Value t145944 = element(t145943, (truthy(n3_63499) ? TX(257) : TX(258))); ({ const Value t145945[] = {({ const Value t145946[] = {({ const Value t145947 = F6_63458; ({ const Value t145948[] = {x_63498}; invoke(t145947, NM(477), SITE(87992), t145948, uint32_t(1)); }); }), ({ const Value t145949 = B14_63453; ({ const Value t145950[] = {x_63498}; invoke(t145949, NM(477), SITE(87993), t145950, uint32_t(1)); }); }), u_63497}; call(G.mix3_265, undefined, t145946, uint32_t(3)); }), ({ const Value t145951[] = {({ const Value t145952 = F6_63458; ({ const Value t145953[] = {element(element(hi_63463, n3_63499), 1.0)}; invoke(t145952, NM(560), SITE(87994), t145953, uint32_t(1)); }); }), ({ const Value t145954 = B14_63453; ({ const Value t145955[] = {element(element(lo_63462, n3_63499), 1.0)}; invoke(t145954, NM(560), SITE(87995), t145955, uint32_t(1)); }); }), u_63497}; call(G.mix3_265, undefined, t145951, uint32_t(3)); })}; call(t145944, t145943, t145945, uint32_t(2)); }); });
}
// loop 42647
Value w9833(const Call& c) { (void)c;     Value K2_63778 = c[0]; Value i_63779 = c[1]; Value reach9_63780 = c[2]; Value speed_63781 = c[3]; Value t146779 = c[4]; if (t146779.undef()) t146779 = Value(0.0); Value ph_63782 = t146779; 
double T6_63783 = ((num(reach9_63780) * 2.0) / num(speed_63781)); double u_63784 = Jmod(num(add(Value((num(get(K2_63778, NM(502), SITE(88490))) / T6_63783)), ph_63782)), 2.0); double go4_63785 = ((u_63784 < 1.0) ? u_63784 : (2.0 - u_63784));
return made(SHAPE(1517), {Value((((go4_63785 - 0.5) * 2.0) * num(reach9_63780))), Value(((u_63784 < 1.0) ? 1.0 : (-1.0))), Value(((go4_63785 * num(reach9_63780)) * 2.0))});
}
// h4 45620
double f10014(Value x_65182, double D11_65178, double W9_65179) { 
return ((D11_65178 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_65182)) - W9_65179)) / 130.0) * (D11_65178 + 0.6)));
}
// function 45760
Value w10026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65260 = c[0]; Value i_65261 = c[1]; Value T6_65262 = c[2]; 
Value P15_65263 = f477(K2_65260, T6_65262, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151284 = T6_65262; ({ const Value t151285[] = {Value(1.0)}; invoke(t151284, NM(61), SITE(91556), t151285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65264 = ({ Value t151288 = G.PALE_1379; element(t151288, double(i32((num(({ const Value t151286 = T6_65262; ({ const Value t151287[] = {Value(2.0)}; invoke(t151286, NM(61), SITE(91557), t151287, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_65265 = (less(({ const Value t151289 = T6_65262; ({ const Value t151290[] = {Value(3.0)}; invoke(t151289, NM(61), SITE(91558), t151290, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_1161 : G.SLATE_1160); double w_65266 = (9.0 + (2.0 * num(({ const Value t151291 = T6_65262; ({ const Value t151292[] = {Value(4.0)}; invoke(t151291, NM(61), SITE(91559), t151292, uint32_t(1)); }); })))); bool cap5_65267 = less(({ const Value t151293 = T6_65262; ({ const Value t151294[] = {Value(5.0)}; invoke(t151293, NM(61), SITE(91560), t151294, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t151295 = P15_65263; ({ const Value t151296[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t151297 = T6_65262; ({ const Value t151298[] = {Value(6.0)}; invoke(t151297, NM(61), SITE(91561), t151298, uint32_t(1)); }); }))))), TX(225), Value(Jmod(num(get(i_65261, NM(492), SITE(91562))), 5.0))}; invoke(t151295, NM(574), SITE(91563), t151296, uint32_t(5)); }); });
(void)({ const Value t151299 = P15_65263; ({ const Value t151300[] = {Value(0.0), Value((-0.3)), Value(w_65266), Value(4.4), Value(4.0), wall6_65264, roof6_65265, Value(0.0)}; invoke(t151299, NM(282), SITE(91564), t151300, uint32_t(8)); }); });
(void)({ const Value t151301 = P15_65263; ({ const Value t151302[] = {listed({listed({Value((w_65266 - 0.2)), Value((-0.3))}), listed({Value((w_65266 - 0.2)), Value(3.8)}), listed({Value((w_65266 + 2.4)), Value(3.4)}), listed({Value((w_65266 + 3.0)), Value((-0.3))})}), wall6_65264}; invoke(t151301, NM(562), SITE(91565), t151302, uint32_t(2)); }); });
(void)({ const Value t151303 = P15_65263; ({ const Value t151304[] = {listed({listed({Value((w_65266 - 0.4)), Value(3.7)}), listed({Value((w_65266 - 0.2)), Value(6.6)}), listed({Value((w_65266 + 1.4)), Value(5.4)}), listed({Value((w_65266 + 3.3)), Value(3.2)})}), ({ const Value t151305 = P15_65263; ({ const Value t151306[] = {roof6_65265}; invoke(t151305, NM(565), SITE(91566), t151306, uint32_t(1)); }); })}; invoke(t151303, NM(562), SITE(91567), t151304, uint32_t(2)); }); });
(void)({ const Value t151307 = P15_65263; ({ const Value t151308[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_65264}; invoke(t151307, NM(476), SITE(91568), t151308, uint32_t(5)); }); });
(void)({ const Value t151309 = P15_65263; ({ const Value t151310[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t151309, NM(476), SITE(91569), t151310, uint32_t(6)); }); });
if (cap5_65267) {
(void)({ const Value t151311 = P15_65263; ({ const Value t151312[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t151313 = P15_65263; ({ const Value t151314[] = {G.COPPER2_1376}; invoke(t151313, NM(565), SITE(91570), t151314, uint32_t(1)); }); })}; invoke(t151311, NM(562), SITE(91571), t151312, uint32_t(2)); }); });
} else {
(void)({ const Value t151315 = P15_65263; ({ const Value t151316[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t151317 = P15_65263; ({ const Value t151318[] = {G.SLATE_1160}; invoke(t151317, NM(565), SITE(91572), t151318, uint32_t(1)); }); })}; invoke(t151315, NM(562), SITE(91573), t151316, uint32_t(2)); }); });
}
(void)({ const Value t151319 = P15_65263; ({ const Value t151320[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_65263, NM(190), SITE(91574)), Value(1.0)}; invoke(t151319, NM(210), SITE(91575), t151320, uint32_t(3)); }); });
(void)({ const Value t151321 = P15_65263; ({ const Value t151322[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t151321, NM(562), SITE(91576), t151322, uint32_t(2)); }); });
(void)({ const Value t151323 = P15_65263; ({ const Value t151324[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_65266 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_65261, NM(492), SITE(91577)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151323, NM(569), SITE(91578), t151324, uint32_t(10)); }); });
(void)({ const Value t151325 = P15_65263; ({ const Value t151326[] = {Value((w_65266 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t151327 = T6_65262; ({ const Value t151328[] = {Value(7.0)}; invoke(t151327, NM(61), SITE(91579), t151328, uint32_t(1)); }); }))))), TX(225), Value((2.0 + Jmod(num(get(i_65261, NM(492), SITE(91580))), 3.0)))}; invoke(t151325, NM(574), SITE(91581), t151326, uint32_t(5)); }); });
(void)({ const Value t151329 = P15_65263; ({ const Value t151330[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151329, NM(476), SITE(91582), t151330, uint32_t(6)); }); });
(void)({ const Value t151331 = P15_65263; ({ const Value t151332[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t151331, NM(476), SITE(91583), t151332, uint32_t(6)); }); });
(void)({ const Value t151333 = P15_65263; ({ const Value t151334[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t151333, NM(476), SITE(91584), t151334, uint32_t(6)); }); });
(void)({ const Value t151335 = P15_65263; ({ const Value t151336[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_65266), Value(4.0)}), listed({Value(w_65266), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t151335, NM(567), SITE(91585), t151336, uint32_t(3)); }); });
return undefined;
}
// box 50029
Value w10330(const Call& c) { (void)c;     Value c2_66619 = c[0]; Value a2_66620 = c[1]; Value b_66621 = c[2]; Value y_66622 = c[3]; 
(void)({ const Value t154307 = c2_66619; ({ const Value t154308[] = {a2_66620, add(y_66622, Value(0.1))}; invoke(t154307, NM(326), SITE(93350), t154308, uint32_t(2)); }); });
(void)({ const Value t154309 = c2_66619; ({ const Value t154310[] = {a2_66620, add(y_66622, Value(0.38)), add(a2_66620, Value(0.2)), add(y_66622, Value(0.4))}; invoke(t154309, NM(327), SITE(93351), t154310, uint32_t(4)); }); });
(void)({ const Value t154311 = c2_66619; ({ const Value t154312[] = {Value((num(b_66621) - 0.3)), add(y_66622, Value(0.4))}; invoke(t154311, NM(276), SITE(93352), t154312, uint32_t(2)); }); });
(void)({ const Value t154313 = c2_66619; ({ const Value t154314[] = {add(b_66621, Value(0.2)), add(y_66622, Value(0.34)), add(b_66621, Value(0.3)), add(y_66622, Value(0.1))}; invoke(t154313, NM(327), SITE(93353), t154314, uint32_t(4)); }); });
(void)({ const Value t154315 = c2_66619; invoke(t154315, NM(277), SITE(93354), nullptr, uint32_t(0)); });
return Value(true);
}
// rush 50625
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value o_66674 = c[0]; 
return (equal(get(o_66674, NM(152), SITE(93409)), TX(768)) ? Value(24.0) : add(Value(20.0), ({ Value t154420 = G.PASS2_1616; element(t154420, ({ const Value t154419[] = {o_66674}; call(G.classOf_1615, undefined, t154419, uint32_t(1)); })); })));
}
// function 51826
Value w10453(const Call& c) { (void)c;   const double u_67133 = num(c.fn->held_()[0]);  Value o2_67141 = c[0]; 
(void)({ const double t155707 = Jmax(num(get(o2_67141, NM(440), SITE(94793))), u_67133); set(o2_67141, NM(440), Value(t155707), SITE(94794)); t155707; });
return undefined;
}
// out 52879
Value w10551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_67685 = c[0]; Value t156944 = c[1]; if (t156944.undef()) t156944 = get(get(self, NM(790), SITE(96012)), NM(732), SITE(96013)); Value q2_67686 = t156944; 
double e_67687 = ({ Value t156945 = get(q2_67686, NM(1422), SITE(96014)); (num(t156945) / G.LANE_288); }); double n3_67688 = (num(get(q2_67686, NM(126), SITE(96015))) - 1.0);
return (less(y_67685, Value(n3_67688), 2) ? y_67685 : Value((less(y_67685, Value(((n3_67688 + 1.0) + e_67687)), 3) ? (num(y_67685) - e_67687) : (num(add(y_67685, Value((e_67687 * n3_67688)))) / (1.0 + e_67687)))));
}
// walls 54446
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68385 = c[0]; Value v_68386 = c[1]; Value t159221 = c[2]; if (t159221.undef()) t159221 = ({ const Value t159222 = get(self, NM(4), SITE(98402)); ({ const Value t159223[] = {s2_68385}; invoke(t159222, NM(497), SITE(98403), t159223, uint32_t(1)); }); }); Value q2_68387 = t159221; 
Value W9_68388 = get(self, NM(474), SITE(98404)); double d_68389 = (less(v_68386, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_68390 = (70.0 + (std::fabs(num(v_68386)) * 3.5));
bool near15_68391 = false;
{ double x_68395 = (-80.0);
for (; ((x_68395 <= ahead3_68390) && !near15_68391); (void)(x_68395 = (x_68395 + 10.0))) {
(void)(near15_68391 = !!truthy(get(({ const Value t159225 = W9_68388; ({ const Value t159226[] = {add(s2_68385, Value((d_68389 * x_68395)))}; invoke(t159225, NM(81), SITE(98405), t159226, uint32_t(1)); }); }), NM(720), SITE(98406))));
} }
if (!near15_68391) {
return null;
}
if (truthy(({ const Value t159227 = get(get(self, NM(1512), SITE(98407)), NM(3009), SITE(98408)); truthy(t159227) ? t159227 : get(get(self, NM(1512), SITE(98409)), NM(3029), SITE(98410)); }))) {
return null;
}
Value a2_68392 = ({ const Value t159228[] = {q2_68387}; call(G.nearOf_298, undefined, t159228, uint32_t(1)); }); Value b_68393 = ({ const Value t159229[] = {q2_68387}; call(G.farOf_299, undefined, t159229, uint32_t(1)); });
for (Walk t159230(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68386))), Value((std::fabs(num(v_68386)) * 2.2))})); t159230.next();) { Value x_68396 = t159230.now();
{
Value p_68397 = ({ const Value t159231 = get(self, NM(4), SITE(98411)); ({ const Value t159232[] = {add(s2_68385, Value((d_68389 * num(x_68396))))}; invoke(t159231, NM(497), SITE(98412), t159232, uint32_t(1)); }); });
(void)(a2_68392 = Value(({ Value t159234 = a2_68392; Jmax(num(t159234), num(({ const Value t159233[] = {p_68397}; call(G.nearOf_298, undefined, t159233, uint32_t(1)); }))); })));
(void)(b_68393 = Value(({ Value t159236 = b_68393; Jmin(num(t159236), num(({ const Value t159235[] = {p_68397}; call(G.farOf_299, undefined, t159235, uint32_t(1)); }))); })));
}
}
Value h4_68394 = add(({ const Value t159237[] = {self}; call(G.halfOf_1700, undefined, t159237, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68392)) - num(h4_68394))) / 2.4))), Value(Jmax(0.0, num(({ const Value t159238 = get(self, NM(1512), SITE(98413)); ({ const Value t159239[] = {Value((((num(b_68393) - 30.0) - num(h4_68394)) / 3.7)), q2_68387}; invoke(t159238, NM(143), SITE(98414), t159239, uint32_t(2)); }); }))))});
}
// stays 54834
Value w10705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68563 = c[0]; 
if (truthy(({ const Value t159740 = get(self, NM(1140), SITE(99092)); truthy(t159740) ? t159740 : Value((equal(get(self, NM(1930), SITE(99093)), Value(2.0)) && less(v_68563, Value(1.3), 1))); }))) {
(void)({ const double t159741 = 0.0; set(self, NM(1930), Value(t159741), SITE(99094)); t159741; });
}
return Value(!!truthy(get(self, NM(1930), SITE(99095))));
}
// pick3 56033
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value l_68876 = c[0]; Value u_68877 = c[1]; 
return element(l_68876, ({ const Value t160934[] = {Value((num(lengthOf(l_68876, SITE(100593))) - 1.0)), Value(double(i32((num(u_68877) * num(lengthOf(l_68876, SITE(100594))))) | i32(0.0)))}; call(G.min2_1822, undefined, t160934, uint32_t(2)); }));
}
// function 56141
Value w10774(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68953 = c.fn->held_()[0];  Value X_68979 = c[0]; 
return Value((({ Value t161152 = ({ const Value t161149[] = {({ const Value t161150 = w_68953; ({ const Value t161151[] = {X_68979}; invoke(t161150, NM(497), SITE(100740), t161151, uint32_t(1)); }); })}; call(G.base_295, undefined, t161149, uint32_t(1)); }); (num(t161152) - G.OURS_289); }) - 2.4));
}
// creep 56756
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_69586 = c[0]; 
return made(SHAPE(1736), {Value(0.2), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t162213[] = {Value((num(t_69586) * 5.0))}; call(G.sin3_1842, undefined, t162213, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// function 62229
Value w11209(const Call& c) { (void)c;   const Value k_70546 = c.fn->held_()[0];  Value v_70547 = c[0]; 
return Value((num(v_70547) * num(k_70546)));
}
// L4 69152
Value w11460(const Call& c) { (void)c;     Value r4_71392 = c[0]; Value f3_71393 = c[1]; Value H7_71394 = c[2]; Value T6_71395 = c[3]; Value t168669 = c[4]; if (t168669.undef()) t168669 = Value(0.08); Value g_71396 = t168669; 
return listed({listed({Value((num(r4_71392) - num(g_71396))), H7_71394, T6_71395}), listed({r4_71392, H7_71394, T6_71395}), listed({Value((num(f3_71393) - num(g_71396))), H7_71394, T6_71395}), listed({f3_71393, H7_71394, T6_71395})});
}
// do 69556
static Sleeper g11478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71467 = c[0]; Value t168859 = c[1]; if (t168859.undef()) t168859 = Value(2.0); Value secs2_71468 = t168859; Value t168860 = c[2]; if (t168860.undef()) t168860 = Value(object()); Value o_71469 = t168860; 
if (truthy(({ const bool t168861 = !truthy(get(self, NM(664), SITE(105833))); !t168861 ? Value(t168861) : get(get(self, NM(1083), SITE(105834)), NM(1126), SITE(105835)); }))) {
{
if (truthy(({ const Value t168862 = G.NOAIR_2199; ({ const Value t168863[] = {pose4_71467}; invoke(t168862, NM(84), SITE(105836), t168863, uint32_t(1)); }); }))) {
{
(void)(pose4_71467 = TX(499));
(void)(o_71469 = ({ Obj* t168864 = object(2); copyInto(t168864, o_71469); t168864->put(NM(84), ({ 0.0; undefined; })); Value{t168864}; }));
}
} else {
(void)(pose4_71467 = ({ const Value t168866 = ({ Value t168865 = G.SIP_2200; element(t168865, pose4_71467); }); truthy(t168866) ? t168866 : pose4_71467; }));
}
}
}
const Value t168867 = o_71469; needObject(t168867); Value dir_71470 = get(t168867, NM(370), SITE(105837)); Value t168868 = get(t168867, NM(3), SITE(105838)); if (t168868.undef()) t168868 = Value(90.0); Value most2_71471 = t168868; Value more8_71472 = restOf(t168867, {NM(370), NM(3)});
if ((equal(pose4_71467, TX(1122)) && equal(get(o_71469, NM(84), SITE(105839)), TX(1136)))) {
(void)({ const Value t168869 = get(self, NM(846), SITE(105840)); ({ const Value t168870[] = {TX(4721), Value((-30.0)), self, Value(0.8)}; invoke(t168869, NM(1113), SITE(105841), t168870, uint32_t(4)); }); });
}
if (truthy(dir_71470)) {
(void)({ const Value t168871 = dir_71470; set(self, NM(370), t168871, SITE(105842)); t168871; });
}
if (({ Value t168872 = get(self, NM(361), SITE(105843)); !equal(t168872, pose4_71467); })) {
(void)({ const double t168873 = 0.0; set(self, NM(174), Value(t168873), SITE(105844)); t168873; });
}
(void)({ const Value t168874 = pose4_71467; set(self, NM(361), t168874, SITE(105845)); t168874; });
Value was_71473 = Value(object());
for (Keys t168875(more8_71472); t168875.next();) { Value k_71475 = t168875.now();
{
(void)({ const Value t168876 = element(self, k_71475); put(was_71473, k_71475, t168876); t168876; });
(void)({ const Value t168877 = element(more8_71472, k_71475); put(self, k_71475, t168877); t168877; });
}
}
Value t_71474 = Value(0.0);
while ((equal(Value(kindOf(secs2_71468)), TX(543)) ? (!truthy(call(secs2_71468, undefined, nullptr, uint32_t(0))) && less(t_71474, most2_71471, 0)) : less(t_71474, secs2_71468, 0))) {
(void)(t_71474 = ({ Value t168878 = t_71474; add(t168878, (co_await Rest{undefined})); }));
}
(void)({ const Value t168879 = global(NM(50), SITE(105846)); ({ const Value t168880[] = {self, was_71473}; invoke(t168879, NM(55), SITE(105847), t168880, uint32_t(2)); }); });
if (!truthy(get(o_71469, NM(1123), SITE(105848)))) {
{
(void)({ const Value t168882 = ({ const Value t168881 = get(self, NM(723), SITE(105849)); truthy(t168881) ? t168881 : TX(500); }); set(self, NM(361), t168882, SITE(105850)); t168882; });
(void)({ const double t168883 = 0.0; set(self, NM(174), Value(t168883), SITE(105851)); t168883; });
}
}
co_return undefined;
}
Value w11478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 69725
Value w11494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71531 = restArgs(c, 0); 
if (truthy(({ const bool t169045 = equal(lengthOf(l_71531, SITE(105999)), Value(1.0)); !t169045 ? Value(t169045) : ({ const Value t169043 = global(NM(122), SITE(106000)); ({ const Value t169044[] = {element(l_71531, 0.0)}; invoke(t169043, NM(785), SITE(106001), t169044, uint32_t(1)); }); }); }))) {
(void)(l_71531 = element(l_71531, 0.0));
}
return ({ Value t169048 = l_71531; element(t169048, double(i32(({ Value t169047 = ({ const Value t169046 = self; invoke(t169046, NM(61), SITE(106002), nullptr, uint32_t(0)); }); (num(t169047) * num(lengthOf(l_71531, SITE(106003)))); })) | i32(0.0))); });
}
// function 70273
Value w11582(const Call& c) { (void)c;     Value a2_71784 = c[0]; Value b_71785 = c[1]; 
return Value(({ Value t169987 = element(get(b_71785, NM(140), SITE(106880)), 1.0); (num(t169987) - num(element(get(a2_71784, NM(140), SITE(106881)), 1.0))); }));
}
// function 70550
Value w11637(const Call& c) { (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value x_71965 = c.fn->held_()[3]; const Value m3_71967 = c.fn->held_()[4]; const Value d_71970 = c.fn->held_()[5]; const Value y_71966 = c.fn->held_()[6];  const Value t170422 = listOf(c[0]); Value u_71984 = element(t170422, 0.0); Value v_71985 = element(t170422, 1.0); Value i_71986 = c[1]; 
return ({ const Value t170423 = c2_71969; const Value t170424 = element(t170423, (truthy(i_71986) ? TX(257) : TX(258))); ({ const Value t170425[] = {f11633(u_71984, x_71965, m3_71967, d_71970), Value(f11634(v_71985, y_71966, m3_71967))}; call(t170424, t170423, t170425, uint32_t(2)); }); });
}
// tripod 70637
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72054 = c[0]; Value a2_72055 = c[1]; Value x_72056 = c[2]; Value y_72057 = c[3]; Value m3_72058 = c[4]; Value t_72059 = c[5]; Value line10_72060 = c[6]; 
Value P15_72061 = ({ const Value t170531[] = {K2_72054, a2_72055, x_72056, y_72057, m3_72058, line10_72060}; call(G.pen2_2212, undefined, t170531, uint32_t(6)); });
for (Walk t170532(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t170532.next();) { Value q2_72062 = t170532.now();
(void)({ const Value t170533 = P15_72061; ({ const Value t170534[] = {listed({listed({q2_72062, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t170535[] = {TX(11976)}; call(t_72059, undefined, t170535, uint32_t(1)); }), Value(0.035)}; invoke(t170533, NM(49), SITE(107318), t170534, uint32_t(3)); }); });
}
(void)({ const Value t170536 = P15_72061; ({ const Value t170537[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t170538[] = {TX(11977)}; call(t_72059, undefined, t170538, uint32_t(1)); })}; invoke(t170536, NM(476), SITE(107319), t170537, uint32_t(5)); }); });
(void)({ const Value t170539 = P15_72061; ({ const Value t170540[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t170541[] = {TX(11978)}; call(t_72059, undefined, t170541, uint32_t(1)); })}; invoke(t170539, NM(476), SITE(107320), t170540, uint32_t(5)); }); });
return undefined;
}
// ball 70729
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72221 = c[0]; Value a2_72222 = c[1]; Value x_72223 = c[2]; Value y_72224 = c[3]; Value m3_72225 = c[4]; Value t_72226 = c[5]; Value line10_72227 = c[6]; 
return ({ const Value t170709 = ({ const Value t170708[] = {K2_72221, a2_72222, x_72223, y_72224, m3_72225, line10_72227}; call(G.pen2_2212, undefined, t170708, uint32_t(6)); }); ({ const Value t170710[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t170711[] = {({ const Value t170712 = get(a2_72222, NM(512), SITE(107389)); truthy(t170712) ? t170712 : TX(519); })}; call(t_72226, undefined, t170711, uint32_t(1)); })}; invoke(t170709, NM(349), SITE(107390), t170710, uint32_t(4)); }); });
}
// function 73107
Value w11870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73138 = c.fn->held_()[0]; const Value ph_73135 = c.fn->held_()[1]; const Value C7_73139 = c.fn->held_()[2]; const Value P15_73137 = c.fn->held_()[3]; const double turn8_73140 = num(c.fn->held_()[4]); const Value W9_73133 = c.fn->held_()[5];  Value x_73142 = c[0]; Value y_73143 = c[1]; 
Value m3_73144 = ({ const Value t172641[] = {add(Value((num(x_73142) * 0.4)), s2_73138), Value(({ double t172642 = (num(y_73143) * 0.4); (t172642 + (num(ph_73135) * 0.01)); }))}; call(G.fb_2264, undefined, t172641, uint32_t(2)); }); Value f3_73145 = ({ const Value t172643[] = {Value((num(x_73142) * 1.3)), add(Value((num(y_73143) * 1.3)), s2_73138)}; call(G.fb_2264, undefined, t172643, uint32_t(2)); }); Value f22_73146 = ({ const Value t172644[] = {Value((num(x_73142) * 3.2)), add(Value((num(y_73143) * 3.2)), s2_73138)}; call(G.fb_2264, undefined, t172644, uint32_t(2)); });
Value X_73147 = add(x_73142, Value((0.03 * num(m3_73144)))); Value Y_73148 = add(y_73143, Value((0.015 * num(f3_73145))));
for (Walk t172645(C7_73139); t172645.next();) { const Value t172646 = listOf(t172645.now()); Value cx_73152 = element(t172646, 0.0); Value cy_73153 = element(t172646, 1.0); Value k_73154 = element(t172646, 2.0);
{
double dx_73155 = (num(X_73147) - num(cx_73152)); double dy_73156 = ((num(Y_73148) - num(cy_73153)) * 1.1); double d2_73157 = (((dx_73155 * dx_73155) + (dy_73156 * dy_73156)) / (((num(P15_73137) * num(P15_73137)) * 0.1) * num(k_73154)));
if ((d2_73157 < 6.0)) {
{
double a2_73158 = (((-turn8_73140) * num(k_73154)) * std::exp((-d2_73157))); double ca_73159 = std::cos(a2_73158); double sa_73160 = std::sin(a2_73158);
(void)(X_73147 = Value((num(add(cx_73152, Value((dx_73155 * ca_73159)))) - (dy_73156 * sa_73160))));
(void)(Y_73148 = add(cy_73153, Value((((dx_73155 * sa_73160) + (dy_73156 * ca_73159)) / 1.1))));
}
}
}
}
Value e_73149 = ({ const Value t172647[] = {Value(({ double t172648 = Jmin(num(x_73142), (num(W9_73133) - num(x_73142))); (t172648 / (num(W9_73133) * 0.2)); }))}; call(G.clamp4_264, undefined, t172647, uint32_t(1)); }); double d_73150 = ({ double t172651 = ({ double t172650 = (({ double t172649 = (0.54 + (0.05 * num(m3_73144))); (t172649 - num(Y_73148)); }) * 5.0); (t172650 + (0.35 * num(f3_73145))); }); (t172651 + (0.2 * num(f22_73146))); }); double b_73151 = ({ double t172652 = (0.2 + (0.08 * num(m3_73144))); (t172652 + (0.03 * num(f3_73145))); });
(void)(G.A_2266 = Value(({ double t172659 = ({ double t172657 = ({ Value t172655 = ({ const Value t172653[] = {Value(d_73150), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t172653, uint32_t(3)); }); (num(t172655) * num(({ const Value t172654[] = {y_73143, Value((b_73151 - 0.07)), Value((b_73151 + 0.09))}; call(G.ease_267, undefined, t172654, uint32_t(3)); }))); }); (t172657 * num(({ const Value t172656[] = {e_73149}; call(G.S11_2255, undefined, t172656, uint32_t(1)); }))); }); (t172659 * num(({ const Value t172658[] = {Value((0.95 + (0.5 * num(m3_73144))))}; call(G.clamp4_264, undefined, t172658, uint32_t(1)); }))); })));
(void)(G.H3_2267 = Value(({ double t172663 = ({ double t172661 = (0.1 * num(({ const Value t172660[] = {Value(d_73150), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t172660, uint32_t(3)); }))); (t172661 + (0.02 * num(f3_73145))); }); (t172663 + (0.012 * num(({ const Value t172662[] = {Value((num(x_73142) * 0.8)), Value((num(y_73143) * 0.8))}; call(G.wo_2265, undefined, t172662, uint32_t(2)); })))); })));
(void)(G.O_2268 = ({ const Value t172664[] = {Value(({ double t172666 = (0.62 - (1.0 * (num(y_73143) - 0.2))); (t172666 + (0.22 * num(({ const Value t172665[] = {Value(d_73150), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t172665, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t172664, uint32_t(1)); }));
return undefined;
}
// hook 73147
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73194 = c[0]; Value seed2_73195 = c[1]; Value ph_73196 = c[2]; 
Value r4_73197 = ({ const Value t172700[] = {seed2_73195, Value(19.0)}; call(G.dice3_2270, undefined, t172700, uint32_t(2)); }); Value l_73198 = Value(array()); double n3_73199 = Jround(((num(W9_73194) * 1.6) + 1.5)); double d_73200 = ({ call(r4_73197, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_73201 = 0.0;
for (; (i_73201 < n3_73199); (i_73201 = (i_73201 + 1.0))) {
{
Value L5_73202 = ({ const Value t172702[] = {Value(0.5), Value(1.05)}; call(r4_73197, undefined, t172702, uint32_t(2)); }); double hx7_73203 = (num(W9_73194) * (0.1 + ((0.62 * num(({ double t172704 = i_73201; add(Value(t172704), ({ const Value t172703[] = {Value(0.1), Value(0.9)}; call(r4_73197, undefined, t172703, uint32_t(2)); })); }))) / n3_73199)));
(void)({ const Value t172705 = l_73198; ({ const Value t172706[] = {listed({Value(((d_73200 > 0.0) ? hx7_73203 : (num(W9_73194) - hx7_73203))), ({ const Value t172707[] = {Value(0.52), Value(0.82)}; call(r4_73197, undefined, t172707, uint32_t(2)); }), L5_73202, Value(({ Value t172709 = ({ const Value t172708[] = {Value(0.26), Value(0.44)}; call(r4_73197, undefined, t172708, uint32_t(2)); }); (num(t172709) * (0.5 + (0.5 * num(L5_73202)))); })), ({ const Value t172710[] = {Value(0.045), Value(0.085)}; call(r4_73197, undefined, t172710, uint32_t(2)); }), ({ const Value t172711[] = {Value(0.0), Value(9.0)}; call(r4_73197, undefined, t172711, uint32_t(2)); }), ({ const Value t172712[] = {Value(0.7), Value(1.0)}; call(r4_73197, undefined, t172712, uint32_t(2)); })})}; invoke(t172705, NM(2), SITE(108523), t172706, uint32_t(1)); }); });
}
} }
return Value(function(w11874, "", 2, {l_73198, ph_73196, Value(d_73200)}, 2));
}
// dry 75426
Value w11998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73973 = get(self, NM(1286), SITE(110259));
return Value((!truthy(o_73973) || !(((((less(get(o_73973, NM(489), SITE(110260)), Value(0.02), 1) || less(get(o_73973, NM(754), SITE(110261)), Value(0.05), 1)) || less(get(o_73973, NM(1385), SITE(110262)), Value(0.02), 1)) || less(get(o_73973, NM(3171), SITE(110263)), Value(0.02), 1)) || less(get(o_73973, NM(1368), SITE(110264)), Value(0.02), 1)) || less(get(o_73973, NM(1278), SITE(110265)), Value(0.1), 1))));
}
// function 76067
Value w12051(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74176 = c.fn->held_()[0]; const Value h4_74175 = c.fn->held_()[1]; const Value X_74206 = c.fn->held_()[2]; const Value c2_74168 = c.fn->held_()[3]; const double side8_74186 = num(c.fn->held_()[4]); const Value P15_74173 = c.fn->held_()[5];   
Value f3_74207 = ({ const Value t175554[] = {st6_74176, Value((0.24 + (0.08 * num(({ const Value t175555[] = {add(Value(30.0), X_74206)}; call(h4_74175, undefined, t175555, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t175556[] = {add(Value(30.0), X_74206)}; call(h4_74175, undefined, t175556, uint32_t(1)); })))))}; call(G.ease_267, undefined, t175554, uint32_t(3)); });
(void)({ const Value t175557 = c2_74168; ({ const Value t175558[] = {Value(((side8_74186 * num(f3_74207)) * 1.5))}; invoke(t175557, NM(279), SITE(110854), t175558, uint32_t(1)); }); });
(void)({ const Value t175559 = c2_74168; ({ const Value t175560[] = {Value(0.0), Value((num(f3_74207) * 0.2))}; invoke(t175559, NM(187), SITE(110855), t175560, uint32_t(2)); }); });
(void)({ const Value t175561 = c2_74168; ({ const Value t175562[] = {Value((less(X_74206, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t175561, NM(188), SITE(110856), t175562, uint32_t(2)); }); });
(void)({ const Value t175563 = self; ({ const Value t175564[] = {c2_74168, ({ const Value t175565[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74173, undefined, t175565, uint32_t(1)); }), Value(0.0)}; invoke(t175563, NM(801), SITE(110857), t175564, uint32_t(3)); }); });
return undefined;
}
// function 79561
Value w12367(const Call& c) { (void)c;     Value q2_76156 = c[0]; Value i_76157 = c[1]; 
return Value(Jmin(255.0, (num(q2_76156) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76157)))));
}
// cloud 79570
Value w12368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76160 = c[0]; 
const Value t179793 = K2_76160; needObject(t179793); Value L5_76161 = get(t179793, NM(207), SITE(113917)); Value mixc18_76162 = get(t179793, NM(556), SITE(113918)); Value world_76163 = get(t179793, NM(500), SITE(113919)); Value S44_76164 = get(world_76163, NM(1902), SITE(113920)); Value t_76165 = get(S44_76164, NM(168), SITE(113921)); bool salt_76166 = equal(get(S44_76164, NM(749), SITE(113922)), TX(2605)); Value c2_76167 = ({ const Value t179794[] = {({ const Value t179795 = L5_76161; ({ const Value t179796[] = {(salt_76166 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t179797 = t_76165; ({ const Value t179798[] = {Value(function(w12369, "", 2, {}, 2))}; invoke(t179797, NM(16), SITE(113923), t179798, uint32_t(1)); }); }))}; invoke(t179795, NM(193), SITE(113924), t179796, uint32_t(1)); }); }), get(L5_76161, NM(579), SITE(113925)), Value((salt_76166 ? 0.06 : 0.08))}; call(mixc18_76162, undefined, t179794, uint32_t(3)); });
return ({ const Value t179799[] = {c2_76167, ({ const Value t179800 = t_76165; ({ const Value t179801[] = {Value(function(w12370, "", 1, {}, 2))}; invoke(t179800, NM(16), SITE(113926), t179801, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76161, NM(65), SITE(113927)))))}; call(mixc18_76162, undefined, t179799, uint32_t(3)); });
}
// tintOf 80317
Value w12401(const Call& c) { (void)c;     Value a2_76340 = c[0]; Value b_76341 = c[1]; Value k_76342 = c[2]; 
double l_76343 = Jpow(({ double t180016 = (0.75 + (0.3963377774 * num(a2_76340))); (t180016 + (0.2158037573 * num(b_76341))); }), 3.0); double m3_76344 = Jpow(({ double t180017 = (0.75 - (0.1055613458 * num(a2_76340))); (t180017 - (0.0638541728 * num(b_76341))); }), 3.0); double s2_76345 = Jpow(({ double t180018 = (0.75 - (0.0894841775 * num(a2_76340))); (t180018 - (1.291485548 * num(b_76341))); }), 3.0); double r4_76346 = Jmax(0.02, (((4.0767416621 * l_76343) - (3.3077115913 * m3_76344)) + (0.2309699292 * s2_76345))); double g_76347 = Jmax(0.02, ((((-1.2684380046) * l_76343) + (2.6097574011 * m3_76344)) - (0.3413193965 * s2_76345))); double c2_76348 = Jmax(0.02, ((((-0.0041960863) * l_76343) - (0.7034186147 * m3_76344)) + (1.707614701 * s2_76345))); double y_76349 = (((0.2126 * r4_76346) + (0.7152 * g_76347)) + (0.0722 * c2_76348));
return listed({Value(Jpow((r4_76346 / y_76349), num(k_76342))), Value(Jpow((g_76347 / y_76349), num(k_76342))), Value(Jpow((c2_76348 / y_76349), num(k_76342)))});
}
// function 80887
Value w12430(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76452 = c.fn->held_()[0];  Value p_76453 = c[0]; 
return ({ Obj* t180265 = object(2); copyInto(t180265, p_76453); t180265->put(NM(608), add(view10_76452, ({ const Value t180266[] = {Value((num(get(p_76453, NM(608), SITE(114193))) - num(view10_76452)))}; call(G.squeeze_2604, undefined, t180266, uint32_t(1)); }))); Value{t180265}; });
}
// lean 81255
Value w12447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76513 = c[0]; Value z_76514 = c[1]; Value side8_76515 = c[2]; 
double k_76516 = ((num(({ const Value t180434[] = {Value(double(i32(num(get(b_76513, NM(103), SITE(114363)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t180434, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76517 = ((less(z_76514, Value(56.0), 1) && !truthy(get(b_76513, NM(137), SITE(114366)))) ? ({ double t180438 = ({ double t180436 = Jmin(70.0, (num(get(b_76513, NM(85), SITE(114364))) * 0.3)); (t180436 * num(({ const Value t180435[] = {z_76514, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t180435, uint32_t(3)); }))); }); (t180438 * num(({ const Value t180437[] = {Value(double(i32(num(get(b_76513, NM(103), SITE(114365)))) | i32(0.0))), Value((less(side8_76515, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76514) / 130.0))}; call(G.noise_269, undefined, t180437, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76515) ? ({ double t180439 = ((-num(side8_76515)) * k_76516); (t180439 * num((less(z_76514, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76514) - 30.0)) * 53.0) / 23.0)) : z_76514))); }) : (less(z_76514, Value((G.FAR5_2628 + 2.0)), 1) ? (num(z_76514) * k_76516) : 0.0)) + bow4_76517));
}
// spotOf 81780
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value w_76939 = c[0]; Value s2_76940 = c[1]; Value t_76941 = c[2]; Value d_76942 = c[3]; Value el2_76943 = c[4]; Value here3_76944 = c[5]; 
Value a2_76945 = ({ Value t181222; t181222 = ({ const Value t181224 = get(({ const Value t181223[] = {w_76939}; call(G.heavenOf_2335, undefined, t181223, uint32_t(1)); }), NM(329), SITE(114824)); if (t181224.none()) goto L181221; get(t181224, NM(60), SITE(114825)); }); L181221: t181222; });
if (truthy(({ const Value t181226 = ({ const bool t181225 = !truthy(a2_76945); t181225 ? Value(t181225) : get(get(w_76939, NM(104), SITE(114826)), NM(1064), SITE(114827)); }); truthy(t181226) ? t181226 : Value(less(el2_76943, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_76946 = ({ const Value t181227[] = {Value(({ const double t181230 = ({ Value t181228 = get(a2_76945, NM(417), SITE(114828)); Value t181229 = get(a2_76945, NM(275), SITE(114829)); Jmax(Jmax(num(t181228), num(t181229)), (0.8 * num(get(a2_76945, NM(1267), SITE(114830))))); }); truthy(t181230) ? t181230 : 0.0; }))}; call(G.clamp4_264, undefined, t181227, uint32_t(1)); }); double back6_76947 = ({ Value t181233 = ({ const Value t181231[] = {Value((-std::cos(num(d_76942)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181231, uint32_t(3)); }); Jmax(Jmax(num(t181233), (0.85 * num(({ const Value t181232[] = {el2_76943, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181232, uint32_t(3)); })))), 0.55); });
return Value(({ double t181242 = ({ double t181239 = ({ double t181235 = (num(dark5_76946) * back6_76947); (t181235 * num(({ const Value t181234[] = {el2_76943, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181234, uint32_t(3)); }))); }); (t181239 * num(({ const Value t181236[] = {({ const Value t181237[] = {get(w_76939, NM(492), SITE(114831)), Value(884.0), Value(({ double t181238 = (num(s2_76940) / 7000.0); (t181238 + (num(t_76941) * 0.8)); }))}; call(G.noise_269, undefined, t181237, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181236, uint32_t(3)); }))); }); (t181242 * (1.0 - num(({ const Value t181240[] = {({ const Value t181241 = get(here3_76944, NM(489), SITE(114832)); truthy(t181241) ? t181241 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181240, uint32_t(3)); })))); }));
}
// icefall 87229
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77313 = c[0]; Value i_77314 = c[1]; Value T6_77315 = c[2]; 
Value g_77316 = ({ const Value t182211 = K2_77313; ({ const Value t182212[] = {Value(0.34), get(T6_77315, NM(302), SITE(115394))}; invoke(t182211, NM(34), SITE(115395), t182212, uint32_t(2)); }); }); Value P15_77317 = f477(K2_77313, T6_77315, made(SHAPE(1565), {g_77316, Value((less(({ const Value t182213 = T6_77315; ({ const Value t182214[] = {Value(1.0)}; invoke(t182213, NM(61), SITE(115396), t182214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182215 = K2_77313; needObject(t182215); Value c2_77318 = get(t182215, NM(186), SITE(115397)); Value css12_77319 = get(t182215, NM(555), SITE(115398)); Value mixc18_77320 = get(t182215, NM(556), SITE(115399)); Value L5_77321 = get(t182215, NM(207), SITE(115400)); double w_77322 = 330.0; double h4_77323 = 190.0; Value ice_77324 = ({ const Value t182216 = L5_77321; ({ const Value t182217[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182216, NM(193), SITE(115401), t182217, uint32_t(1)); }); }); Value snow2_77325 = ({ const Value t182218[] = {({ const Value t182219 = K2_77313; ({ const Value t182220[] = {get(i_77314, NM(493), SITE(115402)), ({ const Value t182221 = K2_77313; ({ const Value t182222[] = {({ const Value t182223 = L5_77321; ({ const Value t182224[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182223, NM(193), SITE(115403), t182224, uint32_t(1)); }); }), Value(1.0)}; invoke(t182221, NM(584), SITE(115404), t182222, uint32_t(2)); }); })}; invoke(t182219, NM(372), SITE(115405), t182220, uint32_t(2)); }); })}; call(css12_77319, undefined, t182218, uint32_t(1)); }); Value firn_77326 = listed({listed({Value((-250.0)), Value((h4_77323 - 60.0))}), listed({Value((-196.0)), Value((h4_77323 + 40.0))}), listed({Value((-150.0)), Value((h4_77323 + 66.0))}), listed({Value((-104.0)), Value((h4_77323 + 118.0))}), listed({Value((-64.0)), Value((h4_77323 + 128.0))}), listed({Value((-22.0)), Value((h4_77323 + 172.0))}), listed({Value(16.0), Value((h4_77323 + 146.0))}), listed({Value(58.0), Value((h4_77323 + 134.0))}), listed({Value(104.0), Value((h4_77323 + 92.0))}), listed({Value(160.0), Value((h4_77323 + 70.0))}), listed({Value(214.0), Value((h4_77323 + 22.0))}), listed({Value(250.0), Value((h4_77323 - 60.0))})});
(void)({ const Value t182225 = P15_77317; ({ const Value t182226[] = {firn_77326, snow2_77325}; invoke(t182225, NM(562), SITE(115406), t182226, uint32_t(2)); }); });
(void)({ const Value t182227 = P15_77317; ({ const Value t182228[] = {listed({listed({Value((-22.0)), Value((h4_77323 + 172.0))}), listed({Value(16.0), Value((h4_77323 + 146.0))}), listed({Value(58.0), Value((h4_77323 + 134.0))}), listed({Value(104.0), Value((h4_77323 + 92.0))}), listed({Value(160.0), Value((h4_77323 + 70.0))}), listed({Value(214.0), Value((h4_77323 + 22.0))}), listed({Value(250.0), Value((h4_77323 - 60.0))}), listed({Value(60.0), Value((h4_77323 - 40.0))}), listed({Value(34.0), Value((h4_77323 + 60.0))}), listed({Value((-4.0)), Value((h4_77323 + 108.0))})}), Value(0.1)}; invoke(t182227, NM(215), SITE(115407), t182228, uint32_t(2)); }); });
for (Walk t182229(listed({Value((-1.0)), Value(1.0)})); t182229.next();) { Value d_77329 = t182229.now();
{
Value at19_77330 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77323 + 4.0))}), listed({Value(150.0), Value(((h4_77323 + 46.0) + (30.0 * num(({ const Value t182230 = T6_77315; ({ const Value t182231[] = {Value(3.0), d_77329}; invoke(t182230, NM(61), SITE(115408), t182231, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77323 + 14.0))}), listed({Value(236.0), Value((h4_77323 + (34.0 * num(({ const Value t182232 = T6_77315; ({ const Value t182233[] = {Value(4.0), d_77329}; invoke(t182232, NM(61), SITE(115409), t182233, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77323 * 0.74))}), listed({Value(360.0), Value((h4_77323 * 0.56))}), listed({Value(430.0), Value((h4_77323 * 0.3))}), listed({Value(520.0), Value((h4_77323 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77331 = Value(array());
(void)({ const Value t182234 = at19_77330; ({ const Value t182235[] = {Value(function(w12560, "", 2, {at19_77330, l_77331, d_77329, i_77314}, 2))}; invoke(t182234, NM(21), SITE(115410), t182235, uint32_t(1)); }); });
(void)({ const Value t182236 = P15_77317; ({ const Value t182237[] = {l_77331, ({ const Value t182238 = K2_77313; ({ const Value t182239[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182238, NM(584), SITE(115411), t182239, uint32_t(2)); }); })}; invoke(t182236, NM(562), SITE(115412), t182237, uint32_t(2)); }); });
Value top3_77332 = ({ const Value t182240 = l_77331; ({ const Value t182241[] = {Value(14.0), Value(34.0)}; invoke(t182240, NM(74), SITE(115413), t182241, uint32_t(2)); }); });
(void)({ const Value t182242 = P15_77317; ({ const Value t182243[] = {({ Arr* t182244 = array(4); spread(t182244, ({ const Value t182245 = top3_77332; ({ const Value t182246[] = {Value(function(w12561, "", 1, {}, 2))}; invoke(t182245, NM(16), SITE(115414), t182246, uint32_t(1)); }); })); t182244->push(listed({Value((num(d_77329) * 470.0)), Value((-30.0))})); t182244->push(listed({Value((num(d_77329) * (less(d_77329, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182244->push(listed({Value((num(d_77329) * 176.0)), Value(100.0)})); Value{t182244}; }), Value(0.13)}; invoke(t182242, NM(215), SITE(115415), t182243, uint32_t(2)); }); });
Value cap5_77333 = ({ const Value t182247 = l_77331; ({ const Value t182248[] = {Value(16.0), Value(48.0)}; invoke(t182247, NM(74), SITE(115416), t182248, uint32_t(2)); }); }); double deep4_77334 = (12.0 + (52.0 * num(get(K2_77313, NM(613), SITE(115417)))));
(void)({ const Value t182249 = P15_77317; ({ const Value t182250[] = {({ Arr* t182251 = array(2); spread(t182251, cap5_77333); spread(t182251, ({ const Value t182254 = ({ const Value t182253 = ({ const Value t182252 = cap5_77333; invoke(t182252, NM(74), SITE(115418), nullptr, uint32_t(0)); }); invoke(t182253, NM(59), SITE(115419), nullptr, uint32_t(0)); }); ({ const Value t182255[] = {Value(function(w12562, "", 2, {d_77329, i_77314, Value(deep4_77334), Value(h4_77323)}, 2))}; invoke(t182254, NM(16), SITE(115420), t182255, uint32_t(1)); }); })); Value{t182251}; }), snow2_77325, Value(false)}; invoke(t182249, NM(562), SITE(115421), t182250, uint32_t(3)); }); });
Value v_77335 = Value(array()); Value s__77336 = Value(array());
{ double e_77349 = 0.0;
for (; (e_77349 < 16.0); (e_77349 = (e_77349 + 1.0))) {
{
double x_77350 = (130.0 + (330.0 * num(({ const Value t182257[] = {get(i_77314, NM(492), SITE(115422)), Value(e_77349), add(d_77329, Value(3.0))}; call(G.hash_268, undefined, t182257, uint32_t(3)); })))); double y_77351 = ({ Value t182260 = ({ const Value t182258[] = {Value((h4_77323 * 0.95)), Value(26.0), Value(((x_77350 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t182258, uint32_t(3)); }); (num(t182260) * (0.4 + (0.55 * num(({ const Value t182259[] = {get(i_77314, NM(492), SITE(115423)), Value(e_77349), add(d_77329, Value(4.0))}; call(G.hash_268, undefined, t182259, uint32_t(3)); }))))); });
(void)({ const Value t182261 = v_77335; ({ const Value t182262[] = {listed({listed({Value((num(d_77329) * x_77350)), Value(y_77351)}), listed({Value((num(d_77329) * (x_77350 + 7.0))), Value((y_77351 - 22.0))})})}; invoke(t182261, NM(2), SITE(115424), t182262, uint32_t(1)); }); });
if ((e_77349 < 11.0)) {
(void)({ const Value t182263 = s__77336; ({ const Value t182264[] = {listed({Value((num(d_77329) * x_77350)), Value(y_77351)})}; invoke(t182263, NM(2), SITE(115425), t182264, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182265 = P15_77317; ({ const Value t182266[] = {v_77335, ({ const Value t182267[] = {G.BLACK3_1158, Value(0.3)}; call(css12_77319, undefined, t182267, uint32_t(2)); }), Value(0.8)}; invoke(t182265, NM(210), SITE(115426), t182266, uint32_t(3)); }); });
for (Walk t182268(s__77336); t182268.next();) { const Value t182269 = listOf(t182268.now()); Value x_77352 = element(t182269, 0.0); Value y_77353 = element(t182269, 1.0);
{
double k_77354 = ({ double t182271 = (0.7 + (0.9 * num(({ const Value t182270[] = {get(i_77314, NM(492), SITE(115427)), Value(double(i32(num(x_77352)) | i32(0.0)))}; call(G.hash_268, undefined, t182270, uint32_t(2)); })))); (t182271 * (1.0 + (0.8 * num(get(K2_77313, NM(613), SITE(115428)))))); });
(void)({ const Value t182272 = P15_77317; ({ const Value t182273[] = {listed({listed({Value((num(x_77352) - ((num(d_77329) * 15.0) * k_77354))), add(y_77353, Value((11.0 * k_77354)))}), listed({Value((num(x_77352) - ((num(d_77329) * 2.0) * k_77354))), add(y_77353, Value((9.0 * k_77354)))}), listed({add(x_77352, Value(((num(d_77329) * 13.0) * k_77354))), Value((num(y_77353) - (3.0 * k_77354)))}), listed({add(x_77352, Value(((num(d_77329) * 7.0) * k_77354))), Value((num(y_77353) - (3.5 * k_77354)))}), listed({Value((num(x_77352) - ((num(d_77329) * 4.0) * k_77354))), add(y_77353, Value((4.0 * k_77354)))})}), snow2_77325, Value(false)}; invoke(t182272, NM(562), SITE(115429), t182273, uint32_t(3)); }); });
}
}
}
}
Value I2_77327 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77323 + 6.0))}), listed({Value((-96.0)), Value((h4_77323 + 20.0))}), listed({Value((-50.0)), Value((h4_77323 + 31.0))}), listed({Value(10.0), Value((h4_77323 + 27.0))}), listed({Value(64.0), Value((h4_77323 + 33.0))}), listed({Value(104.0), Value((h4_77323 + 18.0))}), listed({Value(130.0), Value((h4_77323 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t182274 = P15_77317; ({ const Value t182275[] = {I2_77327}; invoke(t182274, NM(314), SITE(115430), t182275, uint32_t(1)); }); });
Value G22_77328 = ({ const Value t182276 = c2_77318; ({ const Value t182277[] = {Value(0.0), ({ const Value t182278 = P15_77317; ({ const Value t182279[] = {Value((h4_77323 + 20.0))}; invoke(t182278, NM(560), SITE(115431), t182279, uint32_t(1)); }); }), Value(0.0), ({ const Value t182280 = P15_77317; ({ const Value t182281[] = {Value((-8.0))}; invoke(t182280, NM(560), SITE(115432), t182281, uint32_t(1)); }); })}; invoke(t182276, NM(301), SITE(115433), t182277, uint32_t(4)); }); });
(void)({ const Value t182282 = G22_77328; ({ const Value t182283[] = {Value(0.0), ({ const Value t182284[] = {({ const Value t182285 = K2_77313; ({ const Value t182286[] = {({ const Value t182287[] = {ice_77324, ({ const Value t182288 = get(L5_77321, NM(57), SITE(115434)); truthy(t182288) ? t182288 : get(L5_77321, NM(579), SITE(115435)); }), Value(0.28)}; call(mixc18_77320, undefined, t182287, uint32_t(3)); }), Value(0.8)}; invoke(t182285, NM(584), SITE(115436), t182286, uint32_t(2)); }); })}; call(css12_77319, undefined, t182284, uint32_t(1)); })}; invoke(t182282, NM(45), SITE(115437), t182283, uint32_t(2)); }); });
(void)({ const Value t182289 = G22_77328; ({ const Value t182290[] = {Value(0.6), ({ const Value t182291[] = {({ const Value t182292 = K2_77313; ({ const Value t182293[] = {({ const Value t182294[] = {({ const Value t182295 = L5_77321; ({ const Value t182296[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t182295, NM(193), SITE(115438), t182296, uint32_t(1)); }); }), get(L5_77321, NM(579), SITE(115439)), Value(0.16)}; call(mixc18_77320, undefined, t182294, uint32_t(3)); }), Value(0.75)}; invoke(t182292, NM(584), SITE(115440), t182293, uint32_t(2)); }); })}; call(css12_77319, undefined, t182291, uint32_t(1)); })}; invoke(t182289, NM(45), SITE(115441), t182290, uint32_t(2)); }); });
(void)({ const Value t182297 = G22_77328; ({ const Value t182298[] = {Value(1.0), ({ const Value t182299[] = {({ const Value t182300 = K2_77313; ({ const Value t182301[] = {({ const Value t182302 = L5_77321; ({ const Value t182303[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t182302, NM(193), SITE(115442), t182303, uint32_t(1)); }); }), Value(0.65)}; invoke(t182300, NM(584), SITE(115443), t182301, uint32_t(2)); }); })}; call(css12_77319, undefined, t182299, uint32_t(1)); })}; invoke(t182297, NM(45), SITE(115444), t182298, uint32_t(2)); }); });
(void)({ const Value t182304 = G22_77328; set(c2_77318, NM(27), t182304, SITE(115445)); t182304; });
(void)({ const Value t182305 = c2_77318; invoke(t182305, NM(204), SITE(115446), nullptr, uint32_t(0)); });
(void)({ const Value t182306 = get(P15_77317, NM(190), SITE(115447)); set(c2_77318, NM(289), t182306, SITE(115448)); t182306; });
(void)({ const double t182307 = 0.8; set(c2_77318, NM(290), Value(t182307), SITE(115449)); t182307; });
(void)({ const Value t182308 = c2_77318; invoke(t182308, NM(291), SITE(115450), nullptr, uint32_t(0)); });
{
Value l_77355 = Value(array()); double al_77356 = (1.0 - (0.75 * num(get(K2_77313, NM(613), SITE(115451)))));
{ double e_77358 = 0.0;
for (; (e_77358 < 15.0); (e_77358 = (e_77358 + 1.0))) {
{
double b_77359 = (6.0 + (e_77358 * 13.4)); double u_77360 = (b_77359 / h4_77323); double W9_77361 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77360) * M_PI) * 0.5)))) + 6.0);
{ double q2_77362 = 0.0;
for (; (q2_77362 < 4.0); (q2_77362 = (q2_77362 + 1.0))) {
{
double a2_77363 = ((-W9_77361) + (((2.0 * W9_77361) * ({ double t182312 = (q2_77362 + 0.2); (t182312 + (0.6 * num(({ const Value t182311[] = {get(i_77314, NM(492), SITE(115452)), Value(e_77358), Value(q2_77362)}; call(G.hash_268, undefined, t182311, uint32_t(3)); })))); })) / 4.0)); double s2_77364 = (W9_77361 * 0.2);
(void)({ const Value t182313 = l_77355; ({ const Value t182314[] = {listed({listed({Value((a2_77363 - s2_77364)), Value((b_77359 - 3.0))}), listed({Value(a2_77363), Value(((b_77359 + 3.0) + (3.0 * num(({ const Value t182315[] = {Value(e_77358), Value(q2_77362)}; call(G.hash_268, undefined, t182315, uint32_t(2)); })))))}), listed({Value((a2_77363 + s2_77364)), Value((b_77359 - 2.0))})})}; invoke(t182313, NM(2), SITE(115453), t182314, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t182316 = P15_77317; ({ const Value t182317[] = {l_77355, ({ const Value t182318[] = {({ const Value t182319 = L5_77321; ({ const Value t182320[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t182319, NM(193), SITE(115454), t182320, uint32_t(1)); }); }), Value((0.75 * al_77356))}; call(css12_77319, undefined, t182318, uint32_t(2)); }), Value(0.9)}; invoke(t182316, NM(210), SITE(115455), t182317, uint32_t(3)); }); });
Value m22_77357 = Value(array());
for (Walk t182321(listed({Value((-0.32)), Value(0.3)})); t182321.next();) { Value d_77365 = t182321.now();
(void)({ const Value t182322 = m22_77357; ({ const Value t182323[] = {listed({listed({Value((num(d_77365) * 60.0)), Value((h4_77323 + 20.0))}), listed({Value((num(d_77365) * 150.0)), Value(120.0)}), listed({Value((num(d_77365) * 170.0)), Value(60.0)}), listed({Value((num(d_77365) * 260.0)), Value(4.0)})})}; invoke(t182322, NM(2), SITE(115456), t182323, uint32_t(1)); }); });
}
(void)({ const Value t182324 = P15_77317; ({ const Value t182325[] = {m22_77357, ({ const Value t182326[] = {({ const Value t182327 = L5_77321; ({ const Value t182328[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t182327, NM(193), SITE(115457), t182328, uint32_t(1)); }); }), Value((0.7 * al_77356))}; call(css12_77319, undefined, t182326, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77317, NM(302), SITE(115458))))))}; invoke(t182324, NM(210), SITE(115459), t182325, uint32_t(3)); }); });
}
(void)({ const Value t182329 = P15_77317; ({ const Value t182330[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t182331[] = {({ const Value t182332 = L5_77321; ({ const Value t182333[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t182332, NM(193), SITE(115460), t182333, uint32_t(1)); }); })}; call(css12_77319, undefined, t182331, uint32_t(1)); })}; invoke(t182329, NM(562), SITE(115461), t182330, uint32_t(2)); }); });
(void)({ const Value t182334[] = {K2_77313, P15_77317, Value((w_77322 + 60.0)), Value(12.0), add(get(i_77314, NM(492), SITE(115462)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2708, undefined, t182334, uint32_t(6)); });
(void)({ const Value t182335 = P15_77317; ({ const Value t182336[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t182337[] = {({ const Value t182338[] = {get(L5_77321, NM(579), SITE(115463)), G.WHITE3_1156, Value(0.4)}; call(mixc18_77320, undefined, t182338, uint32_t(3)); }), Value(0.8)}; call(css12_77319, undefined, t182337, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77317, NM(302), SITE(115464))))))}; invoke(t182335, NM(210), SITE(115465), t182336, uint32_t(3)); }); });
return undefined;
}
// X 87674
Value f12606(Value z_77633, Value i_77629, double dir_77630) { 
return ({ Value t183054 = get(i_77629, NM(103), SITE(115949)); add(t183054, Value(((dir_77630 * (num(z_77633) - 50.0)) * 0.22))); });
}
Value w12606(const Call& c) { (void)c; const Value i_77629 = c.fn->held_()[0]; const double dir_77630 = num(c.fn->held_()[1]); return Value(f12606(c[0], i_77629, dir_77630)); }
// swisslake 88029
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77803 = c[0]; Value X_77804 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t183610[] = {sd_77803, Value(1422.0), Value((num(X_77804) / 3000.0))}; call(G.noise_269, undefined, t183610, uint32_t(3)); })))));
}
// nosedown 91116
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79330 = c[0]; Value q2_79331 = c[1]; Value T6_79332 = c[2]; 
Value cols3_79333 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79334 = 0.0;
for (; (j_79334 < 7.0); (j_79334 = (j_79334 + 1.0))) {
{
const Value t187371 = listOf(({ const Value t187368 = T6_79332; ({ const Value t187369[] = {({ Value t187370 = get(q2_79331, NM(103), SITE(118614)); add(t187370, Value(((j_79334 - 3.0) * 3.1))); })}; invoke(t187368, NM(81), SITE(118615), t187369, uint32_t(1)); }); })); Value x_79335 = element(t187371, 0.0); Value y_79336 = element(t187371, 1.0); Value P15_79337 = ({ const Value t187372[] = {K2_79330, x_79335, y_79336, get(T6_79332, NM(302), SITE(118616)), get(T6_79332, NM(190), SITE(118617))}; call(G.pen4_2825, undefined, t187372, uint32_t(5)); });
(void)({ const Value t187373 = T6_79332; ({ const Value t187374[] = {x_79335, y_79336, Value(0.9)}; invoke(t187373, NM(239), SITE(118618), t187374, uint32_t(3)); }); });
Value l_79338 = ({ const Value t187375 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t187376[] = {Value(function(w12957, "", 1, {}, 2))}; invoke(t187375, NM(16), SITE(118619), t187376, uint32_t(1)); }); });
(void)({ const Value t187377 = P15_79337; ({ const Value t187378[] = {l_79338, ({ const Value t187379 = T6_79332; ({ const Value t187380[] = {element(cols3_79333, Jmod(num(({ double t187381 = j_79334; add(Value(t187381), get(q2_79331, NM(495), SITE(118620))); })), 7.0))}; invoke(t187379, NM(204), SITE(118621), t187380, uint32_t(1)); }); })}; invoke(t187377, NM(562), SITE(118622), t187378, uint32_t(2)); }); });
(void)({ const Value t187382 = P15_79337; ({ const Value t187383[] = {({ const Value t187384 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t187385[] = {Value(function(w12958, "", 1, {}, 2))}; invoke(t187384, NM(16), SITE(118623), t187385, uint32_t(1)); }); }), ({ const Value t187386 = T6_79332; ({ const Value t187387[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187386, NM(204), SITE(118624), t187387, uint32_t(1)); }); })}; invoke(t187382, NM(562), SITE(118625), t187383, uint32_t(2)); }); });
for (Walk t187388(listed({Value(1.0), Value(3.7)})); t187388.next();) { Value b_79343 = t187388.now();
{
(void)({ const Value t187389 = P15_79337; ({ const Value t187390[] = {Value((0.55 + (num(b_79343) * 0.2))), b_79343, Value(0.36), ({ const Value t187391 = T6_79332; ({ const Value t187392[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t187391, NM(204), SITE(118626), t187392, uint32_t(1)); }); }), Value(true)}; invoke(t187389, NM(349), SITE(118627), t187390, uint32_t(5)); }); });
(void)({ const Value t187393 = P15_79337; ({ const Value t187394[] = {Value((0.55 + (num(b_79343) * 0.2))), b_79343, Value(0.17), ({ const Value t187395 = T6_79332; ({ const Value t187396[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t187395, NM(204), SITE(118628), t187396, uint32_t(1)); }); })}; invoke(t187393, NM(349), SITE(118629), t187394, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79334) & i32(1.0)))) {
(void)({ const Value t187397 = P15_79337; ({ const Value t187398[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t187399 = T6_79332; ({ const Value t187400[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t187399, NM(204), SITE(118630), t187400, uint32_t(1)); }); }), Value(1.5)}; invoke(t187397, NM(210), SITE(118631), t187398, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 92640
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value e_79767 = c[0]; 
return ({ const Value t188134 = ({ const Value t188133[] = {e_79767}; call(G.warm8_2940, undefined, t188133, uint32_t(1)); }); !truthy(t188134) ? t188134 : Value(less(get(get(e_79767, NM(501), SITE(119070)), NM(490), SITE(119071)), Value(19.0), 1)); });
}
// dry2 93161
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value e_79822 = c[0]; 
return ({ const Value t188209 = ({ const Value t188208[] = {e_79822}; call(G.day5_2960, undefined, t188208, uint32_t(1)); }); !truthy(t188209) ? t188209 : Value(less(get(get(e_79822, NM(501), SITE(119080)), NM(489), SITE(119081)), Value(0.1), 0)); });
}
// shed 93473
Value w13127(const Call& c) { (void)c;     Value P15_79981 = c[0]; Value a2_79982 = c[1]; Value b_79983 = c[2]; Value w_79984 = c[3]; Value h4_79985 = c[4]; Value q2_79986 = c[5]; Value roof6_79987 = c[6]; Value t188450 = c[7]; if (t188450.undef()) t188450 = Value(false); Value open11_79988 = t188450; 
(void)({ const Value t188451 = P15_79981; ({ const Value t188452[] = {a2_79982, b_79983, w_79984, h4_79985, q2_79986}; invoke(t188451, NM(476), SITE(119229), t188452, uint32_t(5)); }); });
(void)({ const Value t188453 = P15_79981; ({ const Value t188454[] = {listed({listed({Value((num(a2_79982) - 0.8)), Value((num(add(b_79983, h4_79985)) - 0.1))}), listed({add(a2_79982, Value((num(w_79984) / 2.0))), ({ Value t188455 = add(b_79983, h4_79985); add(t188455, Value((num(w_79984) * 0.16))); })}), listed({add(add(a2_79982, w_79984), Value(0.8)), Value((num(add(b_79983, h4_79985)) - 0.1))})}), ({ const Value t188456 = P15_79981; ({ const Value t188457[] = {roof6_79987}; invoke(t188456, NM(565), SITE(119230), t188457, uint32_t(1)); }); })}; invoke(t188453, NM(562), SITE(119231), t188454, uint32_t(2)); }); });
if (truthy(open11_79988)) {
(void)({ const Value t188458 = P15_79981; ({ const Value t188459[] = {add(a2_79982, Value((num(w_79984) * 0.12))), b_79983, Value((num(w_79984) * 0.76)), Value((num(h4_79985) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t188458, NM(476), SITE(119232), t188459, uint32_t(5)); }); });
}
return undefined;
}
// slotgate 93718
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80151 = c[0]; Value i_80152 = c[1]; Value T6_80153 = c[2]; 
Value P15_80154 = ({ const Value t188901[] = {K2_80151, T6_80153, made(SHAPE(272), {Value((less(({ const Value t188902 = T6_80153; ({ const Value t188903[] = {Value(1.0)}; invoke(t188902, NM(61), SITE(119461), t188903, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188901, uint32_t(3)); }); Value s2_80155 = get(i_80152, NM(492), SITE(119462)); Value top3_80156 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80157 = 0.0;
for (; (e_80157 <= 26.0); (e_80157 = (e_80157 + 1.0))) {
{
double u_80158 = (e_80157 / 26.0);
(void)({ const Value t188905 = top3_80156; ({ const Value t188906[] = {listed({Value(((-62.0) + (124.0 * u_80158))), Value(({ double t188913 = ({ double t188911 = ({ double t188909 = ({ double t188907 = (11.0 + (3.0 * std::sin(num(add(Value((u_80158 * 7.0)), s2_80155))))); (t188907 + (2.4 * std::sin(((u_80158 * 17.0) + (num(s2_80155) * 2.0))))); }); (t188909 * num(({ const Value t188908[] = {Value(u_80158), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t188908, uint32_t(3)); }))); }); (t188911 * (1.0 - num(({ const Value t188910[] = {Value(u_80158), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188910, uint32_t(3)); })))); }); (t188913 + (1.1 * num(({ const Value t188912[] = {s2_80155, Value(e_80157)}; call(G.hash_268, undefined, t188912, uint32_t(2)); })))); }))})}; invoke(t188905, NM(2), SITE(119463), t188906, uint32_t(1)); }); });
}
} }
(void)({ const Value t188914 = top3_80156; ({ const Value t188915[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t188914, NM(2), SITE(119464), t188915, uint32_t(1)); }); });
(void)({ const Value t188916[] = {K2_80151, P15_80154, top3_80156, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2990, undefined, t188916, uint32_t(6)); });
(void)({ const Value t188917 = get(K2_80151, NM(186), SITE(119465)); invoke(t188917, NM(35), SITE(119466), nullptr, uint32_t(0)); });
(void)({ const Value t188918 = P15_80154; ({ const Value t188919[] = {({ const Value t188920 = top3_80156; ({ const Value t188921[] = {Value(function(w13151, "", 1, {}, 2))}; invoke(t188920, NM(16), SITE(119467), t188921, uint32_t(1)); }); })}; invoke(t188918, NM(314), SITE(119468), t188919, uint32_t(1)); }); });
(void)({ const Value t188922 = get(K2_80151, NM(186), SITE(119469)); invoke(t188922, NM(121), SITE(119470), nullptr, uint32_t(0)); });
(void)({ const Value t188923 = P15_80154; ({ const Value t188924[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t188923, NM(562), SITE(119471), t188924, uint32_t(3)); }); });
(void)({ const Value t188925 = P15_80154; ({ const Value t188926[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t188927 = K2_80151; ({ const Value t188928[] = {({ const Value t188929 = get(K2_80151, NM(207), SITE(119472)); ({ const Value t188930[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t188929, NM(193), SITE(119473), t188930, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80151, NM(207), SITE(119474)), NM(576), SITE(119475))))))}; invoke(t188927, NM(555), SITE(119476), t188928, uint32_t(2)); }); }), Value(false)}; invoke(t188925, NM(562), SITE(119477), t188926, uint32_t(3)); }); });
(void)({ const Value t188931 = get(K2_80151, NM(186), SITE(119478)); invoke(t188931, NM(40), SITE(119479), nullptr, uint32_t(0)); });
(void)({ const Value t188932[] = {K2_80151, i_80152, Value((num(get(i_80152, NM(493), SITE(119480))) - 1.0)), listed({listed({Value((-17.0)), TX(1735), TX(12602)}), listed({Value((-24.0)), TX(1735), TX(12602)}), listed({Value(16.0), TX(11712), TX(12839)})})}; call(G.cars2_2985, undefined, t188932, uint32_t(4)); });
(void)({ const Value t188933[] = {K2_80151, i_80152, Value((num(get(i_80152, NM(493), SITE(119481))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1948), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(276), {Value(1.0), TX(511)})}), listed({Value(2.6), made(SHAPE(1947), {TX(1413), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1949), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2984, undefined, t188933, uint32_t(4)); });
(void)({ const Value t188934 = P15_80154; ({ const Value t188935[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t188934, NM(476), SITE(119482), t188935, uint32_t(5)); }); });
(void)({ const Value t188936 = P15_80154; ({ const Value t188937[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t188936, NM(476), SITE(119483), t188937, uint32_t(5)); }); });
(void)({ const Value t188938 = P15_80154; ({ const Value t188939[] = {TX(12840), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t188938, NM(39), SITE(119484), t188939, uint32_t(4)); }); });
return undefined;
}
// y 93900
double f13167(double a2_80271) { 
return ((22.0 + (13.0 * std::sin((a2_80271 * 0.09)))) + (6.0 * std::sin((a2_80271 * 0.21))));
}
// stripmall 93933
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80284 = c[0]; Value i_80285 = c[1]; Value T6_80286 = c[2]; 
Value P15_80287 = ({ const Value t189286[] = {K2_80284, T6_80286}; call(G.kit3_2978, undefined, t189286, uint32_t(2)); }); Value Q6_80288 = ({ const Value t189287[] = {K2_80284, get(T6_80286, NM(477), SITE(119696)), get(T6_80286, NM(8), SITE(119697)), get(T6_80286, NM(302), SITE(119698)), get(T6_80286, NM(49), SITE(119699))}; call(G.pen4_2825, undefined, t189287, uint32_t(5)); }); Value W9_80289 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80290 = listed({TX(12845), TX(12846), TX(12847), TX(2153), TX(12848), TX(12849), TX(12132), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t189288 = P15_80287; ({ const Value t189289[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80289}; invoke(t189288, NM(476), SITE(119700), t189289, uint32_t(5)); }); });
(void)({ const Value t189290 = P15_80287; ({ const Value t189291[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t189290, NM(562), SITE(119701), t189291, uint32_t(2)); }); });
(void)({ const Value t189292 = P15_80287; ({ const Value t189293[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80289}; invoke(t189292, NM(562), SITE(119702), t189293, uint32_t(2)); }); });
{ double e_80291 = 0.0;
for (; (e_80291 < 6.0); (e_80291 = (e_80291 + 1.0))) {
{
double a2_80292 = ((-23.4) + (e_80291 * 8.0)); Value w_80293 = element(n3_80290, Jmod(num(({ Value t189295 = get(i_80285, NM(492), SITE(119703)); add(t189295, Value((e_80291 * 3.0))); })), 10.0));
(void)({ const Value t189296 = P15_80287; ({ const Value t189297[] = {Value(a2_80292), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t189298 = get(i_80285, NM(492), SITE(119704)); add(t189298, Value(e_80291)); }), made(SHAPE(518), {Value(0.85)})}; invoke(t189296, NM(569), SITE(119705), t189297, uint32_t(10)); }); });
(void)({ const Value t189299 = P15_80287; ({ const Value t189300[] = {Value((a2_80292 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t189299, NM(476), SITE(119706), t189300, uint32_t(5)); }); });
(void)({ const Value t189301[] = {K2_80284, Q6_80288, w_80293, Value((a2_80292 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80293, SITE(119707)))))), ({ Value t189303 = listed({get(G.NEON2_2822, NM(24), SITE(119708)), get(G.NEON2_2822, NM(1655), SITE(119709)), get(G.NEON2_2822, NM(1107), SITE(119710)), get(G.NEON2_2822, NM(1027), SITE(119711)), get(G.NEON2_2822, NM(97), SITE(119712)), get(G.NEON2_2822, NM(613), SITE(119713))}); element(t189303, Jmod(num(({ double t189302 = e_80291; add(Value(t189302), get(i_80285, NM(492), SITE(119714))); })), 6.0)); })}; call(G.neonText_2828, undefined, t189301, uint32_t(7)); });
}
} }
(void)({ const Value t189304[] = {P15_80287, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2703, undefined, t189304, uint32_t(5)); });
(void)({ const Value t189305[] = {P15_80287, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2703, undefined, t189305, uint32_t(5)); });
(void)({ const Value t189306[] = {K2_80284, i_80285, Value((num(get(i_80285, NM(493), SITE(119715))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t189307 = G.PAINT_2988; element(t189307, Jmod(num(get(i_80285, NM(492), SITE(119716))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t189308 = G.PAINT_2988; element(t189308, Jmod(num(add(get(i_80285, NM(492), SITE(119717)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1735), ({ Value t189309 = G.PAINT_2988; element(t189309, Jmod(num(add(get(i_80285, NM(492), SITE(119718)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t189310 = G.PAINT_2988; element(t189310, Jmod(num(add(get(i_80285, NM(492), SITE(119719)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(768), TX(12853)})})}; call(G.cars2_2985, undefined, t189306, uint32_t(4)); });
(void)({ const Value t189311[] = {K2_80284, i_80285, Value((num(get(i_80285, NM(493), SITE(119720))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(298), {TX(1074), Value(1.0)})}), listed({Value(10.0), made(SHAPE(276), {Value((-1.0)), TX(780)})})})}; call(G.people3_2984, undefined, t189311, uint32_t(4)); });
return undefined;
}
// beaverpond 94198
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80419 = c[0]; Value i_80420 = c[1]; Value T6_80421 = c[2]; 
Value P15_80422 = ({ const Value t189731[] = {K2_80419, T6_80421}; call(G.kit3_2978, undefined, t189731, uint32_t(2)); }); Value sky3_80423 = ({ const Value t189732 = K2_80419; ({ const Value t189733[] = {({ const Value t189734 = K2_80419; ({ const Value t189735[] = {get(get(K2_80419, NM(207), SITE(119992)), NM(579), SITE(119993)), get(get(K2_80419, NM(207), SITE(119994)), NM(104), SITE(119995)), Value(0.4)}; invoke(t189734, NM(556), SITE(119996), t189735, uint32_t(3)); }); })}; invoke(t189732, NM(555), SITE(119997), t189733, uint32_t(1)); }); });
(void)({ const Value t189736 = P15_80422; ({ const Value t189737[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80423}; invoke(t189736, NM(562), SITE(119998), t189737, uint32_t(2)); }); });
(void)({ const Value t189738 = P15_80422; ({ const Value t189739[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t189740 = K2_80419; ({ const Value t189741[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t189740, NM(584), SITE(119999), t189741, uint32_t(1)); }); }), Value(1.6)}; invoke(t189738, NM(210), SITE(120000), t189739, uint32_t(3)); }); });
{ double e_80424 = 0.0;
for (; (e_80424 < 26.0); (e_80424 = (e_80424 + 1.0))) {
{
double a2_80425 = ((-33.0) + (e_80424 * 2.5));
(void)({ const Value t189743 = P15_80422; ({ const Value t189744[] = {listed({listed({listed({Value((a2_80425 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t189745[] = {Value(e_80424), Value(3.0)}; call(G.hash_268, undefined, t189745, uint32_t(2)); })))))}), listed({Value((a2_80425 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t189746[] = {Value(e_80424), Value(4.0)}; call(G.hash_268, undefined, t189746, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80424) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80422, NM(302), SITE(120001))))))}; invoke(t189743, NM(210), SITE(120002), t189744, uint32_t(3)); }); });
}
} }
(void)({ const Value t189747 = P15_80422; ({ const Value t189748[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t189747, NM(562), SITE(120003), t189748, uint32_t(2)); }); });
(void)({ const Value t189749 = P15_80422; ({ const Value t189750[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t189749, NM(210), SITE(120004), t189750, uint32_t(3)); }); });
for (Walk t189751(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t189751.next();) { const Value t189752 = listOf(t189751.now()); Value a2_80426 = element(t189752, 0.0); Value h4_80427 = element(t189752, 1.0);
(void)({ const Value t189753 = P15_80422; ({ const Value t189754[] = {listed({listed({listed({a2_80426, Value(0.3)}), listed({add(a2_80426, Value(0.2)), h4_80427})}), listed({listed({add(a2_80426, Value(0.1)), Value((num(h4_80427) * 0.6))}), listed({add(a2_80426, Value(1.0)), Value((num(h4_80427) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t189753, NM(210), SITE(120005), t189754, uint32_t(3)); }); });
}
if ((less(get(get(K2_80419, NM(207), SITE(120006)), NM(630), SITE(120007)), Value((-8.0)), 1) && less(get(K2_80419, NM(613), SITE(120008)), Value(0.4), 0))) {
{
Value q2_80428 = ({ const Value t189755[] = {K2_80419, Value(7.0), Value(0.5), ({ const Value t189756 = T6_80421; ({ const Value t189757[] = {Value(3.0)}; invoke(t189756, NM(61), SITE(120009), t189757, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t189755, uint32_t(4)); }); Value a2_80429 = add(get(q2_80428, NM(7), SITE(120010)), Value(3.0));
(void)({ const Value t189758 = P15_80422; ({ const Value t189759[] = {listed({listed({Value((num(a2_80429) - 0.5)), Value(0.9)}), listed({Value((num(a2_80429) - 0.2)), Value(1.15)}), listed({add(a2_80429, Value(0.4)), Value(1.12)}), listed({add(a2_80429, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t189758, NM(562), SITE(120011), t189759, uint32_t(3)); }); });
(void)({ const Value t189760 = P15_80422; ({ const Value t189761[] = {listed({listed({listed({Value((num(a2_80429) - (0.5 * num(get(q2_80428, NM(370), SITE(120012)))))), Value(0.9)}), listed({Value((num(a2_80429) - (4.0 * num(get(q2_80428, NM(370), SITE(120013)))))), Value(0.8)})})}), ({ const Value t189762 = K2_80419; ({ const Value t189763[] = {({ const Value t189764 = K2_80419; ({ const Value t189765[] = {get(get(K2_80419, NM(207), SITE(120014)), NM(104), SITE(120015)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_80419, NM(207), SITE(120016)), NM(576), SITE(120017)))))}; invoke(t189764, NM(556), SITE(120018), t189765, uint32_t(3)); }); }), Value(0.4)}; invoke(t189762, NM(555), SITE(120019), t189763, uint32_t(2)); }); }), Value(1.0)}; invoke(t189760, NM(210), SITE(120020), t189761, uint32_t(3)); }); });
}
}
return undefined;
}
// minetown 94569
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80639 = c[0]; Value i_80640 = c[1]; Value T6_80641 = c[2]; 
Value g_80642 = ({ const Value t190361 = K2_80639; ({ const Value t190362[] = {Value(1.0), get(T6_80641, NM(302), SITE(120371))}; invoke(t190361, NM(34), SITE(120372), t190362, uint32_t(2)); }); }); Value P15_80643 = ({ const Value t190363[] = {K2_80639, T6_80641, made(SHAPE(1565), {g_80642, Value((less(({ const Value t190364 = T6_80641; ({ const Value t190365[] = {Value(1.0)}; invoke(t190364, NM(61), SITE(120373), t190365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190363, uint32_t(3)); }); Value s2_80644 = get(i_80640, NM(492), SITE(120374));
(void)({ const Value t190366 = P15_80643; ({ const Value t190367[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t190368 = K2_80639; ({ const Value t190369[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t190368, NM(584), SITE(120375), t190369, uint32_t(2)); }); })}; invoke(t190366, NM(562), SITE(120376), t190367, uint32_t(2)); }); });

{ double q2_80647 = 3.0;
for (; (q2_80647 >= 0.0); (q2_80647 = (q2_80647 - 1.0))) {
{ double e_80648 = 0.0;
for (; ({ double t190372 = e_80648; (t190372 < (8.0 - q2_80647)); }); (e_80648 = (e_80648 + 1.0))) {
{
double a2_80649 = ({ double t190375 = ({ double t190373 = ((-56.0) + (e_80648 * 14.0)); (t190373 + (q2_80647 * 7.0)); }); (t190375 + (5.0 * num(({ const Value t190374[] = {s2_80644, Value(e_80648), Value(q2_80647)}; call(G.hash_268, undefined, t190374, uint32_t(3)); })))); }); double b_80650 = ((({ double t190377 = ({ Value t190376 = f13227(a2_80649); Jmin(num(t190376), num(f13227((a2_80649 + 8.0)))); }); (t190377 * (q2_80647 + 0.2)); }) / 3.6) - 1.0); double w_80651 = (7.0 + (2.4 * num(({ const Value t190378[] = {s2_80644, Value(e_80648), Value((q2_80647 + 5.0))}; call(G.hash_268, undefined, t190378, uint32_t(3)); })))); Value c2_80652 = ({ Value t190380 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t190380, double(i32((num(({ const Value t190379[] = {s2_80644, Value(e_80648), Value((q2_80647 + 9.0))}; call(G.hash_268, undefined, t190379, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t190381 = P15_80643; ({ const Value t190382[] = {Value(a2_80649), Value((b_80650 - 2.0)), Value(w_80651), Value(5.6), Value(2.2), c2_80652, ({ Value t190384 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t190384, double(i32((num(({ const Value t190383[] = {s2_80644, Value(e_80648), Value((q2_80647 + 11.0))}; call(G.hash_268, undefined, t190383, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t190381, NM(568), SITE(120377), t190382, uint32_t(8)); }); });
(void)({ const Value t190385 = P15_80643; ({ const Value t190386[] = {Value((a2_80649 + 1.0)), Value((b_80650 + 0.8)), Value(2.0), Value(1.0), Value((w_80651 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t190387 = add(s2_80644, Value(e_80648)); add(t190387, Value((q2_80647 * 9.0))); })}; invoke(t190385, NM(569), SITE(120378), t190386, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t190388 = P15_80643; ({ const Value t190389[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t190388, NM(210), SITE(120379), t190389, uint32_t(3)); }); });
(void)({ const Value t190390 = P15_80643; ({ const Value t190391[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t190390, NM(476), SITE(120380), t190391, uint32_t(5)); }); });
(void)({ const Value t190392 = P15_80643; ({ const Value t190393[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t190392, NM(476), SITE(120381), t190393, uint32_t(5)); }); });
(void)({ const Value t190394 = P15_80643; ({ const Value t190395[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_80644, Value(object())}; invoke(t190394, NM(569), SITE(120382), t190395, uint32_t(10)); }); });
(void)({ const Value t190396 = P15_80643; ({ const Value t190397[] = {TX(11678), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t190396, NM(39), SITE(120383), t190397, uint32_t(5)); }); });
(void)({ const Value t190398 = P15_80643; ({ const Value t190399[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190398, NM(476), SITE(120384), t190399, uint32_t(5)); }); });
(void)({ const Value t190400 = P15_80643; ({ const Value t190401[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190400, NM(476), SITE(120385), t190401, uint32_t(5)); }); });
(void)({ const Value t190402 = P15_80643; ({ const Value t190403[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t190402, NM(562), SITE(120386), t190403, uint32_t(2)); }); });
return undefined;
}
// function 95648
Value w13353(const Call& c) { (void)c;     Value a2_81349 = c[0]; 
return listed({listed({a2_81349, Value(0.0)}), listed({a2_81349, Value(0.96)})});
}
// papyrus 97654
Value w13549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194445[] = {({ const Value t194446[] = {Value(5.0), G.reed_3072}; call(G.set6_3053, undefined, t194446, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194445, uint32_t(1)); });
}
// each 98087
Value w13608(const Call& c) { (void)c;     Value j_82642 = c[0]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82642), 3.0) == 0.0))});
}
// hippos 98912
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83226 = c[0]; Value i_83227 = c[1]; Value T6_83228 = c[2]; 
if (!truthy(({ const Value t196599[] = {K2_83226, i_83227, Value((-30.0)), Value(34.0)}; call(G.wide2_3118, undefined, t196599, uint32_t(4)); }))) {
return undefined;
}
Value y_83229 = ({ const Value t196600 = K2_83226; ({ const Value t196601[] = {Value(G.RIVER2_3126), get(i_83227, NM(493), SITE(124152))}; invoke(t196600, NM(593), SITE(124153), t196601, uint32_t(2)); }); }); Value P15_83230 = ({ const Value t196602[] = {K2_83226, get(T6_83228, NM(477), SITE(124154)), y_83229, get(T6_83228, NM(302), SITE(124155)), get(T6_83228, NM(49), SITE(124156))}; call(G.pen4_2825, undefined, t196602, uint32_t(5)); }); Value skin4_83231 = ({ const Value t196603 = T6_83228; ({ const Value t196604[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t196603, NM(559), SITE(124157), t196604, uint32_t(1)); }); }); Value rose_83232 = ({ const Value t196605 = T6_83228; ({ const Value t196606[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t196605, NM(559), SITE(124158), t196606, uint32_t(1)); }); });
{ double j_83233 = 0.0;
for (; (j_83233 < 8.0); (j_83233 = (j_83233 + 1.0))) {
{
double x_83234 = ({ double t196610 = ((-20.0) + (j_83233 * 5.2)); (t196610 + (2.0 * num(({ const Value t196608 = T6_83228; ({ const Value t196609[] = {Value((10.0 + j_83233))}; invoke(t196608, NM(61), SITE(124159), t196609, uint32_t(1)); }); })))); }); double t_83235 = ({ double t196613 = (num(get(K2_83226, NM(502), SITE(124160))) * 0.11); (t196613 + (num(({ const Value t196611 = T6_83228; ({ const Value t196612[] = {Value((20.0 + j_83233))}; invoke(t196611, NM(61), SITE(124161), t196612, uint32_t(1)); }); })) * 9.0)); }); bool dive_83236 = (std::sin(t_83235) > 0.86); double d_83237 = (less(({ const Value t196614 = T6_83228; ({ const Value t196615[] = {Value((30.0 + j_83233))}; invoke(t196614, NM(61), SITE(124162), t196615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83238 = (std::sin(((t_83235 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t196616[] = {K2_83226, ({ const Value t196617 = P15_83230; ({ const Value t196618[] = {Value(x_83234)}; invoke(t196617, NM(477), SITE(124163), t196618, uint32_t(1)); }); }), add(y_83229, Value(1.0)), Value((1.8 * num(get(T6_83228, NM(302), SITE(124164))))), Value(2.0)}; call(G.ripple_3124, undefined, t196616, uint32_t(5)); });
if (dive_83236) {
continue;
}
(void)({ const Value t196619 = P15_83230; ({ const Value t196620[] = {listed({listed({Value((x_83234 - (1.5 * d_83237))), Value(0.0)}), listed({Value((x_83234 - (1.2 * d_83237))), Value(0.45)}), listed({Value((x_83234 - (0.3 * d_83237))), Value(0.55)}), listed({Value((x_83234 + (0.4 * d_83237))), Value(0.34)}), listed({Value((x_83234 + (0.6 * d_83237))), Value(0.0)})}), skin4_83231}; invoke(t196619, NM(562), SITE(124165), t196620, uint32_t(2)); }); });
if (yawn_83238) {
{
(void)({ const Value t196621 = P15_83230; ({ const Value t196622[] = {listed({listed({Value((x_83234 + (0.5 * d_83237))), Value(0.1)}), listed({Value((x_83234 + (0.6 * d_83237))), Value(0.7)}), listed({Value((x_83234 + (1.4 * d_83237))), Value(1.5)}), listed({Value((x_83234 + (1.65 * d_83237))), Value(1.3)}), listed({Value((x_83234 + (1.1 * d_83237))), Value(0.5)}), listed({Value((x_83234 + (1.7 * d_83237))), Value(0.3)}), listed({Value((x_83234 + (1.6 * d_83237))), Value(0.0)})}), skin4_83231}; invoke(t196621, NM(562), SITE(124166), t196622, uint32_t(2)); }); });
(void)({ const Value t196623 = P15_83230; ({ const Value t196624[] = {listed({listed({Value((x_83234 + (0.8 * d_83237))), Value(0.45)}), listed({Value((x_83234 + (1.35 * d_83237))), Value(1.2)}), listed({Value((x_83234 + (1.1 * d_83237))), Value(0.5)}), listed({Value((x_83234 + (1.5 * d_83237))), Value(0.3)})}), rose_83232, Value(false)}; invoke(t196623, NM(562), SITE(124167), t196624, uint32_t(3)); }); });
}
} else {
(void)({ const Value t196625 = P15_83230; ({ const Value t196626[] = {listed({listed({Value((x_83234 + (0.5 * d_83237))), Value(0.0)}), listed({Value((x_83234 + (0.55 * d_83237))), Value(0.5)}), listed({Value((x_83234 + (0.7 * d_83237))), Value(0.62)}), listed({Value((x_83234 + (1.0 * d_83237))), Value(0.52)}), listed({Value((x_83234 + (1.6 * d_83237))), Value(0.42)}), listed({Value((x_83234 + (1.75 * d_83237))), Value(0.2)}), listed({Value((x_83234 + (1.7 * d_83237))), Value(0.0)})}), skin4_83231}; invoke(t196625, NM(562), SITE(124168), t196626, uint32_t(2)); }); });
}
(void)({ const Value t196627 = P15_83230; ({ const Value t196628[] = {Value((x_83234 + (0.62 * d_83237))), Value(0.64), Value(0.09), skin4_83231, Value(true)}; invoke(t196627, NM(349), SITE(124169), t196628, uint32_t(5)); }); });
if ((std::sin((t_83235 * 2.3)) > 0.9)) {
{
(void)({ Value t196632 = get(K2_83226, NM(186), SITE(124171)); ({ const Value t196631 = ({ const Value t196629 = K2_83226; ({ const Value t196630[] = {G.WHITE12_3085, Value(0.5)}; invoke(t196629, NM(555), SITE(124170), t196630, uint32_t(2)); }); }); set(t196632, NM(27), t196631, SITE(124172)); t196631; }); });
{ double e_83239 = 0.0;
for (; (e_83239 < 5.0); (e_83239 = (e_83239 + 1.0))) {
{
(void)({ const Value t196634 = get(K2_83226, NM(186), SITE(124173)); invoke(t196634, NM(119), SITE(124174), nullptr, uint32_t(0)); });
(void)({ const Value t196635 = get(K2_83226, NM(186), SITE(124175)); ({ const Value t196636[] = {({ const Value t196637 = P15_83230; ({ const Value t196638[] = {Value((x_83234 + ((1.7 + ({ double t196640 = (0.2 * e_83239); (t196640 * num(({ const Value t196639[] = {Value(j_83233), Value(e_83239)}; call(G.hash_268, undefined, t196639, uint32_t(2)); }))); })) * d_83237)))}; invoke(t196637, NM(477), SITE(124176), t196638, uint32_t(1)); }); }), ({ const Value t196641 = P15_83230; ({ const Value t196642[] = {Value((0.5 + (0.3 * e_83239)))}; invoke(t196641, NM(560), SITE(124177), t196642, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83228, NM(302), SITE(124178))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t196635, NM(275), SITE(124179), t196636, uint32_t(5)); }); });
(void)({ const Value t196643 = get(K2_83226, NM(186), SITE(124180)); invoke(t196643, NM(204), SITE(124181), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t196644 = K2_83226; ({ const Value t196645[] = {TX(13032), Value((num(get(i_83227, NM(103), SITE(124182))) - 14.6)), get(i_83227, NM(493), SITE(124183)), made(SHAPE(1123), {Value(1.0), Value((num(y_83229) - (0.5 * num(get(T6_83228, NM(302), SITE(124184))))))})}; invoke(t196644, NM(1152), SITE(124185), t196645, uint32_t(4)); }); });
return undefined;
}
// deadpan 99211
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83407 = c[0]; Value i_83408 = c[1]; Value T6_83409 = c[2]; 
if (!truthy(({ const Value t197201[] = {K2_83407, i_83408, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197201, uint32_t(4)); }))) {
return undefined;
}
const Value t197202 = K2_83407; needObject(t197202); Value c2_83410 = get(t197202, NM(186), SITE(124595));
(void)({ const Value t197203 = c2_83410; invoke(t197203, NM(119), SITE(124596), nullptr, uint32_t(0)); });
(void)({ const Value t197204 = c2_83410; ({ const Value t197205[] = {get(T6_83409, NM(477), SITE(124597)), add(get(T6_83409, NM(8), SITE(124598)), Value(1.0)), Value((46.0 * num(get(T6_83409, NM(302), SITE(124599))))), Value(Jmax(3.0, (1.3 * num(get(T6_83409, NM(302), SITE(124600)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t197204, NM(324), SITE(124601), t197205, uint32_t(7)); }); });
(void)({ const Value t197208 = ({ const Value t197206 = T6_83409; ({ const Value t197207[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197206, NM(559), SITE(124602), t197207, uint32_t(1)); }); }); set(c2_83410, NM(27), t197208, SITE(124603)); t197208; });
(void)({ const Value t197209 = c2_83410; invoke(t197209, NM(204), SITE(124604), nullptr, uint32_t(0)); });
{ Box* e_83411 = box(Value(0.0));
for (bool t197210 = false;; t197210 = true) { if (t197210) { e_83411 = box(e_83411->v); (e_83411->v = Value((num(e_83411->v) + 1.0)));
 } if (!less(e_83411->v, Value(7.0), 0)) break;
{
Value P15_83412 = ({ const Value t197211[] = {K2_83407, i_83408, T6_83409, Value(({ double t197214 = ((-38.0) + (num(e_83411->v) * 12.0)); (t197214 + (8.0 * num(({ const Value t197212 = T6_83409; ({ const Value t197213[] = {e_83411->v}; invoke(t197212, NM(61), SITE(124605), t197213, uint32_t(1)); }); })))); }))}; call(G.at9_3117, undefined, t197211, uint32_t(4)); }); double h4_83414 = ({ double t197216 = (3.0 + ({ double t197215 = (4.4 * num(f13747(1.0, i_83408, e_83411))); (t197215 * num(f13747(1.0, i_83408, e_83411))); })); (t197216 + (1.2 * num(f13747(2.0, i_83408, e_83411)))); }); double d_83415 = (less(f13747(3.0, i_83408, e_83411), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83416 = ({ const Value t197217 = T6_83409; ({ const Value t197218[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197217, NM(559), SITE(124606), t197218, uint32_t(1)); }); }); double lean6_83417 = ((num(f13747(4.0, i_83408, e_83411)) - 0.5) * 1.5); Value l_83418 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83417 * 0.3) + (0.2 * d_83415))), Value((h4_83414 * 0.4))}), listed({Value(((lean6_83417 * 0.8) - (0.2 * d_83415))), Value((h4_83414 * 0.74))}), listed({Value(lean6_83417), Value(h4_83414)})})});
{ double b_83420 = 0.0; double nb_83421 = (2.0 + double(i32((num(f13747(5.0, i_83408, e_83411)) * 4.0)) | i32(0.0)));
for (; (b_83420 < nb_83421); (b_83420 = (b_83420 + 1.0))) {
{
double o_83422 = (truthy(double(i32(b_83420) & i32(1.0))) ? (-d_83415) : d_83415); double y02_83423 = (h4_83414 * ({ double t197220 = (0.34 + (0.13 * b_83420)); (t197220 + (0.08 * num(f13747((10.0 + b_83420), i_83408, e_83411)))); })); double x02_83424 = (lean6_83417 * Jpow((y02_83423 / h4_83414), 1.3)); double r12_83425 = ({ double t197221 = (0.9 + (1.5 * num(f13747((20.0 + b_83420), i_83408, e_83411)))); (t197221 * (1.0 - (0.1 * b_83420))); }); double up6_83426 = (h4_83414 * (0.1 + (0.24 * num(f13747((30.0 + b_83420), i_83408, e_83411)))));
(void)({ const Value t197222 = l_83418; ({ const Value t197223[] = {listed({listed({Value(x02_83424), Value(y02_83423)}), listed({Value((x02_83424 + ((o_83422 * r12_83425) * 0.55))), Value((y02_83423 + (up6_83426 * 0.35)))}), listed({Value((x02_83424 + (o_83422 * r12_83425))), Value((y02_83423 + up6_83426))})})}; invoke(t197222, NM(2), SITE(124607), t197223, uint32_t(1)); }); });
if (less(f13747((40.0 + b_83420), i_83408, e_83411), Value(0.6), 0)) {
(void)({ const Value t197224 = l_83418; ({ const Value t197225[] = {listed({listed({Value((x02_83424 + ((o_83422 * r12_83425) * 0.55))), Value((y02_83423 + (up6_83426 * 0.35)))}), listed({Value((x02_83424 + ((o_83422 * r12_83425) * 1.35))), Value((y02_83423 + (up6_83426 * 0.45)))})})}; invoke(t197224, NM(2), SITE(124608), t197225, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197226 = P15_83412; ({ const Value t197227[] = {listed({element(l_83418, 0.0)}), w_83416, Value(Jmax(1.6, ({ double t197228 = (0.2 + (0.16 * num(f13747(6.0, i_83408, e_83411)))); (t197228 * num(get(P15_83412, NM(302), SITE(124609)))); })))}; invoke(t197226, NM(210), SITE(124610), t197227, uint32_t(3)); }); });
(void)({ const Value t197229 = P15_83412; ({ const Value t197230[] = {({ const Value t197231 = l_83418; ({ const Value t197232[] = {Value(1.0)}; invoke(t197231, NM(74), SITE(124611), t197232, uint32_t(1)); }); }), w_83416, Value(Jmax(1.1, (0.15 * num(get(P15_83412, NM(302), SITE(124612))))))}; invoke(t197229, NM(210), SITE(124613), t197230, uint32_t(3)); }); });
if (less(f13747(7.0, i_83408, e_83411), Value(0.3), 0)) {
(void)({ const Value t197233 = P15_83412; ({ const Value t197234[] = {listed({listed({listed({Value((2.2 * d_83415)), Value(0.15)}), listed({Value((4.6 * d_83415)), Value(0.3)}), listed({Value((5.4 * d_83415)), Value(0.9)})})}), w_83416, Value(Jmax(1.2, (0.2 * num(get(P15_83412, NM(302), SITE(124614))))))}; invoke(t197233, NM(210), SITE(124615), t197234, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197235 = T6_83409; ({ const Value t197236[] = {Value(3.0)}; invoke(t197235, NM(61), SITE(124616), t197236, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197237[] = {K2_83407, ({ const Value t197238[] = {K2_83407, get(i_83408, NM(492), SITE(124617)), Value(0.0)}; call(G.day10_3080, undefined, t197238, uint32_t(3)); }), Value(function(w13748, "", 0, {K2_83407, i_83408}, 2))}; call(G.show_3082, undefined, t197237, uint32_t(3)); });
}
return undefined;
}
// room 99683
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value i_83507 = c[0]; 
return ({ const Value t197487 = ({ Value t197486 = made(SHAPE(2063), {made(SHAPE(2064), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1920), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t197486, ({ const Value t197485[] = {i_83507}; call(G.look2_3130, undefined, t197485, uint32_t(1)); })); }); truthy(t197487) ? t197487 : made(SHAPE(2064), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 99729
Value w13766(const Call& c) { (void)c;     Value a2_83532 = c[0]; 
return listed({listed({Value((num(a2_83532) * 0.5)), Value(6.5)}), listed({a2_83532, Value(2.9)})});
}
// roof 99752
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83540 = c[0]; Value i_83541 = c[1]; Value B14_83542 = c[2]; Value T6_83543 = c[3]; Value box11_83544 = c[4]; 
Value k_83545 = ({ const Value t197642[] = {i_83541}; call(G.look2_3130, undefined, t197642, uint32_t(1)); });
if (equal(k_83545, TX(558))) {
{
(void)({ const Value t197643 = G.SIDE3_1324; ({ const Value t197644[] = {K2_83540, i_83541, B14_83542, T6_83543, box11_83544}; invoke(t197643, NM(2426), SITE(124867), t197644, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83546 = ({ const Value t197645[] = {K2_83540, ({ const Value t197646 = B14_83542; ({ const Value t197647[] = {Value(0.0)}; invoke(t197646, NM(477), SITE(124868), t197647, uint32_t(1)); }); }), ({ const Value t197648 = B14_83542; ({ const Value t197649[] = {Value(0.0)}; invoke(t197648, NM(560), SITE(124869), t197649, uint32_t(1)); }); }), get(B14_83542, NM(302), SITE(124870)), get(T6_83543, NM(190), SITE(124871))}; call(G.pen4_2825, undefined, t197645, uint32_t(5)); }); Value F6_83547 = ({ const Value t197650[] = {Value(22.0)}; call(box11_83544, undefined, t197650, uint32_t(1)); }); double y_83548 = 4.5; const Value t197651 = K2_83540; needObject(t197651); Value c2_83550 = get(t197651, NM(186), SITE(124872)); Value L5_83551 = get(t197651, NM(207), SITE(124873));
if (equal(k_83545, TX(1102))) {
{
Value wood5_83558 = f13770(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83540, T6_83543);
(void)f13772(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83550, B14_83542, y_83548, F6_83547, K2_83540, T6_83543, L5_83551);
for (Walk t197652(listed({Value((-11.5)), Value(11.5)})); t197652.next();) { Value a2_83560 = t197652.now();
(void)({ const Value t197653 = P15_83546; ({ const Value t197654[] = {Value((num(a2_83560) - 0.2)), Value(0.0), Value(0.4), Value(y_83548), wood5_83558}; invoke(t197653, NM(476), SITE(124874), t197654, uint32_t(5)); }); });
}
Value l_83559 = listed({listed({Value((-13.6)), Value((y_83548 - 0.35))}), listed({Value((-8.6)), Value((y_83548 + 2.6))}), listed({Value(0.0), Value((y_83548 + 3.5))}), listed({Value(8.6), Value((y_83548 + 2.6))}), listed({Value(13.6), Value((y_83548 - 0.35))})});
{ double e_83561 = 0.0;
for (; (e_83561 <= 26.0); (e_83561 = (e_83561 + 1.0))) {
(void)({ const Value t197656 = l_83559; ({ const Value t197657[] = {listed({Value((13.2 - (e_83561 * 1.02))), Value(((y_83548 - 0.1) - (truthy(double(i32(e_83561) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t197656, NM(2), SITE(124875), t197657, uint32_t(1)); }); });
} }
(void)({ const Value t197658 = P15_83546; ({ const Value t197659[] = {l_83559, f13770(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83540, T6_83543)}; invoke(t197658, NM(562), SITE(124876), t197659, uint32_t(2)); }); });
(void)({ const Value t197660 = P15_83546; ({ const Value t197661[] = {({ const Value t197662 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t197663[] = {Value(function(w13773, "", 1, {Value(y_83548)}, 2))}; invoke(t197662, NM(16), SITE(124877), t197663, uint32_t(1)); }); }), ({ const Value t197664 = K2_83540; ({ const Value t197665[] = {G.BLACK10_3087, Value(0.15)}; invoke(t197664, NM(555), SITE(124878), t197665, uint32_t(2)); }); }), Value(0.8)}; invoke(t197660, NM(210), SITE(124879), t197661, uint32_t(3)); }); });
(void)({ const Value t197666 = P15_83546; ({ const Value t197667[] = {listed({listed({Value((-3.0)), Value((y_83548 + 3.1))}), listed({Value((-2.6)), Value((y_83548 + 3.7))}), listed({Value(2.6), Value((y_83548 + 3.7))}), listed({Value(3.0), Value((y_83548 + 3.1))})}), f13770(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83540, T6_83543)}; invoke(t197666, NM(562), SITE(124880), t197667, uint32_t(2)); }); });
}
} else {
if (equal(k_83545, TX(179))) {
{
(void)f13772(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83550, B14_83542, y_83548, F6_83547, K2_83540, T6_83543, L5_83551);
for (Walk t197668(listed({Value((-11.5)), Value(11.5)})); t197668.next();) { Value a2_83564 = t197668.now();
(void)({ const Value t197669 = P15_83546; ({ const Value t197670[] = {Value((num(a2_83564) - 0.16)), Value(0.0), Value(0.32), Value(y_83548), f13770(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83540, T6_83543)}; invoke(t197669, NM(476), SITE(124881), t197670, uint32_t(5)); }); });
}
(void)({ const Value t197671 = P15_83546; ({ const Value t197672[] = {listed({listed({Value((-13.4)), Value((y_83548 - 0.1))}), listed({Value((-12.2)), Value((y_83548 + 1.5))}), listed({Value(12.2), Value((y_83548 + 1.5))}), listed({Value(13.4), Value((y_83548 - 0.1))})}), f13770(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83540, T6_83543)}; invoke(t197671, NM(562), SITE(124882), t197672, uint32_t(2)); }); });
Value l_83563 = Value(array());
{ double a2_83565 = (-12.6);
for (; (a2_83565 < 12.8); (void)(a2_83565 = (a2_83565 + 0.9))) {
(void)({ const Value t197674 = l_83563; ({ const Value t197675[] = {listed({listed({Value((a2_83565 * 1.03)), Value(y_83548)}), listed({Value((a2_83565 * 0.95)), Value((y_83548 + 1.45))})})}; invoke(t197674, NM(2), SITE(124883), t197675, uint32_t(1)); }); });
} }
(void)({ const Value t197676 = P15_83546; ({ const Value t197677[] = {l_83563, ({ const Value t197678 = K2_83540; ({ const Value t197679[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197678, NM(555), SITE(124884), t197679, uint32_t(2)); }); }), Value(0.7)}; invoke(t197676, NM(210), SITE(124885), t197677, uint32_t(3)); }); });
}
} else {
{
Value w_83566 = f13770(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83540, T6_83543); const Value t197681 = listOf(({ const Value t197680[] = {get(K2_83540, NM(500), SITE(124886)), get(i_83541, NM(103), SITE(124887))}; call(G.bandsOf_1310, undefined, t197680, uint32_t(2)); })); Value c0_83567 = element(t197681, 0.0); Value c1_83568 = element(t197681, 1.0);
for (Walk t197682(listed({Value((-11.5)), Value(11.5)})); t197682.next();) { Value a2_83571 = t197682.now();
{
(void)({ const Value t197683 = P15_83546; ({ const Value t197684[] = {Value((num(a2_83571) - 0.3)), Value(0.0), Value(0.6), Value(y_83548), w_83566}; invoke(t197683, NM(476), SITE(124888), t197684, uint32_t(5)); }); });
(void)({ const Value t197685 = P15_83546; ({ const Value t197686[] = {Value((num(a2_83571) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13770(c0_83567, K2_83540, T6_83543), Value(false)}; invoke(t197685, NM(476), SITE(124889), t197686, uint32_t(6)); }); });
}
}
(void)f13772(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83550, B14_83542, y_83548, F6_83547, K2_83540, T6_83543, L5_83551);
(void)({ const Value t197687 = P15_83546; ({ const Value t197688[] = {Value((-13.5)), Value((y_83548 - 0.1)), Value(27.0), Value(1.35), w_83566}; invoke(t197687, NM(476), SITE(124890), t197688, uint32_t(5)); }); });
(void)({ const Value t197689 = P15_83546; ({ const Value t197690[] = {Value((-13.5)), Value((y_83548 - 0.1)), Value(27.0), Value(0.26), f13770(c0_83567, K2_83540, T6_83543), Value(false)}; invoke(t197689, NM(476), SITE(124891), t197690, uint32_t(6)); }); });
(void)({ const Value t197691 = P15_83546; ({ const Value t197692[] = {Value((-13.5)), Value((y_83548 + 1.07)), Value(27.0), Value(0.18), f13770(c1_83568, K2_83540, T6_83543), Value(false)}; invoke(t197691, NM(476), SITE(124892), t197692, uint32_t(6)); }); });
Value fuel2_83569 = ({ const Value t197694 = ({ const Value t197693[] = {get(K2_83540, NM(500), SITE(124893)), get(i_83541, NM(103), SITE(124894)), TX(54)}; call(G.wordAt_998, undefined, t197693, uint32_t(3)); }); truthy(t197694) ? t197694 : TX(13108); }); double wd_83570 = Jmax(5.0, ((num(({ const Value t197695[] = {fuel2_83569}; call(G.wideOf_1006, undefined, t197695, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83572 = 0.0;
for (; (e_83572 < 18.0); (e_83572 = (e_83572 + 1.0))) {
{
double a2_83573 = ((-13.5) + (1.5 * e_83572));
if ((std::fabs((a2_83573 + 0.75)) > ((wd_83570 / 2.0) + 0.6))) {
(void)({ const Value t197697 = P15_83546; ({ const Value t197698[] = {listed({listed({Value(a2_83573), Value((y_83548 + 0.28))}), listed({Value((a2_83573 + 0.75)), Value((y_83548 + 0.98))}), listed({Value((a2_83573 + 1.5)), Value((y_83548 + 0.28))})}), f13770(({ Value t197699 = listed({c1_83568, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83567}); element(t197699, Jmod(e_83572, 3.0)); }), K2_83540, T6_83543), Value(false)}; invoke(t197697, NM(562), SITE(124895), t197698, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t197700 = P15_83546; ({ const Value t197701[] = {Value(((-wd_83570) / 2.0)), Value((y_83548 + 0.28)), Value(wd_83570), Value(0.94), w_83566}; invoke(t197700, NM(476), SITE(124896), t197701, uint32_t(5)); }); });
(void)({ const Value t197702 = P15_83546; ({ const Value t197703[] = {fuel2_83569, Value(0.0), Value((y_83548 + 0.5)), ({ const Value t197704[] = {fuel2_83569, Value((wd_83570 - 0.8)), Value(0.72)}; call(G.fitOf_1007, undefined, t197704, uint32_t(3)); }), ({ const Value t197705 = K2_83540; ({ const Value t197706[] = {({ const Value t197707 = K2_83540; ({ const Value t197708[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3086, Value((0.5 * num(get(L5_83551, NM(65), SITE(124897)))))}; invoke(t197707, NM(556), SITE(124898), t197708, uint32_t(3)); }); }), Value(0.96)}; invoke(t197705, NM(555), SITE(124899), t197706, uint32_t(2)); }); })}; invoke(t197702, NM(39), SITE(124900), t197703, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83551, NM(65), SITE(124901)), Value(0.01), 1)) {
for (Walk t197709(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t197709.next();) { Value a2_83574 = t197709.now();
(void)({ const Value t197710[] = {K2_83540, ({ const Value t197711 = P15_83546; ({ const Value t197712[] = {a2_83574}; invoke(t197711, NM(477), SITE(124902), t197712, uint32_t(1)); }); }), ({ const Value t197713 = P15_83546; ({ const Value t197714[] = {Value((y_83548 - 0.3))}; invoke(t197713, NM(560), SITE(124903), t197714, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83542, NM(302), SITE(124904))))), G.WARM13_3086, Value((0.34 * num(get(L5_83551, NM(65), SITE(124905)))))}; call(G.glow2_2826, undefined, t197710, uint32_t(6)); });
}
}
return undefined;
}
// bamboo 100719
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84063 = c[0]; 
Value m3_84064 = Value(array());
{ double i_84066 = 0.0;
for (; (i_84066 < 9.0); (i_84066 = (i_84066 + 1.0))) {
{
double u_84067 = (((i_84066 / 8.0) * 2.0) - 1.0); double a2_84068 = ((u_84067 * 0.34) + (0.1 * (num(({ const Value t198954[] = {s2_84063, Value(i_84066)}; call(G.hash_268, undefined, t198954, uint32_t(2)); })) - 0.5))); double L5_84069 = (0.78 + (0.22 * num(({ const Value t198955[] = {s2_84063, Value(i_84066), Value(2.0)}; call(G.hash_268, undefined, t198955, uint32_t(3)); })))); double x12_84070 = ((std::sin(a2_84068) * L5_84069) * 0.7); double y12_84071 = ((std::cos(a2_84068) * L5_84069) * 0.78); double x2_84072 = ((x12_84070 + (u_84067 * 0.17)) + (0.06 * (num(({ const Value t198956[] = {s2_84063, Value(i_84066), Value(5.0)}; call(G.hash_268, undefined, t198956, uint32_t(3)); })) - 0.5))); double y2_84073 = (y12_84071 + 0.1);
(void)({ const Value t198957 = m3_84064; ({ const Value t198958[] = {({ const Value t198959[] = {Value((u_84067 * 0.06)), Value(0.0), Value(x12_84070), Value(y12_84071), Value(0.008), Value(0.006)}; call(G.stick3_3184, undefined, t198959, uint32_t(6)); }), ({ const Value t198960[] = {Value(x12_84070), Value(y12_84071), Value(x2_84072), Value(y2_84073), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t198960, uint32_t(6)); })}; invoke(t198957, NM(2), SITE(125630), t198958, uint32_t(2)); }); });
{ double e_84074 = 0.0;
for (; (e_84074 < 4.0); (e_84074 = (e_84074 + 1.0))) {
{
double v_84075 = (0.45 + (0.18 * e_84074)); Value px3_84076 = ({ const Value t198962[] = {Value((u_84067 * 0.06)), Value(x12_84070), Value(v_84075)}; call(G.mix3_265, undefined, t198962, uint32_t(3)); }); double py2_84077 = (y12_84071 * v_84075);
(void)({ const Value t198963 = m3_84064; ({ const Value t198964[] = {({ const Value t198965[] = {Value(({ double t198967 = ({ double t198966 = (num(s2_84063) * 9.0); (t198966 + (i_84066 * 5.0)); }); (t198967 + e_84074); })), add(px3_84076, Value((0.06 * (num(({ const Value t198968[] = {s2_84063, Value(i_84066), Value((e_84074 + 9.0))}; call(G.hash_268, undefined, t198968, uint32_t(3)); })) - 0.5)))), Value((py2_84077 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t198965, uint32_t(7)); })}; invoke(t198963, NM(2), SITE(125631), t198964, uint32_t(1)); }); });
}
} }
(void)({ const Value t198969 = m3_84064; ({ const Value t198970[] = {({ const Value t198971[] = {Value(({ double t198972 = (num(s2_84063) * 7.0); (t198972 + i_84066); })), Value((x2_84072 * 0.95)), Value((y2_84073 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t198971, uint32_t(7)); })}; invoke(t198969, NM(2), SITE(125632), t198970, uint32_t(1)); }); });
}
} }
Value g_84065 = ({ const Value t198973[] = {m3_84064}; call(G.many3_3183, undefined, t198973, uint32_t(1)); });
(void)({ const double t198974 = 14.0; set(g_84065, NM(56), Value(t198974), SITE(125633)); t198974; });
(void)({ const Value t198975 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84065, NM(57), t198975, SITE(125634)); t198975; });
return g_84065;
}
// jungle 100890
Value w13932(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199191[] = {Value(8.0), ({ const Value t199192[] = {G.jungle_3195}; call(G.mid3_3204, undefined, t199192, uint32_t(1)); })}; call(G.set7_3181, undefined, t199191, uint32_t(2)); });
}
// boma 105776
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86518 = c[0]; Value i_86519 = c[1]; Value T6_86520 = c[2]; 
const Value t205772 = T6_86520; needObject(t205772); Value r4_86521 = get(t205772, NM(61), SITE(129839)); Value P15_86522 = ({ const Value t205773[] = {K2_86518, T6_86520}; call(G.P02_3290, undefined, t205773, uint32_t(2)); }); Value mud_86523 = ({ const Value t205774 = T6_86520; ({ const Value t205775[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t205774, NM(559), SITE(129840), t205775, uint32_t(1)); }); });
{ double e_86526 = 0.0;
for (; (e_86526 < 5.0); (e_86526 = (e_86526 + 1.0))) {
{
double a2_86527 = ({ double t205778 = ((-24.0) + (e_86526 * 11.0)); (t205778 + (2.0 * num(({ const Value t205777[] = {Value(e_86526)}; call(r4_86521, undefined, t205777, uint32_t(1)); })))); });
(void)({ const Value t205779 = P15_86522; ({ const Value t205780[] = {listed({listed({Value(a2_86527), Value(0.0)}), listed({Value(a2_86527), Value(1.2), Value((a2_86527 + 0.8)), Value(1.5)}), listed({Value((a2_86527 + 3.0)), Value(1.9), Value((a2_86527 + 5.6)), Value(1.5)}), listed({Value((a2_86527 + 6.4)), Value(1.2), Value((a2_86527 + 6.4)), Value(0.0)})}), mud_86523}; invoke(t205779, NM(747), SITE(129841), t205780, uint32_t(2)); }); });
(void)({ const Value t205781 = P15_86522; ({ const Value t205782[] = {listed({listed({Value((a2_86527 + 2.4)), Value(0.0)}), listed({Value((a2_86527 + 2.4)), Value(1.1)}), listed({Value((a2_86527 + 3.2)), Value(1.1)}), listed({Value((a2_86527 + 3.2)), Value(0.0)})}), ({ const Value t205783[] = {K2_86518, Value(0.6)}; call(G.shade8_3292, undefined, t205783, uint32_t(2)); })}; invoke(t205781, NM(562), SITE(129842), t205782, uint32_t(2)); }); });
if (less(get(T6_86520, NM(302), SITE(129843)), Value(3.0), 1)) {
(void)({ const Value t205784 = P15_86522; ({ const Value t205785[] = {listed({listed({listed({Value((a2_86527 + 0.4)), Value(0.7)}), listed({Value((a2_86527 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86527 + 1.0)), Value(1.2)}), listed({Value((a2_86527 + 5.6)), Value(1.2)})})}), ({ const Value t205786[] = {K2_86518, Value(0.12)}; call(G.shade8_3292, undefined, t205786, uint32_t(2)); }), Value(0.7)}; invoke(t205784, NM(210), SITE(129844), t205785, uint32_t(3)); }); });
}
}
} }
Value d_86524 = ({ const Value t205787[] = {K2_86518, get(i_86519, NM(492), SITE(129845))}; call(G.day10_3080, undefined, t205787, uint32_t(2)); }); Value l_86525 = Value(array());
{ double e_86528 = 0.0;
for (; (e_86528 < 5.0); (e_86528 = (e_86528 + 1.0))) {
(void)({ const Value t205789 = K2_86518; ({ const Value t205790[] = {((e_86528 == 3.0) ? TX(1142) : TX(1610)), Value(({ double t205791 = (num(get(i_86519, NM(103), SITE(129846))) - 14.0); (t205791 + (e_86528 * 6.4)); })), Value((num(get(i_86519, NM(493), SITE(129847))) - 1.0)), made(SHAPE(2097), {Value((truthy(double(i32(e_86528) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86528) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t205792 = get(K2_86518, NM(502), SITE(129848)); add(t205792, Value(e_86528)); }), TX(12520), Value(double(i32(e_86528) & i32(3.0)))})}; invoke(t205789, NM(1152), SITE(129849), t205790, uint32_t(4)); }); });
} }
{ double e_86529 = 0.0;
for (; (e_86529 < 40.0); (e_86529 = (e_86529 + 1.0))) {
{
double a2_86530 = ((-31.0) + (e_86529 * 1.6));
(void)({ const Value t205794 = l_86525; ({ const Value t205795[] = {listed({listed({Value(a2_86530), Value(0.0)}), listed({Value((a2_86530 + (1.3 * (num(({ const Value t205796[] = {get(i_86519, NM(492), SITE(129850)), Value(e_86529)}; call(G.hash_268, undefined, t205796, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t205797[] = {Value(e_86529), get(i_86519, NM(492), SITE(129851))}; call(G.hash_268, undefined, t205797, uint32_t(2)); })))))})}), listed({listed({Value((a2_86530 + 0.6)), Value(0.0)}), listed({Value((a2_86530 - 0.5)), Value(0.9)})})}; invoke(t205794, NM(2), SITE(129852), t205795, uint32_t(2)); }); });
}
} }
(void)({ const Value t205798 = P15_86522; ({ const Value t205799[] = {l_86525, ({ const Value t205800 = T6_86520; ({ const Value t205801[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t205800, NM(559), SITE(129853), t205801, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86520, NM(302), SITE(129854))))))}; invoke(t205798, NM(210), SITE(129855), t205799, uint32_t(3)); }); });
(void)({ const Value t205802[] = {K2_86518, d_86524, Value(function(w14239, "", 0, {K2_86518, i_86519}, 2))}; call(G.show_3082, undefined, t205802, uint32_t(3)); });
if (less(get(get(K2_86518, NM(207), SITE(129856)), NM(65), SITE(129857)), Value(0.01), 1)) {
(void)({ const Value t205803[] = {K2_86518, Value((1.0 - num(d_86524))), Value(function(w14240, "", 0, {K2_86518, P15_86522}, 2))}; call(G.show_3082, undefined, t205803, uint32_t(3)); });
}
return undefined;
}
// eve2 108299
Value w14458(const Call& c) { (void)c;     Value e_87486 = c[0]; 
return Value(less(get(e_87486, NM(65), SITE(131331)), Value(0.3), 1));
}
// deep2 108319
Value w14464(const Call& c) { (void)c;     Value d_87524 = c[0]; Value z_87525 = c[1]; 
return Value(((-num(d_87524)) - (Jmin(num(z_87525), 6000.0) * 0.07)));
}
// tint 109207
Value w14517(const Call& c) { (void)c;   const Value f3_87655 = c.fn->held_()[0]; const Value K2_87643 = c.fn->held_()[1];  Value q2_87657 = c[0]; 
return (((equal(Value(kindOf(q2_87657)), TX(523)) && equal(element(q2_87657, 0.0), TX(1788))) && equal(lengthOf(q2_87657, SITE(131459)), Value(7.0))) ? ({ const Value t208536[] = {({ const Value t208537 = K2_87643; ({ const Value t208538[] = {q2_87657}; invoke(t208537, NM(1594), SITE(131458), t208538, uint32_t(1)); }); })}; call(f3_87655, undefined, t208536, uint32_t(1)); }) : q2_87657);
}
// royal 109210
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87658 = c[0]; 
Value m3_87659 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_87661 = 0.0;
for (; (i_87661 < 10.0); (i_87661 = (i_87661 + 1.0))) {
{
Value a2_87662 = ({ Value t208542 = ({ const Value t208540[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_87661 / 9.0))}; call(G.mix3_265, undefined, t208540, uint32_t(3)); }); add(t208542, Value((0.1 * (num(({ const Value t208541[] = {s2_87658, Value(i_87661)}; call(G.hash_268, undefined, t208541, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t208543 = m3_87659; ({ const Value t208544[] = {({ const Value t208545[] = {Value(0.0), Value(0.84), a2_87662, Value((0.19 + (0.03 * num(({ const Value t208546[] = {s2_87658, Value(i_87661), Value(2.0)}; call(G.hash_268, undefined, t208546, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_87662)))))), Value(0.03)}; call(G.frond_3188, undefined, t208545, uint32_t(6)); })}; invoke(t208543, NM(2), SITE(131460), t208544, uint32_t(1)); }); });
}
} }
Value g_87660 = ({ const Value t208547[] = {m3_87659}; call(G.many3_3183, undefined, t208547, uint32_t(1)); });
(void)({ const Value t208548 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_87660, NM(52), t208548, SITE(131461)); t208548; });
(void)({ const double t208549 = 13.0; set(g_87660, NM(56), Value(t208549), SITE(131462)); t208549; });
(void)({ const Value t208550 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_87660, NM(57), t208550, SITE(131463)); t208550; });
return g_87660;
}
// function 110185
Value w14588(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88125 = c.fn->held_()[0]; const Value w_88126 = c.fn->held_()[1]; const Value h4_88127 = c.fn->held_()[2];  Value u_88128 = c[0]; 
return listed({listed({Value((num(a2_88125) - (num(w_88126) * num(({ const Value t209923[] = {Value(0.6), Value(0.16), u_88128}; call(G.mix3_265, undefined, t209923, uint32_t(3)); }))))), Value((num(({ const Value t209924[] = {Value(2.6), Value(5.6), u_88128}; call(G.mix3_265, undefined, t209924, uint32_t(3)); })) * num(h4_88127)))}), listed({add(a2_88125, Value((num(w_88126) * num(({ const Value t209925[] = {Value(0.6), Value(0.16), u_88128}; call(G.mix3_265, undefined, t209925, uint32_t(3)); }))))), Value((num(({ const Value t209926[] = {Value(2.6), Value(5.6), u_88128}; call(G.mix3_265, undefined, t209926, uint32_t(3)); })) * num(h4_88127)))})});
}
// function 110763
Value w14634(const Call& c) { (void)c;   const Value K2_88517 = c.fn->held_()[0]; const Value q2_88518 = c.fn->held_()[1];  Value X_88521 = c[0]; 
return ({ const Value t211191 = get(K2_88517, NM(104), SITE(132983)); ({ const Value t211192[] = {X_88521, get(q2_88518, NM(493), SITE(132984))}; invoke(t211191, NM(81), SITE(132985), t211192, uint32_t(2)); }); });
}
// gatorswim 110965
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88666 = c[0]; Value q2_88667 = c[1]; Value T6_88668 = c[2]; 
Value lev_88669 = ({ const Value t211639[] = {K2_88666, get(q2_88667, NM(103), SITE(133293))}; call(G.lev__3460, undefined, t211639, uint32_t(2)); }); Value z_88670 = get(q2_88667, NM(493), SITE(133294)); double m3_88671 = ({ Value t211640 = get(K2_88666, NM(116), SITE(133295)); (num(t211640) / num(add(z_88670, get(K2_88666, NM(587), SITE(133296))))); }); const Value t211645 = listOf(({ const Value t211641[] = {({ Value t211644 = get(K2_88666, NM(502), SITE(133297)); add(t211644, Value((num(({ const Value t211642 = T6_88668; ({ const Value t211643[] = {Value(2.0)}; invoke(t211642, NM(61), SITE(133298), t211643, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3453, undefined, t211641, uint32_t(3)); })); Value at19_88672 = element(t211645, 0.0); Value dir_88673 = element(t211645, 1.0); Value P15_88674 = ({ const Value t211646[] = {K2_88666, ({ const Value t211647 = K2_88666; ({ const Value t211648[] = {add(get(q2_88667, NM(103), SITE(133299)), at19_88672), z_88670}; invoke(t211647, NM(592), SITE(133300), t211648, uint32_t(2)); }); }), ({ const Value t211649 = K2_88666; ({ const Value t211650[] = {lev_88669, z_88670}; invoke(t211649, NM(593), SITE(133301), t211650, uint32_t(2)); }); }), Value(m3_88671), get(T6_88668, NM(190), SITE(133302)), dir_88673}; call(G.pen5_3174, undefined, t211646, uint32_t(6)); });
(void)({ const Value t211651 = P15_88674; ({ const Value t211652[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t211653 = T6_88668; ({ const Value t211654[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t211653, NM(204), SITE(133303), t211654, uint32_t(1)); }); })}; invoke(t211651, NM(562), SITE(133304), t211652, uint32_t(2)); }); });
(void)({ const Value t211655 = P15_88674; ({ const Value t211656[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t211657 = K2_88666; ({ const Value t211658[] = {({ const Value t211659 = K2_88666; ({ const Value t211660[] = {get(get(K2_88666, NM(207), SITE(133305)), NM(579), SITE(133306)), G.WHITE17_3410, Value(0.3)}; invoke(t211659, NM(556), SITE(133307), t211660, uint32_t(3)); }); }), Value(0.5)}; invoke(t211657, NM(555), SITE(133308), t211658, uint32_t(2)); }); }), Value(0.8)}; invoke(t211655, NM(210), SITE(133309), t211656, uint32_t(3)); }); });
return undefined;
}
// tortoise 111058
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88761 = c[0]; Value q2_88762 = c[1]; Value T6_88763 = c[2]; 
const Value t211891 = listOf(({ const Value t211890[] = {get(K2_88761, NM(502), SITE(133476)), Value(0.06), Value(3.0)}; call(G.turn_3453, undefined, t211890, uint32_t(3)); })); Value at19_88764 = element(t211891, 0.0); Value dir_88765 = element(t211891, 1.0);
(void)({ const Value t211892 = K2_88761; ({ const Value t211893[] = {TX(1473), add(get(q2_88762, NM(103), SITE(133477)), at19_88764), get(q2_88762, NM(493), SITE(133478)), made(SHAPE(2124), {dir_88765, TX(749), Value(1.7)})}; invoke(t211892, NM(1152), SITE(133479), t211893, uint32_t(4)); }); });
return undefined;
}
// function 111140
Value w14683(const Call& c) { (void)c;   const double k_88835 = num(c.fn->held_()[0]);  Value p_88839 = c[0]; 
return ({ const Value t212121 = p_88839; ({ const Value t212122[] = {Value(function(w14684, "", 1, {Value(k_88835)}, 2))}; invoke(t212121, NM(16), SITE(133634), t212122, uint32_t(1)); }); });
}
// swamp 111652
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value X_89021 = c[0]; Value z_89022 = c[1]; Value base11_89023 = c[2]; Value k_89024 = c[3]; Value sd_89025 = c[4]; 
double up6_89026 = Jmax(0.0, (num(base11_89023) - 5.5)); Value q2_89027 = ({ const Value t212554[] = {sd_89025, add(Value(1440.0), k_89024), Value((num(X_89021) / ((num(z_89022) * 0.3) + 60.0)))}; call(G.noise_269, undefined, t212554, uint32_t(3)); });
return Value((less(z_89022, Value(57.0), 0) ? ((G.SWAMP_3505 + up6_89026) + 0.65) : ((less(z_89022, Value(70.0), 0) && less(({ const Value t212558[] = {sd_89025, X_89021}; call(G.slough_3509, undefined, t212558, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3505 + up6_89026) - 0.5) : ({ double t212557 = (({ double t212556 = G.SWAMP_3505; (t212556 + (up6_89026 * num(({ const Value t212555[] = {z_89022, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t212555, uint32_t(3)); })))); }) + 0.74); (t212557 + (0.4 * num(q2_89027))); }))));
}
// oysterdock 112658
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89365 = c[0]; Value i_89366 = c[1]; Value T6_89367 = c[2]; 
Value F6_89368 = ({ const Value t213628[] = {K2_89365, i_89366, T6_89367}; call(G.float_3423, undefined, t213628, uint32_t(3)); }); Value P15_89369 = ({ const Value t213629[] = {K2_89365, ({ const Value t213630 = F6_89368; ({ const Value t213631[] = {Value(0.0)}; invoke(t213630, NM(477), SITE(134457), t213631, uint32_t(1)); }); }), ({ const Value t213632 = F6_89368; ({ const Value t213633[] = {Value(1.2)}; invoke(t213632, NM(560), SITE(134458), t213633, uint32_t(1)); }); }), get(F6_89368, NM(302), SITE(134459)), get(T6_89367, NM(49), SITE(134460))}; call(G.pen5_3174, undefined, t213629, uint32_t(5)); }); const Value t213634 = T6_89367; needObject(t213634); Value mat5_89370 = get(t213634, NM(559), SITE(134461)); Value r4_89371 = get(t213634, NM(61), SITE(134462)); Value wood5_89372 = ({ const Value t213635[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89370, undefined, t213635, uint32_t(1)); }); Value Q6_89373 = ({ const Value t213636[] = {K2_89365, i_89366, T6_89367, add(get(i_89366, NM(493), SITE(134463)), Value(6.0))}; call(G.float_3423, undefined, t213636, uint32_t(4)); });
(void)({ const Value t213637 = P15_89369; ({ const Value t213638[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89372}; invoke(t213637, NM(476), SITE(134464), t213638, uint32_t(5)); }); });
(void)({ const Value t213639 = P15_89369; ({ const Value t213640[] = {({ const Value t213641[] = {P15_89369, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3524, undefined, t213641, uint32_t(6)); }), wood5_89372, Value(Jmax(1.3, (0.24 * num(get(P15_89369, NM(302), SITE(134465))))))}; invoke(t213639, NM(210), SITE(134466), t213640, uint32_t(3)); }); });
(void)({ const Value t213642[] = {K2_89365, P15_89369, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t213643[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89370, undefined, t213643, uint32_t(1)); }), ({ const Value t213644[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89370, undefined, t213644, uint32_t(1)); }), Value(double(i32(num(get(i_89366, NM(492), SITE(134467)))) & i32(1023.0))), made(SHAPE(2129), {Value(3.0), Value(2.0)})}; call(G.cabin_3523, undefined, t213642, uint32_t(10)); });
(void)({ const Value t213645 = P15_89369; ({ const Value t213646[] = {({ Value t213647 = listed({TX(13466), TX(13467), TX(13468)}); element(t213647, Jmod(num(get(i_89366, NM(492), SITE(134468))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t213648[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89370, undefined, t213648, uint32_t(1)); })}; invoke(t213645, NM(39), SITE(134469), t213646, uint32_t(5)); }); });
(void)({ const Value t213649 = P15_89369; ({ const Value t213650[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t213651[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89370, undefined, t213651, uint32_t(1)); })}; invoke(t213649, NM(562), SITE(134470), t213650, uint32_t(2)); }); });
{ double e_89374 = 0.0;
for (; (e_89374 < 14.0); (e_89374 = (e_89374 + 1.0))) {
(void)({ const Value t213653 = P15_89369; ({ const Value t213654[] = {Value(((-2.6) + (7.0 * num(({ const Value t213655[] = {Value(e_89374)}; call(r4_89371, undefined, t213655, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t213656[] = {Value((e_89374 + 20.0))}; call(r4_89371, undefined, t213656, uint32_t(1)); }))))), Value(0.2), ({ const Value t213657[] = {(truthy(double(i32(e_89374) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89370, undefined, t213657, uint32_t(1)); }), Value(false)}; invoke(t213653, NM(349), SITE(134471), t213654, uint32_t(5)); }); });
} }
{ double e_89375 = 0.0;
for (; (e_89375 < 3.0); (e_89375 = (e_89375 + 1.0))) {
{
double x_89376 = (10.0 + (e_89375 * 9.0)); double b_89377 = (0.06 * std::sin(num(({ Value t213659 = get(K2_89365, NM(502), SITE(134472)); add(t213659, Value((e_89375 * 2.0))); })))); Value B14_89378 = ({ const Value t213660[] = {K2_89365, ({ const Value t213661 = Q6_89373; ({ const Value t213662[] = {Value(0.0)}; invoke(t213661, NM(477), SITE(134473), t213662, uint32_t(1)); }); }), ({ const Value t213663 = Q6_89373; ({ const Value t213664[] = {Value(b_89377)}; invoke(t213663, NM(560), SITE(134474), t213664, uint32_t(1)); }); }), get(Q6_89373, NM(302), SITE(134475)), get(Q6_89373, NM(190), SITE(134476))}; call(G.pen5_3174, undefined, t213660, uint32_t(5)); });
(void)({ const Value t213665[] = {K2_89365, B14_89378, Value(x_89376), Value(6.6), ({ const Value t213666[] = {(truthy(double(i32(e_89375) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89370, undefined, t213666, uint32_t(1)); }), made(SHAPE(574), {Value(0.6)})}; call(G.boat2_3408, undefined, t213665, uint32_t(6)); });
(void)({ const Value t213667 = B14_89378; ({ const Value t213668[] = {Value((x_89376 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t213669[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89370, undefined, t213669, uint32_t(1)); })}; invoke(t213667, NM(476), SITE(134477), t213668, uint32_t(5)); }); });
if (truthy(({ const bool t213671 = !(e_89375 == 1.0); !t213671 ? Value(t213671) : ({ const Value t213670[] = {K2_89365}; call(G.day13_3489, undefined, t213670, uint32_t(1)); }); }))) {
{
(void)({ const Value t213672[] = {K2_89365, B14_89378, Value((x_89376 - 1.6)), Value(0.7), ({ const Value t213673[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89370, undefined, t213673, uint32_t(1)); }), ({ const Value t213674[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89370, undefined, t213674, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213672, uint32_t(7)); });
double s2_89379 = (0.4 * std::sin(({ double t213675 = (num(get(K2_89365, NM(502), SITE(134478))) * 1.4); (t213675 + e_89375); })));
(void)({ const Value t213676 = B14_89378; ({ const Value t213677[] = {listed({listed({listed({Value((x_89376 - 1.5)), Value(1.6)}), listed({Value((x_89376 - 4.6)), Value(((-0.3) + (s2_89379 * 0.2)))})}), listed({listed({Value((x_89376 - 1.7)), Value((3.6 + s2_89379))}), listed({Value((x_89376 - 3.9)), Value((-0.3))})})}), ({ const Value t213678[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89370, undefined, t213678, uint32_t(1)); }), Value(1.2)}; invoke(t213676, NM(210), SITE(134479), t213677, uint32_t(3)); }); });
}
} else {
(void)({ const Value t213679 = B14_89378; ({ const Value t213680[] = {listed({listed({listed({Value((x_89376 - 3.0)), Value(1.0)}), listed({Value((x_89376 + 1.0)), Value(3.4)})})}), ({ const Value t213681[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89370, undefined, t213681, uint32_t(1)); }), Value(1.2)}; invoke(t213679, NM(210), SITE(134480), t213680, uint32_t(3)); }); });
}
}
} }
for (Walk t213682(listed({Value(7.0), Value(13.0)})); t213682.next();) { Value a2_89380 = t213682.now();
(void)({ const Value t213683 = K2_89365; ({ const Value t213684[] = {TX(1247), add(get(i_89366, NM(103), SITE(134481)), a2_89380), get(i_89366, NM(493), SITE(134482)), made(SHAPE(2116), {({ const Value t213685 = P15_89369; ({ const Value t213686[] = {Value(1.05)}; invoke(t213685, NM(560), SITE(134483), t213686, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t213683, NM(1152), SITE(134484), t213684, uint32_t(4)); }); });
}
(void)({ const Value t213687[] = {K2_89365, P15_89369, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213687, uint32_t(6)); });
return undefined;
}
// function 112762
Value w14779(const Call& c) { (void)c;     Value x_89439 = c[0]; 
return listed({listed({x_89439, Value(0.0)}), listed({x_89439, Value(3.4)})});
}
// Q6 113250
Value f14834(Value l_89819) { 
return ({ const Value t215136 = l_89819; ({ const Value t215137[] = {Value(function(w14835, "", 1, {}, 2))}; invoke(t215136, NM(16), SITE(135262), t215137, uint32_t(1)); }); });
}
// dockers 113682
Value w14880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90125 = c[0]; Value q2_90126 = c[1]; Value T6_90127 = c[2]; 
Value P15_90128 = ({ const Value t216049[] = {K2_90125, T6_90127}; call(G.S02_3526, undefined, t216049, uint32_t(2)); }); Value f3_90129 = get(T6_90127, NM(204), SITE(135772)); double u_90130 = (2.4 * std::sin((num(get(K2_90125, NM(502), SITE(135773))) * 0.3)));
(void)({ const Value t216050 = P15_90128; ({ const Value t216051[] = {Value((u_90130 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216052[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90129, undefined, t216052, uint32_t(1)); })}; invoke(t216050, NM(476), SITE(135774), t216051, uint32_t(5)); }); });
(void)({ const Value t216053 = P15_90128; ({ const Value t216054[] = {listed({listed({listed({Value((u_90130 - 1.0)), Value(1.2)}), listed({Value((u_90130 - 0.9)), Value(2.2)}), listed({Value((u_90130 + 0.3)), Value(2.2)}), listed({Value((u_90130 + 0.5)), Value(1.2)})})}), ({ const Value t216055[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90129, undefined, t216055, uint32_t(1)); }), Value(1.4)}; invoke(t216053, NM(210), SITE(135775), t216054, uint32_t(3)); }); });
(void)({ const Value t216056[] = {K2_90125, P15_90128, Value((u_90130 - 0.3)), Value(0.95), ({ const Value t216057[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90129, undefined, t216057, uint32_t(1)); }), ({ const Value t216058[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90129, undefined, t216058, uint32_t(1)); })}; call(G.body_3494, undefined, t216056, uint32_t(6)); });
(void)({ const Value t216059 = P15_90128; ({ const Value t216060[] = {listed({listed({listed({Value((u_90130 + 1.0)), Value(0.1)}), listed({Value((u_90130 + 1.0)), Value(2.4)})})}), ({ const Value t216061[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90129, undefined, t216061, uint32_t(1)); }), Value(1.7)}; invoke(t216059, NM(210), SITE(135776), t216060, uint32_t(3)); }); });
(void)({ const Value t216062 = P15_90128; ({ const Value t216063[] = {Value((u_90130 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216064[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90129, undefined, t216064, uint32_t(1)); })}; invoke(t216062, NM(476), SITE(135777), t216063, uint32_t(5)); }); });
(void)({ const Value t216065 = P15_90128; ({ const Value t216066[] = {({ const Value t216067[] = {Value(double(i32(num(get(q2_90126, NM(495), SITE(135778)))) & i32(255.0))), Value((u_90130 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t216067, uint32_t(7)); }), ({ const Value t216068[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90129, undefined, t216068, uint32_t(1)); })}; invoke(t216065, NM(562), SITE(135779), t216066, uint32_t(2)); }); });
for (Walk t216069(listed({Value((-0.7)), Value(0.5)})); t216069.next();) { Value a2_90131 = t216069.now();
(void)({ const Value t216070 = P15_90128; ({ const Value t216071[] = {add(Value(u_90130), a2_90131), Value(0.3), Value(0.3), ({ const Value t216072[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90129, undefined, t216072, uint32_t(1)); })}; invoke(t216070, NM(349), SITE(135780), t216071, uint32_t(4)); }); });
}
{ double e_90132 = 0.0;
for (; (e_90132 < 3.0); (e_90132 = (e_90132 + 1.0))) {
(void)({ const Value t216074 = K2_90125; ({ const Value t216075[] = {({ Value t216076 = add(get(q2_90126, NM(103), SITE(135781)), Value(5.0)); add(t216076, Value((e_90132 * 1.4))); }), get(q2_90126, NM(493), SITE(135782)), ({ Obj* t216077 = object(5); copyInto(t216077, ({ const Value t216078 = K2_90125; ({ const Value t216079[] = {({ Value t216080 = get(q2_90126, NM(495), SITE(135783)); add(t216080, Value(e_90132)); })}; invoke(t216078, NM(631), SITE(135784), t216079, uint32_t(1)); }); })); t216077->put(NM(370), Value((truthy(double(i32(e_90132) & i32(1.0))) ? (-1.0) : 1.0))); t216077->put(NM(297), Value(1.0)); t216077->put(NM(469), ({ Value t216081 = listed({TX(13202), TX(12930), TX(13201)}); element(t216081, e_90132); })); t216077->put(NM(361), ((e_90132 == 1.0) ? TX(1076) : TX(500))); Value{t216077}; })}; invoke(t216074, NM(505), SITE(135785), t216075, uint32_t(3)); }); });
} }
return undefined;
}
// plain7 114080
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value X_90299 = c[0]; Value z_90300 = c[1]; Value base11_90301 = c[2]; Value k_90302 = c[3]; Value sd_90303 = c[4]; 
Value n3_90304 = ({ const Value t216414[] = {sd_90303, k_90302, X_90299, Value(((num(z_90300) * 0.42) + 230.0)), Value(((num(z_90300) * 0.15) + 70.0)), Value(((num(z_90300) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216414, uint32_t(6)); });
return Value(({ double t216417 = ({ double t216415 = (num(base11_90301) - 0.8); (t216415 + ((Jmin(num(z_90300), 1400.0) * 0.0011) * num(n3_90304))); }); (t216417 + (less(z_90300, Value(1500.0), 1) ? (4.0 + ({ double t216416 = (0.0009 * num(z_90300)); (t216416 * num(add(Value(1.0), n3_90304))); })) : 0.0)); }));
}
// species 114588
Value w14957(const Call& c) { (void)c;     Value r4_90334 = c[0]; 
return (less(r4_90334, Value(0.4), 0) ? listed({TX(13515), Value(6.0), Value(13.0)}) : (less(r4_90334, Value(0.62), 0) ? listed({TX(2241), Value(3.4), Value(6.0)}) : (less(r4_90334, Value(0.84), 0) ? listed({TX(2247), Value(5.0), Value(9.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 114669
Value w14965(const Call& c) { (void)c;     Value e_90342 = c[0]; 
return Value(less(get(e_90342, NM(65), SITE(136018)), Value(0.1), 1));
}
// on 115417
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90542 = c[0]; Value t216729 = c[1]; if (t216729.undef()) t216729 = Value(1.0); Value a2_90543 = t216729; Value t216730 = c[2]; if (t216730.undef()) t216730 = Value(0.3); Value idle5_90544 = t216730; 
return ({ const Value t216731[] = {(truthy(get(self, NM(126), SITE(136261))) ? v_90542 : ({ const Value t216732[] = {G.GLASS7_3633, v_90542, idle5_90544}; call(G.mixc4_3623, undefined, t216732, uint32_t(3)); })), a2_90543}; call(G.css3_3622, undefined, t216731, uint32_t(2)); });
}
// r4 115728
Value f15063(double i_90738, Value sd_90732) { Globals& G = *now_; 
return ({ const Value t217104[] = {sd_90732, Value(8.0), Value(i_90738)}; call(G.hash_268, undefined, t217104, uint32_t(3)); });
}
// b 116756
Value w15193(const Call& c) { (void)c;   const Value d_91325 = c.fn->held_()[0];  Value z_91329 = c[0]; 
return Value((num(({ Value t218413 = get(d_91325, NM(331), SITE(137146)); add(t218413, Value(f15191(z_91329, d_91325))); })) - 14.0));
}
// s2 118376
double f15235(Value X_91448, Value sum5_91443) { 
return (num(sum5_91443) - num(X_91448));
}
Value w15235(const Call& c) { (void)c; const Value sum5_91443 = c.fn->held_()[0]; return Value(f15235(c[0], sum5_91443)); }
// half6 118381
double f15239(Value z_91455, Value q2_91439) { 
return std::sqrt(Jmax(0.0, ({ double t218639 = ({ Value t218637 = get(q2_91439, NM(329), SITE(137322)); (num(t218637) * num(get(q2_91439, NM(329), SITE(137323)))); }); (t218639 - Jpow(({ double t218638 = (60.0 - num(z_91455)); (t218638 - num(get(q2_91439, NM(1745), SITE(137324)))); }), 2.0)); })));
}
// function 120116
Value w15343(const Call& c) { (void)c;     Value v_91976 = c[0]; 
return Value(Jmin(255.0, (num(v_91976) * 1.25)));
}
// turnOf2 122640
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value l_93098 = c[0]; Value s2_93099 = c[1]; 
return element(l_93098, ({ const Value t222560[] = {Value((std::floor(num(s2_93099)) + std::floor((num(s2_93099) / 4.0)))), lengthOf(l_93098, SITE(139469))}; call(G.mod2_3958, undefined, t222560, uint32_t(2)); }));
}
// W9 122766
Value f15569(double a2_93228, double b_93229, Value K2_93206) { Globals& G = *now_; 
return ({ const Value t222730[] = {K2_93206, Value(a2_93228), Value(b_93229)}; call(G.windows2_3905, undefined, t222730, uint32_t(3)); });
}
// localtrain 124947
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93573 = c[0]; Value i_93574 = c[1]; Value T6_93575 = c[2]; 
const Value t223338 = K2_93573; needObject(t223338); Value c2_93576 = get(t223338, NM(186), SITE(139869)); Value L5_93577 = get(t223338, NM(207), SITE(139870)); Value z_93578 = get(i_93574, NM(493), SITE(139871)); double A3_93579 = 900.0; double m3_93580 = ({ Value t223339 = get(K2_93573, NM(116), SITE(139872)); (num(t223339) / num(add(z_93578, get(K2_93573, NM(587), SITE(139873))))); }); Value f3_93582 = get(T6_93575, NM(559), SITE(139874)); double xa_93583 = ({ double t223344 = (num(get(i_93574, NM(103), SITE(139875))) - A3_93579); Jmax(t223344, (({ Value t223343 = get(K2_93573, NM(103), SITE(139876)); (num(t223343) - (({ Value t223342 = ({ const Value t223340 = K2_93573; ({ const Value t223341[] = {get(K2_93573, NM(103), SITE(139877)), z_93578}; invoke(t223340, NM(592), SITE(139878), t223341, uint32_t(2)); }); }); (num(t223342) - num(get(get(K2_93573, NM(476), SITE(139879)), NM(7), SITE(139880)))); }) / m3_93580)); }) - 12.0)); }); double xb_93584 = ({ Value t223349 = add(get(i_93574, NM(103), SITE(139881)), Value(A3_93579)); Jmin(num(t223349), num(add(({ Value t223348 = get(K2_93573, NM(103), SITE(139882)); add(t223348, Value((({ Value t223347 = get(K2_93573, NM(595), SITE(139883)); (num(t223347) - num(({ const Value t223345 = K2_93573; ({ const Value t223346[] = {get(K2_93573, NM(103), SITE(139884)), z_93578}; invoke(t223345, NM(592), SITE(139885), t223346, uint32_t(2)); }); }))); }) / m3_93580))); }), Value(12.0)))); });
double n3_93585 = 14.0;
if ((xb_93584 > xa_93583)) {
{
(void)({ const Value t223350 = c2_93576; invoke(t223350, NM(119), SITE(139886), nullptr, uint32_t(0)); });
{ double e_93591 = 0.0;
for (; (e_93591 <= n3_93585); (e_93591 = (e_93591 + 1.0))) {
(void)({ const Value t223352 = c2_93576; ({ const Value t223353[] = {f15640(({ const Value t223354[] = {Value(xa_93583), Value(xb_93584), Value((e_93591 / n3_93585))}; call(G.mix3_265, undefined, t223354, uint32_t(3)); }), K2_93573, z_93578), f15639(({ const Value t223355[] = {Value(xa_93583), Value(xb_93584), Value((e_93591 / n3_93585))}; call(G.mix3_265, undefined, t223355, uint32_t(3)); }), K2_93573, z_93578)}; invoke(t223352, NM(276), SITE(139887), t223353, uint32_t(2)); }); });
} }
{ double e_93592 = n3_93585;
for (; (e_93592 >= 0.0); (e_93592 = (e_93592 - 1.0))) {
(void)({ const Value t223357 = c2_93576; ({ const Value t223358[] = {f15640(({ const Value t223359[] = {Value(xa_93583), Value(xb_93584), Value((e_93592 / n3_93585))}; call(G.mix3_265, undefined, t223359, uint32_t(3)); }), K2_93573, z_93578), add(f15639(({ const Value t223360[] = {Value(xa_93583), Value(xb_93584), Value((e_93592 / n3_93585))}; call(G.mix3_265, undefined, t223360, uint32_t(3)); }), K2_93573, z_93578), Value((2.4 * m3_93580)))}; invoke(t223357, NM(276), SITE(139888), t223358, uint32_t(2)); }); });
} }
(void)({ const Value t223361 = c2_93576; invoke(t223361, NM(277), SITE(139889), nullptr, uint32_t(0)); });
(void)({ const Value t223363 = ({ const Value t223362[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93582, undefined, t223362, uint32_t(1)); }); set(c2_93576, NM(27), t223363, SITE(139890)); t223363; });
(void)({ const Value t223364 = c2_93576; invoke(t223364, NM(204), SITE(139891), nullptr, uint32_t(0)); });
(void)({ const Value t223365 = c2_93576; invoke(t223365, NM(119), SITE(139892), nullptr, uint32_t(0)); });
{ double e_93593 = 0.0;
for (; (e_93593 <= n3_93585); (e_93593 = (e_93593 + 1.0))) {
(void)({ const Value t223367 = c2_93576; ({ const Value t223368[] = {f15640(({ const Value t223369[] = {Value(xa_93583), Value(xb_93584), Value((e_93593 / n3_93585))}; call(G.mix3_265, undefined, t223369, uint32_t(3)); }), K2_93573, z_93578), Value((num(f15639(({ const Value t223370[] = {Value(xa_93583), Value(xb_93584), Value((e_93593 / n3_93585))}; call(G.mix3_265, undefined, t223370, uint32_t(3)); }), K2_93573, z_93578)) - 1.0))}; invoke(t223367, NM(276), SITE(139893), t223368, uint32_t(2)); }); });
} }
(void)({ const Value t223372 = ({ const Value t223371[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93582, undefined, t223371, uint32_t(1)); }); set(c2_93576, NM(289), t223372, SITE(139894)); t223372; });
(void)({ const double t223373 = Jmax(1.2, (0.3 * m3_93580)); set(c2_93576, NM(290), Value(t223373), SITE(139895)); t223373; });
(void)({ const Value t223374 = c2_93576; invoke(t223374, NM(291), SITE(139896), nullptr, uint32_t(0)); });
Value t_93589 = f422(i_93574, get(K2_93573, NM(502), SITE(139897))); Value col_93590 = ({ Value t223376 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t223376, ({ const Value t223375[] = {get(i_93574, NM(492), SITE(139898)), Value(4.0)}; call(G.mod2_3958, undefined, t223375, uint32_t(2)); })); });
if (truthy(t_93589)) {
{ double e_93594 = 0.0;
for (; ({ double t223378 = e_93594; less(Value(t223378), get(t_93589, NM(126), SITE(139899)), 0); }); (e_93594 = (e_93594 + 1.0))) {
{
double X_93595 = ({ Value t223381 = get(t_93589, NM(7), SITE(139900)); (num(t223381) - ({ Value t223380 = get(t_93589, NM(370), SITE(139901)); (num(t223380) * (10.0 + ({ double t223379 = e_93594; (t223379 * num(get(t_93589, NM(380), SITE(139902)))); }))); })); });
if (((((X_93595 < (num(get(i_93574, NM(103), SITE(139903))) - A3_93579)) || less(Value(X_93595), add(get(i_93574, NM(103), SITE(139904)), Value(A3_93579)), 1)) || (X_93595 < (xa_93583 - 10.0))) || (X_93595 > (xb_93584 + 10.0)))) {
continue;
}
(void)({ const Value t223382 = c2_93576; invoke(t223382, NM(35), SITE(139905), nullptr, uint32_t(0)); });
(void)({ const Value t223383 = c2_93576; ({ const Value t223384[] = {f15640(Value(X_93595), K2_93573, z_93578), Value((num(f15639(Value(X_93595), K2_93573, z_93578)) - 1.5))}; invoke(t223383, NM(187), SITE(139906), t223384, uint32_t(2)); }); });
(void)({ const Value t223385 = c2_93576; ({ const Value t223386[] = {Value((-std::atan((({ Value t223391 = ({ const Value t223387 = get(K2_93573, NM(104), SITE(139907)); ({ const Value t223388[] = {Value((X_93595 + 6.0)), z_93578}; invoke(t223387, NM(81), SITE(139908), t223388, uint32_t(2)); }); }); (num(t223391) - num(({ const Value t223389 = get(K2_93573, NM(104), SITE(139909)); ({ const Value t223390[] = {Value((X_93595 - 6.0)), z_93578}; invoke(t223389, NM(81), SITE(139910), t223390, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t223385, NM(279), SITE(139911), t223386, uint32_t(1)); }); });
Value P15_93596 = ({ const Value t223392[] = {K2_93573, Value(0.0), Value(0.0), Value(m3_93580), get(T6_93575, NM(49), SITE(139912))}; call(G.pen6_3895, undefined, t223392, uint32_t(5)); });
(void)({ const Value t223393 = P15_93596; ({ const Value t223394[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t223395[] = {col_93590}; call(f3_93582, undefined, t223395, uint32_t(1)); })}; invoke(t223393, NM(476), SITE(139913), t223394, uint32_t(5)); }); });
(void)({ const Value t223396 = P15_93596; ({ const Value t223397[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t223398[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93582, undefined, t223398, uint32_t(1)); }), Value(false)}; invoke(t223396, NM(476), SITE(139914), t223397, uint32_t(6)); }); });
(void)({ const Value t223399 = P15_93596; ({ const Value t223400[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t223401[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93582, undefined, t223401, uint32_t(1)); })}; invoke(t223399, NM(476), SITE(139915), t223400, uint32_t(5)); }); });
{ double q2_93597 = 0.0;
for (; (q2_93597 < 7.0); (q2_93597 = (q2_93597 + 1.0))) {
(void)({ const Value t223403 = P15_93596; ({ const Value t223404[] = {Value(((-7.0) + (q2_93597 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t223405 = K2_93573; ({ const Value t223406[] = {({ const Value t223407 = K2_93573; ({ const Value t223408[] = {({ const Value t223409 = L5_93577; ({ const Value t223410[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t223409, NM(193), SITE(139916), t223410, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t223411[] = {K2_93573}; call(G.eve3_3904, undefined, t223411, uint32_t(1)); })}; invoke(t223407, NM(556), SITE(139917), t223408, uint32_t(3)); }); })}; invoke(t223405, NM(555), SITE(139918), t223406, uint32_t(1)); }); }), Value(false)}; invoke(t223403, NM(476), SITE(139919), t223404, uint32_t(6)); }); });
} }
for (Walk t223412(listed({Value((-9.0)), Value(7.8)})); t223412.next();) { Value q2_93598 = t223412.now();
(void)({ const Value t223413 = P15_93596; ({ const Value t223414[] = {q2_93598, Value(1.1), Value(1.2), Value(2.2), ({ const Value t223415[] = {({ const Value t223416 = K2_93573; ({ const Value t223417[] = {col_93590, G.WHITE25_3884, Value(0.25)}; invoke(t223416, NM(556), SITE(139920), t223417, uint32_t(3)); }); })}; call(f3_93582, undefined, t223415, uint32_t(1)); })}; invoke(t223413, NM(476), SITE(139921), t223414, uint32_t(5)); }); });
}
(void)({ const Value t223418 = P15_93596; ({ const Value t223419[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223420[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93582, undefined, t223420, uint32_t(1)); })}; invoke(t223418, NM(476), SITE(139922), t223419, uint32_t(5)); }); });
(void)({ const Value t223421 = P15_93596; ({ const Value t223422[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223423[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93582, undefined, t223423, uint32_t(1)); })}; invoke(t223421, NM(476), SITE(139923), t223422, uint32_t(5)); }); });
if ((e_93594 == 0.0)) {
(void)({ const Value t223424[] = {K2_93573, ({ const Value t223425 = P15_93596; ({ const Value t223426[] = {Value((num(get(t_93589, NM(370), SITE(139924))) * 9.6))}; invoke(t223425, NM(477), SITE(139925), t223426, uint32_t(1)); }); }), ({ const Value t223427 = P15_93596; ({ const Value t223428[] = {Value(1.6)}; invoke(t223427, NM(560), SITE(139926), t223428, uint32_t(1)); }); }), Value((3.0 * m3_93580)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t223429[] = {K2_93573}; call(G.eve3_3904, undefined, t223429, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t223424, uint32_t(6)); });
}
(void)({ const Value t223430 = c2_93576; invoke(t223430, NM(40), SITE(139927), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t223431(listed({Value((-1.0)), Value(1.0)})); t223431.next();) { Value e_93599 = t223431.now();
{
Value X_93600 = ({ Value t223432 = get(i_93574, NM(103), SITE(139928)); add(t223432, Value((num(e_93599) * A3_93579))); }); Value x_93601 = f15640(X_93600, K2_93573, z_93578);
if ((less(x_93601, Value((num(get(get(K2_93573, NM(476), SITE(139929)), NM(7), SITE(139930))) - (60.0 * m3_93580))), 0) || less(x_93601, add(get(K2_93573, NM(595), SITE(139931)), Value((60.0 * m3_93580))), 1))) {
continue;
}
Value P15_93602 = ({ const Value t223433[] = {K2_93573, x_93601, add(f15639(X_93600, K2_93573, z_93578), Value((2.0 * m3_93580))), Value(m3_93580), get(T6_93575, NM(49), SITE(139932))}; call(G.pen6_3895, undefined, t223433, uint32_t(5)); });
{ double k_93603 = 0.0;
for (; (k_93603 < 14.0); (k_93603 = (k_93603 + 1.0))) {
(void)({ const Value t223435[] = {K2_93573, P15_93602, Value(((-26.0) + (k_93603 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t223436 = T6_93575; ({ const Value t223437[] = {Value((70.0 + k_93603))}; invoke(t223436, NM(61), SITE(139933), t223437, uint32_t(1)); }); }))))), ({ Value t223438 = listed({TX(2387), TX(2388), TX(2576)}); element(t223438, Jmod(k_93603, 3.0)); }), ({ const Value t223439[] = {({ Value t223440 = get(i_93574, NM(492), SITE(139934)); add(t223440, Value(k_93603)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223439, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223435, uint32_t(6)); });
} }
}
}
return undefined;
}
// kannon 125056
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93659 = c[0]; Value i_93660 = c[1]; Value T6_93661 = c[2]; 
(void)({ const double t223621 = 0.9; set(get(K2_93659, NM(186), SITE(140012)), NM(290), Value(t223621), SITE(140013)); t223621; });
Value P15_93662 = ({ const Value t223622[] = {K2_93659, get(T6_93661, NM(477), SITE(140014)), add(get(T6_93661, NM(8), SITE(140015)), Value(1.0)), Value((num(get(T6_93661, NM(302), SITE(140016))) * 0.46)), get(T6_93661, NM(49), SITE(140017))}; call(G.pen6_3895, undefined, t223622, uint32_t(5)); }); Value q2_93663 = ({ const Value t223623 = T6_93661; ({ const Value t223624[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t223623, NM(559), SITE(140018), t223624, uint32_t(1)); }); }); Value dk_93664 = ({ const Value t223625 = T6_93661; ({ const Value t223626[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t223625, NM(559), SITE(140019), t223626, uint32_t(1)); }); }); double k_93665 = 0.62;

(void)({ const Value t223627 = P15_93662; ({ const Value t223628[] = {Value(f15649((-14.0), k_93665)), Value(0.0), Value(f15649(28.0, k_93665)), Value(6.0), ({ const Value t223629 = T6_93661; ({ const Value t223630[] = {G.CONC2_4028}; invoke(t223629, NM(559), SITE(140020), t223630, uint32_t(1)); }); })}; invoke(t223627, NM(476), SITE(140021), t223628, uint32_t(5)); }); });
(void)({ const Value t223631 = P15_93662; ({ const Value t223632[] = {listed({listed({Value(f15649((-11.0), k_93665)), Value(6.0)}), listed({Value(f15649((-13.0), k_93665)), Value(34.0), Value(f15649((-10.0), k_93665)), Value(52.0)}), listed({Value(f15649((-12.0), k_93665)), Value(66.0), Value(f15649((-7.0), k_93665)), Value(72.0)}), listed({Value(f15649((-5.0), k_93665)), Value(74.0), Value(f15649((-4.0), k_93665)), Value(76.0)}), listed({Value(f15649((-6.4), k_93665)), Value(82.0), Value(f15649((-4.0), k_93665)), Value(90.0)}), listed({Value(f15649(0.0, k_93665)), Value(97.0), Value(f15649(4.0, k_93665)), Value(90.0)}), listed({Value(f15649(6.4, k_93665)), Value(82.0), Value(f15649(4.0, k_93665)), Value(76.0)}), listed({Value(f15649(5.0, k_93665)), Value(74.0), Value(f15649(7.0, k_93665)), Value(72.0)}), listed({Value(f15649(12.0, k_93665)), Value(66.0), Value(f15649(10.0, k_93665)), Value(52.0)}), listed({Value(f15649(13.0, k_93665)), Value(34.0), Value(f15649(11.0, k_93665)), Value(6.0)})}), q2_93663}; invoke(t223631, NM(747), SITE(140022), t223632, uint32_t(2)); }); });
(void)({ const Value t223633 = P15_93662; ({ const Value t223634[] = {listed({listed({listed({Value(f15649((-7.0), k_93665)), Value(60.0)}), listed({Value(f15649((-3.0), k_93665)), Value(40.0)}), listed({Value(f15649((-4.0), k_93665)), Value(8.0)})}), listed({listed({Value(f15649(7.0, k_93665)), Value(60.0)}), listed({Value(f15649(3.0, k_93665)), Value(40.0)}), listed({Value(f15649(5.0, k_93665)), Value(8.0)})}), listed({listed({Value(f15649((-6.0), k_93665)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15649(6.0, k_93665)), Value(66.0)})}), listed({listed({Value(f15649((-3.0), k_93665)), Value(82.0)}), listed({Value(f15649(3.0, k_93665)), Value(82.0)})})}), dk_93664, Value(1.0)}; invoke(t223633, NM(210), SITE(140023), t223634, uint32_t(3)); }); });
(void)({ const Value t223635 = P15_93662; ({ const Value t223636[] = {listed({listed({Value(f15649((-3.6), k_93665)), Value(85.0)}), listed({Value(f15649((-3.4), k_93665)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15649(3.4, k_93665)), Value(79.4), Value(f15649(3.6, k_93665)), Value(85.0)}), listed({Value(f15649(2.6, k_93665)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15649((-2.6), k_93665)), Value(89.6), Value(f15649((-3.6), k_93665)), Value(85.0)})}), ({ const Value t223637 = T6_93661; ({ const Value t223638[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t223637, NM(559), SITE(140024), t223638, uint32_t(1)); }); }), Value(false)}; invoke(t223635, NM(747), SITE(140025), t223636, uint32_t(3)); }); });
if (less(get(P15_93662, NM(302), SITE(140026)), Value(0.5), 1)) {
{
for (Walk t223639(listed({Value((-1.0)), Value(1.0)})); t223639.next();) { Value d_93668 = t223639.now();
(void)({ const Value t223640 = P15_93662; ({ const Value t223641[] = {listed({listed({Value((num(d_93668) * f15649(0.8, k_93665))), Value(85.2)}), listed({Value((num(d_93668) * f15649(1.7, k_93665))), Value(84.7), Value((num(d_93668) * f15649(2.6, k_93665))), Value(85.2)})}), null, dk_93664}; invoke(t223640, NM(747), SITE(140027), t223641, uint32_t(3)); }); });
}
(void)({ const Value t223642 = P15_93662; ({ const Value t223643[] = {listed({listed({Value(f15649((-0.9), k_93665)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15649(0.9, k_93665)), Value(81.4)})}), null, dk_93664}; invoke(t223642, NM(747), SITE(140028), t223643, uint32_t(3)); }); });
(void)({ const Value t223644 = P15_93662; ({ const Value t223645[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15649(0.3, k_93665)), Value(83.0)}), listed({Value(f15649((-0.3), k_93665)), Value(82.8)})})}), dk_93664, Value(0.8)}; invoke(t223644, NM(210), SITE(140029), t223645, uint32_t(3)); }); });
}
}
(void)({ const Value t223646 = P15_93662; ({ const Value t223647[] = {listed({listed({Value(f15649((-3.2), k_93665)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15649(3.2, k_93665)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15649((-3.2), k_93665)), Value(89.6)})}), dk_93664, Value(false)}; invoke(t223646, NM(747), SITE(140030), t223647, uint32_t(3)); }); });
(void)({ const Value t223648 = P15_93662; ({ const Value t223649[] = {listed({listed({Value(f15649((-3.0), k_93665)), Value(60.0)}), listed({Value(f15649((-1.4), k_93665)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15649(1.4, k_93665)), Value(63.6), Value(f15649(3.0, k_93665)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15649((-3.0), k_93665)), Value(60.0)})}), q2_93663}; invoke(t223648, NM(747), SITE(140031), t223649, uint32_t(2)); }); });
if (less(({ const Value t223650[] = {K2_93659}; call(G.eve3_3904, undefined, t223650, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223651[] = {K2_93659, P15_93662, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3909, undefined, t223651, uint32_t(8)); });
}
return undefined;
}
// y 125185
double f15664(double u_93767, Value K2_93757) { 
return ((14.0 - (5.0 * std::sin((u_93767 * M_PI)))) + (0.2 * std::sin(((num(get(K2_93757, NM(502), SITE(140173))) * 0.9) + (u_93767 * 6.0)))));
}
// function 125533
Value w15691(const Call& c) { (void)c;   const double w_94006 = num(c.fn->held_()[0]);  Value __94009 = c[0]; Value e_94010 = c[1]; 
return listed({listed({Value((((-w_94006) / 2.0) + ((num(e_94010) * w_94006) / 5.0))), Value(0.4)}), listed({Value((((-w_94006) / 2.0) + ((num(e_94010) * w_94006) / 5.0))), Value(3.8)})});
}
// egrets 126335
Value w15767(const Call& c) { (void)c;     Value K2_94472 = c[0]; Value q2_94473 = c[1]; Value T6_94474 = c[2]; 
double n3_94475 = (2.0 + double(i32((num(({ const Value t226003 = T6_94474; ({ const Value t226004[] = {Value(1.0)}; invoke(t226003, NM(61), SITE(141267), t226004, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94476 = 0.0;
for (; (j_94476 < n3_94475); (j_94476 = (j_94476 + 1.0))) {
(void)({ const Value t226006 = K2_94472; ({ const Value t226007[] = {TX(13142), ({ Value t226010 = get(q2_94473, NM(103), SITE(141268)); add(t226010, Value(((num(({ const Value t226008 = T6_94474; ({ const Value t226009[] = {Value((3.0 + j_94476))}; invoke(t226008, NM(61), SITE(141269), t226009, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226013 = get(q2_94473, NM(493), SITE(141270)); (num(t226013) - (2.0 * num(({ const Value t226011 = T6_94474; ({ const Value t226012[] = {Value((14.0 + j_94476))}; invoke(t226011, NM(61), SITE(141271), t226012, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t226014 = T6_94474; ({ const Value t226015[] = {Value((20.0 + j_94476))}; invoke(t226014, NM(61), SITE(141272), t226015, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226016 = (num(get(K2_94472, NM(502), SITE(141274))) * 0.23); (t226016 + (j_94476 * 2.1)); })) > 0.7) ? Value((num(get(K2_94472, NM(502), SITE(141273))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226006, NM(1152), SITE(141275), t226007, uint32_t(4)); }); });
} }
return undefined;
}
// hasa 126353
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94485 = c[0]; Value q2_94486 = c[1]; Value T6_94487 = c[2]; 
Value P15_94488 = ({ const Value t226047[] = {K2_94485, T6_94487}; call(G.at11_4051, undefined, t226047, uint32_t(2)); }); Value f3_94489 = ({ const Value t226048[] = {K2_94485}; call(G.near6_3171, undefined, t226048, uint32_t(1)); }); double n3_94490 = 5.0;
{ double e_94491 = 0.0;
for (; (e_94491 <= n3_94490); (e_94491 = (e_94491 + 1.0))) {
{
double a2_94492 = ((-6.0) + (e_94491 * 2.4));
(void)({ const Value t226050 = P15_94488; ({ const Value t226051[] = {listed({listed({listed({Value((a2_94492 - 0.3)), Value(0.0)}), listed({Value(a2_94492), Value(1.7)})}), listed({listed({Value((a2_94492 + 0.3)), Value(0.0)}), listed({Value(a2_94492), Value(1.7)})})}), ({ const Value t226052[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94489, undefined, t226052, uint32_t(1)); }), Value(1.2)}; invoke(t226050, NM(210), SITE(141291), t226051, uint32_t(3)); }); });
}
} }
(void)({ const Value t226053 = P15_94488; ({ const Value t226054[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t226055[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_94489, undefined, t226055, uint32_t(1)); }), Value(1.4)}; invoke(t226053, NM(210), SITE(141292), t226054, uint32_t(3)); }); });
{ double e_94493 = 0.0;
for (; (e_94493 < 30.0); (e_94493 = (e_94493 + 1.0))) {
{
double a2_94494 = ((-6.0) + (e_94493 * 0.4));
(void)({ const Value t226057 = P15_94488; ({ const Value t226058[] = {listed({listed({Value(a2_94494), Value(1.6)}), listed({Value((a2_94494 + 0.38)), Value(1.6)}), listed({Value((a2_94494 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t226059[] = {get(q2_94486, NM(495), SITE(141293)), Value(e_94493)}; call(G.hash_268, undefined, t226059, uint32_t(2)); })))))}), listed({Value((a2_94494 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t226060[] = {get(q2_94486, NM(495), SITE(141294)), Value((e_94493 + 40.0))}; call(G.hash_268, undefined, t226060, uint32_t(2)); })))))})}), ({ const Value t226061[] = {({ const Value t226062[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t226063[] = {get(q2_94486, NM(495), SITE(141295)), Value(e_94493), Value(3.0)}; call(G.hash_268, undefined, t226063, uint32_t(3)); })}; call(G.rgb9_3899, undefined, t226062, uint32_t(3)); })}; call(f3_94489, undefined, t226061, uint32_t(1)); }), Value((less(get(P15_94488, NM(302), SITE(141296)), Value(7.0), 1) && (Jmod(e_94493, 3.0) == 0.0)))}; invoke(t226057, NM(562), SITE(141297), t226058, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126456
Value w15779(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94570 = c.fn->held_()[0]; const Value q2_94571 = c.fn->held_()[1]; const Value T6_94572 = c.fn->held_()[2];  Value X_94573 = c[0]; Value j_94574 = c[1]; Value dir_94575 = c[2]; Value u_94576 = c[3]; 
(void)({ Value t226267 = get(q2_94571, NM(493), SITE(141417)); Value t226268 = add(get(q2_94571, NM(495), SITE(141418)), j_94574); f4010(K2_94570, X_94573, t226267, t226268, made(SHAPE(2223), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94575, add(({ const Value t226266[] = {u_94576}; call(G.step3_4056, undefined, t226266, uint32_t(1)); }), j_94574), made(SHAPE(181), {TX(1389)})})); });
Value P15_94577 = ({ const Value t226269[] = {K2_94570, ({ const Value t226270 = K2_94570; ({ const Value t226271[] = {X_94573, get(q2_94571, NM(493), SITE(141419))}; invoke(t226270, NM(592), SITE(141420), t226271, uint32_t(2)); }); }), ({ const Value t226272 = K2_94570; ({ const Value t226273[] = {({ const Value t226274 = get(K2_94570, NM(500), SITE(141421)); ({ const Value t226275[] = {X_94573}; invoke(t226274, NM(42), SITE(141422), t226275, uint32_t(1)); }); }), get(q2_94571, NM(493), SITE(141423))}; invoke(t226272, NM(593), SITE(141424), t226273, uint32_t(2)); }); }), get(T6_94572, NM(302), SITE(141425)), get(T6_94572, NM(190), SITE(141426)), dir_94575}; call(G.pen6_3895, undefined, t226269, uint32_t(6)); });
(void)({ const Value t226276 = P15_94577; ({ const Value t226277[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t226279 = ({ const Value t226278[] = {K2_94570}; call(G.near6_3171, undefined, t226278, uint32_t(1)); }); ({ const Value t226280[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t226279, undefined, t226280, uint32_t(1)); }); })}; invoke(t226276, NM(562), SITE(141427), t226277, uint32_t(2)); }); });
(void)({ const Value t226281 = P15_94577; ({ const Value t226282[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t226284 = ({ const Value t226283[] = {K2_94570}; call(G.near6_3171, undefined, t226283, uint32_t(1)); }); ({ const Value t226285[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t226284, undefined, t226285, uint32_t(1)); }); }), Value(false)}; invoke(t226281, NM(476), SITE(141428), t226282, uint32_t(6)); }); });
return undefined;
}
// luckycat 126681
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94740 = c[0]; Value q2_94741 = c[1]; Value T6_94742 = c[2]; 
Value P15_94743 = ({ const Value t226808[] = {K2_94740, T6_94742}; call(G.at11_4051, undefined, t226808, uint32_t(2)); }); Value f3_94744 = ({ const Value t226809[] = {K2_94740}; call(G.near6_3171, undefined, t226809, uint32_t(1)); }); Value w_94745 = ({ const Value t226810[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_94744, undefined, t226810, uint32_t(1)); }); Value r4_94746 = ({ const Value t226811[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_94744, undefined, t226811, uint32_t(1)); }); Value g_94747 = ({ const Value t226812[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_94744, undefined, t226812, uint32_t(1)); }); double up6_94748 = (0.14 * std::sin((num(get(K2_94740, NM(502), SITE(141731))) * 2.6)));
(void)({ const Value t226813 = T6_94742; ({ const Value t226814[] = {get(T6_94742, NM(7), SITE(141732)), get(T6_94742, NM(8), SITE(141733)), Value(0.7)}; invoke(t226813, NM(239), SITE(141734), t226814, uint32_t(3)); }); });
(void)({ const Value t226815 = P15_94743; ({ const Value t226816[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t226817[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_94744, undefined, t226817, uint32_t(1)); })}; invoke(t226815, NM(476), SITE(141735), t226816, uint32_t(5)); }); });
(void)({ const Value t226818 = P15_94743; ({ const Value t226819[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_94745}; invoke(t226818, NM(747), SITE(141736), t226819, uint32_t(2)); }); });
(void)({ const Value t226820 = P15_94743; ({ const Value t226821[] = {Value(0.0), Value(1.62), Value(0.44), w_94745}; invoke(t226820, NM(349), SITE(141737), t226821, uint32_t(4)); }); });
(void)({ const Value t226822 = P15_94743; ({ const Value t226823[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_94745}; invoke(t226822, NM(562), SITE(141738), t226823, uint32_t(2)); }); });
(void)({ const Value t226824 = P15_94743; ({ const Value t226825[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_94745}; invoke(t226824, NM(562), SITE(141739), t226825, uint32_t(2)); }); });
(void)({ const Value t226826 = P15_94743; ({ const Value t226827[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_94748))})})}), w_94745, Value(Jmax(2.4, (0.2 * num(get(P15_94743, NM(302), SITE(141740))))))}; invoke(t226826, NM(210), SITE(141741), t226827, uint32_t(3)); }); });
(void)({ const Value t226828 = P15_94743; ({ const Value t226829[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_94746, Value(Jmax(1.6, (0.1 * num(get(P15_94743, NM(302), SITE(141742))))))}; invoke(t226828, NM(210), SITE(141743), t226829, uint32_t(3)); }); });
(void)({ const Value t226830 = P15_94743; ({ const Value t226831[] = {Value(0.0), Value(1.18), Value(0.1), g_94747, Value(false)}; invoke(t226830, NM(349), SITE(141744), t226831, uint32_t(5)); }); });
(void)({ const Value t226832 = P15_94743; ({ const Value t226833[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_94747}; invoke(t226832, NM(476), SITE(141745), t226833, uint32_t(5)); }); });
(void)({ const Value t226834 = P15_94743; ({ const Value t226835[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t226836[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_94744, undefined, t226836, uint32_t(1)); })}; invoke(t226834, NM(39), SITE(141746), t226835, uint32_t(5)); }); });
(void)({ const Value t226837 = P15_94743; ({ const Value t226838[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t226839[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_94744, undefined, t226839, uint32_t(1)); }), Value(1.1)}; invoke(t226837, NM(210), SITE(141747), t226838, uint32_t(3)); }); });
return undefined;
}
// teapickers 126961
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94949 = c[0]; Value q2_94950 = c[1]; Value T6_94951 = c[2]; 
double n3_94952 = (3.0 + double(i32((num(({ const Value t227398 = T6_94951; ({ const Value t227399[] = {Value(1.0)}; invoke(t227398, NM(61), SITE(142065), t227399, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94953 = ({ const Value t227400[] = {K2_94949, T6_94951}; call(G.at11_4051, undefined, t227400, uint32_t(2)); }); Value f3_94954 = ({ const Value t227401[] = {K2_94949}; call(G.near6_3171, undefined, t227401, uint32_t(1)); });
{ double j_94955 = 0.0;
for (; (j_94955 < n3_94952); (j_94955 = (j_94955 + 1.0))) {
{
double a2_94956 = ((j_94955 - (n3_94952 / 2.0)) * 1.8);
(void)({ const Value t227403 = K2_94949; ({ const Value t227404[] = {add(get(q2_94950, NM(103), SITE(142066)), Value(a2_94956)), get(q2_94950, NM(493), SITE(142067)), ({ Obj* t227405 = object(8); copyInto(t227405, ({ const Value t227406 = K2_94949; ({ const Value t227407[] = {({ Value t227408 = get(q2_94950, NM(495), SITE(142068)); add(t227408, Value(j_94955)); })}; invoke(t227406, NM(631), SITE(142069), t227407, uint32_t(1)); }); })); t227405->put(NM(460), TX(13750)); t227405->put(NM(258), TX(13750)); t227405->put(NM(297), Value(2.0)); t227405->put(NM(469), TX(12896)); t227405->put(NM(361), TX(1076)); t227405->put(NM(502), Value(({ double t227409 = (num(get(K2_94949, NM(502), SITE(142070))) * 0.5); (t227409 + j_94955); }))); t227405->put(NM(370), Value((truthy(double(i32(j_94955) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227405}; })}; invoke(t227403, NM(505), SITE(142071), t227404, uint32_t(3)); }); });
(void)({ const Value t227410 = P15_94953; ({ const Value t227411[] = {listed({listed({listed({Value((a2_94956 - 0.16)), Value(1.3)}), listed({Value((a2_94956 + 0.16)), Value(1.0)})})}), ({ const Value t227412[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_94954, undefined, t227412, uint32_t(1)); }), Value(1.4)}; invoke(t227410, NM(210), SITE(142072), t227411, uint32_t(3)); }); });
(void)({ const Value t227413 = P15_94953; ({ const Value t227414[] = {listed({listed({Value((a2_94956 + (truthy(double(i32(j_94955) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_94956 + (truthy(double(i32(j_94955) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_94956 + (truthy(double(i32(j_94955) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_94956 + (truthy(double(i32(j_94955) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t227415[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_94954, undefined, t227415, uint32_t(1)); })}; invoke(t227413, NM(562), SITE(142073), t227414, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 127302
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95149 = c[0]; Value X_95150 = c[1]; 
double m3_95151 = ({ Value t227927 = get(K2_95149, NM(116), SITE(142355)); (num(t227927) / num(add(Value(62.0), get(K2_95149, NM(587), SITE(142356))))); }); Value P15_95152 = ({ const Value t227928[] = {K2_95149, ({ const Value t227929 = K2_95149; ({ const Value t227930[] = {X_95150, Value(62.0)}; invoke(t227929, NM(592), SITE(142357), t227930, uint32_t(2)); }); }), ({ const Value t227931 = K2_95149; ({ const Value t227932[] = {({ const Value t227933 = get(K2_95149, NM(500), SITE(142358)); ({ const Value t227934[] = {X_95150}; invoke(t227933, NM(42), SITE(142359), t227934, uint32_t(1)); }); }), Value(62.0)}; invoke(t227931, NM(593), SITE(142360), t227932, uint32_t(2)); }); }), Value(m3_95151)}; call(G.pen6_3895, undefined, t227928, uint32_t(4)); });
(void)({ const double t227935 = 0.9; set(get(K2_95149, NM(186), SITE(142361)), NM(290), Value(t227935), SITE(142362)); t227935; });
(void)f3916(K2_95149, P15_95152, 0.0, 28.0, made(SHAPE(642), {Value(1.0), TX(2497)}));
return undefined;
}
// walk 128334
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95357 = c[0]; Value a2_95358 = c[1]; Value b_95359 = c[2]; 
const Value t228226 = listOf(q2_95357); Value h4_95360 = element(t228226, 0.0); Value k_95361 = element(t228226, 1.0); Value x_95362 = element(t228226, 2.0); Value z_95363 = element(t228226, 3.0); Value was_95364 = ({ const Value t228227 = self; ({ const Value t228228[] = {a2_95358}; invoke(t228227, NM(3374), SITE(142495), t228228, uint32_t(1)); }); });
{ Value s2_95365 = add(a2_95358, Value(G.STEP9_4130));
for (; ({ Value t228231 = s2_95365; less(t228231, add(b_95359, Value(0.01)), 2); }); (void)(s2_95365 = ({ Value t228229 = s2_95365; add(t228229, Value(G.STEP9_4130)); }))) {
{
Value want_95366 = ({ const Value t228232 = self; ({ const Value t228233[] = {s2_95365}; invoke(t228232, NM(3374), SITE(142496), t228233, uint32_t(1)); }); }); Value h0_95367 = h4_95360;
(void)(k_95361 = (truthy(get(self, NM(1746), SITE(142497))) ? ({ const Value t228234[] = {h0_95367, want_95366, was_95364}; call(G.steer2_4142, undefined, t228234, uint32_t(3)); }) : ({ const Value t228235[] = {k_95361, h0_95367, want_95366, was_95364}; call(G.turn3_4136, undefined, t228235, uint32_t(4)); })));
(void)(h4_95360 = add(h0_95367, Value(({ Value t228236 = k_95361; (num(t228236) * G.STEP9_4130); }))));
(void)(x_95362 = ({ Value t228238 = x_95362; add(t228238, Value(({ double t228237 = std::sin((num(add(h4_95360, h0_95367)) / 2.0)); (t228237 * G.STEP9_4130); }))); }));
(void)(z_95363 = Value(({ Value t228240 = z_95363; (num(t228240) - ({ double t228239 = std::cos((num(add(h4_95360, h0_95367)) / 2.0)); (t228239 * G.STEP9_4130); })); })));
(void)(was_95364 = want_95366);
}
} }
return listed({h4_95360, k_95361, x_95362, z_95363});
}
// function 130233
Value w16069(const Call& c) { (void)c;   const Value X_95898 = c.fn->held_()[0]; const Value d_95899 = c.fn->held_()[1]; const Value k_95900 = c.fn->held_()[2];  Value s2_95901 = c[0]; 
double e_95902 = (num(s2_95901) - num(X_95898));
return Value((((e_95902 > (-2.0)) && (e_95902 < 70.0)) && less(d_95899, Value((7.0 + (((std::fabs(num(k_95900)) * e_95902) * (70.0 - e_95902)) * 0.5))), 0)));
}
// g 130942
Value f16125(Value p_96298, Value q2_96299, Value L5_96255, Value a2_96257, Value m3_96259, Value c0_96268) { Globals& G = *now_; 
return ({ const Value t229751 = L5_96255; ({ const Value t229752[] = {({ const Value t229753[] = {add(m3_96259, element(p_96298, 0.0)), element(p_96298, 1.0), add(c0_96268, Value(1.36))}; call(a2_96257, undefined, t229753, uint32_t(3)); }), ({ const Value t229754[] = {add(m3_96259, element(q2_96299, 0.0)), element(q2_96299, 1.0), add(c0_96268, Value(1.36))}; call(a2_96257, undefined, t229754, uint32_t(3)); }), ({ const Value t229755[] = {add(m3_96259, element(q2_96299, 0.0)), element(q2_96299, 1.0), add(c0_96268, Value(1.58))}; call(a2_96257, undefined, t229755, uint32_t(3)); }), ({ const Value t229756[] = {add(m3_96259, element(p_96298, 0.0)), element(p_96298, 1.0), add(c0_96268, Value(1.58))}; call(a2_96257, undefined, t229756, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4273)}; invoke(t229751, NM(1749), SITE(143532), t229752, uint32_t(6)); }); });
}
// blk 133442
Value f16306(Value X0_97460, Value X1_97461, double d0_97462, double d1_97463, double y02_97464, double y12_97465, Value c2_97466, Value top3_97467, Value K2_97441) { Globals& G = *now_; 
(void)({ const Value t231643 = K2_97441; ({ const Value t231644[] = {X0_97460, X1_97461, Value(y02_97464), Value(y12_97465), Value(d0_97462), ({ const Value t231645[] = {c2_97466, Value(0.92)}; call(G.dim10_4378, undefined, t231645, uint32_t(2)); })}; invoke(t231643, NM(621), SITE(144536), t231644, uint32_t(6)); }); });
(void)({ const Value t231646 = K2_97441; ({ const Value t231647[] = {X0_97460, Value(d0_97462), Value(d1_97463), Value(y02_97464), Value(y12_97465), ({ const Value t231648[] = {c2_97466, Value(0.74)}; call(G.dim10_4378, undefined, t231648, uint32_t(2)); })}; invoke(t231646, NM(271), SITE(144537), t231647, uint32_t(6)); }); });
if (truthy(top3_97467)) {
(void)({ const Value t231649 = K2_97441; ({ const Value t231650[] = {X0_97460, X1_97461, Value(d0_97462), Value(d1_97463), Value(y12_97465), Value(y12_97465), ({ const Value t231651[] = {c2_97466, Value(1.06)}; call(G.dim10_4378, undefined, t231651, uint32_t(2)); })}; invoke(t231649, NM(700), SITE(144538), t231650, uint32_t(7)); }); });
}
return undefined;
}
// alps 135540
Value w16420(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98018 = c[0]; 
return (truthy(get(R6_98018, NM(1628), SITE(145407))) ? ({ const Value t233290[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4460, undefined, t233290, uint32_t(3)); }) : null);
}
// MOUTH 136058
Value w16503(const Call& c) { (void)c;   Box* _Moon_98248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98435 = c[0]; Value t234045 = c[1]; if (t234045.undef()) t234045 = Value(24.0); Value n3_98436 = t234045; 
Value l_98437 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98438 = 0.0;
for (; less(Value(j_98438), n3_98436, 2); (j_98438 = (j_98438 + 1.0))) {
(void)({ const Value t234047 = l_98437; ({ const Value t234048[] = {({ const Value t234049 = _Moon_98248->v; ({ const Value t234050[] = {f3_98435, Value((j_98438 / num(n3_98436)))}; invoke(t234049, NM(3431), SITE(145986), t234050, uint32_t(2)); }); })}; invoke(t234047, NM(2), SITE(145987), t234048, uint32_t(1)); }); });
} }
(void)({ const Value t234051 = l_98437; ({ const Value t234052[] = {listed({add(get(f3_98435, NM(1788), SITE(145988)), Value(1.4)), Value((-0.02))})}; invoke(t234051, NM(2), SITE(145989), t234052, uint32_t(1)); }); });
return l_98437;
}
// function 136407
Value w16588(const Call& c) { Globals& G = *now_; (void)c;   const Value p_98909 = c.fn->held_()[0]; const Value q2_98910 = c.fn->held_()[1];  Value o_98924 = c[0]; 
return ({ const Value t234800[] = {Value(({ double t234802 = (num(o_98924) - num(element(p_98909, 4.0))); (t234802 / ({ Value t234801 = element(q2_98910, 4.0); (num(t234801) - num(element(p_98909, 4.0))); })); }))}; call(G.clamp4_264, undefined, t234800, uint32_t(1)); });
}
// function 136526
Value w16622(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99094 = c[0]; 
return add(({ const Value t235026[] = {f3_99094}; call(o_99082, undefined, t235026, uint32_t(1)); }), Value(e_99086));
}
// function 137012
Value w16721(const Call& c) { (void)c;   const double w_99555 = num(c.fn->held_()[0]); const double h4_99556 = num(c.fn->held_()[1]); const Value t_99557 = c.fn->held_()[2];  Value B14_99559 = c[0]; 
(void)({ const Value t235687 = B14_99559; ({ const Value t235688[] = {Value(((-w_99555) / 2.0)), Value(0.0), Value(w_99555), Value(h4_99556), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t235687, NM(476), SITE(147100), t235688, uint32_t(6)); }); });
(void)({ const Value t235689 = B14_99559; ({ const Value t235690[] = {t_99557, Value(0.0), Value((h4_99556 * 0.27)), Value(Jmin((h4_99556 * 0.72), ((w_99555 * 1.9) / num(lengthOf(t_99557, SITE(147101)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t235689, NM(39), SITE(147102), t235690, uint32_t(5)); }); });
return undefined;
}
// lum 137099
Value w16740(const Call& c) { (void)c;     Value c2_99668 = c[0]; 
return Value((truthy(c2_99668) ? ({ double t235795 = ({ double t235794 = (num(element(c2_99668, 0.0)) * 0.3); (t235794 + (num(element(c2_99668, 1.0)) * 0.59)); }); (t235795 + (num(element(c2_99668, 2.0)) * 0.11)); }) : 128.0));
}
// arena 138492
Value w16789(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8108;
}
// function 138667
Value w16816(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99842 = c.fn->held_()[0]; const Value Q6_99841 = c.fn->held_()[1]; const Value dt_99836 = c.fn->held_()[2];  Value i_99849 = c[0]; 
return ({ const Value t236135[] = {element(get(P15_99842, NM(549), SITE(147452)), i_99849), element(get(Q6_99841, NM(549), SITE(147453)), i_99849), Value(f16815(11.0, dt_99836))}; call(G.mix9_4541, undefined, t236135, uint32_t(3)); });
}
// stands5 139362
Value w16847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100008 = c[0]; Value side8_100009 = c[1]; Value t236618 = c[2]; if (t236618.undef()) t236618 = Value(object()); Value o_100010 = t236618; 
return ({ Obj* t236619 = object(6); copyInto(t236619, q2_100008); t236619->put(NM(477), ({ Value t236620 = get(self, NM(81), SITE(147737)); add(t236620, element(get(q2_100008, NM(103), SITE(147738)), 0.0)); })); t236619->put(NM(171), (less(side8_100009, Value(0.0), 1) ? ({ double t236621 = G.ER_4587; add(Value(t236621), element(get(q2_100008, NM(103), SITE(147739)), 1.0)); }) : Value(({ double t236622 = G.EL_4586; (t236622 - num(element(get(q2_100008, NM(103), SITE(147740)), 1.0))); })))); t236619->put(NM(1127), Value((-num(side8_100009)))); copyInto(t236619, o_100010); t236619->put(NM(80), ({ const Value t236623 = get(q2_100008, NM(80), SITE(147741)); !t236623.none() ? t236623 : get(o_100010, NM(80), SITE(147742)); })); Value{t236619}; });
}
// florida 140540
Value w16868(const Call& c) { (void)c;     Value R6_100076 = c[0]; 
return (truthy(get(R6_100076, NM(1695), SITE(147842))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// drop 140872
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236961(listed({get(self, NM(450), SITE(148030)), get(self, NM(62), SITE(148031)), get(self, NM(53), SITE(148032))})); t236961.next();) { Value m3_100161 = t236961.now();
{
for (Walk t236962(({ const Value t236963 = m3_100161; invoke(t236963, NM(1411), SITE(148033), nullptr, uint32_t(0)); })); t236962.next();) { Value q2_100162 = t236962.now();
(void)({ const Value t236964 = self; ({ const Value t236965[] = {q2_100162}; invoke(t236964, NM(735), SITE(148034), t236965, uint32_t(1)); }); });
}
(void)({ const Value t236966 = m3_100161; invoke(t236966, NM(530), SITE(148035), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1567), SITE(148036)))) {
{
(void)({ const Value t236967 = self; ({ const Value t236968[] = {get(get(self, NM(1567), SITE(148037)), NM(806), SITE(148038))}; invoke(t236967, NM(735), SITE(148039), t236968, uint32_t(1)); }); });
(void)({ const Value t236969 = null; set(self, NM(1567), t236969, SITE(148040)); t236969; });
}
}
for (Walk t236970(({ const Value t236971 = get(self, NM(721), SITE(148041)); invoke(t236971, NM(1411), SITE(148042), nullptr, uint32_t(0)); })); t236970.next();) { Value q2_100163 = t236970.now();
{
(void)({ Value t236973; t236973 = ({ const Value t236974 = get(q2_100163, NM(1820), SITE(148043)); if (t236974.none()) goto L236972; invoke(t236974, NM(735), SITE(148044), nullptr, uint32_t(0)); }); L236972: t236973; });
(void)({ const Value t236975 = get(self, NM(522), SITE(148045)); ({ const Value t236976[] = {get(q2_100163, NM(713), SITE(148046))}; invoke(t236975, NM(735), SITE(148047), t236976, uint32_t(1)); }); });
(void)({ const Value t236977 = get(self, NM(522), SITE(148048)); ({ const Value t236978[] = {get(q2_100163, NM(302), SITE(148049))}; invoke(t236977, NM(735), SITE(148050), t236978, uint32_t(1)); }); });
}
}
(void)({ const Value t236979 = get(self, NM(721), SITE(148051)); invoke(t236979, NM(530), SITE(148052), nullptr, uint32_t(0)); });
return undefined;
}
// function 141705
Value w17022(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100693 = c.fn->held_()[0]; Box* j_100871 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_100759 = c.fn->held_()[2];  Value v_100904 = c[0]; 
return Value((num(v_100904) * (0.93 + (0.13 * num(({ const Value t238637[] = {get(w_100693, NM(492), SITE(149443)), Value(84.0), j_100871->v, add(side8_100759, Value(1.0))}; call(G.hash_268, undefined, t238637, uint32_t(4)); }))))));
}
// function 141771
Value w17032(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_100943 = c.fn->held_()[0]; const Value a2_100939 = c.fn->held_()[1]; const Value b_100940 = c.fn->held_()[2]; const double ds_100941 = num(c.fn->held_()[3]);  Value v_100953 = c[0]; 
return Value((num(v_100953) * num((truthy(bore2_100943) ? ({ const Value t238645[] = {Value((1.0 + ((({ Value t238646 = get(a2_100939, NM(996), SITE(149453)); (num(t238646) - num(get(b_100940, NM(996), SITE(149454)))); }) / Jmax(0.1, ds_100941)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238645, uint32_t(3)); }) : Value(0.62)))));
}
// function 142488
Value w17168(const Call& c) { (void)c;     Value p_101678 = c[0]; Value q2_101679 = c[1]; 
return Value(({ Value t239996 = element(p_101678, 0.0); (num(t239996) - num(element(q2_101679, 0.0))); }));
}
// paint 143178
Value w17251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102260 = c[0]; 
Value m3_102261 = ({ const Value t241260 = self; ({ const Value t241261[] = {q2_102260}; invoke(t241260, NM(3517), SITE(152084), t241261, uint32_t(1)); }); });
Value r4_102262 = undefined;
do {
(void)(r4_102262 = ({ const Value t241262 = m3_102261; invoke(t241262, NM(113), SITE(152085), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102262, NM(1072), SITE(152086))));
return get(r4_102262, NM(114), SITE(152087));
}
// function 146138
Value w17493(const Call& c) { (void)c;   const Value f3_103229 = c.fn->held_()[0]; const Value r4_103230 = c.fn->held_()[1];  Value i_103259 = c[0]; 
return Value((num(({ Value t243660 = element(f3_103229, i_103259); add(t243660, element(r4_103230, i_103259)); })) / 2.0));
}
// function 148653
Value w17672(const Call& c) { (void)c;   const Value z_104344 = c.fn->held_()[0]; const Value m3_104345 = c.fn->held_()[1]; const Value L5_104340 = c.fn->held_()[2]; const double k__104341 = num(c.fn->held_()[3]); const Value S44_104342 = c.fn->held_()[4];  Value e_104351 = c[0]; Value i_104352 = c[1]; 
Value q2_104353 = f17670(e_104351, L5_104340, k__104341, S44_104342);
{ double k_104354 = 0.0;
for (; (k_104354 < 3.0); (k_104354 = (k_104354 + 1.0))) {
(void)({ double t246445 = ({ double t246443 = (num(i_104352) * 4.0); (t246443 + k_104354); }); ({ const double t246444 = (({ Value t246442 = element(q2_104353, k_104354); (num(t246442) - num(element(z_104344, k_104354))); }) / 255.0); put(m3_104345, Value(t246445), Value(t246444)); t246444; }); });
} }
return undefined;
}
// function 148886
Value w17688(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104452 = c.fn->held_()[0]; const Value back6_104464 = c.fn->held_()[1];  Value q2_104537 = c[0]; 
return Value(({ Value t247398 = ({ Value t247397 = get(q2_104537, NM(103), SITE(157518)); add(t247397, Value(G.PIECE_4679)); }); less(t247398, Value(((num(s2_104452) - num(back6_104464)) - 4.0)), 1); }));
}
// function 149114
Value w17717(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_104598 = c[0]; Value i_104599 = c[1]; 
return add(v2_104598, element(get(self, NM(287), SITE(157603)), i_104599));
}
// function 150692
Value w17861(const Call& c) { (void)c;   const Value x_105613 = c.fn->held_()[0];  const Value t249957 = listOf(c[0]); Value e_105677 = element(t249957, 0.0); Value g_105678 = element(t249957, 1.0); Value i_105679 = c[1]; 
return (truthy(i_105679) ? ({ const Value t249958 = x_105613; ({ const Value t249959[] = {e_105677, g_105678}; invoke(t249958, NM(276), SITE(159788), t249959, uint32_t(2)); }); }) : ({ const Value t249960 = x_105613; ({ const Value t249961[] = {e_105677, g_105678}; invoke(t249960, NM(326), SITE(159789), t249961, uint32_t(2)); }); }));
}
// suit 152240
Value w17970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t251124 = object(2); copyInto(t251124, get(G.LOOKS5_5052, NM(362), SITE(160668))); copyInto(t251124, ({ const Value t251125[] = {get(self, NM(495), SITE(160669)), ({ const Value t251130 = get(self, NM(1750), SITE(160670)); truthy(t251130) ? t251130 : ({ Value t251127; t251127 = ({ const Value t251129 = ({ const Value t251128[] = {get(self, NM(425), SITE(160671))}; call(G.worn_383, undefined, t251128, uint32_t(1)); }); if (t251129.none()) goto L251126; get(t251129, NM(186), SITE(160672)); }); L251126: t251127; }); })}; call(G.dress_726, undefined, t251125, uint32_t(2)); })); Value{t251124}; });
}
// function 152362
Value w17984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t251483 = get(self, NM(2039), SITE(160820)); const Value t251485 = get(t251483, NM(3759), SITE(160821)); const double t251486 = (num(t251485) - 0.35); set(t251483, NM(3759), Value(t251486), SITE(160822)); t251486; });
(void)({ const Value t251487 = get(self, NM(2039), SITE(160823)); const Value t251489 = get(t251487, NM(3760), SITE(160824)); const double t251490 = (num(t251489) - 0.3); set(t251487, NM(3760), Value(t251490), SITE(160825)); t251490; });
return undefined;
}
// function 159128
Value w18549(const Call& c) { (void)c;     Value a2_109071 = c[0]; Value b_109072 = c[1]; 
return add(a2_109071, b_109072);
}
// lim3 159490
Value w18596(const Call& c) { (void)c;     Value x_109221 = c[0]; Value t261010 = c[1]; if (t261010.undef()) t261010 = Value(0.0); Value a2_109222 = t261010; Value t261011 = c[2]; if (t261011.undef()) t261011 = Value(1.0); Value b_109223 = t261011; 
return (less(x_109221, a2_109222, 0) ? a2_109222 : (less(x_109221, b_109223, 1) ? b_109223 : x_109221));
}
// function 159600
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109330 = c[0]; 
return Value((({ Value t261706 = ({ Value t261703 = ({ const Value t261701[] = {e_109330, TX(2100)}; call(G.at16_5324, undefined, t261701, uint32_t(2)); }); add(t261703, Value((0.5 * num(({ const Value t261702[] = {e_109330, TX(14453), TX(11591), TX(14456), TX(14452)}; call(G.at16_5324, undefined, t261702, uint32_t(5)); }))))); }); (num(t261706) * num(({ Value t261705 = ({ Value t261704 = get(e_109330, NM(576), SITE(170497)); add(t261704, get(e_109330, NM(426), SITE(170498))); }); add(t261705, get(e_109330, NM(4061), SITE(170499))); }))); }) * 0.6));
}
// function 159730
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109447 = c[0]; 
return Value(({ Value t262470 = get(e_109447, NM(1063), SITE(170854)); (num(t262470) * num(({ const Value t262468 = ({ const Value t262467[] = {Value(14.5), Value(21.5)}; call(G.run6_5341, undefined, t262467, uint32_t(2)); }); ({ const Value t262469[] = {e_109447}; call(t262468, undefined, t262469, uint32_t(1)); }); }))); }));
}
// function 159798
Value w18827(const Call& c) { (void)c;     Value e_109471 = c[0]; 
return Value((({ double t262504 = ({ Value t262501 = ({ const Value t262497 = e_109471; ({ const Value t262498[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262497, NM(81), SITE(170860), t262498, uint32_t(4)); }); }); (num(t262501) * num(({ const Value t262499 = e_109471; ({ const Value t262500[] = {Value((-3.0)), Value(3.0)}; invoke(t262499, NM(651), SITE(170861), t262500, uint32_t(2)); }); }))); }); (t262504 * num(({ const Value t262502 = e_109471; ({ const Value t262503[] = {Value(60.0), Value(190.0)}; invoke(t262502, NM(678), SITE(170862), t262503, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159879
Value w18904(const Call& c) { (void)c;     Value e_109548 = c[0]; 
return Value(({ Value t263050 = ({ const Value t263046 = e_109548; ({ const Value t263047[] = {TX(628), TX(492), TX(34), TX(3653)}; invoke(t263046, NM(81), SITE(171155), t263047, uint32_t(4)); }); }); (num(t263050) * num(({ Value t263049 = ({ double t263048 = (num(get(e_109548, NM(4061), SITE(171156))) * 2.0); add(Value(t263048), get(e_109548, NM(426), SITE(171157))); }); add(t263049, Value((0.3 * num(get(e_109548, NM(576), SITE(171158)))))); }))); }));
}
// puff3 161576
double f19152(double k_110344, double p_110345, Value t_110333) { Globals& G = *now_; 
double u_110346 = ({ double t266255 = (num(t_110333) / p_110345); (t266255 + (3.0 * num(({ const Value t266254[] = {Value(84.0), Value(k_110344), Value((num(t_110333) / 31.0))}; call(G.noise_269, undefined, t266254, uint32_t(3)); })))); }); double i_110347 = std::floor(u_110346); double f3_110348 = (u_110346 - i_110347); Value v_110349 = ({ const Value t266256[] = {Value(85.0), Value(k_110344), Value(i_110347)}; call(G.hash_268, undefined, t266256, uint32_t(3)); });
return ({ double t266258 = ((num(v_110349) * num(v_110349)) * ((f3_110348 < 0.22) ? (f3_110348 / 0.22) : Jpow(((1.0 - f3_110348) / 0.78), 1.6))); (t266258 * (1.0 + (0.35 * num(({ const Value t266257[] = {Value(86.0), Value(k_110344), Value((num(t_110333) / 0.42))}; call(G.noise_269, undefined, t266257, uint32_t(3)); }))))); });
}
// function 162179
Value w19243(const Call& c) { (void)c;   const Value lim9_110650 = c.fn->held_()[0];  Value c2_110668 = c[0]; 
return Value(({ Value t267189 = get(c2_110668, NM(110), SITE(174818)); less(t267189, add(lim9_110650, Value(0.001)), 2); }));
}
// function 162332
Value w19297(const Call& c) { (void)c;     Value x_110793 = c[0]; 
return (equal(Value(kindOf(x_110793)), TX(523)) ? add(TX(12239), x_110793) : x_110793);
}
// event 162451
Value w19308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_110812 = c[0]; Value a2_110813 = c[1]; Value b_110814 = c[2]; 
(void)({ const Value t267598 = get(self, NM(2202), SITE(175145)); ({ const Value t267599[] = {e_110812, a2_110813, b_110814}; invoke(t267598, NM(2240), SITE(175146), t267599, uint32_t(3)); }); });
return undefined;
}
// PX 163789
Value f19413(Value X_111409, Value z_111410, Value b_111369, Value at19_111374, Value own9_111386, double f3_111383, double dz_111384) { 
return ({ Value t269581 = ({ Value t269579 = get(b_111369, NM(7), SITE(176872)); add(t269579, Value((num(get(b_111369, NM(4), SITE(176873))) * num(at19_111374)))); }); add(t269581, Value(({ double t269580 = ((num(X_111409) - num(own9_111386)) * f3_111383); (t269580 / num(add(z_111410, Value(dz_111384)))); }))); });
}
Value w19413(const Call& c) { (void)c; const Value b_111369 = c.fn->held_()[0]; const Value at19_111374 = c.fn->held_()[1]; const Value own9_111386 = c.fn->held_()[2]; const double f3_111383 = num(c.fn->held_()[3]); const double dz_111384 = num(c.fn->held_()[4]); return Value(f19413(c[0], c[1], b_111369, at19_111374, own9_111386, f3_111383, dz_111384)); }
// function 164418
Value w19494(const Call& c) { (void)c;     Value v_111948 = c[0]; 
return Value((num(v_111948) * 255.0));
}
// fresh 166331
Value w19643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272767 = ({ const double t272766 = ({ const double t272765 = ({ const double t272764 = ({ const double t272763 = ({ const double t272762 = ({ const double t272761 = ({ const double t272760 = ({ const double t272759 = 0.0; set(self, NM(2437), Value(t272759), SITE(179833)); t272759; }); set(self, NM(1851), Value(t272760), SITE(179834)); t272760; }); set(self, NM(4192), Value(t272761), SITE(179835)); t272761; }); set(self, NM(850), Value(t272762), SITE(179836)); t272762; }); set(self, NM(847), Value(t272763), SITE(179837)); t272763; }); set(self, NM(374), Value(t272764), SITE(179838)); t272764; }); set(self, NM(849), Value(t272765), SITE(179839)); t272765; }); set(self, NM(882), Value(t272766), SITE(179840)); t272766; }); set(self, NM(143), Value(t272767), SITE(179841)); t272767; });
(void)({ const Value t272768 = null; set(self, NM(1305), t272768, SITE(179842)); t272768; });
(void)({ const Value t272769 = null; set(self, NM(493), t272769, SITE(179843)); t272769; });
(void)({ const double t272770 = 0.0; set(self, NM(125), Value(t272770), SITE(179844)); t272770; });
return undefined;
}
// ease15 166395
Value w19646(const Call& c) { Globals& G = *now_; (void)c;     Value x_112657 = c[0]; Value a2_112658 = c[1]; Value b_112659 = c[2]; 
(void)(x_112657 = ({ const Value t272875[] = {Value(({ double t272876 = (num(x_112657) - num(a2_112658)); (t272876 / (num(b_112659) - num(a2_112658))); }))}; call(G.clamp33_5515, undefined, t272875, uint32_t(1)); }));
return Value(({ double t272878 = ({ Value t272877 = x_112657; (num(t272877) * num(x_112657)); }); (t272878 * (3.0 - (2.0 * num(x_112657)))); }));
}
// goTo 166677
Value w19670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_112754 = c[0]; 
Value g_112755 = ({ Value t273208; t273208 = ({ const Value t273210 = ({ Value t273209 = G.GO3_5545; element(t273209, get(get(self, NM(76), SITE(180230)), NM(104), SITE(180231))); }); if (t273210.none()) goto L273207; ({ const Value t273211[] = {Value(function(w19671, "", 1, {type_112754}, 2))}; invoke(t273210, NM(208), SITE(180232), t273211, uint32_t(1)); }); }); L273207: t273208; });
if (!truthy(g_112755)) {
return Value(false);
}
if (!truthy(get(self, NM(500), SITE(180233)))) {
(void)({ const Value t273212 = self; invoke(t273212, NM(137), SITE(180234), nullptr, uint32_t(0)); });
}
Value w_112756 = get(self, NM(500), SITE(180235)); Value s0_112757 = ({ const Value t273213 = w_112756; ({ const Value t273214[] = {type_112754, add(get(self, NM(1911), SITE(180236)), Value(400.0))}; invoke(t273213, NM(686), SITE(180237), t273214, uint32_t(2)); }); });
if (looseEqual(s0_112757, null)) {
return Value(false);
}
Value l_112758 = ({ const Value t273215 = w_112756; ({ const Value t273216[] = {Value((num(s0_112757) - 500.0)), add(s0_112757, Value(4000.0))}; invoke(t273215, NM(100), SITE(180238), t273216, uint32_t(2)); }); }); Value door5_112759 = element(({ const Value t273219 = ({ const Value t273217 = l_112758; ({ const Value t273218[] = {Value(function(w19672, "", 1, {s0_112757, type_112754}, 2))}; invoke(t273217, NM(70), SITE(180239), t273218, uint32_t(1)); }); }); ({ const Value t273220[] = {Value(function(w19673, "", 2, {}, 2))}; invoke(t273219, NM(78), SITE(180240), t273220, uint32_t(1)); }); }), 0.0); Value edge7_112760 = (truthy(door5_112759) ? Value(({ Value t273221 = get(door5_112759, NM(103), SITE(180241)); (num(t273221) - (equal(get(door5_112759, NM(83), SITE(180242)), TX(492)) ? 90.0 : 130.0)); })) : add(s0_112757, Value(400.0)));
Value p_112761 = edge7_112760; Value best2_112762 = Value(1000000000.0);
{ double n3_112767 = 0.0;
for (; (n3_112767 < 24.0); (n3_112767 = (n3_112767 + 1.0))) {
{
Value q2_112768 = add(edge7_112760, Value((truthy(door5_112759) ? ((-n3_112767) * 25.0) : (n3_112767 * 50.0)))); Value bad_112769 = ({ Value t273228 = ({ Value t273227 = ({ const Value t273223 = l_112758; ({ const Value t273224[] = {Value(function(w19674, "", 2, {door5_112759, q2_112768}, 2)), Value(0.0)}; invoke(t273223, NM(132), SITE(180243), t273224, uint32_t(2)); }); }); add(t273227, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t273225 = w_112756; ({ const Value t273226[] = {q2_112768, Value(12.0)}; invoke(t273225, NM(81), SITE(180244), t273226, uint32_t(2)); }); }), NM(674), SITE(180245)))) - 0.06)) * 10.0))); }); add(t273228, Value((n3_112767 / 40.0))); });
if (less(bad_112769, best2_112762, 0)) {
{
(void)(best2_112762 = bad_112769);
(void)(p_112761 = q2_112768);
}
}
}
} }
(void)({ const double t273229 = Jmax(1200.0, num(p_112761)); set(self, NM(1911), Value(t273229), SITE(180246)); t273229; });
(void)({ const Value t273230 = listed({get(self, NM(1911), SITE(180247)), element(g_112755, 1.0), get(get(self, NM(76), SITE(180248)), NM(104), SITE(180249))}); set(self, NM(4194), t273230, SITE(180250)); t273230; });
(void)({ const Value t273231 = self; ({ const Value t273232[] = {Value(true)}; invoke(t273231, NM(35), SITE(180251), t273232, uint32_t(1)); }); });
(void)({ const Value t273233 = null; set(self, NM(500), t273233, SITE(180252)); t273233; });
return element(g_112755, 1.0);
}
// start 166706
Value w19676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273255[] = {get(self, NM(500), SITE(180273)), get(get(self, NM(76), SITE(180274)), NM(488), SITE(180275)), made(SHAPE(2727), {(({ Value t273256 = get(get(self, NM(76), SITE(180279)), NM(693), SITE(180280)); equal(t273256, Value(G.LIVE2_2338)); }) ? f2016(get(get(get(self, NM(2462), SITE(180276)), NM(1136), SITE(180277)), NM(3177), SITE(180278)), undefined) : null)})}; call(G.startAt_7559, undefined, t273255, uint32_t(3)); });
}
// shine 167430
Value w19741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(181704))) ? (less(get(get(self, NM(197), SITE(181699)), NM(433), SITE(181700)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(181701)), NM(227), SITE(181702)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(181703)))));
}
// shade10 167677
Value f19770(double y02_113212, Value y12_113213, double a0_113214, Value a1_113215, Value x_113094, Value w_113095) { 
Value q2_113216 = ({ const Value t275337 = x_113094; ({ const Value t275338[] = {Value(0.0), Value(y02_113212), Value(0.0), y12_113213}; invoke(t275337, NM(301), SITE(182948), t275338, uint32_t(4)); }); });
(void)({ const Value t275339 = q2_113216; ({ const Value t275340[] = {Value(0.0), glue({TX(21), Value(a0_113214), TX(22)})}; invoke(t275339, NM(45), SITE(182949), t275340, uint32_t(2)); }); });
(void)({ const Value t275341 = q2_113216; ({ const Value t275342[] = {Value(1.0), glue({TX(21), a1_113215, TX(22)})}; invoke(t275341, NM(45), SITE(182950), t275342, uint32_t(2)); }); });
(void)({ const Value t275343 = q2_113216; set(x_113094, NM(27), t275343, SITE(182951)); t275343; });
(void)({ const Value t275344 = x_113094; ({ const Value t275345[] = {Value(0.0), Value(Jmin(y02_113212, num(y12_113213))), w_113095, Value(std::fabs((num(y12_113213) - y02_113212)))}; invoke(t275344, NM(46), SITE(182952), t275345, uint32_t(4)); }); });
return undefined;
}
// function 167858
Value w19791(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113094 = c.fn->held_()[0]; const Value t_113093 = c.fn->held_()[1]; Box* X_113284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113116 = num(c.fn->held_()[3]); const Value soft9_113119 = c.fn->held_()[4]; const double tight2_113281 = num(c.fn->held_()[5]);  Value q2_113288 = c[0]; Value k_113289 = c[1]; 
(void)({ const Value t275463[] = {x_113094, (truthy(({ const Value t275465 = k_113289; truthy(t275465) ? t275465 : Value(!truthy(get(G.HUD_71, NM(2289), SITE(183032)))); })) ? q2_113288 : ({ const Value t275464[] = {t_113093}; call(G.nitrous_84, undefined, t275464, uint32_t(1)); })), X_113284->v, Value((y_113116 + 18.0)), Value(17.5), soft9_113119}; call(G.figure_105, undefined, t275463, uint32_t(6)); });
(void)(X_113284->v = ({ Value t275466 = X_113284->v; add(t275466, Value(f19788(q2_113288, tight2_113281))); }));
return undefined;
}
// put7 167924
Value f19801(double y2_113328, Value L5_113329, Value L0__113330, Value L0_113149, double e_113121, Value x_113094, Value at19_113325, Value soft9_113119, Value range3_113155, Box* pour_113136, Box* fuel2_113137, Box* level2_113139) { if (missing(L0__113330)) L0__113330 = L0_113149; 
double W0_113331 = (e_113121 - num(L0__113330)); double air_113333 = (truthy(at19_113325) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113329, SITE(183051)), Value(1.0), 1) && less(f19803(L5_113329, air_113333, x_113094), Value(W0_113331), 1))) {
{
Box* k_113341 = box(Value(0.0));
(void)({ const Value t275505 = L5_113329; ({ const Value t275506[] = {Value(function(w19805, "", 2, {L5_113329, Value(reinterpret_cast<uint64_t>(k_113341), 0)}, 2))}; invoke(t275505, NM(21), SITE(183052), t275506, uint32_t(1)); }); });
(void)({ const Value t275507 = L5_113329; ({ const Value t275508[] = {k_113341->v, Value(1.0)}; invoke(t275507, NM(526), SITE(183053), t275508, uint32_t(2)); }); });
}
}
double n3_113335 = (num(lengthOf(L5_113329, SITE(183054))) - 1.0); double gap3_113336 = (truthy(n3_113335) ? ((W0_113331 - num(({ const Value t275509 = L5_113329; ({ const Value t275510[] = {Value(function(w19806, "", 2, {x_113094}, 2)), Value(0.0)}; invoke(t275509, NM(132), SITE(183055), t275510, uint32_t(2)); }); }))) / n3_113335) : 0.0);
Box* X_113337 = box(L0__113330);
(void)({ const Value t275511 = L5_113329; ({ const Value t275512[] = {Value(function(w19807, "", 2, {soft9_113119, x_113094, Value(n3_113335), range3_113155, Value(e_113121), Value(y2_113328), Value(reinterpret_cast<uint64_t>(X_113337), 0), Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0), L5_113329, Value(gap3_113336)}, 2))}; invoke(t275511, NM(21), SITE(183056), t275512, uint32_t(1)); }); });
return undefined;
}
// u16 168168
double f19823(double i_113400, Value b_113390) { 
return ({ double t275685 = double(int32_t(u32(num(element(b_113390, i_113400))) << (u32(8.0) & 31))); double(i32(t275685) | i32(num(element(b_113390, (i_113400 + 1.0))))); });
}
// step 168330
Value w19833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t275792 = c[0]; if (t275792.undef()) t275792 = Value(1000000000.0); Value ms_113497 = t275792; 
Value end2_113498 = add(({ const Value t275793 = global(NM(218), SITE(183276)); invoke(t275793, NM(219), SITE(183277), nullptr, uint32_t(0)); }), ms_113497);
while (({ Value t275794 = get(self, NM(1494), SITE(183278)); less(t275794, get(self, NM(993), SITE(183279)), 0); })) {
{
Value y_113504 = get(self, NM(1494), SITE(183280));
{ double x_113505 = 0.0;
for (; ({ double t275796 = x_113505; less(Value(t275796), get(self, NM(497), SITE(183281)), 0); }); (x_113505 = (x_113505 + 1.0))) {
for (Walk t275797(get(self, NM(1945), SITE(183282))); t275797.next();) { Value c2_113506 = t275797.now();
{ double v_113507 = 0.0;
for (; ({ double t275799 = v_113507; less(Value(t275799), get(c2_113506, NM(296), SITE(183283)), 0); }); (v_113507 = (v_113507 + 1.0))) {
{ double h4_113508 = 0.0;
for (; ({ double t275801 = h4_113508; less(Value(t275801), get(c2_113506, NM(140), SITE(183284)), 0); }); (h4_113508 = (h4_113508 + 1.0))) {
(void)({ const Value t275802 = self; ({ const Value t275803[] = {c2_113506, Value((({ double t275808 = ({ double t275807 = ({ double t275805 = ({ double t275804 = (num(y_113504) * num(get(c2_113506, NM(296), SITE(183285)))); (t275804 + v_113507); }); (t275805 * num(get(c2_113506, NM(1203), SITE(183286)))); }); (t275807 + ({ double t275806 = x_113505; (t275806 * num(get(c2_113506, NM(140), SITE(183287)))); })); }); (t275808 + h4_113508); }) * 8.0))}; invoke(t275802, NM(4254), SITE(183288), t275803, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t275809 = self; const Value t275811 = get(t275809, NM(1494), SITE(183289)); const double t275812 = (num(t275811) + 1.0); set(t275809, NM(1494), Value(t275812), SITE(183290)); t275812; });
if (less(({ const Value t275813 = global(NM(218), SITE(183291)); invoke(t275813, NM(219), SITE(183292), nullptr, uint32_t(0)); }), end2_113498, 1)) {
return Value(false);
}
}
}
const Value t275814 = listOf(get(self, NM(1945), SITE(183293))); Value Y_113499 = element(t275814, 0.0); Value B14_113500 = element(t275814, 1.0); Value R6_113501 = element(t275814, 2.0); Value D11_113502 = get(self, NM(235), SITE(183294)); Value w_113503 = get(self, NM(4), SITE(183295));
while (({ Value t275815 = get(self, NM(49), SITE(183296)); less(t275815, get(self, NM(140), SITE(183297)), 0); })) {
{
Value y_113509 = get(self, NM(49), SITE(183298));
double i_113510 = ((num(y_113509) * num(w_113503)) * 4.0);
double a2_113511 = (num(y_113509) * num(get(Y_113499, NM(1203), SITE(183299))));
if (truthy(B14_113500)) {
{
(void)({ const Value t275816 = self; ({ const Value t275817[] = {B14_113500, y_113509, get(self, NM(1272), SITE(183300))}; invoke(t275816, NM(168), SITE(183301), t275817, uint32_t(3)); }); });
(void)({ const Value t275818 = self; ({ const Value t275819[] = {R6_113501, y_113509, get(self, NM(1761), SITE(183302))}; invoke(t275818, NM(168), SITE(183303), t275819, uint32_t(3)); }); });
}
}
{ double x_113512 = 0.0;
for (; less(Value(x_113512), w_113503, 0); (x_113512 = (x_113512 + 1.0)), (void)(i_113510 = (i_113510 + 4.0))) {
{
Value l_113513 = ({ Value t275821 = get(Y_113499, NM(185), SITE(183304)); element(t275821, (a2_113511 + x_113512)); }); double u_113514 = (truthy(B14_113500) ? ((num(({ Value t275822 = get(self, NM(1272), SITE(183305)); element(t275822, x_113512); })) / 16.0) - 128.0) : 0.0); double v_113515 = (truthy(B14_113500) ? ((num(({ Value t275823 = get(self, NM(1761), SITE(183306)); element(t275823, x_113512); })) / 16.0) - 128.0) : 0.0);
(void)({ double t275825 = i_113510; ({ const Value t275824 = add(l_113513, Value((1.402 * v_113515))); put(D11_113502, Value(t275825), t275824); t275824; }); });
(void)({ double t275827 = (i_113510 + 1.0); ({ const double t275826 = ((num(l_113513) - (0.344136 * u_113514)) - (0.714136 * v_113515)); put(D11_113502, Value(t275827), Value(t275826)); t275826; }); });
(void)({ double t275829 = (i_113510 + 2.0); ({ const Value t275828 = add(l_113513, Value((1.772 * u_113514))); put(D11_113502, Value(t275829), t275828); t275828; }); });
(void)({ const double t275830 = 255.0; put(D11_113502, Value((i_113510 + 3.0)), Value(t275830)); t275830; });
}
} }
({ const Value t275831 = self; const Value t275833 = get(t275831, NM(49), SITE(183307)); const double t275834 = (num(t275833) + 1.0); set(t275831, NM(49), Value(t275834), SITE(183308)); t275834; });
if ((!truthy(double(i32(num(y_113509)) & i32(15.0))) && less(({ const Value t275835 = global(NM(218), SITE(183309)); invoke(t275835, NM(219), SITE(183310), nullptr, uint32_t(0)); }), end2_113498, 1))) {
return Value(false);
}
}
}
for (Walk t275836(get(self, NM(1945), SITE(183311))); t275836.next();) { Value c2_113516 = t275836.now();
(void)({ const Value t275837 = null; set(c2_113516, NM(185), t275837, SITE(183312)); t275837; });
}
return Value(true);
}
// tell 168567
Value w19872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113589 = c[0]; 
if (equal(get(self, NM(2236), SITE(183552)), k_113589)) {
return undefined;
}
(void)({ const Value t276093 = k_113589; set(self, NM(2236), t276093, SITE(183553)); t276093; });
(void)({ Value t276095 = get(self, NM(1173), SITE(183554)); ({ const Value t276094 = element(G.SAY6_5577, k_113589); set(t276095, NM(109), t276094, SITE(183555)); t276094; }); });
(void)({ const Value t276096 = get(get(self, NM(1173), SITE(183556)), NM(18), SITE(183557)); ({ const Value t276097[] = {TX(3061), Value((equal(k_113589, TX(60)) || equal(k_113589, TX(3020))))}; invoke(t276096, NM(19), SITE(183558), t276097, uint32_t(2)); }); });
return undefined;
}
// raw 169016
Value w19912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113800 = c[0]; Value code_113801 = c[1]; 
if (!truthy(code_113801)) {
return Value(0.0);
}
if (truthy(({ const Value t276606 = code_113801; ({ const Value t276607[] = {TX(1)}; invoke(t276606, NM(443), SITE(183995), t276607, uint32_t(1)); }); }))) {
return ({ const Value t276608 = global(NM(14), SITE(183996)); ({ Arr* t276609 = array(1); spread(t276609, ({ const Value t276611 = ({ const Value t276610[] = {code_113801}; call(G.codes_5584, undefined, t276610, uint32_t(1)); }); ({ const Value t276612[] = {Value(function(w19913, "", 1, {p_113800, self}, 2))}; invoke(t276611, NM(16), SITE(183997), t276612, uint32_t(1)); }); })); const Value t276609r = invoke(t276608, NM(130), SITE(183998), t276609->a, uint32_t(t276609->n)); keep(t276609); t276609r; }); });
}
if (equal(element(code_113801, 0.0), TX(74))) {
{
Value n3_113806 = ({ const Value t276613[] = {({ const Value t276614 = code_113801; ({ const Value t276615[] = {Value(1.0)}; invoke(t276614, NM(74), SITE(184000), t276615, uint32_t(1)); }); })}; call(global(NM(414), SITE(183999)), undefined, t276613, uint32_t(1)); }); Value b_113807 = element(get(p_113800, NM(2679), SITE(184001)), n3_113806);
if (truthy(({ const Value t276616 = code_113801; ({ const Value t276617[] = {TX(975)}; invoke(t276616, NM(202), SITE(184002), t276617, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(184003)), n3_113806)) ? 1.0 : 0.0));
}
return (truthy(b_113807) ? ({ const Value t276618 = get(b_113807, NM(114), SITE(184004)); truthy(t276618) ? t276618 : Value((truthy(get(b_113807, NM(3025), SITE(184005))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_113802 = num(({ const Value t276619 = code_113801; ({ const Value t276620[] = {Value(1.0), Value((-1.0))}; invoke(t276619, NM(74), SITE(184006), t276620, uint32_t(2)); }); })); Value v_113803 = ({ const Value t276621 = element(get(p_113800, NM(4273), SITE(184007)), i_113802); !t276621.none() ? t276621 : Value(0.0); }); Value r4_113804 = ({ const Value t276622 = element(get(self, NM(723), SITE(184008)), i_113802); !t276622.none() ? t276622 : Value(0.0); });
return (truthy(({ const Value t276627 = code_113801; ({ const Value t276628[] = {TX(2973)}; invoke(t276627, NM(202), SITE(184009), t276628, uint32_t(1)); }); })) ? ({ const Value t276623[] = {Value(({ double t276624 = (num(v_113803) - num(r4_113804)); (t276624 / (1.0 - num(r4_113804))); }))}; call(G.clamp37_5596, undefined, t276623, uint32_t(1)); }) : ({ const Value t276625[] = {Value(({ double t276626 = (num(r4_113804) - num(v_113803)); (t276626 / num(add(Value(1.0), r4_113804))); }))}; call(G.clamp37_5596, undefined, t276625, uint32_t(1)); }));
}
// ask 171392
Value w20129(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14994), TX(15322), TX(15323)}), listed({TX(1320), TX(15324), TX(15325)})})});
}
// ask 171410
Value w20136(const Call& c) { (void)c;      
return listed({TX(15342), listed({listed({TX(2651), TX(15343), TX(15344)}), listed({TX(2649), TX(15345), TX(15346)}), listed({TX(3492), TX(15347), TX(15348)}), listed({TX(3239), TX(15349), TX(15350)})})});
}
// lines 171650
Value w20214(const Call& c) { (void)c;     Value x_114492 = c[0]; 
return listed({listed({TX(2649), TX(15599), TX(15600)}), listed({TX(2649), TX(15601), TX(15602)}), listed({TX(2), TX(15603)}), listed({TX(2), TX(15604)}), listed({TX(14952), TX(15605), TX(15606)}), listed({TX(15607), TX(15608), TX(15606)}), listed({TX(3642), TX(15609), TX(15610)}), listed({TX(248), TX(15611)}), listed({TX(2), TX(15612)}), listed({TX(15120), TX(15613), TX(15614)}), listed({TX(15116), TX(15615), TX(4391)}), listed({TX(248), TX(15616), TX(3249)}), listed({TX(2), TX(15617), TX(15618)}), listed({TX(248), TX(15619)}), listed({TX(2650), TX(15620), TX(15621)}), listed({TX(2651), TX(15622), TX(3248)}), listed({TX(2651), TX(15623), TX(3248)}), listed({TX(2), TX(15624)}), listed({TX(248), TX(15616), TX(15625)}), listed({TX(14952), TX(15626), TX(15627)})});
}
// jobName 173029
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value j_114888 = c[0]; 
return (equal(get(j_114888, NM(152), SITE(186671)), TX(2743)) ? glue({TX(15944), ({ const Value t279131[] = {get(j_114888, NM(495), SITE(186667))}; call(G.a_5736, undefined, t279131, uint32_t(1)); })}) : glue({TX(15945), get(j_114888, NM(478), SITE(186668)), TX(3448), ({ const Value t279132[] = {get(({ Value t279133 = G.RIVALS_5771; element(t279133, get(j_114888, NM(1913), SITE(186669))); }), NM(126), SITE(186670))}; call(G.short_5867, undefined, t279132, uint32_t(1)); })}));
}
// function 173336
Value w20505(const Call& c) { (void)c;     Value c3_114938 = c[0]; 
return Value(less(get(c3_114938, NM(2000), SITE(186743)), Value(0.0), 1));
}
// text 173401
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114967 = c[0]; 
return glue({TX(15983), ({ const Value t279249[] = {({ const Value t279250[] = {r4_114967}; call(G.he_5779, undefined, t279250, uint32_t(1)); })}; call(G.cap3_5781, undefined, t279249, uint32_t(1)); }), TX(15984)});
}
// ok 173404
Value w20558(const Call& c) { (void)c;     Value s2_114974 = c[0]; 
return Value((less(get(s2_114974, NM(2121), SITE(186793)), Value(3.0), 1) && looseEqual(get(get(s2_114974, NM(2143), SITE(186794)), NM(2312), SITE(186795)), null)));
}
// function 173407
Value w20576(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114984 = c.fn->held_()[0];  Value c2_114985 = c[0]; 
return ({ const Value t279294 = ({ const Value t279291[] = {s2_114984, c2_114985}; call(G.fit2_5886, undefined, t279291, uint32_t(2)); }); !truthy(t279294) ? t279294 : ({ const Value t279292 = get(c2_114985, NM(2132), SITE(186822)); ({ const Value t279293[] = {Value(function(w20577, "", 1, {}, 2))}; invoke(t279292, NM(73), SITE(186823), t279293, uint32_t(1)); }); }); });
}
// ok 173414
Value w20587(const Call& c) { (void)c;      
return Value(true);
}
// spray 173617
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115056 = c[0]; Value id_115057 = c[1]; Value v_115058 = c[2]; 
(void)({ const Value t279475[] = {s2_115056}; call(G.free2_5895, undefined, t279475, uint32_t(1)); });
Value c2_115059 = ({ const Value t279476[] = {s2_115056, id_115057}; call(G.own8_5822, undefined, t279476, uint32_t(2)); });
(void)({ const Value t279477[] = {({ const Value t279481 = ({ const Value t279478 = c2_115059; !truthy(t279478) ? t279478 : Value(!truthy(get(c2_115059, NM(2133), SITE(186974)))); }); !truthy(t279481) ? t279481 : Value(({ Value t279480 = get(c2_115059, NM(143), SITE(186975)); less(t279480, ({ const Value t279479[] = {s2_115056}; call(G.stamp2_5821, undefined, t279479, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5894, undefined, t279477, uint32_t(2)); });
(void)({ const Value t279482[] = {(equal(Value(kindOf(v_115058)), TX(1960)) ? element(({ Value t279483 = G.PAINTS_371; element(t279483, get(c2_115059, NM(495), SITE(186976))); }), v_115058) : (truthy(({ const Value t279489 = v_115058; ({ const Value t279490[] = {TX(4767)}; invoke(t279489, NM(201), SITE(186979), t279490, uint32_t(1)); }); })) ? ({ Value t279486 = G.WILD_374; element(t279486, ({ const Value t279484 = v_115058; ({ const Value t279485[] = {Value(2.0)}; invoke(t279484, NM(74), SITE(186977), t279485, uint32_t(1)); }); })); }) : ({ const Value t279487 = G.PLAIN2_376; ({ const Value t279488[] = {Value(function(w20618, "", 1, {v_115058}, 2))}; invoke(t279487, NM(73), SITE(186978), t279488, uint32_t(1)); }); }))), TX(16023)}; call(G.need2_5894, undefined, t279482, uint32_t(2)); });
(void)({ const Value t279491[] = {Value(!equal(v_115058, ({ const Value t279492[] = {c2_115059}; call(G.coatOf2_5797, undefined, t279492, uint32_t(1)); }))), TX(16024)}; call(G.need2_5894, undefined, t279491, uint32_t(2)); });
Value p_115060 = ({ const Value t279493[] = {get(c2_115059, NM(495), SITE(186980)), v_115058}; call(G.sprayPrice_5798, undefined, t279493, uint32_t(2)); }); Value n3_115061 = get(({ const Value t279494[] = {get(c2_115059, NM(495), SITE(186981)), v_115058}; call(G.paintOf_378, undefined, t279494, uint32_t(2)); }), NM(126), SITE(186982));
(void)({ const Value t279495[] = {s2_115056, p_115060}; call(G.cash_5897, undefined, t279495, uint32_t(2)); });
(void)f5763(s2_115056, Value((-num(p_115060))), TX(557));
(void)({ const Value t279496 = v_115058; set(c2_115059, NM(1223), t279496, SITE(186983)); t279496; });
(void)({ const Value t279497[] = {s2_115056, TX(16025), get(c2_115059, NM(495), SITE(186984)), n3_115061, listed({TX(557), TX(3244)}), Value(6.0), Value(false)}; call(G.show3_5891, undefined, t279497, uint32_t(7)); });
(void)({ const Value t279498[] = {s2_115056, (truthy(({ const bool t279505 = equal(Value(kindOf(v_115058)), TX(523)); !t279505 ? Value(t279505) : ({ const Value t279503 = v_115058; ({ const Value t279504[] = {TX(4767)}; invoke(t279503, NM(201), SITE(186988), t279504, uint32_t(1)); }); }); })) ? glue({({ const Value t279499[] = {get(c2_115059, NM(495), SITE(186985))}; call(G.The_5729, undefined, t279499, uint32_t(1)); }), TX(16026), n3_115061, TX(16027)}) : glue({({ const Value t279500[] = {get(c2_115059, NM(495), SITE(186986))}; call(G.The_5729, undefined, t279500, uint32_t(1)); }), TX(16028), ({ const Value t279501 = n3_115061; invoke(t279501, NM(2193), SITE(186987), nullptr, uint32_t(0)); }), TX(16029), ({ const Value t279502[] = {p_115060}; call(G.money_5707, undefined, t279502, uint32_t(1)); }), TX(16030)}))}; call(G.note_5784, undefined, t279498, uint32_t(2)); });
return undefined;
}
// finalName 174334
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value i_115299 = c[0]; Value f3_115300 = c[1]; 
Value w_115301 = (truthy(({ const Value t280532[] = {i_115299}; call(G.bikey_5732, undefined, t280532, uint32_t(1)); })) ? (equal(({ const Value t280531[] = {i_115299}; call(G.bodyOf_127, undefined, t280531, uint32_t(1)); }), Value(12.0)) ? TX(16213) : TX(16214)) : TX(2));
return (truthy(w_115301) ? element(made(SHAPE(2831), {add(TX(16215), w_115301), add(TX(16216), w_115301), add(TX(16217), w_115301)}), f3_115300) : element(made(SHAPE(2831), {TX(16218), TX(16219), TX(16220)}), f3_115300));
}
// carOf2 174395
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115333 = c[0]; 
Value e_115334 = get(s2_115333, NM(2240), SITE(187815));
return (equal(get(e_115334, NM(2237), SITE(187819)), TX(3614)) ? get(s2_115333, NM(2088), SITE(187816)) : ({ const Value t280596 = get(e_115334, NM(1119), SITE(187817)); truthy(t280596) ? t280596 : ({ const Value t280595[] = {s2_115333, get(e_115334, NM(2237), SITE(187818))}; call(G.own8_5822, undefined, t280595, uint32_t(2)); }); }));
}
// d 175561
Value f20802(Value v_115530, Value name_115531, Value note2_115532, Value e_115515) { Globals& G = *now_; 
return ({ const Value t281310[] = {glue({name_115531, TX(2834), ({ const Value t281311[] = {({ const Value t281312[] = {e_115515, v_115530}; call(G.clampDial_5934, undefined, t281312, uint32_t(2)); })}; call(G.sec5_5709, undefined, t281311, uint32_t(1)); })}), listed({TX(2355), ({ const Value t281313[] = {e_115515, v_115530}; call(G.clampDial_5934, undefined, t281313, uint32_t(2)); })}), made(SHAPE(2864), {((std::fabs((num(({ const Value t281315[] = {e_115515, v_115530}; call(G.clampDial_5934, undefined, t281315, uint32_t(2)); })) - num(v_115530))) < 0.006) ? note2_115532 : glue({TX(16442), (less(v_115530, ({ const Value t281314[] = {e_115515, v_115530}; call(G.clampDial_5934, undefined, t281314, uint32_t(2)); }), 1) ? TX(16443) : TX(16444)), TX(2883)})), ({ const Value t281316[] = {e_115515, v_115530}; call(G.clampDial_5934, undefined, t281316, uint32_t(2)); })})}; call(G.ch_5964, undefined, t281310, uint32_t(3)); });
}
// function 175625
Value w20861(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0]; const Value f3_115635 = c.fn->held_()[1]; const Value gone2_115598 = c.fn->held_()[2];  Value h4_115636 = c[0]; 
return ({ const Value t281863[] = {({ Value t281865 = ({ const Value t281864[] = {get(c2_115594, NM(495), SITE(189099)), f3_115635}; call(G.finalName_5903, undefined, t281864, uint32_t(2)); }); add(t281865, (equal(h4_115636, TX(3154)) ? TX(2) : TX(16586))); }), listed({TX(4836), get(c2_115594, NM(80), SITE(189100)), f3_115635, h4_115636}), made(SHAPE(856), {({ const Value t281866[] = {get(c2_115594, NM(495), SITE(189101)), h4_115636}; call(G.finalPrice_5901, undefined, t281866, uint32_t(2)); }), Value((equal(h4_115636, TX(3154)) ? 1.0 : 0.0)), ({ const Value t281867[] = {c2_115594, f3_115635, h4_115636}; call(G.finalNote_5904, undefined, t281867, uint32_t(3)); }), gone2_115598})}; call(G.ch_5964, undefined, t281863, uint32_t(3)); });
}
// function 175635
Value w20869(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_115602 = c.fn->held_()[0];  Value k2_115645 = c[0]; 
return ({ const Value t281890[] = {({ const Value t281891[] = {now4_115602, k2_115645}; call(G.ofWorth_5847, undefined, t281891, uint32_t(2)); })}; call(G.money_5707, undefined, t281890, uint32_t(1)); });
}
// n 175742
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115758 = c[0]; 
return ({ const Value t282232 = G.TALE_5976; ({ const Value t282233[] = {s2_115758}; invoke(t282232, NM(126), SITE(189489), t282233, uint32_t(1)); }); });
}
// hit3 175967
Value w20974(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_115857 = c.fn->held_()[0];  Value k_115872 = c[0]; 
if (truthy(({ const Value t282638 = get(r4_115857, NM(2123), SITE(190005)); ({ const Value t282639[] = {k_115872}; invoke(t282638, NM(84), SITE(190006), t282639, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t282640 = get(r4_115857, NM(2123), SITE(190007)); ({ const Value t282641[] = {k_115872}; invoke(t282640, NM(307), SITE(190008), t282641, uint32_t(1)); }); });
Value x_115873 = ({ Value t282643; t282643 = ({ const Value t282644 = get(get(r4_115857, NM(147), SITE(190009)), NM(2156), SITE(190010)); if (t282644.none()) goto L282642; ({ const Value t282645[] = {Value(function(w20975, "", 1, {k_115872}, 2))}; invoke(t282644, NM(208), SITE(190011), t282645, uint32_t(1)); }); }); L282642: t282643; });
if (truthy(x_115873)) {
{
(void)({ const bool t282646 = true; set(x_115873, NM(2236), Value(t282646), SITE(190012)); t282646; });
(void)({ const Value t282647 = get(self, NM(3849), SITE(190013)); ({ const Value t282648[] = {get(x_115873, NM(174), SITE(190014)), TX(5301), Value(6000.0)}; invoke(t282647, NM(1173), SITE(190015), t282648, uint32_t(3)); }); });
}
}
return undefined;
}
// function 176746
Value w21046(const Call& c) { (void)c;     Value c2_116020 = c[0]; 
(void)({ const Value t283006 = c2_116020; ({ const Value t283007[] = {TX(4106), Value(function(w21047, "", 1, {c2_116020}, 2))}; invoke(t283006, NM(2432), SITE(190485), t283007, uint32_t(2)); }); });
return undefined;
}
// function 177187
Value w21092(const Call& c) { (void)c;     Value c2_116191 = c[0]; 
return ({ const Value t283465 = get(c2_116191, NM(1613), SITE(190931)); ({ const Value t283466[] = {get(c2_116191, NM(7), SITE(190932))}; invoke(t283465, NM(2212), SITE(190933), t283466, uint32_t(1)); }); });
}
// until 177352
Value w21130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116274 = c[0]; 
if (less(t_116274, get(self, NM(174), SITE(191117)), 1)) {
(void)({ const Value t283639 = self; ({ const Value t283640[] = {TX(500), Value((num(t_116274) - num(get(self, NM(174), SITE(191118)))))}; invoke(t283639, NM(1131), SITE(191119), t283640, uint32_t(2)); }); });
}
return self;
}
// function 178000
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_116410 = c.fn->held_()[0];  Value p2_116411 = c[0]; 
(void)({ const Value t284003[] = {p2_116411, get(P15_116410, NM(617), SITE(191321)), Value(G.PARK2_6065), Value(0.0)}; call(G.posts2_6091, undefined, t284003, uint32_t(4)); });
(void)({ const Value t284004 = p2_116411; ({ const Value t284005[] = {Value((-num(get(P15_116410, NM(617), SITE(191322))))), Value(({ double t284006 = G.PARK2_6065; (t284006 - G.DECK3_6063); })), Value((2.0 * num(get(P15_116410, NM(617), SITE(191323))))), Value(G.DECK3_6063), TX(16877)}; invoke(t284004, NM(61), SITE(191324), t284005, uint32_t(5)); }); });
(void)({ const Value t284007 = p2_116411; ({ const Value t284008[] = {Value(0.0), Value(G.PARK2_6065), Value(function(w21211, "", 1, {}, 2))}; invoke(t284007, NM(664), SITE(191325), t284008, uint32_t(3)); }); });
return undefined;
}
// css11 178646
Value w21379(const Call& c) { (void)c;     Value c2_116734 = c[0]; Value t284814 = c[1]; if (t284814.undef()) t284814 = Value(1.0); Value a2_116735 = t284814; 
return glue({TX(218), element(c2_116734, 0.0), TX(1), element(c2_116734, 1.0), TX(1), element(c2_116734, 2.0), TX(1), a2_116735, TX(22)});
}
// function 179023
Value w21393(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116765 = c.fn->held_()[0];  Value p2_116768 = c[0]; 
return ({ const Value t284911[] = {p2_116768, made(SHAPE(1033), {q2_116765})}; call(G.mug_2441, undefined, t284911, uint32_t(2)); });
}
// function 179116
Value w21410(const Call& c) { (void)c;   const Value r4_116823 = c.fn->held_()[0];  Value p2_116827 = c[0]; 
return ({ const Value t285047 = p2_116827; ({ const Value t285048[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t285050 = listed({TX(16977), TX(16978), TX(16974)}); element(t285050, double(i32((num(({ const Value t285049[] = {Value(2.0)}; call(r4_116823, undefined, t285049, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t285047, NM(549), SITE(192168), t285048, uint32_t(6)); }); });
}
// function 179360
Value w21447(const Call& c) { (void)c;   Box* n3_116914 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_116915 = c[0]; 
return ({ const Value t285390 = p2_116915; ({ const Value t285391[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_116914->v)) & i32(1.0))) ? TX(17039) : TX(4289)), Value(0.017)}; invoke(t285390, NM(117), SITE(192365), t285391, uint32_t(3)); }); });
}
// function 179707
Value w21456(const Call& c) { (void)c;   const Value d_116938 = c.fn->held_()[0];  Value q2_116944 = c[0]; 
return Value((num(q2_116944) * (0.2 + (0.8 * num(d_116938)))));
}
// function 179760
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116970 = c[0]; 
const Value t285523 = c2_116970; needObject(t285523); Value P15_116971 = get(t285523, NM(876), SITE(192440)); Value V5_116972 = get(t285523, NM(789), SITE(192441)); Value X_116973 = get(t285523, NM(477), SITE(192442)); Value s2_116974 = get(t285523, NM(103), SITE(192443)); Value t_116975 = get(t285523, NM(174), SITE(192444)); Value tube8_116976 = ({ const Value t285524[] = {get(P15_116971, NM(542), SITE(192445)), TX(4502)}; call(G.has9_6157, undefined, t285524, uint32_t(2)); }); double o_116977 = (truthy(get(s2_116974, NM(4377), SITE(192447))) ? 0.0 : (truthy(get(s2_116974, NM(2434), SITE(192446))) ? ((std::sin((num(t_116975) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_116976)) {
{
for (Walk t285525(listed({Value((num(get(P15_116971, NM(186), SITE(192448))) - 1.15)), add(get(P15_116971, NM(186), SITE(192449)), Value(1.15))})); t285525.next();) { Value m3_116978 = t285525.now();
(void)({ const Value t285526 = get(c2_116970, NM(124), SITE(192450)); ({ const Value t285527[] = {({ const Value t285528[] = {m3_116978}; call(X_116973, undefined, t285528, uint32_t(1)); }), Value(({ Value t285530 = get(V5_116972, NM(481), SITE(192451)); (num(t285530) - ({ double t285529 = (G.HIGH10_6149 - 0.06); (t285529 * num(get(V5_116972, NM(152), SITE(192452)))); })); })), Value(function(w21467, "", 1, {Value(o_116977)}, 2))}; invoke(t285526, NM(81), SITE(192453), t285527, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t285531 = get(c2_116970, NM(124), SITE(192454)); ({ const Value t285532[] = {({ const Value t285533[] = {get(P15_116971, NM(133), SITE(192455))}; call(X_116973, undefined, t285533, uint32_t(1)); }), Value(({ Value t285535 = get(V5_116972, NM(481), SITE(192456)); (num(t285535) - ({ double t285534 = G.HIGH10_6149; (t285534 * num(get(V5_116972, NM(152), SITE(192457)))); })); })), Value(function(w21468, "", 1, {Value(o_116977), t_116975, s2_116974}, 2))}; invoke(t285531, NM(81), SITE(192458), t285532, uint32_t(3)); }); });
return undefined;
}
// function 179962
Value w21500(const Call& c) { (void)c;     Value q2_117050 = c[0]; 
return Value((equal(element(q2_117050, 2.0), TX(3026)) || equal(element(q2_117050, 2.0), TX(4393))));
}
// function 180645
Value w21630(const Call& c) { (void)c;   const double top3_117399 = num(c.fn->held_()[0]);  Value q2_117409 = c[0]; 
return Value(less(element(q2_117409, 1.0), Value((top3_117399 - 0.06)), 1));
}
// function 180848
Value w21669(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117486 = c[0]; 
(void)({ const Value t286943 = p3_117486; ({ const Value t286944[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4748), G.INK14_6192, Value(0.06)}; invoke(t286943, NM(61), SITE(193381), t286944, uint32_t(7)); }); });
(void)({ const Value t286945 = p3_117486; ({ const Value t286946[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1913)}; invoke(t286945, NM(61), SITE(193382), t286946, uint32_t(5)); }); });
(void)({ const Value t286947 = p3_117486; ({ const Value t286948[] = {TX(17218), Value(0.0), TX(1913), Value(0.022)}; invoke(t286947, NM(550), SITE(193383), t286948, uint32_t(4)); }); });
(void)({ const Value t286949 = p3_117486; ({ const Value t286950[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4700), G.INK14_6192, Value(0.004)}; invoke(t286949, NM(61), SITE(193384), t286950, uint32_t(7)); }); });
(void)({ const Value t286951 = p3_117486; ({ const Value t286952[] = {TX(17219), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1913)}; invoke(t286951, NM(174), SITE(193385), t286952, uint32_t(5)); }); });
return undefined;
}
// function 182126
Value w21721(const Call& c) { (void)c;     Value l_117638 = c[0]; 
return element(l_117638, 0.0);
}
// function 182347
Value w21784(const Call& c) { (void)c;   const Value front7_117804 = c.fn->held_()[0]; const Value gone2_117805 = c.fn->held_()[1];  Value q3_117808 = c[0]; 
return Value((({ Value t287546 = element(q3_117808, 0.0); less(t287546, Value((num(front7_117804) - 0.1)), 0); }) && ({ Value t287547 = element(q3_117808, 0.0); less(t287547, add(gone2_117805, Value(0.3)), 1); })));
}
// function 182381
Value w21794(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117832 = c.fn->held_()[0];  Value p2_117837 = c[0]; 
return ({ const Value t287627[] = {p2_117837, made(SHAPE(2924), {t_117832, Value((less(t_117832, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2459, undefined, t287627, uint32_t(2)); });
}
// function 182446
Value w21813(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117896 = c.fn->held_()[0]; const double a2_117890 = num(c.fn->held_()[1]);  Value p_117897 = c[0]; 
bool low9_117898 = (equal(get(m3_117896, NM(361), SITE(194041)), TX(1235)) && ({ Value t287808 = get(m3_117896, NM(496), SITE(194042)); equal(t287808, ({ 0.0; undefined; })); })); Value hx7_117899 = ({ Value t287810 = get(m3_117896, NM(7), SITE(194043)); add(t287810, Value(((low9_117898 ? 0.3 : 0.02) * num(({ const Value t287809 = get(m3_117896, NM(370), SITE(194044)); truthy(t287809) ? t287809 : Value(1.0); }))))); }); double hy2_117900 = (low9_117898 ? 0.4 : 0.82);
(void)({ const Value t287811 = p_117897; ({ const Value t287812[] = {listed({listed({Value((a2_117890 + 0.02)), Value(0.34)}), listed({({ const Value t287813[] = {Value(a2_117890), hx7_117899, Value(0.5)}; call(G.mix27_6275, undefined, t287813, uint32_t(3)); }), Value(({ Value t287815 = ({ const Value t287814[] = {Value(0.34), Value(hy2_117900), Value(0.5)}; call(G.mix27_6275, undefined, t287814, uint32_t(3)); }); (num(t287815) - Jmin(0.05, ((num(hx7_117899) - a2_117890) * 0.02))); }))}), listed({hx7_117899, Value(hy2_117900)})}), TX(4220), Value(0.018)}; invoke(t287811, NM(117), SITE(194045), t287812, uint32_t(3)); }); });
(void)({ const Value t287816 = p_117897; ({ const Value t287817[] = {Value((num(hx7_117899) - 0.035)), Value((hy2_117900 - 0.03)), Value(0.07), Value(0.065), TX(2783), Value(1.0), Value(0.01)}; invoke(t287816, NM(61), SITE(194046), t287817, uint32_t(7)); }); });
(void)({ const Value t287818 = p_117897; ({ const Value t287819[] = {Value((a2_117890 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2783)}; invoke(t287818, NM(61), SITE(194047), t287819, uint32_t(5)); }); });
return undefined;
}
// function 182531
Value w21851(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183468
Value w21956(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118258 = c.fn->held_()[0];   
return ({ Value t289100 = get(r4_118258, NM(125), SITE(195254)); add(t289100, get(self, NM(4405), SITE(195255))); });
}
// h 183504
Value w21965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t289145 = ({ const Value t289144 = ({ Value t289139; t289139 = ({ const Value t289140 = get(self, NM(103), SITE(195306)); if (t289140.none()) goto L289138; get(t289140, NM(140), SITE(195307)); }); L289138: t289139; }); truthy(t289144) ? t289144 : ({ Value t289142; t289142 = ({ const Value t289143 = get(self, NM(111), SITE(195308)); if (t289143.none()) goto L289141; element(t289143, 1.0); }); L289141: t289142; }); }); truthy(t289145) ? t289145 : Value(0.0); });
}
// function 183771
Value w22012(const Call& c) { (void)c;   const Value S44_118376 = c.fn->held_()[0];  Value m4_118438 = c[0]; 
return ({ const bool t289738 = ({ Value t289734 = get(m4_118438, NM(425), SITE(195887)); equal(t289734, get(S44_118376, NM(425), SITE(195888))); }); t289738 ? Value(t289738) : ({ const bool t289737 = equal(get(S44_118376, NM(425), SITE(195889)), TX(3636)); !t289737 ? Value(t289737) : ({ const Value t289735 = regex(TX(17310), ""); ({ const Value t289736[] = {get(m4_118438, NM(425), SITE(195890))}; invoke(t289735, NM(72), SITE(195891), t289736, uint32_t(1)); }); }); }); });
}
// still 183776
Value w22013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118439 = c[0]; Value w_118440 = c[1]; Value h4_118441 = c[2]; Value d_118442 = c[3]; Value z_118443 = c[4]; Value ox_118444 = c[5]; Value oy_118445 = c[6]; Value s2_118446 = c[7]; Value a2_118447 = c[8]; 
Value key7_118448 = ({ const Value t289751 = listed({get(self, NM(673), SITE(195892)), get(s2_118446, NM(2397), SITE(195893)), get(s2_118446, NM(2401), SITE(195894)), get(s2_118446, NM(476), SITE(195895)), get(s2_118446, NM(2400), SITE(195896)), get(s2_118446, NM(2408), SITE(195897)), get(s2_118446, NM(1982), SITE(195898)), get(s2_118446, NM(2395), SITE(195899)), get(s2_118446, NM(2398), SITE(195900)), ({ Value t289740; t289740 = ({ const Value t289741 = get(s2_118446, NM(2396), SITE(195901)); if (t289741.none()) goto L289739; get(t289741, NM(2479), SITE(195902)); }); L289739: t289740; }), ({ Value t289743; t289743 = ({ const Value t289744 = get(s2_118446, NM(2396), SITE(195903)); if (t289744.none()) goto L289742; get(t289744, NM(121), SITE(195904)); }); L289742: t289743; }), ({ Value t289746; t289746 = ({ const Value t289748 = ({ Value t289747 = G.PLACE5_6234; element(t289747, get(self, NM(673), SITE(195905))); }); if (t289748.none()) goto L289745; const Value t289749 = get(t289748, NM(221), SITE(195906)); if (t289749.none()) goto L289745; ({ const Value t289750[] = {s2_118446}; call(t289749, t289748, t289750, uint32_t(1)); }); }); L289745: t289746; })}); invoke(t289751, NM(17), SITE(195907), nullptr, uint32_t(0)); }); Value make6_118449 = Value(function(w22014, "make6", 3, {w_118440, d_118442, h4_118441, s2_118446, self}, 2));
if (!equal(get(get(self, NM(4255), SITE(195908)), NM(221), SITE(195909)), key7_118448)) {
(void)({ const Value t289752 = made(SHAPE(3027), {key7_118448}); set(self, NM(4255), t289752, SITE(195910)); t289752; });
}
if (!truthy(get(get(self, NM(4255), SITE(195911)), NM(424), SITE(195912)))) {
(void)({ Value t289755 = get(self, NM(4255), SITE(195913)); ({ const Value t289754 = ({ const Value t289753[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_118449, undefined, t289753, uint32_t(3)); }); set(t289755, NM(424), t289754, SITE(195914)); t289754; }); });
}
if (equal(z_118443, Value(1.0))) {
{
(void)({ const Value t289756 = x_118439; ({ const Value t289757[] = {get(get(self, NM(4255), SITE(195915)), NM(424), SITE(195916)), Value(0.0), Value(0.0), w_118440, h4_118441}; invoke(t289756, NM(47), SITE(195917), t289757, uint32_t(5)); }); });
return undefined;
}
}
Value at19_118450 = ({ const Value t289758 = listed({z_118443, ox_118444, oy_118445}); invoke(t289758, NM(17), SITE(195918), nullptr, uint32_t(0)); });
if (truthy(({ const Value t289759 = get(get(self, NM(1456), SITE(195919)), NM(780), SITE(195920)); !truthy(t289759) ? t289759 : Value(!equal(get(get(self, NM(4255), SITE(195921)), NM(81), SITE(195922)), at19_118450)); }))) {
{
(void)({ Value t289762 = get(self, NM(4255), SITE(195923)); ({ const Value t289761 = ({ const Value t289760[] = {z_118443, ox_118444, oy_118445}; call(make6_118449, undefined, t289760, uint32_t(3)); }); set(t289762, NM(450), t289761, SITE(195924)); t289761; }); });
(void)({ const Value t289763 = at19_118450; set(get(self, NM(4255), SITE(195925)), NM(81), t289763, SITE(195926)); t289763; });
}
}
if (truthy(({ const bool t289764 = equal(get(get(self, NM(4255), SITE(195927)), NM(81), SITE(195928)), at19_118450); !t289764 ? Value(t289764) : get(get(self, NM(1456), SITE(195929)), NM(780), SITE(195930)); }))) {
(void)({ const Value t289765 = x_118439; ({ const Value t289766[] = {get(get(self, NM(4255), SITE(195931)), NM(450), SITE(195932)), Value(0.0), Value(0.0), w_118440, h4_118441}; invoke(t289765, NM(47), SITE(195933), t289766, uint32_t(5)); }); });
} else {
(void)({ const Value t289767 = x_118439; ({ const Value t289768[] = {get(get(self, NM(4255), SITE(195934)), NM(424), SITE(195935)), ox_118444, oy_118445, Value((num(w_118440) * num(z_118443))), Value((num(h4_118441) * num(z_118443)))}; invoke(t289767, NM(47), SITE(195936), t289768, uint32_t(5)); }); });
}
return undefined;
}
// function 183860
Value w22028(const Call& c) { (void)c;   const Value t_118500 = c.fn->held_()[0];  Value p2_118515 = c[0]; 
(void)({ const Value t289916 = p2_118515; ({ const Value t289917[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17314), Value(0.0)}; invoke(t289916, NM(549), SITE(196102), t289917, uint32_t(6)); }); });
(void)({ const Value t289918 = p2_118515; ({ const Value t289919[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t289918, NM(524), SITE(196103), t289919, uint32_t(5)); }); });
(void)({ const Value t289920 = p2_118515; ({ const Value t289921[] = {TX(17315), TX(17316)}; invoke(t289920, NM(550), SITE(196104), t289921, uint32_t(2)); }); });
(void)({ const Value t289922 = p2_118515; ({ const Value t289923[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17317), Value(0.0)}; invoke(t289922, NM(549), SITE(196105), t289923, uint32_t(6)); }); });
(void)({ const Value t289924 = p2_118515; ({ const Value t289925[] = {Value(0.055), Value(0.055), Value(0.018), TX(4084)}; invoke(t289924, NM(171), SITE(196106), t289925, uint32_t(4)); }); });
double f3_118516 = (std::sin((num(t_118500) * 13.0)) * 0.02);
(void)({ const Value t289926 = p2_118515; ({ const Value t289927[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_118516))})}), TX(17317), Value(0.02)}; invoke(t289926, NM(117), SITE(196107), t289927, uint32_t(3)); }); });
return undefined;
}
// sound 183918
Value w22042(const Call& c) { (void)c;   const Value snd_118532 = c.fn->held_()[0];  Value q2_118535 = restArgs(c, 0); 
return ({ const Value t289988 = snd_118532; ({ Arr* t289989 = array(1); spread(t289989, q2_118535); const Value t289989r = invoke(t289988, NM(1103), SITE(196150), t289989->a, uint32_t(t289989->n)); keep(t289989); t289989r; }); });
}
// tick 183918
Value w22044(const Call& c) { (void)c;   const Value snd_118532 = c.fn->held_()[0];  Value l_118537 = c[0]; 
return ({ const Value t289992 = snd_118532; ({ const Value t289993[] = {l_118537}; invoke(t289992, NM(1307), SITE(196152), t289993, uint32_t(1)); }); });
}
// function 183947
Value w22052(const Call& c) { (void)c;   const Value id_118545 = c.fn->held_()[0];  Value q2_118552 = c[0]; 
return Value(({ Value t290080 = get(q2_118552, NM(80), SITE(196241)); equal(t290080, ({ const Value t290079[] = {id_118545}; call(global(NM(414), SITE(196242)), undefined, t290079, uint32_t(1)); })); }));
}
// function 184235
Value w22110(const Call& c) { (void)c;   const Value c2_118688 = c.fn->held_()[0];  Value p_118702 = c[0]; 
Value G22_118703 = get(c2_118688, NM(703), SITE(196571));
for (Walk t290434(listed({get(G22_118703, NM(158), SITE(196572)), get(G22_118703, NM(149), SITE(196573))})); t290434.next();) { Value w_118704 = t290434.now();
{ double n3_118705 = 0.0;
for (; (n3_118705 < 22.0); (n3_118705 = (n3_118705 + 1.0))) {
{
double a2_118706 = ({ double t290438 = ({ Value t290436 = get(w_118704, NM(7), SITE(196574)); (num(t290436) - (num(get(w_118704, NM(61), SITE(196575))) * 1.15)); }); (t290438 + ((({ double t290437 = n3_118705; (t290437 * num(get(w_118704, NM(61), SITE(196576)))); }) * 2.3) / 21.0)); }); double h4_118707 = (0.1 + (0.16 * std::fabs(std::sin((n3_118705 * 7.3)))));
(void)({ const Value t290439 = p_118702; ({ const Value t290440[] = {listed({listed({Value(a2_118706), Value(0.0)}), listed({Value((a2_118706 + (0.03 * std::sin((n3_118705 * 5.0))))), Value(h4_118707)})}), (truthy(Jmod(n3_118705, 3.0)) ? TX(17361) : TX(17362)), Value(0.012)}; invoke(t290439, NM(117), SITE(196577), t290440, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// begin 184655
Value w22168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290674 = ({ const Value t290673 = get(self, NM(617), SITE(196754)); truthy(t290673) ? t290673 : Value(!truthy(get(self, NM(806), SITE(196755)))); }); truthy(t290674) ? t290674 : get(self, NM(1072), SITE(196756)); }))) {
return Value(!!truthy(get(self, NM(617), SITE(196757))));
}
if (!truthy(get(self, NM(142), SITE(196758)))) {
{
if (!truthy(get(self, NM(4), SITE(196759)))) {
{
(void)({ Value t290676; t290676 = ({ const Value t290677 = get(self, NM(103), SITE(196760)); if (t290677.none()) goto L290675; invoke(t290677, NM(1285), SITE(196761), nullptr, uint32_t(0)); }); L290675: t290676; });
}
}
if (!truthy(get(self, NM(4), SITE(196762)))) {
return Value(false);
}
(void)({ const Value t290678 = self; ({ const Value t290679[] = {get(self, NM(4), SITE(196763)), get(self, NM(140), SITE(196764))}; invoke(t290678, NM(4272), SITE(196765), t290679, uint32_t(2)); }); });
}
}
Value a2_118846 = ({ const Value t290680 = get(self, NM(806), SITE(196766)); ({ const Value t290681[] = {({ Obj* t290682 = object(3); copyInto(t290682, ({ const Value t290683 = self; invoke(t290683, NM(2205), SITE(196767), nullptr, uint32_t(0)); })); t290682->put(NM(673), get(self, NM(673), SITE(196768))); t290682->put(NM(806), get(self, NM(806), SITE(196769))); Value{t290682}; })}; invoke(t290680, NM(1103), SITE(196770), t290681, uint32_t(1)); }); });
(void)({ const Value t290685 = ({ Obj* t290684 = object(10); t290684->put(NM(34), Value(1.0)); t290684->put(NM(485), listed({Value(0.0), get(a2_118846, NM(85), SITE(196771))})); t290684->put(NM(210), Value(array())); t290684->put(NM(2412), Value(array())); copyInto(t290684, a2_118846); t290684->put(NM(123), Value(0.0)); t290684->put(NM(428), get(a2_118846, NM(85), SITE(196772))); t290684->put(NM(125), Value(0.0)); t290684->put(NM(171), made(SHAPE(957), {Value(function(w22169, "engine", 1, {self}, 2))})); t290684->put(NM(1127), Value(function(w22170, "go", 0, {self}, 2))); Value{t290684}; }); set(self, NM(617), t290685, SITE(196773)); t290685; });
if (truthy(get(a2_118846, NM(603), SITE(196774)))) {
(void)({ const Value t290686 = global(NM(50), SITE(196775)); ({ const Value t290687[] = {get(self, NM(1456), SITE(196776)), ({ const Value t290688 = self; ({ const Value t290689[] = {get(self, NM(603), SITE(196777))}; invoke(t290688, NM(386), SITE(196778), t290689, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t290686, NM(55), SITE(196779), t290687, uint32_t(3)); }); });
}
return Value(true);
}
// sky 184851
Value w22208(const Call& c) { Globals& G = *now_; (void)c;     Value p_118936 = c[0]; Value b_118937 = c[1]; 
return ({ const Value t290979 = p_118936; ({ const Value t290980[] = {element(b_118937, 0.0), Value(G.DEEP6_6397), Value(({ Value t290981 = element(b_118937, 1.0); (num(t290981) - num(element(b_118937, 0.0))); })), Value(({ double t290982 = G.HIGH11_6396; (t290982 - G.DEEP6_6397); })), ({ const Value t290983 = p_118936; ({ const Value t290984[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6396), listed({Value(0.0), TX(17408)}), listed({Value(0.5), TX(17409)}), listed({Value(1.0), TX(17410)})}; invoke(t290983, NM(127), SITE(197003), t290984, uint32_t(7)); }); }), Value(0.0)}; invoke(t290979, NM(61), SITE(197004), t290980, uint32_t(6)); }); });
}
// goal 185893
Value w22337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292478 = self; needObject(t292478); Value w_119469 = get(t292478, NM(4), SITE(198018)); Value L5_119470 = get(t292478, NM(207), SITE(198019)); Value low9_119471 = get(t292478, NM(433), SITE(198020)); Value on14_119472 = get(t292478, NM(220), SITE(198021)); Value t_119473 = get(self, NM(174), SITE(198022)); Value P15_119475 = get(L5_119470, NM(2939), SITE(198023)); Value rest5_119476 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on14_119472)) {
return rest5_119476;
}
if (truthy(low9_119471)) {
return ({ Obj* t292479 = object(2); copyInto(t292479, rest5_119476); t292479->put(NM(125), Value(1.0)); Value{t292479}; });
}
if ((equal(on14_119472, TX(3344)) && less(t_119473, Value((G.RING2_6458 - 1.1)), 1))) {
{
if (less(t_119473, Value((num(get(G.END_6455, NM(2175), SITE(198024))) - 1.1)), 1)) {
return rest5_119476;
}
Value c2_119482 = get(L5_119470, NM(438), SITE(198025)); double s2_119483 = ({ double t292480 = (num(w_119469) * 0.6); (t292480 / num(get(c2_119482, NM(4), SITE(198026)))); });
Value g_119484 = ({ Value t292483 = ({ Value t292481 = get(c2_119482, NM(7), SITE(198027)); add(t292481, Value((num(get(c2_119482, NM(4), SITE(198028))) / 2.0))); }); Value t292484 = ({ Value t292482 = get(c2_119482, NM(8), SITE(198029)); add(t292482, Value((num(get(c2_119482, NM(4), SITE(198030))) * 0.71))); }); double t292485 = (num(w_119469) / 2.0); f22338(Value(s2_119483), t292483, t292484, t292485, (num(get(L5_119470, NM(790), SITE(198031))) * 0.53)); });
return ({ Obj* t292486 = object(3); copyInto(t292486, g_119484); t292486->put(NM(7), Value(({ Value t292487 = get(g_119484, NM(7), SITE(198032)); Jmax(num(t292487), (num(w_119469) - (num(w_119469) * s2_119483))); }))); t292486->put(NM(125), Value(1.0)); Value{t292486}; });
}
}
return ({ Obj* t292488 = object(2); copyInto(t292488, ({ Value t292491 = get(L5_119470, NM(2), SITE(198033)); Value t292492 = ({ Value t292489 = get(P15_119475, NM(7), SITE(198034)); add(t292489, Value((num(get(P15_119475, NM(4), SITE(198035))) / 2.0))); }); Value t292493 = ({ Value t292490 = get(P15_119475, NM(8), SITE(198036)); add(t292490, get(P15_119475, NM(140), SITE(198037))); }); double t292494 = (num(w_119469) / 2.0); f22338(t292491, t292492, t292493, t292494, (num(get(L5_119470, NM(790), SITE(198038))) - 16.0)); })); t292488->put(NM(125), Value(1.0)); Value{t292488}; });
}
// function 186821
Value w22456(const Call& c) { (void)c;   const Value q2_120016 = c.fn->held_()[0];  Value o2_120023 = c[0]; 
return ({ const Value t293843 = o2_120023; ({ const Value t293844[] = {get(q2_120016, NM(495), SITE(199126)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120016, NM(1223), SITE(199127))})}; invoke(t293843, NM(1137), SITE(199128), t293844, uint32_t(5)); }); });
}
// function 186905
Value w22476(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120086 = num(c.fn->held_()[0]); const double W9_120085 = num(c.fn->held_()[1]); const double r4_120087 = num(c.fn->held_()[2]); const Value q2_120077 = c.fn->held_()[3]; const Value tip2_120084 = c.fn->held_()[4]; const Value arm3_120078 = c.fn->held_()[5];  Value p5_120093 = c[0]; 
(void)({ const Value t293996 = p5_120093; ({ const Value t293997[] = {Value(0.0), Value(H7_120086), Value(W9_120085), Value(r4_120087), TX(17781), G.INK19_6471, Value(0.002)}; invoke(t293996, NM(549), SITE(199223), t293997, uint32_t(7)); }); });
double n3_120094 = Jmin(20.0, std::ceil((num(get(q2_120077, NM(1530), SITE(199224))) / 250.0)));
if (less(tip2_120084, Value(0.5), 0)) {
{
(void)({ const Value t293998 = get(p5_120093, NM(7), SITE(199225)); invoke(t293998, NM(35), SITE(199226), nullptr, uint32_t(0)); });
(void)({ const Value t293999 = get(p5_120093, NM(7), SITE(199227)); invoke(t293999, NM(119), SITE(199228), nullptr, uint32_t(0)); });
(void)({ const Value t294000 = get(p5_120093, NM(7), SITE(199229)); ({ const Value t294001[] = {Value((-0.2)), Value((H7_120086 - 0.004)), Value(0.4), Value(0.4)}; invoke(t294000, NM(120), SITE(199230), t294001, uint32_t(4)); }); });
(void)({ const Value t294002 = get(p5_120093, NM(7), SITE(199231)); ({ const Value t294003[] = {Value(0.0), Value(H7_120086), Value((W9_120085 - 0.003)), Value((r4_120087 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6470}; invoke(t294002, NM(324), SITE(199232), t294003, uint32_t(7)); }); });
(void)({ const Value t294004 = get(p5_120093, NM(7), SITE(199233)); invoke(t294004, NM(121), SITE(199234), nullptr, uint32_t(0)); });
{ Box* i_120096 = box(Value(0.0));
for (bool t294005 = false;; t294005 = true) { if (t294005) { i_120096 = box(i_120096->v); (i_120096->v = Value((num(i_120096->v) + 1.0)));
 } if (!less(i_120096->v, Value(n3_120094), 0)) break;
(void)({ const Value t294006 = p5_120093; ({ const Value t294007[] = {Value(((num(({ const Value t294008[] = {Value(11.0), i_120096->v}; call(G.hash_268, undefined, t294008, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t294010 = ((H7_120086 + 0.016) + (0.03 * num(({ const Value t294009[] = {Value(12.0), i_120096->v}; call(G.hash_268, undefined, t294009, uint32_t(2)); })))); (t294010 + (0.0016 * num(i_120096->v))); })), Value(function(w22477, "", 1, {Value(reinterpret_cast<uint64_t>(i_120096), 0), self}, 2)), Value(((num(({ const Value t294011[] = {Value(13.0), i_120096->v}; call(G.hash_268, undefined, t294011, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t294006, NM(664), SITE(199235), t294007, uint32_t(4)); }); });
} }
if (truthy(arm3_120078)) {
(void)({ const Value t294012 = self; ({ const Value t294013[] = {p5_120093, arm3_120078, Value((-G.TIN6_6480))}; invoke(t294012, NM(1567), SITE(199236), t294013, uint32_t(3)); }); });
}
(void)({ const Value t294014 = get(p5_120093, NM(7), SITE(199237)); invoke(t294014, NM(40), SITE(199238), nullptr, uint32_t(0)); });
}
}
Value g_120095 = ({ const Value t294015 = p5_120093; ({ const Value t294016[] = {Value((-W9_120085)), Value(0.0), Value(W9_120085), Value(0.0), listed({Value(0.0), TX(17782)}), listed({Value(0.28), TX(17783)}), listed({Value(0.5), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t294015, NM(127), SITE(199239), t294016, uint32_t(8)); }); });
(void)({ const Value t294017 = get(p5_120093, NM(7), SITE(199240)); invoke(t294017, NM(119), SITE(199241), nullptr, uint32_t(0)); });
(void)({ const Value t294018 = get(p5_120093, NM(7), SITE(199242)); ({ const Value t294019[] = {Value((-W9_120085)), Value(H7_120086)}; invoke(t294018, NM(326), SITE(199243), t294019, uint32_t(2)); }); });
(void)({ const Value t294020 = get(p5_120093, NM(7), SITE(199244)); ({ const Value t294021[] = {Value(0.0), Value(H7_120086), Value(W9_120085), Value(r4_120087), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t294020, NM(324), SITE(199245), t294021, uint32_t(8)); }); });
(void)({ const Value t294022 = get(p5_120093, NM(7), SITE(199246)); ({ const Value t294023[] = {Value(W9_120085), Value(0.008)}; invoke(t294022, NM(276), SITE(199247), t294023, uint32_t(2)); }); });
(void)({ const Value t294024 = get(p5_120093, NM(7), SITE(199248)); ({ const Value t294025[] = {Value(0.0), Value(0.008), Value(W9_120085), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t294024, NM(324), SITE(199249), t294025, uint32_t(8)); }); });
(void)({ const Value t294026 = get(p5_120093, NM(7), SITE(199250)); invoke(t294026, NM(277), SITE(199251), nullptr, uint32_t(0)); });
(void)({ const Value t294027 = g_120095; set(get(p5_120093, NM(7), SITE(199252)), NM(27), t294027, SITE(199253)); t294027; });
(void)({ const Value t294028 = get(p5_120093, NM(7), SITE(199254)); invoke(t294028, NM(204), SITE(199255), nullptr, uint32_t(0)); });
(void)({ const Value t294029 = p5_120093; ({ const Value t294030[] = {Value(1.0), Value(0.002)}; invoke(t294029, NM(190), SITE(199256), t294030, uint32_t(2)); }); });
for (Walk t294031(listed({Value(0.016), Value((H7_120086 - 0.02))})); t294031.next();) { Value y_120098 = t294031.now();
(void)({ const Value t294032 = p5_120093; ({ const Value t294033[] = {listed({listed({Value(((-W9_120085) + 0.002)), y_120098}), listed({Value(((-W9_120085) * 0.5)), Value((num(y_120098) - 0.008))}), listed({Value(0.0), Value((num(y_120098) - 0.011))}), listed({Value((W9_120085 * 0.5)), Value((num(y_120098) - 0.008))}), listed({Value((W9_120085 - 0.002)), y_120098})}), TX(4161), Value(0.0032)}; invoke(t294032, NM(117), SITE(199257), t294033, uint32_t(3)); }); });
}
(void)({ const Value t294034 = p5_120093; ({ const Value t294035[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4307), G.INK19_6471, Value(0.0013)}; invoke(t294034, NM(124), SITE(199258), t294035, uint32_t(4)); }); });
(void)({ const Value t294036[] = {p5_120093, TX(4395), Value((-0.05)), Value(0.048), Value(0.0162), TX(17698), Value(0.0024)}; call(G.hand3_6466, undefined, t294036, uint32_t(7)); });
(void)({ const Value t294037 = get(p5_120093, NM(7), SITE(199259)); invoke(t294037, NM(119), SITE(199260), nullptr, uint32_t(0)); });
(void)({ const Value t294038 = get(p5_120093, NM(7), SITE(199261)); ({ const Value t294039[] = {Value(0.0), Value(H7_120086), Value(W9_120085), Value(r4_120087), Value(0.0), Value(M_PI), G.TAU85_6470, Value(false)}; invoke(t294038, NM(324), SITE(199262), t294039, uint32_t(8)); }); });
(void)({ const Value t294040 = TX(17786); set(get(p5_120093, NM(7), SITE(199263)), NM(289), t294040, SITE(199264)); t294040; });
(void)({ const double t294041 = 0.003; set(get(p5_120093, NM(7), SITE(199265)), NM(290), Value(t294041), SITE(199266)); t294041; });
(void)({ const Value t294042 = get(p5_120093, NM(7), SITE(199267)); invoke(t294042, NM(291), SITE(199268), nullptr, uint32_t(0)); });
if (less(tip2_120084, Value(0.5), 3)) {
{
(void)({ const Value t294043 = p5_120093; ({ const Value t294044[] = {Value(0.0), Value(H7_120086), Value(W9_120085), Value(r4_120087), TX(17787), G.INK19_6471, Value(0.002)}; invoke(t294043, NM(549), SITE(199269), t294044, uint32_t(7)); }); });
(void)({ const Value t294045 = p5_120093; ({ const Value t294046[] = {Value(0.0), Value(H7_120086), Value((W9_120085 * 0.99)), Value(0.0), Value(0.0), G.INK19_6471, Value(0.001)}; invoke(t294045, NM(275), SITE(199270), t294046, uint32_t(7)); }); });
}
}
return undefined;
}
// live 187753
Value w22580(const Call& c) { Globals& G = *now_; (void)c;     Value p_120576 = c[0]; Value t_120577 = c[1]; 
double f3_120578 = ({ double t295159 = (0.05 * num(({ const Value t295158[] = {Value((num(t_120577) * 2.3))}; call(G.sin10_6523, undefined, t295158, uint32_t(1)); }))); (t295159 * (less(t_120577, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295160 = p_120576; ({ const Value t295161[] = {Value(2.13), Value(0.96), Value(function(w22581, "", 1, {Value(f3_120578)}, 2)), Value((-0.02))}; invoke(t295160, NM(664), SITE(199841), t295161, uint32_t(4)); }); });
(void)({ const Value t295162[] = {p_120576, t_120577, TX(3154), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t295163 = object(3); t295163->put(NM(370), Value((-1.0))); t295163->put(NM(361), (less(t_120577, Value(4.0), 0) ? TX(500) : TX(925))); copyInto(t295163, (less(t_120577, Value(4.0), 1) ? made(SHAPE(1039), {made(SHAPE(2935), {listed({({ const Value t295164[] = {Value(0.1), Value(0.5), ({ const Value t295165[] = {t_120577, Value(4.0), Value(4.5)}; call(G.st5_6475, undefined, t295165, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295164, uint32_t(3)); }), ({ const Value t295166[] = {Value((-0.4)), Value((-0.22)), ({ const Value t295167[] = {t_120577, Value(4.0), Value(4.5)}; call(G.st5_6475, undefined, t295167, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295166, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t295163}; })}; call(G.walk4_6529, undefined, t295162, uint32_t(5)); });
return undefined;
}
// live 187856
Value w22603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120616 = c.fn->held_()[0];  Value p_120620 = c[0]; Value t_120621 = c[1]; 
double h4_120622 = (num(({ const Value t295265[] = {get(q2_120616, NM(1062), SITE(199886))}; call(G.long3_6530, undefined, t295265, uint32_t(1)); })) / 2.0); double a2_120623 = (3.3 + h4_120622); double l_120624 = ((a2_120623 - h4_120622) - 0.55); double r4_120625 = ((a2_120623 + h4_120622) + 0.5); bool back6_120626 = (less(t_120621, Value(2.7), 1) && less(t_120621, Value(4.9), 0));

if (less(t_120621, Value(2.7), 0)) {
{
(void)({ const Value t295266[] = {p_120620, get(q2_120616, NM(1062), SITE(199887)), Value(a2_120623)}; call(G.auto_6532, undefined, t295266, uint32_t(3)); });
(void)f22604(back6_120626, p_120620, t_120621, r4_120625, l_120624);
}
} else {
if (back6_120626) {
{
(void)f22604(back6_120626, p_120620, t_120621, r4_120625, l_120624);
(void)({ const Value t295267[] = {p_120620, get(q2_120616, NM(1062), SITE(199888)), Value(a2_120623)}; call(G.auto_6532, undefined, t295267, uint32_t(3)); });
}
} else {
{
(void)({ const Value t295268[] = {p_120620, get(q2_120616, NM(1062), SITE(199889)), Value(a2_120623)}; call(G.auto_6532, undefined, t295268, uint32_t(3)); });
Value u_120629 = ({ const Value t295269[] = {t_120621, Value(6.2), Value(7.0)}; call(G.st5_6475, undefined, t295269, uint32_t(3)); });
(void)({ const Value t295270[] = {p_120620, Value(l_120624), TX(4879), ({ Obj* t295271 = object(4); t295271->put(NM(174), t_120621); t295271->put(NM(370), Value(1.0)); t295271->put(NM(361), TX(1209)); copyInto(t295271, (truthy(u_120629) ? made(SHAPE(1039), {made(SHAPE(1721), {listed({Value((0.1 + (0.24 * num(u_120629)))), Value(((-0.42) + (0.24 * num(u_120629))))}), listed({Value((0.2 * num(u_120629))), Value(((-0.42) + (0.16 * num(u_120629))))}), Value((less(u_120629, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t295271}; })}; call(G.man2_6528, undefined, t295270, uint32_t(4)); });
if (less(u_120629, Value(0.3), 1)) {
(void)({ const Value t295272 = p_120620; ({ const Value t295273[] = {Value(((l_120624 + 0.1) + (0.24 * num(u_120629)))), Value(((1.42 - 0.42) + (0.24 * num(u_120629)))), Value(function(w22606, "", 1, {}, 2))}; invoke(t295272, NM(664), SITE(199890), t295273, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t295274[] = {p_120620, Value(Jmin(9.7, (r4_120625 + 1.1))), TX(3154), made(SHAPE(3091), {add(t_120621, Value(3.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6528, undefined, t295274, uint32_t(4)); });
return undefined;
}
// back 188195
Value w22657(const Call& c) { Globals& G = *now_; (void)c;     Value p_120767 = c[0]; Value w_120768 = c[1]; Value h4_120769 = c[2]; 
(void)({ const Value t295643[] = {p_120767, Value((-0.1)), add(w_120768, Value(0.2)), h4_120769, TX(17960)}; call(G.block7_6540, undefined, t295643, uint32_t(5)); });
(void)({ const Value t295644 = p_120767; ({ const Value t295645[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17961), G.INK21_6518}; invoke(t295644, NM(61), SITE(200043), t295645, uint32_t(6)); }); });
(void)({ const Value t295646 = p_120767; ({ const Value t295647[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17962), Value(0.0)}; invoke(t295646, NM(61), SITE(200044), t295647, uint32_t(6)); }); });
for (Walk t295648(listed({Value(0.86), Value(1.32)})); t295648.next();) { Value y_120770 = t295648.now();
{
(void)({ const Value t295649 = p_120767; ({ const Value t295650[] = {Value(0.2), y_120770, Value(2.9), Value(0.04), TX(17963)}; invoke(t295649, NM(61), SITE(200045), t295650, uint32_t(5)); }); });
for (Walk t295651(listed({Value(0.4), Value(2.8)})); t295651.next();) { Value a2_120771 = t295651.now();
(void)({ const Value t295652 = p_120767; ({ const Value t295653[] = {listed({listed({a2_120771, y_120770}), listed({add(a2_120771, Value(0.04)), y_120770}), listed({add(a2_120771, Value(0.04)), Value((num(y_120770) - 0.14))})}), TX(12117)}; invoke(t295652, NM(124), SITE(200046), t295653, uint32_t(2)); }); });
}
}
}
{ double i_120772 = 0.0;
for (; (i_120772 < 17.0); (i_120772 = (i_120772 + 1.0))) {
{
double r4_120773 = ((i_120772 > 8.0) ? 1.0 : 0.0); double a2_120774 = (0.28 + ((i_120772 - (r4_120773 * 9.0)) * (truthy(r4_120773) ? 0.35 : 0.31))); double H7_120775 = (0.17 + (0.07 * num(({ const Value t295655[] = {Value(2.0), Value(i_120772)}; call(G.hash_268, undefined, t295655, uint32_t(2)); })))); double y_120776 = (truthy(r4_120773) ? 1.36 : 0.9);
(void)({ const Value t295656 = p_120767; ({ const Value t295657[] = {Value(a2_120774), Value(y_120776), Value(0.19), Value(H7_120775), ({ const Value t295658 = p_120767; ({ const Value t295659[] = {Value(a2_120774), Value(0.0), Value((a2_120774 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t295661 = listed({TX(17834), TX(17964), TX(17965), TX(17966), TX(17967)}); element(t295661, double(i32((num(({ const Value t295660[] = {Value(i_120772), Value(6.0)}; call(G.hash_268, undefined, t295660, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17968)})}; invoke(t295658, NM(127), SITE(200047), t295659, uint32_t(7)); }); }), G.INK21_6518, Value(0.012)}; invoke(t295656, NM(61), SITE(200048), t295657, uint32_t(7)); }); });
(void)({ const Value t295662 = p_120767; ({ const Value t295663[] = {Value((a2_120774 + 0.02)), Value((y_120776 + (H7_120775 * 0.32))), Value(0.15), Value((H7_120775 * 0.34)), TX(17969), Value(0.0)}; invoke(t295662, NM(61), SITE(200049), t295663, uint32_t(6)); }); });
(void)({ const Value t295664 = p_120767; ({ const Value t295665[] = {Value((a2_120774 - 0.005)), Value(((y_120776 + H7_120775) - 0.03)), Value(0.2), Value(0.035), TX(4470), G.INK21_6518, Value(0.008)}; invoke(t295664, NM(61), SITE(200050), t295665, uint32_t(7)); }); });
}
} }
(void)({ const Value t295666 = p_120767; ({ const Value t295667[] = {Value(3.45), Value(0.95), Value(function(w22658, "", 1, {}, 2))}; invoke(t295666, NM(664), SITE(200051), t295667, uint32_t(3)); }); });
(void)({ const Value t295668[] = {p_120767, w_120768, TX(17970), Value(0.08)}; call(G.tarmac2_6539, undefined, t295668, uint32_t(4)); });
(void)({ const Value t295669 = p_120767; ({ const Value t295670[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12117), G.INK21_6518}; invoke(t295669, NM(61), SITE(200052), t295670, uint32_t(6)); }); });
(void)({ const Value t295671 = p_120767; ({ const Value t295672[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17971), Value(0.0)}; invoke(t295671, NM(61), SITE(200053), t295672, uint32_t(6)); }); });
(void)({ const Value t295673 = p_120767; ({ const Value t295674[] = {Value(5.2), Value(0.98), Value(function(w22660, "", 1, {}, 2))}; invoke(t295673, NM(664), SITE(200054), t295674, uint32_t(3)); }); });
return undefined;
}
// function 188389
Value w22692(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120852 = c.fn->held_()[0];  Value x_120856 = c[0]; Value k_120857 = c[1]; 
return ({ double t295947 = (num(k_120857) * 0.84); f1061(x_120856, TX(1431), Value(0.0), Value(0.0), Value(t295947), made(SHAPE(3112), {t_120852, Value((-1.0)), Value(function(w22693, "tint", 1, {}, 2)), Value(3.0), Value(({ double t295946 = (0.5 * num(({ const Value t295944[] = {t_120852, Value(2.2), Value(3.0)}; call(G.st5_6475, undefined, t295944, uint32_t(3)); }))); (t295946 * (1.0 - num(({ const Value t295945[] = {t_120852, Value(5.0), Value(6.0)}; call(G.st5_6475, undefined, t295945, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 188471
Value w22706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120889 = c[0]; 
(void)({ const Value t296063 = p2_120889; ({ const Value t296064[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(12120), G.INK21_6518, Value(0.01)}; invoke(t296063, NM(61), SITE(200182), t296064, uint32_t(7)); }); });
{ Box* i_120890 = box(Value(0.0));
for (bool t296065 = false;; t296065 = true) { if (t296065) { i_120890 = box(i_120890->v); (i_120890->v = Value((num(i_120890->v) + 1.0)));
 } if (!less(i_120890->v, Value(7.0), 0)) break;
(void)({ const Value t296066 = p2_120889; ({ const Value t296067[] = {Value((0.14 + (num(i_120890->v) * 0.16))), Value(0.16), Value(function(w22707, "", 1, {Value(reinterpret_cast<uint64_t>(i_120890), 0)}, 2)), Value(0.0)}; invoke(t296066, NM(664), SITE(200183), t296067, uint32_t(4)); }); });
} }
return undefined;
}
// moth 189004
Value w22760(const Call& c) { Globals& G = *now_; (void)c;     Value p_121047 = c[0]; Value t_121048 = c[1]; Value a2_121049 = c[2]; Value b_121050 = c[3]; Value t296440 = c[4]; if (t296440.undef()) t296440 = Value(0.16); Value r4_121051 = t296440; Value t296441 = c[5]; if (t296441.undef()) t296441 = Value(1.0); Value k_121052 = t296441; 
double q2_121053 = (num(t_121048) * 2.1); Value x_121054 = add(a2_121049, Value((num(r4_121051) * num(({ Value t296444 = ({ const Value t296442[] = {Value(q2_121053)}; call(G.sin11_6558, undefined, t296442, uint32_t(1)); }); add(t296444, Value((0.35 * num(({ const Value t296443[] = {Value(((q2_121053 * 2.7) + 1.0))}; call(G.sin11_6558, undefined, t296443, uint32_t(1)); }))))); }))))); Value y_121055 = add(b_121050, Value(({ double t296448 = (num(r4_121051) * 0.7); (t296448 * num(({ Value t296447 = ({ const Value t296445[] = {Value((q2_121053 * 1.3))}; call(G.cos10_6559, undefined, t296445, uint32_t(1)); }); add(t296447, Value((0.3 * num(({ const Value t296446[] = {Value((q2_121053 * 3.1))}; call(G.sin11_6558, undefined, t296446, uint32_t(1)); }))))); }))); }))); double f3_121056 = (0.35 + (0.65 * num(({ const Value t296449[] = {({ const Value t296450[] = {Value((num(t_121048) * 31.0))}; call(G.sin11_6558, undefined, t296450, uint32_t(1)); })}; call(G.abs12_6560, undefined, t296449, uint32_t(1)); }))));
(void)({ const Value t296451 = p_121047; ({ const Value t296452[] = {x_121054, y_121055, Value(function(w22761, "", 1, {Value(f3_121056)}, 2)), Value((0.4 * num(({ const Value t296453[] = {Value((q2_121053 * 1.7))}; call(G.sin11_6558, undefined, t296453, uint32_t(1)); })))), k_121052}; invoke(t296451, NM(664), SITE(200438), t296452, uint32_t(5)); }); });
return undefined;
}
// function 189456
Value w22840(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121349 = c[0]; 
(void)({ const Value t297118 = p2_121349; ({ const Value t297119[] = {Value(0.0), Value(0.0), Value(0.085), TX(17723), G.INK22_6573, Value(0.002)}; invoke(t297118, NM(171), SITE(200761), t297119, uint32_t(6)); }); });
(void)({ const Value t297120 = p2_121349; ({ const Value t297121[] = {Value(0.0), Value(0.0), Value(0.068), TX(17859), G.INK22_6573, Value(0.001)}; invoke(t297120, NM(171), SITE(200762), t297121, uint32_t(6)); }); });
(void)({ const Value t297122 = p2_121349; ({ const Value t297123[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4785), G.INK22_6573, Value(0.002)}; invoke(t297122, NM(61), SITE(200763), t297123, uint32_t(7)); }); });
(void)({ const Value t297124 = p2_121349; ({ const Value t297125[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17440), Value(0.0)}; invoke(t297124, NM(61), SITE(200764), t297125, uint32_t(6)); }); });
return undefined;
}
// function 189462
Value w22841(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121350 = c[0]; 
(void)({ const Value t297126 = p2_121350; ({ const Value t297127[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18153), G.INK22_6573, Value(0.003), Value(0.001)}; invoke(t297126, NM(61), SITE(200765), t297127, uint32_t(8)); }); });
(void)({ const Value t297128 = p2_121350; ({ const Value t297129[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4785), Value(0.0)}; invoke(t297128, NM(61), SITE(200766), t297129, uint32_t(6)); }); });
return undefined;
}
// function 189506
Value w22849(const Call& c) { (void)c;   const Value q2_121357 = c.fn->held_()[0];  Value p3_121368 = c[0]; 
return ({ const Value t297202 = p3_121368; ({ const Value t297203[] = {({ const Value t297207 = ({ Value t297205; t297205 = ({ const Value t297206 = get(q2_121357, NM(1062), SITE(200799)); if (t297206.none()) goto L297204; get(t297206, NM(495), SITE(200800)); }); L297204: t297205; }); !t297207.none() ? t297207 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(984), {({ const Value t297211 = ({ Value t297209; t297209 = ({ const Value t297210 = get(q2_121357, NM(1062), SITE(200801)); if (t297210.none()) goto L297208; get(t297210, NM(1223), SITE(200802)); }); L297208: t297209; }); !t297211.none() ? t297211 : Value(0.0); }), Value(2.0)})}; invoke(t297202, NM(1137), SITE(200803), t297203, uint32_t(5)); }); });
}
// FAR15 190311
Value w22978(const Call& c) { Globals& G = *now_; (void)c;     Value p_121675 = c[0]; Value w_121676 = c[1]; Value h4_121677 = c[2]; Value t298218 = c[3]; if (t298218.undef()) t298218 = Value(object()); Value o_121678 = t298218; 
double y_121679 = (num(h4_121677) * num(({ const Value t298219 = get(o_121678, NM(8), SITE(201223)); !t298219.none() ? t298219 : Value(0.4); }))); Value k_121680 = ({ const Value t298220 = get(o_121678, NM(152), SITE(201224)); truthy(t298220) ? t298220 : Value(0.36); });
(void)({ Arr* t298221 = array(4); t298221->push(p_121675); t298221->push(w_121676); t298221->push(h4_121677); spread(t298221, ({ const Value t298222 = get(o_121678, NM(602), SITE(201225)); truthy(t298222) ? t298222 : listed({TX(18176), TX(18177)}); })); const Value t298221r = call(G.night10_6537, undefined, t298221->a, uint32_t(t298221->n)); keep(t298221); t298221r; });
if (truthy(get(o_121678, NM(2513), SITE(201226)))) {
(void)({ const Value t298223[] = {p_121675, w_121676, h4_121677, Value((y_121679 + 0.3)), get(o_121678, NM(2513), SITE(201227))}; call(G.stars_6585, undefined, t298223, uint32_t(5)); });
}
if (truthy(get(o_121678, NM(575), SITE(201228)))) {
(void)({ const Value t298224 = p_121675; ({ const Value t298225[] = {Value((num(element(get(o_121678, NM(575), SITE(201229)), 0.0)) * num(w_121676))), add(Value(y_121679), element(get(o_121678, NM(575), SITE(201230)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t298224, NM(524), SITE(201231), t298225, uint32_t(5)); }); });
}
(void)({ const Value t298226 = p_121675; ({ const Value t298227[] = {Value(0.0), Value(y_121679), Value(function(w22979, "", 1, {w_121676, k_121680, o_121678}, 2)), Value(0.0), k_121680}; invoke(t298226, NM(664), SITE(201232), t298227, uint32_t(5)); }); });
(void)({ const Value t298228 = p_121675; ({ const Value t298229[] = {Value((-0.1)), Value((-0.2)), add(w_121676, Value(0.2)), Value((y_121679 + 0.22)), ({ const Value t298230 = get(o_121678, NM(57), SITE(201233)); truthy(t298230) ? t298230 : TX(17838); }), Value(0.0)}; invoke(t298228, NM(61), SITE(201234), t298229, uint32_t(6)); }); });
if (!equal(get(o_121678, NM(695), SITE(201235)), Value(0.0))) {
{
(void)({ const Value t298231 = p_121675; ({ const Value t298232[] = {listed({listed({Value((-0.1)), Value((y_121679 - 0.05))}), listed({add(w_121676, Value(0.1)), Value((y_121679 - 0.02))}), listed({add(w_121676, Value(0.1)), Value((y_121679 - 0.2))}), listed({Value((-0.1)), Value((y_121679 - 0.3))})}), ({ const Value t298233 = get(o_121678, NM(695), SITE(201236)); truthy(t298233) ? t298233 : TX(18178); }), Value(0.0)}; invoke(t298231, NM(124), SITE(201237), t298232, uint32_t(3)); }); });
(void)({ const Value t298234 = p_121675; ({ const Value t298235[] = {listed({listed({Value((-0.1)), Value((y_121679 - 0.05))}), listed({add(w_121676, Value(0.1)), Value((y_121679 - 0.02))})}), TX(18179), Value(0.008)}; invoke(t298234, NM(117), SITE(201238), t298235, uint32_t(3)); }); });
}
}
return undefined;
}
// live 190413
Value w23004(const Call& c) { Globals& G = *now_; (void)c;     Value p_121766 = c[0]; Value t_121767 = c[1]; Value q3_121768 = c[2]; 
bool away3_121769 = (equal(get(q3_121768, NM(1128), SITE(201310)), TX(15370)) && less(({ const Value t298395[] = {q3_121768, t_121767}; call(G.now3_6623, undefined, t298395, uint32_t(2)); }), Value(0.4), 1)); Value b_121770 = add(({ const Value t298396[] = {q3_121768, Value(1.9)}; call(G.pit2_6621, undefined, t298396, uint32_t(2)); }), Value(0.06));
if (away3_121769) {
(void)({ const Value t298397 = p_121766; ({ const Value t298398[] = {Value(0.1), Value(((num(get(q3_121768, NM(542), SITE(201311))) * 0.3) - 0.04)), Value(function(w23005, "", 1, {}, 2))}; invoke(t298397, NM(664), SITE(201312), t298398, uint32_t(3)); }); });
}
(void)f6767(p_121766, TX(2651), (away3_121769 ? 0.74 : 0.4), b_121770, 1.9, made(SHAPE(3182), {t_121767, TX(2299), Value((away3_121769 ? (-1.0) : 1.0)), Value(((({ Value t298402 = ({ Value t298400; t298400 = ({ const Value t298401 = get(q3_121768, NM(177), SITE(201313)); if (t298401.none()) goto L298399; get(t298401, NM(2215), SITE(201314)); }); L298399: t298400; }); !equal(t298402, ({ 0.0; undefined; })); }) && !away3_121769) ? 0.06 : 0.0)), ({ const Value t298403 = q3_121768; ({ const Value t298404[] = {TX(2651), t_121767}; invoke(t298403, NM(2503), SITE(201315), t298404, uint32_t(2)); }); }), (truthy(get(q3_121768, NM(1128), SITE(201316))) ? TX(2) : TX(4956)), (away3_121769 ? TX(2) : (((Jmod(num(t_121767), 9.0) > 6.6) && (Jmod(num(t_121767), 9.0) < 7.4)) ? TX(4937) : TX(2))), Value((!truthy(get(q3_121768, NM(1128), SITE(201317))) && !truthy(get(q3_121768, NM(780), SITE(201318))))), Value(0.4)}));
return undefined;
}
// function 190511
Value w23025(const Call& c) { Globals& G = *now_; (void)c;     Value p_121831 = c[0]; Value w_121832 = c[1]; Value h4_121833 = c[2]; 
(void)({ const Value t298559[] = {p_121831, w_121832, h4_121833, TX(18272), TX(18457)}; call(G.night10_6537, undefined, t298559, uint32_t(5)); });
(void)({ const Value t298560 = p_121831; ({ const Value t298561[] = {Value((-0.1)), Value((-0.1)), add(w_121832, Value(0.2)), Value((num(h4_121833) * 0.3)), TX(17366), Value(0.0)}; invoke(t298560, NM(61), SITE(201390), t298561, uint32_t(6)); }); });
{ double i_121834 = 0.0;
for (; (i_121834 < 40.0); (i_121834 = (i_121834 + 1.0))) {
(void)({ const Value t298563 = p_121831; ({ const Value t298564[] = {listed({listed({Value((num(({ const Value t298565[] = {Value(1.0), Value(i_121834)}; call(G.hash_268, undefined, t298565, uint32_t(2)); })) * num(w_121832))), Value((-0.02))}), listed({Value(((num(({ const Value t298566[] = {Value(1.0), Value(i_121834)}; call(G.hash_268, undefined, t298566, uint32_t(2)); })) * num(w_121832)) + 0.02)), Value((num(h4_121833) * (0.15 + (0.2 * num(({ const Value t298567[] = {Value(2.0), Value(i_121834)}; call(G.hash_268, undefined, t298567, uint32_t(2)); }))))))})}), (truthy(Jmod(i_121834, 2.0)) ? TX(18458) : TX(18459)), Value(0.005)}; invoke(t298563, NM(117), SITE(201391), t298564, uint32_t(3)); }); });
} }
(void)({ const Value t298568 = p_121831; ({ const Value t298569[] = {Value((-0.1)), Value((num(h4_121833) * 0.24)), add(w_121832, Value(0.2)), Value((num(h4_121833) * 0.56)), ({ const Value t298570 = p_121831; ({ const Value t298571[] = {Value(0.0), Value((num(h4_121833) * 0.24)), Value(0.0), Value((num(h4_121833) * 0.8)), listed({Value(0.0), TX(5029)}), listed({Value(0.3), TX(5028)}), listed({Value(0.5), TX(18460)}), listed({Value(0.7), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298570, NM(127), SITE(201392), t298571, uint32_t(9)); }); }), G.INK22_6573, Value(0.0), Value(0.003)}; invoke(t298568, NM(61), SITE(201393), t298569, uint32_t(8)); }); });
{ double i_121835 = 0.0;
for (; (i_121835 < 60.0); (i_121835 = (i_121835 + 1.0))) {
(void)({ const Value t298573 = p_121831; ({ const Value t298574[] = {Value((num(({ const Value t298575[] = {Value(i_121835), Value(3.0)}; call(G.hash_268, undefined, t298575, uint32_t(2)); })) * num(w_121832))), Value((num(h4_121833) * (0.27 + (0.5 * num(({ const Value t298576[] = {Value(i_121835), Value(4.0)}; call(G.hash_268, undefined, t298576, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t298577[] = {Value(i_121835), Value(5.0)}; call(G.hash_268, undefined, t298577, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t298578[] = {Value(i_121835), Value(6.0)}; call(G.hash_268, undefined, t298578, uint32_t(2)); }))))), (truthy(Jmod(i_121835, 3.0)) ? TX(18461) : TX(18112)), Value(0.0)}; invoke(t298573, NM(549), SITE(201394), t298574, uint32_t(6)); }); });
} }
(void)({ const Value t298579 = p_121831; ({ const Value t298580[] = {Value(0.47), Value((num(h4_121833) * 0.52)), Value(0.06), Value(0.045), TX(18462), Value(0.0)}; invoke(t298579, NM(549), SITE(201395), t298580, uint32_t(6)); }); });
(void)({ const Value t298581 = p_121831; ({ const Value t298582[] = {listed({listed({Value(0.44), Value(((num(h4_121833) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_121833) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_121833) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_121833) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_121833) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_121833) * 0.52) - 0.016))})}), TX(18463), TX(18464), Value(0.004)}; invoke(t298581, NM(124), SITE(201396), t298582, uint32_t(4)); }); });
return undefined;
}
// live 190974
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value p_122138 = c[0]; Value t_122139 = c[1]; Value q3_122140 = c[2]; 
double y_122141 = ((num(get(q3_122140, NM(542), SITE(201749))) / 2.0) - 0.15); Value u_122142 = ({ const Value t299329[] = {q3_122140, t_122139, Value(0.6), Value(0.5)}; call(G.since_6622, undefined, t299329, uint32_t(4)); }); Value v_122143 = ({ const Value t299330[] = {q3_122140, t_122139, Value(1.4), Value(1.2)}; call(G.since_6622, undefined, t299330, uint32_t(4)); });
(void)({ const Value t299331 = p_122138; ({ const Value t299332[] = {Value(0.13), Value(y_122141), Value(function(w23122, "", 1, {u_122142, v_122143}, 2)), Value(0.03)}; invoke(t299331, NM(664), SITE(201750), t299332, uint32_t(4)); }); });
(void)f6775(p_122138, TX(5016), Value(0.02), Value((y_122141 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6626, NM(85), SITE(201751)));
(void)({ double t299335 = ((y_122141 + 0.16) + (0.004 * num(({ const Value t299333[] = {t_122139}; call(G.sin12_6576, undefined, t299333, uint32_t(1)); })))); f6775(p_122138, TX(5016), Value(0.53), Value(t299335), Value(0.1), 0.75, ({ Obj* t299334 = object(2); copyInto(t299334, get(G.CUFF_6626, NM(3723), SITE(201752))); t299334->put(NM(370), Value((-1.0))); Value{t299334}; })); });
return undefined;
}
// function 190987
Value w23125(const Call& c) { Globals& G = *now_; (void)c;     Value p_122147 = c[0]; Value w_122148 = c[1]; Value h4_122149 = c[2]; 
(void)({ const Value t299347[] = {p_122147, w_122148, h4_122149, made(SHAPE(3053), {Value(0.4)})}; call(G.FAR15_6625, undefined, t299347, uint32_t(4)); });
for (Walk t299348(listed({listed({TX(3159), Value(0.1), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(0.3), made(SHAPE(2113), {TX(18574), TX(18575), TX(18576)})}), listed({TX(3160), Value(0.5), made(SHAPE(635), {TX(1396)})}), listed({TX(15210), Value(0.7), made(SHAPE(229), {Value(0.86)})}), listed({TX(3636), Value(0.87), made(SHAPE(3201), {TX(18577), TX(2721), TX(17179), Value(1.0), Value(0.7)})}), listed({TX(14952), Value(1.05), made(SHAPE(635), {TX(4997)})}), listed({TX(3636), Value(1.23), made(SHAPE(480), {TX(18578), TX(18579), TX(18580), TX(18009)})}), listed({TX(15116), Value(1.41), Value(object())}), listed({TX(3247), Value(1.6), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(1.8), made(SHAPE(3202), {TX(18581), TX(18582), Value(1.0), TX(17834)})}), listed({TX(3636), Value(2.0), made(SHAPE(2113), {TX(18583), TX(18584), TX(4778)})})})); t299348.next();) { const Value t299349 = listOf(t299348.now()); Value who3_122150 = element(t299349, 0.0); Value a2_122151 = element(t299349, 1.0); Value o_122152 = element(t299349, 2.0);
(void)({ const Value t299350 = p_122147; ({ const Value t299351[] = {a2_122151, Value((num(h4_122149) * 0.225)), Value(function(w23126, "", 1, {who3_122150, a2_122151, o_122152}, 2)), Value(0.0), Value(0.235)}; invoke(t299350, NM(664), SITE(201755), t299351, uint32_t(5)); }); });
}
(void)({ const Value t299352 = p_122147; ({ const Value t299353[] = {Value((-0.1)), Value((num(h4_122149) * 0.2)), add(w_122148, Value(0.2)), Value((num(h4_122149) * 0.4)), TX(18585), Value(0.0)}; invoke(t299352, NM(61), SITE(201756), t299353, uint32_t(6)); }); });
(void)({ const Value t299354 = p_122147; ({ const Value t299355[] = {Value((-0.1)), Value((num(h4_122149) * 0.2)), add(w_122148, Value(0.2)), Value((num(h4_122149) * 0.12)), TX(17838), Value(0.0)}; invoke(t299354, NM(61), SITE(201757), t299355, uint32_t(6)); }); });
return undefined;
}
// after 192499
Value w23411(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123001 = c[0]; Value k_123002 = c[1]; 
return ({ const Value t301575 = G.tale_5977; ({ const Value t301576[] = {get(self, NM(103), SITE(203368)), id_123001, k_123002}; invoke(t301575, NM(1441), SITE(203369), t301576, uint32_t(3)); }); });
}
// evening 192973
Value w23499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t302377 = std::floor((chance() * 1000000000.0)); set(self, NM(492), Value(t302377), SITE(204280)); t302377; });
Value u_123179 = ({ const Value t302378 = self; ({ const Value t302379[] = {TX(3345)}; invoke(t302378, NM(4015), SITE(204281), t302379, uint32_t(1)); }); }); Value l_123180 = get(({ const Value t302380 = self; ({ const Value t302381[] = {TX(3343)}; invoke(t302380, NM(4015), SITE(204282), t302381, uint32_t(1)); }); }), NM(1310), SITE(204283)); Value signed2_123181 = get(({ const Value t302382 = self; ({ const Value t302383[] = {TX(3344)}; invoke(t302382, NM(4015), SITE(204284), t302383, uint32_t(1)); }); }), NM(1310), SITE(204285)); Value own9_123183 = element(get(u_123179, NM(1508), SITE(204286)), 0.0); Value quick2_123184 = ({ Value t302385; t302385 = ({ const Value t302388 = ({ const Value t302386 = signed2_123181; ({ const Value t302387[] = {Value(function(w23501, "", 1, {}, 2))}; invoke(t302386, NM(208), SITE(204287), t302387, uint32_t(1)); }); }); if (t302388.none()) goto L302384; get(t302388, NM(1137), SITE(204288)); }); L302384: t302385; }); Value all6_123185 = ({ const Value t302389 = get(get(self, NM(3849), SITE(204289)), NM(292), SITE(204290)); truthy(t302389) ? t302389 : get(get(self, NM(3849), SITE(204291)), NM(1508), SITE(204292)); });
(void)({ const Value t302390 = get(self, NM(4457), SITE(204293)); ({ const Value t302391[] = {made(SHAPE(3260), {G.STARTS_5783, ({ Obj* t302392 = object(2); copyInto(t302392, f23500(own9_123183)); t302392->put(NM(2499), f5896(u_123179, own9_123183)); Value{t302392}; }), ({ const Value t302393 = l_123180; ({ const Value t302394[] = {Value(function(w23502, "", 1, {}, 2))}; invoke(t302393, NM(16), SITE(204294), t302394, uint32_t(1)); }); }), (truthy(quick2_123184) ? f23500(quick2_123184) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), Value(function(w23503, "info", 1, {all6_123185}, 2))})}; invoke(t302390, NM(716), SITE(204295), t302391, uint32_t(1)); }); });
return undefined;
}
// function 192992
Value w23514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123211 = c[0]; 
return ({ const Value t302546 = self; ({ const Value t302547[] = {c2_123211}; invoke(t302546, NM(1494), SITE(204466), t302547, uint32_t(1)); }); });
}
// function 193235
Value w23620(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_123434 = c.fn->held_()[0]; const Value l_123436 = c.fn->held_()[1]; const Value q2_123432 = c.fn->held_()[2]; const Value room9_123435 = c.fn->held_()[3]; const Value again4_123433 = c.fn->held_()[4];  Value ok2_123439 = c[0]; 
Box* on14_123441 = box();
if (((!truthy(ok2_123439) || !equal(me_123434, get(self, NM(639), SITE(205167)))) || !truthy(({ const Value t303275 = l_123436; ({ const Value t303276[] = {Value(function(w23621, "", 1, {q2_123432, self}, 2))}; invoke(t303275, NM(597), SITE(205168), t303276, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_123440 = box(Value(0.0));
(void)({ const Value t303277 = get(q2_123432, NM(80), SITE(205169)); set(self, NM(2116), t303277, SITE(205170)); t303277; });
on14_123441->v = Value(function(w23622, "on14", 0, {me_123434, Value(reinterpret_cast<uint64_t>(k_123440), 0), l_123436, q2_123432, room9_123435, Value(reinterpret_cast<uint64_t>(on14_123441), 0), self}, 2));
(void)({ const Value t303279 = ({ const Value t303278[] = {on14_123441->v, Value((truthy(again4_123433) ? 0.0 : 900.0))}; call(global(NM(223), SITE(205171)), undefined, t303278, uint32_t(2)); }); set(self, NM(113), t303279, SITE(205172)); t303279; });
return undefined;
}
// handTo 194225
Value w23707(const Call& c) { Globals& G = *now_; (void)c;     Value to2_123575 = c[0]; Value e_123576 = c[1]; 
(void)(G.passing_6832 = true);
(void)({ const Value t303940 = to2_123575; ({ const Value t303941[] = {({ const Value t303942[] = {TX(5108), made(SHAPE(3275), {get(e_123576, NM(2564), SITE(205788)), get(e_123576, NM(2559), SITE(205789)), get(e_123576, NM(2560), SITE(205790)), get(e_123576, NM(2676), SITE(205791)), Value(true)})}; construct(global(NM(2680), SITE(205792)), t303942, uint32_t(2)); })}; invoke(t303940, NM(2608), SITE(205793), t303941, uint32_t(1)); }); });
(void)(G.passing_6832 = false);
return undefined;
}
// function 194649
Value w23762(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6908 = Value(0.0));
(void)({ const Value t304303[] = {Value(false)}; call(G.power_6914, undefined, t304303, uint32_t(1)); });
return undefined;
}
// sideWant 195170
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6761, NM(233), SITE(206521)), NM(271), SITE(206522));
}
// function 196687
Value w24204(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7065, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_6985)) {
{
(void)({ const Value t306529[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306529, uint32_t(1)); });
(void)({ const Value t306530 = G.store4_5144; ({ const Value t306531[] = {TX(5254), add(({ const Value t306532 = G.store4_5144; ({ const Value t306533[] = {TX(5254), Value(0.0)}; invoke(t306532, NM(75), SITE(208036), t306533, uint32_t(2)); }); }), Value(1.0))}; invoke(t306530, NM(76), SITE(208037), t306531, uint32_t(2)); }); });
}
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f73, "loads.js:46 V5"},
{(const void*)f197, "bones.js:53 put7"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f400, "townfolk.js:56 dressed"},
{(const void*)w410, "townfolk.js:77 function"},
{(const void*)f446, "mould.js:22 over25"},
{(const void*)f506, "germanykit.js:35 put7"},
{(const void*)w543, "germanyview.js:107 function"},
{(const void*)f589, "alpsview.js:26 church"},
{(const void*)w666, "road.js:10 function"},
{(const void*)f755, "road.js:34 levelOf2"},
{(const void*)f771, "road.js:49 could"},
{(const void*)w1092, "fauna.js:199 function"},
{(const void*)w1339, "stationlocal.js:58 function"},
{(const void*)g1343, "stationlocal.js:61 function"}, {(const void*)w1343, "stationlocal.js:61 function"},
{(const void*)w1361, "stationlocal.js:70 function"},
{(const void*)w1370, "stationlocal.js:72 function"},
{(const void*)w1428, "stationlocal.js:115 function"},
{(const void*)w1466, "stationlocal.js:134 function"},
{(const void*)w1510, "stationlocal.js:163 function"},
{(const void*)g1559, "stationwild.js:27 function"}, {(const void*)w1559, "stationwild.js:27 function"},
{(const void*)g1608, "stationwild.js:51 function"}, {(const void*)w1608, "stationwild.js:51 function"},
{(const void*)w1613, "stationwild.js:54 function"},
{(const void*)g1635, "stationwild.js:57 function"}, {(const void*)w1635, "stationwild.js:57 function"},
{(const void*)g1686, "stationrest.js:51 function"}, {(const void*)w1686, "stationrest.js:51 function"},
{(const void*)w1735, "stationrest.js:71 function"},
{(const void*)w1942, "africabeasts.js:107 function"},
{(const void*)f1948, "roadposts.js:5 drawPost"},
{(const void*)f2016, "weather.js:249 hourAt"},
{(const void*)f2046, "shopwrecks.js:35 cyl2"},
{(const void*)w2085, "roadcut.js:37 function"},
{(const void*)w2119, "roadpaint.js:18 function"},
{(const void*)w2181, "roadpaint.js:77 function"},
{(const void*)f2200, "roadpaint.js:88 grass4"}, {(const void*)w2200, "roadpaint.js:88 grass4"},
{(const void*)f2255, "lightview.js:36 dazzle"},
{(const void*)f2315, "roadview.js:412 clod"},
{(const void*)w2333, "roadview.js:458 function"},
{(const void*)f2419, "roadview.js:589 lit8"}, {(const void*)w2419, "roadview.js:589 lit8"},
{(const void*)f2427, "roadview.js:608 h5"},
{(const void*)f2550, "roadview.js:874 verge5"},
{(const void*)f2574, "roadview.js:195 toSun"},
{(const void*)f2617, "roadview.js:293 signAt"},
{(const void*)f2752, "alpsland.js:83 P15"},
{(const void*)f2796, "nevadaview.js:136 free4"},
{(const void*)w2824, "nevadaland.js:40 function"},
{(const void*)w2928, "nevadasights.js:168 function"},
{(const void*)w2931, "nevadacity.js:126 function"},
{(const void*)f2993, "africalittles.js:106 Q6"}, {(const void*)w2993, "africalittles.js:106 Q6"},
{(const void*)f3191, "asiaplaces.js:110 shops"},
{(const void*)f3203, "asiaplaces.js:135 citystreet"},
{(const void*)f3298, "floridaview.js:316 run9"},
{(const void*)w3306, "floridaview.js:325 function"},
{(const void*)w3313, "floridaview.js:345 function"},
{(const void*)f3439, "mooncity.js:62 look3"},
{(const void*)f3445, "mooncity.js:66 t"},
{(const void*)w3470, "mooncity.js:107 function"},
{(const void*)w3482, "mooncity.js:110 function"},
{(const void*)f3574, "mooncity.js:212 X"},
{(const void*)f3631, "moonsky.js:71 guests"},
{(const void*)f3723, "dreamview.js:97 at19"},
{(const void*)f3737, "dreamview.js:174 own9"},
{(const void*)w3938, "japantowns.js:41 function"},
{(const void*)w4182, "earth.js:101 function"},
{(const void*)w4197, "earth.js:133 function"},
{(const void*)f4199, "gorge.js:12 lump"},
{(const void*)w4205, "gorge.js:16 tri2"},
{(const void*)f4362, "gallery.js:19 W9"},
{(const void*)f4381, "portal.js:53 pt"},
{(const void*)w4408, "borewall.js:39 function"},
{(const void*)f4414, "borewall.js:52 mid6"},
{(const void*)w4482, "sites.js:341 function"},
{(const void*)f4503, "mend.js:19 side8"},
{(const void*)f4566, "backs.js:17 paintBack"},
{(const void*)w4667, "form3.js:133 function"},
{(const void*)w4719, "form3.js:203 function"},
{(const void*)w4740, "houses.js:28 sheet"},
{(const void*)w4782, "lineup.js:41 tone3"},
{(const void*)f4830, "meet.js:38 places2"},
{(const void*)f4910, "gate.js:32 lampsOver"},
{(const void*)w5025, "skin.js:22 function"},
{(const void*)f5091, "solid.js:45 uH"}, {(const void*)w5091, "solid.js:45 uH"},
{(const void*)w5148, "solid.js:80 f3"},
{(const void*)f5190, "solid.js:100 quad2"},
{(const void*)w5255, "solid.js:160 function"},
{(const void*)w5285, "moonview.js:28 function"},
{(const void*)w5421, "rival.js:14 function"},
{(const void*)w5427, "together.js:14 now"},
{(const void*)w5502, "board.js:122 function"},
{(const void*)w5578, "builder.js:118 function"},
{(const void*)w5600, "builder.js:15 function"},
{(const void*)w5637, "builder.js:57 idle"},
{(const void*)w5661, "builder.js:136 function"},
{(const void*)f5769, "career.js:257 needs"}, {(const void*)w5769, "career.js:257 needs"},
{(const void*)f5786, "career.js:351 roadJob"},
{(const void*)w5949, "career.js:893 function"},
{(const void*)w5971, "career.js:929 function"},
{(const void*)w6028, "shoprudy.js:25 function"},
{(const void*)f6205, "shopollie.js:139 box10"},
{(const void*)w6258, "shopdrive.js:49 function"},
{(const void*)w6269, "shophome.js:48 function"},
{(const void*)w6295, "shophome.js:63 function"},
{(const void*)w6361, "shopshed.js:130 function"},
{(const void*)w6373, "shopshed.js:141 shedBlown"},
{(const void*)f6462, "shopshed.js:257 landed"}, {(const void*)w6462, "shopshed.js:257 landed"},
{(const void*)w6581, "shopacts.js:62 function"},
{(const void*)f6618, "shopacts.js:128 patch4"}, {(const void*)w6618, "shopacts.js:128 patch4"},
{(const void*)f6625, "shopacts.js:145 swap3"}, {(const void*)w6625, "shopacts.js:145 swap3"},
{(const void*)w6657, "shopvoice.js:30 function"},
{(const void*)w6675, "shopdeal.js:66 view"},
{(const void*)f6769, "storynear.js:70 far8"},
{(const void*)f6814, "main.js:71 loadCar"},
{(const void*)w6940, "clocks.js:1 tank"},
{(const void*)w6945, "units.js:19 of"},
{(const void*)w6964, "draw.js:37 crest"},
{(const void*)w7035, "draw.js:210 ownOf"},
{(const void*)w7058, "draw.js:246 pastel"},
{(const void*)w7192, "dials2.js:100 live"},
{(const void*)w7200, "dials2.js:127 back"},
{(const void*)w7204, "dials2.js:138 back"},
{(const void*)w7248, "dials2.js:257 max"},
{(const void*)w7254, "dials2.js:269 back"},
{(const void*)w7303, "dials2.js:386 function"},
{(const void*)w7348, "dials.js:24 pump"},
{(const void*)w7349, "dials.js:25 heat"},
{(const void*)w7367, "dials.js:65 star"},
{(const void*)w7399, "dials.js:117 every"},
{(const void*)w7438, "dials.js:152 two"},
{(const void*)w7446, "dials.js:175 back"},
{(const void*)w7453, "dials.js:192 block"},
{(const void*)w7643, "dials.js:582 wear"},
{(const void*)w7837, "beat.js:6 at"},
{(const void*)w7850, "ready.js:18 step"},
{(const void*)w7867, "noise.js:7 noise"},
{(const void*)w7895, "motion.js:14 streak"},
{(const void*)w7904, "motion.js:38 constructor"},
{(const void*)w7941, "wipers.js:8 constructor"},
{(const void*)w8007, "loads.js:34 function"},
{(const void*)w8026, "threewheel.js:15 both"},
{(const void*)w8066, "traffic.js:7 I"},
{(const void*)w8164, "traffic.js:223 nose"},
{(const void*)w8170, "traffic.js:232 function"},
{(const void*)w8231, "traffic.js:325 nose"},
{(const void*)w8234, "traffic.js:343 tops"},
{(const void*)w8424, "traffic.js:660 function"},
{(const void*)w8428, "traffic.js:663 face"},
{(const void*)w8453, "eight.js:13 function"},
{(const void*)w8459, "eight.js:20 band2"},
{(const void*)w8460, "eight.js:34 rear"},
{(const void*)w8480, "eight.js:277 function"},
{(const void*)w8549, "bones.js:5 cross"},
{(const void*)w8595, "dusk.js:26 function"},
{(const void*)w8680, "carart.js:1501 apart"},
{(const void*)w8692, "young.js:6 list"},
{(const void*)w8733, "young.js:200 fit"},
{(const void*)w8751, "young.js:390 rear"},
{(const void*)w8827, "bikes.js:436 front"},
{(const void*)w8853, "street.js:53 rear"},
{(const void*)w8892, "street.js:422 draw"},
{(const void*)w8988, "tells.js:5 cell"},
{(const void*)w9057, "cars2.js:85 rear"},
{(const void*)w9075, "cars2.js:227 front"},
{(const void*)w9286, "eight.js:8 function"},
{(const void*)w9343, "blades.js:9 two4"},
{(const void*)w9344, "blades.js:9 one3"},
{(const void*)w9413, "form.js:37 beginPath"},
{(const void*)w9463, "townside.js:39 function"},
{(const void*)w9516, "puff.js:11 vent5"},
{(const void*)w9658, "germanchurches.js:57 kindAt"},
{(const void*)w9775, "pumproofs.js:69 function"},
{(const void*)w9833, "alpsview.js:8 loop"},
{(const void*)f10014, "germanysights.js:131 h4"},
{(const void*)w10026, "germanysights.js:155 function"},
{(const void*)w10330, "roadcars.js:81 box"},
{(const void*)w10347, "roadhorn.js:10 rush"},
{(const void*)w10453, "roadclose.js:50 function"},
{(const void*)w10551, "roadhand.js:49 out"},
{(const void*)w10669, "traffic.js:68 walls"},
{(const void*)w10705, "traffic.js:156 stays"},
{(const void*)w10740, "roadage.js:42 pick3"},
{(const void*)w10774, "roadage.js:78 function"},
{(const void*)w10977, "figure.js:130 creep"},
{(const void*)w11209, "stationkinds.js:110 function"},
{(const void*)w11460, "pets.js:3 L4"},
{(const void*)g11478, "stationlife.js:49 do"}, {(const void*)w11478, "stationlife.js:49 do"},
{(const void*)w11494, "stationlife.js:73 pick"},
{(const void*)w11582, "stationlife.js:178 function"},
{(const void*)w11637, "stationlife.js:247 function"},
{(const void*)w11648, "stationlife.js:256 tripod"},
{(const void*)w11668, "stationlife.js:263 ball"},
{(const void*)w11870, "cloudpaint.js:152 function"},
{(const void*)w11873, "cloudpaint.js:161 hook"},
{(const void*)w11998, "weather.js:226 dry"},
{(const void*)w12051, "wild.js:90 function"},
{(const void*)w12367, "roaddust.js:73 function"},
{(const void*)w12368, "roaddust.js:77 cloud"},
{(const void*)w12401, "light.js:21 tintOf"},
{(const void*)w12430, "light.js:194 function"},
{(const void*)w12447, "roadview.js:44 lean"},
{(const void*)w12507, "roadview.js:165 spotOf"},
{(const void*)w12559, "alpssights.js:62 icefall"},
{(const void*)f12606, "alpsvillage.js:18 X"}, {(const void*)w12606, "alpsvillage.js:18 X"},
{(const void*)w12643, "alpsland.js:5 swisslake"},
{(const void*)w12956, "nevadaview.js:301 nosedown"},
{(const void*)w13073, "nevadaregions.js:47 function"},
{(const void*)w13092, "nevadathird.js:4 dry2"},
{(const void*)w13127, "nevadasights.js:23 shed"},
{(const void*)w13150, "nevadasights.js:51 slotgate"},
{(const void*)f13167, "nevadasights.js:68 y"},
{(const void*)w13169, "nevadasights.js:73 stripmall"},
{(const void*)w13192, "nevadasights.js:98 beaverpond"},
{(const void*)w13226, "nevadasights.js:137 minetown"},
{(const void*)w13353, "nevadalittles.js:127 function"},
{(const void*)w13549, "africaplants.js:35 papyrus"},
{(const void*)w13608, "africalittles.js:44 each"},
{(const void*)w13722, "africaview.js:50 hippos"},
{(const void*)w13746, "africaview.js:71 deadpan"},
{(const void*)w13761, "africaview.js:150 room"},
{(const void*)w13766, "africaview.js:158 function"},
{(const void*)w13769, "africaview.js:161 roof"},
{(const void*)w13906, "asiaview.js:45 bamboo"},
{(const void*)w13932, "asiaview.js:65 jungle"},
{(const void*)w14238, "africaplaces.js:146 boma"},
{(const void*)w14458, "asia.js:5 eve2"},
{(const void*)w14464, "asia.js:15 deep2"},
{(const void*)w14517, "floridaview.js:17 tint"},
{(const void*)w14518, "floridaview.js:20 royal"},
{(const void*)w14588, "floridaview.js:184 function"},
{(const void*)w14634, "floridaview.js:240 function"},
{(const void*)w14658, "floridaview.js:264 gatorswim"},
{(const void*)w14673, "floridaview.js:280 tortoise"},
{(const void*)w14683, "floridaview.js:292 function"},
{(const void*)w14722, "floridaplaces.js:36 swamp"},
{(const void*)w14772, "floridaplaces.js:185 oysterdock"},
{(const void*)w14779, "floridaplaces.js:194 function"},
{(const void*)f14834, "floridaplaces.js:240 Q6"},
{(const void*)w14880, "floridaplaces.js:296 dockers"},
{(const void*)w14926, "florida.js:18 plain7"},
{(const void*)w14957, "florida.js:80 species"},
{(const void*)w14965, "florida.js:89 function"},
{(const void*)w15028, "moonstamp.js:12 on"},
{(const void*)f15063, "moonstamp.js:68 r4"},
{(const void*)w15193, "mooncity.js:16 b"},
{(const void*)f15235, "mooncity.js:240 s2"}, {(const void*)w15235, "mooncity.js:240 s2"},
{(const void*)f15239, "mooncity.js:242 half6"},
{(const void*)w15343, "moonstation.js:41 function"},
{(const void*)w15549, "japantokyo.js:5 turnOf2"},
{(const void*)f15569, "japantokyo.js:35 W9"},
{(const void*)w15638, "japanplaces.js:25 localtrain"},
{(const void*)w15648, "japanplaces.js:35 kannon"},
{(const void*)f15664, "japanplaces.js:43 y"},
{(const void*)w15691, "japanplaces.js:74 function"},
{(const void*)w15767, "japanlittles.js:68 egrets"},
{(const void*)w15769, "japanlittles.js:70 hasa"},
{(const void*)w15779, "japanlittles.js:80 function"},
{(const void*)w15805, "japanlittles.js:105 luckycat"},
{(const void*)w15837, "japanlittles.js:138 teapickers"},
{(const void*)w15872, "japanview.js:7 function"},
{(const void*)w15939, "track.js:24 walk"},
{(const void*)w16069, "stand.js:7 function"},
{(const void*)f16125, "roofs.js:80 g"},
{(const void*)f16306, "sites.js:137 blk"},
{(const void*)w16420, "backs.js:11 alps"},
{(const void*)w16503, "moon.js:66 MOUTH"},
{(const void*)w16588, "moon.js:133 function"},
{(const void*)w16622, "moon.js:155 function"},
{(const void*)w16721, "moon.js:235 function"},
{(const void*)w16740, "form3.js:11 lum"},
{(const void*)w16789, "meet.js:1 arena"},
{(const void*)w16816, "lineup.js:35 function"},
{(const void*)w16847, "cast.js:33 stands5"},
{(const void*)w16868, "skyline.js:5 florida"},
{(const void*)w16903, "scene.js:41 drop"},
{(const void*)w17022, "scene.js:207 function"},
{(const void*)w17032, "scene.js:216 function"},
{(const void*)w17168, "scene.js:360 function"},
{(const void*)w17251, "sky.js:12 paint"},
{(const void*)w17493, "moonview.js:18 function"},
{(const void*)w17672, "view.js:20 function"},
{(const void*)w17688, "view.js:59 function"},
{(const void*)w17717, "view.js:86 function"},
{(const void*)w17861, "glass.js:102 function"},
{(const void*)w17970, "scene.js:355 suit"},
{(const void*)w17984, "scene.js:396 function"},
{(const void*)w18549, "crowd.js:231 function"},
{(const void*)w18596, "surroundlife.js:6 lim3"},
{(const void*)w18694, "surroundlife.js:105 function"},
{(const void*)w18808, "surroundlife.js:210 function"},
{(const void*)w18827, "surround.js:36 function"},
{(const void*)w18904, "surround.js:116 function"},
{(const void*)f19152, "station.js:218 puff3"},
{(const void*)w19243, "announcer.js:79 function"},
{(const void*)w19297, "announcer.js:126 function"},
{(const void*)w19308, "stage.js:25 event"},
{(const void*)f19413, "venue.js:76 PX"}, {(const void*)w19413, "venue.js:76 PX"},
{(const void*)w19494, "venue.js:178 function"},
{(const void*)w19643, "offroad.js:10 fresh"},
{(const void*)w19646, "jolt.js:6 ease15"},
{(const void*)w19670, "tour.js:25 goTo"},
{(const void*)w19676, "tour.js:32 start"},
{(const void*)w19741, "tour.js:191 shine"},
{(const void*)f19770, "tour.js:246 shade10"},
{(const void*)w19791, "tour.js:286 function"},
{(const void*)f19801, "tour.js:304 put7"},
{(const void*)f19823, "jpg.js:13 u16"},
{(const void*)w19833, "jpg.js:50 step"},
{(const void*)w19872, "hello.js:49 tell"},
{(const void*)w19912, "pad.js:39 raw"},
{(const void*)w20129, "story.js:208 ask"},
{(const void*)w20136, "story.js:220 ask"},
{(const void*)w20214, "story.js:340 lines"},
{(const void*)w20472, "career.js:357 jobName"},
{(const void*)w20505, "career.js:466 function"},
{(const void*)w20548, "career.js:497 text"},
{(const void*)w20558, "career.js:500 ok"},
{(const void*)w20576, "career.js:503 function"},
{(const void*)w20587, "career.js:505 ok"},
{(const void*)w20617, "career.js:561 spray"},
{(const void*)w20698, "career.js:647 finalName"},
{(const void*)w20716, "career.js:675 carOf2"},
{(const void*)f20802, "career.js:1001 d"},
{(const void*)w20861, "career.js:1028 function"},
{(const void*)w20869, "career.js:1032 function"},
{(const void*)w20933, "career.js:1075 n"},
{(const void*)w20974, "careerrun.js:76 hit3"},
{(const void*)w21046, "shoprudy.js:71 function"},
{(const void*)w21092, "shopmarta.js:34 function"},
{(const void*)w21130, "shopway.js:24 until"},
{(const void*)w21210, "shopollie.js:81 function"},
{(const void*)w21379, "shopdrive.js:6 css11"},
{(const void*)w21393, "shopdrive.js:60 function"},
{(const void*)w21410, "shopdrive.js:67 function"},
{(const void*)w21447, "shophome.js:36 function"},
{(const void*)w21456, "shophome.js:77 function"},
{(const void*)w21466, "shophome.js:89 function"},
{(const void*)w21500, "shophome.js:122 function"},
{(const void*)w21630, "shopshed.js:101 function"},
{(const void*)w21669, "shopshed.js:177 function"},
{(const void*)w21721, "shoplines.js:37 function"},
{(const void*)w21784, "shoplife.js:35 function"},
{(const void*)w21794, "shoplife.js:37 function"},
{(const void*)w21813, "shoplife.js:44 function"},
{(const void*)w21851, "shoplife.js:57 function"},
{(const void*)w21956, "shop.js:48 function"},
{(const void*)w21965, "shop.js:56 h"},
{(const void*)w22012, "shop.js:98 function"},
{(const void*)w22013, "shop.js:101 still"},
{(const void*)w22028, "shop.js:113 function"},
{(const void*)w22042, "shopview.js:18 sound"},
{(const void*)w22044, "shopview.js:18 tick"},
{(const void*)w22052, "shopview.js:25 function"},
{(const void*)w22110, "shopdeal.js:55 function"},
{(const void*)w22168, "shopfilm.js:26 begin"},
{(const void*)w22208, "firstplaces.js:15 sky"},
{(const void*)w22337, "firstevening.js:88 goal"},
{(const void*)w22456, "tin.js:87 function"},
{(const void*)w22476, "tin.js:110 function"},
{(const void*)w22580, "weekcard.js:95 live"},
{(const void*)w22603, "weekcard.js:111 live"},
{(const void*)w22657, "weekcard.js:146 back"},
{(const void*)w22692, "weekcard.js:170 function"},
{(const void*)w22706, "weekcard.js:178 function"},
{(const void*)w22760, "storynear.js:102 moth"},
{(const void*)w22840, "storyart.js:91 function"},
{(const void*)w22841, "storyart.js:91 function"},
{(const void*)w22849, "storyart.js:94 function"},
{(const void*)w22978, "storyart.js:160 FAR15"},
{(const void*)w23004, "storyart.js:176 live"},
{(const void*)w23025, "storyart.js:186 function"},
{(const void*)w23121, "storyart.js:217 live"},
{(const void*)w23125, "storyart.js:219 function"},
{(const void*)w23411, "careerview.js:72 after"},
{(const void*)w23499, "careerview.js:180 evening"},
{(const void*)w23514, "careerview.js:194 function"},
{(const void*)w23620, "storyvoice.js:24 function"},
{(const void*)w23707, "main.js:237 handTo"},
{(const void*)w23762, "main.js:296 function"},
{(const void*)w23842, "main.js:363 sideWant"},
{(const void*)w24204, "main.js:640 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
