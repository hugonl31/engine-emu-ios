#include "game.hpp"
// function 10880
Value w80(const Call& c) { (void)c;     Value v_9262 = c[0]; 
return Value((num(v_9262) * 0.84));
}
// function 12105
Value w114(const Call& c) { (void)c;   const Value q2_9383 = c.fn->held_()[0]; const Value P15_9391 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9383; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9391}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// function 13542
Value w124(const Call& c) { (void)c;     Value v_9437 = c[0]; 
return Value(((num(v_9437) * 0.22) + 6.0));
}
// tip 20261
Value f232(Value c2_10288, Value q2_10289, Value A3_10290, Value tone3_10291, bool fine2_10292) { Globals& G = *now_; 
Value g_10293 = ({ const Value t3149 = c2_10288; ({ const Value t3150[] = {({ Value t3152 = get(q2_10289, NM(315), SITE(1521)); add(t3152, Value(({ Value t3151 = get(q2_10289, NM(317), SITE(1522)); (num(t3151) * num(get(q2_10289, NM(320), SITE(1523)))); }))); }), ({ Value t3154 = get(q2_10289, NM(316), SITE(1524)); add(t3154, Value(({ Value t3153 = get(q2_10289, NM(318), SITE(1525)); (num(t3153) * num(get(q2_10289, NM(320), SITE(1526)))); }))); }), ({ Value t3156 = get(q2_10289, NM(315), SITE(1527)); add(t3156, Value(({ Value t3155 = get(q2_10289, NM(317), SITE(1528)); (num(t3155) * num(get(q2_10289, NM(319), SITE(1529)))); }))); }), ({ Value t3158 = get(q2_10289, NM(316), SITE(1530)); add(t3158, Value(({ Value t3157 = get(q2_10289, NM(318), SITE(1531)); (num(t3157) * num(get(q2_10289, NM(319), SITE(1532)))); }))); })}; invoke(t3149, NM(301), SITE(1533), t3150, uint32_t(4)); }); }); double w_10294 = ({ Value t3159 = get(q2_10289, NM(322), SITE(1534)); (num(t3159) - num(get(q2_10289, NM(321), SITE(1535)))); });
(void)({ const Value t3160 = c2_10288; invoke(t3160, NM(35), SITE(1536), nullptr, uint32_t(0)); });
(void)({ const Value t3161 = A3_10290; set(c2_10288, NM(30), t3161, SITE(1537)); t3161; });
(void)({ const Value t3163 = ({ const Value t3162[] = {g_10293, get(G.METAL_675, NM(323), SITE(1538)), tone3_10291}; call(G.round5_676, undefined, t3162, uint32_t(3)); }); set(c2_10288, NM(27), t3163, SITE(1539)); t3163; });
(void)({ const Value t3164 = c2_10288; ({ const Value t3165[] = {get(q2_10289, NM(124), SITE(1540))}; invoke(t3164, NM(204), SITE(1541), t3165, uint32_t(1)); }); });
(void)({ const Value t3166 = c2_10288; ({ const Value t3167[] = {get(q2_10289, NM(124), SITE(1542))}; invoke(t3166, NM(121), SITE(1543), t3167, uint32_t(1)); }); });
Value s2_10295 = ({ const Value t3168 = c2_10288; ({ const Value t3169[] = {get(q2_10289, NM(321), SITE(1544)), Value(0.0), get(q2_10289, NM(322), SITE(1545)), Value(0.0)}; invoke(t3168, NM(301), SITE(1546), t3169, uint32_t(4)); }); });
(void)({ const Value t3170 = s2_10295; ({ const Value t3171[] = {Value(0.0), TX(230)}; invoke(t3170, NM(45), SITE(1547), t3171, uint32_t(2)); }); });
(void)({ const Value t3172 = s2_10295; ({ const Value t3173[] = {Value(0.45), TX(231)}; invoke(t3172, NM(45), SITE(1548), t3173, uint32_t(2)); }); });
(void)({ const Value t3174 = s2_10295; ({ const Value t3175[] = {Value(1.0), TX(232)}; invoke(t3174, NM(45), SITE(1549), t3175, uint32_t(2)); }); });
(void)({ const Value t3176 = s2_10295; set(c2_10288, NM(27), t3176, SITE(1550)); t3176; });
(void)({ const Value t3177 = c2_10288; ({ const Value t3178[] = {Value((num(get(q2_10289, NM(321), SITE(1551))) - 1.0)), Value((num(get(q2_10289, NM(316), SITE(1552))) - 20.0)), Value((w_10294 + 2.0)), Value(40.0)}; invoke(t3177, NM(46), SITE(1553), t3178, uint32_t(4)); }); });
if (fine2_10292) {
{
double h4_10296 = ({ Value t3179 = get(q2_10289, NM(320), SITE(1554)); (num(t3179) - num(get(q2_10289, NM(319), SITE(1555)))); }); double e_10297 = Jmin(1.5, (w_10294 * 0.16)); Value y_10298 = ({ Value t3183 = get(q2_10289, NM(316), SITE(1556)); add(t3183, Value(({ double t3182 = ({ Value t3180 = get(q2_10289, NM(321), SITE(1557)); (num(t3180) - num(get(q2_10289, NM(315), SITE(1558)))); }); (t3182 * ({ double t3181 = (-num(get(q2_10289, NM(317), SITE(1559)))); (t3181 / num(get(q2_10289, NM(318), SITE(1560)))); })); }))); });
(void)({ const Value t3185 = ({ const Value t3184[] = {TX(233)}; call(tone3_10291, undefined, t3184, uint32_t(1)); }); set(c2_10288, NM(27), t3185, SITE(1561)); t3185; });
(void)({ const Value t3186 = c2_10288; invoke(t3186, NM(119), SITE(1562), nullptr, uint32_t(0)); });
(void)({ const Value t3187 = c2_10288; ({ const Value t3188[] = {add(get(q2_10289, NM(321), SITE(1563)), Value((e_10297 * 0.45))), y_10298, Value((e_10297 * 0.62)), Value((h4_10296 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3187, NM(324), SITE(1564), t3188, uint32_t(7)); }); });
(void)({ const Value t3189 = c2_10288; invoke(t3189, NM(204), SITE(1565), nullptr, uint32_t(0)); });
(void)({ const Value t3190 = TX(234); set(c2_10288, NM(27), t3190, SITE(1566)); t3190; });
(void)({ const Value t3191 = c2_10288; ({ const Value t3192[] = {add(get(q2_10289, NM(321), SITE(1567)), Value((e_10297 * 1.35))), Value((num(y_10298) - h4_10296)), Value(0.35), Value((2.0 * h4_10296))}; invoke(t3191, NM(46), SITE(1568), t3192, uint32_t(4)); }); });
}
}
(void)({ const Value t3193 = c2_10288; invoke(t3193, NM(40), SITE(1569), nullptr, uint32_t(0)); });
return undefined;
}
// function 23546
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10468 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10468}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10469 = element(t3511, 0.0); Value wi_10470 = element(t3511, 1.0); Value wo2_10471 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10472 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10473 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10474 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10475 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10476 = t3516;
return made(SHAPE(35), {at19_10469, wi_10470, wo2_10471, lean6_10472, lin2_10473, rk_10474, mid6_10475, wk_10476});
}
// rect 39525
Value w469(const Call& c) { (void)c; Value self = c.self;  Box* cur_11773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1]; Box* subs_11772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11864 = c[0]; Value y_11865 = c[1]; Value w_11866 = c[2]; Value h4_11867 = c[3]; 
(void)(cur_11773->v = null);
for (Walk t6671(listed({listed({x_11864, y_11865}), listed({add(x_11864, w_11866), y_11865}), listed({add(x_11864, w_11866), add(y_11865, h4_11867)}), listed({x_11864, add(y_11865, h4_11867)})})); t6671.next();) { const Value t6672 = listOf(t6671.now()); Value e_11868 = element(t6672, 0.0); Value g_11869 = element(t6672, 1.0);
(void)f454(self, e_11868, g_11869, undefined, cur_11773, subs_11772, M7_11771);
}
(void)(cur_11773->v = null);
(void)({ const Value t6673 = get(own9_11770, NM(120), SITE(4176)); ({ const Value t6674[] = {self, x_11864, y_11865, w_11866, h4_11867}; invoke(t6673, NM(516), SITE(4177), t6674, uint32_t(5)); }); });
return undefined;
}
// body3 40366
Value f533(double u_12431, Value mixc18_12359, Value L5_12360, Value own9_12390, Value see3_12393, Value far8_12385, double w_12387, Value f3_12365, double el2_12391, Value here3_12369) { 
return ({ const Value t7716[] = {({ const Value t7717[] = {f532(u_12431, w_12387, f3_12365, L5_12360, el2_12391, mixc18_12359, here3_12369), ({ const Value t7718[] = {get(L5_12360, NM(104), SITE(4856)), own9_12390, get(L5_12360, NM(576), SITE(4857))}; call(mixc18_12359, undefined, t7718, uint32_t(3)); }), see3_12393}; call(mixc18_12359, undefined, t7717, uint32_t(3)); }), ({ const Value t7719 = L5_12360; ({ const Value t7720[] = {Value(u_12431)}; invoke(t7719, NM(626), SITE(4858), t7720, uint32_t(1)); }); }), Value((num(far8_12385) * 0.75))}; call(mixc18_12359, undefined, t7716, uint32_t(3)); });
}
// wordOf 42178
Value f576(Value w_12775, Value i_12776, Value accent_12777) { Globals& G = *now_; 
Value land2_12778 = get(get(w_12775, NM(104), SITE(5199)), NM(80), SITE(5200)); Value k_12779 = ({ const Value t8342[] = {land2_12778, i_12776}; call(G.kindOf2_1303, undefined, t8342, uint32_t(2)); }); Value own9_12780 = element(G.SLABWORD_1320, k_12779); Value t_12781 = ({ const Value t8350 = ({ Value t8344; t8344 = ({ const Value t8345 = own9_12780; if (t8345.none()) goto L8343; get(t8345, NM(174), SITE(5201)); }); L8343: t8344; }); truthy(t8350) ? t8350 : (equal(land2_12778, TX(56)) ? get(i_12776, NM(91), SITE(5202)) : (equal(land2_12778, TX(560)) ? ({ const Value t8346[] = {i_12776}; call(G.larkOf_1315, undefined, t8346, uint32_t(1)); }) : (equal(k_12779, TX(559)) ? TX(548) : (equal(k_12779, TX(558)) ? G.NDEGE_1322 : (equal(land2_12778, TX(48)) ? ({ Value t8348 = G.GAS_1319; element(t8348, Jmod(num(({ const Value t8347 = get(i_12776, NM(492), SITE(5203)); truthy(t8347) ? t8347 : Value(0.0); })), 4.0)); }) : (equal(land2_12778, TX(49)) ? (equal(k_12779, TX(176)) ? TX(549) : (equal(k_12779, TX(25)) ? TX(550) : (equal(get(i_12776, NM(256), SITE(5204)), TX(555)) ? TX(551) : (equal(k_12779, TX(554)) ? TX(552) : TX(553))))) : ((equal(land2_12778, TX(509)) || equal(k_12779, TX(557))) ? ({ const Value t8349[] = {w_12775, get(i_12776, NM(103), SITE(5205)), TX(54)}; call(G.wordAt_998, undefined, t8349, uint32_t(3)); }) : ((equal(land2_12778, TX(47)) && !equal(k_12779, TX(556))) ? TX(548) : TX(2))))))))); });
if (truthy(({ const bool t8351 = !truthy(t_12781); t8351 ? Value(t8351) : get(get(w_12775, NM(104), SITE(5206)), NM(634), SITE(5207)); }))) {
return null;
}
double h4_12782 = (truthy(own9_12780) ? 0.84 : (equal(land2_12778, TX(56)) ? 1.1 : (equal(k_12779, TX(557)) ? 0.94 : 0.8)));
Value look7_12783 = (truthy(own9_12780) ? ({ Obj* t8352 = object(2); copyInto(t8352, own9_12780); t8352->put(NM(174), ({ 0.0; undefined; })); Value{t8352}; }) : (equal(k_12779, TX(558)) ? made(SHAPE(82), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12779, TX(563)) ? made(SHAPE(83), {null, listed({Value((num(element(accent_12777, 0.0)) * 0.55)), Value((num(element(accent_12777, 1.0)) * 0.55)), Value((num(element(accent_12777, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12779, TX(554)) || equal(k_12779, TX(562))) ? made(SHAPE(84), {G.CREAM3_1283, accent_12777, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12778, TX(56)) ? made(SHAPE(85), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12779, TX(557)) ? made(SHAPE(85), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12779, TX(559)) ? made(SHAPE(82), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12778, TX(48)) ? made(SHAPE(82), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12779, TX(25)) ? made(SHAPE(82), {accent_12777, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12778, TX(47)) ? made(SHAPE(85), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(82), {(equal(k_12779, TX(561)) ? G.LARK_1276 : accent_12777), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t8353 = object(5); t8353->put(NM(174), t_12781); t8353->put(NM(140), Value(h4_12782)); t8353->put(NM(4), Value(Jmax((h4_12782 * 1.8), Jmin(9.0, (((({ Value t8355 = ({ const Value t8354[] = {t_12781}; call(G.wideOf_1006, undefined, t8354, uint32_t(1)); }); (num(t8355) * (equal(land2_12778, TX(560)) ? 1.95 : 1.0)); }) * h4_12782) * 0.82) + (h4_12782 * 0.9)))))); copyInto(t8353, look7_12783); t8353->put(NM(174), t_12781); Value{t8353}; });
}
// church 42796
Value f589(Value K2_12885, Value x_12886, Value y_12887, Value m3_12888, Value o_12889) { Globals& G = *now_; 
const Value t8653 = K2_12885; needObject(t8653); Value c2_12890 = get(t8653, NM(186), SITE(5395)); Value css12_12891 = get(t8653, NM(555), SITE(5396)); Value mixc18_12892 = get(t8653, NM(556), SITE(5397)); Value L5_12893 = get(t8653, NM(207), SITE(5398)); Value mat5_12895 = ({ const Value t8655 = get(o_12889, NM(559), SITE(5399)); truthy(t8655) ? t8655 : ({ const Value t8654[] = {K2_12885}; call(G.near2_1345, undefined, t8654, uint32_t(1)); }); }); Value fl_12896 = ({ const Value t8656 = L5_12893; ({ const Value t8657[] = {f590(12.0, o_12889)}; invoke(t8656, NM(577), SITE(5400), t8657, uint32_t(1)); }); }); Value wall6_12897 = ({ const Value t8658[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12895, undefined, t8658, uint32_t(1)); }); double top3_12898 = (15.0 + (5.0 * num(f590(1.0, o_12889)))); double w_12899 = 4.4; Value onion2_12900 = ({ const Value t8659 = get(o_12889, NM(638), SITE(5401)); !t8659.none() ? t8659 : Value(less(f590(2.0, o_12889), Value(0.5), 0)); }); Value cap5_12901 = ({ const Value t8660[] = {(truthy(onion2_12900) ? (less(f590(3.0, o_12889), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12895, undefined, t8660, uint32_t(1)); }); Value ink2_12904 = ({ const Value t8661 = get(o_12889, NM(190), SITE(5402)); truthy(t8661) ? t8661 : get(K2_12885, NM(190), SITE(5403)); }); bool snow2_12905 = less(get(K2_12885, NM(613), SITE(5404)), Value(0.3), 1);
(void)({ const Value t8662 = ink2_12904; set(c2_12890, NM(289), t8662, SITE(5405)); t8662; });
(void)({ const double t8663 = (less(m3_12888, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12890, NM(290), Value(t8663), SITE(5406)); t8663; });

(void)({ const Value t8664 = c2_12890; invoke(t8664, NM(119), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = c2_12890; ({ const Value t8666[] = {f591((w_12899 - 0.3), x_12886, m3_12888), Value(f592(6.4, y_12887, m3_12888)), Value((15.0 * num(m3_12888))), Value((6.8 * num(m3_12888)))}; invoke(t8665, NM(120), SITE(5408), t8666, uint32_t(4)); }); });
(void)f593(wall6_12897, c2_12890, wall6_12897, fl_12896, css12_12891);
(void)({ const Value t8667 = c2_12890; invoke(t8667, NM(119), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8668 = c2_12890; ({ const Value t8669[] = {f591((w_12899 - 0.4), x_12886, m3_12888), Value(f592(6.2, y_12887, m3_12888))}; invoke(t8668, NM(326), SITE(5410), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_12890; ({ const Value t8671[] = {f591(w_12899, x_12886, m3_12888), Value(f592(11.4, y_12887, m3_12888))}; invoke(t8670, NM(276), SITE(5411), t8671, uint32_t(2)); }); });
(void)({ const Value t8672 = c2_12890; ({ const Value t8673[] = {f591((w_12899 + 13.0), x_12886, m3_12888), Value(f592(11.4, y_12887, m3_12888))}; invoke(t8672, NM(276), SITE(5412), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_12890; ({ const Value t8675[] = {f591((w_12899 + 15.4), x_12886, m3_12888), Value(f592(6.2, y_12887, m3_12888))}; invoke(t8674, NM(276), SITE(5413), t8675, uint32_t(2)); }); });
(void)f593((snow2_12905 ? ({ const Value t8676[] = {({ const Value t8677[] = {get(L5_12893, NM(104), SITE(5414)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12893, NM(576), SITE(5415))))))}; call(mixc18_12892, undefined, t8677, uint32_t(3)); })}; call(css12_12891, undefined, t8676, uint32_t(1)); }) : ({ const Value t8678[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12895, undefined, t8678, uint32_t(1)); })), c2_12890, wall6_12897, fl_12896, css12_12891);
if (less(m3_12888, Value(0.8), 1)) {
{
(void)({ const Value t8686 = ({ const Value t8679[] = {({ const Value t8680[] = {({ const Value t8681[] = {({ const Value t8682 = L5_12893; ({ const Value t8683[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8682, NM(193), SITE(5416), t8683, uint32_t(1)); }); }), get(L5_12893, NM(104), SITE(5417)), Value(0.3)}; call(mixc18_12892, undefined, t8681, uint32_t(3)); }), G.WARM7_1340, Value((0.7 * num(({ const Value t8684 = L5_12893; ({ const Value t8685[] = {f590(13.0, o_12889), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8684, NM(220), SITE(5418), t8685, uint32_t(4)); }); }))))}; call(mixc18_12892, undefined, t8680, uint32_t(3)); })}; call(css12_12891, undefined, t8679, uint32_t(1)); }); set(c2_12890, NM(27), t8686, SITE(5419)); t8686; });
{ double e_12912 = 0.0;
for (; (e_12912 < 4.0); (e_12912 = (e_12912 + 1.0))) {
{
(void)({ const Value t8688 = c2_12890; invoke(t8688, NM(119), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_12890; ({ const Value t8690[] = {f591(((w_12899 + 2.0) + (e_12912 * 3.2)), x_12886, m3_12888), Value(f592(4.0, y_12887, m3_12888)), Value((0.9 * num(m3_12888))), Value((2.4 * num(m3_12888)))}; invoke(t8689, NM(120), SITE(5421), t8690, uint32_t(4)); }); });
(void)({ const Value t8691 = c2_12890; ({ const Value t8692[] = {f591(((w_12899 + 2.45) + (e_12912 * 3.2)), x_12886, m3_12888), Value(f592(4.0, y_12887, m3_12888)), Value((0.45 * num(m3_12888))), Value(M_PI), Value(0.0)}; invoke(t8691, NM(275), SITE(5422), t8692, uint32_t(5)); }); });
(void)({ const Value t8693 = c2_12890; invoke(t8693, NM(204), SITE(5423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8694 = c2_12890; invoke(t8694, NM(119), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = c2_12890; ({ const Value t8696[] = {f591(0.0, x_12886, m3_12888), Value(f592(top3_12898, y_12887, m3_12888)), Value((w_12899 * num(m3_12888))), Value(((top3_12898 + 0.4) * num(m3_12888)))}; invoke(t8695, NM(120), SITE(5425), t8696, uint32_t(4)); }); });
(void)f593(wall6_12897, c2_12890, wall6_12897, fl_12896, css12_12891);
(void)({ const Value t8697 = c2_12890; invoke(t8697, NM(119), SITE(5426), nullptr, uint32_t(0)); });
if (truthy(onion2_12900)) {
{
(void)({ const Value t8698 = c2_12890; ({ const Value t8699[] = {f591((-0.4), x_12886, m3_12888), Value(f592(top3_12898, y_12887, m3_12888))}; invoke(t8698, NM(326), SITE(5427), t8699, uint32_t(2)); }); });
(void)({ const Value t8700 = c2_12890; ({ const Value t8701[] = {f591((w_12899 + 0.4), x_12886, m3_12888), Value(f592(top3_12898, y_12887, m3_12888))}; invoke(t8700, NM(276), SITE(5428), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_12890; ({ const Value t8703[] = {f591((w_12899 - 0.3), x_12886, m3_12888), Value(f592((top3_12898 + 0.8), y_12887, m3_12888))}; invoke(t8702, NM(276), SITE(5429), t8703, uint32_t(2)); }); });
(void)({ const Value t8704 = c2_12890; ({ const Value t8705[] = {f591((w_12899 + 1.2), x_12886, m3_12888), Value(f592((top3_12898 + 2.6), y_12887, m3_12888)), f591((w_12899 - 0.2), x_12886, m3_12888), Value(f592((top3_12898 + 4.0), y_12887, m3_12888)), f591(((w_12899 / 2.0) + 0.45), x_12886, m3_12888), Value(f592((top3_12898 + 4.9), y_12887, m3_12888))}; invoke(t8704, NM(338), SITE(5430), t8705, uint32_t(6)); }); });
(void)({ const Value t8706 = c2_12890; ({ const Value t8707[] = {f591(((w_12899 / 2.0) + 0.5), x_12886, m3_12888), Value(f592((top3_12898 + 6.0), y_12887, m3_12888))}; invoke(t8706, NM(276), SITE(5431), t8707, uint32_t(2)); }); });
(void)({ const Value t8708 = c2_12890; ({ const Value t8709[] = {f591(((w_12899 / 2.0) + 1.0), x_12886, m3_12888), Value(f592((top3_12898 + 6.8), y_12887, m3_12888)), f591(((w_12899 / 2.0) + 0.3), x_12886, m3_12888), Value(f592((top3_12898 + 7.4), y_12887, m3_12888)), f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592((top3_12898 + 9.2), y_12887, m3_12888))}; invoke(t8708, NM(338), SITE(5432), t8709, uint32_t(6)); }); });
(void)({ const Value t8710 = c2_12890; ({ const Value t8711[] = {f591(((w_12899 / 2.0) - 0.3), x_12886, m3_12888), Value(f592((top3_12898 + 7.4), y_12887, m3_12888)), f591(((w_12899 / 2.0) - 1.0), x_12886, m3_12888), Value(f592((top3_12898 + 6.8), y_12887, m3_12888)), f591(((w_12899 / 2.0) - 0.5), x_12886, m3_12888), Value(f592((top3_12898 + 6.0), y_12887, m3_12888))}; invoke(t8710, NM(338), SITE(5433), t8711, uint32_t(6)); }); });
(void)({ const Value t8712 = c2_12890; ({ const Value t8713[] = {f591(((w_12899 / 2.0) - 0.45), x_12886, m3_12888), Value(f592((top3_12898 + 4.9), y_12887, m3_12888))}; invoke(t8712, NM(276), SITE(5434), t8713, uint32_t(2)); }); });
(void)({ const Value t8714 = c2_12890; ({ const Value t8715[] = {f591(0.2, x_12886, m3_12888), Value(f592((top3_12898 + 4.0), y_12887, m3_12888)), f591((-1.2), x_12886, m3_12888), Value(f592((top3_12898 + 2.6), y_12887, m3_12888)), f591(0.3, x_12886, m3_12888), Value(f592((top3_12898 + 0.8), y_12887, m3_12888))}; invoke(t8714, NM(338), SITE(5435), t8715, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8716 = c2_12890; ({ const Value t8717[] = {f591((-0.5), x_12886, m3_12888), Value(f592(top3_12898, y_12887, m3_12888))}; invoke(t8716, NM(326), SITE(5436), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_12890; ({ const Value t8719[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592(((top3_12898 + 12.0) + (5.0 * num(f590(4.0, o_12889)))), y_12887, m3_12888))}; invoke(t8718, NM(276), SITE(5437), t8719, uint32_t(2)); }); });
(void)({ const Value t8720 = c2_12890; ({ const Value t8721[] = {f591((w_12899 + 0.5), x_12886, m3_12888), Value(f592(top3_12898, y_12887, m3_12888))}; invoke(t8720, NM(276), SITE(5438), t8721, uint32_t(2)); }); });
}
}
(void)f593(cap5_12901, c2_12890, wall6_12897, fl_12896, css12_12891);
double tip2_12907 = (truthy(onion2_12900) ? (top3_12898 + 9.2) : ((top3_12898 + 12.0) + (5.0 * num(f590(4.0, o_12889)))));
(void)({ const Value t8722 = c2_12890; invoke(t8722, NM(119), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8723 = c2_12890; ({ const Value t8724[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592(tip2_12907, y_12887, m3_12888))}; invoke(t8723, NM(326), SITE(5440), t8724, uint32_t(2)); }); });
(void)({ const Value t8725 = c2_12890; ({ const Value t8726[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592((tip2_12907 + 1.7), y_12887, m3_12888))}; invoke(t8725, NM(276), SITE(5441), t8726, uint32_t(2)); }); });
if (less(m3_12888, Value(1.2), 1)) {
{
(void)({ const Value t8727 = c2_12890; ({ const Value t8728[] = {f591(((w_12899 / 2.0) - 0.5), x_12886, m3_12888), Value(f592((tip2_12907 + 1.1), y_12887, m3_12888))}; invoke(t8727, NM(326), SITE(5442), t8728, uint32_t(2)); }); });
(void)({ const Value t8729 = c2_12890; ({ const Value t8730[] = {f591(((w_12899 / 2.0) + 0.5), x_12886, m3_12888), Value(f592((tip2_12907 + 1.1), y_12887, m3_12888))}; invoke(t8729, NM(276), SITE(5443), t8730, uint32_t(2)); }); });
}
}
(void)({ const Value t8731 = c2_12890; invoke(t8731, NM(291), SITE(5444), nullptr, uint32_t(0)); });
if (less(m3_12888, Value(1.0), 1)) {
{
(void)({ const Value t8732 = c2_12890; invoke(t8732, NM(119), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8733 = c2_12890; ({ const Value t8734[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592((top3_12898 - 2.0), y_12887, m3_12888)), Value((1.1 * num(m3_12888))), Value(0.0), Value(G.TAU12_1338)}; invoke(t8733, NM(275), SITE(5446), t8734, uint32_t(5)); }); });
(void)({ const Value t8736 = ({ const Value t8735[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12895, undefined, t8735, uint32_t(1)); }); set(c2_12890, NM(27), t8736, SITE(5447)); t8736; });
(void)({ const Value t8737 = c2_12890; invoke(t8737, NM(204), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const double t8738 = 0.7; set(c2_12890, NM(290), Value(t8738), SITE(5449)); t8738; });
(void)({ const Value t8739 = c2_12890; invoke(t8739, NM(291), SITE(5450), nullptr, uint32_t(0)); });
double t_12913 = ({ double t8740 = (num(get(get(K2_12885, NM(268), SITE(5451)), NM(174), SITE(5452))) / 12.0); (t8740 * G.TAU12_1338); }); double u_12914 = ({ Value t8741 = get(get(K2_12885, NM(268), SITE(5453)), NM(174), SITE(5454)); (num(t8741) * G.TAU12_1338); });
(void)({ const Value t8742 = c2_12890; invoke(t8742, NM(119), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8743 = c2_12890; ({ const Value t8744[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592((top3_12898 - 2.0), y_12887, m3_12888))}; invoke(t8743, NM(326), SITE(5456), t8744, uint32_t(2)); }); });
(void)({ const Value t8745 = c2_12890; ({ const Value t8746[] = {({ Value t8747 = f591((w_12899 / 2.0), x_12886, m3_12888); add(t8747, Value(((std::sin(t_12913) * 0.6) * num(m3_12888)))); }), Value(({ double t8748 = f592((top3_12898 - 2.0), y_12887, m3_12888); (t8748 - ((std::cos(t_12913) * 0.6) * num(m3_12888))); }))}; invoke(t8745, NM(276), SITE(5457), t8746, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_12890; ({ const Value t8750[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592((top3_12898 - 2.0), y_12887, m3_12888))}; invoke(t8749, NM(326), SITE(5458), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_12890; ({ const Value t8752[] = {({ Value t8753 = f591((w_12899 / 2.0), x_12886, m3_12888); add(t8753, Value(((std::sin(u_12914) * 0.9) * num(m3_12888)))); }), Value(({ double t8754 = f592((top3_12898 - 2.0), y_12887, m3_12888); (t8754 - ((std::cos(u_12914) * 0.9) * num(m3_12888))); }))}; invoke(t8751, NM(276), SITE(5459), t8752, uint32_t(2)); }); });
(void)({ const Value t8755 = TX(565); set(c2_12890, NM(289), t8755, SITE(5460)); t8755; });
(void)({ const Value t8756 = c2_12890; invoke(t8756, NM(291), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8757 = ink2_12904; set(c2_12890, NM(289), t8757, SITE(5462)); t8757; });
(void)({ const Value t8762 = ({ const Value t8758[] = {({ const Value t8759[] = {({ const Value t8760 = L5_12893; ({ const Value t8761[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8760, NM(193), SITE(5463), t8761, uint32_t(1)); }); }), get(L5_12893, NM(104), SITE(5464)), Value(0.3)}; call(mixc18_12892, undefined, t8759, uint32_t(3)); })}; call(css12_12891, undefined, t8758, uint32_t(1)); }); set(c2_12890, NM(27), t8762, SITE(5465)); t8762; });
(void)({ const Value t8763 = c2_12890; ({ const Value t8764[] = {f591(((w_12899 / 2.0) - 0.5), x_12886, m3_12888), Value(f592((top3_12898 - 4.0), y_12887, m3_12888)), m3_12888, Value((1.7 * num(m3_12888)))}; invoke(t8763, NM(46), SITE(5466), t8764, uint32_t(4)); }); });
(void)({ const Value t8765 = c2_12890; invoke(t8765, NM(119), SITE(5467), nullptr, uint32_t(0)); });
(void)({ const Value t8766 = c2_12890; ({ const Value t8767[] = {f591(((w_12899 / 2.0) - 0.7), x_12886, m3_12888), Value(f592(2.0, y_12887, m3_12888)), Value((1.4 * num(m3_12888))), Value((2.4 * num(m3_12888)))}; invoke(t8766, NM(120), SITE(5468), t8767, uint32_t(4)); }); });
(void)({ const Value t8768 = c2_12890; ({ const Value t8769[] = {f591((w_12899 / 2.0), x_12886, m3_12888), Value(f592(2.0, y_12887, m3_12888)), Value((0.7 * num(m3_12888))), Value(M_PI), Value(0.0)}; invoke(t8768, NM(275), SITE(5469), t8769, uint32_t(5)); }); });
(void)({ const Value t8771 = ({ const Value t8770[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12895, undefined, t8770, uint32_t(1)); }); set(c2_12890, NM(27), t8771, SITE(5470)); t8771; });
(void)({ const Value t8772 = c2_12890; invoke(t8772, NM(204), SITE(5471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip6 44417
Value f606(double z1_13033, double h1_13034, double z2_13035, double h22_13036, Value col_13037, Value line10_13038, Value c2_13014, double n3_13026, Value XS_13025, Value PX_13019, Value PY_13020, Value css12_13015, Value K2_13011, Value world_13018) { if (missing(line10_13038)) line10_13038 = Value(true); 
(void)({ const Value t9094 = c2_13014; invoke(t9094, NM(119), SITE(5709), nullptr, uint32_t(0)); });
{ double i_13039 = 0.0;
for (; (i_13039 <= n3_13026); (i_13039 = (i_13039 + 1.0))) {
{
Value X_13040 = element(XS_13025, i_13039);
(void)({ const Value t9096 = c2_13014; ({ const Value t9097[] = {({ const Value t9098[] = {X_13040, Value(z1_13033)}; call(PX_13019, undefined, t9098, uint32_t(2)); }), ({ const Value t9099[] = {add(f605(X_13040, world_13018), Value(h1_13034)), Value(z1_13033)}; call(PY_13020, undefined, t9099, uint32_t(2)); })}; invoke(t9096, NM(276), SITE(5710), t9097, uint32_t(2)); }); });
}
} }
{ double i_13041 = n3_13026;
for (; (i_13041 >= 0.0); (i_13041 = (i_13041 - 1.0))) {
{
Value X_13042 = element(XS_13025, i_13041);
(void)({ const Value t9101 = c2_13014; ({ const Value t9102[] = {({ const Value t9103[] = {X_13042, Value(z2_13035)}; call(PX_13019, undefined, t9103, uint32_t(2)); }), ({ const Value t9104[] = {add(f605(X_13042, world_13018), Value(h22_13036)), Value(z2_13035)}; call(PY_13020, undefined, t9104, uint32_t(2)); })}; invoke(t9101, NM(276), SITE(5711), t9102, uint32_t(2)); }); });
}
} }
(void)({ const Value t9105 = c2_13014; invoke(t9105, NM(277), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ({ const Value t9106[] = {col_13037}; call(css12_13015, undefined, t9106, uint32_t(1)); }); set(c2_13014, NM(27), t9107, SITE(5713)); t9107; });
(void)({ const Value t9108 = c2_13014; invoke(t9108, NM(204), SITE(5714), nullptr, uint32_t(0)); });
if (truthy(line10_13038)) {
{
(void)({ const Value t9109 = get(K2_13011, NM(190), SITE(5715)); set(c2_13014, NM(289), t9109, SITE(5716)); t9109; });
(void)({ const double t9110 = 0.9; set(c2_13014, NM(290), Value(t9110), SITE(5717)); t9110; });
(void)({ const Value t9111 = c2_13014; invoke(t9111, NM(291), SITE(5718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49171
Value w814(const Call& c) { (void)c;   const Value b_14091 = c.fn->held_()[0]; const Value a2_14090 = c.fn->held_()[1]; const Value kind4_14092 = c.fn->held_()[2]; const Value out10_14093 = c.fn->held_()[3];  Value c2_14094 = c[0]; 
for (Walk t11015(get(c2_14094, NM(663), SITE(6931))); t11015.next();) { Value i_14095 = t11015.now();
if (((less(get(i_14095, NM(103), SITE(6932)), b_14091, 0) && less(({ const Value t11016 = get(i_14095, NM(101), SITE(6933)); !t11016.none() ? t11016 : get(i_14095, NM(103), SITE(6934)); }), a2_14090, 3)) && (!truthy(kind4_14092) || equal(get(i_14095, NM(83), SITE(6935)), kind4_14092)))) {
(void)({ const Value t11017 = out10_14093; ({ const Value t11018[] = {i_14095}; invoke(t11017, NM(2), SITE(6936), t11018, uint32_t(1)); }); });
}
}
return undefined;
}
// bodies2 52171
Value f896(Value T6_14818, Value o_14819, Value out10_14820) { Globals& G = *now_; if (missing(out10_14820)) out10_14820 = Value(array()); 
(void)({ const double t12538 = 0.0; set(out10_14820, NM(82), Value(t12538), SITE(8151)); t12538; });
Value g_14821 = get(o_14819, NM(665), SITE(8152)); Value p_14822 = ({ const Value t12539[] = {o_14819}; call(G.partsOf_1688, undefined, t12539, uint32_t(1)); }); double y_14823 = (-(num(({ const Value t12540 = get(T6_14818, NM(4), SITE(8153)); ({ const Value t12541[] = {get(o_14819, NM(103), SITE(8154)), get(o_14819, NM(81), SITE(8155)), get(o_14819, NM(370), SITE(8156))}; invoke(t12540, NM(493), SITE(8157), t12541, uint32_t(3)); }); })) - 30.0)); Value w_14824 = ({ const Value t12542[] = {o_14819}; call(G.halfOf_1700, undefined, t12542, uint32_t(1)); });
if (!truthy(p_14822)) {
{
(void)({ const Value t12543 = out10_14820; ({ const Value t12544[] = {made(SHAPE(153), {get(o_14819, NM(103), SITE(8158)), Value(y_14823), (truthy(g_14821) ? get(g_14821, NM(847), SITE(8159)) : Value(0.0)), Value((num(get(o_14819, NM(85), SITE(8160))) / 2.0)), w_14824})}; invoke(t12543, NM(2), SITE(8161), t12544, uint32_t(1)); }); });
return out10_14820;
}
}
Value mid6_14825 = (less(lengthOf(p_14822, SITE(8167)), Value(1.0), 1) ? Value((({ Value t12547 = ({ Value t12546 = ({ Value t12545 = get(element(p_14822, 0.0), NM(81), SITE(8162)); add(t12545, Value((num(get(element(p_14822, 0.0), NM(85), SITE(8163))) / 2.0))); }); add(t12546, get(element(p_14822, 1.0), NM(81), SITE(8164))); }); (num(t12547) - (num(get(element(p_14822, 1.0), NM(85), SITE(8165))) / 2.0)); }) / 2.0)) : get(element(p_14822, 0.0), NM(81), SITE(8166)));
(void)({ const Value t12548 = p_14822; ({ const Value t12549[] = {Value(function(w897, "", 2, {out10_14820, o_14819, mid6_14825, Value(y_14823), g_14821, w_14824}, 2))}; invoke(t12548, NM(21), SITE(8168), t12549, uint32_t(1)); }); });
return out10_14820;
}
// head2 57100
Value f961(Value K2_15324, Value o_15325, double R6_15326, Value skin4_15327, Value tint4_15328) { Globals& G = *now_; 
const Value t13589 = K2_15324; needObject(t13589); Value c2_15329 = get(t13589, NM(186), SITE(8861)); Value w_15330 = get(t13589, NM(4), SITE(8862)); Value line10_15331 = get(t13589, NM(49), SITE(8863)); Value disc2_15332 = get(t13589, NM(349), SITE(8864)); Value area6_15333 = get(t13589, NM(562), SITE(8865)); Value hair_15334 = ({ const Value t13591 = ({ const Value t13590 = get(o_15325, NM(169), SITE(8866)); truthy(t13590) ? t13590 : tint4_15328; }); ({ const Value t13592[] = {({ const Value t13593 = get(o_15325, NM(283), SITE(8867)); truthy(t13593) ? t13593 : TX(518); })}; call(t13591, undefined, t13592, uint32_t(1)); }); }); Value hc_15335 = ({ const Value t13594[] = {({ const Value t13595 = get(o_15325, NM(469), SITE(8868)); truthy(t13595) ? t13595 : TX(776); })}; call(tint4_15328, undefined, t13594, uint32_t(1)); });
if (truthy(get(o_15325, NM(282), SITE(8869)))) {
{
(void)({ const Value t13596 = hair_15334; set(c2_15329, NM(27), t13596, SITE(8870)); t13596; });
(void)({ const Value t13597 = c2_15329; invoke(t13597, NM(119), SITE(8871), nullptr, uint32_t(0)); });
(void)({ const Value t13598 = c2_15329; ({ const Value t13599[] = {Value(((-R6_15326) * 0.55)), Value(((-R6_15326) * 0.75)), Value((R6_15326 * 0.62)), Value((R6_15326 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13598, NM(324), SITE(8872), t13599, uint32_t(7)); }); });
(void)({ const Value t13600 = c2_15329; invoke(t13600, NM(204), SITE(8873), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(394), SITE(8874)))) {
{
(void)({ const Value t13601 = hair_15334; set(c2_15329, NM(289), t13601, SITE(8875)); t13601; });
(void)({ const double t13602 = (R6_15326 * 0.5); set(c2_15329, NM(290), Value(t13602), SITE(8876)); t13602; });
(void)({ const Value t13603 = c2_15329; invoke(t13603, NM(119), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13604 = c2_15329; ({ const Value t13605[] = {Value(((-R6_15326) * 0.8)), Value((R6_15326 * 0.3))}; invoke(t13604, NM(326), SITE(8878), t13605, uint32_t(2)); }); });
(void)({ const Value t13606 = c2_15329; ({ const Value t13607[] = {Value(((-R6_15326) * 1.9)), Value(0.0), Value(((-R6_15326) * 1.5)), Value(((-R6_15326) * 1.2))}; invoke(t13606, NM(327), SITE(8879), t13607, uint32_t(4)); }); });
(void)({ const Value t13608 = c2_15329; invoke(t13608, NM(291), SITE(8880), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(514), SITE(8881)))) {
{
(void)({ const Value t13609 = hair_15334; set(c2_15329, NM(27), t13609, SITE(8882)); t13609; });
(void)({ const Value t13610 = c2_15329; invoke(t13610, NM(119), SITE(8883), nullptr, uint32_t(0)); });
(void)({ const Value t13611 = c2_15329; ({ const Value t13612[] = {Value(((-R6_15326) * 0.5)), Value(((-R6_15326) * 0.32)), Value((R6_15326 * 0.66)), Value((R6_15326 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13611, NM(324), SITE(8884), t13612, uint32_t(7)); }); });
(void)({ const Value t13613 = c2_15329; invoke(t13613, NM(204), SITE(8885), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(515), SITE(8886)))) {
(void)({ const Value t13614[] = {Value(((-R6_15326) * 0.9)), Value((R6_15326 * 0.7)), Value((R6_15326 * 0.5)), hair_15334, Value(false)}; call(disc2_15332, undefined, t13614, uint32_t(5)); });
}
bool near14_15336 = less(w_15330, Value((1.0 / G.NEAR4_1860)), 0); bool open11_15337 = (((!truthy(get(o_15325, NM(896), SITE(8887))) && !truthy(get(o_15325, NM(897), SITE(8888)))) && !truthy(get(o_15325, NM(898), SITE(8889)))) && !truthy(get(o_15325, NM(899), SITE(8890))));
if ((near14_15336 && open11_15337)) {
{
(void)({ const Value t13615 = c2_15329; invoke(t13615, NM(119), SITE(8891), nullptr, uint32_t(0)); });
(void)({ const Value t13616 = c2_15329; ({ const Value t13617[] = {Value((R6_15326 * 0.9)), Value((R6_15326 * 0.12))}; invoke(t13616, NM(326), SITE(8892), t13617, uint32_t(2)); }); });
(void)({ const Value t13618 = c2_15329; ({ const Value t13619[] = {Value((R6_15326 * 1.12)), Value(((-R6_15326) * 0.1)), Value((R6_15326 * 1.17)), Value(((-R6_15326) * 0.24))}; invoke(t13618, NM(327), SITE(8893), t13619, uint32_t(4)); }); });
(void)({ const Value t13620 = c2_15329; ({ const Value t13621[] = {Value((R6_15326 * 1.1)), Value(((-R6_15326) * 0.36)), Value((R6_15326 * 0.9)), Value(((-R6_15326) * 0.34))}; invoke(t13620, NM(327), SITE(8894), t13621, uint32_t(4)); }); });
(void)({ const Value t13622 = skin4_15327; set(c2_15329, NM(27), t13622, SITE(8895)); t13622; });
(void)({ const Value t13623 = c2_15329; invoke(t13623, NM(204), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13624 = line10_15331; set(c2_15329, NM(289), t13624, SITE(8897)); t13624; });
(void)({ const double t13625 = (0.8 * num(w_15330)); set(c2_15329, NM(290), Value(t13625), SITE(8898)); t13625; });
(void)({ const Value t13626 = c2_15329; invoke(t13626, NM(291), SITE(8899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13627[] = {Value(0.0), Value(0.0), Value(R6_15326), skin4_15327}; call(disc2_15332, undefined, t13627, uint32_t(4)); });
if ((near14_15336 && open11_15337)) {
{
(void)({ const Value t13628 = c2_15329; invoke(t13628, NM(119), SITE(8900), nullptr, uint32_t(0)); });
(void)({ const Value t13629 = c2_15329; ({ const Value t13630[] = {Value((R6_15326 * 0.92)), Value((R6_15326 * 0.02))}; invoke(t13629, NM(326), SITE(8901), t13630, uint32_t(2)); }); });
(void)({ const Value t13631 = c2_15329; ({ const Value t13632[] = {Value((R6_15326 * 0.92)), Value(((-R6_15326) * 0.3))}; invoke(t13631, NM(276), SITE(8902), t13632, uint32_t(2)); }); });
(void)({ const Value t13633 = skin4_15327; set(c2_15329, NM(289), t13633, SITE(8903)); t13633; });
(void)({ const double t13634 = (R6_15326 * 0.16); set(c2_15329, NM(290), Value(t13634), SITE(8904)); t13634; });
(void)({ const Value t13635 = c2_15329; invoke(t13635, NM(291), SITE(8905), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15325, NM(900), SITE(8906)))) {
{
(void)({ const Value t13636 = hair_15334; set(c2_15329, NM(27), t13636, SITE(8907)); t13636; });
(void)({ const Value t13637 = c2_15329; invoke(t13637, NM(119), SITE(8908), nullptr, uint32_t(0)); });
(void)({ const Value t13638 = c2_15329; ({ const Value t13639[] = {Value((-0.01)), Value(0.01), Value((R6_15326 * 1.07)), Value(0.35), ({ Value t13643 = G.PI3_1847; add(t13643, Value((truthy(({ const Value t13642 = ({ const Value t13641 = ({ const Value t13640 = get(o_15325, NM(282), SITE(8909)); truthy(t13640) ? t13640 : get(o_15325, NM(515), SITE(8910)); }); truthy(t13641) ? t13641 : get(o_15325, NM(394), SITE(8911)); }); truthy(t13642) ? t13642 : get(o_15325, NM(514), SITE(8912)); })) ? 0.75 : 0.55))); })}; invoke(t13638, NM(275), SITE(8913), t13639, uint32_t(5)); }); });
(void)({ const Value t13644 = c2_15329; invoke(t13644, NM(204), SITE(8914), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13645 = hair_15334; set(c2_15329, NM(289), t13645, SITE(8915)); t13645; });
(void)({ const double t13646 = (R6_15326 * 0.3); set(c2_15329, NM(290), Value(t13646), SITE(8916)); t13646; });
(void)({ const Value t13647 = c2_15329; invoke(t13647, NM(119), SITE(8917), nullptr, uint32_t(0)); });
(void)({ const Value t13648 = c2_15329; ({ const Value t13649[] = {Value(0.0), Value(0.0), Value((R6_15326 * 0.92)), Value((num(G.PI3_1847) * 0.8)), Value((num(G.PI3_1847) * 1.2))}; invoke(t13648, NM(275), SITE(8918), t13649, uint32_t(5)); }); });
(void)({ const Value t13650 = c2_15329; invoke(t13650, NM(291), SITE(8919), nullptr, uint32_t(0)); });
}
}
if ((near14_15336 && open11_15337)) {
{
double y_15339 = (truthy(get(o_15325, NM(297), SITE(8920))) ? (-0.13) : 0.06); Value dark5_15340 = TX(784); bool shut3_15341 = (Jmod(num(add(get(K2_15324, NM(502), SITE(8921)), Value((R6_15326 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15325, NM(282), SITE(8922))) && !truthy(get(o_15325, NM(514), SITE(8923)))) && !equal(get(o_15325, NM(297), SITE(8924)), Value(8.0)))) {
{
(void)({ const Value t13651 = c2_15329; invoke(t13651, NM(119), SITE(8925), nullptr, uint32_t(0)); });
(void)({ const Value t13652 = c2_15329; ({ const Value t13653[] = {Value(((-R6_15326) * 0.1)), Value(((-R6_15326) * 0.2)), Value((R6_15326 * 0.14)), Value((R6_15326 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1841)}; invoke(t13652, NM(324), SITE(8926), t13653, uint32_t(7)); }); });
(void)({ const Value t13654 = skin4_15327; set(c2_15329, NM(27), t13654, SITE(8927)); t13654; });
(void)({ const Value t13655 = c2_15329; invoke(t13655, NM(204), SITE(8928), nullptr, uint32_t(0)); });
(void)({ const Value t13656 = line10_15331; set(c2_15329, NM(289), t13656, SITE(8929)); t13656; });
(void)({ const double t13657 = (0.8 * num(w_15330)); set(c2_15329, NM(290), Value(t13657), SITE(8930)); t13657; });
(void)({ const Value t13658 = c2_15329; invoke(t13658, NM(291), SITE(8931), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15325, NM(286), SITE(8932)))) {
{
if (!shut3_15341) {
{
(void)({ const Value t13659 = c2_15329; invoke(t13659, NM(119), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13660 = c2_15329; ({ const Value t13661[] = {Value((R6_15326 * 0.64)), Value((R6_15326 * y_15339)), Value((R6_15326 * 0.13)), Value((R6_15326 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13660, NM(324), SITE(8934), t13661, uint32_t(7)); }); });
(void)({ const Value t13663 = ({ const Value t13662[] = {TX(785)}; call(tint4_15328, undefined, t13662, uint32_t(1)); }); set(c2_15329, NM(27), t13663, SITE(8935)); t13663; });
(void)({ const Value t13664 = c2_15329; invoke(t13664, NM(204), SITE(8936), nullptr, uint32_t(0)); });
(void)({ const Value t13665 = c2_15329; invoke(t13665, NM(119), SITE(8937), nullptr, uint32_t(0)); });
(void)({ const Value t13666 = c2_15329; ({ const Value t13667[] = {Value((R6_15326 * 0.69)), Value((R6_15326 * y_15339)), Value((R6_15326 * 0.07)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13666, NM(275), SITE(8938), t13667, uint32_t(5)); }); });
(void)({ const Value t13668 = TX(786); set(c2_15329, NM(27), t13668, SITE(8939)); t13668; });
(void)({ const Value t13669 = c2_15329; invoke(t13669, NM(204), SITE(8940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13670 = c2_15329; invoke(t13670, NM(119), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13671 = c2_15329; ({ const Value t13672[] = {Value((R6_15326 * 0.5)), Value((R6_15326 * (y_15339 + (shut3_15341 ? 0.0 : 0.09))))}; invoke(t13671, NM(326), SITE(8942), t13672, uint32_t(2)); }); });
(void)({ const Value t13673 = c2_15329; ({ const Value t13674[] = {Value((R6_15326 * 0.64)), Value((R6_15326 * (y_15339 + (shut3_15341 ? (-0.03) : 0.13)))), Value((R6_15326 * 0.8)), Value((R6_15326 * (y_15339 + (shut3_15341 ? 0.0 : 0.06))))}; invoke(t13673, NM(327), SITE(8943), t13674, uint32_t(4)); }); });
(void)({ const Value t13675 = dark5_15340; set(c2_15329, NM(289), t13675, SITE(8944)); t13675; });
(void)({ const double t13676 = (R6_15326 * 0.045); set(c2_15329, NM(290), Value(t13676), SITE(8945)); t13676; });
(void)({ const Value t13677 = c2_15329; invoke(t13677, NM(291), SITE(8946), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_15329; invoke(t13678, NM(119), SITE(8947), nullptr, uint32_t(0)); });
(void)({ const Value t13679 = c2_15329; ({ const Value t13680[] = {Value((R6_15326 * 0.46)), Value((R6_15326 * (y_15339 + 0.24)))}; invoke(t13679, NM(326), SITE(8948), t13680, uint32_t(2)); }); });
(void)({ const Value t13681 = c2_15329; ({ const Value t13682[] = {Value((R6_15326 * 0.64)), Value((R6_15326 * (y_15339 + 0.33))), Value((R6_15326 * 0.84)), Value((R6_15326 * (y_15339 + 0.24)))}; invoke(t13681, NM(327), SITE(8949), t13682, uint32_t(4)); }); });
(void)({ const Value t13683 = hair_15334; set(c2_15329, NM(289), t13683, SITE(8950)); t13683; });
(void)({ const double t13684 = (R6_15326 * 0.08); set(c2_15329, NM(290), Value(t13684), SITE(8951)); t13684; });
(void)({ const Value t13685 = c2_15329; invoke(t13685, NM(291), SITE(8952), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15325, NM(506), SITE(8953)))) {
{
(void)({ const Value t13686 = c2_15329; invoke(t13686, NM(119), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13687 = c2_15329; ({ const Value t13688[] = {Value((R6_15326 * 0.56)), Value(((-R6_15326) * 0.55))}; invoke(t13687, NM(326), SITE(8955), t13688, uint32_t(2)); }); });
(void)({ const Value t13689 = c2_15329; ({ const Value t13690[] = {Value((R6_15326 * 0.7)), Value(((-R6_15326) * 0.59)), Value((R6_15326 * 0.82)), Value(((-R6_15326) * 0.53))}; invoke(t13689, NM(327), SITE(8956), t13690, uint32_t(4)); }); });
(void)({ const Value t13691 = dark5_15340; set(c2_15329, NM(289), t13691, SITE(8957)); t13691; });
(void)({ const double t13692 = (R6_15326 * 0.055); set(c2_15329, NM(290), Value(t13692), SITE(8958)); t13692; });
(void)({ const Value t13693 = c2_15329; invoke(t13693, NM(291), SITE(8959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15325, NM(506), SITE(8960)))) {
{
(void)({ const Value t13694 = hair_15334; set(c2_15329, NM(27), t13694, SITE(8961)); t13694; });
(void)({ const Value t13695 = c2_15329; invoke(t13695, NM(119), SITE(8962), nullptr, uint32_t(0)); });
(void)({ const Value t13696 = c2_15329; ({ const Value t13697[] = {Value((R6_15326 * 0.1)), Value(((-R6_15326) * 0.1)), Value((R6_15326 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13696, NM(275), SITE(8963), t13697, uint32_t(5)); }); });
(void)({ const Value t13698 = c2_15329; invoke(t13698, NM(204), SITE(8964), nullptr, uint32_t(0)); });
if (less(get(o_15325, NM(506), SITE(8965)), Value(1.0), 1)) {
(void)({ const Value t13699[] = {listed({listed({Value((R6_15326 * 0.9)), Value(((-R6_15326) * 0.4))}), listed({Value((R6_15326 * 0.5)), Value(((-R6_15326) * 2.4))}), listed({Value(((-R6_15326) * 0.1)), Value(((-R6_15326) * 0.9))})}), hair_15334, Value(false)}; call(area6_15333, undefined, t13699, uint32_t(3)); });
}
}
}
if (truthy(get(o_15325, NM(286), SITE(8966)))) {
{
(void)({ const Value t13700 = TX(787); set(c2_15329, NM(289), t13700, SITE(8967)); t13700; });
(void)({ const double t13701 = (R6_15326 * 0.34); set(c2_15329, NM(290), Value(t13701), SITE(8968)); t13701; });
(void)({ const Value t13702 = c2_15329; invoke(t13702, NM(119), SITE(8969), nullptr, uint32_t(0)); });
(void)({ const Value t13703 = c2_15329; ({ const Value t13704[] = {Value((R6_15326 * 0.25)), Value((R6_15326 * 0.18))}; invoke(t13703, NM(326), SITE(8970), t13704, uint32_t(2)); }); });
(void)({ const Value t13705 = c2_15329; ({ const Value t13706[] = {Value((R6_15326 * 0.95)), Value((R6_15326 * 0.18))}; invoke(t13705, NM(276), SITE(8971), t13706, uint32_t(2)); }); });
(void)({ const Value t13707 = c2_15329; invoke(t13707, NM(291), SITE(8972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(901), SITE(8973)))) {
{
(void)({ const Value t13708 = hair_15334; set(c2_15329, NM(289), t13708, SITE(8974)); t13708; });
(void)({ const double t13709 = (R6_15326 * 0.3); set(c2_15329, NM(290), Value(t13709), SITE(8975)); t13709; });
(void)({ const Value t13710 = c2_15329; invoke(t13710, NM(119), SITE(8976), nullptr, uint32_t(0)); });
(void)({ const Value t13711 = c2_15329; ({ const Value t13712[] = {Value((R6_15326 * 0.5)), Value(((-R6_15326) * 0.35))}; invoke(t13711, NM(326), SITE(8977), t13712, uint32_t(2)); }); });
(void)({ const Value t13713 = c2_15329; ({ const Value t13714[] = {Value((R6_15326 * 1.05)), Value(((-R6_15326) * 0.42))}; invoke(t13713, NM(276), SITE(8978), t13714, uint32_t(2)); }); });
(void)({ const Value t13715 = c2_15329; invoke(t13715, NM(291), SITE(8979), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(897), SITE(8980)))) {
{
(void)({ const Value t13717 = ({ const Value t13716[] = {TX(788)}; call(tint4_15328, undefined, t13716, uint32_t(1)); }); set(c2_15329, NM(27), t13717, SITE(8981)); t13717; });
(void)({ const Value t13718 = line10_15331; set(c2_15329, NM(289), t13718, SITE(8982)); t13718; });
(void)({ const double t13719 = (0.7 * num(w_15330)); set(c2_15329, NM(290), Value(t13719), SITE(8983)); t13719; });
(void)({ const Value t13720 = c2_15329; invoke(t13720, NM(119), SITE(8984), nullptr, uint32_t(0)); });
(void)({ const Value t13721 = c2_15329; ({ const Value t13722[] = {Value(((-R6_15326) * 0.2)), Value((R6_15326 * 1.2))}; invoke(t13721, NM(326), SITE(8985), t13722, uint32_t(2)); }); });
(void)({ const Value t13723 = c2_15329; ({ const Value t13724[] = {Value((R6_15326 * 0.9)), Value((R6_15326 * 1.05))}; invoke(t13723, NM(276), SITE(8986), t13724, uint32_t(2)); }); });
(void)({ const Value t13725 = c2_15329; ({ const Value t13726[] = {Value((R6_15326 * 1.35)), Value(((-R6_15326) * 0.2))}; invoke(t13725, NM(276), SITE(8987), t13726, uint32_t(2)); }); });
(void)({ const Value t13727 = c2_15329; ({ const Value t13728[] = {Value((R6_15326 * 0.8)), Value(((-R6_15326) * 1.45))}; invoke(t13727, NM(276), SITE(8988), t13728, uint32_t(2)); }); });
(void)({ const Value t13729 = c2_15329; ({ const Value t13730[] = {Value(((-R6_15326) * 0.1)), Value(((-R6_15326) * 0.8))}; invoke(t13729, NM(276), SITE(8989), t13730, uint32_t(2)); }); });
(void)({ const Value t13731 = c2_15329; invoke(t13731, NM(277), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13732 = c2_15329; invoke(t13732, NM(204), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13733 = c2_15329; invoke(t13733, NM(291), SITE(8992), nullptr, uint32_t(0)); });
(void)({ const Value t13734 = TX(789); set(c2_15329, NM(27), t13734, SITE(8993)); t13734; });
(void)({ const Value t13735 = c2_15329; ({ const Value t13736[] = {Value((R6_15326 * 0.82)), Value((R6_15326 * 0.05)), Value((R6_15326 * 0.36)), Value((R6_15326 * 0.5))}; invoke(t13735, NM(46), SITE(8994), t13736, uint32_t(4)); }); });
}
}
if (truthy(get(o_15325, NM(899), SITE(8995)))) {
{
(void)({ const Value t13737[] = {listed({listed({Value((R6_15326 * 0.55)), Value((R6_15326 * 0.12))}), listed({Value((R6_15326 * 1.12)), Value(((-R6_15326) * 0.1))}), listed({Value((R6_15326 * 1.2)), Value(((-R6_15326) * 0.42))}), listed({Value((R6_15326 * 0.5)), Value(((-R6_15326) * 0.82))})}), ({ const Value t13738[] = {TX(790)}; call(tint4_15328, undefined, t13738, uint32_t(1)); })}; call(area6_15333, undefined, t13737, uint32_t(2)); });
(void)({ const Value t13740 = ({ const Value t13739[] = {TX(791)}; call(tint4_15328, undefined, t13739, uint32_t(1)); }); set(c2_15329, NM(289), t13740, SITE(8996)); t13740; });
(void)({ const double t13741 = (0.8 * num(w_15330)); set(c2_15329, NM(290), Value(t13741), SITE(8997)); t13741; });
(void)({ const Value t13742 = c2_15329; invoke(t13742, NM(119), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13743 = c2_15329; ({ const Value t13744[] = {Value((R6_15326 * 0.5)), Value(((-R6_15326) * 0.3))}; invoke(t13743, NM(326), SITE(8999), t13744, uint32_t(2)); }); });
(void)({ const Value t13745 = c2_15329; ({ const Value t13746[] = {Value(((-R6_15326) * 0.85)), Value((R6_15326 * 0.1))}; invoke(t13745, NM(276), SITE(9000), t13746, uint32_t(2)); }); });
(void)({ const Value t13747 = c2_15329; invoke(t13747, NM(291), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15325, NM(898), SITE(9002)))) {
{
(void)({ const Value t13748[] = {listed({listed({Value((R6_15326 * 0.5)), Value((R6_15326 * 0.1))}), listed({Value((R6_15326 * 1.05)), Value((R6_15326 * 0.02))}), listed({Value((R6_15326 * 1.25)), Value(((-R6_15326) * 0.5))}), listed({Value((R6_15326 * 0.4)), Value(((-R6_15326) * 0.9))})}), ({ const Value t13749[] = {TX(792)}; call(tint4_15328, undefined, t13749, uint32_t(1)); })}; call(area6_15333, undefined, t13748, uint32_t(2)); });
(void)({ const Value t13750[] = {Value((R6_15326 * 0.72)), Value(((-R6_15326) * 0.5)), Value((R6_15326 * 0.36)), ({ const Value t13751[] = {TX(793)}; call(tint4_15328, undefined, t13751, uint32_t(1)); })}; call(disc2_15332, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13752[] = {Value((R6_15326 * 0.72)), Value(((-R6_15326) * 0.5)), Value((R6_15326 * 0.17)), ({ const Value t13753[] = {TX(794)}; call(tint4_15328, undefined, t13753, uint32_t(1)); }), Value(false)}; call(disc2_15332, undefined, t13752, uint32_t(5)); });
}
}
if (truthy(get(o_15325, NM(896), SITE(9003)))) {
{
(void)({ const Value t13754 = TX(795); set(c2_15329, NM(27), t13754, SITE(9004)); t13754; });
(void)({ const Value t13755 = c2_15329; invoke(t13755, NM(119), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13756 = c2_15329; ({ const Value t13757[] = {Value(0.0), Value(0.0), Value((R6_15326 * 1.1)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13756, NM(275), SITE(9006), t13757, uint32_t(5)); }); });
(void)({ const Value t13758 = c2_15329; invoke(t13758, NM(204), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13759 = skin4_15327; set(c2_15329, NM(27), t13759, SITE(9008)); t13759; });
(void)({ const Value t13760 = c2_15329; ({ const Value t13761[] = {Value((R6_15326 * 0.3)), Value((R6_15326 * 0.05)), Value((R6_15326 * 0.8)), Value((R6_15326 * 0.35))}; invoke(t13760, NM(46), SITE(9009), t13761, uint32_t(4)); }); });
}
}
if (truthy(get(o_15325, NM(902), SITE(9010)))) {
{
bool u_15342 = less(get(o_15325, NM(902), SITE(9011)), Value(1.0), 1);
(void)({ const Value t13762 = TX(796); set(c2_15329, NM(289), t13762, SITE(9012)); t13762; });
(void)({ const Value t13764 = ({ const Value t13763[] = {Value((R6_15326 * 0.22)), Value((1.1 * num(w_15330)))}; call(G.max3_1845, undefined, t13763, uint32_t(2)); }); set(c2_15329, NM(290), t13764, SITE(9013)); t13764; });
(void)({ const Value t13765 = c2_15329; invoke(t13765, NM(119), SITE(9014), nullptr, uint32_t(0)); });
if (u_15342) {
(void)({ const Value t13766 = c2_15329; ({ const Value t13767[] = {Value(0.0), Value(0.0), Value((R6_15326 * 1.14)), Value(0.25), Value((num(G.PI3_1847) * 0.97))}; invoke(t13766, NM(275), SITE(9015), t13767, uint32_t(5)); }); });
} else {
(void)({ const Value t13768 = c2_15329; ({ const Value t13769[] = {Value((R6_15326 * 0.05)), Value(((-R6_15326) * 1.35)), Value((R6_15326 * 0.75)), Value((num(G.PI3_1847) * 0.95)), Value((G.TAU16_1841 * 0.99))}; invoke(t13768, NM(275), SITE(9016), t13769, uint32_t(5)); }); });
}
(void)({ const Value t13770 = c2_15329; invoke(t13770, NM(291), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13771[] = {Value((u_15342 ? ((-R6_15326) * 0.22) : ((-R6_15326) * 0.55))), Value((u_15342 ? ((-R6_15326) * 0.06) : ((-R6_15326) * 1.45))), Value((R6_15326 * 0.36)), TX(796)}; call(disc2_15332, undefined, t13771, uint32_t(4)); });
}
}
Value H7_15338 = get(o_15325, NM(297), SITE(9018));
if (!truthy(H7_15338)) {
return undefined;
}
(void)({ const Value t13772 = hc_15335; set(c2_15329, NM(27), t13772, SITE(9019)); t13772; });
(void)({ const Value t13773 = line10_15331; set(c2_15329, NM(289), t13773, SITE(9020)); t13773; });
(void)({ const double t13774 = (0.7 * num(w_15330)); set(c2_15329, NM(290), Value(t13774), SITE(9021)); t13774; });
(void)({ const Value t13775 = c2_15329; invoke(t13775, NM(119), SITE(9022), nullptr, uint32_t(0)); });
if ((equal(H7_15338, Value(5.0)) || equal(H7_15338, Value(9.0)))) {
{
double W9_15343 = (equal(H7_15338, Value(9.0)) ? 3.1 : 2.05); double T6_15344 = (equal(H7_15338, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13776 = c2_15329; ({ const Value t13777[] = {Value(((-R6_15326) * W9_15343)), Value((R6_15326 * 0.75))}; invoke(t13776, NM(326), SITE(9023), t13777, uint32_t(2)); }); });
(void)({ const Value t13778 = c2_15329; ({ const Value t13779[] = {Value(((-R6_15326) * 1.2)), Value((R6_15326 * 0.35)), Value(0.0), Value((R6_15326 * 0.4))}; invoke(t13778, NM(327), SITE(9024), t13779, uint32_t(4)); }); });
(void)({ const Value t13780 = c2_15329; ({ const Value t13781[] = {Value((R6_15326 * 1.2)), Value((R6_15326 * 0.35)), Value((R6_15326 * W9_15343)), Value((R6_15326 * 0.75))}; invoke(t13780, NM(327), SITE(9025), t13781, uint32_t(4)); }); });
(void)({ const Value t13782 = c2_15329; ({ const Value t13783[] = {Value((R6_15326 * 1.2)), Value((R6_15326 * 0.7)), Value((R6_15326 * 0.8)), Value((R6_15326 * 0.75))}; invoke(t13782, NM(327), SITE(9026), t13783, uint32_t(4)); }); });
(void)({ const Value t13784 = c2_15329; ({ const Value t13785[] = {Value((R6_15326 * 0.55)), Value((R6_15326 * T6_15344))}; invoke(t13784, NM(276), SITE(9027), t13785, uint32_t(2)); }); });
(void)({ const Value t13786 = c2_15329; ({ const Value t13787[] = {Value(0.0), Value((R6_15326 * (T6_15344 - 0.25))), Value(((-R6_15326) * 0.55)), Value((R6_15326 * T6_15344))}; invoke(t13786, NM(327), SITE(9028), t13787, uint32_t(4)); }); });
(void)({ const Value t13788 = c2_15329; ({ const Value t13789[] = {Value(((-R6_15326) * 0.8)), Value((R6_15326 * 0.75))}; invoke(t13788, NM(276), SITE(9029), t13789, uint32_t(2)); }); });
(void)({ const Value t13790 = c2_15329; invoke(t13790, NM(277), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15338, Value(6.0))) {
{
(void)({ const Value t13791 = c2_15329; ({ const Value t13792[] = {Value(((-R6_15326) * 2.0)), Value((R6_15326 * 0.2))}; invoke(t13791, NM(326), SITE(9031), t13792, uint32_t(2)); }); });
(void)({ const Value t13793 = c2_15329; ({ const Value t13794[] = {Value(0.0), Value((R6_15326 * 1.75))}; invoke(t13793, NM(276), SITE(9032), t13794, uint32_t(2)); }); });
(void)({ const Value t13795 = c2_15329; ({ const Value t13796[] = {Value((R6_15326 * 2.0)), Value((R6_15326 * 0.2))}; invoke(t13795, NM(276), SITE(9033), t13796, uint32_t(2)); }); });
(void)({ const Value t13797 = c2_15329; invoke(t13797, NM(277), SITE(9034), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15338, Value(7.0))) {
{
(void)({ const Value t13798 = c2_15329; ({ const Value t13799[] = {Value(0.0), Value((R6_15326 * 0.7)), Value((R6_15326 * 1.25)), Value((R6_15326 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13798, NM(324), SITE(9035), t13799, uint32_t(7)); }); });
}
} else {
if (equal(H7_15338, Value(8.0))) {
{
(void)({ const Value t13800 = c2_15329; ({ const Value t13801[] = {Value((-0.01)), Value(0.01), Value((R6_15326 * 1.13)), Value(0.3), add(G.PI3_1847, Value(1.1))}; invoke(t13800, NM(275), SITE(9036), t13801, uint32_t(5)); }); });
(void)({ const Value t13802 = c2_15329; ({ const Value t13803[] = {Value(((-R6_15326) * 0.9)), Value(((-R6_15326) * 1.5))}; invoke(t13802, NM(276), SITE(9037), t13803, uint32_t(2)); }); });
(void)({ const Value t13804 = c2_15329; invoke(t13804, NM(277), SITE(9038), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15338, Value(4.0))) {
{
(void)({ const Value t13805 = c2_15329; ({ const Value t13806[] = {Value(0.0), Value((R6_15326 * 0.1)), Value((R6_15326 * 1.25)), Value((-0.35)), add(G.PI3_1847, Value(0.3))}; invoke(t13805, NM(275), SITE(9039), t13806, uint32_t(5)); }); });
(void)({ const Value t13807 = c2_15329; invoke(t13807, NM(277), SITE(9040), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t13808 = c2_15329; ({ const Value t13809[] = {Value(0.0), Value(0.02), Value((R6_15326 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13808, NM(275), SITE(9041), t13809, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t13810 = c2_15329; invoke(t13810, NM(204), SITE(9042), nullptr, uint32_t(0)); });
if (equal(H7_15338, Value(2.0))) {
(void)({ const Value t13811 = c2_15329; ({ const Value t13812[] = {Value(((-R6_15326) * 1.8)), Value(0.02), Value((R6_15326 * 3.6)), Value(0.035)}; invoke(t13811, NM(46), SITE(9043), t13812, uint32_t(4)); }); });
}
if (equal(H7_15338, Value(1.0))) {
(void)({ const Value t13813 = c2_15329; ({ const Value t13814[] = {Value(0.0), Value(0.02), Value((R6_15326 * 1.8)), Value(0.03)}; invoke(t13813, NM(46), SITE(9044), t13814, uint32_t(4)); }); });
}
if (equal(H7_15338, Value(3.0))) {
{
(void)({ const Value t13815 = c2_15329; invoke(t13815, NM(119), SITE(9045), nullptr, uint32_t(0)); });
(void)({ const Value t13816 = c2_15329; ({ const Value t13817[] = {Value(0.0), Value((R6_15326 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1841)}; invoke(t13816, NM(275), SITE(9046), t13817, uint32_t(5)); }); });
(void)({ const Value t13818 = c2_15329; invoke(t13818, NM(204), SITE(9047), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15338, Value(3.0), 1) && less(w_15330, Value(0.12), 0))) {
(void)({ const Value t13819 = c2_15329; invoke(t13819, NM(291), SITE(9048), nullptr, uint32_t(0)); });
}
if ((near14_15336 && equal(H7_15338, Value(3.0)))) {
{
(void)({ const Value t13820 = c2_15329; invoke(t13820, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13821 = c2_15329; ({ const Value t13822[] = {Value(0.0), Value(0.02), Value((R6_15326 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13821, NM(275), SITE(9050), t13822, uint32_t(5)); }); });
(void)({ const Value t13823 = c2_15329; invoke(t13823, NM(277), SITE(9051), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_15329; invoke(t13824, NM(291), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13825 = c2_15329; ({ const Value t13826[] = {Value(((-R6_15326) * 1.14)), Value(((-R6_15326) * 0.06)), Value((R6_15326 * 2.28)), Value((R6_15326 * 0.34))}; invoke(t13825, NM(46), SITE(9053), t13826, uint32_t(4)); }); });
(void)({ const Value t13827 = c2_15329; ({ const Value t13828[] = {Value(((-R6_15326) * 1.14)), Value(((-R6_15326) * 0.06)), Value((R6_15326 * 2.28)), Value((R6_15326 * 0.34))}; invoke(t13827, NM(637), SITE(9054), t13828, uint32_t(4)); }); });
}
}
return undefined;
}
// cup 57378
Value w972(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value o_15359 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4];   
return ({ double t13896 = (num(x_15361) - 0.03); double t13897 = (num(y_15362) - 0.03); f963(Value(t13896), Value(t13897), 0.075, 0.11, ({ const Value t13894[] = {({ const Value t13895 = get(o_15359, NM(512), SITE(9090)); truthy(t13895) ? t13895 : TX(801); })}; call(tint4_15353, undefined, t13894, uint32_t(1)); }), undefined, area6_15356); });
}
// cig 57423
Value w983(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value time_15360 = c.fn->held_()[4]; const Value disc2_15357 = c.fn->held_()[5]; const Value line10_15354 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ Value t13959 = listed({listed({x_15361, add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.07)), add(y_15362, Value(0.03))})}); f964(t13959, 0.018, ({ const Value t13958[] = {TX(816)}; call(tint4_15353, undefined, t13958, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t13960 = c2_15350; invoke(t13960, NM(35), SITE(9112), nullptr, uint32_t(0)); });
{ double i_15394 = 0.0;
for (; (i_15394 < 4.0); (i_15394 = (i_15394 + 1.0))) {
{
Value u_15395 = f417(time_15360, 0.3, i_15394, Value(4.0), undefined);
(void)({ const double t13962 = (0.22 * (1.0 - num(u_15395))); set(c2_15350, NM(30), Value(t13962), SITE(9113)); t13962; });
(void)({ const Value t13963[] = {({ Value t13966 = add(x_15361, Value(0.08)); add(t13966, Value((0.08 * num(({ const Value t13964[] = {Value(({ double t13965 = (num(u_15395) * 5.0); (t13965 + i_15394); }))}; call(G.sin3_1842, undefined, t13964, uint32_t(1)); }))))); }), ({ Value t13967 = add(y_15362, Value(0.05)); add(t13967, Value((num(u_15395) * 0.6))); }), Value((0.03 + (0.07 * num(u_15395)))), ({ const Value t13968[] = {TX(817)}; call(tint4_15353, undefined, t13968, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t13963, uint32_t(5)); });
}
} }
(void)({ const Value t13969 = c2_15350; invoke(t13969, NM(40), SITE(9114), nullptr, uint32_t(0)); });
return undefined;
}
// face3 59997
Value f1130(Value c2_16102, Value K2_16103, Value q2_16104, Value skin4_16105, Value base11_16106) { Globals& G = *now_; 
double e_16107 = (truthy(get(q2_16104, NM(1006), SITE(10787))) ? 0.024 : 0.032);
(void)({ const Value t17026 = c2_16102; invoke(t17026, NM(119), SITE(10788), nullptr, uint32_t(0)); });
for (Walk t17027(listed({Value((-1.0)), Value(1.0)})); t17027.next();) { Value s2_16108 = t17027.now();
{
(void)({ const Value t17028 = c2_16102; ({ const Value t17029[] = {Value(((num(s2_16108) * (truthy(get(q2_16104, NM(1006), SITE(10789))) ? 0.078 : 0.082)) + e_16107)), Value(0.085)}; invoke(t17028, NM(326), SITE(10790), t17029, uint32_t(2)); }); });
(void)({ const Value t17030 = c2_16102; ({ const Value t17031[] = {Value((num(s2_16108) * (truthy(get(q2_16104, NM(1006), SITE(10791))) ? 0.078 : 0.082))), Value(0.085), Value((e_16107 * 0.8)), Value(e_16107), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17030, NM(324), SITE(10792), t17031, uint32_t(7)); }); });
}
}
(void)({ const Value t17032 = K2_16103; invoke(t17032, NM(48), SITE(10793), nullptr, uint32_t(0)); });
(void)({ const Value t17033 = K2_16103; ({ const Value t17034[] = {(truthy(get(q2_16104, NM(1006), SITE(10794))) ? ({ const Value t17035[] = {base11_16106, TX(1036), Value(0.25)}; call(G.blend3_1878, undefined, t17035, uint32_t(3)); }) : ({ const Value t17036[] = {skin4_16105, base11_16106, Value(0.25)}; call(G.blend3_1878, undefined, t17036, uint32_t(3)); }))}; invoke(t17033, NM(204), SITE(10795), t17034, uint32_t(1)); }); });
if (truthy(get(q2_16104, NM(1006), SITE(10796)))) {
{
(void)({ const Value t17037 = c2_16102; invoke(t17037, NM(119), SITE(10797), nullptr, uint32_t(0)); });
double n3_16109 = 22.0;
{ double i_16110 = 0.0;
for (; (i_16110 <= n3_16109); (i_16110 = (i_16110 + 1.0))) {
{
double a2_16111 = ({ double t17039 = (i_16110 / n3_16109); (t17039 * G.TAU18_1915); }); double k_16112 = (truthy(double(i32(i_16110) & i32(1.0))) ? 1.1 : 0.97); double low9_16113 = (less(({ const Value t17040[] = {Value(a2_16111)}; call(G.sin5_1916, undefined, t17040, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17041 = c2_16102; const Value t17042 = element(t17041, (truthy(i_16110) ? TX(257) : TX(258))); ({ const Value t17043[] = {Value(((num(({ const Value t17044[] = {Value(a2_16111)}; call(G.cos4_1917, undefined, t17044, uint32_t(1)); })) * 0.096) * k_16112)), Value((0.072 + (((num(({ const Value t17045[] = {Value(a2_16111)}; call(G.sin5_1916, undefined, t17045, uint32_t(1)); })) * 0.1) * k_16112) * low9_16113)))}; call(t17042, t17041, t17043, uint32_t(2)); }); });
}
} }
(void)({ const Value t17046 = c2_16102; invoke(t17046, NM(277), SITE(10798), nullptr, uint32_t(0)); });
(void)({ const Value t17047 = K2_16103; invoke(t17047, NM(48), SITE(10799), nullptr, uint32_t(0)); });
(void)({ const Value t17048 = K2_16103; ({ const Value t17049[] = {({ const Value t17050[] = {base11_16106, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t17050, uint32_t(3)); })}; invoke(t17048, NM(204), SITE(10800), t17049, uint32_t(1)); }); });
}
}
(void)({ const Value t17051 = c2_16102; invoke(t17051, NM(119), SITE(10801), nullptr, uint32_t(0)); });
(void)({ const Value t17052 = c2_16102; ({ const Value t17053[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1915)}; invoke(t17052, NM(324), SITE(10802), t17053, uint32_t(7)); }); });
if (!truthy(get(q2_16104, NM(1006), SITE(10803)))) {
(void)({ const Value t17054 = K2_16103; invoke(t17054, NM(48), SITE(10804), nullptr, uint32_t(0)); });
}
(void)({ const Value t17055 = K2_16103; ({ const Value t17056[] = {base11_16106}; invoke(t17055, NM(204), SITE(10805), t17056, uint32_t(1)); }); });
(void)({ const Value t17057 = c2_16102; invoke(t17057, NM(119), SITE(10806), nullptr, uint32_t(0)); });
(void)({ const Value t17058[] = {c2_16102, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_1925, undefined, t17058, uint32_t(2)); });
(void)({ const Value t17059 = K2_16103; ({ const Value t17060[] = {skin4_16105}; invoke(t17059, NM(204), SITE(10807), t17060, uint32_t(1)); }); });
(void)({ const Value t17061 = c2_16102; invoke(t17061, NM(119), SITE(10808), nullptr, uint32_t(0)); });
(void)({ const Value t17062 = c2_16102; ({ const Value t17063[] = {Value((-0.05)), Value(0.12)}; invoke(t17062, NM(326), SITE(10809), t17063, uint32_t(2)); }); });
(void)({ const Value t17064 = c2_16102; ({ const Value t17065[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17064, NM(327), SITE(10810), t17065, uint32_t(4)); }); });
(void)({ const Value t17066 = c2_16102; ({ const Value t17067[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17066, NM(327), SITE(10811), t17067, uint32_t(4)); }); });
(void)({ const Value t17068 = K2_16103; ({ const Value t17069[] = {({ const Value t17070[] = {base11_16106, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17070, uint32_t(3)); }), Value(0.011)}; invoke(t17068, NM(451), SITE(10812), t17069, uint32_t(2)); }); });
for (Walk t17071(listed({Value((-1.0)), Value(1.0)})); t17071.next();) { Value s2_16114 = t17071.now();
(void)({ const Value t17072 = K2_16103; ({ const Value t17073[] = {Value((num(s2_16114) * 0.027)), Value(0.096), Value(0.0105), TX(1025)}; invoke(t17072, NM(287), SITE(10813), t17073, uint32_t(4)); }); });
}
if (truthy(get(K2_16103, NM(450), SITE(10814)))) {
{
(void)({ const Value t17074 = c2_16102; invoke(t17074, NM(119), SITE(10815), nullptr, uint32_t(0)); });
(void)({ const Value t17075 = c2_16102; ({ const Value t17076[] = {Value((-0.008)), Value(0.05)}; invoke(t17075, NM(326), SITE(10816), t17076, uint32_t(2)); }); });
(void)({ const Value t17077 = c2_16102; ({ const Value t17078[] = {Value((-0.004)), Value(0.044)}; invoke(t17077, NM(276), SITE(10817), t17078, uint32_t(2)); }); });
(void)({ const Value t17079 = c2_16102; ({ const Value t17080[] = {Value(0.008), Value(0.05)}; invoke(t17079, NM(326), SITE(10818), t17080, uint32_t(2)); }); });
(void)({ const Value t17081 = c2_16102; ({ const Value t17082[] = {Value(0.004), Value(0.044)}; invoke(t17081, NM(276), SITE(10819), t17082, uint32_t(2)); }); });
(void)({ const Value t17083 = K2_16103; ({ const Value t17084[] = {TX(1026), Value(0.006)}; invoke(t17083, NM(451), SITE(10820), t17084, uint32_t(2)); }); });
(void)({ const Value t17085 = c2_16102; invoke(t17085, NM(119), SITE(10821), nullptr, uint32_t(0)); });
(void)({ const Value t17086 = c2_16102; ({ const Value t17087[] = {Value((-0.024)), Value(0.024)}; invoke(t17086, NM(326), SITE(10822), t17087, uint32_t(2)); }); });
(void)({ const Value t17088 = c2_16102; ({ const Value t17089[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17088, NM(327), SITE(10823), t17089, uint32_t(4)); }); });
(void)({ const Value t17090 = K2_16103; ({ const Value t17091[] = {TX(1027), Value(0.0055)}; invoke(t17090, NM(451), SITE(10824), t17091, uint32_t(2)); }); });
}
}
return undefined;
}
// function 60782
Value w1152(const Call& c) { (void)c;   Box* day17_16371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16372 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16369 = c.fn->held_()[2]; const bool dry6_16370 = truthy(c.fn->held_()[3]);  Value d_16373 = c[0]; 
if ((!equal(d_16373, day17_16371->v) || !truthy(was_16372->v))) {
{
(void)(day17_16371->v = d_16373);
(void)(was_16372->v = f1150(({ const Value t17903[] = {d_16373}; call(q2_16369, undefined, t17903, uint32_t(1)); }), Value(dry6_16370)));
}
}
return was_16372->v;
}
// function 61848
Value w1195(const Call& c) { (void)c;   const Value o2_16637 = c.fn->held_()[0]; const double k_16638 = num(c.fn->held_()[1]); const Value v_16636 = c.fn->held_()[2]; const Value n3_16620 = c.fn->held_()[3];  Value e_16639 = c[0]; 
return Value(({ double t18775 = ((num(element(o2_16637, e_16639)) * 0.62) * (1.0 - k_16638)); (t18775 + ({ double t18774 = (({ Value t18773 = element(v_16636, e_16639); (num(t18773) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16639))); }) * k_16638); (t18774 * (0.86 + (0.1 * num(n3_16620)))); })); }));
}
// function 66302
Value w1664(const Call& c) { (void)c;   const Value S44_18126 = c.fn->held_()[0];  Value m3_18137 = c[0]; Value i_18138 = c[1]; 
return ({ const Value t25364 = Value(function(w1665, "", 0, {S44_18126, i_18138, m3_18137}, 0)); call(t25364, undefined, nullptr, uint32_t(0)); });
}
// function 66338
static Sleeper g1671(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18146 = c[0]; 
Value b_18147 = ({ const Value t25417 = S44_18146; ({ const Value t25418[] = {TX(1559), null, made(SHAPE(331), {Value((num(element(get(S44_18146, NM(603), SITE(16285)), 0.0)) - 3.0)), get(S44_18146, NM(493), SITE(16286)), Value(3.0)})}; invoke(t25417, NM(1134), SITE(16287), t25418, uint32_t(3)); }); }); Value k_18148 = ({ const Value t25419 = S44_18146; ({ const Value t25420[] = {TX(1399), TX(13)}; invoke(t25419, NM(1133), SITE(16288), t25420, uint32_t(2)); }); });
(void)({ const Value t25421 = k_18148; const Value t25423 = get(t25421, NM(7), SITE(16289)); const double t25424 = (num(t25423) - 5.0); set(t25421, NM(7), Value(t25424), SITE(16290)); t25424; });
(void)({ const Value t25425 = TX(1389); set(k_18148, NM(84), t25425, SITE(16291)); t25425; });
(void)({ const Value t25426 = S44_18146; ({ const Value t25427[] = {TX(906), Value((-12.0)), b_18147}; invoke(t25426, NM(1117), SITE(16292), t25427, uint32_t(3)); }); });
(void)({ const Value t25428 = S44_18146; ({ const Value t25429[] = {({ const Value t25430 = k_18148; ({ const Value t25431[] = {Value((num(get(S44_18146, NM(7), SITE(16293))) - 3.0)), get(S44_18146, NM(493), SITE(16294)), made(SHAPE(282), {Value(true)})}; invoke(t25430, NM(1131), SITE(16295), t25431, uint32_t(3)); }); })}; invoke(t25428, NM(453), SITE(16296), t25429, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25432 = b_18147; ({ const Value t25433[] = {get(S44_18146, NM(7), SITE(16297)), get(S44_18146, NM(493), SITE(16298)), made(SHAPE(271), {Value(1.6)})}; invoke(t25432, NM(1131), SITE(16299), t25433, uint32_t(3)); }); })});
(void)({ const double t25434 = 1.0; set(b_18147, NM(990), Value(t25434), SITE(16300)); t25434; });
Value a2_18149 = ({ const Value t25435 = S44_18146; ({ const Value t25436[] = {TX(1363), TX(9)}; invoke(t25435, NM(1133), SITE(16301), t25436, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25437 = a2_18149; ({ const Value t25438[] = {add(get(S44_18146, NM(7), SITE(16302)), Value(3.0)), get(S44_18146, NM(493), SITE(16303))}; invoke(t25437, NM(1131), SITE(16304), t25438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25439 = a2_18149; ({ const Value t25440[] = {TX(1382), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25439, NM(1135), SITE(16305), t25440, uint32_t(3)); }); })});
(void)({ const double t25441 = 0.0; set(b_18147, NM(990), Value(t25441), SITE(16306)); t25441; });
Value p_18150 = ({ const Value t25442 = S44_18146; ({ const Value t25443[] = {TX(42), Value((num(get(b_18147, NM(7), SITE(16307))) - 1.2)), get(S44_18146, NM(493), SITE(16308)), Value(200.0), made(SHAPE(287), {Value(2.6)})}; invoke(t25442, NM(1144), SITE(16309), t25443, uint32_t(5)); }); });
(void)({ p_18150; undefined; });
(void)({ const Value t25444 = S44_18146; ({ const Value t25445[] = {TX(1412), Value((-14.0)), k_18148}; invoke(t25444, NM(1117), SITE(16310), t25445, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25446 = S44_18146; ({ const Value t25447[] = {({ const Value t25448 = a2_18149; ({ const Value t25449[] = {TX(1379), Value(3.0)}; invoke(t25448, NM(1135), SITE(16311), t25449, uint32_t(2)); }); }), ({ const Value t25450 = k_18148; ({ const Value t25451[] = {TX(1237), Value(3.0)}; invoke(t25450, NM(1135), SITE(16312), t25451, uint32_t(2)); }); })}; invoke(t25446, NM(292), SITE(16313), t25447, uint32_t(2)); }); })});
(void)({ const Value t25452 = S44_18146; ({ const Value t25453[] = {({ const Value t25454 = a2_18149; ({ const Value t25455[] = {Value(1.0)}; invoke(t25454, NM(143), SITE(16314), t25455, uint32_t(1)); }); })}; invoke(t25452, NM(453), SITE(16315), t25453, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25456 = S44_18146; ({ const Value t25457[] = {({ const Value t25458 = Value(function(w1672, "", 0, {b_18147, S44_18146}, 0)); call(t25458, undefined, nullptr, uint32_t(0)); }), ({ const Value t25459 = Value(function(w1673, "", 0, {S44_18146, k_18148}, 0)); call(t25459, undefined, nullptr, uint32_t(0)); })}; invoke(t25456, NM(292), SITE(16316), t25457, uint32_t(2)); }); })});
co_return undefined;
}
Value w1671(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1671(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67386
static Sleeper g1786(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18495 = c[0]; 
Value l_18496 = ({ const Value t27571[] = {S44_18495, listed({TX(1119), TX(1342), TX(53), TX(1165)}), ({ const Value t27572 = S44_18495; ({ const Value t27573[] = {Value(1.0), Value(2.0)}; invoke(t27572, NM(1132), SITE(17648), t27573, uint32_t(2)); }); })}; call(G.group4_2159, undefined, t27571, uint32_t(3)); });
(void)(co_await Each{({ const Value t27574 = S44_18495; ({ Arr* t27575 = array(1); spread(t27575, ({ const Value t27576 = l_18496; ({ const Value t27577[] = {Value(function(w1787, "", 2, {}, 2))}; invoke(t27576, NM(16), SITE(17649), t27577, uint32_t(1)); }); })); const Value t27575r = invoke(t27574, NM(292), SITE(17650), t27575->a, uint32_t(t27575->n)); keep(t27575); t27575r; }); })});
(void)({ const Value t27578 = l_18496; ({ const Value t27579[] = {Value(function(w1788, "", 2, {}, 2))}; invoke(t27578, NM(21), SITE(17651), t27579, uint32_t(1)); }); });
{ double i_18501 = 0.0;
for (; (i_18501 < 3.0); (i_18501 = (i_18501 + 1.0))) {
(void)(co_await Each{({ const Value t27581 = S44_18495; ({ Arr* t27582 = array(1); spread(t27582, ({ const Value t27583 = l_18496; ({ const Value t27584[] = {Value(function(w1789, "", 2, {S44_18495}, 2))}; invoke(t27583, NM(16), SITE(17652), t27584, uint32_t(1)); }); })); const Value t27582r = invoke(t27581, NM(292), SITE(17653), t27582->a, uint32_t(t27582->n)); keep(t27582); t27582r; }); })});
} }
(void)(co_await Each{({ const Value t27585 = S44_18495; ({ Arr* t27586 = array(1); spread(t27586, ({ const Value t27587 = l_18496; ({ const Value t27588[] = {Value(function(w1790, "", 1, {}, 2))}; invoke(t27587, NM(16), SITE(17654), t27588, uint32_t(1)); }); })); const Value t27586r = invoke(t27585, NM(292), SITE(17655), t27586->a, uint32_t(t27586->n)); keep(t27586); t27586r; }); })});
co_return undefined;
}
Value w1786(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1786(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67393
static Sleeper g1791(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18505 = c[0]; 
Value a2_18506 = ({ const Value t27603 = S44_18505; ({ const Value t27604[] = {({ const Value t27605 = S44_18505; ({ const Value t27606[] = {TX(1168), TX(53), TX(1119), TX(1399)}; invoke(t27605, NM(1132), SITE(17663), t27606, uint32_t(4)); }); }), TX(13)}; invoke(t27603, NM(1133), SITE(17664), t27604, uint32_t(2)); }); }); Value b_18507 = ({ const Value t27607 = S44_18505; ({ const Value t27608[] = {({ const Value t27609 = S44_18505; ({ const Value t27610[] = {TX(1342), TX(1119)}; invoke(t27609, NM(1132), SITE(17665), t27610, uint32_t(2)); }); }), TX(13)}; invoke(t27607, NM(1133), SITE(17666), t27608, uint32_t(2)); }); });
(void)({ const Value t27612 = ({ const Value t27611 = ({ 0.0; undefined; }); set(b_18507, NM(84), t27611, SITE(17667)); t27611; }); set(a2_18506, NM(84), t27612, SITE(17668)); t27612; });
(void)({ const Value t27613 = b_18507; const Value t27615 = get(t27613, NM(7), SITE(17669)); const double t27616 = (num(t27615) - 1.0); set(t27613, NM(7), Value(t27616), SITE(17670)); t27616; });
(void)({ const Value t27617 = S44_18505; ({ const Value t27618[] = {({ const Value t27619 = b_18507; ({ const Value t27620[] = {Value((G.SCOPE_2123 + 1.7)), Value(26.8), G.slow2_2157}; invoke(t27619, NM(1131), SITE(17671), t27620, uint32_t(3)); }); })}; invoke(t27617, NM(453), SITE(17672), t27618, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27621 = a2_18506; ({ const Value t27622[] = {Value((G.SCOPE_2123 - 0.55)), Value(27.35), G.slow2_2157}; invoke(t27621, NM(1131), SITE(17673), t27622, uint32_t(3)); }); })});
(void)({ const double t27623 = 1.0; set(a2_18506, NM(370), Value(t27623), SITE(17674)); t27623; });
(void)(co_await Each{({ const Value t27624 = a2_18506; ({ const Value t27625[] = {TX(1414), ({ const Value t27626 = S44_18505; ({ const Value t27627[] = {Value(9.0), Value(16.0)}; invoke(t27626, NM(126), SITE(17675), t27627, uint32_t(2)); }); })}; invoke(t27624, NM(1135), SITE(17676), t27625, uint32_t(2)); }); })});
(void)({ const double t27628 = (-1.0); set(b_18507, NM(370), Value(t27628), SITE(17677)); t27628; });
(void)(co_await Each{({ const Value t27629 = S44_18505; ({ const Value t27630[] = {({ const Value t27631 = a2_18506; ({ const Value t27632[] = {TX(925), Value(2.6)}; invoke(t27631, NM(1135), SITE(17678), t27632, uint32_t(2)); }); }), ({ const Value t27633 = b_18507; ({ const Value t27634[] = {TX(1129), Value(2.6)}; invoke(t27633, NM(1135), SITE(17679), t27634, uint32_t(2)); }); })}; invoke(t27629, NM(292), SITE(17680), t27630, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27635 = a2_18506; ({ const Value t27636[] = {Value((G.SCOPE_2123 + 0.9)), Value(26.4), G.slow2_2157}; invoke(t27635, NM(1131), SITE(17681), t27636, uint32_t(3)); }); })});
(void)({ const Value t27637 = S44_18505; ({ const Value t27638[] = {({ const Value t27639 = a2_18506; ({ const Value t27640[] = {Value((G.SCOPE_2123 + 2.2)), Value(26.6), G.slow2_2157}; invoke(t27639, NM(1131), SITE(17682), t27640, uint32_t(3)); }); })}; invoke(t27637, NM(453), SITE(17683), t27638, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27641 = b_18507; ({ const Value t27642[] = {Value((G.SCOPE_2123 - 0.55)), Value(27.3), G.slow2_2157}; invoke(t27641, NM(1131), SITE(17684), t27642, uint32_t(3)); }); })});
(void)({ const double t27643 = 1.0; set(b_18507, NM(370), Value(t27643), SITE(17685)); t27643; });
(void)({ const double t27644 = 1.0; set(a2_18506, NM(370), Value(t27644), SITE(17686)); t27644; });
(void)(co_await Each{({ const Value t27645 = S44_18505; ({ const Value t27646[] = {({ const Value t27647 = b_18507; ({ const Value t27648[] = {TX(1414), ({ const Value t27649 = S44_18505; ({ const Value t27650[] = {Value(7.0), Value(12.0)}; invoke(t27649, NM(126), SITE(17687), t27650, uint32_t(2)); }); })}; invoke(t27647, NM(1135), SITE(17688), t27648, uint32_t(2)); }); }), ({ const Value t27651 = a2_18506; ({ const Value t27652[] = {TX(499), Value(8.0)}; invoke(t27651, NM(1135), SITE(17689), t27652, uint32_t(2)); }); })}; invoke(t27645, NM(292), SITE(17690), t27646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27653 = S44_18505; ({ const Value t27654[] = {({ const Value t27655 = a2_18506; ({ const Value t27656[] = {Value((G.SCOPE_2123 + 4.8)), Value(26.4), G.slow2_2157}; invoke(t27655, NM(1131), SITE(17691), t27656, uint32_t(3)); }); }), ({ const Value t27657 = b_18507; ({ const Value t27658[] = {Value((G.SCOPE_2123 + 3.9)), Value(26.5), G.slow2_2157}; invoke(t27657, NM(1131), SITE(17692), t27658, uint32_t(3)); }); })}; invoke(t27653, NM(292), SITE(17693), t27654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27659[] = {S44_18505, a2_18506, b_18507, ({ const Value t27660 = S44_18505; ({ const Value t27661[] = {Value(8.0), Value(14.0)}; invoke(t27660, NM(126), SITE(17694), t27661, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t27659, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27662 = S44_18505; ({ const Value t27663[] = {({ const Value t27664 = a2_18506; ({ const Value t27665[] = {TX(1129), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27664, NM(1135), SITE(17695), t27665, uint32_t(3)); }); }), ({ const Value t27666 = b_18507; ({ const Value t27667[] = {TX(925), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27666, NM(1135), SITE(17696), t27667, uint32_t(3)); }); })}; invoke(t27662, NM(292), SITE(17697), t27663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27668 = S44_18505; ({ const Value t27669[] = {({ const Value t27670 = a2_18506; ({ const Value t27671[] = {Value(1.0), G.slow2_2157}; invoke(t27670, NM(143), SITE(17698), t27671, uint32_t(2)); }); }), ({ const Value t27672 = b_18507; ({ const Value t27673[] = {Value(1.0), G.slow2_2157}; invoke(t27672, NM(143), SITE(17699), t27673, uint32_t(2)); }); })}; invoke(t27668, NM(292), SITE(17700), t27669, uint32_t(2)); }); })});
co_return undefined;
}
Value w1791(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1791(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// forget 75642
Value f2026() { Globals& G = *now_; 
for (Keys t32599(G.TOLD2_2376); t32599.next();) { Value k_20338 = t32599.now();
(void)eraseAt(G.TOLD2_2376, k_20338);
}
return undefined;
}
// fetchLive 75646
static Sleeper g2027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20339 = c[0]; Value t32600 = c[1]; if (t32600.undef()) t32600 = get(global(NM(421), SITE(21080)), NM(1325), SITE(21081)); Value get_20340 = t32600; 
{ bool t32603 = false; Value t32602; try {
Value u_20341 = glue({TX(1812), get(place9_20339, NM(677), SITE(21082)), TX(1813), get(place9_20339, NM(1326), SITE(21083)), TX(1814)}); Value stop2_20342 = construct(global(NM(1327), SITE(21084)), nullptr, uint32_t(0)); Value k_20343 = ({ const Value t32604[] = {Value(function(w2028, "", 0, {stop2_20342}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21085)), undefined, t32604, uint32_t(2)); }); Value r4_20344 = (co_await Wait{({ const Value t32605[] = {u_20341, made(SHAPE(394), {get(stop2_20342, NM(1328), SITE(21086)), TX(1815), TX(1816)})}; call(get_20340, undefined, t32605, uint32_t(2)); })});
(void)({ const Value t32606[] = {k_20343}; call(global(NM(1331), SITE(21087)), undefined, t32606, uint32_t(1)); });
if (!truthy(get(r4_20344, NM(1332), SITE(21088)))) {
co_return null;
}
Value d_20345 = (co_await Wait{({ const Value t32607 = r4_20344; invoke(t32607, NM(1333), SITE(21089), nullptr, uint32_t(0)); })});
co_return f2030(d_20345);
}
 catch (Thrown& t32601) { t32603 = true; t32602 = t32601.v; } if (t32603) { 
co_return null;
} }
}
Value w2027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 80927
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21631 = c.fn->held_()[0];  Value r4_21877 = c[0]; 
return Value(({ Value t35529 = ({ const Value t35524 = L5_21631; ({ const Value t35525[] = {r4_21877, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35524, NM(220), SITE(22598), t35525, uint32_t(4)); }); }); (num(t35529) * (1.0 - ({ double t35528 = (0.75 * num(({ const Value t35526[] = {get(L5_21631, NM(488), SITE(22599)), Value((0.5 + (num(r4_21877) * 0.3))), Value((0.6 + (num(r4_21877) * 0.3)))}; call(G.ease_267, undefined, t35526, uint32_t(3)); }))); (t35528 * (1.0 - num(({ const Value t35527[] = {get(L5_21631, NM(488), SITE(22600)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35527, uint32_t(3)); })))); }))); }));
}
// paintSky 81000
Value f2262(Value c2_21930, Value L5_21931, Value x_21932, Value y_21933, Value w_21934, double h4_21935, Value fine2_21936) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21937 = ({ const Value t35583 = G.cans_2611; ({ const Value t35584[] = {get(L5_21931, NM(1438), SITE(22604))}; invoke(t35583, NM(75), SITE(22605), t35584, uint32_t(1)); }); });
if (!truthy(k_21937)) {
(void)({ const Value t35585 = G.cans_2611; ({ const Value t35586[] = {get(L5_21931, NM(1438), SITE(22606)), (k_21937 = Value(object()))}; invoke(t35585, NM(76), SITE(22607), t35586, uint32_t(2)); }); });
}
double W9_21938 = (truthy(fine2_21936) ? Jmax(1.0, Jround(num(w_21934))) : (G.TX_2597 * 6.0)); double H7_21939 = (truthy(fine2_21936) ? Jmax(1.0, Jround(h4_21935)) : (G.TY_2598 * 6.0));
Value q2_21940 = (truthy(fine2_21936) ? get(k_21937, NM(285), SITE(22608)) : get(k_21937, NM(461), SITE(22609)));
if (((!truthy(q2_21940) || !equal(get(q2_21940, NM(997), SITE(22610)), Value(W9_21938))) || !equal(get(q2_21940, NM(542), SITE(22611)), Value(H7_21939)))) {
{
const Value t35587 = f1988(Value(W9_21938), Value(H7_21939), undefined, undefined); needObject(t35587); Value el2_21942 = get(t35587, NM(907), SITE(22612)); Value g_21943 = get(t35587, NM(127), SITE(22613));
(void)(q2_21940 = made(SHAPE(419), {el2_21942, g_21943, Value(W9_21938), Value(H7_21939), ({ const Value t35588 = g_21943; ({ const Value t35589[] = {Value(W9_21938), Value(H7_21939)}; invoke(t35588, NM(871), SITE(22614), t35589, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21936)) {
(void)({ Value t35591 = k_21937; ({ const Value t35590 = q2_21940; set(t35591, NM(285), t35590, SITE(22615)); t35590; }); });
} else {
(void)({ Value t35593 = k_21937; ({ const Value t35592 = q2_21940; set(t35593, NM(461), t35592, SITE(22616)); t35592; }); });
}
}
}
if (!truthy(get(q2_21940, NM(1252), SITE(22617)))) {
return undefined;
}
if ((({ Value t35594 = get(q2_21940, NM(126), SITE(22618)); !equal(t35594, get(L5_21931, NM(126), SITE(22619))); }) || ({ Value t35595 = get(L5_21931, NM(126), SITE(22620)); equal(t35595, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35597 = q2_21940; ({ const Value t35596 = get(L5_21931, NM(126), SITE(22621)); set(t35597, NM(126), t35596, SITE(22622)); t35596; }); });
(void)({ Value t35598 = get(L5_21931, NM(1438), SITE(22623)); f2260(t35598, get(get(q2_21940, NM(1252), SITE(22624)), NM(235), SITE(22625)), W9_21938, H7_21939); });
if (truthy(get(q2_21940, NM(610), SITE(22626)))) {
(void)({ const Value t35599 = ({ Value t35603 = get(q2_21940, NM(605), SITE(22631)); f1988(Value(W9_21938), Value(H7_21939), t35603, get(q2_21940, NM(127), SITE(22632))); }); const Value t35600 = t35599; needObject(t35600); ({ const Value t35601 = get(t35600, NM(907), SITE(22627)); set(q2_21940, NM(605), t35601, SITE(22628)); t35601; }); ({ const Value t35602 = get(t35600, NM(127), SITE(22629)); set(q2_21940, NM(127), t35602, SITE(22630)); t35602; }); t35599; });
}
(void)({ const bool t35604 = true; set(q2_21940, NM(610), Value(t35604), SITE(22633)); t35604; });
(void)({ const Value t35605 = get(q2_21940, NM(127), SITE(22634)); ({ const Value t35606[] = {get(q2_21940, NM(1252), SITE(22635)), Value(0.0), Value(0.0)}; invoke(t35605, NM(243), SITE(22636), t35606, uint32_t(3)); }); });
}
}
(void)({ const bool t35607 = true; set(c2_21930, NM(1258), Value(t35607), SITE(22637)); t35607; });
if (truthy(fine2_21936)) {
{
(void)({ const Value t35608 = c2_21930; ({ const Value t35609[] = {get(q2_21940, NM(605), SITE(22638)), x_21932, y_21933, w_21934, Value(h4_21935)}; invoke(t35608, NM(47), SITE(22639), t35609, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21941 = ({ const bool t35611 = equal(get(c2_21930, NM(30), SITE(22640)), Value(1.0)); !t35611 ? Value(t35611) : ({ const Value t35610[] = {c2_21930}; call(G.speck_2613, undefined, t35610, uint32_t(1)); }); });
if (truthy(n3_21941)) {
{
Value m3_21944 = ({ Value t35613; t35613 = ({ const Value t35614 = c2_21930; const Value t35615 = get(t35614, NM(548), SITE(22641)); if (t35615.none()) goto L35612; call(t35615, t35614, nullptr, uint32_t(0)); }); L35612: t35613; });
if (truthy(({ const Value t35619 = ({ Value t35617; t35617 = ({ const Value t35618 = m3_21944; if (t35618.none()) goto L35616; get(t35618, NM(60), SITE(22642)); }); L35616: t35617; }); !truthy(t35619) ? t35619 : get(n3_21941, NM(118), SITE(22643)); }))) {
(void)({ const Value t35620 = n3_21941; ({ const Value t35621[] = {made(SHAPE(420), {Value((1.0 / num(get(m3_21944, NM(60), SITE(22644))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21944, NM(550), SITE(22645))))), Value(0.0), Value(0.0)})}; invoke(t35620, NM(118), SITE(22646), t35621, uint32_t(1)); }); });
}
(void)({ const Value t35622 = n3_21941; set(c2_21930, NM(27), t35622, SITE(22647)); t35622; });
(void)({ const Value t35623 = c2_21930; ({ const Value t35624[] = {x_21932, y_21933, w_21934, Value(h4_21935)}; invoke(t35623, NM(46), SITE(22648), t35624, uint32_t(4)); }); });
(void)({ const double t35625 = (254.0 / 255.0); set(c2_21930, NM(30), Value(t35625), SITE(22649)); t35625; });
}
}
(void)({ const Value t35626 = c2_21930; ({ const Value t35627[] = {get(q2_21940, NM(605), SITE(22650)), Value(0.5), Value(0.5), Value((W9_21938 - 1.0)), Value((H7_21939 - 1.0)), x_21932, y_21933, w_21934, Value(h4_21935)}; invoke(t35626, NM(47), SITE(22651), t35627, uint32_t(9)); }); });
if (truthy(n3_21941)) {
(void)({ const double t35628 = 1.0; set(c2_21930, NM(30), Value(t35628), SITE(22652)); t35628; });
}
return undefined;
}
// h4 88044
Value f2750(double n3_25489, Value i_25440, Box* j_25477) { Globals& G = *now_; 
return ({ const Value t44331[] = {get(i_25440, NM(492), SITE(28090)), j_25477->v, Value(n3_25489)}; call(G.hash_268, undefined, t44331, uint32_t(3)); });
}
// heartIn2 88560
Value f2760(Value K2_25548, Value t_25549) { Globals& G = *now_; 
for (Walk t44409(({ const Value t44410[] = {get(K2_25548, NM(500), SITE(28140)), t_25549}; call(G.heartsOf2_2780, undefined, t44410, uint32_t(2)); })); t44409.next();) { Value q2_25550 = t44409.now();
{
double m3_25551 = ({ Value t44412 = get(K2_25548, NM(116), SITE(28141)); (num(t44412) / num(({ Value t44411 = get(q2_25550, NM(493), SITE(28142)); add(t44411, get(K2_25548, NM(587), SITE(28143))); }))); }); Value X_25552 = ({ const Value t44413 = K2_25548; ({ const Value t44414[] = {get(q2_25550, NM(103), SITE(28144)), get(q2_25550, NM(493), SITE(28145))}; invoke(t44413, NM(592), SITE(28146), t44414, uint32_t(2)); }); });
if ((equal(get(q2_25550, NM(478), SITE(28152)), TX(2073)) ? (std::fabs(({ Value t44415 = get(q2_25550, NM(103), SITE(28147)); (num(t44415) - num(get(K2_25548, NM(103), SITE(28148)))); })) < 1100.0) : (less(X_25552, add(get(K2_25548, NM(595), SITE(28149)), Value((40.0 * m3_25551))), 0) && less(X_25552, Value((num(get(get(K2_25548, NM(476), SITE(28150)), NM(7), SITE(28151))) - (170.0 * m3_25551))), 1)))) {
(void)({ const Value t44419 = ({ const Value t44418 = ({ Value t44416 = G.sights4_2721; element(t44416, get(q2_25550, NM(478), SITE(28153))); }); truthy(t44418) ? t44418 : ({ Value t44417 = get(G.view2_1358, NM(1481), SITE(28154)); element(t44417, get(q2_25550, NM(478), SITE(28155))); }); }); ({ const Value t44420[] = {K2_25548, q2_25550, made(SHAPE(503), {X_25552, add(({ const Value t44421 = K2_25548; ({ const Value t44422[] = {({ const Value t44423 = get(K2_25548, NM(104), SITE(28156)); ({ const Value t44424[] = {add(get(q2_25550, NM(103), SITE(28157)), Value(4.0)), get(q2_25550, NM(493), SITE(28158))}; invoke(t44423, NM(81), SITE(28159), t44424, uint32_t(2)); }); }), get(q2_25550, NM(493), SITE(28160))}; invoke(t44421, NM(593), SITE(28161), t44422, uint32_t(2)); }); }), Value(2.0)), Value(m3_25551), ({ const Value t44425[] = {K2_25548}; call(G.near_1192, undefined, t44425, uint32_t(1)); }), get(K2_25548, NM(190), SITE(28162)), ({ const Value t44426 = K2_25548; ({ const Value t44427[] = {get(K2_25548, NM(640), SITE(28163))}; invoke(t44426, NM(555), SITE(28164), t44427, uint32_t(1)); }); }), Value(function(w2761, "r", 1, {K2_25548, q2_25550}, 2)), Value(function(w2762, "lit", 0, {K2_25548}, 2))})}; call(t44419, undefined, t44420, uint32_t(3)); }); });
}
}
}
return undefined;
}
// on2 89805
Value f2776(Value K2_25614, Value o_25615, Value z_25616, Value H7_25617, double n3_25618, Value draw5_25619) { 
const Value t44544 = K2_25614; needObject(t44544); Value c2_25620 = get(t44544, NM(186), SITE(28243)); Value L5_25621 = get(t44544, NM(207), SITE(28244)); Value l_25622 = ({ Value t44546 = get(o_25615, NM(152), SITE(28245)); Value t44547 = ({ const Value t44545 = get(o_25615, NM(148), SITE(28246)); truthy(t44545) ? t44545 : TX(2); }); Value t44548 = get(o_25615, NM(103), SITE(28247)); f854(t44546, t44547, t44548, get(o_25615, NM(370), SITE(28248)), H7_25617); }); Value p_25623 = element(l_25622, n3_25618);
if (!truthy(p_25623)) {
return undefined;
}
double m3_25624 = ({ Value t44549 = get(K2_25614, NM(116), SITE(28249)); (num(t44549) / num(add(z_25616, get(K2_25614, NM(587), SITE(28250))))); }); Value dim15_25625 = Value(function(w2777, "dim15", 1, {K2_25614, L5_25621}, 2));
(void)({ const Value t44550 = c2_25620; invoke(t44550, NM(35), SITE(28251), nullptr, uint32_t(0)); });
(void)({ const Value t44551 = c2_25620; ({ const Value t44552[] = {({ const Value t44553 = K2_25614; ({ const Value t44554[] = {get(p_25623, NM(477), SITE(28252)), z_25616}; invoke(t44553, NM(592), SITE(28253), t44554, uint32_t(2)); }); }), ({ const Value t44555 = K2_25614; ({ const Value t44556[] = {get(p_25623, NM(140), SITE(28254)), z_25616}; invoke(t44555, NM(593), SITE(28255), t44556, uint32_t(2)); }); })}; invoke(t44551, NM(187), SITE(28256), t44552, uint32_t(2)); }); });
(void)({ const Value t44557 = c2_25620; ({ const Value t44558[] = {Value((-num(get(p_25623, NM(60), SITE(28257)))))}; invoke(t44557, NM(279), SITE(28258), t44558, uint32_t(1)); }); });
(void)({ const Value t44559 = c2_25620; ({ const Value t44560[] = {Value((num(get(o_25615, NM(370), SITE(28259))) * m3_25624)), Value((-m3_25624))}; invoke(t44559, NM(188), SITE(28260), t44560, uint32_t(2)); }); });
(void)({ const Value t44561 = TX(225); set(c2_25620, NM(303), t44561, SITE(28261)); t44561; });
(void)({ const Value t44564 = ({ const Value t44562 = K2_25614; ({ const Value t44563[] = {get(K2_25614, NM(49), SITE(28262)), Value(0.8)}; invoke(t44562, NM(555), SITE(28263), t44563, uint32_t(2)); }); }); set(c2_25620, NM(289), t44564, SITE(28264)); t44564; });
(void)({ const double t44565 = (0.9 / m3_25624); set(c2_25620, NM(290), Value(t44565), SITE(28265)); t44565; });
(void)({ const Value t44566[] = {c2_25620, dim15_25625, (truthy(n3_25618) ? element(get(get(element(l_25622, 0.0), NM(806), SITE(28266)), NM(418), SITE(28267)), 0.0) : Value(0.0)), get(p_25623, NM(806), SITE(28268))}; call(draw5_25619, undefined, t44566, uint32_t(4)); });
(void)({ const Value t44567 = c2_25620; invoke(t44567, NM(40), SITE(28269), nullptr, uint32_t(0)); });
return undefined;
}
// function 90211
Value w2792(const Call& c) { (void)c;     Value q2_25726 = c[0]; 
return ({ const Value t44783 = get(q2_25726, NM(1637), SITE(28406)); truthy(t44783) ? t44783 : Value(0.0); });
}
// over9 90292
Value f2797(Value K2_25787, Value n3_25788, Value z_25789, Value i0_25790, Value N8_25791, Value x02_25792, Value dx_25793, Value SP_25794, Value Y_25795) { Globals& G = *now_; 
Value A3_25796 = ({ Value t44906 = get(K2_25787, NM(646), SITE(28466)); element(t44906, get(K2_25787, NM(647), SITE(28467))); }); Value B14_25797 = ({ Value t44907 = get(K2_25787, NM(646), SITE(28468)); element(t44907, get(K2_25787, NM(649), SITE(28469))); }); const Value t44908 = K2_25787; needObject(t44908); Value c2_25798 = get(t44908, NM(186), SITE(28470)); Value css12_25799 = get(t44908, NM(555), SITE(28471)); Value mixc18_25800 = get(t44908, NM(556), SITE(28472)); Value L5_25801 = get(t44908, NM(207), SITE(28473));
Value steep3_25802 = (less(z_25789, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44912 = less(z_25789, Value(90.0), 1); !t44912 ? Value(t44912) : ({ const Value t44911 = get(A3_25796, NM(1497), SITE(28477)); truthy(t44911) ? t44911 : get(B14_25797, NM(1497), SITE(28478)); }); })) ? ({ const Value t44909 = get(K2_25787, NM(500), SITE(28474)); ({ const Value t44910[] = {get(K2_25787, NM(103), SITE(28475)), Value(function(w2798, "", 1, {}, 2))}; invoke(t44909, NM(267), SITE(28476), t44910, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44914 = (less(z_25789, Value(800.0), 1) && less(z_25789, Value(20000.0), 0)); !t44914 ? Value(t44914) : ({ const Value t44913 = get(A3_25796, NM(1638), SITE(28479)); truthy(t44913) ? t44913 : get(B14_25797, NM(1638), SITE(28480)); }); }))) {
{
Value was_25807 = get(c2_25798, NM(30), SITE(28481)); double al_25808 = (num(steep3_25802) * (1.0 - num(({ const Value t44915 = get(K2_25787, NM(500), SITE(28482)); ({ const Value t44916[] = {get(K2_25787, NM(103), SITE(28483)), Value(function(w2800, "", 1, {}, 2))}; invoke(t44915, NM(267), SITE(28484), t44916, uint32_t(2)); }); }))));
if ((al_25808 > 0.02)) {
{
(void)({ const double t44917 = (num(was_25807) * al_25808); set(c2_25798, NM(30), Value(t44917), SITE(28485)); t44917; });
(void)f2793(K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, SP_25794, Y_25795);
(void)({ const Value t44918 = was_25807; set(c2_25798, NM(30), t44918, SITE(28486)); t44918; });
}
}
}
} else {
if (less(z_25789, Value(800.0), 1)) {
(void)f2799(Value(function(w2801, "", 0, {K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, SP_25794, Y_25795}, 2)), steep3_25802, c2_25798);
}
}
if (truthy(({ const Value t44920 = element(G.ROW4_2867, z_25789); !truthy(t44920) ? t44920 : ({ const Value t44919 = get(A3_25796, NM(1637), SITE(28487)); truthy(t44919) ? t44919 : get(B14_25797, NM(1637), SITE(28488)); }); }))) {
(void)f2790(K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, dx_25793, SP_25794, Y_25795);
}
if (truthy(({ const bool t44922 = equal(z_25789, Value(1800.0)); !t44922 ? Value(t44922) : ({ const Value t44921 = get(A3_25796, NM(618), SITE(28489)); truthy(t44921) ? t44921 : get(B14_25797, NM(618), SITE(28490)); }); }))) {
{
(void)({ const Value t44923 = c2_25798; invoke(t44923, NM(119), SITE(28491), nullptr, uint32_t(0)); });
bool any2_25810 = false;
double G23_25811 = 9000.0; Value sd_25812 = get(get(K2_25787, NM(500), SITE(28492)), NM(492), SITE(28493));
{ double i_25813 = (std::floor(((num(i0_25790) * num(dx_25793)) / G23_25811)) - 1.0);
for (; ({ double t44925 = i_25813; (t44925 <= std::ceil(((num(add(i0_25790, N8_25791)) * num(dx_25793)) / G23_25811))); }); (i_25813 = (i_25813 + 1.0))) {
{
double X_25814 = ((i_25813 + 0.5) * G23_25811);
if ((less(({ const Value t44926[] = {sd_25812, Value(1801.0), Value(i_25813)}; call(G.hash_268, undefined, t44926, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44927 = get(K2_25787, NM(500), SITE(28494)); ({ const Value t44928[] = {Value(X_25814), Value(function(w2802, "", 1, {}, 2))}; invoke(t44927, NM(267), SITE(28495), t44928, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25815 = (2600.0 + (1800.0 * num(({ const Value t44929[] = {sd_25812, Value(1802.0), Value(i_25813)}; call(G.hash_268, undefined, t44929, uint32_t(3)); })))); Value xa_25816 = ({ const Value t44930 = K2_25787; ({ const Value t44931[] = {Value((X_25814 - (w_25815 / 2.0))), z_25789}; invoke(t44930, NM(592), SITE(28496), t44931, uint32_t(2)); }); }); Value xb_25817 = ({ const Value t44932 = K2_25787; ({ const Value t44933[] = {Value((X_25814 + (w_25815 / 2.0))), z_25789}; invoke(t44932, NM(592), SITE(28497), t44933, uint32_t(2)); }); });
if ((less(xb_25817, get(get(K2_25787, NM(476), SITE(28498)), NM(7), SITE(28499)), 0) || less(xa_25816, get(K2_25787, NM(595), SITE(28500)), 1))) {
continue;
}

{ double e_25821 = 0.0;
for (; (e_25821 <= 16.0); (e_25821 = (e_25821 + 1.0))) {
{
Value x_25822 = ({ const Value t44935[] = {xa_25816, xb_25817, Value((e_25821 / 16.0))}; call(G.mix3_265, undefined, t44935, uint32_t(3)); });
(void)({ const Value t44936 = c2_25798; const Value t44937 = element(t44936, (truthy(e_25821) ? TX(257) : TX(258))); ({ const Value t44938[] = {x_25822, Value((({ Value t44939 = f2803(x_25822, Y_25795, x02_25792, SP_25794, N8_25791); Jmax(num(t44939), num(add(get(K2_25787, NM(856), SITE(28501)), Value(1.0)))); }) + 1.2))}; call(t44937, t44936, t44938, uint32_t(2)); }); });
}
} }
(void)({ const Value t44940 = c2_25798; ({ const Value t44941[] = {Value((num(xb_25817) - 14.0)), add(get(K2_25787, NM(856), SITE(28502)), Value(9.0))}; invoke(t44940, NM(276), SITE(28503), t44941, uint32_t(2)); }); });
(void)({ const Value t44942 = c2_25798; ({ const Value t44943[] = {add(xa_25816, Value(22.0)), add(get(K2_25787, NM(856), SITE(28504)), Value(9.0))}; invoke(t44942, NM(276), SITE(28505), t44943, uint32_t(2)); }); });
(void)({ const Value t44944 = c2_25798; invoke(t44944, NM(277), SITE(28506), nullptr, uint32_t(0)); });
(void)(any2_25810 = true);
}
} }
if (any2_25810) {
{
(void)({ const Value t44950 = ({ const Value t44945[] = {({ const Value t44946[] = {get(L5_25801, NM(104), SITE(28507)), ({ const Value t44947 = L5_25801; ({ const Value t44948[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44947, NM(193), SITE(28508), t44948, uint32_t(1)); }); }), Value(({ double t44949 = (0.3 + (0.12 * num(get(L5_25801, NM(606), SITE(28509))))); (t44949 + (0.62 * num(get(L5_25801, NM(576), SITE(28510))))); }))}; call(mixc18_25800, undefined, t44946, uint32_t(3)); }), Value(0.82)}; call(css12_25799, undefined, t44945, uint32_t(2)); }); set(c2_25798, NM(27), t44950, SITE(28511)); t44950; });
(void)({ const Value t44951 = c2_25798; invoke(t44951, NM(204), SITE(28512), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44953 = equal(z_25789, Value(260.0)); !t44953 ? Value(t44953) : ({ const Value t44952 = get(A3_25796, NM(342), SITE(28513)); truthy(t44952) ? t44952 : get(B14_25797, NM(342), SITE(28514)); }); }))) {
{
double m3_25823 = ({ Value t44954 = get(K2_25787, NM(116), SITE(28515)); (num(t44954) / num(add(z_25789, get(K2_25787, NM(587), SITE(28516))))); });
(void)({ const Value t44955 = c2_25798; invoke(t44955, NM(119), SITE(28517), nullptr, uint32_t(0)); });
Box* pen__25825 = box(Value(false));

(void)f2806((-0.6), pen__25825, N8_25791, i0_25790, dx_25793, c2_25798, x02_25792, SP_25794, Y_25795, m3_25823, K2_25787);
(void)({ const Value t44961 = ({ const Value t44956[] = {({ const Value t44957 = K2_25787; ({ const Value t44958[] = {z_25789, ({ const Value t44959 = L5_25801; ({ const Value t44960[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t44959, NM(193), SITE(28518), t44960, uint32_t(1)); }); })}; invoke(t44957, NM(372), SITE(28519), t44958, uint32_t(2)); }); }), Value(0.9)}; call(css12_25799, undefined, t44956, uint32_t(2)); }); set(c2_25798, NM(289), t44961, SITE(28520)); t44961; });
(void)({ const double t44962 = Jmax(1.6, (1.7 * m3_25823)); set(c2_25798, NM(290), Value(t44962), SITE(28521)); t44962; });
(void)({ const Value t44963 = c2_25798; invoke(t44963, NM(291), SITE(28522), nullptr, uint32_t(0)); });
(void)({ const Value t44964 = c2_25798; invoke(t44964, NM(119), SITE(28523), nullptr, uint32_t(0)); });
(void)f2806(0.45, pen__25825, N8_25791, i0_25790, dx_25793, c2_25798, x02_25792, SP_25794, Y_25795, m3_25823, K2_25787);
(void)({ const Value t44967 = ({ const Value t44965[] = {({ const Value t44966[] = {get(K2_25787, NM(49), SITE(28524)), get(L5_25801, NM(579), SITE(28525)), Value(0.3)}; call(mixc18_25800, undefined, t44966, uint32_t(3)); }), Value(0.7)}; call(css12_25799, undefined, t44965, uint32_t(2)); }); set(c2_25798, NM(289), t44967, SITE(28526)); t44967; });
(void)({ const double t44968 = 0.8; set(c2_25798, NM(290), Value(t44968), SITE(28527)); t44968; });
(void)({ const Value t44969 = c2_25798; invoke(t44969, NM(291), SITE(28528), nullptr, uint32_t(0)); });
(void)({ const Value t44970 = c2_25798; invoke(t44970, NM(119), SITE(28529), nullptr, uint32_t(0)); });
{ double i_25831 = std::floor(((num(i0_25790) * num(dx_25793)) / 48.0));
for (; ({ double t44972 = i_25831; (t44972 < ((num(add(i0_25790, N8_25791)) * num(dx_25793)) / 48.0)); }); (i_25831 = (i_25831 + 1.0))) {
{
double X_25832 = (i_25831 * 48.0);
if (!f2804(X_25832, K2_25787)) {
continue;
}
Value x_25833 = ({ const Value t44973 = K2_25787; ({ const Value t44974[] = {Value(X_25832), z_25789}; invoke(t44973, NM(592), SITE(28530), t44974, uint32_t(2)); }); }); Value y_25834 = element(Y_25795, ({ const Value t44975[] = {Value(Jround(((num(x_25833) - num(x02_25792)) / num(SP_25794)))), Value(0.0), Value((num(N8_25791) - 1.0))}; call(G.clamp4_264, undefined, t44975, uint32_t(3)); }));
(void)({ const Value t44976 = c2_25798; ({ const Value t44977[] = {x_25833, y_25834}; invoke(t44976, NM(326), SITE(28531), t44977, uint32_t(2)); }); });
(void)({ const Value t44978 = c2_25798; ({ const Value t44979[] = {x_25833, Value((num(y_25834) - (6.4 * m3_25823)))}; invoke(t44978, NM(276), SITE(28532), t44979, uint32_t(2)); }); });
(void)({ const Value t44980 = c2_25798; ({ const Value t44981[] = {Value((num(x_25833) - (1.2 * m3_25823))), Value((num(y_25834) - (5.9 * m3_25823)))}; invoke(t44980, NM(326), SITE(28533), t44981, uint32_t(2)); }); });
(void)({ const Value t44982 = c2_25798; ({ const Value t44983[] = {add(x_25833, Value((1.2 * m3_25823))), Value((num(y_25834) - (5.9 * m3_25823)))}; invoke(t44982, NM(276), SITE(28534), t44983, uint32_t(2)); }); });
}
} }
(void)({ const Value t44986 = ({ const Value t44984[] = {({ const Value t44985[] = {get(K2_25787, NM(49), SITE(28535)), get(L5_25801, NM(579), SITE(28536)), Value(0.35)}; call(mixc18_25800, undefined, t44985, uint32_t(3)); }), Value(0.55)}; call(css12_25799, undefined, t44984, uint32_t(2)); }); set(c2_25798, NM(289), t44986, SITE(28537)); t44986; });
(void)({ const double t44987 = 0.8; set(c2_25798, NM(290), Value(t44987), SITE(28538)); t44987; });
(void)({ const Value t44988 = c2_25798; invoke(t44988, NM(291), SITE(28539), nullptr, uint32_t(0)); });
}
}
if (((less(z_25789, Value(900.0), 0) && less(z_25789, Value(90.0), 1)) && less(get(L5_25801, NM(576), SITE(28540)), Value(0.05), 1))) {
(void)f2799(Value(function(w2807, "", 0, {K2_25787, n3_25788, z_25789, i0_25790, N8_25791, x02_25792, dx_25793, SP_25794, Y_25795}, 2)), steep3_25802, c2_25798);
}
if (truthy(({ const Value t44995 = ({ const Value t44994 = ({ const Value t44992 = ({ const Value t44991 = ({ const Value t44990 = ({ const bool t44989 = equal(z_25789, Value(68.0)); !t44989 ? Value(t44989) : get(A3_25796, NM(744), SITE(28541)); }); !truthy(t44990) ? t44990 : Value(!truthy(get(A3_25796, NM(487), SITE(28542)))); }); !truthy(t44991) ? t44991 : Value(!truthy(get(A3_25796, NM(699), SITE(28543)))); }); !truthy(t44992) ? t44992 : Value(!truthy(get(A3_25796, NM(701), SITE(28544)))); }); !truthy(t44994) ? t44994 : Value(!truthy(get(({ Value t44993 = get(K2_25787, NM(646), SITE(28545)); element(t44993, get(K2_25787, NM(649), SITE(28546))); }), NM(701), SITE(28547)))); }); !truthy(t44995) ? t44995 : Value(!truthy(get(K2_25787, NM(366), SITE(28548)))); }))) {
(void)f2813(K2_25787, Y_25795, i0_25790, N8_25791, x02_25792, dx_25793, SP_25794);
}
return undefined;
}
Value w2797(const Call& c) { (void)c;  return Value(f2797(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 90383
Value w2810(const Call& c) { (void)c;   const Value x_25859 = c.fn->held_()[0]; const double w_25860 = num(c.fn->held_()[1]); Box* y_25864 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_25863 = num(c.fn->held_()[3]);  const Value t45041 = listOf(c[0]); Value a2_25867 = element(t45041, 0.0); Value b_25868 = element(t45041, 1.0); 
return listed({add(x_25859, Value((num(a2_25867) * w_25860))), add(({ Value t45042 = y_25864->v; add(t45042, Value((num(a2_25867) * tilt2_25863))); }), b_25868)});
}
// function 91844
Value w2848(const Call& c) { (void)c;   const Value c2_26096 = c.fn->held_()[0];  const Value t45654 = listOf(c[0]); Value x_26112 = element(t45654, 0.0); Value y_26113 = element(t45654, 1.0); Value e_26114 = c[1]; 
return ({ const Value t45655 = c2_26096; const Value t45656 = element(t45655, (truthy(e_26114) ? TX(257) : TX(258))); ({ const Value t45657[] = {x_26112, y_26113}; call(t45656, t45655, t45657, uint32_t(2)); }); });
}
// pick 100118
Value w3058(const Call& c) { (void)c;   const Value r4_27606 = c.fn->held_()[0]; const double i_27599 = num(c.fn->held_()[1]);  Value l_27621 = c[0]; Value n3_27622 = c[1]; 
return element(l_27621, double(i32(({ Value t48839 = f3056(n3_27622, i_27599); (num(t48839) * num(lengthOf(l_27621, SITE(30828)))); })) | i32(0.0)));
}
// basket2 100172
Value f3066(Value S44_27678, double x_27679, double y_27680, double w_27681, double h4_27682, Value col_27683) { Globals& G = *now_; if (missing(col_27683)) col_27683 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48920 = S44_27678; needObject(t48920); Value P15_27684 = get(t48920, NM(876), SITE(30874)); Value mat5_27685 = get(t48920, NM(559), SITE(30875));
(void)({ const Value t48921 = P15_27684; ({ const Value t48922[] = {listed({listed({Value((x_27679 - (w_27681 * 0.38))), Value(y_27680)}), listed({Value((x_27679 - (w_27681 / 2.0))), Value((y_27680 + h4_27682))}), listed({Value((x_27679 + (w_27681 / 2.0))), Value((y_27680 + h4_27682))}), listed({Value((x_27679 + (w_27681 * 0.38))), Value(y_27680)})}), ({ const Value t48923[] = {col_27683}; call(mat5_27685, undefined, t48923, uint32_t(1)); })}; invoke(t48921, NM(562), SITE(30876), t48922, uint32_t(2)); }); });
if (truthy(get(S44_27678, NM(34), SITE(30877)))) {
(void)({ const Value t48924 = P15_27684; ({ const Value t48925[] = {listed({listed({listed({Value((x_27679 - (w_27681 * 0.45))), Value((y_27680 + (h4_27682 * 0.5)))}), listed({Value((x_27679 + (w_27681 * 0.45))), Value((y_27680 + (h4_27682 * 0.5)))})})}), ({ const Value t48926[] = {S44_27678, Value(0.22)}; call(G.K__3156, undefined, t48926, uint32_t(2)); }), Value(0.7)}; invoke(t48924, NM(210), SITE(30878), t48925, uint32_t(3)); }); });
}
return undefined;
}
// function 101188
Value w3100(const Call& c) { (void)c;   const Value c2_27845 = c.fn->held_()[0];   
return ({ const Value t49371 = c2_27845; invoke(t49371, NM(204), SITE(31155), nullptr, uint32_t(0)); });
}
// function 101568
Value w3131(const Call& c) { (void)c;   const double m3_28163 = num(c.fn->held_()[0]);  Value q2_28189 = c[0]; 
return Value(({ Value t50052 = element(q2_28189, 1.0); (num(t50052) - (num(element(q2_28189, 2.0)) * m3_28163)); }));
}
// function 101718
Value w3150(const Call& c) { (void)c;     Value q2_28324 = c[0]; 
return Value((truthy(get(q2_28324, NM(342), SITE(31683))) ? 1.0 : 0.0));
}
// tiled 103844
Value f3198(Value K2_28789, Value P15_28790, double a2_28791, double w_28792, double y_28793, double h4_28794, double over__28795, Value col_28796, bool big4_28797) { Globals& G = *now_; 
(void)({ const Value t51280 = P15_28790; ({ const Value t51281[] = {listed({listed({Value((a2_28791 - over__28795)), Value(y_28793)}), listed({Value((a2_28791 + 0.25)), Value((y_28793 + h4_28794))}), listed({Value(((a2_28791 + w_28792) - 0.25)), Value((y_28793 + h4_28794))}), listed({Value(((a2_28791 + w_28792) + over__28795)), Value(y_28793)})}), col_28796}; invoke(t51280, NM(562), SITE(32272), t51281, uint32_t(2)); }); });
if (!big4_28797) {
return undefined;
}
Value l_28798 = Value(array());
{ double e_28799 = 1.0;
for (; (e_28799 < 15.0); (e_28799 = (e_28799 + 1.0))) {
{
double u_28800 = (e_28799 / 15.0);
(void)({ const Value t51283 = l_28798; ({ const Value t51284[] = {listed({listed({({ const Value t51285[] = {Value((a2_28791 - over__28795)), Value(((a2_28791 + w_28792) + over__28795)), Value(u_28800)}; call(G.mix3_265, undefined, t51285, uint32_t(3)); }), Value(y_28793)}), listed({({ const Value t51286[] = {Value((a2_28791 + 0.25)), Value(((a2_28791 + w_28792) - 0.25)), Value(u_28800)}; call(G.mix3_265, undefined, t51286, uint32_t(3)); }), Value((y_28793 + h4_28794))})})}; invoke(t51283, NM(2), SITE(32273), t51284, uint32_t(1)); }); });
}
} }
(void)({ const Value t51287 = P15_28790; ({ const Value t51288[] = {l_28798, ({ const Value t51289[] = {K2_28789, Value(0.15)}; call(G.shade7_3267, undefined, t51289, uint32_t(2)); }), Value(0.6)}; invoke(t51287, NM(210), SITE(32274), t51288, uint32_t(3)); }); });
(void)({ const Value t51290 = P15_28790; ({ const Value t51291[] = {listed({listed({listed({Value((a2_28791 + 0.25)), Value((y_28793 + h4_28794))}), listed({Value(((a2_28791 + w_28792) - 0.25)), Value((y_28793 + h4_28794))})})}), ({ const Value t51292[] = {K2_28789, Value(0.35)}; call(G.shade7_3267, undefined, t51292, uint32_t(2)); }), Value(1.3)}; invoke(t51290, NM(210), SITE(32275), t51291, uint32_t(3)); }); });
return undefined;
}
// function 105339
Value w3229(const Call& c) { (void)c;     Value q2_29078 = c[0]; 
return ({ const Value t51989 = get(q2_29078, NM(1705), SITE(32627)); truthy(t51989) ? t51989 : Value(0.0); });
}
// function 111507
Value w3325(const Call& c) { (void)c;     Value v_30001 = c[0]; 
return Value((num(v_30001) * 0.5));
}
// function 111538
Value w3326(const Call& c) { (void)c;   const double cx_29995 = num(c.fn->held_()[0]); const double y02_29978 = num(c.fn->held_()[1]); const double top3_29979 = num(c.fn->held_()[2]); const double H7_29996 = num(c.fn->held_()[3]);  Value x_30012 = c[0]; 
return listed({listed({add(Value(cx_29995), x_30012), Value((y02_29978 + 0.2))}), listed({add(Value(cx_29995), x_30012), Value((top3_29979 + (H7_29996 * 0.7)))})});
}
// ok2 111990
bool f3343(double X_30165, Value K2_30143) { Globals& G = *now_; 
return less(({ const Value t54114[] = {K2_30143, Value(X_30165), TX(2249)}; call(G.share6_3526, undefined, t54114, uint32_t(3)); }), Value(0.6), 1);
}
// P15 115279
Value f3391(Value i2_30632, Value lo_30627, Value q2_30625, Value hi_30628, Value S44_30626) { 
return (less(i2_30632, Value(0.0), 0) ? lo_30627 : (less(i2_30632, get(q2_30625, NM(1716), SITE(34419)), 3) ? hi_30628 : element(get(S44_30626, NM(124), SITE(34418)), i2_30632)));
}
// roofAt 115616
double f3414(Value h4_30784, Value X_30785, Value z_30786, Value sd_30787) { Globals& G = *now_; 
double rag_30788 = ({ double t55758 = (6.0 + (num(z_30786) * 0.035)); (t55758 * num(({ const Value t55755[] = {sd_30787, Value(7010.0), Value(({ double t55757 = ({ double t55756 = Jmod(num(get(h4_30784, NM(492), SITE(34749))), 97.0); (t55756 + (num(z_30786) / 60.0)); }); (t55757 + (num(X_30785) / (30.0 + (num(z_30786) * 0.12)))); }))}; call(G.noise_269, undefined, t55755, uint32_t(3)); }))); }); double d_30789 = ({ double t55763 = ((({ double t55759 = (num(X_30785) - num(get(h4_30784, NM(60), SITE(34750)))); Jmin(t55759, (num(get(h4_30784, NM(129), SITE(34751))) - num(X_30785))); }) + rag_30788) - 4.0); (t55763 - (less(z_30786, Value(40.0), 1) ? ({ double t55762 = (num(z_30786) * 0.05); (t55762 * (0.5 + (0.5 * num(({ const Value t55760[] = {sd_30787, Value(7011.0), Value(({ double t55761 = Jmod(num(get(h4_30784, NM(492), SITE(34752))), 89.0); (t55761 + (num(z_30786) / 90.0)); }))}; call(G.noise_269, undefined, t55760, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30789 <= 0.0)) {
return (-9.0);
}
double side8_30790 = (1.0 - std::exp(((-d_30789) / (equal(get(h4_30784, NM(83), SITE(34753)), TX(2295)) ? 46.0 : 62.0)))); double u_30791 = (num(z_30786) / num(get(h4_30784, NM(64), SITE(34754)))); double arch4_30792 = (equal(get(h4_30784, NM(83), SITE(34755)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30791) * u_30791)))) : (1.0 - ((0.28 * u_30791) * u_30791))); double rough_30793 = ({ double t55768 = (1.0 + ({ double t55765 = (equal(get(h4_30784, NM(83), SITE(34756)), TX(2295)) ? 0.1 : 0.055); (t55765 * num(({ const Value t55764[] = {sd_30787, Value(7012.0), add(Value((num(X_30785) / (24.0 + (num(z_30786) * 0.1)))), z_30786)}; call(G.noise_269, undefined, t55764, uint32_t(3)); }))); })); (t55768 + (0.05 * num(({ const Value t55766[] = {sd_30787, Value(7013.0), Value(({ double t55767 = (num(X_30785) / (7.0 + (num(z_30786) * 0.03))); (t55767 + (num(z_30786) * 3.0)); }))}; call(G.noise_269, undefined, t55766, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30784, NM(227), SITE(34757))) * arch4_30792) * side8_30790) - 4.0) * rough_30793)));
}
// fig 116872
Value w3423(const Call& c) { (void)c;   const Value K2_30831 = c.fn->held_()[0]; const double z_30836 = num(c.fn->held_()[1]); const Value Q6_30832 = c.fn->held_()[2]; const Value i_30838 = c.fn->held_()[3];  Value k_30855 = c[0]; Value x_30856 = c[1]; Value y_30857 = c[2]; Value t55876 = c[3]; if (t55876.undef()) t55876 = Value(object()); Value o_30858 = t55876; 
return f3461(K2_30831, null, Value(z_30836), ({ Obj* t55877 = object(4); copyInto(t55877, f3458(Value(f3419(k_30855, Q6_30832, i_30838)))); copyInto(t55877, o_30858); t55877->put(NM(80), Value(Jmod(f3419(k_30855, Q6_30832, i_30838), 97.0))); t55877->put(NM(81), listed({x_30856, y_30857})); Value{t55877}; }), MISSING);
}
// put2 117009
Value f3434(Value K2_30929, Value Q6_30930, Value D11_30931, Value X_30932, Value z_30933, Value g_30934, Value o_30935) { Globals& G = *now_; if (missing(o_30935)) o_30935 = Value(object()); 
double pad3_30936 = ({ Value t56043 = get(D11_30931, NM(4), SITE(34947)); (num(t56043) * num(({ const Value t56042 = ({ Value t56041 = G.PAD2_3705; element(t56041, get(D11_30931, NM(83), SITE(34948))); }); truthy(t56042) ? t56042 : Value(1.06); }))); }); double m3_30937 = ({ Value t56044 = get(K2_30929, NM(116), SITE(34949)); (num(t56044) / num(add(z_30933, get(K2_30929, NM(587), SITE(34950))))); }); double hi_30938 = ({ Value t56046 = add(get(D11_30931, NM(140), SITE(34951)), Value(18.0)); Jmin(num(t56046), num(({ const Value t56045[] = {K2_30929, z_30933}; call(G.up2_3706, undefined, t56045, uint32_t(2)); }))); });
(void)({ const Value t56047[] = {K2_30929, glue({get(D11_30931, NM(83), SITE(34952)), TX(254), get(D11_30931, NM(4), SITE(34953)), TX(254), get(D11_30931, NM(140), SITE(34954)), TX(254), get(D11_30931, NM(1728), SITE(34955)), TX(254), Value(hi_30938)}), Value(pad3_30936), Value((-2.0)), Value(hi_30938), ({ const Value t56048 = K2_30929; ({ const Value t56049[] = {X_30932, z_30933}; invoke(t56048, NM(592), SITE(34956), t56049, uint32_t(2)); }); }), ({ const Value t56050 = K2_30929; ({ const Value t56051[] = {g_30934, z_30933}; invoke(t56050, NM(593), SITE(34957), t56051, uint32_t(2)); }); }), Value(m3_30937), Value(function(w3435, "", 1, {D11_30931}, 2)), ({ const Value t56052 = get(o_30935, NM(126), SITE(34958)); !t56052.none() ? t56052 : get(get(K2_30929, NM(207), SITE(34959)), NM(65), SITE(34960)); }), o_30935}; call(G.lay2_7797, undefined, t56047, uint32_t(11)); });
return undefined;
}
// G23 119477
Value f3666(double X_32527, Value K2_32516) { 
return ({ const Value t59688 = get(K2_32516, NM(500), SITE(37207)); ({ const Value t59689[] = {Value(X_32527)}; invoke(t59688, NM(42), SITE(37208), t59689, uint32_t(1)); }); });
}
// rock 121365
Value f3746(Value K2_33128, Value x_33129, double y_33130, double R6_33131, Value sd_33132, double a2_33133, Value col_33134, Value ink2_33135) { Globals& G = *now_; 
const Value t61013 = K2_33128; needObject(t61013); Value c2_33136 = get(t61013, NM(186), SITE(38011)); Value css12_33137 = get(t61013, NM(555), SITE(38012)); Value mixc18_33138 = get(t61013, NM(556), SITE(38013)); Value L5_33139 = get(t61013, NM(207), SITE(38014)); Value l_33140 = ({ const Value t61014[] = {sd_33132, Value(9.0), Value(1.0)}; call(G.pts2_3871, undefined, t61014, uint32_t(3)); }); double C7_33141 = std::cos(a2_33133); double S44_33142 = std::sin(a2_33133); Value q2_33143 = ({ const Value t61015 = l_33140; ({ const Value t61016[] = {Value(function(w3747, "", 1, {x_33129, Value(C7_33141), Value(S44_33142), Value(R6_33131), Value(y_33130)}, 2))}; invoke(t61015, NM(16), SITE(38015), t61016, uint32_t(1)); }); });
(void)({ const Value t61017 = c2_33136; invoke(t61017, NM(119), SITE(38016), nullptr, uint32_t(0)); });
(void)({ const Value t61018 = q2_33143; ({ const Value t61019[] = {Value(function(w3748, "", 2, {c2_33136}, 2))}; invoke(t61018, NM(21), SITE(38017), t61019, uint32_t(1)); }); });
(void)({ const Value t61020 = c2_33136; invoke(t61020, NM(277), SITE(38018), nullptr, uint32_t(0)); });
(void)({ const Value t61022 = ({ const Value t61021[] = {col_33134}; call(css12_33137, undefined, t61021, uint32_t(1)); }); set(c2_33136, NM(27), t61022, SITE(38019)); t61022; });
(void)({ const Value t61023 = c2_33136; invoke(t61023, NM(204), SITE(38020), nullptr, uint32_t(0)); });
if ((R6_33131 > 3.0)) {
{
(void)({ const Value t61024 = c2_33136; invoke(t61024, NM(35), SITE(38021), nullptr, uint32_t(0)); });
(void)({ const Value t61025 = c2_33136; invoke(t61025, NM(121), SITE(38022), nullptr, uint32_t(0)); });
Value s2_33148 = ({ const Value t61026 = get(L5_33139, NM(271), SITE(38023)); truthy(t61026) ? t61026 : Value(0.5); });
(void)({ const Value t61027 = c2_33136; invoke(t61027, NM(119), SITE(38024), nullptr, uint32_t(0)); });
(void)({ const Value t61028 = c2_33136; ({ const Value t61029[] = {Value((num(x_33129) - ((num(s2_33148) * R6_33131) * 0.9))), Value((y_33130 + (R6_33131 * 0.55))), Value((R6_33131 * 1.05)), Value((R6_33131 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU53_3838)}; invoke(t61028, NM(324), SITE(38025), t61029, uint32_t(7)); }); });
(void)({ const Value t61032 = ({ const Value t61030[] = {({ const Value t61031[] = {col_33134, G.BLACK20_3841, Value(0.6)}; call(mixc18_33138, undefined, t61031, uint32_t(3)); }), Value(0.62)}; call(css12_33137, undefined, t61030, uint32_t(2)); }); set(c2_33136, NM(27), t61032, SITE(38026)); t61032; });
(void)({ const Value t61033 = c2_33136; invoke(t61033, NM(204), SITE(38027), nullptr, uint32_t(0)); });
if ((R6_33131 > 9.0)) {
{
(void)({ const Value t61036 = ({ const Value t61034[] = {({ const Value t61035[] = {col_33134, G.BLACK20_3841, Value(0.5)}; call(mixc18_33138, undefined, t61035, uint32_t(3)); }), Value(0.6)}; call(css12_33137, undefined, t61034, uint32_t(2)); }); set(c2_33136, NM(289), t61036, SITE(38028)); t61036; });
(void)({ const double t61037 = 0.8; set(c2_33136, NM(290), Value(t61037), SITE(38029)); t61037; });
{ double e_33149 = 0.0;
for (; (e_33149 < 4.0); (e_33149 = (e_33149 + 1.0))) {
{
double u_33150 = ((num(({ const Value t61039[] = {sd_33132, Value(e_33149), Value(5.0)}; call(G.hash_268, undefined, t61039, uint32_t(3)); })) - 0.5) * 1.1); double v_33151 = ((num(({ const Value t61040[] = {sd_33132, Value(e_33149), Value(6.0)}; call(G.hash_268, undefined, t61040, uint32_t(3)); })) - 0.5) * 1.1); double r4_33152 = ((0.08 + (0.12 * num(({ const Value t61041[] = {sd_33132, Value(e_33149), Value(7.0)}; call(G.hash_268, undefined, t61041, uint32_t(3)); })))) * R6_33131);
(void)({ const Value t61042 = c2_33136; invoke(t61042, NM(119), SITE(38030), nullptr, uint32_t(0)); });
(void)({ const Value t61043 = c2_33136; ({ const Value t61044[] = {add(x_33129, Value((((u_33150 * C7_33141) - (v_33151 * S44_33142)) * R6_33131))), Value((y_33130 + (((u_33150 * S44_33142) + (v_33151 * C7_33141)) * R6_33131))), Value(r4_33152), Value((r4_33152 * 0.8)), Value(a2_33133), Value(0.0), Value(G.TAU53_3838)}; invoke(t61043, NM(324), SITE(38031), t61044, uint32_t(7)); }); });
(void)({ const Value t61045 = c2_33136; invoke(t61045, NM(291), SITE(38032), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t61046 = c2_33136; invoke(t61046, NM(40), SITE(38033), nullptr, uint32_t(0)); });
(void)({ const Value t61047 = c2_33136; invoke(t61047, NM(119), SITE(38034), nullptr, uint32_t(0)); });
(void)({ const Value t61048 = q2_33143; ({ const Value t61049[] = {Value(function(w3749, "", 2, {c2_33136}, 2))}; invoke(t61048, NM(21), SITE(38035), t61049, uint32_t(1)); }); });
(void)({ const Value t61050 = c2_33136; invoke(t61050, NM(277), SITE(38036), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61051 = ink2_33135; set(c2_33136, NM(289), t61051, SITE(38037)); t61051; });
(void)({ const double t61052 = 0.8; set(c2_33136, NM(290), Value(t61052), SITE(38038)); t61052; });
(void)({ const Value t61053 = c2_33136; invoke(t61053, NM(291), SITE(38039), nullptr, uint32_t(0)); });
return undefined;
}
// function 121582
Value w3752(const Call& c) { (void)c;   const Value K2_33155 = c.fn->held_()[0]; const Value L5_33167 = c.fn->held_()[1];  Value q2_33174 = c[0]; 
return ({ const Value t61091 = K2_33155; ({ const Value t61092[] = {({ const Value t61093 = L5_33167; ({ const Value t61094[] = {q2_33174}; invoke(t61093, NM(193), SITE(38062), t61094, uint32_t(1)); }); }), get(L5_33167, NM(104), SITE(38063)), Value(0.14)}; invoke(t61091, NM(556), SITE(38064), t61092, uint32_t(3)); }); });
}
// function 123948
Value w3917(const Call& c) { (void)c;   const Value c2_34352 = c.fn->held_()[0];  Value v_34387 = c[0]; Value e_34388 = c[1]; 
return ({ const Value t63969 = c2_34352; const Value t63970 = element(t63969, (truthy(e_34388) ? TX(257) : TX(258))); ({ const Value t63971[] = {element(v_34387, 0.0), element(v_34387, 1.0)}; call(t63970, t63969, t63971, uint32_t(2)); }); });
}
// f3 125044
Value f4004(Value q2_35078, Value K2_35064, Value o_35068) { 
return ({ const Value t66018 = K2_35064; ({ const Value t66019[] = {({ const Value t66020 = K2_35064; ({ const Value t66021[] = {({ const Value t66022 = K2_35064; ({ const Value t66023[] = {get(o_35068, NM(493), SITE(40531)), ({ const Value t66024 = get(K2_35064, NM(207), SITE(40532)); ({ const Value t66025[] = {q2_35078}; invoke(t66024, NM(193), SITE(40533), t66025, uint32_t(1)); }); })}; invoke(t66022, NM(372), SITE(40534), t66023, uint32_t(2)); }); }), get(get(K2_35064, NM(207), SITE(40535)), NM(104), SITE(40536)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_35064, NM(207), SITE(40537)), NM(576), SITE(40538)))))))}; invoke(t66020, NM(556), SITE(40539), t66021, uint32_t(3)); }); })}; invoke(t66018, NM(555), SITE(40540), t66019, uint32_t(1)); }); });
}
// h4 129293
Value f4048(double q3_35478, Value sd_35469, bool asia2_35467, Box* i_35470, double k_35468, Value n3_35461) { Globals& G = *now_; 
return ({ const Value t66857[] = {sd_35469, Value(((asia2_35467 ? 1400.0 : 3400.0) + q3_35478)), add(i_35470->v, Value(k_35468)), n3_35461}; call(G.hash_268, undefined, t66857, uint32_t(4)); });
}
// function 129349
Value w4059(const Call& c) { (void)c;     Value q2_35541 = c[0]; 
return ({ const Value t66957 = ({ const Value t66956 = ({ const Value t66955 = get(q2_35541, NM(1675), SITE(41034)); truthy(t66955) ? t66955 : get(q2_35541, NM(1674), SITE(41035)); }); truthy(t66956) ? t66956 : get(q2_35541, NM(1412), SITE(41036)); }); truthy(t66957) ? t66957 : Value(0.0); });
}
// function 130009
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36224 = c.fn->held_()[0]; const Value wall6_36259 = c.fn->held_()[1];  Value e_36260 = c[0]; 
return ({ const Value t68150[] = {({ const Value t68151[] = {sc_36224, get(e_36260, NM(1199), SITE(41916))}; call(G.A__4220, undefined, t68151, uint32_t(2)); }), ({ const Value t68152[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36260, NM(1199), SITE(41917)), NM(259), SITE(41918))}; call(G.dim6_4203, undefined, t68152, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36259), num(get(get(e_36260, NM(1199), SITE(41919)), NM(61), SITE(41920))))))}; call(G.mixc7_4202, undefined, t68150, uint32_t(3)); });
}
// run9 131405
Value f4363(double x02_37685, double x12_37686, Value m3_37681, Value tar5_37676, Value i_37675, Value up6_37680, Value L5_37674, Value a2_37679, double H7_37682, Value c2_37683) { Globals& G = *now_; 
double N8_37687 = Jmax(1.0, Jround(((x12_37686 - x02_37685) / 13.0)));
{ double n3_37688 = 0.0;
for (; (n3_37688 < N8_37687); (n3_37688 = (n3_37688 + 1.0))) {
{
Value p_37689 = ({ const Value t70367[] = {Value(x02_37685), Value(x12_37686), Value((n3_37688 / N8_37687))}; call(G.mix3_265, undefined, t70367, uint32_t(3)); }); Value q2_37690 = ({ const Value t70368[] = {Value(x02_37685), Value(x12_37686), Value(((n3_37688 + 1.0) / N8_37687))}; call(G.mix3_265, undefined, t70368, uint32_t(3)); }); Value s2_37691 = add(m3_37681, p_37689); Value t_37692 = add(m3_37681, q2_37690); Value o_37693 = add(({ const Value t70369[] = {i_37675, s2_37691}; call(tar5_37676, undefined, t70369, uint32_t(2)); }), Value(2.05)); Value r4_37694 = add(({ const Value t70370[] = {i_37675, t_37692}; call(tar5_37676, undefined, t70370, uint32_t(2)); }), Value(2.05)); double k_37695 = (truthy(double(i32(n3_37688) & i32(1.0))) ? 1.0 : 0.965); double f3_37696 = (({ Value t70373 = ({ const Value t70371[] = {s2_37691, add(o_37693, Value(0.2))}; call(up6_37680, undefined, t70371, uint32_t(2)); }); Jmin(Jmin(num(t70373), num(({ const Value t70372[] = {t_37692, add(r4_37694, Value(0.2))}; call(up6_37680, undefined, t70372, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70374 = L5_37674; ({ const Value t70375[] = {({ const Value t70376[] = {s2_37691, o_37693, Value((-0.02))}; call(a2_37679, undefined, t70376, uint32_t(3)); }), ({ const Value t70377[] = {t_37692, r4_37694, Value((-0.02))}; call(a2_37679, undefined, t70377, uint32_t(3)); }), ({ const Value t70378[] = {t_37692, r4_37694, Value(H7_37682)}; call(a2_37679, undefined, t70378, uint32_t(3)); }), ({ const Value t70379[] = {s2_37691, o_37693, Value(H7_37682)}; call(a2_37679, undefined, t70379, uint32_t(3)); }), ({ const Value t70380[] = {c2_37683, Value((0.9 * k_37695))}; call(G.dim7_4283, undefined, t70380, uint32_t(2)); }), Value(3.0)}; invoke(t70374, NM(1069), SITE(43511), t70375, uint32_t(6)); }); });
(void)({ const Value t70381 = L5_37674; ({ const Value t70382[] = {({ const Value t70383[] = {t_37692, add(r4_37694, Value(0.18)), Value(f3_37696)}; call(a2_37679, undefined, t70383, uint32_t(3)); }), ({ const Value t70384[] = {s2_37691, add(o_37693, Value(0.18)), Value(f3_37696)}; call(a2_37679, undefined, t70384, uint32_t(3)); }), ({ const Value t70385[] = {s2_37691, add(o_37693, Value(0.18)), Value(H7_37682)}; call(a2_37679, undefined, t70385, uint32_t(3)); }), ({ const Value t70386[] = {t_37692, add(r4_37694, Value(0.18)), Value(H7_37682)}; call(a2_37679, undefined, t70386, uint32_t(3)); }), ({ const Value t70387[] = {c2_37683, Value((0.8 * k_37695))}; call(G.dim7_4283, undefined, t70387, uint32_t(2)); }), Value(3.0)}; invoke(t70381, NM(1069), SITE(43512), t70382, uint32_t(6)); }); });
(void)({ const Value t70388 = L5_37674; ({ const Value t70389[] = {({ const Value t70390[] = {s2_37691, Value((num(o_37693) - 0.04)), Value(H7_37682)}; call(a2_37679, undefined, t70390, uint32_t(3)); }), ({ const Value t70391[] = {t_37692, Value((num(r4_37694) - 0.04)), Value(H7_37682)}; call(a2_37679, undefined, t70391, uint32_t(3)); }), ({ const Value t70392[] = {t_37692, add(r4_37694, Value(0.22)), Value(H7_37682)}; call(a2_37679, undefined, t70392, uint32_t(3)); }), ({ const Value t70393[] = {s2_37691, add(o_37693, Value(0.22)), Value(H7_37682)}; call(a2_37679, undefined, t70393, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70388, NM(1069), SITE(43513), t70389, uint32_t(6)); }); });
if (!truthy(n3_37688)) {
(void)({ const Value t70394 = L5_37674; ({ const Value t70395[] = {({ const Value t70396[] = {s2_37691, o_37693, Value(f3_37696)}; call(a2_37679, undefined, t70396, uint32_t(3)); }), ({ const Value t70397[] = {s2_37691, add(o_37693, Value(0.18)), Value(f3_37696)}; call(a2_37679, undefined, t70397, uint32_t(3)); }), ({ const Value t70398[] = {s2_37691, add(o_37693, Value(0.18)), Value(H7_37682)}; call(a2_37679, undefined, t70398, uint32_t(3)); }), ({ const Value t70399[] = {s2_37691, o_37693, Value(H7_37682)}; call(a2_37679, undefined, t70399, uint32_t(3)); }), c2_37683, Value(3.0)}; invoke(t70394, NM(1069), SITE(43514), t70395, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// at19 132169
Value f4390(Value p_37981, Value o_37982, Value h4_37983, Value out10_37939) { 
return listed({({ Value t71307 = get(p_37981, NM(7), SITE(43929)); add(t71307, Value((num(get(p_37981, NM(186), SITE(43930))) * num(o_37982)))); }), Value(({ Value t71308 = add(get(p_37981, NM(542), SITE(43931)), h4_37983); (num(t71308) - num(get(out10_37939, NM(8), SITE(43932)))); })), ({ Value t71309 = get(p_37981, NM(493), SITE(43933)); add(t71309, Value((num(get(p_37981, NM(126), SITE(43934))) * num(o_37982)))); })});
}
// X 132523
double f4434(double y_38354, double lean6_38326, double hip_38323) { 
return ((lean6_38326 * (y_38354 - hip_38323)) / 0.8);
}
// function 134712
Value w4456(const Call& c) { (void)c;   const Value q2_38497 = c.fn->held_()[0]; const Value L5_38495 = c.fn->held_()[1]; const Value R6_38496 = c.fn->held_()[2]; const Value out10_38494 = c.fn->held_()[3]; const double d_38519 = num(c.fn->held_()[4]);  Value i_38520 = c[0]; Value X_38521 = c[1]; Value h4_38522 = c[2]; 
(void)f4454(X_38521, (equal(q2_38497, TX(2601)) ? 0.5 : 0.58), MISSING, out10_38494, L5_38495, R6_38496);
for (Walk t71798(({ const Value t71801 = listed({listed({L5_38495, Value((-1.85))}), listed({Value((-1.85)), R6_38496})}); invoke(t71801, NM(71), SITE(44173), nullptr, uint32_t(0)); })); t71798.next();) { const Value t71799 = listOf(t71798.now()); Value j_38523 = element(t71799, 0.0); const Value t71800 = listOf(element(t71799, 1.0)); Value o0_38524 = element(t71800, 0.0); Value o1_38525 = element(t71800, 1.0);
{
double v_38526 = (0.93 + (0.15 * num(({ const Value t71802[] = {j_38523}; call(h4_38522, undefined, t71802, uint32_t(1)); }))));
if (less(({ const Value t71803[] = {j_38523, Value(1.0)}; call(h4_38522, undefined, t71803, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71804 = out10_38494; ({ const Value t71805[] = {made(SHAPE(683), {listed({listed({X_38521, o0_38524}), listed({add(X_38521, Value(d_38519)), o0_38524}), listed({add(X_38521, Value(d_38519)), o1_38525}), listed({X_38521, o1_38525})}), listed({Value(v_38526), Value(v_38526), Value((v_38526 * 0.995))})})}; invoke(t71804, NM(2), SITE(44174), t71805, uint32_t(1)); }); });
}
if ((equal(q2_38497, TX(46)) && less(({ const Value t71806[] = {j_38523, Value(2.0)}; call(h4_38522, undefined, t71806, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38527 = add(o0_38524, Value(({ double t71808 = (num(o1_38525) - num(o0_38524)); (t71808 * num(({ const Value t71807[] = {j_38523, Value(3.0)}; call(h4_38522, undefined, t71807, uint32_t(2)); }))); })));
(void)({ const Value t71809 = out10_38494; ({ const Value t71810[] = {made(SHAPE(684), {listed({listed({X_38521, u_38527}), listed({add(X_38521, Value((d_38519 * 0.5))), add(u_38527, Value((0.5 * (num(({ const Value t71811[] = {j_38523, Value(4.0)}; call(h4_38522, undefined, t71811, uint32_t(2)); })) - 0.5))))}), listed({add(X_38521, Value(d_38519)), add(u_38527, Value((1.4 * (num(({ const Value t71812[] = {j_38523, Value(5.0)}; call(h4_38522, undefined, t71812, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71809, NM(2), SITE(44175), t71810, uint32_t(1)); }); });
}
}
if ((equal(q2_38497, TX(46)) && less(({ const Value t71813[] = {j_38523, Value(6.0)}; call(h4_38522, undefined, t71813, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71817 = (num(X_38521) - 0.12); Value t71818 = add(o0_38524, Value(({ double t71815 = (num(o1_38525) - num(o0_38524)); (t71815 * num(({ const Value t71814[] = {j_38523, Value(7.0)}; call(h4_38522, undefined, t71814, uint32_t(2)); }))); }))); double t71819 = (0.16 + (0.3 * num(({ const Value t71816[] = {j_38523, Value(8.0)}; call(h4_38522, undefined, t71816, uint32_t(2)); })))); f4451(Value(t71817), t71818, 0.24, t71819, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38494); });
}
if ((equal(q2_38497, TX(2602)) && less(({ const Value t71820[] = {j_38523, Value(2.0)}; call(h4_38522, undefined, t71820, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71823 = add(X_38521, Value((6.0 * num(({ const Value t71821[] = {j_38523, Value(3.0)}; call(h4_38522, undefined, t71821, uint32_t(2)); }))))); Value t71824 = add(o0_38524, Value((2.0 * num(({ const Value t71822[] = {j_38523, Value(4.0)}; call(h4_38522, undefined, t71822, uint32_t(2)); }))))); f4451(t71823, t71824, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38494); });
}
}
}
return undefined;
}
// function 135129
Value w4520(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38930 = c.fn->held_()[0];   
return ({ const Value t72311[] = {element(get(m3_38930, NM(116), SITE(44330)), 0.0)}; call(G.seamOn_4413, undefined, t72311, uint32_t(1)); });
}
// function 137610
Value w4600(const Call& c) { (void)c;     Value s2_39630 = c[0]; 
return Value(((equal(get(s2_39630, NM(1870), SITE(45543)), TX(500)) || equal(get(s2_39630, NM(1870), SITE(45544)), TX(1987))) || equal(get(s2_39630, NM(1870), SITE(45545)), TX(2299))));
}
// function 137753
Value w4612(const Call& c) { (void)c;     Value a2_39677 = c[0]; Value b_39678 = c[1]; 
return Value((num(a2_39677) - num(b_39678)));
}
// aside2 138923
Value f4788(Value x_40686, double X_40687, Value y_40688, double k_40689, Value H7_40690, Value tint4_40691) { Globals& G = *now_; 
Value P15_40692 = get(H7_40690, NM(876), SITE(46893));
if (!truthy(P15_40692)) {
return undefined;
}
Value f3_40693 = get(H7_40690, NM(116), SITE(46894)); Value w_40694 = get(H7_40690, NM(478), SITE(46895)); double reach9_40695 = (equal(w_40694, TX(1794)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40692, NM(550), SITE(46896))) / 0.35)))) : (equal(w_40694, TX(1125)) ? 0.34 : (equal(w_40694, TX(2645)) ? 0.2 : (equal(w_40694, TX(272)) ? 0.44 : 0.06)))); Value up6_40696 = element(get(P15_40692, NM(140), SITE(46897)), 1.0);
(void)f931(x_40686, Value(X_40687), y_40688, Value(k_40689), made(SHAPE(713), {Value((equal(w_40694, TX(2646)) ? 1.0 : (-1.0))), TX(500), get(H7_40690, NM(174), SITE(46898)), ({ const Value t75405 = get(H7_40690, NM(496), SITE(46899)); truthy(t75405) ? t75405 : ({ 0.0; undefined; }); }), Value(!equal(w_40694, TX(2646))), (equal(w_40694, TX(2646)) ? null : made(SHAPE(714), {listed({Value(reach9_40695), (equal(w_40694, TX(1125)) ? Value((0.02 - (0.02 * num(element(get(P15_40692, NM(140), SITE(46900)), 0.0))))) : up6_40696)}), listed({Value((reach9_40695 + (equal(w_40694, TX(1125)) ? 0.02 : 0.04))), (equal(w_40694, TX(1125)) ? Value(((-0.05) - (num(element(get(P15_40692, NM(140), SITE(46901)), 0.0)) * 0.55))) : add(up6_40696, Value(0.03)))}), Value((equal(w_40694, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4553, G.LEGS7_4555, G.SKIN8_4556, TX(267), G.CAP2_4558, tint4_40691}));
(void)({ f3_40693; undefined; });
(void)({ G.ease7_4543; undefined; });
return undefined;
}
// hash3 139007
double f4790(double q2_40712) { 
double s2_40713 = (std::sin(((q2_40712 * 91.7) + 3.1)) * 43758.5453);
return (s2_40713 - std::floor(s2_40713));
}
// poles2 140668
Value f4954(Value sc_41791, Value L5_41792, Value at19_41793, Value out10_41794, Value q2_41795, Value V5_41796) { Globals& G = *now_; 
Value w_41797 = get(sc_41791, NM(4), SITE(48110)); double G23_41798 = 31.0; Value S03_41799 = get(out10_41794, NM(103), SITE(48111)); Value S110_41800 = add(S03_41799, get(out10_41794, NM(85), SITE(48112))); double H7_41801 = 10.4;
{ Box* i_41806 = box(Value((std::floor((num(S03_41799) / G23_41798)) - 1.0)));
for (bool t77358 = false;; t77358 = true) { if (t77358) { i_41806 = box(i_41806->v); (i_41806->v = Value((num(i_41806->v) + 1.0)));
 } if (!less(Value(((num(i_41806->v) * G23_41798) + 4.0)), S110_41800, 0)) break;
{
double X_41807 = ((num(i_41806->v) * G23_41798) + 4.0);
if ((less(Value(X_41807), S03_41799, 0) || !truthy(f4955(X_41807, q2_41795, out10_41794)))) {
continue;
}
Value p_41808 = ({ const Value t77359 = sc_41791; ({ const Value t77360[] = {Value(X_41807), out10_41794}; invoke(t77359, NM(178), SITE(48113), t77360, uint32_t(2)); }); }); double o_41809 = f4956(p_41808);
(void)({ const Value t77361 = sc_41791; ({ const Value t77362[] = {L5_41792, p_41808, at19_41793, Value(o_41809), Value(0.3), Value(H7_41801), Value(0.3), G.GREY4_4666}; invoke(t77361, NM(1068), SITE(48114), t77362, uint32_t(8)); }); });
(void)({ const Value t77363 = sc_41791; ({ const Value t77364[] = {L5_41792, p_41808, at19_41793, Value(o_41809), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77363, NM(1068), SITE(48115), t77364, uint32_t(9)); }); });
(void)({ const Value t77365 = sc_41791; ({ const Value t77366[] = {L5_41792, p_41808, at19_41793, Value(o_41809), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77365, NM(1068), SITE(48116), t77366, uint32_t(9)); }); });
(void)({ const Value t77367 = sc_41791; ({ const Value t77368[] = {L5_41792, p_41808, at19_41793, Value(o_41809), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77367, NM(1068), SITE(48117), t77368, uint32_t(9)); }); });
(void)({ const Value t77369 = sc_41791; ({ const Value t77370[] = {L5_41792, p_41808, at19_41793, Value(o_41809), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77369, NM(1068), SITE(48118), t77370, uint32_t(9)); }); });
if (less(f4957(2.0, w_41797, i_41806), Value(0.55), 0)) {
for (Walk t77371(listed({Value((-0.52)), Value(0.52)})); t77371.next();) { Value d_41813 = t77371.now();
(void)({ const Value t77372 = sc_41791; ({ const Value t77373[] = {L5_41792, p_41808, at19_41793, add(Value(o_41809), d_41813), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77372, NM(1068), SITE(48119), t77373, uint32_t(9)); }); });
}
}
if (less(f4957(5.0, w_41797, i_41806), Value(0.6), 0)) {
{
(void)({ const Value t77374 = sc_41791; ({ const Value t77375[] = {L5_41792, p_41808, at19_41793, Value((o_41809 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4666, Value(5.6)}; invoke(t77374, NM(1068), SITE(48120), t77375, uint32_t(9)); }); });
(void)({ const Value t77376 = get(out10_41794, NM(197), SITE(48121)); ({ const Value t77377[] = {made(SHAPE(660), {({ const Value t77378[] = {p_41808, Value((o_41809 + 1.2)), add(get(p_41808, NM(542), SITE(48122)), Value(5.5))}; call(at19_41793, undefined, t77378, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77376, NM(2), SITE(48123), t77377, uint32_t(1)); }); });
}
}
if (!truthy(f4955((X_41807 + G23_41798), q2_41795, out10_41794))) {
continue;
}
Value n3_41811 = ({ const Value t77379 = sc_41791; ({ const Value t77380[] = {Value((X_41807 + G23_41798)), out10_41794}; invoke(t77379, NM(178), SITE(48124), t77380, uint32_t(2)); }); });
for (Walk t77381(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77381.next();) { const Value t77382 = listOf(t77381.now()); Value d_41814 = element(t77382, 0.0); Value h4_41815 = element(t77382, 1.0); Value sag_41816 = element(t77382, 2.0);
(void)({ Value t77385 = ({ const Value t77383[] = {sc_41791, out10_41794, Value(X_41807), add(Value(o_41809), d_41814), add(get(p_41808, NM(542), SITE(48125)), h4_41815)}; call(G.place5_4657, undefined, t77383, uint32_t(5)); }); f4929(V5_41796, t77385, ({ const Value t77384[] = {sc_41791, out10_41794, Value((X_41807 + G23_41798)), add(Value(f4956(n3_41811)), d_41814), add(get(n3_41811, NM(542), SITE(48126)), h4_41815)}; call(G.place5_4657, undefined, t77384, uint32_t(5)); }), sag_41816, 5.0); });
}
}
} }
return undefined;
}
// function 140810
Value w4993(const Call& c) { (void)c;   const double M7_42015 = num(c.fn->held_()[0]); const double X_42008 = num(c.fn->held_()[1]); const double r4_42011 = num(c.fn->held_()[2]); const double z_42009 = num(c.fn->held_()[3]); const double b_42012 = num(c.fn->held_()[4]); const Value side8_42010 = c.fn->held_()[5]; const double y_42016 = num(c.fn->held_()[6]); const Value sc_41931 = c.fn->held_()[7]; const Value out10_41935 = c.fn->held_()[8];  Value __42021 = c[0]; Value i_42022 = c[1]; 
double g_42023 = ((num(i_42022) / M7_42015) * 6.2832); double x_42024 = (X_42008 + (r4_42011 * std::cos(g_42023))); double v_42025 = (z_42009 + ((b_42012 * std::sin(g_42023)) * (1.0 + (0.16 * std::sin(((g_42023 * 3.0) + X_42008)))))); Value q2_42026 = f4986(x_42024, Value(v_42025), side8_42010, sc_41931, out10_41935);
return listed({({ const Value t77662 = q2_42026; ({ const Value t77663[] = {add(get(q2_42026, NM(140), SITE(48276)), Value(y_42016))}; invoke(t77662, NM(549), SITE(48277), t77663, uint32_t(1)); }); }), Value(Jmod(x_42024, 4000.0)), Value((num(side8_42010) * v_42025))});
}
// function 144658
Value w5132(const Call& c) { (void)c;   const double g_42842 = num(c.fn->held_()[0]);  Value t_42843 = c[0]; 
return Value(((-num(t_42843)) / g_42842));
}
// function 145077
Value w5230(const Call& c) { (void)c;   const Value s2_43377 = c.fn->held_()[0]; const double N8_43362 = num(c.fn->held_()[1]);  const Value t79787 = listOf(c[0]); Value a2_43393 = element(t79787, 0.0); Value b_43394 = element(t79787, 1.0); 
return f5228(a2_43393, b_43394, s2_43377, N8_43362);
}
// of 146009
Value w5282(const Call& c) { (void)c;   const Value span7_43642 = c.fn->held_()[0];  Value i_43643 = c[0]; 
Value n3_43644 = ({ const Value t80059[] = {i_43643}; call(span7_43642, undefined, t80059, uint32_t(1)); });
return (less(n3_43644, Value(1.0), 1) ? glue({TX(2762), n3_43644}) : TX(2));
}
// function 154683
Value w5387(const Call& c) { (void)c;     Value v_44554 = c[0]; 
return Value((num(v_44554) * 0.8));
}
// rub 156757
Value f5442(Value o_44862, Value foe_44863, double x_44864) { Globals& G = *now_; 
if ((({ Value t82540 = get(o_44862, NM(2034), SITE(51304)); equal(t82540, ({ 0.0; undefined; })); }) || less(get(o_44862, NM(502), SITE(51305)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44862, NM(2043), SITE(51306)), foe_44863) || (({ Value t82541 = G.T4_5201; (num(t82541) - num(get(o_44862, NM(2044), SITE(51307)))); }) > 5.0))) {
{
(void)({ const Value t82542 = foe_44863; set(o_44862, NM(2043), t82542, SITE(51308)); t82542; });
(void)({ const double t82543 = 0.0; set(o_44862, NM(2045), Value(t82543), SITE(51309)); t82543; });
}
}
(void)({ const Value t82544 = G.T4_5201; set(o_44862, NM(2044), t82544, SITE(51310)); t82544; });
(void)(x_44864 = ({ double t82545 = x_44864; Jmin(t82545, (3.0 - num(get(o_44862, NM(2045), SITE(51311))))); }));
if ((x_44864 > 0.0)) {
{
(void)({ const Value t82546 = o_44862; const Value t82548 = get(t82546, NM(2045), SITE(51312)); const Value t82549 = add(t82548, Value(x_44864)); set(t82546, NM(2045), t82549, SITE(51313)); t82549; });
(void)({ const double t82551 = Jmax(0.0, ({ Value t82550 = get(o_44862, NM(2034), SITE(51314)); (num(t82550) - x_44864); })); set(o_44862, NM(2034), Value(t82551), SITE(51315)); t82551; });
}
}
return undefined;
}
// timeOf 157717
double f5451(Value i_45034, Value course2_45035, Value kg_45036, Value power2_45037, Value slows2_45038, Value g_45039, Value b_45040) { Globals& G = *now_; if (missing(kg_45036)) kg_45036 = Value(0.0); if (missing(power2_45037)) power2_45037 = Value(1.0); if (missing(slows2_45038)) slows2_45038 = null; if (missing(g_45039)) g_45039 = Value(0.98); if (missing(b_45040)) b_45040 = Value(0.9); 
Value q2_45041 = f5449(i_45034);
if (!truthy(q2_45041)) {
return INFINITY;
}
Value m3_45042 = ({ const Value t82913[] = {i_45034, kg_45036}; construct(G.Motor_5268, t82913, uint32_t(2)); });
(void)({ const Value t82914 = power2_45037; set(m3_45042, NM(2074), t82914, SITE(51604)); t82914; });
Value P15_45043 = (truthy(({ const Value t82917 = G.PLAN2_5270; !truthy(t82917) ? t82917 : Value(({ Value t82916 = lengthOf(G.PLAN2_5270, SITE(51607)); less(t82916, get(course2_45035, NM(126), SITE(51608)), 1); })); })) ? G.PLAN2_5270 : (G.PLAN2_5270 = ({ const Value t82915[] = {add(get(course2_45035, NM(126), SITE(51605)), Value(1.0))}; construct(global(NM(205), SITE(51606)), t82915, uint32_t(1)); })));
(void)({ Value t82918 = get(m3_45042, NM(2011), SITE(51609)); f5450(q2_45041, course2_45035, g_45039, b_45040, t82918, get(course2_45035, NM(2020), SITE(51610)), P15_45043); });
double s2_45044 = 0.0; double t_45045 = 0.0;
while ((({ double t82919 = s2_45044; less(Value(t82919), get(course2_45035, NM(85), SITE(51611)), 0); }) && (t_45045 < 3600.0))) {
{
double k_45046 = ({ Value t82922 = get(course2_45035, NM(126), SITE(51612)); Jmin(num(t82922), double(i32(({ double t82921 = ({ double t82920 = s2_45044; (t82920 + (num(get(m3_45042, NM(296), SITE(51613))) * 0.1)); }); (t82921 / num(get(course2_45035, NM(681), SITE(51614)))); })) | i32(0.0))); }); Value lim9_45047 = element(P15_45043, k_45046); double over25_45048 = (num(get(m3_45042, NM(296), SITE(51615))) - num(lim9_45047)); Value v_45049 = get(m3_45042, NM(296), SITE(51616));
(void)({ const Value t82923 = m3_45042; ({ const Value t82924[] = {Value(G.DT_5269), Value(((over25_45048 > (-0.1)) ? 0.0 : 1.0)), ((over25_45048 > 0.2) ? ({ const Value t82925[] = {Value((over25_45048 * 0.6))}; call(G.clamp26_5257, undefined, t82925, uint32_t(1)); }) : Value(0.0)), ({ Value t82928 = get(course2_45035, NM(674), SITE(51617)); element(t82928, ({ Value t82927 = get(course2_45035, NM(126), SITE(51618)); Jmin(num(t82927), double(i32(({ double t82926 = s2_45044; (t82926 / num(get(course2_45035, NM(681), SITE(51619)))); })) | i32(0.0))); })); }), ({ Value t82931 = get(course2_45035, NM(756), SITE(51620)); element(t82931, ({ Value t82930 = get(course2_45035, NM(126), SITE(51621)); Jmin(num(t82930), double(i32(({ double t82929 = s2_45044; (t82929 / num(get(course2_45035, NM(681), SITE(51622)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_45035, NM(2020), SITE(51623))}; invoke(t82923, NM(2009), SITE(51624), t82924, uint32_t(7)); }); });
if (truthy(({ const Value t82932 = slows2_45038; !truthy(t82932) ? t82932 : Value((over25_45048 > 0.2)); }))) {
(void)({ const Value t82933[] = {Value(s2_45044), Value((num(v_45049) - num(get(m3_45042, NM(296), SITE(51625)))))}; call(slows2_45038, undefined, t82933, uint32_t(2)); });
}
(void)(s2_45044 = ({ double t82935 = s2_45044; (t82935 + ({ double t82934 = (num(add(v_45049, get(m3_45042, NM(296), SITE(51626)))) / 2.0); (t82934 * G.DT_5269); })); }));
(void)(t_45045 = ({ double t82936 = t_45045; (t82936 + G.DT_5269); }));
}
}
return ({ double t82939 = t_45045; (t82939 - ({ double t82938 = ({ double t82937 = s2_45044; (t82937 - num(get(course2_45035, NM(85), SITE(51627)))); }); (t82938 / Jmax(1.0, num(get(m3_45042, NM(296), SITE(51628))))); })); });
}
// function 164906
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45201 = c[0]; 
return ({ const Value t83271[] = {get(q2_45201, NM(91), SITE(51906))}; call(G.first2_5455, undefined, t83271, uint32_t(1)); });
}
// function 164906
Value w5480(const Call& c) { (void)c;     Value a2_45202 = c[0]; Value q2_45203 = c[1]; 
return (({ Value t83272 = lengthOf(q2_45203, SITE(51907)); less(t83272, lengthOf(a2_45202, SITE(51908)), 1); }) ? q2_45203 : a2_45202);
}
// function 171529
Value w5564(const Call& c) { (void)c;   const Value id_45730 = c.fn->held_()[0];  Value c2_45736 = c[0]; 
return Value(!equal(get(c2_45736, NM(80), SITE(52768)), id_45730));
}
// late3 171618
Value f5656(Value s2_45984, Value answer3_45674, Box* stamp3_45613, Box* note2_45606, Box* a2_45627, Box* own9_45614, Box* cash3_45608, Box* pay3_45607, Box* worth3_45640, Box* bodily_45661, Box* show4_45642, Box* money2_45633, Box* between6_45617, Box* known5_45611, Box* OWNED2_45660, Box* makeCar2_45628, Box* pick7_45618, Box* carName2_45623, Box* low9_45632, Box* FAULTS2_45603) { 
Value q2_45985 = get(s2_45984, NM(244), SITE(53495));
if (truthy(({ const Value t84904 = q2_45985; !truthy(t84904) ? t84904 : ({ const Value t84902 = get(q2_45985, NM(152), SITE(53496)); ({ const Value t84903[] = {TX(3220)}; invoke(t84902, NM(201), SITE(53497), t84903, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84905 = null; set(s2_45984, NM(244), t84905, SITE(53498)); t84905; });
(void)f5566(s2_45984, q2_45985, Value((equal(get(q2_45985, NM(152), SITE(53499)), TX(3057)) ? 1.0 : 0.0)), stamp3_45613, note2_45606, a2_45627, own9_45614, cash3_45608, pay3_45607, worth3_45640, bodily_45661, show4_45642, money2_45633, between6_45617, known5_45611, OWNED2_45660, makeCar2_45628, pick7_45618, carName2_45623, low9_45632, FAULTS2_45603);
}
}
return undefined;
}
Value w5656(const Call& c) { (void)c; const Value answer3_45674 = c.fn->held_()[0]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45627 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45607 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45640 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45642 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45617 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45611 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45628 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45618 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45623 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45632 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5656(c[0], answer3_45674, stamp3_45613, note2_45606, a2_45627, own9_45614, cash3_45608, pay3_45607, worth3_45640, bodily_45661, show4_45642, money2_45633, between6_45617, known5_45611, OWNED2_45660, makeCar2_45628, pick7_45618, carName2_45623, low9_45632, FAULTS2_45603)); }
// drop4 173748
double f5817(Value f3_46560, Value v_46561, Value start3_46537) { 
return (looseEqual(v_46561, null) ? 0.0 : Jmax(0.0, (num(element(start3_46537, f3_46560)) - num(v_46561))));
}
// function 175262
Value w5896(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46817 = c.fn->held_()[0];  Value x_46823 = c[0]; Value y_46824 = c[1]; 
return Value(({ Value t87375 = ({ const Value t87373[] = {element(get(e_46817, NM(2347), SITE(55784)), x_46823)}; call(G.isRival_5846, undefined, t87373, uint32_t(1)); }); (num(t87375) - num(({ const Value t87374[] = {element(get(e_46817, NM(2347), SITE(55785)), y_46824)}; call(G.isRival_5846, undefined, t87374, uint32_t(1)); }))); }));
}
// function 175781
Value w5933(const Call& c) { (void)c;     Value x_47002 = c[0]; 
return ({ const Value t88255 = regex(TX(3815), ""); ({ const Value t88256[] = {x_47002}; invoke(t88255, NM(72), SITE(56775), t88256, uint32_t(1)); }); });
}
// function 175898
Value w5947(const Call& c) { (void)c;     Value x_47061 = c[0]; 
return get(x_47061, NM(2310), SITE(57015));
}
// function 178112
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_47623 = c.fn->held_()[0]; const double v_47633 = num(c.fn->held_()[1]);  Value p2_47641 = c[0]; 
return ({ const Value t89982[] = {p2_47641, made(SHAPE(1007), {get(G23_47623, NM(497), SITE(58115)), Value((v_47633 > 0.5))})}; call(G.gearbox_2438, undefined, t89982, uint32_t(2)); });
}
// hang3 179387
Value f6237(Value id_48071, Value f3_48072, Value p_48036, Value X_48031, Value B14_48035, Value k_48030, Value P15_48028) { 
Value q2_48073 = f6236(id_48071, P15_48028);
if (truthy(q2_48073)) {
(void)({ const Value t90971 = p_48036; ({ const Value t90972[] = {({ const Value t90973[] = {get(q2_48073, NM(7), SITE(58646))}; call(X_48031, undefined, t90973, uint32_t(1)); }), Value((num(B14_48035) - (num(get(q2_48073, NM(8), SITE(58647))) * num(k_48030)))), f3_48072}; invoke(t90971, NM(81), SITE(58648), t90972, uint32_t(3)); }); });
}
return undefined;
}
// function 180202
Value w6288(const Call& c) { (void)c;     Value p2_48244 = c[0]; 
(void)({ const Value t91701 = p2_48244; ({ const Value t91702[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4544)}; invoke(t91701, NM(61), SITE(59009), t91702, uint32_t(5)); }); });
(void)({ const Value t91703 = p2_48244; ({ const Value t91704[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4545)}; invoke(t91703, NM(61), SITE(59010), t91704, uint32_t(5)); }); });
return undefined;
}
// function 181398
Value w6381(const Call& c) { (void)c;   const Value u_48455 = c.fn->held_()[0]; const Value t_48454 = c.fn->held_()[1];  Value p2_48461 = c[0]; 
return f6355(p2_48461, Value(0.62), Value(1.42), u_48455, 0.98, 0.95, t_48454);
}
// function 181616
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48602 = truthy(c.fn->held_()[0]); const Value G23_48601 = c.fn->held_()[1]; const Value t_48607 = c.fn->held_()[2];  Value p_48612 = c[0]; 
if (v_48602) {
(void)({ const Value t92658[] = {p_48612, Value((num(get(G23_48601, NM(2148), SITE(59549))) - 0.52)), ({ const Value t92659[] = {t_48607, Value(0.3), Value(4.0)}; call(G.S37_6214, undefined, t92659, uint32_t(3)); }), t_48607}; call(G.glitter_6245, undefined, t92658, uint32_t(4)); });
}
return undefined;
}
// at 181775
Value w6489(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48780 = c.fn->held_()[0]; const Value G23_48781 = c.fn->held_()[1]; const double hit3_48782 = num(c.fn->held_()[2]); const Value d_48786 = c.fn->held_()[3];  Value t_48790 = c[0]; 
double dx_48791 = f6486(t_48790, hit3_48782); Value a2_48792 = ({ Value t92945 = listed({listed({Value(0.0), add(get(P15_48780, NM(595), SITE(59755)), Value(0.4)), TX(500)}), listed({Value(3.0), add(get(P15_48780, NM(595), SITE(59756)), Value(0.4)), TX(500)}), listed({Value(5.4), add(get(G23_48781, NM(166), SITE(59757)), Value(0.85)), TX(1209)}), listed({Value(8.0), add(get(G23_48781, NM(166), SITE(59758)), Value(0.85)), TX(1381)})}); f6113(t_48790, TX(2775), t92945, made(SHAPE(273), {Value((-1.0))})); }); Value b_48793 = ({ Value t92946 = listed({listed({Value(0.0), add(get(P15_48780, NM(595), SITE(59759)), Value(1.1)), TX(500)}), listed({Value(3.4), add(get(P15_48780, NM(595), SITE(59760)), Value(1.1)), TX(500)}), listed({Value(6.2), add(get(G23_48781, NM(166), SITE(59761)), Value(1.45)), TX(4669)})}); f6113(t_48790, TX(4724), t92946, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48794 = ({ Value t92947 = listed({listed({Value(0.0), Value((num(get(P15_48780, NM(12), SITE(59762))) - 0.6)), TX(500)}), listed({Value(5.8), Value((num(get(P15_48780, NM(12), SITE(59763))) - 0.6)), TX(500)}), listed({Value(7.2), Value((num(get(G23_48781, NM(394), SITE(59764))) - 1.35)), TX(1209)})}); f6113(t_48790, TX(3051), t92947, made(SHAPE(273), {Value(1.0)})); }); double q2_48795 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48790) - hit3_48782))) * 2.4)));
Value w_48796 = ({ const Value t92948[] = {Value(((num(t_48790) - hit3_48782) / 0.9))}; call(G.clamp50_6210, undefined, t92948, uint32_t(1)); });
return made(SHAPE(1081), {made(SHAPE(1087), {Value(dx_48791), Value(({ double t92949 = ((-0.09) * num(w_48796)); (t92949 * (1.0 - num(w_48796))); })), Value((dx_48791 / 0.4)), Value((dx_48791 / 0.4)), Value(0.0), Value(false), Value((less(t_48790, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t92952 = listed({({ const Value t92950 = d_48786; ({ const Value t92951[] = {t_48790}; invoke(t92950, NM(81), SITE(59765), t92951, uint32_t(1)); }); }), a2_48792, b_48793, r4_48794}); ({ const Value t92953[] = {Value(function(w6490, "", 1, {P15_48780}, 2))}; invoke(t92952, NM(70), SITE(59766), t92953, uint32_t(1)); }); }), listed({Value(function(w6491, "", 1, {P15_48780, t_48790, Value(hit3_48782)}, 2))}), listed({Value(function(w6492, "", 1, {P15_48780, t_48790, Value(dx_48791), G23_48781, Value(hit3_48782), Value(q2_48795)}, 2))}), Value(function(w6495, "fx", 2, {Value(hit3_48782), t_48790}, 2))});
}
// at 181829
Value w6509(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48847 = c.fn->held_()[0]; const bool v_48846 = truthy(c.fn->held_()[1]); const Value d_48843 = c.fn->held_()[2]; const Value G23_48845 = c.fn->held_()[3];  Value t_48850 = c[0]; 
Value r4_48851 = ({ Value t93031 = listed({listed({Value(0.0), add(X_48847, Value(0.95)), TX(497)}), listed({Value(3.6), add(X_48847, Value(0.95)), TX(4243)}), listed({Value(8.0), add(X_48847, Value(0.95)), TX(500)})}); f6113(t_48850, TX(3051), t93031, made(SHAPE(273), {Value((-1.0))})); }); Value z_48852 = ({ Value t93032 = listed({listed({Value(0.0), add(X_48847, Value(1.6)), TX(500)}), listed({Value((v_48846 ? 8.0 : 5.0)), add(X_48847, Value(1.6)), TX(497)}), listed({Value(9.0), add(X_48847, Value(1.6)), TX(1564)})}); f6113(t_48850, TX(3070), t93032, made(SHAPE(273), {Value((-1.0))})); }); Value y_48853 = made(SHAPE(1079), {TX(3154), Value((num(X_48847) - 0.05)), Value(1.0), (less(t_48850, Value(9.0), 0) ? TX(1396) : TX(500)), t_48850});
if (equal(get(d_48843, NM(152), SITE(59817)), TX(4685))) {
(void)({ const double t93033 = 1.0; set(r4_48851, NM(286), Value(t93033), SITE(59818)); t93033; });
}
if (truthy(({ const Value t93034[] = {t_48850, Value(3.6), Value(8.0)}; call(G.on7_6215, undefined, t93034, uint32_t(3)); }))) {
{
(void)({ const Value t93035 = made(SHAPE(1092), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48851, NM(876), t93035, SITE(59819)); t93035; });
}
}
return ({ Obj* t93036 = object(3); copyInto(t93036, ({ const Value t93037[] = {d_48843, G23_48845, t_48850}; call(G.dead_6242, undefined, t93037, uint32_t(3)); })); t93036->put(NM(2425), listed({z_48852, r4_48851, y_48853})); t93036->put(NM(149), listed({Value(function(w6510, "", 1, {t_48850, X_48847, Value(v_48846)}, 2))})); Value{t93036}; });
}
// painter 181932
Value f6529(Value who3_48916, Value q2_48917, Value t_48918, double v_48919, Value more8_48920) { Globals& G = *now_; 
Value m3_48921 = ({ Obj* t93219 = object(9); t93219->put(NM(425), who3_48916); t93219->put(NM(7), Value(((({ Value t93220 = get(q2_48917, NM(7), SITE(59938)); (num(t93220) - G.GAP5_6262); }) - 0.115) - 0.42))); t93219->put(NM(370), Value(1.0)); t93219->put(NM(361), TX(1213)); t93219->put(NM(174), t_48918); t93219->put(NM(84), TX(4766)); t93219->put(NM(496), Value((num(get(q2_48917, NM(7), SITE(59939))) / 0.42))); t93219->put(NM(877), Value((truthy(get(q2_48917, NM(145), SITE(59940))) ? 0.0 : 0.58))); copyInto(t93219, more8_48920); Value{t93219}; });
(void)({ const Value t93221 = made(SHAPE(1099), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48917, NM(145), SITE(59941))) ? 0.06 : 1.15)), Value((truthy(get(q2_48917, NM(145), SITE(59942))) ? 0.0 : (-0.35)))}); set(m3_48921, NM(876), t93221, SITE(59943)); t93221; });
double h4_48922 = ((truthy(get(q2_48917, NM(145), SITE(59944))) ? 0.9 : 0.58) - 0.01); double a2_48923 = ((num(get(get(m3_48921, NM(876), SITE(59945)), NM(245), SITE(59946))) * 0.6) + 0.04); Value k_48924 = ({ const Value t93225 = ({ Value t93223; t93223 = ({ const Value t93224 = more8_48920; if (t93224.none()) goto L93222; get(t93224, NM(152), SITE(59947)); }); L93222: t93223; }); truthy(t93225) ? t93225 : Value(1.0); }); double sx_48925 = (std::sin(a2_48923) * 0.52); double sy_48926 = (h4_48922 + (std::cos(a2_48923) * 0.52));
(void)({ Value t93229 = get(m3_48921, NM(876), SITE(59951)); ({ const Value t93228 = listed({Value(((({ double t93227 = (({ Value t93226 = get(q2_48917, NM(7), SITE(59948)); (num(t93226) - G.GAP5_6262); }) - 0.115); (t93227 - num(get(m3_48921, NM(7), SITE(59949)))); }) / num(k_48924)) - sx_48925)), Value((((num(get(q2_48917, NM(8), SITE(59950))) - 0.03) / num(k_48924)) - sy_48926))}); set(t93229, NM(329), t93228, SITE(59952)); t93228; }); });
return m3_48921;
}
// function 181993
Value w6536(const Call& c) { (void)c;     Value v_48964 = c[0]; 
return Value(double(i32((num(v_48964) * 0.52)) | i32(0.0)));
}
// lamp7 182030
Value f6545(Value p_49010, Value X_49011, double y_49012, Value hot3_49013, Value G23_49014) { 
(void)({ const Value t93325 = p_49010; ({ const Value t93326[] = {X_49011, Value(0.0), Value(function(w6546, "", 1, {}, 2))}; invoke(t93325, NM(664), SITE(60031), t93326, uint32_t(3)); }); });
(void)({ const Value t93327 = p_49010; ({ const Value t93328[] = {listed({listed({Value((num(X_49011) - 0.42)), Value(0.075)}), listed({add(X_49011, Value(0.34)), Value(0.075)})}), TX(4205), Value(0.05)}; invoke(t93327, NM(570), SITE(60032), t93328, uint32_t(3)); }); });
for (Walk t93329(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93329.next();) { Value q2_49016 = t93329.now();
(void)({ const Value t93330 = p_49010; ({ const Value t93331[] = {add(X_49011, q2_49016), Value(0.035), Value(0.035), TX(825)}; invoke(t93330, NM(171), SITE(60033), t93331, uint32_t(4)); }); });
}
(void)({ const Value t93332 = p_49010; ({ const Value t93333[] = {listed({listed({X_49011, Value(0.08)}), listed({X_49011, Value((y_49012 + 0.34))})}), TX(4723), Value(0.055)}; invoke(t93332, NM(570), SITE(60034), t93333, uint32_t(3)); }); });
(void)({ const Value t93334 = p_49010; ({ const Value t93335[] = {Value((num(X_49011) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1833), Value(1.0), Value(0.015)}; invoke(t93334, NM(61), SITE(60035), t93335, uint32_t(7)); }); });
(void)({ const Value t93336 = p_49010; ({ const Value t93337[] = {add(X_49011, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_49013, Value(0.5), 1) ? TX(4781) : TX(436)), Value(0.5)}; invoke(t93336, NM(171), SITE(60036), t93337, uint32_t(5)); }); });
(void)({ const Value t93338 = p_49010; ({ const Value t93339[] = {listed({listed({add(X_49011, Value(0.16)), Value((y_49012 + 0.26))}), listed({X_49011, Value((y_49012 + 0.3))}), listed({Value((num(X_49011) - 0.95)), Value((y_49012 + 0.18))})}), TX(4205), Value(0.04)}; invoke(t93338, NM(570), SITE(60037), t93339, uint32_t(3)); }); });
(void)({ const Value t93340 = p_49010; ({ const Value t93341[] = {listed({listed({X_49011, Value((y_49012 - 0.12))}), listed({Value((num(X_49011) - 0.42)), Value((y_49012 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93340, NM(570), SITE(60038), t93341, uint32_t(3)); }); });
(void)({ const Value t93342 = p_49010; ({ const Value t93343[] = {listed({listed({Value((num(X_49011) - 1.05)), Value((y_49012 + 0.19))}), listed({Value((num(X_49011) - 1.05)), Value((y_49012 + 0.06))})}), TX(1840), Value(0.035)}; invoke(t93342, NM(570), SITE(60039), t93343, uint32_t(3)); }); });
(void)({ const Value t93344 = p_49010; ({ const Value t93345[] = {listed({listed({Value((num(X_49011) - 1.6)), Value((y_49012 + 0.09))}), listed({Value((num(X_49011) - 0.5)), Value((y_49012 + 0.09))}), listed({Value((num(X_49011) - 0.44)), Value((y_49012 - 0.03))}), listed({Value((num(X_49011) - 1.66)), Value((y_49012 - 0.03))})}), TX(4782)}; invoke(t93344, NM(124), SITE(60040), t93345, uint32_t(2)); }); });
(void)({ const Value t93346 = p_49010; ({ const Value t93347[] = {Value((num(X_49011) - 1.62)), Value((y_49012 - 0.055)), Value(1.14), Value(0.035), (less(hot3_49013, Value(0.05), 1) ? glue({TX(4783), Value(double(i32((120.0 + (90.0 * num(hot3_49013)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_49013)))) | i32(0.0))), TX(22)}) : TX(4784)), Value(0.6)}; invoke(t93346, NM(61), SITE(60041), t93347, uint32_t(6)); }); });
{ double n3_49017 = 0.0;
for (; (n3_49017 < 6.0); (n3_49017 = (n3_49017 + 1.0))) {
(void)({ const Value t93349 = p_49010; ({ const Value t93350[] = {listed({listed({Value(({ double t93351 = (num(X_49011) - 1.52); (t93351 + (n3_49017 * 0.19)); })), Value((y_49012 - 0.06))}), listed({Value(({ double t93352 = (num(X_49011) - 1.52); (t93352 + (n3_49017 * 0.19)); })), Value((y_49012 - 0.02))})}), TX(4785), Value(0.01)}; invoke(t93349, NM(117), SITE(60042), t93350, uint32_t(3)); }); });
} }
return undefined;
}
// function 182332
Value w6612(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49270 = c[0]; 
return ({ const Value t93829[] = {p2_49270, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2441, undefined, t93829, uint32_t(2)); });
}
// at19 183259
Value f6663(double k_49491, Value v_49492, Value s2_49493) { 
return (truthy(Jmod(k_49491, 2.0)) ? Value((((k_49491 + 1.0) * num(s2_49493)) - num(v_49492))) : add(Value((k_49491 * num(s2_49493))), v_49492));
}
// function 185149
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49833 = c.fn->held_()[0]; const double B14_49830 = num(c.fn->held_()[1]); const Value a2_49827 = c.fn->held_()[2];  Value p_49837 = c[0]; 
double u_49838 = ((num(t_49833) - B14_49830) - 0.5);
if (truthy(({ const Value t94794[] = {Value(u_49838), Value(0.0), Value(1.2)}; call(G.on12_6385, undefined, t94794, uint32_t(3)); }))) {
{ double n3_49839 = 0.0;
for (; (n3_49839 < 6.0); (n3_49839 = (n3_49839 + 1.0))) {
(void)({ const Value t94796 = p_49837; ({ const Value t94797[] = {({ Value t94798 = add(a2_49827, Value(0.6)); add(t94798, Value((((n3_49839 - 2.5) * 0.05) * (1.0 + (u_49838 * 2.0))))); }), Value(((1.2 + (u_49838 * 0.12)) + (0.02 * Jmod(n3_49839, 3.0)))), Value((0.02 + (0.03 * u_49838))), glue({TX(4908), Value((0.35 * (1.0 - (u_49838 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94796, NM(171), SITE(60982), t94797, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 189613
Value w6788(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50031 = c.fn->held_()[0]; const Value k_50037 = c.fn->held_()[1]; const Value o_50036 = c.fn->held_()[2]; const double w_50039 = num(c.fn->held_()[3]); const Value p_50030 = c.fn->held_()[4];  Value p2_50049 = c[0]; 
if (equal(kind3_50031, TX(925))) {
{
(void)f6785(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_50039, p_50030, k_50037);
(void)f6785(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_50039, p_50030, k_50037);
(void)({ const Value t95288[] = {p2_50049, k_50037}; call(G.palm5_6590, undefined, t95288, uint32_t(2)); });
(void)f6785(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_50039, p_50030, k_50037);
(void)f6786(Value(0.184), Value(0.028), p_50030);
(void)f6787(0.125, Value(0.031), p_50030);
(void)f6785(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_50039, p_50030, k_50037);
}
} else {
if (equal(kind3_50031, TX(4984))) {
{
(void)({ const Value t95289[] = {p2_50049, k_50037}; call(G.palm5_6590, undefined, t95289, uint32_t(2)); });
for (Walk t95290(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95290.next();) { const Value t95291 = listOf(t95290.now()); Value y_50050 = element(t95291, 0.0); Value l_50051 = element(t95291, 1.0);
{
(void)f6785(listed({listed({Value(0.07), y_50050}), listed({l_50051, add(y_50050, Value(0.002))}), listed({Value((num(l_50051) - 0.02)), Value((num(y_50050) - 0.006))})}), MISSING, w_50039, p_50030, k_50037);
(void)({ double t95292 = (num(l_50051) - 0.022); f6787(t95292, add(y_50050, Value(0.004)), p_50030); });
}
}
(void)f6785(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_50039, p_50030, k_50037);
(void)f6786(Value(0.115), Value(0.053), p_50030);
}
} else {
if (equal(kind3_50031, TX(5016))) {
{
(void)f6785(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_50039, p_50030, k_50037);
(void)f6785(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_50039, p_50030, k_50037);
(void)({ const Value t95293[] = {p2_50049, k_50037}; call(G.palm5_6590, undefined, t95293, uint32_t(2)); });
(void)f6785(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_50039, p_50030, k_50037);
(void)f6786(Value(0.169), Value(0.006), p_50030);
(void)f6787(0.13, Value(0.033), p_50030);
(void)f6785(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_50039, p_50030, k_50037);
(void)f6786(Value(0.16), Value((-0.004)), p_50030);
}
} else {
if (equal(kind3_50031, TX(265))) {
{
(void)({ const Value t95294[] = {p2_50049, k_50037}; call(G.palm5_6590, undefined, t95294, uint32_t(2)); });
for (Walk t95295(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95295.next();) { const Value t95296 = listOf(t95295.now()); Value y_50052 = element(t95296, 0.0); Value u_50053 = element(t95296, 1.0); Value v_50054 = element(t95296, 2.0);
{
(void)f6785(listed({listed({Value(0.07), y_50052}), listed({Value(((num(add(Value(0.07), u_50053)) / 2.0) + 0.01)), Value(((num(add(y_50052, v_50054)) / 2.0) + 0.004))}), listed({u_50053, v_50054})}), MISSING, w_50039, p_50030, k_50037);
(void)f6786(add(u_50053, Value(0.002)), v_50054, p_50030);
}
}
(void)f6785(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_50039, p_50030, k_50037);
}
} else {
{
(void)f6785(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_50039, p_50030, k_50037);
(void)({ const Value t95297[] = {p2_50049, k_50037}; call(G.palm5_6590, undefined, t95297, uint32_t(2)); });
for (Walk t95298(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95298.next();) { const Value t95299 = listOf(t95298.now()); Value y_50055 = element(t95299, 0.0); Value l_50056 = element(t95299, 1.0);
{
(void)f6785(listed({listed({Value(0.07), y_50055}), listed({Value(0.12), Value(((num(y_50055) * 0.9) + 0.002))}), listed({l_50056, Value((num(y_50055) * 0.7))})}), MISSING, w_50039, p_50030, k_50037);
(void)({ Value t95300 = add(l_50056, Value(0.002)); f6786(t95300, Value((num(y_50055) * 0.7)), p_50030); });
(void)f6787(0.118, Value((num(y_50055) * 0.9)), p_50030);
}
}
}
}
}
}
}
if (less(get(o_50036, NM(456), SITE(61400)), Value(0.5), 1)) {
{
for (Walk t95301(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95301.next();) { const Value t95302 = listOf(t95301.now()); Value u_50057 = element(t95302, 0.0); Value v_50058 = element(t95302, 1.0);
(void)({ const Value t95303 = p2_50049; ({ const Value t95304[] = {u_50057, v_50058, Value(0.005), Value(0.004), TX(5017), Value(0.0)}; invoke(t95303, NM(549), SITE(61401), t95304, uint32_t(6)); }); });
}
for (Walk t95305(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95305.next();) { Value v_50059 = t95305.now();
(void)({ const Value t95306 = p2_50049; ({ const Value t95307[] = {listed({listed({Value(0.02), Value((num(v_50059) * 0.7))}), listed({Value(0.066), v_50059})}), TX(5018), Value(0.003)}; invoke(t95306, NM(117), SITE(61402), t95307, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_50036, NM(463), SITE(61403)))) {
{
(void)({ const Value t95308 = p2_50049; ({ const Value t95309[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_50036, NM(463), SITE(61404)), Value(1.0), Value(0.003)}; invoke(t95308, NM(124), SITE(61405), t95309, uint32_t(4)); }); });
(void)({ const Value t95310 = p2_50049; ({ const Value t95311[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5019), Value(0.0)}; invoke(t95310, NM(124), SITE(61406), t95311, uint32_t(3)); }); });
(void)({ const Value t95312 = p2_50049; ({ const Value t95313[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95314 = get(o_50036, NM(2523), SITE(61407)); truthy(t95314) ? t95314 : get(o_50036, NM(463), SITE(61408)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95312, NM(61), SITE(61409), t95313, uint32_t(8)); }); });
for (Walk t95315(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95315.next();) { const Value t95316 = listOf(t95315.now()); Value u_50060 = element(t95316, 0.0); Value v_50061 = element(t95316, 1.0);
(void)({ const Value t95317 = p2_50049; ({ const Value t95318[] = {listed({listed({u_50060, v_50061}), listed({Value((num(u_50060) - 0.03)), Value((num(v_50061) - 0.04))})}), TX(5020), Value(0.003)}; invoke(t95317, NM(117), SITE(61410), t95318, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 192232
Value w6810(const Call& c) { (void)c;   const Value o_50116 = c.fn->held_()[0];  Value q3_50117 = c[0]; 
return Value(({ Value t95457 = get(get(q3_50117, NM(425), SITE(61485)), NM(91), SITE(61486)); equal(t95457, get(get(o_50116, NM(425), SITE(61487)), NM(91), SITE(61488))); }));
}
// tell 277
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value y_50586 = c[0]; Value t98103 = c[1]; if (t98103.undef()) t98103 = Value(8.0); Value r4_50587 = t98103; Value t98104 = c[2]; if (t98104.undef()) t98104 = Value(8.0); Value l_50588 = t98104; 
(void)(l_50588 = Value(Jround(num(l_50588))));
if ((std::fabs(({ Value t98105 = l_50588; (num(t98105) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50588);
(void)({ const Value t98106 = get(get(global(NM(5), SITE(64397)), NM(6), SITE(64398)), NM(22), SITE(64399)); ({ const Value t98107[] = {TX(5376), add(l_50588, TX(8))}; invoke(t98106, NM(23), SITE(64400), t98107, uint32_t(2)); }); });
}
}
double n3_50589 = Jround((num(global(NM(10), SITE(64401))) - num(y_50586))); double q2_50590 = Jround(num(r4_50587));
if ((std::fabs((n3_50589 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50589);
(void)({ const Value t98108 = get(get(global(NM(5), SITE(64402)), NM(6), SITE(64403)), NM(22), SITE(64404)); ({ const Value t98109[] = {TX(5377), add(Value(n3_50589), TX(8))}; invoke(t98108, NM(23), SITE(64405), t98109, uint32_t(2)); }); });
}
}
if (!(q2_50590 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50590);
(void)({ const Value t98110 = get(get(global(NM(5), SITE(64406)), NM(6), SITE(64407)), NM(22), SITE(64408)); ({ const Value t98111[] = {TX(5378), add(Value(q2_50590), TX(8))}; invoke(t98110, NM(23), SITE(64409), t98111, uint32_t(2)); }); });
}
}
return undefined;
}
// fingerTime 333
Value w6978(const Call& c) { (void)c;     Value e_50602 = c[0]; 
return ({ const Value t98180 = ({ Value t98178; t98178 = ({ const Value t98179 = get(e_50602, NM(2697), SITE(64471)); if (t98179.none()) goto L98177; get(t98179, NM(2689), SITE(64472)); }); L98177: t98178; }); truthy(t98180) ? t98180 : get(e_50602, NM(2688), SITE(64473)); });
}
// function 582
Value w7010(const Call& c) { (void)c;     Value i_50712 = c[0]; 
return get(i_50712, NM(186), SITE(64760));
}
// swap 725
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50770 = c[0]; Value t_50771 = c[1]; 
Value o_50772 = ({ Arr* t98584 = array(1); spread(t98584, q2_50770); Value{t98584}; });
if (truthy(get(G.HUD_71, NM(2303), SITE(64912)))) {
(void)({ const Value t98586 = ({ const Value t98585[] = {t_50771}; call(G.nitrous_84, undefined, t98585, uint32_t(1)); }); set(o_50772, NM(664), t98586, SITE(64913)); t98586; });
}
return o_50772;
}
// live 1693
Value w7182(const Call& c) { (void)c;   const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value DIN3_51355 = c.fn->held_()[2]; const Value num22_51351 = c.fn->held_()[3]; const Value U2_51353 = c.fn->held_()[4]; const Value clk2_51342 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value clamp65_51344 = c.fn->held_()[8];  Value p_51516 = c[0]; Value S44_51517 = c[1]; Value D11_51518 = c[2]; Value v_51519 = c[3]; 
Value t_51520 = get(v_51519, NM(174), SITE(66149)); Value R6_51521 = TX(5585);
(void)({ const Value t100088 = p_51516; ({ const Value t100089[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100090[] = {t_51520, D11_51518}; call(fuel2_51348, undefined, t100090, uint32_t(2)); }), R6_51521}; invoke(t100088, NM(2752), SITE(66150), t100089, uint32_t(7)); }); });
(void)({ const Value t100091 = p_51516; ({ const Value t100092[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t100093[] = {t_51520}; call(water5_51347, undefined, t100093, uint32_t(1)); }), R6_51521}; invoke(t100091, NM(2752), SITE(66151), t100092, uint32_t(7)); }); });
(void)({ const Value t100094 = p_51516; ({ const Value t100095[] = {get(v_51519, NM(38), SITE(66152)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t100096 = v_51519; ({ const Value t100097[] = {TX(5586), TX(5587)}; invoke(t100096, NM(190), SITE(66153), t100097, uint32_t(2)); }); }), ({ Obj* t100098 = object(2); copyInto(t100098, DIN3_51355); t100098->put(NM(1961), Value(20.0)); Value{t100098}; })}; invoke(t100094, NM(2746), SITE(66154), t100095, uint32_t(6)); }); });
(void)({ const Value t100099[] = {p_51516, get(v_51519, NM(1114), SITE(66155)), Value((-90.0)), Value(28.0), Value(19.0), TX(5586), Value(44.0)}; call(num22_51351, undefined, t100099, uint32_t(7)); });
(void)({ const Value t100100 = p_51516; ({ const Value t100101[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5588), ({ const Value t100102 = get(v_51519, NM(220), SITE(66156)); !truthy(t100102) ? t100102 : Value(!truthy(get(t_51520, NM(2542), SITE(66157)))); }), TX(5589)}; invoke(t100100, NM(133), SITE(66158), t100101, uint32_t(6)); }); });
if (truthy(get(v_51519, NM(220), SITE(66159)))) {
(void)({ const Value t100103 = p_51516; ({ const Value t100104[] = {glue({Value(Jround(num(({ const Value t100105 = U2_51353; ({ const Value t100106[] = {TX(5296), ({ const Value t100107 = get(t_51520, NM(2543), SITE(66160)); !t100107.none() ? t100107 : Value(20.0); })}; invoke(t100105, NM(267), SITE(66161), t100106, uint32_t(2)); }); })))), TX(5590)}), Value(77.0), Value(79.0), Value(9.0), TX(5586), made(SHAPE(1303), {Value(1.0), Value(100.0)})}; invoke(t100103, NM(39), SITE(66162), t100104, uint32_t(6)); }); });
}
for (Walk t100108(listed({listed({Value((-90.0)), ({ const Value t100110[] = {Value(((-126.0) + (252.0 * num(f7163(v_51519, f7159(D11_51518, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100110, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t100111 = p_51516; ({ const Value t100112[] = {S44_51517, get(v_51519, NM(0), SITE(66163))}; invoke(t100111, NM(1506), SITE(66164), t100112, uint32_t(2)); }); })})})); t100108.next();) { const Value t100109 = listOf(t100108.now()); Value x_51522 = element(t100109, 0.0); Value w_51523 = element(t100109, 1.0);
{
(void)({ const Value t100113 = p_51516; ({ const Value t100114[] = {x_51522, Value((-14.0)), w_51523, TX(1389), Value(57.0), Value(3.0), R6_51521, Value(0.0)}; invoke(t100113, NM(1516), SITE(66165), t100114, uint32_t(8)); }); });
(void)({ const Value t100115 = p_51516; ({ const Value t100116[] = {x_51522, Value((-14.0)), Value(10.5), TX(5591)}; invoke(t100115, NM(349), SITE(66166), t100116, uint32_t(4)); }); });
(void)({ const Value t100117 = p_51516; ({ const Value t100118[] = {x_51522, Value((-14.0)), Value(10.5), Value(1.0), TX(5592)}; invoke(t100117, NM(48), SITE(66167), t100118, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3470
Value w7329(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value TOP17_51364 = c.fn->held_()[2]; const Value bodyOf3_51354 = c.fn->held_()[3]; const Value U2_51353 = c.fn->held_()[4];  Value p_52541 = c[0]; Value S44_52542 = c[1]; Value D11_52543 = c[2]; 
Value W9_52544 = TX(6091); Value R6_52545 = TX(6092); Value Y_52546 = TX(6093); Value st6_52547 = made(SHAPE(1271), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102759 = p_52541; ({ const Value t102760[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102761 = p_52541; ({ const Value t102762[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6094), TX(6095), TX(5724)}; invoke(t102761, NM(335), SITE(67696), t102762, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t102759, NM(476), SITE(67697), t102760, uint32_t(8)); }); });
(void)({ const Value t102763 = p_52541; ({ const Value t102764[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5698), TX(5516), Value(1.2)}; invoke(t102763, NM(476), SITE(67698), t102764, uint32_t(8)); }); });
for (Walk t102765(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102765.next();) { const Value t102766 = listOf(t102765.now()); Value l_52549 = element(t102766, 0.0); Value w_52550 = element(t102766, 1.0);
(void)({ const Value t102767 = p_52541; ({ const Value t102768[] = {l_52549, Value((-75.0)), w_52550, Value(150.0), Value(2.0), (equal(l_52549, Value((-5.0))) ? TX(5596) : ({ const Value t102769 = p_52541; ({ const Value t102770[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6096), TX(5904)}; invoke(t102769, NM(335), SITE(67699), t102770, uint32_t(6)); }); })), TX(1913), Value(0.8)}; invoke(t102767, NM(476), SITE(67700), t102768, uint32_t(8)); }); });
}
(void)({ const Value t102771 = p_52541; ({ const Value t102772[] = {S44_52542, Value(58.0), made(SHAPE(1300), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52544, W9_52544, W9_52544})})}; invoke(t102771, NM(2747), SITE(67701), t102772, uint32_t(3)); }); });

(void)({ double t102773 = (num(get(S44_52542, NM(24), SITE(67702))) - 1000.0); f7330(Value(t102773), get(S44_52542, NM(24), SITE(67703)), Y_52546, p_52541, S44_52542); });
(void)({ Value t102774 = get(S44_52542, NM(24), SITE(67704)); f7330(t102774, get(S44_52542, NM(130), SITE(67705)), R6_52545, p_52541, S44_52542); });
(void)({ const Value t102775 = p_52541; ({ const Value t102776[] = {S44_52542, Value(42.5), Value(10.0), W9_52544, made(SHAPE(1313), {st6_52547})}; invoke(t102775, NM(2748), SITE(67706), t102776, uint32_t(5)); }); });
(void)({ const Value t102777 = p_52541; ({ const Value t102778[] = {TX(5531), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52544}; invoke(t102777, NM(440), SITE(67707), t102778, uint32_t(5)); }); });
(void)({ const Value t102779 = p_52541; ({ const Value t102780[] = {add(TX(5533), get(S44_52542, NM(2749), SITE(67708))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52544}; invoke(t102779, NM(440), SITE(67709), t102780, uint32_t(5)); }); });
(void)({ const Value t102781 = p_52541; ({ const Value t102782[] = {TX(6097), Value((-67.0)), Value(56.0), Value(5.4), W9_52544, made(SHAPE(1316), {Value(62.0), Value(5.0)})}; invoke(t102781, NM(440), SITE(67710), t102782, uint32_t(6)); }); });
(void)({ const Value t102783[] = {p_52541, Value(67.0), Value(6.0), Value(58.0), f7159(D11_52543, TOP17_51364, bodyOf3_51354), made(SHAPE(1324), {Value((-118.0)), Value(118.0), Value(8.8), st6_52547, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51372, undefined, t102783, uint32_t(6)); });
if (f7161(U2_51353)) {
{
Value a2_52555 = ({ const Value t102784[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7162(f7159(D11_52543, TOP17_51364, bodyOf3_51354), U2_51353)))))}; call(clk2_51342, undefined, t102784, uint32_t(1)); }); double c2_52556 = std::cos(num(a2_52555)); double s2_52557 = std::sin(num(a2_52555));
(void)({ const Value t102785 = p_52541; ({ const Value t102786[] = {R6_52545, Value(3.0), Value((67.0 + (c2_52556 * 58.0))), Value((6.0 + (s2_52557 * 58.0))), Value((67.0 + (c2_52556 * 50.0))), Value((6.0 + (s2_52557 * 50.0)))}; invoke(t102785, NM(49), SITE(67711), t102786, uint32_t(6)); }); });
}
}
(void)({ const Value t102787 = p_52541; ({ const Value t102788[] = {(f7161(U2_51353) ? TX(6098) : TX(6099)), Value(67.0), Value(29.0), Value(6.8), W9_52544}; invoke(t102787, NM(440), SITE(67712), t102788, uint32_t(5)); }); });
for (Walk t102789(get(self, NM(1257), SITE(67713))); t102789.next();) { const Value t102790 = listOf(t102789.now()); Value X_52558 = element(t102790, 0.0); Value y_52559 = element(t102790, 1.0); Value d_52560 = element(t102790, 2.0); Value hi_52561 = element(t102790, 3.0); Value lo_52562 = element(t102790, 4.0); Value n3_52563 = element(t102790, 5.0);
{
{ double k_52564 = 0.0;
for (; (k_52564 <= 8.0); (k_52564 = (k_52564 + 1.0))) {
{
Value w_52565 = ({ const Value t102792[] = {Value((num(d_52560) * (46.0 + (11.0 * k_52564))))}; call(clk2_51342, undefined, t102792, uint32_t(1)); }); double c2_52566 = std::cos(num(w_52565)); double s2_52567 = std::sin(num(w_52565)); bool e_52568 = ((k_52564 == 0.0) || (k_52564 == 8.0)); bool hot3_52569 = (equal(n3_52563, TX(1826)) ? ((k_52564 == 8.0) || (k_52564 == 0.0)) : (equal(n3_52563, TX(5513)) ? (k_52564 == 0.0) : (k_52564 == 8.0)));
(void)({ const Value t102793 = p_52541; ({ const Value t102794[] = {(hot3_52569 ? R6_52545 : W9_52544), Value((e_52568 ? 2.4 : 1.2)), add(X_52558, Value((c2_52566 * 33.0))), add(y_52559, Value((s2_52567 * 33.0))), add(X_52558, Value((c2_52566 * (e_52568 ? 27.5 : (truthy(Jmod(k_52564, 4.0)) ? 30.5 : 28.5))))), add(y_52559, Value((s2_52567 * (e_52568 ? 27.5 : (truthy(Jmod(k_52564, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102793, NM(49), SITE(67714), t102794, uint32_t(6)); }); });
}
} }
(void)({ const Value t102795 = p_52541; ({ const Value t102796[] = {hi_52561, add(X_52558, Value((num(d_52560) * 32.0))), Value((num(y_52559) - 29.0)), Value(5.2), W9_52544, st6_52547}; invoke(t102795, NM(2746), SITE(67715), t102796, uint32_t(6)); }); });
(void)({ const Value t102797 = p_52541; ({ const Value t102798[] = {lo_52562, add(X_52558, Value((num(d_52560) * 32.0))), add(y_52559, Value(29.0)), Value(5.2), W9_52544, st6_52547}; invoke(t102797, NM(2746), SITE(67716), t102798, uint32_t(6)); }); });
(void)({ const Value t102799 = p_52541; ({ const Value t102800[] = {n3_52563, add(X_52558, Value((num(d_52560) * 40.0))), add(y_52559, Value(2.0)), Value(5.2), TX(6100), made(SHAPE(1316), {Value(12.0), Value(5.0)})}; invoke(t102799, NM(440), SITE(67717), t102800, uint32_t(6)); }); });
}
}
return undefined;
}
// star 4544
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52758 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52871 = box(c[0]); Value px3_52872 = c[1]; Value py2_52873 = c[2]; Value h4_52874 = c[3]; Value on14_52875 = c[4]; Value ghost2_52876 = c[5]; Value t103421 = c[6]; if (t103421.undef()) t103421 = Value(object()); Value o_52877 = t103421; 
if (truthy(({ const Value t103423 = get(self, NM(484), SITE(68105)); !truthy(t103423) ? t103423 : ({ const Value t103422[] = {on14_52875}; call(G.bright_150, undefined, t103422, uint32_t(1)); }); }))) {
(void)({ const Value t103424 = get(self, NM(484), SITE(68106)); ({ const Value t103425[] = {Value(function(w7378, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52871), 0), px3_52872, py2_52873, h4_52874, on14_52875, o_52877, self}, 2))}; invoke(t103424, NM(2), SITE(68107), t103425, uint32_t(1)); }); });
}
Value x_52878 = get(self, NM(7), SITE(68108)); Value n3_52879 = ({ const Value t103426 = get(o_52877, NM(1740), SITE(68109)); truthy(t103426) ? t103426 : Value(0.0); });
(void)(s2_52871->v = Value(toStr(s2_52871->v)));
if (truthy(n3_52879)) {
(void)(s2_52871->v = ({ const Value t103427 = s2_52871->v; ({ const Value t103428[] = {n3_52879, TX(67)}; invoke(t103427, NM(1198), SITE(68110), t103428, uint32_t(2)); }); }));
}
double w_52880 = (num(h4_52874) * 0.58); double g_52881 = (num(h4_52874) * 0.24); double th2_52882 = (num(h4_52874) * 0.095); double W9_52883 = ((num(lengthOf(s2_52871->v, SITE(68111))) * (w_52880 + g_52881)) - g_52881); double sl_52884 = 0.12;
(void)({ const Value t103429 = x_52878; invoke(t103429, NM(35), SITE(68112), nullptr, uint32_t(0)); });
(void)({ const Value t103430 = x_52878; ({ const Value t103431[] = {px3_52872, py2_52873}; invoke(t103430, NM(187), SITE(68113), t103431, uint32_t(2)); }); });
if (truthy(get(o_52877, NM(1961), SITE(68114)))) {
(void)({ const Value t103432 = x_52878; ({ const Value t103433[] = {Value(Jmin(1.0, ({ Value t103434 = get(o_52877, NM(1961), SITE(68115)); (num(t103434) / (W9_52883 + (num(h4_52874) * sl_52884))); }))), Value(1.0)}; invoke(t103432, NM(188), SITE(68116), t103433, uint32_t(2)); }); });
}
(void)({ const Value t103435 = x_52878; ({ const Value t103436[] = {Value(1.0), Value(0.0), Value((-sl_52884)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103435, NM(1532), SITE(68117), t103436, uint32_t(6)); }); });
(void)({ const double t103437 = th2_52882; set(x_52878, NM(290), Value(t103437), SITE(68118)); t103437; });
(void)({ const Value t103438 = TX(241); set(x_52878, NM(325), t103438, SITE(68119)); t103438; });
for (Walk t103439(listed({Value(0.0), Value(1.0)})); t103439.next();) { Value lit8_52885 = t103439.now();
{
Value col_52886 = (truthy(lit8_52885) ? on14_52875 : ghost2_52876);
if (!truthy(col_52886)) {
continue;
}
(void)({ const Value t103440 = col_52886; set(x_52878, NM(289), t103440, SITE(68120)); t103440; });
(void)({ const Value t103441 = x_52878; invoke(t103441, NM(119), SITE(68121), nullptr, uint32_t(0)); });
double p_52887 = ((-W9_52883) / 2.0);
for (Walk t103442(s2_52871->v); t103442.next();) { Value ch2_52888 = t103442.now();
{
double l_52889 = (p_52887 + (th2_52882 / 2.0)); double r4_52890 = ((p_52887 + w_52880) - (th2_52882 / 2.0)); double m3_52891 = ((l_52889 + r4_52890) / 2.0); double t_52892 = (((-num(h4_52874)) / 2.0) + (th2_52882 / 2.0)); double b_52893 = ((num(h4_52874) / 2.0) - (th2_52882 / 2.0)); double e_52894 = (th2_52882 * 0.7);
(void)f7380(TX(72), (l_52889 + e_52894), t_52892, (r4_52890 - e_52894), t_52892, lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(74), r4_52890, (t_52892 + e_52894), r4_52890, (-e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(76), r4_52890, e_52894, r4_52890, (b_52893 - e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(75), (l_52889 + e_52894), b_52893, (r4_52890 - e_52894), b_52893, lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(6146), l_52889, e_52894, l_52889, (b_52893 - e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(250), l_52889, (t_52892 + e_52894), l_52889, (-e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(199), (l_52889 + e_52894), 0.0, (m3_52891 - (e_52894 * 0.5)), 0.0, lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(199), (m3_52891 + (e_52894 * 0.5)), 0.0, (r4_52890 - e_52894), 0.0, lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(2686), (l_52889 + e_52894), (t_52892 + (e_52894 * 1.4)), (m3_52891 - (e_52894 * 0.6)), (-e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(6147), (m3_52891 + (e_52894 * 0.6)), e_52894, (r4_52890 - e_52894), (b_52893 - (e_52894 * 1.4)), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(247), (r4_52890 - e_52894), (t_52892 + (e_52894 * 1.4)), (m3_52891 + (e_52894 * 0.6)), (-e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(247), (m3_52891 - (e_52894 * 0.6)), e_52894, (l_52889 + e_52894), (b_52893 - (e_52894 * 1.4)), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(247), m3_52891, (t_52892 + e_52894), m3_52891, (-e_52894), lit8_52885, x_52878, ch2_52888);
(void)f7380(TX(247), m3_52891, e_52894, m3_52891, (b_52893 - e_52894), lit8_52885, x_52878, ch2_52888);
(void)(p_52887 = (p_52887 + (w_52880 + g_52881)));
}
}
(void)({ const Value t103443 = x_52878; invoke(t103443, NM(291), SITE(68122), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103445; t103445 = ({ const Value t103446 = _Pen_52758->v; const Value t103447 = get(t103446, NM(742), SITE(68123)); if (t103447.none()) goto L103444; ({ const Value t103448[] = {x_52878, ({ const Value t103449 = s2_52871->v; invoke(t103449, NM(328), SITE(68124), nullptr, uint32_t(0)); }), Value(((W9_52883 / 2.0) - ((num(lengthOf(({ const Value t103450 = s2_52871->v; invoke(t103450, NM(328), SITE(68125), nullptr, uint32_t(0)); }), SITE(68126))) * (w_52880 + g_52881)) - g_52881))), Value(((-num(h4_52874)) / 2.0)), Value(((num(lengthOf(({ const Value t103451 = s2_52871->v; invoke(t103451, NM(328), SITE(68127), nullptr, uint32_t(0)); }), SITE(68128))) * (w_52880 + g_52881)) - g_52881)), h4_52874}; call(t103447, t103446, t103448, uint32_t(6)); }); }); L103444: t103445; });
(void)({ const Value t103452 = x_52878; invoke(t103452, NM(40), SITE(68129), nullptr, uint32_t(0)); });
return undefined;
}
// live 5588
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value p_53453 = c[0]; Value S44_53454 = c[1]; Value D11_53455 = c[2]; Value v_53456 = c[3]; 
for (Walk t104946(listed({listed({Value((-35.0)), TX(6129), Value(less(get(get(v_53456, NM(174), SITE(69098)), NM(2710), SITE(69099)), Value(0.7), 0))}), listed({Value(35.0), TX(6130), Value(equal(get(v_53456, NM(38), SITE(69100)), TX(18)))})})); t104946.next();) { const Value t104947 = listOf(t104946.now()); Value px3_53457 = element(t104947, 0.0); Value c2_53458 = element(t104947, 1.0); Value on14_53459 = element(t104947, 2.0);
(void)({ const Value t104948 = p_53453; ({ const Value t104949[] = {px3_53457, Value(74.0), Value(6.0), c2_53458, ({ const Value t104950 = get(v_53456, NM(220), SITE(69101)); !truthy(t104950) ? t104950 : on14_53459; }), TX(4416)}; invoke(t104948, NM(133), SITE(69102), t104949, uint32_t(6)); }); });
}
(void)({ const Value t104951 = p_53453; ({ const Value t104952[] = {get(v_53456, NM(38), SITE(69103)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t104953 = v_53456; ({ const Value t104954[] = {TX(6352), TX(6358)}; invoke(t104953, NM(190), SITE(69104), t104954, uint32_t(2)); }); }), ({ Obj* t104955 = object(3); copyInto(t104955, G.DECO_162); t104955->put(NM(4), Value(0.6)); t104955->put(NM(1961), Value(14.0)); Value{t104955}; })}; invoke(t104951, NM(2746), SITE(69105), t104952, uint32_t(6)); }); });
(void)({ const Value t104956 = p_53453; ({ const Value t104957[] = {get(v_53456, NM(1114), SITE(69106)), Value(10.5), Value(19.5), Value(12.0), TX(6352), ({ Obj* t104958 = object(4); copyInto(t104958, G.DECO_162); t104958->put(NM(4), Value(0.6)); t104958->put(NM(359), Value(0.34)); t104958->put(NM(1961), Value(29.0)); Value{t104958}; })}; invoke(t104956, NM(2746), SITE(69107), t104957, uint32_t(6)); }); });
(void)({ const Value t104959 = p_53453; ({ const Value t104960[] = {get(v_53456, NM(2754), SITE(69108)), Value(0.0), Value(35.0), Value(6.0), TX(6352), made(SHAPE(1303), {Value(1.0), Value(30.0)})}; invoke(t104959, NM(39), SITE(69109), t104960, uint32_t(6)); }); });
(void)({ const Value t104961 = p_53453; ({ const Value t104962[] = {Value(0.0), Value((-23.0)), ({ const Value t104963 = p_53453; ({ const Value t104964[] = {S44_53454, get(v_53456, NM(0), SITE(69110))}; invoke(t104963, NM(1506), SITE(69111), t104964, uint32_t(2)); }); }), TX(6156), Value(63.0), Value(6.4), TX(4332), Value(14.0)}; invoke(t104961, NM(1516), SITE(69112), t104962, uint32_t(8)); }); });
(void)({ const Value t104965 = p_53453; ({ const Value t104966[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t104967 = p_53453; ({ const Value t104968[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t104967, NM(312), SITE(69113), t104968, uint32_t(3)); }); })}; invoke(t104965, NM(349), SITE(69114), t104966, uint32_t(4)); }); });
return undefined;
}
// D11 6149
Value f7530(double r4_53716, Value c2_53717, Value e_53718, Value x_53712) { Globals& G = *now_; 
(void)({ const Value t105813 = x_53712; invoke(t105813, NM(119), SITE(69640), nullptr, uint32_t(0)); });
(void)({ const Value t105814 = x_53712; ({ const Value t105815[] = {Value(0.0), Value(22.0), Value(r4_53716), Value((G.PI_134 * 1.02)), Value((G.PI_134 * 1.98))}; invoke(t105814, NM(275), SITE(69641), t105815, uint32_t(5)); }); });
(void)({ const Value t105816 = x_53712; ({ const Value t105817[] = {Value(r4_53716), Value(74.0), Value((r4_53716 - 20.0)), Value(74.0), Value(12.0)}; invoke(t105816, NM(2766), SITE(69642), t105817, uint32_t(5)); }); });
(void)({ const Value t105818 = x_53712; ({ const Value t105819[] = {Value(((-r4_53716) + 20.0)), Value(74.0)}; invoke(t105818, NM(276), SITE(69643), t105819, uint32_t(2)); }); });
(void)({ const Value t105820 = x_53712; ({ const Value t105821[] = {Value((-r4_53716)), Value(74.0), Value((-r4_53716)), Value(30.0), Value(12.0)}; invoke(t105820, NM(2766), SITE(69644), t105821, uint32_t(5)); }); });
(void)({ const Value t105822 = x_53712; invoke(t105822, NM(277), SITE(69645), nullptr, uint32_t(0)); });
(void)({ const Value t105823 = c2_53717; set(x_53712, NM(27), t105823, SITE(69646)); t105823; });
(void)({ const Value t105824 = x_53712; invoke(t105824, NM(204), SITE(69647), nullptr, uint32_t(0)); });
if (truthy(e_53718)) {
{
(void)({ const Value t105825 = e_53718; set(x_53712, NM(289), t105825, SITE(69648)); t105825; });
(void)({ const double t105826 = 1.4; set(x_53712, NM(290), Value(t105826), SITE(69649)); t105826; });
(void)({ const Value t105827 = x_53712; invoke(t105827, NM(291), SITE(69650), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bare 6971
Value w7626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106937 = ({ const Value t106936 = get(G.EYE_113, NM(680), SITE(70406)); !truthy(t106936) ? t106936 : Value(!truthy(get(self, NM(34), SITE(70407)))); }); !truthy(t106937) ? t106937 : Value(less(global(NM(10), SITE(70408)), Value(520.0), 2)); });
}
// function 7785
Value w7713(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54562 = c.fn->held_()[0]; const Value p_54561 = c.fn->held_()[1];  const Value t107912 = listOf(c[0]); Value n3_54564 = element(t107912, 0.0); Value f3_54565 = element(t107912, 1.0); Value i_54566 = c[1]; 
bool hot3_54567 = ((equal(i_54566, Value(2.0)) && less(get(v_54562, NM(1597), SITE(71443)), Value(112.0), 1)) || (equal(i_54566, Value(1.0)) && less(get(v_54562, NM(2543), SITE(71444)), Value(135.0), 1)));
(void)({ const Value t107913 = p_54561; ({ const Value t107914[] = {n3_54564, Value((-7.4)), Value(((-2.6) + (num(i_54566) * 2.6))), Value(1.1), TX(6748), TX(13)}; invoke(t107913, NM(2790), SITE(71445), t107914, uint32_t(6)); }); });
(void)({ const Value t107915[] = {p_54561, Value((-0.8)), Value(((-3.0) + (num(i_54566) * 2.6))), Value(8.2), Value(0.9), f3_54565, (hot3_54567 ? TX(6716) : element(listed({TX(6749), TX(6750), TX(6751)}), i_54566))}; call(G.bar_214, undefined, t107915, uint32_t(7)); });
return undefined;
}
// scale 8371
Value w7786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54884 = c[0]; Value c2_54885 = c[1]; Value ink2_54886 = c[2]; 
const Value t108627 = c2_54885; needObject(t108627); Value r4_54887 = get(t108627, NM(61), SITE(72114)); Value n3_54888 = get(t108627, NM(798), SITE(72115)); const Value t108628 = listOf(get(c2_54885, NM(103), SITE(72116))); Value lo_54889 = element(t108628, 0.0); Value hi_54890 = element(t108628, 1.0); Value kc_54891 = get(p_54884, NM(2788), SITE(72117)); Value X_54892 = ({ Value t108629 = get(c2_54885, NM(7), SITE(72118)); add(t108629, element(get(c2_54885, NM(442), SITE(72119)), 0.0)); }); Value Y_54893 = ({ Value t108630 = get(c2_54885, NM(560), SITE(72120)); add(t108630, element(get(c2_54885, NM(442), SITE(72121)), 1.0)); }); double ro_54894 = (num(r4_54887) * ((less(get(c2_54885, NM(2803), SITE(72125)), Value(0.9), 1) && !truthy(get(c2_54885, NM(476), SITE(72126)))) ? 0.92 : (truthy(({ const Value t108631 = element(get(c2_54885, NM(442), SITE(72123)), 0.0); truthy(t108631) ? t108631 : element(get(c2_54885, NM(442), SITE(72124)), 1.0); })) ? (truthy(get(c2_54885, NM(476), SITE(72122))) ? 1.0 : 0.8) : 0.9))); Value I2_54895 = get(c2_54885, NM(1298), SITE(72127));
(void)({ const Value t108632 = lo_54889; set(c2_54885, NM(319), t108632, SITE(72128)); t108632; });
(void)({ const Value t108633 = hi_54890; set(c2_54885, NM(320), t108633, SITE(72129)); t108633; });
if (truthy(get(c2_54885, NM(1268), SITE(72130)))) {
{
}
}
if (truthy(get(c2_54885, NM(457), SITE(72131)))) {
{
Value a2_54899 = ({ const Value t108634 = self; ({ const Value t108635[] = {c2_54885, element(get(c2_54885, NM(457), SITE(72132)), 0.0)}; invoke(t108634, NM(2663), SITE(72133), t108635, uint32_t(2)); }); }); Value b_54900 = ({ const Value t108636 = self; ({ const Value t108637[] = {c2_54885, element(get(c2_54885, NM(457), SITE(72134)), 1.0)}; invoke(t108636, NM(2663), SITE(72135), t108637, uint32_t(2)); }); });
(void)({ const Value t108638 = p_54884; ({ const Value t108639[] = {X_54892, Y_54893, Value((ro_54894 - (num(r4_54887) * 0.06))), Value(({ double t108640 = (num(r4_54887) * 0.1); Jmax(t108640, (1.0 / num(kc_54891))); })), ({ const Value t108641[] = {TX(6788), TX(6789)}; call(ink2_54886, undefined, t108641, uint32_t(2)); }), Value(Jmin(num(a2_54899), num(b_54900))), Value(Jmax(num(a2_54899), num(b_54900)))}; invoke(t108638, NM(48), SITE(72136), t108639, uint32_t(7)); }); });
}
}
double many4_54897 = ((({ double t108643 = ((((std::fabs(({ Value t108642 = element(get(c2_54885, NM(60), SITE(72137)), 1.0); (num(t108642) - num(element(get(c2_54885, NM(60), SITE(72138)), 0.0))); })) * M_PI) / 180.0) * ro_54894) * num(kc_54891)); (t108643 / (num(n3_54888) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54901 = 0.0;
for (; ({ double t108645 = i_54901; (t108645 <= (num(n3_54888) * many4_54897)); }); (i_54901 = (i_54901 + 1.0))) {
{
Value a2_54902 = ({ const Value t108646 = self; ({ const Value t108647[] = {c2_54885, ({ const Value t108648[] = {lo_54889, hi_54890, Value(((i_54901 / num(n3_54888)) / many4_54897))}; call(G.mix2_189, undefined, t108648, uint32_t(3)); })}; invoke(t108646, NM(2663), SITE(72139), t108647, uint32_t(2)); }); }); double C7_54903 = std::cos(num(a2_54902)); double s2_54904 = std::sin(num(a2_54902)); double l_54905 = (num(r4_54887) * (truthy(Jmod(i_54901, many4_54897)) ? 0.09 : 0.16));
(void)({ const Value t108649 = p_54884; ({ const Value t108650[] = {I2_54895, Value(f7787((truthy(Jmod(i_54901, many4_54897)) ? 0.025 : 0.045), r4_54887, kc_54891)), add(X_54892, Value((C7_54903 * ro_54894))), add(Y_54893, Value((s2_54904 * ro_54894))), add(X_54892, Value((C7_54903 * (ro_54894 - l_54905)))), add(Y_54893, Value((s2_54904 * (ro_54894 - l_54905))))}; invoke(t108649, NM(49), SITE(72140), t108650, uint32_t(6)); }); });
}
} }
(void)({ const double t108651 = ro_54894; set(c2_54885, NM(2804), Value(t108651), SITE(72141)); t108651; });
return undefined;
}
// lanesOf 9540
Value w7897(const Call& c) { (void)c;     Value q2_55303 = c[0]; Value dir_55304 = c[1]; 
return Value(std::floor(num(add((less(dir_55304, Value(0.0), 1) ? get(q2_55303, NM(126), SITE(73096)) : get(q2_55303, NM(302), SITE(73097))), Value(0.02)))));
}
// noon 10191
Value w7945(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// function 10512
Value w7973(const Call& c) { (void)c;   const Value g_55850 = c.fn->held_()[0];  const Value t110797 = listOf(c[0]); Value c2_55851 = element(t110797, 0.0); Value p_55852 = element(t110797, 1.0); 
return ({ const Value t110798 = g_55850; ({ const Value t110799[] = {p_55852, c2_55851}; invoke(t110798, NM(45), SITE(73912), t110799, uint32_t(2)); }); });
}
// draw 10571
Value w7977(const Call& c) { (void)c;     Value x_55875 = c[0]; Value w_55876 = c[1]; Value h4_55877 = c[2]; 
Value g_55878 = ({ const Value t110866 = x_55875; ({ const Value t110867[] = {Value(0.0), h4_55877, w_55876, Value(0.0)}; invoke(t110866, NM(301), SITE(73951), t110867, uint32_t(4)); }); });
{ double i_55879 = 0.0;
for (; (i_55879 <= 12.0); (i_55879 = (i_55879 + 1.0))) {
(void)({ const Value t110869 = g_55878; ({ const Value t110870[] = {Value((i_55879 / 12.0)), glue({TX(6894), Value((i_55879 * 30.0)), TX(6899)})}; invoke(t110869, NM(45), SITE(73952), t110870, uint32_t(2)); }); });
} }
(void)({ const Value t110871 = g_55878; set(x_55875, NM(27), t110871, SITE(73953)); t110871; });
(void)({ const Value t110872 = x_55875; ({ const Value t110873[] = {Value(0.0), Value(0.0), w_55876, h4_55877}; invoke(t110872, NM(46), SITE(73954), t110873, uint32_t(4)); }); });
return undefined;
}
// idOf 10598
Value w7985(const Call& c) { (void)c;     Value name_55894 = c[0]; 
double h4_55895 = 7.0;
for (Walk t110899(Value(toStr(name_55894))); t110899.next();) { Value c2_55896 = t110899.now();
(void)(h4_55895 = Jmod(num(({ double t110902 = (h4_55895 * 31.0); add(Value(t110902), ({ const Value t110900 = c2_55896; ({ const Value t110901[] = {Value(0.0)}; invoke(t110900, NM(513), SITE(73961), t110901, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55895);
}
// hauls 10652
Value w7996(const Call& c) { Globals& G = *now_; (void)c;     Value id_55924 = c[0]; 
Value l_55925 = ({ const Value t110933[] = {id_55924}; call(G.loadOf_391, undefined, t110933, uint32_t(1)); });
return (equal(l_55925, TX(93)) ? (less(({ const Value t110934[] = {id_55924, Value(7.0), Value(91.0)}; call(G.hash_268, undefined, t110934, uint32_t(3)); }), Value(0.5), 0) ? TX(93) : TX(94)) : l_55925);
}
// leaf 10747
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56000 = c[0]; Value w_56001 = c[1]; Value h4_56002 = c[2]; 
(void)({ const Value t111068 = P15_56000; ({ const Value t111069[] = {({ const Value t111070[] = {Value((-5.0)), Value((-5.0)), add(w_56001, Value(5.0)), add(h4_56002, Value(5.0))}; call(G.bx_400, undefined, t111070, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t111068, NM(116), SITE(74015), t111069, uint32_t(2)); }); });
(void)({ const Value t111071[] = {P15_56000, w_56001, h4_56002, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t111071, uint32_t(6)); });
return undefined;
}
// bx3 11325
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56245 = c[0]; Value y02_56246 = c[1]; Value x12_56247 = c[2]; Value y12_56248 = c[3]; Value t111500 = c[4]; if (t111500.undef()) t111500 = Value(0.0); Value r4_56249 = t111500; 
return ({ const Value t111501[] = {listed({x02_56245, y02_56246, r4_56249}), listed({x12_56247, y02_56246, r4_56249}), listed({x12_56247, y12_56248, r4_56249}), listed({x02_56245, y12_56248, r4_56249})}; call(G.pp_444, undefined, t111501, uint32_t(4)); });
}
// back 11992
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56409 = c[0]; 
(void)({ const Value t112046 = P15_56409; ({ const Value t112047[] = {TX(6978), Value(0.5), TX(123), Value(0.7)}; invoke(t112046, NM(117), SITE(74302), t112047, uint32_t(4)); }); });
(void)({ const Value t112048[] = {P15_56409, TX(6979)}; call(G.line_468, undefined, t112048, uint32_t(2)); });
(void)({ const Value t112049 = P15_56409; ({ const Value t112050[] = {({ const Value t112051[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t112051, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t112049, NM(116), SITE(74303), t112050, uint32_t(3)); }); });
(void)({ const Value t112052[] = {P15_56409, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6980), Value(false), Value(4.0)}; call(G.lam_7253, undefined, t112052, uint32_t(5)); });
(void)({ const Value t112053 = P15_56409; ({ const Value t112054[] = {({ const Value t112055[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t112055, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112053, NM(116), SITE(74304), t112054, uint32_t(3)); }); });
(void)({ const Value t112056 = P15_56409; ({ const Value t112057[] = {TX(287), ({ const Value t112058[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t112058, uint32_t(5)); })}; invoke(t112056, NM(133), SITE(74305), t112057, uint32_t(2)); }); });
(void)({ const Value t112059 = P15_56409; ({ const Value t112060[] = {({ const Value t112061[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t112061, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t112059, NM(129), SITE(74306), t112060, uint32_t(3)); }); });
return undefined;
}
// function 13178
Value w8222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56620 = c.fn->held_()[0];   
return ({ const Value t113463 = P15_56620; ({ const Value t113464[] = {({ const Value t113465[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113465, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113463, NM(116), SITE(74706), t113464, uint32_t(2)); }); });
}
// function 13341
Value w8236(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56640 = c.fn->held_()[0];   
(void)({ const Value t113646 = P15_56640; ({ const Value t113647[] = {({ const Value t113648[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113648, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113646, NM(127), SITE(74756), t113647, uint32_t(4)); }); });
return undefined;
}
// face 14842
Value w8349(const Call& c) { (void)c;     Value P15_56922 = c[0]; 
(void)({ const Value t115099 = P15_56922; ({ const Value t115100[] = {TX(7155), TX(165), Value(0.9)}; invoke(t115099, NM(116), SITE(75203), t115100, uint32_t(3)); }); });
return undefined;
}
// function 16261
Value w8465(const Call& c) { (void)c;     const Value t116722 = listOf(c[0]); Value x_57217 = element(t116722, 0.0); Value y_57218 = element(t116722, 1.0); 
return glue({x_57217, TX(1), y_57218});
}
// function 23995
Value w8665(const Call& c) { (void)c;     Value a2_58172 = c[0]; 
return ({ const Value t121960 = ({ const Value t121958 = a2_58172; ({ const Value t121959[] = {TX(1)}; invoke(t121958, NM(20), SITE(77799), t121959, uint32_t(1)); }); }); ({ const Value t121961[] = {global(NM(305), SITE(77800))}; invoke(t121960, NM(16), SITE(77801), t121961, uint32_t(1)); }); });
}
// function 23995
Value w8666(const Call& c) { (void)c;     Value a2_58173 = c[0]; 
return element(a2_58173, 0.0);
}
// draw 26315
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58528 = c[0]; 
Value c2_58529 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t124066[] = {P15_58528, Value(5.0)}; call(G.stalks_751, undefined, t124066, uint32_t(2)); });
for (Walk t124067(listed({Value((-1.0)), Value(1.0)})); t124067.next();) { Value k_58531 = t124067.now();
{
(void)({ const Value t124068[] = {P15_58528, listed({listed({Value((num(k_58531) * 6.0)), Value(1.0)}), listed({Value((num(k_58531) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58529}; call(G.spoke2_749, undefined, t124068, uint32_t(5)); });
(void)({ const Value t124069[] = {P15_58528, listed({listed({Value((num(k_58531) * 3.4)), Value((-4.0))}), listed({Value((num(k_58531) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58529}; call(G.spoke2_749, undefined, t124069, uint32_t(5)); });
}
}
(void)({ const Value t124070[] = {P15_58528, Value(18.6), Value(3.2), c2_58529}; call(G.rim_748, undefined, t124070, uint32_t(4)); });
Value h4_58530 = ({ const Value t124071[] = {TX(8517)}; call(G.half_737, undefined, t124071, uint32_t(1)); });
(void)({ const Value t124072 = P15_58528; ({ const Value t124073[] = {h4_58530, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124072, NM(127), SITE(78515), t124073, uint32_t(4)); }); });
(void)({ const Value t124074 = P15_58528; ({ const Value t124075[] = {h4_58530, Value(0.4), TX(70), Value(0.8)}; invoke(t124074, NM(117), SITE(78516), t124075, uint32_t(4)); }); });
(void)({ const Value t124076 = P15_58528; ({ const Value t124077[] = {({ const Value t124078[] = {TX(8518)}; call(G.run2_740, undefined, t124078, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124076, NM(128), SITE(78517), t124077, uint32_t(4)); }); });
(void)({ const Value t124079 = P15_58528; ({ const Value t124080[] = {({ const Value t124081[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t124081, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124079, NM(117), SITE(78518), t124080, uint32_t(4)); }); });
return undefined;
}
// draw 27162
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58667 = c[0]; 
(void)({ const Value t125798 = P15_58667; ({ const Value t125799[] = {TX(8839), Value(1.0), TX(116), Value(1.0)}; invoke(t125798, NM(128), SITE(79088), t125799, uint32_t(4)); }); });
(void)({ const Value t125800 = P15_58667; ({ const Value t125801[] = {({ const Value t125802[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125802, uint32_t(4)); }), TX(116)}; invoke(t125800, NM(129), SITE(79089), t125801, uint32_t(2)); }); });
(void)({ const Value t125803 = P15_58667; ({ const Value t125804[] = {({ const Value t125805[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125805, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125803, NM(148), SITE(79090), t125804, uint32_t(4)); }); });
(void)({ const Value t125806 = P15_58667; ({ const Value t125807[] = {({ const Value t125808[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125808, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125806, NM(128), SITE(79091), t125807, uint32_t(4)); }); });
(void)({ const Value t125809[] = {P15_58667, ({ const Value t125810[] = {TX(8840)}; call(G.run2_740, undefined, t125810, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125809, uint32_t(5)); });
Value grip2_58668 = ({ const Value t125811[] = {TX(8841)}; call(G.half_737, undefined, t125811, uint32_t(1)); });
(void)({ const Value t125812 = P15_58667; ({ const Value t125813[] = {grip2_58668, TX(116)}; invoke(t125812, NM(116), SITE(79092), t125813, uint32_t(2)); }); });
(void)({ const Value t125814 = P15_58667; ({ const Value t125815[] = {grip2_58668, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125814, NM(127), SITE(79093), t125815, uint32_t(4)); }); });
(void)({ const Value t125816 = P15_58667; ({ const Value t125817[] = {grip2_58668, Value(0.4), TX(70), Value(0.65)}; invoke(t125816, NM(117), SITE(79094), t125817, uint32_t(4)); }); });
for (Walk t125818(listed({Value(0.6), Value(4.2)})); t125818.next();) { Value y_58669 = t125818.now();
{
(void)({ const Value t125819 = P15_58667; ({ const Value t125820[] = {({ const Value t125821[] = {Value(4.9), y_58669, Value(1.0)}; call(G.ov4_741, undefined, t125821, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125819, NM(129), SITE(79095), t125820, uint32_t(2)); }); });
(void)({ const Value t125822 = P15_58667; ({ const Value t125823[] = {({ const Value t125824[] = {Value(4.9), y_58669, Value(1.0)}; call(G.ov4_741, undefined, t125824, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125822, NM(128), SITE(79096), t125823, uint32_t(4)); }); });
(void)({ const Value t125825 = P15_58667; ({ const Value t125826[] = {({ const Value t125827[] = {Value(4.9), y_58669, Value(0.45)}; call(G.ov4_741, undefined, t125827, uint32_t(3)); }), TX(70)}; invoke(t125825, NM(129), SITE(79097), t125826, uint32_t(2)); }); });
}
}
(void)({ const Value t125828 = P15_58667; ({ const Value t125829[] = {({ const Value t125830[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125830, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125828, NM(116), SITE(79098), t125829, uint32_t(2)); }); });
(void)({ const Value t125831[] = {P15_58667, ({ const Value t125832[] = {TX(8842)}; call(G.run2_740, undefined, t125832, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125831, uint32_t(5)); });
(void)({ const Value t125833 = P15_58667; ({ const Value t125834[] = {({ const Value t125835[] = {TX(8843)}; call(G.shut_739, undefined, t125835, uint32_t(1)); }), TX(116)}; invoke(t125833, NM(129), SITE(79099), t125834, uint32_t(2)); }); });
(void)({ const Value t125836 = P15_58667; ({ const Value t125837[] = {({ const Value t125838[] = {TX(8843)}; call(G.shut_739, undefined, t125838, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125836, NM(128), SITE(79100), t125837, uint32_t(4)); }); });
(void)({ const Value t125839[] = {P15_58667, TX(8844), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125839, uint32_t(5)); });
(void)({ const Value t125840[] = {P15_58667, TX(8845), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125840, uint32_t(5)); });
return undefined;
}
// function 28240
Value w8852(const Call& c) { (void)c;   const Value p_58910 = c.fn->held_()[0]; const Value j_58917 = c.fn->held_()[1];  Value a2_58918 = c[0]; Value v_58919 = c[1]; Value m3_58920 = c[2]; 
return add(a2_58918, Value((num(v_58919) * num(element(p_58910, add(Value((num(m3_58920) * 2.0)), j_58917))))));
}
// v 28412
Value f8867(double x_59001, double y_59002, double w_59003, double h4_59004, Value P15_58999) { Globals& G = *now_; 
(void)({ const Value t127146 = P15_58999; ({ const Value t127147[] = {({ const Value t127148[] = {Value(x_59001), Value(y_59002), Value(w_59003), Value(h4_59004), Value(1.0)}; call(G.box5_806, undefined, t127148, uint32_t(5)); }), TX(70)}; invoke(t127146, NM(116), SITE(79593), t127147, uint32_t(2)); }); });
{ double i_59005 = 1.0;
for (; (i_59005 < 5.0); (i_59005 = (i_59005 + 1.0))) {
(void)({ const Value t127150 = P15_58999; ({ const Value t127151[] = {glue({TX(89), Value(((x_59001 - (w_59003 / 2.0)) + 1.0)), TX(1), Value(((y_59002 - (h4_59004 / 2.0)) + ((i_59005 * h4_59004) / 5.0))), TX(69), Value(((x_59001 + (w_59003 / 2.0)) - 1.0)), TX(1), Value(((y_59002 - (h4_59004 / 2.0)) + ((i_59005 * h4_59004) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127150, NM(117), SITE(79594), t127151, uint32_t(4)); }); });
} }
(void)({ const Value t127152 = P15_58999; ({ const Value t127153[] = {glue({TX(89), Value(x_59001), TX(1), Value(((y_59002 - (h4_59004 / 2.0)) + 1.0)), TX(2726), Value((h4_59004 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t127152, NM(117), SITE(79595), t127153, uint32_t(4)); }); });
return undefined;
}
// rear 28949
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59099 = c[0]; 
Value D11_59100 = ({ const Value t127971[] = {G.B24_821}; call(G.sym_803, undefined, t127971, uint32_t(1)); });
(void)({ const Value t127972 = P15_59099; ({ const Value t127973[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127972, NM(150), SITE(79931), t127973, uint32_t(3)); }); });
(void)({ const Value t127974[] = {P15_59099, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t127974, uint32_t(4)); });
(void)({ const Value t127975 = P15_59099; ({ const Value t127976[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t127975, NM(153), SITE(79932), t127976, uint32_t(3)); }); });
(void)({ const Value t127977 = P15_59099; ({ const Value t127978[] = {D11_59100}; invoke(t127977, NM(116), SITE(79933), t127978, uint32_t(1)); }); });
(void)({ const Value t127979[] = {P15_59099, D11_59100, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t127979, uint32_t(5)); });
Value W9_59101 = TX(9240);
(void)({ const Value t127980[] = {P15_59099, W9_59101, TX(9241), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t127980, uint32_t(5)); });
(void)({ const Value t127981 = P15_59099; ({ const Value t127982[] = {W9_59101, Value(1.0), TX(152), Value(0.95)}; invoke(t127981, NM(117), SITE(79934), t127982, uint32_t(4)); }); });
(void)({ const Value t127983 = P15_59099; ({ const Value t127984[] = {W9_59101, Value(0.3), TX(123), Value(0.4)}; invoke(t127983, NM(117), SITE(79935), t127984, uint32_t(4)); }); });
(void)({ const Value t127985 = P15_59099; ({ const Value t127986[] = {TX(9242), Value(0.5), TX(281), Value(0.5)}; invoke(t127985, NM(128), SITE(79936), t127986, uint32_t(4)); }); });
(void)({ const Value t127987 = P15_59099; ({ const Value t127988[] = {TX(9243), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t127987, NM(135), SITE(79937), t127988, uint32_t(4)); }); });
Value L5_59102 = TX(9244);
(void)({ const Value t127989 = P15_59099; ({ const Value t127990[] = {L5_59102, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t127989, NM(127), SITE(79938), t127990, uint32_t(4)); }); });
(void)({ const Value t127991 = P15_59099; ({ const Value t127992[] = {TX(9245), Value(0.5), TX(123), Value(0.85)}; invoke(t127991, NM(128), SITE(79939), t127992, uint32_t(4)); }); });
(void)({ const Value t127993 = P15_59099; ({ const Value t127994[] = {TX(9246), Value(0.5), TX(281), Value(0.3)}; invoke(t127993, NM(128), SITE(79940), t127994, uint32_t(4)); }); });
Value T6_59103 = ({ const Value t127995[] = {TX(9247)}; call(G.sym_803, undefined, t127995, uint32_t(1)); });
(void)({ const Value t127996 = P15_59099; ({ const Value t127997[] = {T6_59103, TX(281), Value(0.5)}; invoke(t127996, NM(116), SITE(79941), t127997, uint32_t(3)); }); });
(void)({ const Value t127998 = P15_59099; ({ const Value t127999[] = {T6_59103, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127998, NM(127), SITE(79942), t127999, uint32_t(4)); }); });
(void)({ const Value t128000 = P15_59099; ({ const Value t128001[] = {TX(9248), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128000, NM(135), SITE(79943), t128001, uint32_t(4)); }); });
(void)({ const Value t128002 = P15_59099; ({ const Value t128003[] = {TX(9249), Value(1.5), TX(116), Value(1.0)}; invoke(t128002, NM(128), SITE(79944), t128003, uint32_t(4)); }); });
(void)({ const Value t128004 = P15_59099; ({ const Value t128005[] = {TX(9250), Value(0.3), TX(123), Value(0.5)}; invoke(t128004, NM(128), SITE(79945), t128005, uint32_t(4)); }); });
for (Walk t128006(listed({Value(53.2), Value(62.4), Value(71.6)})); t128006.next();) { Value x_59105 = t128006.now();
{

(void)({ const Value t128007 = P15_59099; ({ const Value t128008[] = {f8885(0.5, x_59105), TX(116)}; invoke(t128007, NM(129), SITE(79946), t128008, uint32_t(2)); }); });
(void)({ const Value t128009 = P15_59099; ({ const Value t128010[] = {f8885(0.6, x_59105), Value(0.3), TX(123), Value(0.7)}; invoke(t128009, NM(128), SITE(79947), t128010, uint32_t(4)); }); });
(void)({ const Value t128011 = P15_59099; ({ const Value t128012[] = {f8885((-0.7), x_59105), TX(70)}; invoke(t128011, NM(129), SITE(79948), t128012, uint32_t(2)); }); });
(void)({ const Value t128013 = P15_59099; ({ const Value t128014[] = {TX(60), f8885((-1.0), x_59105), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t128013, NM(133), SITE(79949), t128014, uint32_t(3)); }); });
(void)({ const Value t128015 = P15_59099; ({ const Value t128016[] = {glue({TX(89), add(x_59105, Value(1.0)), TX(9251), add(x_59105, Value(6.2)), TX(9252)}), Value(0.3), TX(6946), Value(0.7)}; invoke(t128015, NM(128), SITE(79950), t128016, uint32_t(4)); }); });
}
}
(void)({ const Value t128017 = P15_59099; ({ const Value t128018[] = {({ const Value t128019[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t128019, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128017, NM(116), SITE(79951), t128018, uint32_t(3)); }); });
(void)({ const Value t128020 = P15_59099; ({ const Value t128021[] = {({ const Value t128022[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t128022, uint32_t(3)); }), TX(152)}; invoke(t128020, NM(116), SITE(79952), t128021, uint32_t(2)); }); });
(void)({ const Value t128023 = P15_59099; ({ const Value t128024[] = {({ const Value t128025[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t128025, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128023, NM(116), SITE(79953), t128024, uint32_t(3)); }); });
(void)({ const Value t128026 = P15_59099; ({ const Value t128027[] = {({ const Value t128028[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t128028, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t128026, NM(116), SITE(79954), t128027, uint32_t(3)); }); });
(void)({ const Value t128029 = P15_59099; ({ const Value t128030[] = {({ const Value t128031[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128031, uint32_t(3)); }), TX(116)}; invoke(t128029, NM(116), SITE(79955), t128030, uint32_t(2)); }); });
(void)({ const Value t128032 = P15_59099; ({ const Value t128033[] = {({ const Value t128034[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128034, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128032, NM(117), SITE(79956), t128033, uint32_t(4)); }); });
(void)({ const Value t128035 = P15_59099; ({ const Value t128036[] = {({ const Value t128037[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t128037, uint32_t(3)); }), TX(129)}; invoke(t128035, NM(116), SITE(79957), t128036, uint32_t(2)); }); });
(void)({ const Value t128038 = P15_59099; ({ const Value t128039[] = {({ const Value t128040[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t128040, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t128038, NM(117), SITE(79958), t128039, uint32_t(4)); }); });
(void)({ const Value t128041 = P15_59099; ({ const Value t128042[] = {({ const Value t128043[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128043, uint32_t(3)); }), TX(119)}; invoke(t128041, NM(116), SITE(79959), t128042, uint32_t(2)); }); });
(void)({ const Value t128044 = P15_59099; ({ const Value t128045[] = {({ const Value t128046[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128046, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128044, NM(117), SITE(79960), t128045, uint32_t(4)); }); });
(void)({ const Value t128047 = P15_59099; ({ const Value t128048[] = {({ const Value t128049[] = {TX(9253)}; call(G.sym_803, undefined, t128049, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t128047, NM(116), SITE(79961), t128048, uint32_t(3)); }); });
(void)({ const Value t128050 = P15_59099; ({ const Value t128051[] = {({ const Value t128052[] = {TX(9253)}; call(G.sym_803, undefined, t128052, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t128050, NM(127), SITE(79962), t128051, uint32_t(4)); }); });
(void)({ const Value t128053 = P15_59099; ({ const Value t128054[] = {TX(9254), TX(119)}; invoke(t128053, NM(129), SITE(79963), t128054, uint32_t(2)); }); });
(void)({ const Value t128055 = P15_59099; ({ const Value t128056[] = {TX(9255), Value(0.5), TX(129), Value(0.7)}; invoke(t128055, NM(128), SITE(79964), t128056, uint32_t(4)); }); });
(void)({ const Value t128057 = P15_59099; ({ const Value t128058[] = {({ const Value t128059[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t128059, uint32_t(5)); }), TX(70)}; invoke(t128057, NM(116), SITE(79965), t128058, uint32_t(2)); }); });
(void)({ const Value t128060 = P15_59099; ({ const Value t128061[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t128060, NM(136), SITE(79966), t128061, uint32_t(4)); }); });
(void)({ const Value t128062 = P15_59099; ({ const Value t128063[] = {({ const Value t128064[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128064, uint32_t(3)); }), TX(116)}; invoke(t128062, NM(129), SITE(79967), t128063, uint32_t(2)); }); });
(void)({ const Value t128065 = P15_59099; ({ const Value t128066[] = {({ const Value t128067[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128067, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128065, NM(128), SITE(79968), t128066, uint32_t(4)); }); });
(void)({ const Value t128068 = P15_59099; ({ const Value t128069[] = {TX(144), ({ const Value t128070[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t128070, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t128068, NM(133), SITE(79969), t128069, uint32_t(3)); }); });
Value M7_59104 = ({ const Value t128071[] = {TX(9256)}; call(G.sym_803, undefined, t128071, uint32_t(1)); });
(void)({ const Value t128072 = P15_59099; ({ const Value t128073[] = {M7_59104, TX(116)}; invoke(t128072, NM(116), SITE(79970), t128073, uint32_t(2)); }); });
(void)({ const Value t128074 = P15_59099; ({ const Value t128075[] = {M7_59104, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128074, NM(127), SITE(79971), t128075, uint32_t(4)); }); });
(void)({ const Value t128076 = P15_59099; ({ const Value t128077[] = {M7_59104, Value(0.4), TX(123), Value(0.8)}; invoke(t128076, NM(117), SITE(79972), t128077, uint32_t(4)); }); });
(void)({ const Value t128078 = P15_59099; ({ const Value t128079[] = {({ const Value t128080[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t128080, uint32_t(3)); }), TX(129)}; invoke(t128078, NM(129), SITE(79973), t128079, uint32_t(2)); }); });
return undefined;
}
// bonnet 29677
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59273 = c[0]; 
Value T6_59274 = (truthy(get(get(P15_59273, NM(171), SITE(80444)), NM(328), SITE(80445))) ? TX(165) : TX(120)); Value N8_59275 = TX(9520);
(void)({ const Value t129231 = P15_59273; ({ const Value t129232[] = {N8_59275}; invoke(t129231, NM(116), SITE(80446), t129232, uint32_t(1)); }); });
(void)({ const Value t129233 = P15_59273; ({ const Value t129234[] = {N8_59275, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129233, NM(127), SITE(80447), t129234, uint32_t(4)); }); });
(void)({ const Value t129235 = P15_59273; ({ const Value t129236[] = {TX(9521), T6_59274}; invoke(t129235, NM(116), SITE(80448), t129236, uint32_t(2)); }); });
(void)({ const Value t129237 = P15_59273; ({ const Value t129238[] = {TX(9522), T6_59274}; invoke(t129237, NM(116), SITE(80449), t129238, uint32_t(2)); }); });
(void)({ const Value t129239 = P15_59273; ({ const Value t129240[] = {TX(9523), Value(0.4), TX(123), Value(0.6)}; invoke(t129239, NM(117), SITE(80450), t129240, uint32_t(4)); }); });
for (Walk t129241(listed({Value(34.6), Value((-86.6))})); t129241.next();) { Value x_59276 = t129241.now();
{
(void)({ const Value t129242 = P15_59273; ({ const Value t129243[] = {glue({TX(89), Value((num(x_59276) - 0.7)), TX(9524), add(x_59276, Value(0.7)), TX(9524), add(x_59276, Value(0.5)), TX(9525), Value((num(x_59276) - 0.5)), TX(9526)})}; invoke(t129242, NM(116), SITE(80451), t129243, uint32_t(1)); }); });
(void)({ const Value t129244 = P15_59273; ({ const Value t129245[] = {({ const Value t129246[] = {x_59276, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129246, uint32_t(5)); })}; invoke(t129244, NM(116), SITE(80452), t129245, uint32_t(1)); }); });
(void)({ const Value t129247 = P15_59273; ({ const Value t129248[] = {({ const Value t129249[] = {x_59276, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129249, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129247, NM(116), SITE(80453), t129248, uint32_t(2)); }); });
(void)({ const Value t129250 = P15_59273; ({ const Value t129251[] = {({ const Value t129252[] = {x_59276, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129252, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129250, NM(117), SITE(80454), t129251, uint32_t(4)); }); });
}
}
return undefined;
}
// list2 35610
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61133 = c[0]; 
Value v_61134 = ({ const Value t139790 = G.kept5_946; ({ const Value t139791[] = {s2_61133}; invoke(t139790, NM(75), SITE(84207), t139791, uint32_t(1)); }); });
if (!truthy(v_61134)) {
(void)({ const Value t139792 = G.kept5_946; ({ const Value t139793[] = {s2_61133, (v_61134 = ({ const Value t139797 = ({ const Value t139795 = ({ const Value t139794 = s2_61133; invoke(t139794, NM(328), SITE(84208), nullptr, uint32_t(0)); }); ({ const Value t139796[] = {regex(TX(244), "")}; invoke(t139795, NM(20), SITE(84209), t139796, uint32_t(1)); }); }); ({ const Value t139798[] = {Value(function(w9218, "", 1, {}, 2))}; invoke(t139797, NM(16), SITE(84210), t139798, uint32_t(1)); }); }))}; invoke(t139792, NM(76), SITE(84211), t139793, uint32_t(2)); }); });
}
return v_61134;
}
// top 35651
Value w9224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61169 = c[0]; 
const Value t139857 = listOf(get(self, NM(49), SITE(84237))); Value a2_61170 = element(t139857, 0.0); Value b_61171 = element(t139857, 1.0); Value c2_61172 = element(t139857, 2.0);
if ((({ Value t139858 = element(b_61171, 0.0); (num(t139858) - num(element(a2_61170, 0.0))); }) < 1.0)) {
return ({ const Value t139859[] = {element(b_61171, 1.0), element(c2_61172, 1.0), Value(({ double t139861 = (num(u_61169) - num(element(b_61171, 0.0))); (t139861 / ({ Value t139860 = element(c2_61172, 0.0); (num(t139860) - num(element(b_61171, 0.0))); })); }))}; call(G.mix5_947, undefined, t139859, uint32_t(3)); });
}
return (less(u_61169, element(b_61171, 0.0), 0) ? ({ const Value t139862[] = {element(a2_61170, 1.0), element(b_61171, 1.0), Value(({ double t139864 = (num(u_61169) - num(element(a2_61170, 0.0))); (t139864 / ({ Value t139863 = element(b_61171, 0.0); (num(t139863) - num(element(a2_61170, 0.0))); })); }))}; call(G.mix5_947, undefined, t139862, uint32_t(3)); }) : ({ const Value t139865[] = {element(b_61171, 1.0), element(c2_61172, 1.0), Value(({ double t139867 = (num(u_61169) - num(element(b_61171, 0.0))); (t139867 / ({ Value t139866 = element(c2_61172, 0.0); (num(t139866) - num(element(b_61171, 0.0))); })); }))}; call(G.mix5_947, undefined, t139865, uint32_t(3)); }));
}
// function 37490
Value w9360(const Call& c) { (void)c;   const double s2_61702 = num(c.fn->held_()[0]); const Value edge8_61705 = c.fn->held_()[1]; const Value n3_61703 = c.fn->held_()[2];  Value y_61717 = c[0]; 
return Value((s2_61702 * num(({ const Value t142169[] = {n3_61703, y_61717}; call(edge8_61705, undefined, t142169, uint32_t(2)); }))));
}
// glowOf2 37870
Value w9413(const Call& c) { Globals& G = *now_; (void)c;     Value w_61874 = c[0]; Value s2_61875 = c[1]; 
Value c2_61876 = ({ const Value t142392 = w_61874; ({ const Value t142393[] = {s2_61875}; invoke(t142392, NM(480), SITE(85551), t142393, uint32_t(1)); }); });
return Value((!truthy(({ Value t142399; t142399 = ({ const Value t142400 = get(c2_61876, NM(329), SITE(85555)); if (t142400.none()) goto L142398; get(t142400, NM(487), SITE(85556)); }); L142398: t142399; })) ? 0.0 : (truthy(({ const Value t142396 = G.LATE3_1037; ({ const Value t142397[] = {get(c2_61876, NM(199), SITE(85553))}; invoke(t142396, NM(84), SITE(85554), t142397, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t142395 = ({ Value t142394 = G.MANY2_1036; element(t142394, get(c2_61876, NM(199), SITE(85552))); }); !t142395.none() ? t142395 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// see 38127
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value x_61884 = c[0]; Value y_61885 = c[1]; 
if (less(x_61884, G.x0_1056, 0)) {
(void)(G.x0_1056 = x_61884);
}
if (less(x_61884, G.x1_1058, 1)) {
(void)(G.x1_1058 = x_61884);
}
if (less(y_61885, G.y0_1057, 0)) {
(void)(G.y0_1057 = y_61885);
}
if (less(y_61885, G.y1_1059, 1)) {
(void)(G.y1_1059 = y_61885);
}
return undefined;
}
// plain2 38428
Value w9447(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61959 = c[0]; 
(G.off_1061 = (G.off_1061 + 1.0));
(void)({ const Value t142521 = global(NM(525), SITE(85652)); ({ const Value t142522[] = {Value(1.0)}; invoke(t142521, NM(442), SITE(85653), t142522, uint32_t(1)); }); });
{ Finally fin_142523([&] {
(G.off_1061 = (G.off_1061 - 1.0));
(void)({ const Value t142524 = global(NM(525), SITE(85654)); ({ const Value t142525[] = {Value((-1.0))}; invoke(t142524, NM(442), SITE(85655), t142525, uint32_t(1)); }); });
});
{
return call(f3_61959, undefined, nullptr, uint32_t(0));
}
}
}
// strung 39375
Value w9549(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62447 = c[0]; Value l_62448 = c[1]; 
if (truthy(G.wire2_1147)) {
(void)({ const Value t143311[] = {c2_62447, l_62448}; call(G.wire2_1147, undefined, t143311, uint32_t(2)); });
}
return undefined;
}
// pick 40050
Value w9561(const Call& c) { (void)c;     Value r4_62498 = c[0]; const Value t143374 = listOf(c[1]); Value a2_62499 = element(t143374, 0.0); Value b_62500 = element(t143374, 1.0); 
return add(a2_62499, Value(((num(b_62500) - num(a2_62499)) * num(r4_62498))));
}
// Y 40457
double f9592(Value b_62640, Value y_62632, Value m3_62633) { 
return (num(y_62632) - (num(b_62640) * num(m3_62633)));
}
Value w9592(const Call& c) { (void)c; const Value y_62632 = c.fn->held_()[0]; const Value m3_62633 = c.fn->held_()[1]; return Value(f9592(c[0], y_62632, m3_62633)); }
// river 40766
Value w9612(const Call& c) { (void)c;     Value K2_62841 = c[0]; 
return ({ const Value t144281 = get(({ Value t144279 = get(K2_62841, NM(646), SITE(86947)); element(t144279, get(K2_62841, NM(647), SITE(86948))); }), NM(701), SITE(86949)); truthy(t144281) ? t144281 : get(({ Value t144280 = get(K2_62841, NM(646), SITE(86950)); element(t144280, get(K2_62841, NM(649), SITE(86951))); }), NM(701), SITE(86952)); });
}
// function 40783
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62867 = c.fn->held_()[0]; const Value b_62868 = c.fn->held_()[1]; const Value go4_62861 = c.fn->held_()[2];  Value q2_62871 = c[0]; 
return ({ const Value t144309[] = {element(a2_62867, q2_62871), element(b_62868, q2_62871), go4_62861}; call(G.mix3_265, undefined, t144309, uint32_t(3)); });
}
// plane 42250
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63657 = c[0]; Value i_63658 = c[1]; Value B14_63659 = c[2]; Value T6_63660 = c[3]; Value box11_63661 = c[4]; 
const Value t146227 = K2_63657; needObject(t146227); Value L5_63662 = get(t146227, NM(207), SITE(88179)); Value c2_63663 = get(t146227, NM(186), SITE(88180)); Value W9_63664 = G.PLANE_1305; Value F6_63665 = ({ const Value t146228[] = {Value(22.0)}; call(box11_63661, undefined, t146228, uint32_t(1)); }); Value P15_63666 = get(T6_63660, NM(876), SITE(88181)); Value ochre_63667 = G.PLASTER_1323; Value white2_63668 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t146229(listed({Value((-1.0)), Value(1.0)})); t146229.next();) { Value e_63669 = t146229.now();
{
(void)({ const Value t146230 = c2_63663; invoke(t146230, NM(119), SITE(88182), nullptr, uint32_t(0)); });
(void)({ const Value t146231 = c2_63663; ({ const Value t146232[] = {({ const Value t146233 = B14_63659; ({ const Value t146234[] = {Value(0.0)}; invoke(t146233, NM(477), SITE(88183), t146234, uint32_t(1)); }); }), ({ const Value t146235 = B14_63659; ({ const Value t146236[] = {get(W9_63664, NM(176), SITE(88184))}; invoke(t146235, NM(560), SITE(88185), t146236, uint32_t(1)); }); })}; invoke(t146231, NM(326), SITE(88186), t146232, uint32_t(2)); }); });
(void)({ const Value t146237 = c2_63663; ({ const Value t146238[] = {({ const Value t146239 = B14_63659; ({ const Value t146240[] = {Value((num(e_63669) * num(get(W9_63664, NM(390), SITE(88187)))))}; invoke(t146239, NM(477), SITE(88188), t146240, uint32_t(1)); }); }), ({ const Value t146241 = B14_63659; ({ const Value t146242[] = {get(W9_63664, NM(176), SITE(88189))}; invoke(t146241, NM(560), SITE(88190), t146242, uint32_t(1)); }); })}; invoke(t146237, NM(276), SITE(88191), t146238, uint32_t(2)); }); });
(void)({ const Value t146243 = c2_63663; ({ const Value t146244[] = {({ const Value t146245 = F6_63665; ({ const Value t146246[] = {Value((num(e_63669) * num(get(W9_63664, NM(390), SITE(88192)))))}; invoke(t146245, NM(477), SITE(88193), t146246, uint32_t(1)); }); }), ({ const Value t146247 = F6_63665; ({ const Value t146248[] = {get(W9_63664, NM(176), SITE(88194))}; invoke(t146247, NM(560), SITE(88195), t146248, uint32_t(1)); }); })}; invoke(t146243, NM(276), SITE(88196), t146244, uint32_t(2)); }); });
(void)({ const Value t146249 = c2_63663; ({ const Value t146250[] = {({ const Value t146251 = F6_63665; ({ const Value t146252[] = {Value(0.0)}; invoke(t146251, NM(477), SITE(88197), t146252, uint32_t(1)); }); }), ({ const Value t146253 = F6_63665; ({ const Value t146254[] = {get(W9_63664, NM(176), SITE(88198))}; invoke(t146253, NM(560), SITE(88199), t146254, uint32_t(1)); }); })}; invoke(t146249, NM(276), SITE(88200), t146250, uint32_t(2)); }); });
(void)({ const Value t146255 = c2_63663; invoke(t146255, NM(277), SITE(88201), nullptr, uint32_t(0)); });
(void)({ const Value t146261 = ({ const Value t146256 = K2_63657; ({ const Value t146257[] = {({ const Value t146258 = K2_63657; ({ const Value t146259[] = {({ const Value t146260[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63666, undefined, t146260, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63662, NM(65), SITE(88202)))))}; invoke(t146258, NM(556), SITE(88203), t146259, uint32_t(3)); }); })}; invoke(t146256, NM(555), SITE(88204), t146257, uint32_t(1)); }); }); set(c2_63663, NM(27), t146261, SITE(88205)); t146261; });
(void)({ const Value t146262 = c2_63663; invoke(t146262, NM(204), SITE(88206), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146263 = B14_63659; ({ const Value t146264[] = {listed({listed({Value((-num(get(W9_63664, NM(390), SITE(88207))))), get(W9_63664, NM(176), SITE(88208))}), listed({Value((-num(get(W9_63664, NM(390), SITE(88209))))), ({ Value t146265 = get(W9_63664, NM(176), SITE(88210)); add(t146265, get(W9_63664, NM(278), SITE(88211))); })}), listed({Value((-num(get(W9_63664, NM(6), SITE(88212))))), ({ Value t146266 = get(W9_63664, NM(176), SITE(88213)); add(t146266, get(W9_63664, NM(1820), SITE(88214))); })}), listed({get(W9_63664, NM(6), SITE(88215)), ({ Value t146267 = get(W9_63664, NM(176), SITE(88216)); add(t146267, get(W9_63664, NM(1820), SITE(88217))); })}), listed({get(W9_63664, NM(390), SITE(88218)), ({ Value t146268 = get(W9_63664, NM(176), SITE(88219)); add(t146268, get(W9_63664, NM(278), SITE(88220))); })}), listed({get(W9_63664, NM(390), SITE(88221)), get(W9_63664, NM(176), SITE(88222))})}), ({ const Value t146269[] = {ochre_63667}; call(P15_63666, undefined, t146269, uint32_t(1)); })}; invoke(t146263, NM(581), SITE(88223), t146264, uint32_t(2)); }); });
(void)({ const Value t146270 = B14_63659; ({ const Value t146271[] = {listed({listed({listed({Value(((-num(get(W9_63664, NM(390), SITE(88224)))) + 0.3)), add(get(W9_63664, NM(176), SITE(88225)), Value(0.12))}), listed({Value((num(get(W9_63664, NM(390), SITE(88226))) - 0.3)), add(get(W9_63664, NM(176), SITE(88227)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63664, NM(176), SITE(88228)), Value(0.4))}), listed({Value(9.0), add(get(W9_63664, NM(176), SITE(88229)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t146272[] = {white2_63668}; call(P15_63666, undefined, t146272, uint32_t(1)); })}; invoke(t146270, NM(210), SITE(88230), t146271, uint32_t(4)); }); });
if (less(get(L5_63662, NM(65), SITE(88231)), Value(0.01), 1)) {
{
(void)({ const Value t146275 = ({ const Value t146273 = K2_63657; ({ const Value t146274[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63662, NM(65), SITE(88232))))))}; invoke(t146273, NM(555), SITE(88233), t146274, uint32_t(2)); }); }); set(c2_63663, NM(27), t146275, SITE(88234)); t146275; });
{ double e_63670 = (-12.0);
for (; (e_63670 <= 12.0); (void)(e_63670 = (e_63670 + 4.0))) {
(void)({ const Value t146277 = c2_63663; ({ const Value t146278[] = {({ const Value t146279 = B14_63659; ({ const Value t146280[] = {Value(e_63670)}; invoke(t146279, NM(477), SITE(88235), t146280, uint32_t(1)); }); }), ({ const Value t146281 = B14_63659; ({ const Value t146282[] = {Value((num(get(W9_63664, NM(176), SITE(88236))) - 0.06))}; invoke(t146281, NM(560), SITE(88237), t146282, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63659, NM(302), SITE(88238))))), Value(1.6)}; invoke(t146277, NM(46), SITE(88239), t146278, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 42640
Value w9838(const Call& c) { (void)c;   const Value K2_63912 = c.fn->held_()[0];  Value q2_63913 = c[0]; 
return ({ const Value t147022 = K2_63912; ({ const Value t147023[] = {({ const Value t147024 = K2_63912; ({ const Value t147025[] = {({ const Value t147026 = get(K2_63912, NM(207), SITE(88653)); ({ const Value t147027[] = {q2_63913}; invoke(t147026, NM(193), SITE(88654), t147027, uint32_t(1)); }); }), get(get(K2_63912, NM(207), SITE(88655)), NM(104), SITE(88656)), Value(0.14)}; invoke(t147024, NM(556), SITE(88657), t147025, uint32_t(3)); }); })}; invoke(t147022, NM(555), SITE(88658), t147023, uint32_t(1)); }); });
}
// peakcable 43102
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64090 = c[0]; Value i_64091 = c[1]; Value T6_64092 = c[2]; 
Value P15_64093 = f477(K2_64090, T6_64092, made(SHAPE(273), {Value((less(({ const Value t147445 = T6_64092; ({ const Value t147446[] = {Value(1.0)}; invoke(t147445, NM(61), SITE(88978), t147446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_64094 = (215.0 + (60.0 * num(({ const Value t147447 = T6_64092; ({ const Value t147448[] = {Value(2.0)}; invoke(t147447, NM(61), SITE(88979), t147448, uint32_t(1)); }); })))); double W9_64095 = 230.0; double peak3_64096 = 330.0; Value l_64099 = Value(array());
{ double a3_64117 = (peak3_64096 - W9_64095);
for (; (a3_64117 <= ((peak3_64096 + W9_64095) + 0.1)); (void)(a3_64117 = (a3_64117 + (W9_64095 / 20.0)))) {
(void)({ const Value t147450 = l_64099; ({ const Value t147451[] = {listed({Value(a3_64117), Value(f9869(Value(a3_64117), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093))})}; invoke(t147450, NM(2), SITE(88980), t147451, uint32_t(1)); }); });
} }
Value foot8_64100 = Value(array());
{ double a3_64118 = (peak3_64096 + W9_64095);
for (; (a3_64118 >= ((peak3_64096 - W9_64095) - 0.1)); (void)(a3_64118 = (a3_64118 - (W9_64095 / 6.0)))) {
(void)({ const Value t147453 = foot8_64100; ({ const Value t147454[] = {listed({Value(a3_64118), Value((f9868(Value(a3_64118), K2_64090, i_64091, P15_64093) - 2.0))})}; invoke(t147453, NM(2), SITE(88981), t147454, uint32_t(1)); }); });
} }
(void)({ const Value t147455 = P15_64093; ({ const Value t147456[] = {({ Arr* t147457 = array(2); spread(t147457, l_64099); spread(t147457, foot8_64100); Value{t147457}; }), ({ const Value t147458 = K2_64090; ({ const Value t147459[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t147458, NM(584), SITE(88982), t147459, uint32_t(2)); }); })}; invoke(t147455, NM(562), SITE(88983), t147456, uint32_t(2)); }); });
(void)({ const Value t147460 = P15_64093; ({ const Value t147461[] = {({ Arr* t147462 = array(5); t147462->push(listed({Value(peak3_64096), Value(f9869(Value(peak3_64096), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093))})); spread(t147462, ({ const Value t147463 = l_64099; ({ const Value t147464[] = {Value(function(w9870, "", 1, {Value(peak3_64096)}, 2))}; invoke(t147463, NM(70), SITE(88984), t147464, uint32_t(1)); }); })); t147462->push(listed({Value((peak3_64096 + W9_64095)), Value((f9868(Value((peak3_64096 + W9_64095)), K2_64090, i_64091, P15_64093) - 1.0))})); t147462->push(listed({Value((peak3_64096 + 60.0)), Value((f9868(Value((peak3_64096 + 60.0)), K2_64090, i_64091, P15_64093) - 1.0))})); t147462->push(listed({Value((peak3_64096 + 26.0)), Value((h4_64094 * 0.5))})); Value{t147462}; }), Value(0.16)}; invoke(t147460, NM(215), SITE(88985), t147461, uint32_t(2)); }); });
Value v_64101 = Value(array());
{ double e_64120 = 0.0;
for (; (e_64120 < 16.0); (e_64120 = (e_64120 + 1.0))) {
{
double a3_64121 = (peak3_64096 + (((num(({ const Value t147466 = T6_64092; ({ const Value t147467[] = {Value(3.0), Value(e_64120)}; invoke(t147466, NM(61), SITE(88986), t147467, uint32_t(2)); }); })) - 0.5) * W9_64095) * 1.5)); double b_64122 = ({ double t147470 = f9869(Value(a3_64121), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093); (t147470 * (0.35 + (0.6 * num(({ const Value t147468 = T6_64092; ({ const Value t147469[] = {Value(4.0), Value(e_64120)}; invoke(t147468, NM(61), SITE(88987), t147469, uint32_t(2)); }); }))))); });
if ((b_64122 > (f9868(Value(a3_64121), K2_64090, i_64091, P15_64093) + 20.0))) {
(void)({ const Value t147471 = v_64101; ({ const Value t147472[] = {listed({listed({Value(a3_64121), Value(b_64122)}), listed({Value((a3_64121 + 2.0)), Value((b_64122 - 9.0))}), listed({Value((a3_64121 + (6.0 * (num(({ const Value t147473 = T6_64092; ({ const Value t147474[] = {Value(5.0), Value(e_64120)}; invoke(t147473, NM(61), SITE(88988), t147474, uint32_t(2)); }); })) - 0.3)))), Value((b_64122 - 20.0))})})}; invoke(t147471, NM(2), SITE(88989), t147472, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147475 = P15_64093; ({ const Value t147476[] = {v_64101, ({ const Value t147477 = K2_64090; ({ const Value t147478[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t147477, NM(555), SITE(88990), t147478, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_64093, NM(302), SITE(88991))))))}; invoke(t147475, NM(210), SITE(88992), t147476, uint32_t(3)); }); });
if (less(get(K2_64090, NM(613), SITE(88993)), Value(0.3), 1)) {
(void)({ const Value t147479[] = {K2_64090, P15_64093, ({ const Value t147480 = l_64099; ({ const Value t147481[] = {Value(function(w9871, "", 1, {K2_64090, i_64091, P15_64093}, 2))}; invoke(t147480, NM(70), SITE(88994), t147481, uint32_t(1)); }); }), Value(function(w9872, "", 1, {T6_64092, K2_64090, i_64091, P15_64093}, 2))}; call(G.cap_1353, undefined, t147479, uint32_t(4)); });
}
Value green5_64103 = Value(function(w9874, "green5", 1, {Value(h4_64094), i_64091, K2_64090, P15_64093, Value(peak3_64096), Value(W9_64095)}, 2));
(void)({ const Value t147482[] = {Value(function(w9878, "", 0, {P15_64093, green5_64103, foot8_64100, T6_64092, K2_64090, Value(peak3_64096), Value(W9_64095), i_64091, Value(h4_64094)}, 2))}; call(G.hush_1148, undefined, t147482, uint32_t(1)); });
{ double e_64146 = 0.0;
for (; (e_64146 < 22.0); (e_64146 = (e_64146 + 1.0))) {
{
double a3_64147 = ((peak3_64096 - W9_64095) + (((2.0 * W9_64095) * ({ double t147486 = e_64146; (t147486 + (0.8 * num(({ const Value t147484 = T6_64092; ({ const Value t147485[] = {Value(6.0), Value(e_64146)}; invoke(t147484, NM(61), SITE(88995), t147485, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t147487 = P15_64093; ({ const Value t147488[] = {Value(a3_64147), Value(({ double t147492 = (f9868(Value(a3_64147), K2_64090, i_64091, P15_64093) - 0.5); (t147492 + ({ double t147491 = (f9873(Value(a3_64147), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) * 0.06); (t147491 * num(({ const Value t147489 = T6_64092; ({ const Value t147490[] = {Value(7.0), Value(e_64146)}; invoke(t147489, NM(61), SITE(88996), t147490, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t147493 = T6_64092; ({ const Value t147494[] = {Value(8.0), Value(e_64146)}; invoke(t147493, NM(61), SITE(88997), t147494, uint32_t(2)); }); }))))), TX(537), Value(e_64146)}; invoke(t147487, NM(574), SITE(88998), t147488, uint32_t(5)); }); });
}
} }
double mast4_64106 = 178.0; double top3_64107 = (h4_64094 - 1.0); Value a0_64108 = listed({Value(6.0), Value(8.0)}); Value a1_64109 = listed({Value(mast4_64106), Value((f9869(Value(mast4_64106), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) + 26.0))}); Value a2_64110 = listed({Value((peak3_64096 - 10.0)), Value((top3_64107 + 6.0))});
(void)({ const Value t147495 = P15_64093; ({ const Value t147496[] = {Value((peak3_64096 - 14.0)), Value((h4_64094 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t147495, NM(476), SITE(88999), t147496, uint32_t(5)); }); });
(void)({ const Value t147497 = P15_64093; ({ const Value t147498[] = {listed({listed({Value((peak3_64096 - 16.0)), Value((h4_64094 + 2.0))}), listed({Value((peak3_64096 - 14.0)), Value((h4_64094 + 7.0))}), listed({Value((peak3_64096 + 14.0)), Value((h4_64094 + 4.5))}), listed({Value((peak3_64096 + 17.0)), Value((h4_64094 + 1.5))})}), ({ const Value t147499 = P15_64093; ({ const Value t147500[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t147499, NM(565), SITE(89000), t147500, uint32_t(1)); }); })}; invoke(t147497, NM(562), SITE(89001), t147498, uint32_t(2)); }); });
(void)({ const Value t147501 = P15_64093; ({ const Value t147502[] = {Value((peak3_64096 - 10.0)), Value((h4_64094 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_64091, NM(492), SITE(89002)), made(SHAPE(514), {Value(1.0)})}; invoke(t147501, NM(569), SITE(89003), t147502, uint32_t(10)); }); });
(void)({ const Value t147503 = P15_64093; ({ const Value t147504[] = {listed({listed({Value((mast4_64106 - 4.0)), Value((f9869(Value(mast4_64106), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) - 4.0))}), listed({Value((mast4_64106 - 1.2)), element(a1_64109, 1.0)}), listed({Value((mast4_64106 + 1.2)), element(a1_64109, 1.0)}), listed({Value((mast4_64106 + 4.0)), Value((f9869(Value(mast4_64106), peak3_64096, W9_64095, h4_64094, i_64091, K2_64090, P15_64093) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t147503, NM(562), SITE(89004), t147504, uint32_t(2)); }); });
(void)({ const Value t147505 = P15_64093; ({ const Value t147506[] = {listed({listed({listed({Value((mast4_64106 - 5.0)), element(a1_64109, 1.0)}), listed({Value((mast4_64106 + 5.0)), element(a1_64109, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_64093, NM(302), SITE(89005))))))}; invoke(t147505, NM(210), SITE(89006), t147506, uint32_t(3)); }); });
for (Walk t147507(listed({Value(0.0), Value(2.4)})); t147507.next();) { Value o_64153 = t147507.now();
{
Value q2_64154 = Value(array());
{ double e_64155 = 0.0;
for (; (e_64155 <= 26.0); (e_64155 = (e_64155 + 1.0))) {
{
const Value t147509 = listOf(f9882((e_64155 / 26.0), a0_64108, a1_64109, a2_64110)); Value a3_64156 = element(t147509, 0.0); Value b_64157 = element(t147509, 1.0);
(void)({ const Value t147510 = q2_64154; ({ const Value t147511[] = {listed({a3_64156, Value((num(b_64157) - num(o_64153)))})}; invoke(t147510, NM(2), SITE(89007), t147511, uint32_t(1)); }); });
}
} }
(void)({ const Value t147512 = P15_64093; ({ const Value t147513[] = {listed({q2_64154}), get(P15_64093, NM(190), SITE(89008)), Value(0.7)}; invoke(t147512, NM(210), SITE(89009), t147513, uint32_t(3)); }); });
}
}
double u_64113 = ((1.0 - std::cos(num(({ double t147514 = (num(get(K2_64090, NM(502), SITE(89010))) / 42.0); add(Value(t147514), get(i_64091, NM(492), SITE(89011))); })))) / 2.0);
if (less(get(get(K2_64090, NM(207), SITE(89012)), NM(630), SITE(89013)), Value((-5.0)), 1)) {
for (Walk t147515(listed({listed({Value(u_64113), Value(0.0)}), listed({Value((1.0 - u_64113)), Value(2.4)})})); t147515.next();) { const Value t147516 = listOf(t147515.now()); Value q2_64158 = element(t147516, 0.0); Value o_64159 = element(t147516, 1.0);
{
const Value t147517 = listOf(f9882((0.03 + (0.94 * num(q2_64158))), a0_64108, a1_64109, a2_64110)); Value a3_64160 = element(t147517, 0.0); Value b_64161 = element(t147517, 1.0); double s2_64162 = Jmax(1.0, (1.5 / num(get(P15_64093, NM(302), SITE(89014)))));
(void)({ const Value t147518 = P15_64093; ({ const Value t147519[] = {listed({listed({listed({a3_64160, Value((num(b_64161) - num(o_64159)))}), listed({a3_64160, Value(((num(b_64161) - num(o_64159)) - (3.4 * s2_64162)))})})}), get(P15_64093, NM(190), SITE(89015)), Value(0.8)}; invoke(t147518, NM(210), SITE(89016), t147519, uint32_t(3)); }); });
(void)({ const Value t147520 = P15_64093; ({ const Value t147521[] = {Value((num(a3_64160) - (3.0 * s2_64162))), Value(((num(b_64161) - num(o_64159)) - (6.4 * s2_64162))), Value((6.0 * s2_64162)), Value((3.2 * s2_64162)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t147520, NM(476), SITE(89017), t147521, uint32_t(5)); }); });
(void)({ Value t147524 = get(P15_64093, NM(186), SITE(89018)); ({ const Value t147523 = ({ const Value t147522[] = {K2_64090, Value(0.8)}; call(G.css__1354, undefined, t147522, uint32_t(2)); }); set(t147524, NM(27), t147523, SITE(89019)); t147523; }); });
(void)({ const Value t147525 = get(P15_64093, NM(186), SITE(89020)); ({ const Value t147526[] = {Value(({ Value t147531 = ({ const Value t147527 = P15_64093; ({ const Value t147528[] = {Value((num(a3_64160) - (2.5 * s2_64162)))}; invoke(t147527, NM(477), SITE(89021), t147528, uint32_t(1)); }); }); Jmin(num(t147531), num(({ const Value t147529 = P15_64093; ({ const Value t147530[] = {add(a3_64160, Value((2.5 * s2_64162)))}; invoke(t147529, NM(477), SITE(89022), t147530, uint32_t(1)); }); }))); })), ({ const Value t147532 = P15_64093; ({ const Value t147533[] = {Value(((num(b_64161) - num(o_64159)) - (3.7 * s2_64162)))}; invoke(t147532, NM(560), SITE(89023), t147533, uint32_t(1)); }); }), Value(((5.0 * s2_64162) * num(get(P15_64093, NM(302), SITE(89024))))), Value(((1.3 * s2_64162) * num(get(P15_64093, NM(302), SITE(89025)))))}; invoke(t147525, NM(46), SITE(89026), t147526, uint32_t(4)); }); });
}
}
}
(void)({ const Value t147534 = P15_64093; ({ const Value t147535[] = {Value((-20.0)), Value((f9868(Value((-20.0)), K2_64090, i_64091, P15_64093) - 2.0)), Value(28.0), Value((11.0 - f9868(Value((-20.0)), K2_64090, i_64091, P15_64093))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t147534, NM(476), SITE(89027), t147535, uint32_t(5)); }); });
(void)({ const Value t147536 = P15_64093; ({ const Value t147537[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t147538 = P15_64093; ({ const Value t147539[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t147538, NM(565), SITE(89028), t147539, uint32_t(1)); }); })}; invoke(t147536, NM(562), SITE(89029), t147537, uint32_t(2)); }); });
(void)({ const Value t147540 = P15_64093; ({ const Value t147541[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_64091, NM(492), SITE(89030)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t147540, NM(569), SITE(89031), t147541, uint32_t(10)); }); });
(void)({ const Value t147542 = P15_64093; ({ const Value t147543[] = {Value(3.4), Value((f9868(Value(4.0), K2_64090, i_64091, P15_64093) - 1.0)), Value(2.0), Value((3.0 - (f9868(Value(4.0), K2_64090, i_64091, P15_64093) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t147542, NM(476), SITE(89032), t147543, uint32_t(5)); }); });
return undefined;
}
// ruin 45589
Value w10022(const Call& c) { (void)c;     Value K2_65310 = c[0]; Value i_65311 = c[1]; Value T6_65312 = c[2]; 
double g_65313 = (num(({ const Value t151231 = K2_65310; ({ const Value t151232[] = {Value(0.5), get(T6_65312, NM(302), SITE(91530))}; invoke(t151231, NM(34), SITE(91531), t151232, uint32_t(2)); }); })) * 1.2); Value P15_65314 = f477(K2_65310, T6_65312, made(SHAPE(1567), {Value(g_65313), Value((less(({ const Value t151233 = T6_65312; ({ const Value t151234[] = {Value(1.0)}; invoke(t151233, NM(61), SITE(91532), t151234, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65315 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t151235 = P15_65314; ({ const Value t151236[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_65312, NM(1409), SITE(91533))}; invoke(t151235, NM(562), SITE(91534), t151236, uint32_t(2)); }); });
(void)({ const Value t151237 = P15_65314; ({ const Value t151238[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_65315}; invoke(t151237, NM(562), SITE(91535), t151238, uint32_t(2)); }); });
(void)({ const Value t151239 = P15_65314; ({ const Value t151240[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_65315}; invoke(t151239, NM(562), SITE(91536), t151240, uint32_t(2)); }); });
(void)({ const Value t151241 = P15_65314; ({ const Value t151242[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_65315}; invoke(t151241, NM(562), SITE(91537), t151242, uint32_t(2)); }); });
(void)({ const Value t151243 = P15_65314; ({ const Value t151244[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1571), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t151243, NM(569), SITE(91538), t151244, uint32_t(10)); }); });
(void)({ const Value t151245 = P15_65314; ({ const Value t151246[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1571), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t151245, NM(569), SITE(91539), t151246, uint32_t(10)); }); });
(void)({ const Value t151247 = P15_65314; ({ const Value t151248[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1571), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t151247, NM(569), SITE(91540), t151248, uint32_t(10)); }); });
(void)({ const Value t151249 = P15_65314; ({ const Value t151250[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t151249, NM(215), SITE(91541), t151250, uint32_t(2)); }); });
(void)({ const Value t151251 = P15_65314; ({ const Value t151252[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t151251, NM(574), SITE(91542), t151252, uint32_t(5)); }); });
(void)({ const Value t151253 = P15_65314; ({ const Value t151254[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t151253, NM(574), SITE(91543), t151254, uint32_t(5)); }); });
(void)({ const Value t151255 = P15_65314; ({ const Value t151256[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_65314, NM(190), SITE(91544)), Value(0.8)}; invoke(t151255, NM(210), SITE(91545), t151256, uint32_t(3)); }); });
double t_65316 = (num(get(K2_65310, NM(502), SITE(91546))) * 3.0);
(void)({ const Value t151257 = P15_65314; ({ const Value t151258[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_65316))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_65316))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t151257, NM(562), SITE(91547), t151258, uint32_t(2)); }); });
(void)({ const Value t151259 = P15_65314; ({ const Value t151260[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t151259, NM(567), SITE(91548), t151260, uint32_t(3)); }); });
return undefined;
}
// gate 46713
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65896 = c[0]; Value X_65897 = c[1]; Value z_65898 = c[2]; Value m3_65899 = c[3]; Value h4_65900 = c[4]; 
Value P15_65901 = f477(K2_65896, made(SHAPE(88), {({ const Value t152658 = K2_65896; ({ const Value t152659[] = {X_65897, z_65898}; invoke(t152658, NM(592), SITE(92394), t152659, uint32_t(2)); }); }), add(({ const Value t152660 = K2_65896; ({ const Value t152661[] = {({ const Value t152662 = get(K2_65896, NM(500), SITE(92395)); ({ const Value t152663[] = {add(X_65897, Value(20.0))}; invoke(t152662, NM(42), SITE(92396), t152663, uint32_t(1)); }); }), z_65898}; invoke(t152660, NM(593), SITE(92397), t152661, uint32_t(2)); }); }), Value(2.0)), m3_65899, ({ const Value t152664[] = {K2_65896}; call(G.near_1192, undefined, t152664, uint32_t(1)); }), get(K2_65896, NM(190), SITE(92398)), Value(function(w10120, "r", 1, {h4_65900}, 2))}), undefined); Value s2_65902 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152665 = P15_65901; ({ const Value t152666[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65902}; invoke(t152665, NM(476), SITE(92399), t152666, uint32_t(5)); }); });
(void)({ const Value t152667 = P15_65901; ({ const Value t152668[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152669 = P15_65901; ({ const Value t152670[] = {G.TILE_1161}; invoke(t152669, NM(565), SITE(92400), t152670, uint32_t(1)); }); })}; invoke(t152667, NM(562), SITE(92401), t152668, uint32_t(2)); }); });
(void)({ const Value t152671 = P15_65901; ({ const Value t152672[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1571), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152671, NM(569), SITE(92402), t152672, uint32_t(10)); }); });
for (Walk t152673(listed({Value((-7.0)), Value(45.6)})); t152673.next();) { Value a2_65904 = t152673.now();
{
(void)({ const Value t152674 = P15_65901; ({ const Value t152675[] = {a2_65904, Value((-0.3)), Value(5.0), Value(9.4), s2_65902}; invoke(t152674, NM(570), SITE(92403), t152675, uint32_t(5)); }); });
(void)({ const Value t152676 = P15_65901; ({ const Value t152677[] = {listed({listed({Value((num(a2_65904) - 0.5)), Value(9.0)}), listed({add(a2_65904, Value(2.5)), Value(14.0)}), listed({add(a2_65904, Value(5.5)), Value(9.0)})}), ({ const Value t152678 = P15_65901; ({ const Value t152679[] = {G.TILE_1161}; invoke(t152678, NM(565), SITE(92404), t152679, uint32_t(1)); }); })}; invoke(t152676, NM(562), SITE(92405), t152677, uint32_t(2)); }); });
(void)({ const Value t152680 = P15_65901; ({ const Value t152681[] = {add(a2_65904, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1571), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152680, NM(569), SITE(92406), t152681, uint32_t(10)); }); });
}
}
(void)({ const Value t152682 = P15_65901; ({ const Value t152683[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65902}; invoke(t152682, NM(476), SITE(92407), t152683, uint32_t(5)); }); });
(void)({ const Value t152684 = P15_65901; ({ const Value t152685[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152684, NM(567), SITE(92408), t152685, uint32_t(3)); }); });
(void)({ const Value t152686 = P15_65901; ({ const Value t152687[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152686, NM(210), SITE(92409), t152687, uint32_t(3)); }); });
(void)({ const Value t152688 = P15_65901; ({ const Value t152689[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152688, NM(569), SITE(92410), t152689, uint32_t(9)); }); });
(void)({ const Value t152690 = P15_65901; ({ const Value t152691[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152692 = P15_65901; ({ const Value t152693[] = {G.TILE_1161}; invoke(t152692, NM(565), SITE(92411), t152693, uint32_t(1)); }); })}; invoke(t152690, NM(562), SITE(92412), t152691, uint32_t(2)); }); });
(void)({ const Value t152694 = P15_65901; ({ const Value t152695[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152694, NM(476), SITE(92413), t152695, uint32_t(5)); }); });
(void)({ const Value t152696 = P15_65901; ({ const Value t152697[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152696, NM(562), SITE(92414), t152697, uint32_t(2)); }); });
(void)({ const Value t152698 = P15_65901; ({ const Value t152699[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152698, NM(349), SITE(92415), t152699, uint32_t(4)); }); });
(void)({ const Value t152700 = P15_65901; ({ const Value t152701[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65899))))}; invoke(t152700, NM(210), SITE(92416), t152701, uint32_t(3)); }); });
return undefined;
}
// function 46744
Value w10126(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65918 = c.fn->held_()[0];  Value K2_65919 = c[0]; Value i_65920 = c[1]; Value T6_65921 = c[2]; 
if (truthy(({ const Value t152727[] = {K2_65919, i_65920, get(i_65920, NM(493), SITE(92448))}; call(G.wet2_1429, undefined, t152727, uint32_t(3)); }))) {
(void)({ const Value t152728 = G.sights3_1378; const Value t152729 = element(t152728, k_65918); ({ const Value t152730[] = {K2_65919, i_65920, T6_65921}; call(t152729, t152728, t152730, uint32_t(3)); }); });
}
return undefined;
}
// cafe 47714
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66270 = c[0]; Value q2_66271 = c[1]; Value T6_66272 = c[2]; 
Value P15_66273 = f477(K2_66270, T6_66272, undefined);
if ((!truthy(({ const Value t153539[] = {K2_66270}; call(G.warm3_1444, undefined, t153539, uint32_t(1)); })) || less(get(get(K2_66270, NM(501), SITE(92960)), NM(489), SITE(92961)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_66270, NM(207), SITE(92962)), NM(630), SITE(92963)), Value((-11.0)), 1)) {
{
Value g_66274 = ({ const Value t153540[] = {K2_66270, Value(4.0), Value(0.8), ({ const Value t153541 = T6_66272; ({ const Value t153542[] = {Value(9.0)}; invoke(t153541, NM(61), SITE(92964), t153542, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t153540, uint32_t(4)); });
(void)({ const Value t153543 = K2_66270; ({ const Value t153544[] = {({ Value t153545 = get(q2_66271, NM(103), SITE(92965)); add(t153545, get(g_66274, NM(7), SITE(92966))); }), add(get(q2_66271, NM(493), SITE(92967)), Value(0.6)), made(SHAPE(1589), {TX(11771), TX(11772), TX(518), TX(1074), Value((num(get(g_66274, NM(474), SITE(92968))) * 4.4)), get(g_66274, NM(370), SITE(92969))})}; invoke(t153543, NM(505), SITE(92970), t153544, uint32_t(3)); }); });
}
}
{ double e_66275 = 0.0;
for (; (e_66275 < 3.0); (e_66275 = (e_66275 + 1.0))) {
{
double a2_66276 = ((e_66275 - 1.0) * 3.6);
(void)({ const Value t153547[] = {P15_66273, Value(a2_66276), Value(2.5), Value(1.35), ({ Value t153549 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t153549, Jmod(double(i32(num(({ double t153548 = e_66275; add(Value(t153548), get(q2_66271, NM(495), SITE(92971))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_1448, undefined, t153547, uint32_t(5)); });
(void)({ const Value t153550 = P15_66273; ({ const Value t153551[] = {Value(a2_66276), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153550, NM(564), SITE(92972), t153551, uint32_t(5)); }); });
(void)({ const Value t153552 = P15_66273; ({ const Value t153553[] = {listed({listed({listed({Value(a2_66276), Value(0.0)}), listed({Value(a2_66276), Value(0.74)})})}), get(P15_66273, NM(190), SITE(92973)), Value(1.0)}; invoke(t153552, NM(210), SITE(92974), t153553, uint32_t(3)); }); });
if (less(get(get(K2_66270, NM(207), SITE(92975)), NM(630), SITE(92976)), Value((-11.0)), 1)) {
{
(void)({ const Value t153554[] = {K2_66270, q2_66271, Value((a2_66276 - 0.85)), made(SHAPE(1534), {TX(1320), TX(1497), Value(1.0), (truthy(double(i32(e_66275) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value((e_66275 * 2.0))}; call(G.one5_1445, undefined, t153554, uint32_t(5)); });
if (less(({ const Value t153555 = T6_66272; ({ const Value t153556[] = {Value(e_66275)}; invoke(t153555, NM(61), SITE(92977), t153556, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t153557[] = {K2_66270, q2_66271, Value((a2_66276 + 0.85)), made(SHAPE(1535), {TX(1320), TX(1497), Value((-1.0))}), Value(((e_66275 * 2.0) + 1.0))}; call(G.one5_1445, undefined, t153557, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// species 48268
Value w10243(const Call& c) { (void)c;     Value r4_66508 = c[0]; 
return (less(r4_66508, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// nameOf 50098
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66797 = c[0]; Value k_66798 = c[1]; 
return ({ const Value t154657 = q2_66797; Value t154656 = get(t154657, NM(817), SITE(93573)); if (t154656.none()) { t154656 = (equal(q2_66797, G.CAB_1583) ? TX(176) : ({ const Value t154662 = ({ const Value t154660 = ({ const Value t154658 = global(NM(50), SITE(93575)); ({ const Value t154659[] = {G.CARS_1592}; invoke(t154658, NM(112), SITE(93576), t154659, uint32_t(1)); }); }); ({ const Value t154661[] = {Value(function(w10347, "", 1, {q2_66797}, 2))}; invoke(t154660, NM(208), SITE(93577), t154661, uint32_t(1)); }); }); truthy(t154662) ? t154662 : k_66798; })); set(t154657, NM(817), t154656, SITE(93574)); } t154656; });
}
// function 51323
Value w10406(const Call& c) { (void)c;   const Value art2_66985 = c.fn->held_()[0];  Value e_66987 = c[0]; 
return ({ const bool t155165 = less(element(e_66987, 1.0), Value(0.0), 1); !t155165 ? Value(t155165) : ({ const bool t155164 = (!equal(Value(kindOf(element(e_66987, 0.0))), TX(1960)) || !truthy(art2_66985)); t155164 ? Value(t155164) : element(art2_66985, element(e_66987, 0.0)); }); });
}
// run 51477
Value w10418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67075 = c[0]; Value s2_67076 = c[1]; Value v_67077 = c[2]; 
Value T6_67078 = get(self, NM(790), SITE(94360)); Value c2_67079 = get(self, NM(2982), SITE(94361));
(void)({ const Value t155422 = c2_67079; const Value t155424 = get(t155422, NM(174), SITE(94362)); const Value t155425 = add(t155424, dt_67075); set(t155422, NM(174), t155425, SITE(94363)); t155425; });
(void)({ const Value t155428 = ({ const Value t155426 = get(c2_67079, NM(117), SITE(94364)); ({ const Value t155427[] = {Value(function(w10419, "", 1, {T6_67078}, 2))}; invoke(t155426, NM(70), SITE(94365), t155427, uint32_t(1)); }); }); set(c2_67079, NM(117), t155428, SITE(94366)); t155428; });
Value cops_67080 = ({ const Value t155429 = get(c2_67079, NM(117), SITE(94367)); ({ const Value t155430[] = {Value(function(w10420, "", 1, {}, 2))}; invoke(t155429, NM(70), SITE(94368), t155430, uint32_t(1)); }); }); Value last4_67081 = ({ Value t155431 = get(c2_67079, NM(117), SITE(94369)); element(t155431, (num(lengthOf(get(c2_67079, NM(117), SITE(94370)), SITE(94371))) - 1.0)); });
if (!truthy(lengthOf(cops_67080, SITE(94372)))) {
{
(void)({ const Value t155432 = null; set(self, NM(2982), t155432, SITE(94373)); t155432; });
return undefined;
}
}
for (Walk t155433(get(T6_67078, NM(117), SITE(94374))); t155433.next();) { Value o_67085 = t155433.now();
if (((({ Value t155434 = get(o_67085, NM(370), SITE(94375)); equal(t155434, get(c2_67079, NM(370), SITE(94376))); }) && !truthy(get(o_67085, NM(845), SITE(94377)))) && !truthy(get(o_67085, NM(780), SITE(94378))))) {
for (Walk t155435(get(c2_67079, NM(117), SITE(94379))); t155435.next();) { Value q2_67086 = t155435.now();
{
double x_67087 = ({ double t155437 = ({ Value t155436 = get(o_67085, NM(103), SITE(94380)); (num(t155436) - num(get(q2_67086, NM(103), SITE(94381)))); }); (t155437 * num(get(c2_67079, NM(370), SITE(94382)))); });
if (((x_67087 > (-14.0)) && (x_67087 < (num(get(q2_67086, NM(296), SITE(94383))) * 5.5)))) {
{
(void)({ const double t155439 = Jmax(num(({ const Value t155438 = get(o_67085, NM(2969), SITE(94384)); truthy(t155438) ? t155438 : Value(0.0); })), 0.8); set(o_67085, NM(2969), Value(t155439), SITE(94385)); t155439; });
break;
}
}
}
}
}
}

if (less(get(c2_67079, NM(370), SITE(94386)), Value(0.0), 0)) {
(void)f10421(get(c2_67079, NM(789), SITE(94387)), c2_67079);
}
if (less(get(c2_67079, NM(370), SITE(94388)), Value(0.0), 1)) {
{
Value tail4_67093 = ({ const Value t155440 = cops_67080; ({ const Value t155441[] = {Value(function(w10422, "", 1, {s2_67076}, 2))}; invoke(t155440, NM(208), SITE(94389), t155441, uint32_t(1)); }); });
(void)({ const Value t155442 = (truthy(tail4_67093) ? add(get(c2_67079, NM(1503), SITE(94390)), dt_67075) : Value(0.0)); set(c2_67079, NM(1503), t155442, SITE(94391)); t155442; });
if ((!truthy(get(c2_67079, NM(442), SITE(94392))) && (({ Value t155443 = add(v_67077, Value(7.0)); less(t155443, get(c2_67079, NM(13), SITE(94393)), 1); }) || ({ Value t155445 = get(c2_67079, NM(1503), SITE(94394)); less(t155445, Value((truthy(({ const Value t155444 = tail4_67093; !truthy(t155444) ? t155444 : Value(((num(get(tail4_67093, NM(296), SITE(94395))) - num(v_67077)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t155446 = true; set(c2_67079, NM(442), Value(t155446), SITE(94396)); t155446; });
}
if (truthy(get(c2_67079, NM(442), SITE(94397)))) {
for (Walk t155447(get(c2_67079, NM(117), SITE(94398))); t155447.next();) { Value o_67095 = t155447.now();
{
if (({ Value t155449 = get(o_67095, NM(103), SITE(94399)); less(t155449, Value(({ double t155448 = (num(s2_67076) - 9.0); (t155448 - (Jpow(Jmax(0.0, (num(get(o_67095, NM(296), SITE(94400))) - num(v_67077))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t155450 = 1.0; set(o_67095, NM(1139), Value(t155450), SITE(94401)); t155450; });
} else {
if (({ Value t155451 = get(o_67095, NM(103), SITE(94402)); less(t155451, Value((num(s2_67076) - 5.0)), 1); })) {
(void)({ const double t155452 = 0.0; set(o_67095, NM(1139), Value(t155452), SITE(94403)); t155452; });
}
}
}
}
}
if (!truthy(get(c2_67079, NM(442), SITE(94404)))) {
{
Value V5_67096 = ({ const Value t155453[] = {Value(({ Value t155454 = get(c2_67079, NM(789), SITE(94405)); Jmax(num(t155454), num(add(v_67077, Value(13.0)))); })), Value(25.0), get(c2_67079, NM(13), SITE(94406))}; call(G.clamp4_264, undefined, t155453, uint32_t(3)); });
for (Walk t155455(get(c2_67079, NM(117), SITE(94407))); t155455.next();) { Value o_67097 = t155455.now();
if ((({ Value t155456 = get(o_67097, NM(103), SITE(94408)); less(t155456, add(s2_67076, Value(60.0)), 0); }) && !truthy(get(o_67097, NM(822), SITE(94409))))) {
(void)({ const Value t155458 = ({ const Value t155457 = V5_67096; set(o_67097, NM(440), t155457, SITE(94410)); t155457; }); set(o_67097, NM(735), t155458, SITE(94411)); t155458; });
}
}
(void)f10421(V5_67096, c2_67079);
}
}
if (truthy(({ const Value t155460 = get(c2_67079, NM(442), SITE(94412)); !truthy(t155460) ? t155460 : Value(({ Value t155459 = get(last4_67081, NM(103), SITE(94413)); less(t155459, Value((num(s2_67076) - 420.0)), 0); })); }))) {
{
for (Walk t155461(get(c2_67079, NM(117), SITE(94414))); t155461.next();) { Value o_67098 = t155461.now();
if (truthy(get(o_67098, NM(1139), SITE(94415)))) {
(void)({ const double t155462 = 0.0; set(o_67098, NM(57), Value(t155462), SITE(94416)); t155462; });
}
}
}
}
if (truthy(({ const Value t155468 = ({ const Value t155463 = get(c2_67079, NM(117), SITE(94417)); ({ const Value t155464[] = {Value(function(w10423, "", 1, {s2_67076}, 2))}; invoke(t155463, NM(597), SITE(94418), t155464, uint32_t(1)); }); }); truthy(t155468) ? t155468 : ({ const bool t155467 = less(get(c2_67079, NM(174), SITE(94419)), Value(240.0), 1); !t155467 ? Value(t155467) : ({ const Value t155465 = get(c2_67079, NM(117), SITE(94420)); ({ const Value t155466[] = {Value(function(w10424, "", 1, {s2_67076}, 2))}; invoke(t155465, NM(597), SITE(94421), t155466, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t155470 = ({ const Value t155469 = self; invoke(t155469, NM(1387), SITE(94422), nullptr, uint32_t(0)); }); less(t155470, get(get(get(T6_67078, NM(790), SITE(94423)), NM(2982), SITE(94424)), NM(101), SITE(94425)), 0); })) {
(void)({ const Value t155471 = self; ({ const Value t155472[] = {s2_67076, v_67077, c2_67079}; invoke(t155471, NM(142), SITE(94426), t155472, uint32_t(3)); }); });
}
for (Walk t155473(get(c2_67079, NM(117), SITE(94427))); t155473.next();) { Value o_67101 = t155473.now();
{
Value i_67102 = ({ const Value t155474 = get(T6_67078, NM(117), SITE(94428)); ({ const Value t155475[] = {o_67101}; invoke(t155474, NM(229), SITE(94429), t155475, uint32_t(1)); }); });
if ((less(i_67102, Value(0.0), 3) && ({ Value t155476 = get(o_67101, NM(103), SITE(94430)); less(t155476, add(s2_67076, Value(200.0)), 1); }))) {
(void)({ const Value t155477 = get(T6_67078, NM(117), SITE(94431)); ({ const Value t155478[] = {i_67102, Value(1.0)}; invoke(t155477, NM(526), SITE(94432), t155478, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155479 = null; set(self, NM(2982), t155479, SITE(94433)); t155479; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t155480 = get(c2_67079, NM(117), SITE(94434)); ({ const Value t155481[] = {Value(function(w10425, "", 1, {s2_67076}, 2))}; invoke(t155480, NM(597), SITE(94435), t155481, uint32_t(1)); }); }))) {
{
for (Walk t155482(get(c2_67079, NM(117), SITE(94436))); t155482.next();) { Value o_67104 = t155482.now();
{
Value i_67105 = ({ const Value t155483 = get(T6_67078, NM(117), SITE(94437)); ({ const Value t155484[] = {o_67104}; invoke(t155483, NM(229), SITE(94438), t155484, uint32_t(1)); }); });
if (less(i_67105, Value(0.0), 3)) {
(void)({ const Value t155485 = get(T6_67078, NM(117), SITE(94439)); ({ const Value t155486[] = {i_67105, Value(1.0)}; invoke(t155485, NM(526), SITE(94440), t155486, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155487 = null; set(self, NM(2982), t155487, SITE(94441)); t155487; });
}
}
}
return undefined;
}
// section 56122
Value w10772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69076 = c[0]; 
Value i_69077 = add(({ const Value t161350[] = {Value((num(s2_69076) / G.G7_1819))}; call(G.floor_1820, undefined, t161350, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t161351 = self; ({ const Value t161352[] = {i_69077}; invoke(t161351, NM(101), SITE(100897), t161352, uint32_t(1)); }); }), s2_69076, 1) || less(({ const Value t161353 = self; ({ const Value t161354[] = {Value(1.0), i_69077}; invoke(t161353, NM(140), SITE(100898), t161354, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_69077 = Value((num(i_69077) - 1.0)));
}
return i_69077;
}
// function 56190
Value w10792(const Call& c) { (void)c;   const Value o_69155 = c.fn->held_()[0];   
return Value((num(o_69155) - 0.3));
}
// near14 56230
double f10800(Value X_69216, Value w_69170) { Globals& G = *now_; 
return ({ Value t161688 = ({ const Value t161685[] = {({ const Value t161686 = w_69170; ({ const Value t161687[] = {X_69216}; invoke(t161686, NM(497), SITE(101099), t161687, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161685, uint32_t(1)); }); (num(t161688) - G.OURS_289); });
}
Value w10800(const Call& c) { (void)c; const Value w_69170 = c.fn->held_()[0]; return Value(f10800(c[0], w_69170)); }
// someLane 56238
double f10807(Value X_69231, Value u_69232, Value w_69170) { Globals& G = *now_; 
const Value t161708 = listOf(f10806(X_69231, w_69170)); Value n3_69233 = element(t161708, 0.0); Value m3_69234 = element(t161708, 1.0); Value q2_69235 = element(t161708, 2.0); double k_69236 = ((num(u_69232) * num(({ Value t161709 = add(n3_69233, m3_69234); add(t161709, Value((0.7 * num(n3_69233)))); }))) - 0.7);
return (((k_69236 < 0.0) || (k_69236 < 1.0)) ? 0.0 : (less(Value(k_69236), n3_69233, 0) ? ({ double t161711 = G.LANE_288; (t161711 * num(({ const Value t161710[] = {Value(k_69236)}; call(G.floor_1820, undefined, t161710, uint32_t(1)); }))); }) : ({ double t161717 = ({ Value t161713 = ({ const Value t161712[] = {q2_69235}; call(G.base_295, undefined, t161712, uint32_t(1)); }); (num(t161713) - G.OURS_289); }); (t161717 + ({ double t161716 = G.LANE_288; (t161716 * num(({ const Value t161714[] = {Value((num(m3_69234) - 1.0)), ({ const Value t161715[] = {Value((k_69236 - num(n3_69233)))}; call(G.floor_1820, undefined, t161715, uint32_t(1)); })}; call(G.min2_1822, undefined, t161714, uint32_t(2)); }))); })); })));
}
Value w10807(const Call& c) { (void)c; const Value w_69170 = c.fn->held_()[0]; return Value(f10807(c[0], c[1], w_69170)); }
// function 56303
Value w10818(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69172 = num(c.fn->held_()[0]); const Value on14_69198 = c.fn->held_()[1]; const Value w_69170 = c.fn->held_()[2]; const Value near14_69181 = c.fn->held_()[3]; const Value far8_69182 = c.fn->held_()[4]; const Value area6_69178 = c.fn->held_()[5]; const Value free4_69180 = c.fn->held_()[6]; const Value N8_69173 = c.fn->held_()[7]; const bool fresh5_69193 = truthy(c.fn->held_()[8]); const Value D11_69195 = c.fn->held_()[9]; const Value out10_69169 = c.fn->held_()[10];  Value h4_69304 = c[0]; 
double l_69305 = (0.55 + (0.7 * num(({ const Value t161796[] = {Value(0.0)}; call(h4_69304, undefined, t161796, uint32_t(1)); })))); double X_69306 = (S03_69172 + ({ Value t161798 = ({ const Value t161797[] = {Value(1.0)}; call(h4_69304, undefined, t161797, uint32_t(1)); }); (num(t161798) * G.CELL6_1813); }));
if (!truthy(f10814(Value((X_69306 - 3.0)), Value(((X_69306 + l_69305) + 3.0)), free4_69180, N8_69173))) {
return undefined;
}
Value Q6_69307 = ({ const Value t161799 = w_69170; ({ const Value t161800[] = {Value(X_69306)}; invoke(t161799, NM(497), SITE(101125), t161800, uint32_t(1)); }); }); bool all6_69308 = less(get(Q6_69307, NM(763), SITE(101126)), Value(0.5), 0); double n3_69309 = f10800(Value(X_69306), w_69170); double e_69310 = (all6_69308 ? (less(({ const Value t161802[] = {Value(2.0)}; call(h4_69304, undefined, t161802, uint32_t(1)); }), Value(0.3), 0) ? ({ double t161801 = G.LANE_288; (t161801 * (num(get(Q6_69307, NM(126), SITE(101127))) - 0.5)); }) : f10801(Value(X_69306), w_69170)) : ({ double t161803 = G.LANE_288; (t161803 * (num(get(Q6_69307, NM(126), SITE(101128))) - 0.5)); })); double k_69311 = ((num(({ const Value t161804[] = {Value(3.0)}; call(h4_69304, undefined, t161804, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69312 = f10813(({ const Value t161805[] = {Value(4.0)}; call(h4_69304, undefined, t161805, uint32_t(1)); }), fresh5_69193, D11_69195);
(void)({ Value t161806 = listed({listed({Value(X_69306), Value(n3_69309)}), listed({Value((X_69306 + l_69305)), Value(n3_69309)}), listed({Value(((X_69306 + l_69305) + k_69311)), Value(e_69310)}), listed({Value((X_69306 + k_69311)), Value(e_69310)})}); f10797(t161806, f3_69312, made(SHAPE(1687), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69169); });
return undefined;
}
// h4 56391
Value w10831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69390 = c.fn->held_()[0]; Box* e_69393 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69392 = c.fn->held_()[2]; const Value d_69391 = c.fn->held_()[3];  Value q2_69401 = c[0]; 
return ({ const Value t161962 = self; ({ const Value t161963[] = {add(Value(240.0), q2_69401), ({ const Value t161964[] = {X0_69390}; call(G.round7_1821, undefined, t161964, uint32_t(1)); }), Value(({ double t161966 = ({ double t161965 = (num(e_69393->v) * 4.0); (t161965 + (less(u_69392, Value(0.0), 1) ? 1.0 : 0.0)); }); (t161966 + (less(d_69391, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t161962, NM(140), SITE(101151), t161963, uint32_t(3)); }); });
}
// function 56443
Value w10837(const Call& c) { (void)c;   const Value b_69451 = c.fn->held_()[0]; const Value u_69452 = c.fn->held_()[1]; const Value c2_69443 = c.fn->held_()[2]; Box* i_69449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69445 = num(c.fn->held_()[4]);  Value v_69455 = c[0]; Value k_69456 = c[1]; 
return ({ Value t162047 = add(v_69455, Value(((num(element(b_69451, k_69456)) - num(v_69455)) * num(u_69452)))); add(t162047, Value((0.02 * ({ double t162046 = ({ Value t162045 = add(v_69455, element(b_69451, k_69456)); (num(t162045) - num(element(element(c2_69443, Jmod((num(add(i_69449->v, Value(n3_69445))) - 1.0), n3_69445)), k_69456))); }); (t162046 - num(element(element(c2_69443, Jmod(num(add(i_69449->v, Value(2.0))), n3_69445)), k_69456))); })))); });
}
// function 56531
Value w10859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69552 = c.fn->held_()[0]; const Value G23_69553 = c.fn->held_()[1];  Value v_69561 = c[0]; Value i_69562 = c[1]; 
return ({ const Value t162241[] = {Value((({ double t162243 = ({ double t162242 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69562)) * 0.5); (t162242 + (num(element(S44_69552, i_69562)) * 0.2)); }); (t162243 + (num(element(G23_69553, i_69562)) * 0.3)); }) / num(v_69561))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t162241, uint32_t(3)); });
}
// stretch 56627
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value t_69637 = c[0]; 
double a2_69638 = ({ Value t162378 = ({ const Value t162376[] = {t_69637, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162376, uint32_t(3)); }); (num(t162378) * (1.0 - num(({ const Value t162377[] = {t_69637, Value(2.6), Value(3.4)}; call(G.ease3_1852, undefined, t162377, uint32_t(3)); })))); });
return made(SHAPE(1701), {Value(((-0.12) * a2_69638)), ({ const Value t162379[] = {G.D4_1855, listed({Value(0.1), Value(0.54)}), Value(a2_69638)}; call(G.mid2_1854, undefined, t162379, uint32_t(3)); }), ({ const Value t162380[] = {G.E_1856, listed({Value((-0.08)), Value(0.54)}), Value(a2_69638)}; call(G.mid2_1854, undefined, t162380, uint32_t(3)); }), Value(((-0.25) * a2_69638)), Value((0.03 * a2_69638))});
}
// function 57925
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value __69865 = c[0]; Value i_69866 = c[1]; 
double x_69867 = ((-0.8) + (1.45 * num(({ const Value t162759[] = {Value(5.0), i_69866}; call(G.hash_268, undefined, t162759, uint32_t(2)); })))); double y_69868 = (0.42 + (0.58 * num(({ const Value t162760[] = {Value(6.0), i_69866}; call(G.hash_268, undefined, t162760, uint32_t(2)); })))); double r4_69869 = (0.016 + (0.05 * Jpow(num(({ const Value t162761[] = {Value(7.0), i_69866}; call(G.hash_268, undefined, t162761, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_69867 - r4_69869)), TX(67), Value(y_69868), TX(72), Value(r4_69869), TX(67), Value(r4_69869), TX(2757), Value((2.0 * r4_69869)), TX(11856), Value(r4_69869), TX(67), Value(r4_69869), TX(2757), Value(((-2.0) * r4_69869)), TX(11857)});
}
// function 61121
Value w11105(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_70233 = c.fn->held_()[0]; const Value side8_70232 = c.fn->held_()[1]; const Value n3_70231 = c.fn->held_()[2];   
Value w_70234 = get(self, NM(4), SITE(101797)); double G23_70235 = (truthy(town2_70233) ? G.TOWN2_1981 : G.SPOT_1987);
{ double i_70239 = 0.0;
for (; ({ double t163440 = i_70239; (t163440 < (truthy(town2_70233) ? 2.0 : 4.0)); }); (i_70239 = (i_70239 + 1.0))) {
{
double X_70240 = Jround((num(({ Value t163441 = add(n3_70231, Value(0.1)); add(t163441, Value((0.8 * num(f11106(1.0, i_70239, w_70234, side8_70232, town2_70233, n3_70231))))); })) * G23_70235));
if (truthy(town2_70233)) {
(void)(X_70240 = ((std::floor((X_70240 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_70233) ? ({ const Value t163442 = self; ({ const Value t163443[] = {Value(X_70240), side8_70232}; invoke(t163442, NM(1589), SITE(101798), t163443, uint32_t(2)); }); }) : ({ const Value t163444 = self; ({ const Value t163445[] = {Value(X_70240), side8_70232}; invoke(t163444, NM(3016), SITE(101799), t163445, uint32_t(2)); }); })))) {
continue;
}
Value R6_70241 = get(({ const Value t163446 = w_70234; ({ const Value t163447[] = {Value(X_70240)}; invoke(t163446, NM(480), SITE(101800), t163447, uint32_t(1)); }); }), NM(329), SITE(101801)); Value r4_70242 = (truthy(town2_70233) ? Value(8.0) : ({ Value t163448 = get(G.BAY2_1980, NM(295), SITE(101802)); add(t163448, get(G.BAY2_1980, NM(617), SITE(101803))); })); Value o_70243 = made(SHAPE(1743), {Value(X_70240), Value((X_70240 - num(r4_70242))), add(Value(X_70240), r4_70242), side8_70232, Value(!!truthy(town2_70233)), Value((equal(({ const Value t163449 = w_70234; ({ const Value t163450[] = {Value(X_70240)}; invoke(t163449, NM(93), SITE(101804), t163450, uint32_t(1)); }); }), TX(43)) && ({ Value t163451 = f11106(2.0, MISSING, w_70234, side8_70232, town2_70233, n3_70231); less(t163451, Value((truthy(get(R6_70241, NM(744), SITE(101805))) ? 0.15 : 0.5)), 0); }))), null}); Value l_70244 = ({ const Value t163457 = ({ Arr* t163452 = array(2); spread(t163452, ({ const Value t163453 = get(R6_70241, NM(461), SITE(101806)); truthy(t163453) ? t163453 : Value(array()); })); spread(t163452, ({ const Value t163455 = ({ const Value t163454 = get(R6_70241, NM(1559), SITE(101807)); truthy(t163454) ? t163454 : Value(array()); }); ({ const Value t163456[] = {Value(function(w11107, "", 1, {}, 2))}; invoke(t163455, NM(16), SITE(101808), t163456, uint32_t(1)); }); })); Value{t163452}; }); ({ const Value t163458[] = {Value(function(w11108, "", 1, {self}, 2))}; invoke(t163457, NM(70), SITE(101809), t163458, uint32_t(1)); }); }); Value sum5_70245 = ({ const Value t163459 = l_70244; ({ const Value t163460[] = {Value(function(w11109, "", 2, {}, 2)), Value(0.0)}; invoke(t163459, NM(132), SITE(101810), t163460, uint32_t(2)); }); });
if ((less(sum5_70245, Value(0.0), 1) && ({ Value t163461 = f11106(3.0, MISSING, w_70234, side8_70232, town2_70233, n3_70231); less(t163461, Value((truthy(town2_70233) ? 0.5 : 0.3)), 0); }))) {
{
double u_70250 = (num(f11106(4.0, MISSING, w_70234, side8_70232, town2_70233, n3_70231)) * num(sum5_70245)); Value p_70251 = element(l_70244, 0.0);
for (Walk t163462(l_70244); t163462.next();) { Value q3_70254 = t163462.now();
if (((u_70250 = ({ double t163464 = u_70250; (t163464 - num(({ const Value t163463[] = {q3_70254}; call(G.much_2001, undefined, t163463, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_70251 = q3_70254);
break;
}
}
}
double id_70252 = ({ double t163466 = ({ double t163465 = (700000.0 + (double(i32(num(n3_70231)) & i32(262143.0)) * 4.0)); (t163465 + (less(side8_70232, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163466 + (truthy(town2_70233) ? 2.0 : 0.0)); }); Value q2_70253 = ({ const Value t163467 = w_70234; ({ const Value t163468[] = {Value(X_70240)}; invoke(t163467, NM(497), SITE(101811), t163468, uint32_t(1)); }); });
(void)({ const Value t163473 = made(SHAPE(1744), {Value(X_70240), (less(side8_70232, Value(0.0), 0) ? ({ Value t163472 = ({ Value t163471 = add(({ const Value t163469 = w_70234; ({ const Value t163470[] = {Value(X_70240), Value((-num(get(q2_70253, NM(302), SITE(101812))))), Value((-1.0))}; invoke(t163469, NM(493), SITE(101813), t163470, uint32_t(3)); }); }), Value(1.9)); add(t163471, get(q2_70253, NM(57), SITE(101814))); }); add(t163472, (truthy(town2_70233) ? get(G.BAY2_1980, NM(1589), SITE(101815)) : get(G.BAY2_1980, NM(442), SITE(101816)))); }) : Value(37.4)), element(p_70251, 0.0), Value(id_70252), Value(function(w11110, "r", 1, {w_70234, Value(id_70252)}, 2)), element(p_70251, 5.0), side8_70232, (truthy(town2_70233) ? get(G.BAY2_1980, NM(1589), SITE(101817)) : get(G.BAY2_1980, NM(442), SITE(101818)))}); set(o_70243, NM(806), t163473, SITE(101819)); t163473; });
}
}
if (truthy(({ const bool t163474 = !truthy(town2_70233); t163474 ? Value(t163474) : get(o_70243, NM(806), SITE(101820)); }))) {
return o_70243;
}
}
} }
return null;
}
// yardLamps 61298
Value w11139(const Call& c) { (void)c;     Value i_70354 = c[0]; 
return ({ const Value t163725 = (equal(get(i_70354, NM(83), SITE(101993)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t163726[] = {Value(function(w11140, "", 1, {i_70354}, 2))}; invoke(t163725, NM(16), SITE(101994), t163726, uint32_t(1)); }); });
}
// step 61623
Value w11181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70480 = c[0]; 
Value D11_70481 = get(get(self, NM(124), SITE(102211)), NM(1079), SITE(102212)); Value near14_70482 = (truthy(get(get(self, NM(1088), SITE(102219)), NM(1130), SITE(102220))) ? ({ const Value t163989 = ({ const Value t163988 = get(self, NM(1088), SITE(102213)); invoke(t163988, NM(292), SITE(102214), nullptr, uint32_t(0)); }); ({ const Value t163990[] = {Value(function(w11182, "", 1, {}, 2))}; invoke(t163989, NM(73), SITE(102215), t163990, uint32_t(1)); }); }) : ({ const Value t163992 = ({ const Value t163991 = get(self, NM(1088), SITE(102216)); invoke(t163991, NM(292), SITE(102217), nullptr, uint32_t(0)); }); ({ const Value t163993[] = {Value(function(w11183, "", 1, {D11_70481}, 2))}; invoke(t163992, NM(73), SITE(102218), t163993, uint32_t(1)); }); }));
(void)({ const Value t163996 = ({ const Value t163994[] = {({ Value t163995 = get(self, NM(137), SITE(102221)); add(t163995, Value((truthy(near14_70482) ? (num(dt_70480) / 0.45) : ((-num(dt_70480)) / 0.7)))); })}; call(G.clamp6_2066, undefined, t163994, uint32_t(1)); }); set(self, NM(137), t163996, SITE(102222)); t163996; });
(void)({ const Value t163999 = ({ const Value t163997 = get(self, NM(806), SITE(102223)); ({ const Value t163998[] = {Value(function(w11184, "", 1, {}, 2))}; invoke(t163997, NM(70), SITE(102224), t163998, uint32_t(1)); }); }); set(self, NM(806), t163999, SITE(102225)); t163999; });
if (truthy(({ Value t164001; t164001 = ({ const Value t164002 = get(self, NM(3133), SITE(102226)); if (t164002.none()) goto L164000; get(t164002, NM(1139), SITE(102227)); }); L164000: t164001; }))) {
(void)({ const Value t164003 = null; set(self, NM(3133), t164003, SITE(102228)); t164003; });
}
(void)({ const Value t164006 = ({ const Value t164004 = get(self, NM(1169), SITE(102229)); ({ const Value t164005[] = {Value(function(w11185, "", 1, {}, 2))}; invoke(t164004, NM(16), SITE(102230), t164005, uint32_t(1)); }); }); set(self, NM(1169), t164006, SITE(102231)); t164006; });
(void)({ const Value t164009 = ({ const Value t164007[] = {Value(0.0), Value((num(({ const Value t164008 = get(self, NM(3134), SITE(102232)); truthy(t164008) ? t164008 : Value(0.0); })) - num(dt_70480)))}; call(G.max7_2060, undefined, t164007, uint32_t(2)); }); set(self, NM(3134), t164009, SITE(102233)); t164009; });
return undefined;
}
// function 61635
Value w11189(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70494 = c[0]; 
return Value(!truthy(({ const Value t164029 = ({ const Value t164028 = get(self, NM(1088), SITE(102272)); invoke(t164028, NM(292), SITE(102273), nullptr, uint32_t(0)); }); ({ const Value t164030[] = {Value(function(w11190, "", 1, {q2_70494}, 2))}; invoke(t164029, NM(73), SITE(102274), t164030, uint32_t(1)); }); })));
}
// shop 62997
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70909 = c[0]; Value i_70910 = c[1]; Value B14_70911 = c[2]; Value T6_70912 = c[3]; 
(void)({ const Value t165453 = B14_70911; ({ const Value t165454[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t165455 = T6_70912; ({ const Value t165456[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t165455, NM(876), SITE(103062), t165456, uint32_t(1)); }); })}; invoke(t165453, NM(120), SITE(103063), t165454, uint32_t(5)); }); });
(void)({ const Value t165457 = B14_70911; ({ const Value t165458[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t165459 = T6_70912; ({ const Value t165460[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t165459, NM(876), SITE(103064), t165460, uint32_t(1)); }); })}; invoke(t165457, NM(581), SITE(103065), t165458, uint32_t(2)); }); });
(void)({ const Value t165461 = B14_70911; ({ const Value t165462[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t165463 = T6_70912; ({ const Value t165464[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t165463, NM(876), SITE(103066), t165464, uint32_t(1)); }); })}; invoke(t165461, NM(120), SITE(103067), t165462, uint32_t(5)); }); });
(void)({ const Value t165465 = B14_70911; ({ const Value t165466[] = {({ const Value t165467 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t165468[] = {Value(function(w11267, "", 1, {}, 2))}; invoke(t165467, NM(16), SITE(103068), t165468, uint32_t(1)); }); })}; invoke(t165465, NM(210), SITE(103069), t165466, uint32_t(1)); }); });
(void)({ const Value t165469 = B14_70911; ({ const Value t165470[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t165471 = T6_70912; ({ const Value t165472[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t165471, NM(876), SITE(103070), t165472, uint32_t(1)); }); })}; invoke(t165469, NM(120), SITE(103071), t165470, uint32_t(5)); }); });
(void)({ const Value t165473 = B14_70911; ({ const Value t165474[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t165475 = T6_70912; ({ const Value t165476[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t165475, NM(876), SITE(103072), t165476, uint32_t(1)); }); })}; invoke(t165473, NM(120), SITE(103073), t165474, uint32_t(5)); }); });
(void)({ const Value t165477 = T6_70912; ({ const Value t165478[] = {B14_70911}; invoke(t165477, NM(673), SITE(103074), t165478, uint32_t(1)); }); });
(void)({ const Value t165479 = B14_70911; ({ const Value t165480[] = {TX(11676), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t165481 = K2_70909; ({ const Value t165482[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165481, NM(555), SITE(103075), t165482, uint32_t(2)); }); })}; invoke(t165479, NM(39), SITE(103076), t165480, uint32_t(5)); }); });
{ double q2_70914 = 0.0;
for (; (q2_70914 < 4.0); (q2_70914 = (q2_70914 + 1.0))) {
(void)({ const Value t165484 = B14_70911; ({ const Value t165485[] = {Value(11.6), Value((q2_70914 * 0.24)), Value(0.8), Value(0.24), ({ const Value t165486 = T6_70912; ({ const Value t165487[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t165486, NM(876), SITE(103077), t165487, uint32_t(1)); }); })}; invoke(t165484, NM(120), SITE(103078), t165485, uint32_t(5)); }); });
} }
(void)({ const Value t165488[] = {B14_70911, T6_70912, listed({listed({TX(11909), Value((-7.4))}), listed({TX(11908), Value(2.3)}), listed({TX(1734), Value(5.0)})})}; call(G.front2_2097, undefined, t165488, uint32_t(3)); });
return undefined;
}
// function 63284
Value w11306(const Call& c) { (void)c;   const Value t_71080 = c.fn->held_()[0];  Value e_71081 = c[0]; 
return Value(({ Value t166193 = get(e_71081, NM(476), SITE(103848)); f1179(t166193, get(t_71080, NM(476), SITE(103849)), Value(0.05), Value(0.05)); }));
}
// ride3 65163
Value w11367(const Call& c) { (void)c;     Value S44_71279 = c[0]; Value kind3_71280 = c[1]; Value car3_71281 = c[2]; Value t166920 = c[3]; if (t166920.undef()) t166920 = Value(object()); Value o_71282 = t166920; 
Value p_71283 = ({ const Value t166921 = S44_71279; ({ const Value t166922[] = {kind3_71280, get(car3_71281, NM(7), SITE(104409)), Value((num(get(car3_71281, NM(493), SITE(104410))) - 0.1)), o_71282}; invoke(t166921, NM(411), SITE(104411), t166922, uint32_t(4)); }); });
(void)({ const Value t166923 = S44_71279; ({ const Value t166924[] = {({ const Value t166925 = Value(function(w11368, "", 0, {car3_71281, S44_71279, p_71283, o_71282}, 0)); call(t166925, undefined, nullptr, uint32_t(0)); })}; invoke(t166923, NM(453), SITE(104412), t166924, uint32_t(1)); }); });
return p_71283;
}
// function 68930
static Sleeper g11485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71605 = c[0]; 
Value s2_71606 = ({ const Value t169123 = S44_71605; ({ const Value t169124[] = {TX(13), TX(9)}; invoke(t169123, NM(1132), SITE(105983), t169124, uint32_t(2)); }); }); Value a2_71607 = ({ const Value t169125 = S44_71605; ({ const Value t169126[] = {({ const Value t169127 = S44_71605; ({ const Value t169128[] = {TX(1368), TX(1342), TX(1119)}; invoke(t169127, NM(1132), SITE(105984), t169128, uint32_t(3)); }); }), s2_71606}; invoke(t169125, NM(1133), SITE(105985), t169126, uint32_t(2)); }); });
(void)({ const Value t169129 = TX(597); set(a2_71607, NM(84), t169129, SITE(105986)); t169129; });
(void)({ const Value t169132 = ({ const Value t169130 = S44_71605; ({ const Value t169131[] = {TX(1311), TX(513), TX(11933)}; invoke(t169130, NM(1132), SITE(105987), t169131, uint32_t(3)); }); }); set(a2_71607, NM(512), t169132, SITE(105988)); t169132; });
(void)(co_await Each{({ const Value t169133 = a2_71607; ({ const Value t169134[] = {get(S44_71605, NM(7), SITE(105989)), get(S44_71605, NM(493), SITE(105990))}; invoke(t169133, NM(1131), SITE(105991), t169134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169135 = a2_71607; ({ const Value t169136[] = {TX(498), Value(6.0), made(SHAPE(182), {TX(498)})}; invoke(t169135, NM(1135), SITE(105992), t169136, uint32_t(3)); }); })});
if (truthy(({ const Value t169137 = S44_71605; ({ const Value t169138[] = {Value(0.3)}; invoke(t169137, NM(124), SITE(105993), t169138, uint32_t(1)); }); }))) {
{
Value c2_71608 = ({ const Value t169139 = S44_71605; ({ const Value t169140[] = {TX(597), add(get(S44_71605, NM(7), SITE(105994)), Value(0.4)), get(S44_71605, NM(493), SITE(105995))}; invoke(t169139, NM(411), SITE(105996), t169140, uint32_t(3)); }); });
(void)({ const Value t169141 = S44_71605; ({ const Value t169142[] = {TX(1438), Value((-18.0)), c2_71608}; invoke(t169141, NM(1117), SITE(105997), t169142, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169143 = a2_71607; ({ const Value t169144[] = {TX(1382), Value(1.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169143, NM(1135), SITE(105998), t169144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169145 = a2_71607; ({ const Value t169146[] = {TX(1235), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169145, NM(1135), SITE(105999), t169146, uint32_t(3)); }); })});
(void)({ const bool t169147 = true; set(c2_71608, NM(1139), Value(t169147), SITE(106000)); t169147; });
}
}
(void)(co_await Each{({ const Value t169148 = a2_71607; ({ const Value t169149[] = {Value((equal(s2_71606, TX(13)) ? 1.0 : (-1.0)))}; invoke(t169148, NM(143), SITE(106001), t169149, uint32_t(1)); }); })});
co_return undefined;
}
Value w11485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 69995
Value w11528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71778 = c[0]; Value t169690 = c[1]; if (t169690.undef()) t169690 = get(self, NM(7), SITE(106458)); Value x_71779 = t169690; Value t169691 = c[2]; if (t169691.undef()) t169691 = get(self, NM(493), SITE(106459)); Value z_71780 = t169691; 
Value a2_71781 = ({ const Value t169692[] = {self, (equal(Value(kindOf(o_71778)), TX(523)) ? ({ const Value t169693 = self; ({ const Value t169694[] = {o_71778}; invoke(t169693, NM(425), SITE(106460), t169694, uint32_t(1)); }); }) : o_71778), x_71779, z_71780}; construct(G.Actor_2215, t169692, uint32_t(4)); });
(void)({ const Value t169695 = get(self, NM(117), SITE(106461)); ({ const Value t169696[] = {a2_71781}; invoke(t169695, NM(2), SITE(106462), t169696, uint32_t(1)); }); });
return a2_71781;
}
// function 70480
Value w11607(const Call& c) { (void)c;   const Value H7_71992 = c.fn->held_()[0]; const Value base11_71995 = c.fn->held_()[1];  Value p_72006 = c[0]; 
return made(SHAPE(1805), {p_72006, ({ const Value t170494 = element(H7_71992, get(p_72006, NM(80), SITE(107241))); truthy(t170494) ? t170494 : listed({base11_71995, Value(0.0)}); })});
}
// constructor 71217
Value w11735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72753 = c[0]; 
(void)({ const Value t171677 = w_72753; set(self, NM(4), t171677, SITE(107998)); t171677; });
(void)({ const Value t171678 = Value(array()); set(self, NM(117), t171678, SITE(107999)); t171678; });
(void)({ const double t171679 = 0.0; set(self, NM(126), Value(t171679), SITE(108000)); t171679; });
(void)({ const Value t171680 = Value(array()); set(self, NM(1290), t171680, SITE(108001)); t171680; });
(void)({ const double t171681 = 2.0; set(self, NM(1074), Value(t171681), SITE(108002)); t171681; });
(void)({ const Value t171682 = Value(array()); set(self, NM(1453), t171682, SITE(108003)); t171682; });
return self;
}
// drainer 72797
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2475;
}
// DOM7 73692
Value w11935(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108938)), NM(41), SITE(108939)))), TX(543))));
}
// blend_ 74149
Value w11951(const Call& c) { (void)c;   const Value world_73755 = c.fn->held_()[0]; const Value s2_73756 = c.fn->held_()[1];  Value k_73764 = c[0]; 
return ({ const Value t173685 = world_73755; ({ const Value t173686[] = {s2_73756, Value(function(w11952, "", 1, {k_73764}, 2))}; invoke(t173685, NM(267), SITE(109057), t173686, uint32_t(2)); }); });
}
// mmh 74989
Value w11976(const Call& c) { Globals& G = *now_; (void)c;     Value r4_73929 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t174245[] = {r4_73929}; call(G.clamp4_264, undefined, t174245, uint32_t(1)); })), 2.6)));
}
// yard 76166
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74372 = c[0]; Value i_74373 = c[1]; 
Value y_74374 = ({ const Value t175875 = get(self, NM(3221), SITE(111073)); ({ const Value t175876[] = {i_74373}; invoke(t175875, NM(75), SITE(111074), t175876, uint32_t(1)); }); });
if (({ Value t175877 = y_74374; !equal(t175877, ({ 0.0; undefined; })); })) {
return y_74374;
}
double G23_74375 = 620.0; Value S44_74376 = get(get(self, NM(4), SITE(111075)), NM(492), SITE(111076)); double X_74377 = (num(({ Value t175879 = add(i_74373, Value(0.15)); add(t175879, Value((0.7 * num(({ const Value t175878[] = {S44_74376, Value(1301.0), i_74373}; call(G.hash_268, undefined, t175878, uint32_t(3)); }))))); })) * G23_74375); Value p_74378 = ({ const Value t175880 = get(self, NM(4), SITE(111077)); ({ const Value t175881[] = {Value(X_74377), Value(12.0)}; invoke(t175880, NM(81), SITE(111078), t175881, uint32_t(2)); }); }); Value R6_74379 = ({ const Value t175883 = ({ Value t175882 = get(K2_74372, NM(646), SITE(111079)); element(t175882, get(p_74378, NM(650), SITE(111080))); }); truthy(t175883) ? t175883 : Value(object()); }); bool far8_74380 = less(({ const Value t175884[] = {({ const Value t175885 = get(self, NM(4), SITE(111081)); ({ const Value t175886[] = {Value(X_74377)}; invoke(t175885, NM(497), SITE(111082), t175886, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t175884, uint32_t(1)); }), Value(41.0), 1); double z_74381 = (far8_74380 ? (62.0 + (6.0 * num(({ const Value t175887[] = {S44_74376, Value(1303.0), i_74373}; call(G.hash_268, undefined, t175887, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t175888[] = {S44_74376, Value(1303.0), i_74373}; call(G.hash_268, undefined, t175888, uint32_t(3)); })))));
(void)(y_74374 = null);
if (truthy(({ const bool t175892 = (((((((less(({ const Value t175889[] = {S44_74376, Value(1302.0), i_74373}; call(G.hash_268, undefined, t175889, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74378, NM(720), SITE(111083)))) && !truthy(get(p_74378, NM(751), SITE(111084)))) && !truthy(get(p_74378, NM(487), SITE(111085)))) && !truthy(get(R6_74379, NM(724), SITE(111086)))) && !truthy(get(R6_74379, NM(699), SITE(111087)))) && !truthy(get(R6_74379, NM(487), SITE(111088)))) && less(get(p_74378, NM(42), SITE(111089)), Value(1500.0), 0)); !t175892 ? Value(t175892) : ({ const Value t175890 = K2_74372; ({ const Value t175891[] = {Value(X_74377), Value(75.0)}; invoke(t175890, NM(598), SITE(111090), t175891, uint32_t(2)); }); }); }))) {
(void)(y_74374 = made(SHAPE(1862), {Value(X_74377), Value(z_74381), i_74373, ({ const Value t175893[] = {get(get(self, NM(4), SITE(111091)), NM(104), SITE(111092))}; call(G.LANDSCAPE_2395, undefined, t175893, uint32_t(1)); }), Value(function(w12069, "h", 1, {S44_74376, i_74373}, 2))}));
}
if (less(get(get(self, NM(3221), SITE(111093)), NM(111), SITE(111094)), Value(80.0), 1)) {
(void)({ const Value t175894 = get(self, NM(3221), SITE(111095)); invoke(t175894, NM(530), SITE(111096), nullptr, uint32_t(0)); });
}
(void)({ const Value t175895 = get(self, NM(3221), SITE(111097)); ({ const Value t175896[] = {i_74373, y_74374}; invoke(t175895, NM(76), SITE(111098), t175896, uint32_t(2)); }); });
return y_74374;
}
// function 77105
Value w12153(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74898 = c[0]; 
return Value((num(element(get(R6_74841, NM(1506), SITE(112283)), i_74898)) - 0.7));
}
// engineSize 78006
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75713 = c[0]; 
Value i_75714 = ({ const Value t178632[] = {place9_75713}; call(G.engineOf_128, undefined, t178632, uint32_t(1)); }); const Value t178634 = listOf(({ const Value t178633 = element(G.ENGINES_2433, i_75714); truthy(t178633) ? t178633 : listed({Value(4.0), TX(1825)}); })); Value n3_75715 = element(t178634, 0.0); Value k_75716 = element(t178634, 1.0); Value across4_75717 = element(t178634, 2.0); Value bank7_75718 = ((equal(k_75716, TX(1826)) || equal(k_75716, TX(1827))) ? Value((num(n3_75715) / 2.0)) : n3_75715);
return (truthy(({ const Value t178635 = across4_75717; !truthy(t178635) ? t178635 : Value(equal(k_75716, TX(1825))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75716, TX(1845)) ? listed({Value((0.26 + (0.13 * num(n3_75715)))), Value(0.46)}) : (equal(k_75716, TX(1827)) ? listed({Value((0.3 + (0.12 * num(bank7_75718)))), Value(0.4)}) : (equal(k_75716, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75716, TX(1826)) ? listed({Value((truthy(across4_75717) ? 0.5 : (0.26 + (0.115 * num(bank7_75718))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75718)))), Value(0.6)}))))));
}
// compressor 78184
Value w12234(const Call& c) { (void)c;     Value p_75757 = c[0]; Value t178765 = c[1]; if (t178765.undef()) t178765 = Value(object()); Value s2_75758 = t178765; 
double j_75759 = (truthy(get(s2_75758, NM(220), SITE(113405))) ? (std::sin((num(get(s2_75758, NM(174), SITE(113404))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t178766 = p_75757; ({ const Value t178767[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t178766, NM(239), SITE(113406), t178767, uint32_t(3)); }); });
(void)({ const Value t178768 = p_75757; ({ const Value t178769[] = {Value(0.86), Value(0.09), Value(0.085), TX(652)}; invoke(t178768, NM(171), SITE(113407), t178769, uint32_t(4)); }); });
(void)({ const Value t178770 = p_75757; ({ const Value t178771[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5931)}; invoke(t178770, NM(61), SITE(113408), t178771, uint32_t(5)); }); });
(void)({ const Value t178772 = p_75757; ({ const Value t178773[] = {Value(0.0), Value(j_75759), Value(function(w12235, "", 1, {s2_75758}, 2))}; invoke(t178772, NM(664), SITE(113409), t178773, uint32_t(3)); }); });
return undefined;
}
// function 78462
Value w12269(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75872 = c.fn->held_()[0]; const Value f3_75873 = c.fn->held_()[1]; const Value d_75874 = c.fn->held_()[2]; const Value w_75875 = c.fn->held_()[3];  Value p2_75885 = c[0]; 
return ({ const Value t179244[] = {p2_75885, s2_75872, f3_75873, d_75874, w_75875}; call(G.head3_2468, undefined, t179244, uint32_t(5)); });
}
// plan 78875
Value w12333(const Call& c) { (void)c;     Value i_76050 = c[0]; Value wide4_76051 = c[1]; Value G23_76052 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), add(get(G23_76052, NM(186), SITE(113869)), Value(0.2)), Value((num(get(G23_76052, NM(394), SITE(113870))) - 0.5)), add(get(G23_76052, NM(166), SITE(113871)), Value(0.9)), add(get(G23_76052, NM(166), SITE(113872)), Value(1.4)), add(get(G23_76052, NM(166), SITE(113873)), Value(0.02))});
}
// function 79085
Value w12362(const Call& c) { (void)c;     const Value t179795 = listOf(c[0]); Value x_76150 = element(t179795, 0.0); Value y_76151 = element(t179795, 1.0); 
return listed({x_76150, add(y_76151, Value(0.004))});
}
// roll 79572
Value w12381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76203 = c[0]; Value kind3_76204 = c[1]; Value X_76205 = c[2]; Value z_76206 = c[3]; Value v_76207 = c[4]; Value ds_76208 = c[5]; Value much2_76209 = c[6]; Value col_76210 = c[7]; Value dir_76211 = c[8]; Value t179857 = c[9]; if (t179857.undef()) t179857 = Value(1.0); Value soft9_76212 = t179857; 
Value rnd5_76213 = get(self, NM(1387), SITE(113968)); Value H7_76214 = element(G.HOW4_2540, kind3_76204); double a2_76215 = std::fabs(num(v_76207)); double q2_76216 = (num(({ const Value t179858[] = {Value(((a2_76215 - 3.0) / 16.0))}; call(G.clamp10_2535, undefined, t179858, uint32_t(1)); })) * num(much2_76209)); Value e_76217 = ({ const Value t179861 = ({ const Value t179859 = get(self, NM(3013), SITE(113969)); ({ const Value t179860[] = {who3_76203}; invoke(t179859, NM(75), SITE(113970), t179860, uint32_t(1)); }); }); truthy(t179861) ? t179861 : listed({call(rnd5_76213, undefined, nullptr, uint32_t(0)), call(rnd5_76213, undefined, nullptr, uint32_t(0))}); });
if ((q2_76216 <= 0.0)) {
return undefined;
}
(void)({ const Value t179862 = e_76217; const Value t179863 = Value(0.0); const Value t179864 = element(t179862, t179863); const Value t179865 = add(t179864, Value((((num(get(H7_76214, NM(899), SITE(113971))) * num(soft9_76212)) * num(ds_76208)) * q2_76216))); put(t179862, t179863, t179865); t179865; });
(void)({ const Value t179866 = e_76217; const Value t179867 = Value(1.0); const Value t179868 = element(t179866, t179867); const Value t179869 = add(t179868, Value(((num(get(H7_76214, NM(3255), SITE(113972))) * num(ds_76208)) * q2_76216))); put(t179866, t179867, t179869); t179869; });
(void)({ const Value t179870 = get(self, NM(3013), SITE(113973)); ({ const Value t179871[] = {who3_76203, e_76217}; invoke(t179870, NM(76), SITE(113974), t179871, uint32_t(2)); }); });
if (less(get(get(self, NM(3013), SITE(113975)), NM(111), SITE(113976)), Value(80.0), 1)) {
(void)({ const Value t179872 = get(self, NM(3013), SITE(113977)); invoke(t179872, NM(530), SITE(113978), nullptr, uint32_t(0)); });
}
Value put7_76218 = Value(function(w12382, "put7", 2, {kind3_76204, rnd5_76213, ds_76208, Value(a2_76215), H7_76214, X_76205, dir_76211, z_76206, v_76207, col_76210, self}, 2));
for (Walk t179873(listed({Value(0.0), Value(1.0)})); t179873.next();) { Value i_76226 = t179873.now();
{
double n3_76227 = 0.0;
while (less(element(e_76217, i_76226), Value(0.0), 1)) {
{
(void)({ const Value t179874 = e_76217; const Value t179875 = i_76226; const Value t179876 = element(t179874, t179875); const double t179877 = (num(t179876) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76213, undefined, nullptr, uint32_t(0))))))))); put(t179874, t179875, Value(t179877)); t179877; });
(n3_76227 = (n3_76227 + 1.0));
}
}
if (truthy(n3_76227)) {
(void)({ const Value t179878[] = {Value(equal(i_76226, Value(1.0))), Value(Jmin(n3_76227, 9.0))}; call(put7_76218, undefined, t179878, uint32_t(2)); });
}
}
}
return undefined;
}
// g 79855
Value f12413(Value z_76491, Value X_76492) { 
return (equal(Value(kindOf(z_76491)), TX(1960)) ? z_76491 : ({ const Value t180448[] = {X_76492}; call(z_76491, undefined, t180448, uint32_t(1)); }));
}
// alive 81101
Value w12462(const Call& c) { (void)c;     Value K2_76683 = c[0]; Value P15_76684 = c[1]; Value f3_76685 = c[2]; 
if (truthy(get(K2_76683, NM(761), SITE(114570)))) {
(void)({ const Value t180782 = get(K2_76683, NM(761), SITE(114571)); ({ const Value t180783[] = {f3_76685}; invoke(t180782, NM(2), SITE(114572), t180783, uint32_t(1)); }); });
} else {
(void)({ const Value t180784[] = {K2_76683, P15_76684}; call(f3_76685, undefined, t180784, uint32_t(2)); });
}
return undefined;
}
// lean 81464
Value w12476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76740 = c[0]; Value z_76741 = c[1]; Value side8_76742 = c[2]; 
double k_76743 = ((num(({ const Value t180946[] = {Value(double(i32(num(get(b_76740, NM(103), SITE(114732)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t180946, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76744 = ((less(z_76741, Value(56.0), 1) && !truthy(get(b_76740, NM(137), SITE(114735)))) ? ({ double t180950 = ({ double t180948 = Jmin(70.0, (num(get(b_76740, NM(85), SITE(114733))) * 0.3)); (t180948 * num(({ const Value t180947[] = {z_76741, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t180947, uint32_t(3)); }))); }); (t180950 * num(({ const Value t180949[] = {Value(double(i32(num(get(b_76740, NM(103), SITE(114734)))) | i32(0.0))), Value((less(side8_76742, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76741) / 130.0))}; call(G.noise_269, undefined, t180949, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76742) ? ({ double t180951 = ((-num(side8_76742)) * k_76743); (t180951 * num((less(z_76741, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76741) - 30.0)) * 53.0) / 23.0)) : z_76741))); }) : (less(z_76741, Value((G.FAR5_2640 + 2.0)), 1) ? (num(z_76741) * k_76743) : 0.0)) + bow4_76744));
}
// area4 82049
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77186 = c[0]; Value l_77187 = c[1]; Value X_77188 = c[2]; Value Y_77189 = c[3]; Value m3_77190 = c[4]; Value t181825 = c[5]; if (t181825.undef()) t181825 = Value(1.0); Value wide4_77191 = t181825; 
if (truthy(({ const bool t181826 = (equal(get(c2_77186, NM(522), SITE(115251)), Value(true)) && less(m3_77190, Value(2.0), 1)); !t181826 ? Value(t181826) : get(l_77187, NM(51), SITE(115252)); }))) {
(void)({ const Value t181827 = c2_77186; ({ const Value t181828[] = {({ const Value t181829[] = {get(l_77187, NM(51), SITE(115253))}; call(G.massOf_283, undefined, t181829, uint32_t(1)); }), X_77188, Y_77189, m3_77190, wide4_77191, G.BEND_2682}; invoke(t181827, NM(1459), SITE(115254), t181828, uint32_t(6)); }); });
} else {
(void)({ const Value t181830[] = {c2_77186, l_77187, X_77188, Y_77189, m3_77190, wide4_77191}; call(G.poly_2684, undefined, t181830, uint32_t(6)); });
}
return undefined;
}
// icefall 87461
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77540 = c[0]; Value i_77541 = c[1]; Value T6_77542 = c[2]; 
Value g_77543 = ({ const Value t182723 = K2_77540; ({ const Value t182724[] = {Value(0.34), get(T6_77542, NM(302), SITE(115763))}; invoke(t182723, NM(34), SITE(115764), t182724, uint32_t(2)); }); }); Value P15_77544 = f477(K2_77540, T6_77542, made(SHAPE(1567), {g_77543, Value((less(({ const Value t182725 = T6_77542; ({ const Value t182726[] = {Value(1.0)}; invoke(t182725, NM(61), SITE(115765), t182726, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182727 = K2_77540; needObject(t182727); Value c2_77545 = get(t182727, NM(186), SITE(115766)); Value css12_77546 = get(t182727, NM(555), SITE(115767)); Value mixc18_77547 = get(t182727, NM(556), SITE(115768)); Value L5_77548 = get(t182727, NM(207), SITE(115769)); double w_77549 = 330.0; double h4_77550 = 190.0; Value ice_77551 = ({ const Value t182728 = L5_77548; ({ const Value t182729[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182728, NM(193), SITE(115770), t182729, uint32_t(1)); }); }); Value snow2_77552 = ({ const Value t182730[] = {({ const Value t182731 = K2_77540; ({ const Value t182732[] = {get(i_77541, NM(493), SITE(115771)), ({ const Value t182733 = K2_77540; ({ const Value t182734[] = {({ const Value t182735 = L5_77548; ({ const Value t182736[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182735, NM(193), SITE(115772), t182736, uint32_t(1)); }); }), Value(1.0)}; invoke(t182733, NM(584), SITE(115773), t182734, uint32_t(2)); }); })}; invoke(t182731, NM(372), SITE(115774), t182732, uint32_t(2)); }); })}; call(css12_77546, undefined, t182730, uint32_t(1)); }); Value firn_77553 = listed({listed({Value((-250.0)), Value((h4_77550 - 60.0))}), listed({Value((-196.0)), Value((h4_77550 + 40.0))}), listed({Value((-150.0)), Value((h4_77550 + 66.0))}), listed({Value((-104.0)), Value((h4_77550 + 118.0))}), listed({Value((-64.0)), Value((h4_77550 + 128.0))}), listed({Value((-22.0)), Value((h4_77550 + 172.0))}), listed({Value(16.0), Value((h4_77550 + 146.0))}), listed({Value(58.0), Value((h4_77550 + 134.0))}), listed({Value(104.0), Value((h4_77550 + 92.0))}), listed({Value(160.0), Value((h4_77550 + 70.0))}), listed({Value(214.0), Value((h4_77550 + 22.0))}), listed({Value(250.0), Value((h4_77550 - 60.0))})});
(void)({ const Value t182737 = P15_77544; ({ const Value t182738[] = {firn_77553, snow2_77552}; invoke(t182737, NM(562), SITE(115775), t182738, uint32_t(2)); }); });
(void)({ const Value t182739 = P15_77544; ({ const Value t182740[] = {listed({listed({Value((-22.0)), Value((h4_77550 + 172.0))}), listed({Value(16.0), Value((h4_77550 + 146.0))}), listed({Value(58.0), Value((h4_77550 + 134.0))}), listed({Value(104.0), Value((h4_77550 + 92.0))}), listed({Value(160.0), Value((h4_77550 + 70.0))}), listed({Value(214.0), Value((h4_77550 + 22.0))}), listed({Value(250.0), Value((h4_77550 - 60.0))}), listed({Value(60.0), Value((h4_77550 - 40.0))}), listed({Value(34.0), Value((h4_77550 + 60.0))}), listed({Value((-4.0)), Value((h4_77550 + 108.0))})}), Value(0.1)}; invoke(t182739, NM(215), SITE(115776), t182740, uint32_t(2)); }); });
for (Walk t182741(listed({Value((-1.0)), Value(1.0)})); t182741.next();) { Value d_77556 = t182741.now();
{
Value at19_77557 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77550 + 4.0))}), listed({Value(150.0), Value(((h4_77550 + 46.0) + (30.0 * num(({ const Value t182742 = T6_77542; ({ const Value t182743[] = {Value(3.0), d_77556}; invoke(t182742, NM(61), SITE(115777), t182743, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77550 + 14.0))}), listed({Value(236.0), Value((h4_77550 + (34.0 * num(({ const Value t182744 = T6_77542; ({ const Value t182745[] = {Value(4.0), d_77556}; invoke(t182744, NM(61), SITE(115778), t182745, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77550 * 0.74))}), listed({Value(360.0), Value((h4_77550 * 0.56))}), listed({Value(430.0), Value((h4_77550 * 0.3))}), listed({Value(520.0), Value((h4_77550 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77558 = Value(array());
(void)({ const Value t182746 = at19_77557; ({ const Value t182747[] = {Value(function(w12589, "", 2, {at19_77557, l_77558, d_77556, i_77541}, 2))}; invoke(t182746, NM(21), SITE(115779), t182747, uint32_t(1)); }); });
(void)({ const Value t182748 = P15_77544; ({ const Value t182749[] = {l_77558, ({ const Value t182750 = K2_77540; ({ const Value t182751[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182750, NM(584), SITE(115780), t182751, uint32_t(2)); }); })}; invoke(t182748, NM(562), SITE(115781), t182749, uint32_t(2)); }); });
Value top3_77559 = ({ const Value t182752 = l_77558; ({ const Value t182753[] = {Value(14.0), Value(34.0)}; invoke(t182752, NM(74), SITE(115782), t182753, uint32_t(2)); }); });
(void)({ const Value t182754 = P15_77544; ({ const Value t182755[] = {({ Arr* t182756 = array(4); spread(t182756, ({ const Value t182757 = top3_77559; ({ const Value t182758[] = {Value(function(w12590, "", 1, {}, 2))}; invoke(t182757, NM(16), SITE(115783), t182758, uint32_t(1)); }); })); t182756->push(listed({Value((num(d_77556) * 470.0)), Value((-30.0))})); t182756->push(listed({Value((num(d_77556) * (less(d_77556, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182756->push(listed({Value((num(d_77556) * 176.0)), Value(100.0)})); Value{t182756}; }), Value(0.13)}; invoke(t182754, NM(215), SITE(115784), t182755, uint32_t(2)); }); });
Value cap5_77560 = ({ const Value t182759 = l_77558; ({ const Value t182760[] = {Value(16.0), Value(48.0)}; invoke(t182759, NM(74), SITE(115785), t182760, uint32_t(2)); }); }); double deep4_77561 = (12.0 + (52.0 * num(get(K2_77540, NM(613), SITE(115786)))));
(void)({ const Value t182761 = P15_77544; ({ const Value t182762[] = {({ Arr* t182763 = array(2); spread(t182763, cap5_77560); spread(t182763, ({ const Value t182766 = ({ const Value t182765 = ({ const Value t182764 = cap5_77560; invoke(t182764, NM(74), SITE(115787), nullptr, uint32_t(0)); }); invoke(t182765, NM(59), SITE(115788), nullptr, uint32_t(0)); }); ({ const Value t182767[] = {Value(function(w12591, "", 2, {d_77556, i_77541, Value(deep4_77561), Value(h4_77550)}, 2))}; invoke(t182766, NM(16), SITE(115789), t182767, uint32_t(1)); }); })); Value{t182763}; }), snow2_77552, Value(false)}; invoke(t182761, NM(562), SITE(115790), t182762, uint32_t(3)); }); });
Value v_77562 = Value(array()); Value s__77563 = Value(array());
{ double e_77576 = 0.0;
for (; (e_77576 < 16.0); (e_77576 = (e_77576 + 1.0))) {
{
double x_77577 = (130.0 + (330.0 * num(({ const Value t182769[] = {get(i_77541, NM(492), SITE(115791)), Value(e_77576), add(d_77556, Value(3.0))}; call(G.hash_268, undefined, t182769, uint32_t(3)); })))); double y_77578 = ({ Value t182772 = ({ const Value t182770[] = {Value((h4_77550 * 0.95)), Value(26.0), Value(((x_77577 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t182770, uint32_t(3)); }); (num(t182772) * (0.4 + (0.55 * num(({ const Value t182771[] = {get(i_77541, NM(492), SITE(115792)), Value(e_77576), add(d_77556, Value(4.0))}; call(G.hash_268, undefined, t182771, uint32_t(3)); }))))); });
(void)({ const Value t182773 = v_77562; ({ const Value t182774[] = {listed({listed({Value((num(d_77556) * x_77577)), Value(y_77578)}), listed({Value((num(d_77556) * (x_77577 + 7.0))), Value((y_77578 - 22.0))})})}; invoke(t182773, NM(2), SITE(115793), t182774, uint32_t(1)); }); });
if ((e_77576 < 11.0)) {
(void)({ const Value t182775 = s__77563; ({ const Value t182776[] = {listed({Value((num(d_77556) * x_77577)), Value(y_77578)})}; invoke(t182775, NM(2), SITE(115794), t182776, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182777 = P15_77544; ({ const Value t182778[] = {v_77562, ({ const Value t182779[] = {G.BLACK3_1158, Value(0.3)}; call(css12_77546, undefined, t182779, uint32_t(2)); }), Value(0.8)}; invoke(t182777, NM(210), SITE(115795), t182778, uint32_t(3)); }); });
for (Walk t182780(s__77563); t182780.next();) { const Value t182781 = listOf(t182780.now()); Value x_77579 = element(t182781, 0.0); Value y_77580 = element(t182781, 1.0);
{
double k_77581 = ({ double t182783 = (0.7 + (0.9 * num(({ const Value t182782[] = {get(i_77541, NM(492), SITE(115796)), Value(double(i32(num(x_77579)) | i32(0.0)))}; call(G.hash_268, undefined, t182782, uint32_t(2)); })))); (t182783 * (1.0 + (0.8 * num(get(K2_77540, NM(613), SITE(115797)))))); });
(void)({ const Value t182784 = P15_77544; ({ const Value t182785[] = {listed({listed({Value((num(x_77579) - ((num(d_77556) * 15.0) * k_77581))), add(y_77580, Value((11.0 * k_77581)))}), listed({Value((num(x_77579) - ((num(d_77556) * 2.0) * k_77581))), add(y_77580, Value((9.0 * k_77581)))}), listed({add(x_77579, Value(((num(d_77556) * 13.0) * k_77581))), Value((num(y_77580) - (3.0 * k_77581)))}), listed({add(x_77579, Value(((num(d_77556) * 7.0) * k_77581))), Value((num(y_77580) - (3.5 * k_77581)))}), listed({Value((num(x_77579) - ((num(d_77556) * 4.0) * k_77581))), add(y_77580, Value((4.0 * k_77581)))})}), snow2_77552, Value(false)}; invoke(t182784, NM(562), SITE(115798), t182785, uint32_t(3)); }); });
}
}
}
}
Value I2_77554 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77550 + 6.0))}), listed({Value((-96.0)), Value((h4_77550 + 20.0))}), listed({Value((-50.0)), Value((h4_77550 + 31.0))}), listed({Value(10.0), Value((h4_77550 + 27.0))}), listed({Value(64.0), Value((h4_77550 + 33.0))}), listed({Value(104.0), Value((h4_77550 + 18.0))}), listed({Value(130.0), Value((h4_77550 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t182786 = P15_77544; ({ const Value t182787[] = {I2_77554}; invoke(t182786, NM(314), SITE(115799), t182787, uint32_t(1)); }); });
Value G23_77555 = ({ const Value t182788 = c2_77545; ({ const Value t182789[] = {Value(0.0), ({ const Value t182790 = P15_77544; ({ const Value t182791[] = {Value((h4_77550 + 20.0))}; invoke(t182790, NM(560), SITE(115800), t182791, uint32_t(1)); }); }), Value(0.0), ({ const Value t182792 = P15_77544; ({ const Value t182793[] = {Value((-8.0))}; invoke(t182792, NM(560), SITE(115801), t182793, uint32_t(1)); }); })}; invoke(t182788, NM(301), SITE(115802), t182789, uint32_t(4)); }); });
(void)({ const Value t182794 = G23_77555; ({ const Value t182795[] = {Value(0.0), ({ const Value t182796[] = {({ const Value t182797 = K2_77540; ({ const Value t182798[] = {({ const Value t182799[] = {ice_77551, ({ const Value t182800 = get(L5_77548, NM(57), SITE(115803)); truthy(t182800) ? t182800 : get(L5_77548, NM(579), SITE(115804)); }), Value(0.28)}; call(mixc18_77547, undefined, t182799, uint32_t(3)); }), Value(0.8)}; invoke(t182797, NM(584), SITE(115805), t182798, uint32_t(2)); }); })}; call(css12_77546, undefined, t182796, uint32_t(1)); })}; invoke(t182794, NM(45), SITE(115806), t182795, uint32_t(2)); }); });
(void)({ const Value t182801 = G23_77555; ({ const Value t182802[] = {Value(0.6), ({ const Value t182803[] = {({ const Value t182804 = K2_77540; ({ const Value t182805[] = {({ const Value t182806[] = {({ const Value t182807 = L5_77548; ({ const Value t182808[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t182807, NM(193), SITE(115807), t182808, uint32_t(1)); }); }), get(L5_77548, NM(579), SITE(115808)), Value(0.16)}; call(mixc18_77547, undefined, t182806, uint32_t(3)); }), Value(0.75)}; invoke(t182804, NM(584), SITE(115809), t182805, uint32_t(2)); }); })}; call(css12_77546, undefined, t182803, uint32_t(1)); })}; invoke(t182801, NM(45), SITE(115810), t182802, uint32_t(2)); }); });
(void)({ const Value t182809 = G23_77555; ({ const Value t182810[] = {Value(1.0), ({ const Value t182811[] = {({ const Value t182812 = K2_77540; ({ const Value t182813[] = {({ const Value t182814 = L5_77548; ({ const Value t182815[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t182814, NM(193), SITE(115811), t182815, uint32_t(1)); }); }), Value(0.65)}; invoke(t182812, NM(584), SITE(115812), t182813, uint32_t(2)); }); })}; call(css12_77546, undefined, t182811, uint32_t(1)); })}; invoke(t182809, NM(45), SITE(115813), t182810, uint32_t(2)); }); });
(void)({ const Value t182816 = G23_77555; set(c2_77545, NM(27), t182816, SITE(115814)); t182816; });
(void)({ const Value t182817 = c2_77545; invoke(t182817, NM(204), SITE(115815), nullptr, uint32_t(0)); });
(void)({ const Value t182818 = get(P15_77544, NM(190), SITE(115816)); set(c2_77545, NM(289), t182818, SITE(115817)); t182818; });
(void)({ const double t182819 = 0.8; set(c2_77545, NM(290), Value(t182819), SITE(115818)); t182819; });
(void)({ const Value t182820 = c2_77545; invoke(t182820, NM(291), SITE(115819), nullptr, uint32_t(0)); });
{
Value l_77582 = Value(array()); double al_77583 = (1.0 - (0.75 * num(get(K2_77540, NM(613), SITE(115820)))));
{ double e_77585 = 0.0;
for (; (e_77585 < 15.0); (e_77585 = (e_77585 + 1.0))) {
{
double b_77586 = (6.0 + (e_77585 * 13.4)); double u_77587 = (b_77586 / h4_77550); double W9_77588 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77587) * M_PI) * 0.5)))) + 6.0);
{ double q2_77589 = 0.0;
for (; (q2_77589 < 4.0); (q2_77589 = (q2_77589 + 1.0))) {
{
double a2_77590 = ((-W9_77588) + (((2.0 * W9_77588) * ({ double t182824 = (q2_77589 + 0.2); (t182824 + (0.6 * num(({ const Value t182823[] = {get(i_77541, NM(492), SITE(115821)), Value(e_77585), Value(q2_77589)}; call(G.hash_268, undefined, t182823, uint32_t(3)); })))); })) / 4.0)); double s2_77591 = (W9_77588 * 0.2);
(void)({ const Value t182825 = l_77582; ({ const Value t182826[] = {listed({listed({Value((a2_77590 - s2_77591)), Value((b_77586 - 3.0))}), listed({Value(a2_77590), Value(((b_77586 + 3.0) + (3.0 * num(({ const Value t182827[] = {Value(e_77585), Value(q2_77589)}; call(G.hash_268, undefined, t182827, uint32_t(2)); })))))}), listed({Value((a2_77590 + s2_77591)), Value((b_77586 - 2.0))})})}; invoke(t182825, NM(2), SITE(115822), t182826, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t182828 = P15_77544; ({ const Value t182829[] = {l_77582, ({ const Value t182830[] = {({ const Value t182831 = L5_77548; ({ const Value t182832[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t182831, NM(193), SITE(115823), t182832, uint32_t(1)); }); }), Value((0.75 * al_77583))}; call(css12_77546, undefined, t182830, uint32_t(2)); }), Value(0.9)}; invoke(t182828, NM(210), SITE(115824), t182829, uint32_t(3)); }); });
Value m22_77584 = Value(array());
for (Walk t182833(listed({Value((-0.32)), Value(0.3)})); t182833.next();) { Value d_77592 = t182833.now();
(void)({ const Value t182834 = m22_77584; ({ const Value t182835[] = {listed({listed({Value((num(d_77592) * 60.0)), Value((h4_77550 + 20.0))}), listed({Value((num(d_77592) * 150.0)), Value(120.0)}), listed({Value((num(d_77592) * 170.0)), Value(60.0)}), listed({Value((num(d_77592) * 260.0)), Value(4.0)})})}; invoke(t182834, NM(2), SITE(115825), t182835, uint32_t(1)); }); });
}
(void)({ const Value t182836 = P15_77544; ({ const Value t182837[] = {m22_77584, ({ const Value t182838[] = {({ const Value t182839 = L5_77548; ({ const Value t182840[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t182839, NM(193), SITE(115826), t182840, uint32_t(1)); }); }), Value((0.7 * al_77583))}; call(css12_77546, undefined, t182838, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77544, NM(302), SITE(115827))))))}; invoke(t182836, NM(210), SITE(115828), t182837, uint32_t(3)); }); });
}
(void)({ const Value t182841 = P15_77544; ({ const Value t182842[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t182843[] = {({ const Value t182844 = L5_77548; ({ const Value t182845[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t182844, NM(193), SITE(115829), t182845, uint32_t(1)); }); })}; call(css12_77546, undefined, t182843, uint32_t(1)); })}; invoke(t182841, NM(562), SITE(115830), t182842, uint32_t(2)); }); });
(void)({ const Value t182846[] = {K2_77540, P15_77544, Value((w_77549 + 60.0)), Value(12.0), add(get(i_77541, NM(492), SITE(115831)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2720, undefined, t182846, uint32_t(6)); });
(void)({ const Value t182847 = P15_77544; ({ const Value t182848[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t182849[] = {({ const Value t182850[] = {get(L5_77548, NM(579), SITE(115832)), G.WHITE3_1156, Value(0.4)}; call(mixc18_77547, undefined, t182850, uint32_t(3)); }), Value(0.8)}; call(css12_77546, undefined, t182849, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77544, NM(302), SITE(115833))))))}; invoke(t182847, NM(210), SITE(115834), t182848, uint32_t(3)); }); });
return undefined;
}
// shape6 87876
Value w12624(const Call& c) { Globals& G = *now_; (void)c;     Value X_77815 = c[0]; Value z_77816 = c[1]; Value base11_77817 = c[2]; Value k_77818 = c[3]; Value sd_77819 = c[4]; 
Value n3_77820 = ({ const Value t183522[] = {sd_77819, add(Value(1460.0), k_77818), Value((num(X_77815) / ((num(z_77816) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183522, uint32_t(3)); }); Value g_77821 = ({ const Value t183523[] = {sd_77819, add(Value(1461.0), k_77818), Value((num(X_77815) / ((num(z_77816) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183523, uint32_t(3)); }); double off3_77822 = Jmax(0.0, (num(z_77816) - 62.0)); double a2_77823 = ((0.185 * Jmin(off3_77822, 170.0)) + ((1.4 * num(n3_77820)) * Jmin(1.0, (off3_77822 / 60.0)))); double b_77824 = ({ double t183525 = ({ double t183524 = Jmax(0.0, (num(z_77816) - 250.0)); (t183524 * (0.15 + (0.09 * num(n3_77820)))); }); (t183525 + ((0.02 * Jmin(num(z_77816), 900.0)) * num(g_77821))); });
return (less(z_77816, Value(62.0), 0) ? base11_77817 : ({ Value t183526 = add(base11_77817, Value(a2_77823)); add(t183526, Value(Jmin(b_77824, (90.0 + (40.0 * num(n3_77820)))))); }));
}
// w 87967
Value w12644(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_77910 = c.fn->held_()[0];  Value z_77912 = c[0]; 
return Value(({ double t183713 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_77912) / 90.0)), sd_77910))))); (t183713 - (10.0 * num(({ const Value t183712[] = {Value(((num(z_77912) - 90.0) / 160.0))}; call(G.clamp4_264, undefined, t183712, uint32_t(1)); })))); }));
}
// function 88876
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value e_78319 = c[0]; 
return ({ const Value t184585 = ({ const Value t184584[] = {e_78319}; call(G.open3_2787, undefined, t184584, uint32_t(1)); }); !truthy(t184585) ? t184585 : Value(less(get(get(e_78319, NM(501), SITE(116953)), NM(42), SITE(116954)), Value(2150.0), 0)); });
}
// floors 92128
Value w13054(const Call& c) { (void)c;     Value K2_79856 = c[0]; Value P15_79857 = c[1]; Value a2_79858 = c[2]; Value b_79859 = c[3]; Value w_79860 = c[4]; Value h4_79861 = c[5]; Value t188425 = c[6]; if (t188425.undef()) t188425 = Value(3.5); Value fl_79862 = t188425; 
if ((({ Value t188426 = get(P15_79857, NM(302), SITE(119243)); (num(t188426) * num(fl_79862)); }) < 1.6)) {
(void)(fl_79862 = Value((num(fl_79862) * 2.0)));
}
const Value t188427 = K2_79856; needObject(t188427); Value c2_79863 = get(t188427, NM(186), SITE(119244)); double q2_79864 = (1.15 * num(fl_79862)); double n3_79865 = Jmax(1.0, Jround(((num(w_79860) - 1.2) / q2_79864))); double d_79866 = ((num(w_79860) - 1.2) / n3_79865); bool far8_79867 = ((d_79866 * num(get(P15_79857, NM(302), SITE(119245)))) < 3.0);
(void)({ const Value t188430 = ({ const Value t188428 = K2_79856; ({ const Value t188429[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_79867 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79856, NM(207), SITE(119246)), NM(576), SITE(119247)))))))}; invoke(t188428, NM(555), SITE(119248), t188429, uint32_t(2)); }); }); set(c2_79863, NM(27), t188430, SITE(119249)); t188430; });
{ Value y_79868 = add(b_79859, fl_79862);
for (; ({ Value t188433 = y_79868; less(t188433, Value((num(add(b_79859, h4_79861)) - 1.0)), 0); }); (void)(y_79868 = ({ Value t188431 = y_79868; add(t188431, fl_79862); }))) {
{
Value v_79869 = ({ const Value t188434 = P15_79857; ({ const Value t188435[] = {Value(({ Value t188436 = y_79868; (num(t188436) - (num(fl_79862) * 0.16)); }))}; invoke(t188434, NM(560), SITE(119250), t188435, uint32_t(1)); }); }); double H7_79870 = ({ double t188437 = (num(fl_79862) * 0.52); (t188437 * num(get(P15_79857, NM(302), SITE(119251)))); });
(void)({ const Value t188438 = c2_79863; invoke(t188438, NM(119), SITE(119252), nullptr, uint32_t(0)); });
if (far8_79867) {
(void)({ const Value t188439 = c2_79863; ({ const Value t188440[] = {Value(({ Value t188445 = ({ const Value t188441 = P15_79857; ({ const Value t188442[] = {add(a2_79858, Value(0.6))}; invoke(t188441, NM(477), SITE(119253), t188442, uint32_t(1)); }); }); Jmin(num(t188445), num(({ const Value t188443 = P15_79857; ({ const Value t188444[] = {Value((num(add(a2_79858, w_79860)) - 0.6))}; invoke(t188443, NM(477), SITE(119254), t188444, uint32_t(1)); }); }))); })), v_79869, Value(({ double t188446 = (num(w_79860) - 1.2); (t188446 * num(get(P15_79857, NM(302), SITE(119255)))); })), Value(H7_79870)}; invoke(t188439, NM(120), SITE(119256), t188440, uint32_t(4)); }); });
} else {
{ double e_79871 = 0.0;
for (; (e_79871 < n3_79865); (e_79871 = (e_79871 + 1.0))) {
(void)({ const Value t188448 = c2_79863; ({ const Value t188449[] = {Value(({ Value t188456 = ({ const Value t188450 = P15_79857; ({ const Value t188451[] = {add(({ Value t188452 = add(a2_79858, Value(0.6)); add(t188452, Value((e_79871 * d_79866))); }), Value((d_79866 * 0.14)))}; invoke(t188450, NM(477), SITE(119257), t188451, uint32_t(1)); }); }); Jmin(num(t188456), num(({ const Value t188453 = P15_79857; ({ const Value t188454[] = {add(({ Value t188455 = add(a2_79858, Value(0.6)); add(t188455, Value((e_79871 * d_79866))); }), Value((d_79866 * 0.86)))}; invoke(t188453, NM(477), SITE(119258), t188454, uint32_t(1)); }); }))); })), v_79869, Value(((d_79866 * 0.72) * num(get(P15_79857, NM(302), SITE(119259))))), Value(H7_79870)}; invoke(t188448, NM(120), SITE(119260), t188449, uint32_t(4)); }); });
} }
}
(void)({ const Value t188457 = c2_79863; invoke(t188457, NM(204), SITE(119261), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dry2 93393
Value w13121(const Call& c) { Globals& G = *now_; (void)c;     Value e_80049 = c[0]; 
return ({ const Value t188721 = ({ const Value t188720[] = {e_80049}; call(G.day5_2972, undefined, t188720, uint32_t(1)); }); !truthy(t188721) ? t188721 : Value(less(get(get(e_80049, NM(501), SITE(119449)), NM(489), SITE(119450)), Value(0.1), 0)); });
}
// function 94011
Value w13186(const Call& c) { (void)c;     Value a2_80417 = c[0]; 
return listed({listed({a2_80417, Value(0.0)}), listed({a2_80417, Value(3.0)})});
}
// loghill 94910
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80935 = c[0]; Value i_80936 = c[1]; Value T6_80937 = c[2]; 
Value P15_80938 = ({ const Value t191091[] = {K2_80935, T6_80937, made(SHAPE(273), {Value((less(({ const Value t191092 = T6_80937; ({ const Value t191093[] = {Value(1.0)}; invoke(t191092, NM(61), SITE(120847), t191093, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191091, uint32_t(3)); }); Value s2_80939 = get(i_80936, NM(492), SITE(120848));
(void)({ const Value t191094 = P15_80938; ({ const Value t191095[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t191096 = K2_80935; ({ const Value t191097[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t191096, NM(584), SITE(120849), t191097, uint32_t(2)); }); })}; invoke(t191094, NM(562), SITE(120850), t191095, uint32_t(2)); }); });
(void)({ const Value t191098 = P15_80938; ({ const Value t191099[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t191098, NM(562), SITE(120851), t191099, uint32_t(3)); }); });
{ double e_80940 = 0.0;
for (; (e_80940 < 13.0); (e_80940 = (e_80940 + 1.0))) {
{
double a2_80941 = ({ double t191102 = ((-26.0) + (e_80940 * 4.4)); (t191102 + (2.0 * num(({ const Value t191101[] = {s2_80939, Value(e_80940)}; call(G.hash_268, undefined, t191101, uint32_t(2)); })))); }); double b_80942 = ((6.4 - (std::fabs(a2_80941) * 0.19)) * num(({ const Value t191103[] = {s2_80939, Value(e_80940), Value(1.0)}; call(G.hash_268, undefined, t191103, uint32_t(3)); }))); double len3_80943 = (2.0 + (5.0 * num(({ const Value t191104[] = {s2_80939, Value(e_80940), Value(2.0)}; call(G.hash_268, undefined, t191104, uint32_t(3)); })))); double t_80944 = (0.7 + (0.5 * num(({ const Value t191105[] = {s2_80939, Value(e_80940), Value(3.0)}; call(G.hash_268, undefined, t191105, uint32_t(3)); })))); double u_80945 = (0.3 * (num(({ const Value t191106[] = {s2_80939, Value(e_80940), Value(4.0)}; call(G.hash_268, undefined, t191106, uint32_t(3)); })) - 0.5));
(void)({ const Value t191107 = P15_80938; ({ const Value t191108[] = {Value(a2_80941), Value((b_80942 + (t_80944 / 2.0))), Value((a2_80941 + len3_80943)), Value(((b_80942 + (t_80944 / 2.0)) + (u_80945 * len3_80943))), Value(t_80944), ({ Value t191109 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t191109, Jmod(e_80940, 3.0)); })}; invoke(t191107, NM(563), SITE(120852), t191108, uint32_t(6)); }); });
(void)({ const Value t191110 = P15_80938; ({ const Value t191111[] = {Value(a2_80941), Value((b_80942 + (t_80944 / 2.0))), Value((t_80944 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t191110, NM(349), SITE(120853), t191111, uint32_t(4)); }); });
(void)({ const Value t191112 = P15_80938; ({ const Value t191113[] = {Value(a2_80941), Value((b_80942 + (t_80944 / 2.0))), Value((t_80944 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t191112, NM(349), SITE(120854), t191113, uint32_t(5)); }); });
}
} }
(void)({ const Value t191114[] = {K2_80935, i_80936, Value((num(get(i_80936, NM(493), SITE(120855))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(299), {TX(1075), Value(1.0)})})})}; call(G.people3_2996, undefined, t191114, uint32_t(4)); });
return undefined;
}
// bale 94954
Value f13269(double a2_80974, double b_80975, double w_80976, double H7_80977, Value P15_80971) { 
(void)({ const Value t191191 = P15_80971; ({ const Value t191192[] = {Value(a2_80974), Value(b_80975), Value(w_80976), Value(H7_80977), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t191191, NM(476), SITE(120909), t191192, uint32_t(5)); }); });
Value l_80978 = Value(array());
{ double y_80979 = (b_80975 + 1.2);
for (; (y_80979 < (b_80975 + H7_80977)); (void)(y_80979 = (y_80979 + 1.2))) {
(void)({ const Value t191194 = l_80978; ({ const Value t191195[] = {listed({listed({Value(a2_80974), Value(y_80979)}), listed({Value((a2_80974 + w_80976)), Value(y_80979)})})}; invoke(t191194, NM(2), SITE(120910), t191195, uint32_t(1)); }); });
} }
{ double x_80980 = (a2_80974 + 2.4);
for (; (x_80980 < (a2_80974 + w_80976)); (void)(x_80980 = (x_80980 + 2.4))) {
(void)({ const Value t191197 = l_80978; ({ const Value t191198[] = {listed({listed({Value(x_80980), Value(b_80975)}), listed({Value(x_80980), Value((b_80975 + H7_80977))})})}; invoke(t191197, NM(2), SITE(120911), t191198, uint32_t(1)); }); });
} }
(void)({ const Value t191199 = P15_80971; ({ const Value t191200[] = {l_80978, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t191199, NM(210), SITE(120912), t191200, uint32_t(3)); }); });
return undefined;
}
// boatramp 95701
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81465 = c[0]; Value q2_81466 = c[1]; Value T6_81467 = c[2]; 
if (!truthy(({ const Value t192369[] = {K2_81465, q2_81466}; call(G.byWater_3011, undefined, t192369, uint32_t(2)); }))) {
return undefined;
}
Value P15_81468 = f477(K2_81465, T6_81467, undefined);
(void)({ const Value t192370[] = {K2_81465, q2_81466, Value((-4.6)), TX(1735), Value(5.4), ({ Value t192371 = G.PAINT2_3020; element(t192371, Jmod(std::fabs(num(get(q2_81466, NM(495), SITE(121688)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3021, undefined, t192370, uint32_t(7)); });
(void)({ const Value t192372 = P15_81468; ({ const Value t192373[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81468, NM(190), SITE(121689)), Value(1.4)}; invoke(t192372, NM(210), SITE(121690), t192373, uint32_t(3)); }); });
(void)({ const Value t192374 = P15_81468; ({ const Value t192375[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192374, NM(349), SITE(121691), t192375, uint32_t(4)); }); });
(void)({ const Value t192376 = P15_81468; ({ const Value t192377[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192376, NM(349), SITE(121692), t192377, uint32_t(4)); }); });
(void)({ const Value t192378 = P15_81468; ({ const Value t192379[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t192378, NM(562), SITE(121693), t192379, uint32_t(2)); }); });
(void)({ const Value t192380 = P15_81468; ({ const Value t192381[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t192382 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t192382, double(i32(num(get(q2_81466, NM(495), SITE(121694)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81467, NM(302), SITE(121695))))))}; invoke(t192380, NM(210), SITE(121696), t192381, uint32_t(3)); }); });
(void)({ const Value t192383 = P15_81468; ({ const Value t192384[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t192383, NM(562), SITE(121697), t192384, uint32_t(2)); }); });
(void)({ const Value t192385 = P15_81468; ({ const Value t192386[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t192385, NM(476), SITE(121698), t192386, uint32_t(5)); }); });
(void)({ const Value t192387[] = {K2_81465, q2_81466, Value(7.2), made(SHAPE(1581), {Value((-1.0)), TX(1413)})}; call(G.one7_3016, undefined, t192387, uint32_t(4)); });
(void)({ const Value t192388[] = {K2_81465, q2_81466, Value((-8.0)), made(SHAPE(1952), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t192388, uint32_t(5)); });
return undefined;
}
// sacks 98140
Value w13597(const Call& c) { (void)c;     Value c2_82706 = c[0]; Value a2_82707 = c[1]; Value b_82708 = c[2]; Value y_82709 = c[3]; 
{ double r4_82710 = 0.0;
for (; (r4_82710 < 3.0); (r4_82710 = (r4_82710 + 1.0))) {
{ Value x_82711 = add(a2_82707, Value((r4_82710 * 0.22)));
for (; ({ Value t195096 = x_82711; less(t195096, Value(({ double t195095 = (num(b_82708) - 0.4); (t195095 - (r4_82710 * 0.2)); })), 0); }); (void)(x_82711 = add(x_82711, Value(0.56)))) {
{
Value Y_82712 = add(y_82709, Value((r4_82710 * 0.24)));
(void)({ const Value t195097 = c2_82706; ({ const Value t195098[] = {add(x_82711, Value(0.06)), Y_82712}; invoke(t195097, NM(326), SITE(123212), t195098, uint32_t(2)); }); });
(void)({ const Value t195099 = c2_82706; ({ const Value t195100[] = {Value((num(x_82711) - 0.03)), add(Y_82712, Value(0.12)), add(x_82711, Value(0.08)), add(Y_82712, Value(0.24))}; invoke(t195099, NM(327), SITE(123213), t195100, uint32_t(4)); }); });
(void)({ const Value t195101 = c2_82706; ({ const Value t195102[] = {add(x_82711, Value(0.48)), add(Y_82712, Value(0.24))}; invoke(t195101, NM(276), SITE(123214), t195102, uint32_t(2)); }); });
(void)({ const Value t195103 = c2_82706; ({ const Value t195104[] = {add(x_82711, Value(0.58)), add(Y_82712, Value(0.12)), add(x_82711, Value(0.48)), Y_82712}; invoke(t195103, NM(327), SITE(123215), t195104, uint32_t(4)); }); });
(void)({ const Value t195105 = c2_82706; invoke(t195105, NM(277), SITE(123216), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// top3 99324
double f13768(double a2_83584, double h4_83576, Value i_83567) { Globals& G = *now_; 
return ((h4_83576 * (1.0 - (0.28 * Jpow(std::fabs(a2_83584), 1.6)))) + (6.0 * num(({ const Value t197590[] = {get(i_83567, NM(492), SITE(124899)), Value(3.0), Value((a2_83584 * 5.0))}; call(G.noise_269, undefined, t197590, uint32_t(3)); }))));
}
// onPavement 100085
Value w13818(const Call& c) { (void)c;     Value K2_83850 = c[0]; 
Value Q6_83851 = ({ const Value t198365 = global(NM(50), SITE(125383)); ({ const Value t198366[] = {K2_83850}; invoke(t198365, NM(1613), SITE(125384), t198366, uint32_t(1)); }); });
(void)({ const Value t198367 = Value(function(w13820, "", 3, {K2_83850}, 2)); set(Q6_83851, NM(505), t198367, SITE(125385)); t198367; });
(void)({ const Value t198368 = Value(function(w13823, "", 4, {K2_83850}, 2)); set(Q6_83851, NM(1156), t198368, SITE(125386)); t198368; });
if (truthy(get(K2_83850, NM(400), SITE(125387)))) {
(void)({ const Value t198369 = Value(function(w13826, "", 7, {K2_83850}, 2)); set(Q6_83851, NM(400), t198369, SITE(125388)); t198369; });
}
return Q6_83851;
}
// function 100095
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83850 = c.fn->held_()[0];  Value n3_83863 = c[0]; Value X_83864 = c[1]; Value z_83865 = c[2]; Value o_83866 = c[3]; 
return ({ const Value t198387[] = {K2_83850, null, Value(function(w13824, "", 1, {X_83864, z_83865, n3_83863, o_83866}, 2))}; call(G.alive_2620, undefined, t198387, uint32_t(3)); });
}
// shoes 100401
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83981 = c[0]; 
const Value t198744 = S44_83981; needObject(t198744); Value P15_83982 = get(t198744, NM(876), SITE(125607)); Value mat5_83983 = get(t198744, NM(559), SITE(125608)); Value r4_83984 = get(t198744, NM(61), SITE(125609));
(void)({ const Value t198745 = P15_83982; ({ const Value t198746[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198747[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_83983, undefined, t198747, uint32_t(1)); })}; invoke(t198745, NM(562), SITE(125610), t198746, uint32_t(2)); }); });
(void)({ const Value t198748 = S44_83981; ({ const Value t198749[] = {Value(function(w13864, "", 0, {P15_83982, mat5_83983, S44_83981}, 2))}; invoke(t198748, NM(233), SITE(125611), t198749, uint32_t(1)); }); });
(void)({ const Value t198750[] = {S44_83981, Value((-0.7))}; call(G.seller_3164, undefined, t198750, uint32_t(2)); });
(void)({ const Value t198751[] = {S44_83981, listed({Value(1.2)})}; call(G.buyers_3165, undefined, t198751, uint32_t(2)); });
if (less(({ const Value t198752[] = {Value(9.0)}; call(r4_83984, undefined, t198752, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t198753[] = {S44_83981, Value(1.6), ({ const Value t198754 = S44_83981; ({ const Value t198755[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198754, NM(1132), SITE(125612), t198755, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198753, uint32_t(3)); });
}
return undefined;
}
// grill 100415
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83989 = c[0]; 
const Value t198765 = S44_83989; needObject(t198765); Value P15_83990 = get(t198765, NM(876), SITE(125615)); Value mat5_83991 = get(t198765, NM(559), SITE(125616)); Value K2_83992 = get(t198765, NM(1199), SITE(125617));
(void)({ const Value t198766[] = {S44_83989, Value(0.3), ({ const Value t198767 = S44_83989; ({ const Value t198768[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198767, NM(1132), SITE(125618), t198768, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198766, uint32_t(3)); });
(void)({ const Value t198769 = P15_83990; ({ const Value t198770[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t198771[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_83991, undefined, t198771, uint32_t(1)); })}; invoke(t198769, NM(476), SITE(125619), t198770, uint32_t(5)); }); });
(void)({ const Value t198772 = P15_83990; ({ const Value t198773[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S44_83989, NM(190), SITE(125620)), Value(1.3)}; invoke(t198772, NM(210), SITE(125621), t198773, uint32_t(3)); }); });
(void)({ const Value t198774 = S44_83989; ({ const Value t198775[] = {Value(function(w13866, "", 0, {P15_83990, K2_83992, S44_83989, mat5_83991}, 2))}; invoke(t198774, NM(233), SITE(125622), t198775, uint32_t(1)); }); });
(void)f3069(S44_83989, 0.1, 1.0, 4.4, 0.2);
if (less(get(S44_83989, NM(66), SITE(125623)), Value(0.03), 1)) {
(void)({ const Value t198776[] = {K2_83992, ({ const Value t198777 = P15_83990; ({ const Value t198778[] = {Value(0.0)}; invoke(t198777, NM(477), SITE(125624), t198778, uint32_t(1)); }); }), ({ const Value t198779 = P15_83990; ({ const Value t198780[] = {Value(0.9)}; invoke(t198779, NM(560), SITE(125625), t198780, uint32_t(1)); }); }), Value((3.6 * num(get(S44_83989, NM(302), SITE(125626))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S44_83989, NM(66), SITE(125627)))))}; call(G.glow2_2838, undefined, t198776, uint32_t(6)); });
}
(void)({ const Value t198781 = S44_83989; ({ const Value t198782[] = {Value((-1.5)), made(SHAPE(2071), {Value(0.2), TX(1076), Value(1.0), Value(1.0)})}; invoke(t198781, NM(505), SITE(125628), t198782, uint32_t(2)); }); });
(void)({ const Value t198783[] = {S44_83989, listed({Value(1.6), Value(2.4)})}; call(G.buyers_3165, undefined, t198783, uint32_t(2)); });
(void)({ const Value t198784 = S44_83989; ({ const Value t198785[] = {Value(0.3), Value(1.9)}; invoke(t198784, NM(1669), SITE(125629), t198785, uint32_t(2)); }); });
return undefined;
}
// put7 101078
Value f13951(double n3_84410, double w_84411, double y_84412, double rx_84413, double ry_84414, double k_84415, Value m3_84408, Value s2_84407) { Globals& G = *now_; 
{ double i_84416 = 0.0;
for (; (i_84416 < n3_84410); (i_84416 = (i_84416 + 1.0))) {
{
double u_84417 = ((n3_84410 > 1.0) ? (((i_84416 / (n3_84410 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t199647 = m3_84408; ({ const Value t199648[] = {({ const Value t199649[] = {Value((({ double t199650 = (num(s2_84407) * 17.0); (t199650 + i_84416); }) + k_84415)), Value(((u_84417 * w_84411) + (0.06 * (num(({ const Value t199651[] = {s2_84407, Value(i_84416), Value(k_84415)}; call(G.hash_268, undefined, t199651, uint32_t(3)); })) - 0.5)))), Value((y_84412 + ((0.1 * (num(({ const Value t199652[] = {s2_84407, Value(i_84416), Value((k_84415 + 1.0))}; call(G.hash_268, undefined, t199652, uint32_t(3)); })) - 0.5)) * (truthy(k_84415) ? 1.0 : 0.4)))), Value((rx_84413 * (0.85 + (0.3 * num(({ const Value t199653[] = {s2_84407, Value(i_84416), Value((k_84415 + 2.0))}; call(G.hash_268, undefined, t199653, uint32_t(3)); })))))), Value(ry_84414), Value(13.0), Value(0.3)}; call(G.blob2_3199, undefined, t199649, uint32_t(7)); })}; invoke(t199647, NM(2), SITE(126042), t199648, uint32_t(1)); }); });
}
} }
return undefined;
}
// basketwomen 102989
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85388 = c[0]; Value q2_85389 = c[1]; Value T6_85390 = c[2]; 
bool java_85391 = equal(({ const Value t202463[] = {get(K2_85388, NM(500), SITE(127913)), get(q2_85389, NM(103), SITE(127914))}; call(G.peopleAt_991, undefined, t202463, uint32_t(2)); }), TX(1294)); double n3_85392 = (2.0 + double(i32((num(({ const Value t202464 = T6_85390; ({ const Value t202465[] = {Value(1.0)}; invoke(t202464, NM(61), SITE(127915), t202465, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85393 = (less(({ const Value t202466 = T6_85390; ({ const Value t202467[] = {Value(2.0)}; invoke(t202466, NM(61), SITE(127916), t202467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85394 = (Jmod(num(({ Value t202470 = get(K2_85388, NM(502), SITE(127917)); add(t202470, Value((num(({ const Value t202468 = T6_85390; ({ const Value t202469[] = {Value(3.0)}; invoke(t202468, NM(61), SITE(127918), t202469, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85395 = 0.0;
for (; (j_85395 < n3_85392); (j_85395 = (j_85395 + 1.0))) {
{
Value X_85396 = ({ Value t202472 = get(q2_85389, NM(103), SITE(127919)); add(t202472, Value((dir_85393 * (u_85394 - (j_85395 * 1.7))))); }); double k_85397 = ((j_85395 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t202473 = K2_85388; ({ const Value t202474[] = {X_85396, get(q2_85389, NM(493), SITE(127920)), ({ Obj* t202475 = object(6); copyInto(t202475, ({ const Value t202476 = K2_85388; ({ const Value t202477[] = {({ Value t202478 = get(q2_85389, NM(495), SITE(127921)); add(t202478, Value(j_85395)); })}; invoke(t202476, NM(631), SITE(127922), t202477, uint32_t(1)); }); })); t202475->put(NM(460), ({ Value t202479 = (java_85391 ? listed({TX(13159), TX(13160), TX(13161)}) : listed({TX(13162), TX(13163), TX(13164)})); element(t202479, Jmod(j_85395, 3.0)); })); t202475->put(NM(258), TX(13165)); t202475->put(NM(496), Value(((u_85394 * 4.0) + j_85395))); t202475->put(NM(370), Value(dir_85393)); t202475->put(NM(152), Value(k_85397)); Value{t202475}; })}; invoke(t202473, NM(505), SITE(127923), t202474, uint32_t(3)); }); });
const Value t202481 = listOf(({ const Value t202480[] = {K2_85388, X_85396, get(q2_85389, NM(493), SITE(127924))}; call(G.foot4_3237, undefined, t202480, uint32_t(3)); })); Value x_85398 = element(t202481, 0.0); Value y_85399 = element(t202481, 1.0); Value m3_85400 = element(t202481, 2.0); Value P15_85401 = ({ const Value t202482[] = {K2_85388, x_85398, y_85399, Value((num(m3_85400) * k_85397)), get(T6_85390, NM(190), SITE(127925)), Value(dir_85393)}; call(G.pen5_3186, undefined, t202482, uint32_t(6)); }); Value f3_85402 = get(T6_85390, NM(204), SITE(127926));
if (less(m3_85400, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202483 = P15_85401; ({ const Value t202484[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t202485[] = {(java_85391 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85402, undefined, t202485, uint32_t(1)); })}; invoke(t202483, NM(562), SITE(127927), t202484, uint32_t(2)); }); });
if (!java_85391) {
(void)({ const Value t202486 = P15_85401; ({ const Value t202487[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t202488[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85402, undefined, t202488, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85400))))}; invoke(t202486, NM(210), SITE(127928), t202487, uint32_t(3)); }); });
}
(void)({ const Value t202489 = P15_85401; ({ const Value t202490[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t202491[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85402, undefined, t202491, uint32_t(1)); })}; invoke(t202489, NM(562), SITE(127929), t202490, uint32_t(2)); }); });
(void)({ const Value t202492 = P15_85401; ({ const Value t202493[] = {({ const Value t202494[] = {({ Value t202495 = get(q2_85389, NM(495), SITE(127930)); add(t202495, Value(j_85395)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t202494, uint32_t(7)); }), ({ const Value t202496[] = {(truthy(double(i32(j_85395) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85402, undefined, t202496, uint32_t(1)); })}; invoke(t202492, NM(562), SITE(127931), t202493, uint32_t(2)); }); });
(void)({ const Value t202497 = P15_85401; ({ const Value t202498[] = {(java_85391 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202499[] = {(java_85391 ? ({ Value t202500 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202500, Jmod(j_85395, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85402, undefined, t202499, uint32_t(1)); })}; invoke(t202497, NM(562), SITE(127932), t202498, uint32_t(2)); }); });
}
} }
return undefined;
}
// silk 103817
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85633 = c[0]; Value P15_85634 = c[1]; Value a2_85635 = c[2]; Value b_85636 = c[3]; Value q2_85637 = c[4]; Value t203050 = c[5]; if (t203050.undef()) t203050 = Value(0.3); Value s2_85638 = t203050; 
const Value t203051 = K2_85633; needObject(t203051); Value c2_85639 = get(t203051, NM(186), SITE(128289)); Value x_85640 = ({ const Value t203052 = P15_85634; ({ const Value t203053[] = {a2_85635}; invoke(t203052, NM(477), SITE(128290), t203053, uint32_t(1)); }); }); Value y_85641 = ({ Value t203057 = ({ const Value t203054 = P15_85634; ({ const Value t203055[] = {b_85636}; invoke(t203054, NM(560), SITE(128291), t203055, uint32_t(1)); }); }); add(t203057, Value((0.5 * std::sin(({ double t203056 = (num(get(K2_85633, NM(502), SITE(128292))) * 1.3); (t203056 + (num(a2_85635) * 2.0)); }))))); }); Value n3_85642 = get(get(K2_85633, NM(207), SITE(128293)), NM(65), SITE(128294));
if (less(n3_85642, Value(0.02), 1)) {
(void)({ const Value t203058[] = {K2_85633, x_85640, y_85641, Value((1.3 * num(get(P15_85634, NM(302), SITE(128295))))), q2_85637, Value((0.4 * num(n3_85642)))}; call(G.glow3_3187, undefined, t203058, uint32_t(6)); });
}
(void)({ const Value t203059 = c2_85639; invoke(t203059, NM(119), SITE(128296), nullptr, uint32_t(0)); });
(void)({ const Value t203060 = c2_85639; ({ const Value t203061[] = {x_85640, y_85641, Value(({ double t203062 = (num(s2_85638) * 0.82); (t203062 * num(get(P15_85634, NM(302), SITE(128297)))); })), Value((num(s2_85638) * num(get(P15_85634, NM(302), SITE(128298))))), Value(0.0), Value(0.0), Value(G.TAU42_3261)}; invoke(t203060, NM(324), SITE(128299), t203061, uint32_t(7)); }); });
(void)({ const Value t203071 = ({ const Value t203063 = K2_85633; ({ const Value t203064[] = {({ const Value t203065 = K2_85633; ({ const Value t203066[] = {({ const Value t203067 = get(K2_85633, NM(207), SITE(128300)); ({ const Value t203068[] = {q2_85637}; invoke(t203067, NM(193), SITE(128301), t203068, uint32_t(1)); }); }), ({ const Value t203069 = K2_85633; ({ const Value t203070[] = {q2_85637, G.WHITE15_3262, Value(0.25)}; invoke(t203069, NM(556), SITE(128302), t203070, uint32_t(3)); }); }), n3_85642}; invoke(t203065, NM(556), SITE(128303), t203066, uint32_t(3)); }); }), Value(0.96)}; invoke(t203063, NM(555), SITE(128304), t203064, uint32_t(2)); }); }); set(c2_85639, NM(27), t203071, SITE(128305)); t203071; });
(void)({ const Value t203072 = c2_85639; invoke(t203072, NM(204), SITE(128306), nullptr, uint32_t(0)); });
if (less(get(P15_85634, NM(302), SITE(128307)), Value(5.0), 1)) {
{
(void)({ const Value t203073 = get(P15_85634, NM(190), SITE(128308)); set(c2_85639, NM(289), t203073, SITE(128309)); t203073; });
(void)({ const Value t203074 = c2_85639; invoke(t203074, NM(291), SITE(128310), nullptr, uint32_t(0)); });
(void)({ const Value t203075 = P15_85634; ({ const Value t203076[] = {listed({listed({listed({a2_85635, Value((num(b_85636) - num(s2_85638)))}), listed({a2_85635, Value(((num(b_85636) - num(s2_85638)) - 0.28))})})}), ({ const Value t203077 = K2_85633; ({ const Value t203078[] = {({ const Value t203079 = get(K2_85633, NM(207), SITE(128311)); ({ const Value t203080[] = {q2_85637}; invoke(t203079, NM(193), SITE(128312), t203080, uint32_t(1)); }); })}; invoke(t203077, NM(555), SITE(128313), t203078, uint32_t(1)); }); }), Value(0.8)}; invoke(t203075, NM(210), SITE(128314), t203076, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104337
Value w14139(const Call& c) { (void)c;     Value __85781 = c[0]; Value e_85782 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85782) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85782) * 1.36))), Value(7.9)})});
}
// q2 109963
Value f14581(Value z_88025, Value x_88026, Value h4_88027, Value K2_88011, Value i_88012) { 
return listed({({ const Value t209396 = K2_88011; ({ const Value t209397[] = {add(get(i_88012, NM(103), SITE(131975)), x_88026), z_88025}; invoke(t209396, NM(592), SITE(131976), t209397, uint32_t(2)); }); }), ({ const Value t209398 = K2_88011; ({ const Value t209399[] = {h4_88027, z_88025}; invoke(t209398, NM(593), SITE(131977), t209399, uint32_t(2)); }); })});
}
// airboats 110392
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88336 = c[0]; Value i_88337 = c[1]; Value T6_88338 = c[2]; 
const Value t210325 = T6_88338; needObject(t210325); Value r4_88339 = get(t210325, NM(61), SITE(132524)); Value P15_88340 = ({ const Value t210326[] = {K2_88336, i_88337, T6_88338}; call(G.begin_3433, undefined, t210326, uint32_t(3)); }); Value mat5_88341 = ({ const Value t210327[] = {K2_88336}; call(G.near6_3183, undefined, t210327, uint32_t(1)); }); Value wood5_88342 = ({ const Value t210328[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88341, undefined, t210328, uint32_t(1)); });
(void)({ const Value t210329 = P15_88340; ({ const Value t210330[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t210331[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88341, undefined, t210331, uint32_t(1)); }), Value(false)}; invoke(t210329, NM(747), SITE(132525), t210330, uint32_t(3)); }); });
(void)({ const Value t210332 = P15_88340; ({ const Value t210333[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t210334[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88341, undefined, t210334, uint32_t(1)); })}; invoke(t210332, NM(476), SITE(132526), t210333, uint32_t(5)); }); });
(void)({ const Value t210335 = P15_88340; ({ const Value t210336[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t210337[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88341, undefined, t210337, uint32_t(1)); })}; invoke(t210335, NM(562), SITE(132527), t210336, uint32_t(2)); }); });
(void)({ const Value t210338 = P15_88340; ({ const Value t210339[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t210340[] = {K2_88336, ({ const Value t210341[] = {Value(1.0)}; call(r4_88339, undefined, t210341, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210340, uint32_t(2)); })}; invoke(t210338, NM(476), SITE(132528), t210339, uint32_t(5)); }); });
(void)({ const Value t210342 = P15_88340; ({ const Value t210343[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t210344[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88341, undefined, t210344, uint32_t(1)); })}; invoke(t210342, NM(476), SITE(132529), t210343, uint32_t(5)); }); });
(void)({ const Value t210345 = P15_88340; ({ const Value t210346[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t210347[] = {K2_88336, ({ const Value t210348[] = {Value(2.0)}; call(r4_88339, undefined, t210348, uint32_t(1)); })}; call(G.pane7_3185, undefined, t210347, uint32_t(2)); })}; invoke(t210345, NM(476), SITE(132530), t210346, uint32_t(5)); }); });
(void)({ const Value t210349 = P15_88340; ({ const Value t210350[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88342, Value(Jmax(1.4, (0.3 * num(get(P15_88340, NM(302), SITE(132531))))))}; invoke(t210349, NM(210), SITE(132532), t210350, uint32_t(3)); }); });
(void)({ const Value t210351 = P15_88340; ({ const Value t210352[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t210353[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88341, undefined, t210353, uint32_t(1)); })}; invoke(t210351, NM(476), SITE(132533), t210352, uint32_t(5)); }); });
(void)({ const Value t210354 = P15_88340; ({ const Value t210355[] = {TX(13355), Value(3.0), Value(5.55), Value(0.96), ({ const Value t210356 = K2_88336; ({ const Value t210357[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t210356, NM(555), SITE(132534), t210357, uint32_t(1)); }); })}; invoke(t210354, NM(39), SITE(132535), t210355, uint32_t(5)); }); });
(void)({ const Value t210358 = P15_88340; ({ const Value t210359[] = {({ Value t210360 = listed({TX(13356), TX(13357), TX(13358)}); element(t210360, Jmod(num(get(i_88337, NM(492), SITE(132536))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t210361 = K2_88336; ({ const Value t210362[] = {G.WHITE17_3422, Value(0.95)}; invoke(t210361, NM(555), SITE(132537), t210362, uint32_t(2)); }); })}; invoke(t210358, NM(39), SITE(132538), t210359, uint32_t(5)); }); });
(void)({ const Value t210363[] = {K2_88336, P15_88340, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3181, NM(97), SITE(132539)), Value(1.2)}; call(G.tube6_3188, undefined, t210363, uint32_t(5)); });
{ double e_88343 = 0.0;
for (; (e_88343 < 2.0); (e_88343 = (e_88343 + 1.0))) {
(void)({ Value t210372 = ({ const Value t210365[] = {K2_88336, ({ const Value t210366 = P15_88340; ({ const Value t210367[] = {Value((12.0 + (e_88343 * 9.0)))}; invoke(t210366, NM(477), SITE(132540), t210367, uint32_t(1)); }); }), ({ const Value t210368 = P15_88340; ({ const Value t210369[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t210370 = get(K2_88336, NM(502), SITE(132541)); add(t210370, Value(e_88343)); }))))))}; invoke(t210368, NM(560), SITE(132542), t210369, uint32_t(1)); }); }), get(P15_88340, NM(302), SITE(132543)), get(P15_88340, NM(190), SITE(132544))}; call(G.pen5_3186, undefined, t210365, uint32_t(5)); }); f3307(K2_88336, t210372, mat5_88341, ({ Value t210371 = get(i_88337, NM(492), SITE(132545)); add(t210371, Value(e_88343)); }), Value(0.0), false); });
} }
(void)({ const Value t210373 = P15_88340; ({ const Value t210374[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88342}; invoke(t210373, NM(476), SITE(132546), t210374, uint32_t(5)); }); });
(void)({ const Value t210375[] = {K2_88336, i_88337, Value((num(get(i_88337, NM(493), SITE(132547))) - 4.0)), listed({listed({Value((-12.0)), TX(1735), ({ Value t210376 = G.COATS5_3438; element(t210376, Jmod(num(get(i_88337, NM(492), SITE(132548))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t210377 = G.COATS5_3438; element(t210377, Jmod(double(i32(num(get(i_88337, NM(492), SITE(132549)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3436, undefined, t210375, uint32_t(4)); });
(void)({ const Value t210378[] = {K2_88336, P15_88340, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210378, uint32_t(4)); });
return undefined;
}
// dolphins 110962
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88710 = c[0]; Value q2_88711 = c[1]; Value T6_88712 = c[2]; 
{ double j_88713 = 0.0;
for (; (j_88713 < 4.0); (j_88713 = (j_88713 + 1.0))) {
{
Value t0_88714 = ({ Value t211636 = ({ double t211635 = (num(get(K2_88710, NM(502), SITE(133294))) * 0.3); add(Value(t211635), ({ const Value t211633 = T6_88712; ({ const Value t211634[] = {Value(j_88713)}; invoke(t211633, NM(61), SITE(133295), t211634, uint32_t(1)); }); })); }); add(t211636, Value((j_88713 * 0.11))); }); double t_88715 = Jmod(num(t0_88714), 1.0); Value X_88716 = ({ Value t211639 = ({ Value t211638 = get(q2_88711, NM(103), SITE(133296)); add(t211638, element(({ const Value t211637[] = {Value((std::floor(num(t0_88714)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3465, undefined, t211637, uint32_t(3)); }), 0.0)); }); add(t211639, Value((j_88713 * 4.0))); }); Value z_88717 = ({ Value t211640 = get(q2_88711, NM(493), SITE(133297)); add(t211640, Value((j_88713 * 3.0))); }); double m3_88718 = ({ Value t211641 = get(K2_88710, NM(116), SITE(133298)); (num(t211641) / num(add(z_88717, get(K2_88710, NM(587), SITE(133299))))); }); double u_88719 = (t_88715 / 0.34);
if ((u_88719 > 1.0)) {
{
continue;
}
}
double h4_88720 = ((std::sin((M_PI * u_88719)) * 1.5) - 0.4); double a2_88721 = (std::cos((M_PI * u_88719)) * 0.7); const Value t211642 = K2_88710; needObject(t211642); Value c2_88722 = get(t211642, NM(186), SITE(133300));
Value x_88723 = ({ const Value t211643 = K2_88710; ({ const Value t211644[] = {add(X_88716, Value((u_88719 * 4.0))), z_88717}; invoke(t211643, NM(592), SITE(133301), t211644, uint32_t(2)); }); }); Value y02_88724 = ({ const Value t211645 = K2_88710; ({ const Value t211646[] = {Value(0.0), z_88717}; invoke(t211645, NM(593), SITE(133302), t211646, uint32_t(2)); }); });
(void)({ const Value t211647 = c2_88722; invoke(t211647, NM(35), SITE(133303), nullptr, uint32_t(0)); });
(void)({ const Value t211648 = c2_88722; invoke(t211648, NM(119), SITE(133304), nullptr, uint32_t(0)); });
(void)({ const Value t211649 = c2_88722; ({ const Value t211650[] = {Value((num(x_88723) - (5.0 * m3_88718))), Value((num(y02_88724) - (5.0 * m3_88718))), Value((10.0 * m3_88718)), Value((5.0 * m3_88718))}; invoke(t211649, NM(120), SITE(133305), t211650, uint32_t(4)); }); });
(void)({ const Value t211651 = c2_88722; invoke(t211651, NM(121), SITE(133306), nullptr, uint32_t(0)); });
(void)({ const Value t211652 = c2_88722; ({ const Value t211653[] = {x_88723, Value((num(y02_88724) - (h4_88720 * m3_88718)))}; invoke(t211652, NM(187), SITE(133307), t211653, uint32_t(2)); }); });
(void)({ const Value t211654 = c2_88722; ({ const Value t211655[] = {Value((-a2_88721))}; invoke(t211654, NM(279), SITE(133308), t211655, uint32_t(1)); }); });
Value P15_88725 = ({ const Value t211656[] = {K2_88710, Value(0.0), Value(0.0), Value((m3_88718 * 1.15)), get(T6_88712, NM(190), SITE(133309))}; call(G.pen5_3186, undefined, t211656, uint32_t(5)); });
(void)({ const double t211657 = 0.8; set(c2_88722, NM(290), Value(t211657), SITE(133310)); t211657; });
(void)({ const Value t211658 = P15_88725; ({ const Value t211659[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211660 = T6_88712; ({ const Value t211661[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211660, NM(204), SITE(133311), t211661, uint32_t(1)); }); })}; invoke(t211658, NM(747), SITE(133312), t211659, uint32_t(2)); }); });
(void)({ const Value t211662 = c2_88722; invoke(t211662, NM(40), SITE(133313), nullptr, uint32_t(0)); });
(void)({ Value t211666 = get(K2_88710, NM(186), SITE(133317)); ({ const Value t211665 = ({ const Value t211663 = K2_88710; ({ const Value t211664[] = {G.WHITE17_3422, Value(((0.5 * num(get(get(K2_88710, NM(207), SITE(133314)), NM(576), SITE(133315)))) * (1.0 - (std::fabs((u_88719 - 0.5)) * 1.4))))}; invoke(t211663, NM(555), SITE(133316), t211664, uint32_t(2)); }); }); set(t211666, NM(27), t211665, SITE(133318)); t211665; }); });
(void)({ const Value t211667 = get(K2_88710, NM(186), SITE(133319)); ({ const Value t211668[] = {Value((num(x_88723) - (1.2 * m3_88718))), Value((num(y02_88724) - 1.0)), Value((2.4 * m3_88718)), Value(1.4)}; invoke(t211667, NM(46), SITE(133320), t211668, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 111009
Value w14665(const Call& c) { (void)c;   const Value K2_88751 = c.fn->held_()[0]; const Value q2_88752 = c.fn->held_()[1];  Value __88755 = c[0]; Value e_88756 = c[1]; 
const Value t211722 = listOf(({ Value t211721 = get(K2_88751, NM(502), SITE(133371)); f418(t211721, Value(2.0), e_88756, get(q2_88752, NM(495), SITE(133372))); })); Value u_88757 = element(t211722, 0.0); Value r4_88758 = element(t211722, 1.0); Value a2_88759 = ({ const Value t211723[] = {Value(1.0)}; call(r4_88758, undefined, t211723, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_88759) * 0.24))), Value((2.2 - (0.5 * num(u_88757))))}), listed({Value((0.24 + (num(a2_88759) * 0.4))), Value((1.8 - (0.9 * num(u_88757))))})});
}
// cranes 111315
Value w14706(const Call& c) { (void)c;     Value K2_89009 = c[0]; Value q2_89010 = c[1]; Value T6_89011 = c[2]; 
double n3_89012 = (2.0 + double(i32((num(({ const Value t212467 = T6_89011; ({ const Value t212468[] = {Value(1.0)}; invoke(t212467, NM(61), SITE(133882), t212468, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_89013 = 0.0;
for (; (j_89013 < n3_89012); (j_89013 = (j_89013 + 1.0))) {
(void)({ const Value t212470 = K2_89009; ({ const Value t212471[] = {TX(13442), ({ Value t212474 = ({ Value t212472 = get(q2_89010, NM(103), SITE(133883)); add(t212472, Value((j_89013 * 1.7))); }); add(t212474, Value((0.4 * std::sin(({ double t212473 = (num(get(K2_89009, NM(502), SITE(133884))) * 0.25); (t212473 + j_89013); }))))); }), ({ Value t212475 = get(q2_89010, NM(493), SITE(133885)); add(t212475, Value((0.6 * j_89013))); }), made(SHAPE(1933), {Value((less(({ const Value t212476 = T6_89011; ({ const Value t212477[] = {Value(2.0)}; invoke(t212476, NM(61), SITE(133886), t212477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13443)})}; invoke(t212470, NM(1156), SITE(133887), t212471, uint32_t(4)); }); });
} }
if (less(({ const Value t212478 = T6_89011; ({ const Value t212479[] = {Value(5.0)}; invoke(t212478, NM(61), SITE(133888), t212479, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t212480 = K2_89009; ({ const Value t212481[] = {TX(1015), add(get(q2_89010, NM(103), SITE(133889)), Value(0.8)), Value((num(get(q2_89010, NM(493), SITE(133890))) - 0.3)), made(SHAPE(2126), {Value(1.0), TX(1620), Value(0.5)})}; invoke(t212480, NM(1156), SITE(133891), t212481, uint32_t(4)); }); });
}
return undefined;
}
// regatta 112492
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89333 = c[0]; Value i_89334 = c[1]; Value T6_89335 = c[2]; 
const Value t213257 = T6_89335; needObject(t213257); Value r4_89336 = get(t213257, NM(61), SITE(134358)); double w_89337 = (num(get(K2_89333, NM(502), SITE(134359))) * 1.1);
{ double e_89338 = 8.0;
for (; (e_89338 >= 0.0); (e_89338 = (e_89338 - 1.0))) {
{
const Value t213262 = listOf(({ const Value t213259[] = {Value(({ double t213261 = (w_89337 + (num(({ const Value t213260[] = {Value(e_89338)}; call(r4_89336, undefined, t213260, uint32_t(1)); })) * 60.0)); (t213261 + (e_89338 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2984, undefined, t213259, uint32_t(4)); })); Value u_89339 = element(t213262, 0.0); Value off3_89340 = element(t213262, 1.0); Value turned3_89341 = element(t213262, 2.0); Value z_89342 = add(({ Value t213263 = get(i_89334, NM(493), SITE(134360)); add(t213263, Value((e_89338 * 14.0))); }), off3_89340); double cl_89343 = (1.0 - num(({ const Value t213264[] = {get(get(K2_89333, NM(207), SITE(134361)), NM(65), SITE(134362)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t213264, uint32_t(3)); }))); double m3_89344 = ({ Value t213265 = get(K2_89333, NM(116), SITE(134363)); (num(t213265) / num(add(z_89342, get(K2_89333, NM(587), SITE(134364))))); });
if ((cl_89343 < 0.02)) {
continue;
}
Value P15_89345 = ({ const Value t213266[] = {K2_89333, ({ const Value t213267 = K2_89333; ({ const Value t213268[] = {add(get(i_89334, NM(103), SITE(134365)), u_89339), z_89342}; invoke(t213267, NM(592), SITE(134366), t213268, uint32_t(2)); }); }), ({ const Value t213269 = K2_89333; ({ const Value t213270[] = {Value((0.1 * std::sin(num(({ Value t213271 = get(K2_89333, NM(502), SITE(134367)); add(t213271, Value(e_89338)); }))))), z_89342}; invoke(t213269, NM(593), SITE(134368), t213270, uint32_t(2)); }); }), Value(m3_89344), get(T6_89335, NM(49), SITE(134369)), ({ const Value t213272[] = {turned3_89341, Value(0.3)}; call(G.broad_2986, undefined, t213272, uint32_t(2)); })}; call(G.pen5_3186, undefined, t213266, uint32_t(6)); }); const Value t213273 = K2_89333; needObject(t213273); Value c2_89346 = get(t213273, NM(186), SITE(134370)); double h4_89347 = (9.0 + (3.0 * num(({ const Value t213274[] = {Value((20.0 + e_89338))}; call(r4_89336, undefined, t213274, uint32_t(1)); })))); double lean6_89348 = (0.16 + (0.05 * std::sin(({ double t213275 = (num(get(K2_89333, NM(502), SITE(134371))) * 0.5); (t213275 + e_89338); })))); Value f3_89349 = get(T6_89335, NM(559), SITE(134372)); Value g0_89350 = get(c2_89346, NM(30), SITE(134373));
(void)({ const double t213276 = (num(g0_89350) * cl_89343); set(c2_89346, NM(30), Value(t213276), SITE(134374)); t213276; });

(void)({ const Value t213277[] = {K2_89333, P15_89345, Value(0.0), Value(7.4), ({ const Value t213278[] = {(truthy(Jmod(e_89338, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t213279 = G.TRIMS_3534; element(t213279, Jmod(e_89338, 5.0)); }))}; call(f3_89349, undefined, t213278, uint32_t(1)); }), made(SHAPE(575), {Value(0.7)})}; call(G.boat2_3420, undefined, t213277, uint32_t(6)); });
(void)({ const Value t213280 = P15_89345; ({ const Value t213281[] = {listed({f14767(0.2, 1.0, lean6_89348), f14767(0.2, h4_89347, lean6_89348), f14767((-3.2), 1.2, lean6_89348)}), ({ const Value t213282[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_89349, undefined, t213282, uint32_t(1)); })}; invoke(t213280, NM(562), SITE(134375), t213281, uint32_t(2)); }); });
(void)({ const Value t213283 = P15_89345; ({ const Value t213284[] = {listed({f14767(0.6, (h4_89347 * 0.86), lean6_89348), f14767(3.6, 0.9, lean6_89348), f14767(0.8, 1.0, lean6_89348)}), ({ const Value t213285[] = {(truthy(Jmod(e_89338, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t213287 = G.TRIMS_3534; element(t213287, Jmod(num(({ double t213286 = e_89338; add(Value(t213286), get(i_89334, NM(492), SITE(134376))); })), 5.0)); }))}; call(f3_89349, undefined, t213285, uint32_t(1)); })}; invoke(t213283, NM(562), SITE(134377), t213284, uint32_t(2)); }); });
(void)({ const Value t213288 = P15_89345; ({ const Value t213289[] = {listed({listed({f14767(0.4, 0.6, lean6_89348), f14767(0.4, (h4_89347 + 0.4), lean6_89348)})}), ({ const Value t213290[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_89349, undefined, t213290, uint32_t(1)); }), Value(1.0)}; invoke(t213288, NM(210), SITE(134378), t213289, uint32_t(3)); }); });
(void)({ const Value t213291[] = {K2_89333, P15_89345, Value((-2.2)), Value(0.8), ({ const Value t213292[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_89349, undefined, t213292, uint32_t(1)); }), ({ const Value t213293[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_89349, undefined, t213293, uint32_t(1)); })}; call(G.body_3506, undefined, t213291, uint32_t(6)); });
(void)({ const Value t213294 = g0_89350; set(c2_89346, NM(30), t213294, SITE(134379)); t213294; });
}
} }
return undefined;
}
// stonefort 112715
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89492 = c[0]; Value i_89493 = c[1]; Value T6_89494 = c[2]; 
Value P15_89495 = ({ const Value t213771[] = {K2_89492, T6_89494}; call(G.P04_3496, undefined, t213771, uint32_t(2)); }); const Value t213772 = T6_89494; needObject(t213772); Value mat5_89496 = get(t213772, NM(559), SITE(134650)); Value r4_89497 = get(t213772, NM(61), SITE(134651)); Value st6_89498 = ({ const Value t213773[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89496, undefined, t213773, uint32_t(1)); }); Value dk_89499 = ({ const Value t213774[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89496, undefined, t213774, uint32_t(1)); }); Value g_89500 = ({ const Value t213775[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89496, undefined, t213775, uint32_t(1)); });
(void)({ const Value t213776 = P15_89495; ({ const Value t213777[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89500, Value(false)}; invoke(t213776, NM(562), SITE(134652), t213777, uint32_t(3)); }); });
(void)({ const Value t213778 = P15_89495; ({ const Value t213779[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89499}; invoke(t213778, NM(562), SITE(134653), t213779, uint32_t(2)); }); });
for (Walk t213780(listed({Value((-1.0)), Value(1.0)})); t213780.next();) { Value d_89502 = t213780.now();
{
(void)({ const Value t213781 = P15_89495; ({ const Value t213782[] = {listed({listed({Value((num(d_89502) * 24.0)), Value(0.4)}), listed({Value((num(d_89502) * 27.0)), Value(10.0)}), listed({Value((num(d_89502) * 50.0)), Value(10.0)}), listed({Value((num(d_89502) * 55.0)), Value(0.4)})}), st6_89498}; invoke(t213781, NM(562), SITE(134654), t213782, uint32_t(2)); }); });
(void)({ const Value t213783 = P15_89495; ({ const Value t213784[] = {listed({listed({Value((num(d_89502) * 50.0)), Value(10.0)}), listed({Value((num(d_89502) * 55.0)), Value(0.4)}), listed({Value((num(d_89502) * 58.0)), Value(0.4)}), listed({Value((num(d_89502) * 53.0)), Value(10.0)})}), dk_89499}; invoke(t213783, NM(562), SITE(134655), t213784, uint32_t(2)); }); });
(void)({ const Value t213785 = P15_89495; ({ const Value t213786[] = {Value((less(d_89502, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89499}; invoke(t213785, NM(476), SITE(134656), t213786, uint32_t(5)); }); });
(void)({ const Value t213787 = P15_89495; ({ const Value t213788[] = {({ const Value t213789[] = {P15_89495, Value((num(d_89502) * 29.0)), Value((num(d_89502) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3536, undefined, t213789, uint32_t(6)); }), st6_89498, Value(Jmax(1.6, (1.8 * num(get(P15_89495, NM(302), SITE(134657))))))}; invoke(t213787, NM(210), SITE(134658), t213788, uint32_t(3)); }); });
double x_89503 = (num(d_89502) * 50.6);
(void)({ const Value t213790 = P15_89495; ({ const Value t213791[] = {Value((x_89503 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89498}; invoke(t213790, NM(476), SITE(134659), t213791, uint32_t(5)); }); });
(void)({ const Value t213792 = P15_89495; ({ const Value t213793[] = {Value((x_89503 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t213794[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89496, undefined, t213794, uint32_t(1)); }), Value(false)}; invoke(t213792, NM(476), SITE(134660), t213793, uint32_t(6)); }); });
(void)({ const Value t213795 = P15_89495; ({ const Value t213796[] = {listed({listed({Value((x_89503 - 1.8)), Value(13.0)}), listed({Value((x_89503 - 1.4)), Value(15.0), Value(x_89503), Value(15.2)}), listed({Value((x_89503 + 1.4)), Value(15.0), Value((x_89503 + 1.8)), Value(13.0)})}), st6_89498}; invoke(t213795, NM(747), SITE(134661), t213796, uint32_t(2)); }); });
(void)({ const Value t213797 = P15_89495; ({ const Value t213798[] = {Value(x_89503), Value(15.5), Value(0.35), st6_89498}; invoke(t213797, NM(349), SITE(134662), t213798, uint32_t(4)); }); });
}
}
(void)({ const Value t213799 = P15_89495; ({ const Value t213800[] = {({ const Value t213801[] = {P15_89495, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3536, undefined, t213801, uint32_t(6)); }), dk_89499, Value(Jmax(1.6, (1.8 * num(get(P15_89495, NM(302), SITE(134663))))))}; invoke(t213799, NM(210), SITE(134664), t213800, uint32_t(3)); }); });
if (less(get(P15_89495, NM(302), SITE(134665)), Value(1.0), 1)) {
{ double e_89504 = 0.0;
for (; (e_89504 < 22.0); (e_89504 = (e_89504 + 1.0))) {
{
double x_89505 = ((num(({ const Value t213803[] = {Value(e_89504)}; call(r4_89497, undefined, t213803, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t213804 = P15_89495; ({ const Value t213805[] = {listed({listed({listed({Value(x_89505), Value((1.0 + (7.0 * num(({ const Value t213806[] = {Value((e_89504 + 30.0))}; call(r4_89497, undefined, t213806, uint32_t(1)); })))))}), listed({Value((x_89505 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t213807[] = {Value((e_89504 + 30.0))}; call(r4_89497, undefined, t213807, uint32_t(1)); })))))})})}), ({ const Value t213808[] = {K2_89492, Value(0.12)}; call(G.dark3_3498, undefined, t213808, uint32_t(2)); }), Value(0.9)}; invoke(t213804, NM(210), SITE(134666), t213805, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t213809 = P15_89495; ({ const Value t213810[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t213811[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89496, undefined, t213811, uint32_t(1)); })}; invoke(t213809, NM(476), SITE(134667), t213810, uint32_t(5)); }); });
(void)({ const Value t213812 = P15_89495; ({ const Value t213813[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89498}; invoke(t213812, NM(562), SITE(134668), t213813, uint32_t(2)); }); });
(void)({ const Value t213814 = P15_89495; ({ const Value t213815[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t213816[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89496, undefined, t213816, uint32_t(1)); })}; invoke(t213814, NM(476), SITE(134669), t213815, uint32_t(5)); }); });
(void)({ const Value t213817 = P15_89495; ({ const Value t213818[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t213819[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89496, undefined, t213819, uint32_t(1)); }), Value(1.5)}; invoke(t213817, NM(210), SITE(134670), t213818, uint32_t(3)); }); });
double s2_89501 = (0.3 * std::sin((num(get(K2_89492, NM(502), SITE(134671))) * 2.2)));
(void)({ const Value t213820 = P15_89495; ({ const Value t213821[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89501))}), listed({Value(18.0), Value((20.8 - (s2_89501 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89501 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89501))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t213822[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89496, undefined, t213822, uint32_t(1)); })}; invoke(t213820, NM(562), SITE(134672), t213821, uint32_t(2)); }); });
(void)({ const Value t213823 = P15_89495; ({ const Value t213824[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t213825[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89496, undefined, t213825, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89495, NM(302), SITE(134673))))))}; invoke(t213823, NM(210), SITE(134674), t213824, uint32_t(3)); }); });
for (Walk t213826(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t213826.next();) { Value x_89506 = t213826.now();
(void)({ const Value t213827 = P15_89495; ({ const Value t213828[] = {listed({listed({listed({x_89506, Value(10.6)}), listed({add(x_89506, Value(2.6)), Value(11.2)})})}), ({ const Value t213829[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89496, undefined, t213829, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89495, NM(302), SITE(134675))))))}; invoke(t213827, NM(210), SITE(134676), t213828, uint32_t(3)); }); });
}
(void)({ const Value t213830[] = {K2_89492, P15_89495, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t213830, uint32_t(6)); });
if (less(get(get(K2_89492, NM(207), SITE(134677)), NM(65), SITE(134678)), Value(0.01), 1)) {
for (Walk t213831(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t213831.next();) { Value x_89507 = t213831.now();
(void)({ const Value t213832[] = {K2_89492, ({ const Value t213833 = P15_89495; ({ const Value t213834[] = {x_89507}; invoke(t213833, NM(477), SITE(134679), t213834, uint32_t(1)); }); }), ({ const Value t213835 = P15_89495; ({ const Value t213836[] = {Value(4.0)}; invoke(t213835, NM(560), SITE(134680), t213836, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89495, NM(302), SITE(134681))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89492, NM(207), SITE(134682)), NM(65), SITE(134683)))))}; call(G.glow3_3187, undefined, t213832, uint32_t(6)); });
}
}
if (truthy(({ const Value t213837[] = {K2_89492}; call(G.day13_3501, undefined, t213837, uint32_t(1)); }))) {
{ double e_89508 = 0.0;
for (; (e_89508 < 5.0); (e_89508 = (e_89508 + 1.0))) {
(void)({ const Value t213839 = K2_89492; ({ const Value t213840[] = {Value(({ double t213843 = (num(get(i_89493, NM(103), SITE(134684))) - 14.0); (t213843 + ({ double t213842 = (e_89508 * 6.0); (t213842 * num(({ const Value t213841[] = {Value((70.0 + e_89508))}; call(r4_89497, undefined, t213841, uint32_t(1)); }))); })); })), Value(({ double t213844 = (num(get(i_89493, NM(493), SITE(134685))) - 3.0); (t213844 - e_89508); })), ({ Obj* t213845 = object(3); copyInto(t213845, ({ const Value t213846 = K2_89492; ({ const Value t213847[] = {({ Value t213848 = get(i_89493, NM(492), SITE(134686)); add(t213848, Value(e_89508)); })}; invoke(t213846, NM(631), SITE(134687), t213847, uint32_t(1)); }); })); t213845->put(NM(370), Value((less(({ const Value t213849[] = {Value((80.0 + e_89508))}; call(r4_89497, undefined, t213849, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t213845->put(NM(84), ((e_89508 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t213845}; })}; invoke(t213839, NM(505), SITE(134688), t213840, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 112982
Value w14806(const Call& c) { (void)c;   const Value d_89654 = c.fn->held_()[0];  Value __89655 = c[0]; Value e_89656 = c[1]; 
return listed({listed({Value((num(d_89654) * (1.3 + (num(e_89656) * 0.5)))), Value(0.4)}), listed({Value((num(d_89654) * (1.3 + (num(e_89656) * 0.5)))), Value((2.94 - (num(e_89656) * 0.06)))})});
}
// function 113726
Value w14890(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90224 = num(c.fn->held_()[0]); const double h4_90222 = num(c.fn->held_()[1]); const double r4_90221 = num(c.fn->held_()[2]); const double d_90213 = num(c.fn->held_()[3]);  Value __90229 = c[0]; Value e_90230 = c[1]; 
double a2_90231 = ({ double t216158 = (num(e_90230) / 9.0); (t216158 * G.TAU45_3487); });
return listed({listed({Value(f14888(cx_90224, d_90213)), Value((h4_90222 + 0.3))}), listed({Value(f14888((cx_90224 + (std::cos(a2_90231) * r4_90221)), d_90213)), Value((h4_90222 + ((std::sin(a2_90231) * r4_90221) * 0.4)))})});
}
// keys2 114296
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value X_90508 = c[0]; Value z_90509 = c[1]; Value base11_90510 = c[2]; Value k_90511 = c[3]; Value sd_90512 = c[4]; Value w_90513 = c[5]; Value land2_90514 = c[6]; 
Value d_90515 = ({ const Value t216909 = land2_90514; ({ const Value t216910[] = {X_90508, z_90509}; invoke(t216909, NM(599), SITE(136344), t216910, uint32_t(2)); }); }); Value n3_90516 = ({ const Value t216911[] = {sd_90512, k_90511, X_90508, Value(((num(z_90509) * 0.42) + 230.0)), Value(((num(z_90509) * 0.15) + 70.0)), Value(((num(z_90509) * 0.05) + 22.0))}; call(G.N33_3576, undefined, t216911, uint32_t(6)); });
(void)({ const Value t216912 = land2_90514; ({ const Value t216913[] = {X_90508, Value(1000000000.0), Value(0.0)}; invoke(t216912, NM(622), SITE(136345), t216913, uint32_t(3)); }); });
Value end2_90517 = ({ const Value t216914[] = {land2_90514, X_90508, Value((50.0 + (60.0 * num(({ const Value t216915[] = {({ const Value t216916[] = {sd_90512, Value(1620.0), Value((num(X_90508) / 620.0))}; call(G.noise_269, undefined, t216916, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t216915, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3509, undefined, t216914, uint32_t(4)); });
if (less(z_90509, end2_90517, 0)) {
{
Value h4_90518 = ({ Value t216919 = ({ const Value t216917[] = {Value((num(base11_90510) - 0.5)), Value(Jmax(1.1, (num(base11_90510) - 3.4))), ({ const Value t216918[] = {z_90509, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t216918, uint32_t(3)); })}; call(G.mix3_265, undefined, t216917, uint32_t(3)); }); add(t216919, Value((0.15 * num(n3_90516)))); });
return (less(d_90515, Value(0.0), 1) ? Value(Jmin(num(h4_90518), (num(base11_90510) - num(d_90515)))) : h4_90518);
}
}
return Value(((less(z_90509, Value(200.0), 1) && less(({ const Value t216920[] = {sd_90512, k_90511, X_90508, z_90509, Value(0.34)}; call(G.key_3577, undefined, t216920, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// function 115518
Value w15032(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90660 = num(c.fn->held_()[0]); const Value sum5_90661 = c.fn->held_()[1]; const Value halls_90662 = c.fn->held_()[2]; const Value c2_90649 = c.fn->held_()[3]; Box* x_90663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90652 = c.fn->held_()[5];  Value kind3_90671 = c[0]; Value i_90672 = c[1]; 
double len3_90673 = ((free4_90660 * num(get(element(G.HALL_3613, kind3_90671), NM(87), SITE(136513)))) / num(sum5_90661)); Value H7_90674 = element(G.HALL_3613, kind3_90671);
(void)({ const Value t217090 = halls_90662; ({ const Value t217091[] = {made(SHAPE(2141), {({ Value t217092 = get(c2_90649, NM(486), SITE(136514)); add(t217092, x_90663->v); }), add(({ Value t217093 = get(c2_90649, NM(486), SITE(136515)); add(t217093, x_90663->v); }), Value(len3_90673)), kind3_90671, Value(({ Value t217096 = get(H7_90674, NM(227), SITE(136516)); (num(t217096) * num(({ const Value t217094[] = {Value(0.88), Value(1.14), ({ const Value t217095[] = {seed2_90652, Value(7001.0), get(c2_90649, NM(80), SITE(136517)), i_90672}; call(G.hash_268, undefined, t217095, uint32_t(4)); })}; call(G.mix3_265, undefined, t217094, uint32_t(3)); }))); })), get(H7_90674, NM(64), SITE(136518)), Value(std::floor((1000000.0 * num(({ const Value t217097[] = {seed2_90652, Value(7002.0), get(c2_90649, NM(80), SITE(136519)), i_90672}; call(G.hash_268, undefined, t217097, uint32_t(4)); })))))})}; invoke(t217090, NM(2), SITE(136520), t217091, uint32_t(1)); }); });
(void)(x_90663->v = ({ Value t217098 = x_90663->v; add(t217098, Value((len3_90673 + G.WALL4_3612))); }));
return undefined;
}
// r4 115929
Value f15088(double q3_90943, Value sd_90935, Box* i_90938) { Globals& G = *now_; 
return ({ const Value t217562[] = {sd_90935, Value((6.0 + q3_90943)), i_90938->v}; call(G.hash_268, undefined, t217562, uint32_t(3)); });
}
// stall 116390
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91261 = c[0]; Value w_91262 = c[1]; Value h4_91263 = c[2]; Value sd_91264 = c[3]; 
Value A3_91265 = ({ Value t218222 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t218222, Jmod(num(sd_91264), 5.0)); });
for (Walk t218223(listed({Value((-1.55)), Value(1.5)})); t218223.next();) { Value x_91266 = t218223.now();
(void)({ const Value t218224 = B14_91261; ({ const Value t218225[] = {x_91266, Value(0.0), Value(0.07), Value(2.6), G.POST2_3676}; invoke(t218224, NM(476), SITE(137053), t218225, uint32_t(5)); }); });
}
(void)({ const Value t218226 = B14_91261; ({ const Value t218227[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t218226, NM(476), SITE(137054), t218227, uint32_t(5)); }); });
{ double r4_91267 = 0.0;
for (; (r4_91267 < 2.0); (r4_91267 = (r4_91267 + 1.0))) {
{ double i_91268 = 0.0;
for (; (i_91268 < 12.0); (i_91268 = (i_91268 + 1.0))) {
(void)({ const Value t218230 = B14_91261; ({ const Value t218231[] = {Value(({ double t218232 = ((-1.5) + (i_91268 * 0.27)); (t218232 + (r4_91267 * 0.1)); })), Value((1.13 + (r4_91267 * 0.15))), Value(0.13), ({ const Value t218233[] = {B14_91261, ((Jmod(num(sd_91264), 5.0) == 3.0) ? ({ Value t218234 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t218234, double(i32(i_91268) & i32(3.0))); }) : ({ Value t218236 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t218236, double(i32(num(add(Value(({ double t218235 = std::floor((i_91268 / 3.0)); (t218235 + r4_91267); })), sd_91264))) & i32(3.0))); })), Value(0.8)}; call(G.dim4_3662, undefined, t218233, uint32_t(3)); })}; invoke(t218230, NM(349), SITE(137055), t218231, uint32_t(4)); }); });
} }
} }
{ double e_91269 = 0.0;
for (; (e_91269 < 8.0); (e_91269 = (e_91269 + 1.0))) {
(void)({ const Value t218238 = B14_91261; ({ const Value t218239[] = {listed({listed({Value(((-1.6) + (e_91269 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91269 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91269 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91269 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91269) & i32(1.0))) ? A3_91265 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t218238, NM(562), SITE(137056), t218239, uint32_t(3)); }); });
} }
if (truthy(get(B14_91261, NM(126), SITE(137057)))) {
{
(void)({ const Value t218240 = B14_91261; ({ const Value t218241[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3636}; invoke(t218240, NM(349), SITE(137058), t218241, uint32_t(4)); }); });
(void)({ const Value t218242 = B14_91261; ({ const Value t218243[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3636, Value(0.6)}; invoke(t218242, NM(524), SITE(137059), t218243, uint32_t(5)); }); });
}
}
return undefined;
}
// top 116984
Value w15216(const Call& c) { (void)c;   const Value h4_91541 = c.fn->held_()[0];  Value z_91548 = c[0]; 
return Value(({ Value t218920 = get(h4_91541, NM(227), SITE(137505)); (num(t218920) * (1.0 - (0.28 * Jpow((num(z_91548) / num(get(h4_91541, NM(64), SITE(137506)))), 2.0)))); }));
}
// lit5 119103
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91713 = c[0]; Value q2_91714 = c[1]; Value t219192 = c[2]; if (t219192.undef()) t219192 = Value(0.8); Value k_91715 = t219192; Value t219193 = c[3]; if (t219193.undef()) t219193 = null; Value tint4_91716 = t219193; Value t219194 = c[4]; if (t219194.undef()) t219194 = Value(1.0); Value a2_91717 = t219194; 
return ({ const Value t219195 = K2_91713; ({ const Value t219196[] = {({ const Value t219197 = K2_91713; ({ const Value t219198[] = {G.BLACK18_3764, (truthy(tint4_91716) ? ({ const Value t219199 = q2_91714; ({ const Value t219200[] = {Value(function(w15285, "", 2, {tint4_91716}, 2))}; invoke(t219199, NM(16), SITE(137723), t219200, uint32_t(1)); }); }) : q2_91714), k_91715}; invoke(t219197, NM(556), SITE(137724), t219198, uint32_t(3)); }); }), a2_91717}; invoke(t219195, NM(555), SITE(137725), t219196, uint32_t(2)); }); });
}
// paint 119772
Value w15329(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91895 = c.fn->held_()[0];  Value B14_91897 = c[0]; 
return ({ const Value t219625[] = {B14_91897, Value(function(w15330, "", 1, {w_91895}, 2))}; call(G.onto3_3790, undefined, t219625, uint32_t(2)); });
}
// matOf 121038
Value w15414(const Call& c) { (void)c;     Value K2_92404 = c[0]; Value T6_92405 = c[1]; 
Value f3_92406 = Value(function(w15415, "f3", 1, {T6_92405}, 2));
(void)({ const Value t221101 = Value(function(w15416, "", 1, {K2_92404}, 2)); set(f3_92406, NM(1754), t221101, SITE(138796)); t221101; });
return f3_92406;
}
// function 121159
Value w15429(const Call& c) { (void)c;     const Value t221341 = listOf(c[0]); Value x_92479 = element(t221341, 0.0); Value y_92480 = element(t221341, 1.0); 
return listed({listed({listed({Value((num(x_92479) - 4.0)), Value(0.0)}), listed({x_92479, y_92480})}), listed({listed({add(x_92479, Value(4.0)), Value(0.0)}), listed({x_92479, y_92480})})});
}
// newyear 121998
Value w15507(const Call& c) { (void)c;     Value d_92882 = c[0]; 
return Value((less(d_92882, Value(361.0), 1) || less(d_92882, Value(8.0), 0)));
}
// sasa 122310
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93189 = c[0]; 
Value m3_93190 = Value(array());
{ double i_93191 = 0.0;
for (; (i_93191 < 11.0); (i_93191 = (i_93191 + 1.0))) {
{
double u_93192 = (((i_93191 / 10.0) * 2.0) - 1.0); Value H7_93193 = ({ Value t222793 = ({ Value t222791 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t222791, Jmod(i_93191, 3.0)); }); add(t222793, Value((0.18 * num(({ const Value t222792[] = {s2_93189, Value(i_93191)}; call(G.hash_268, undefined, t222792, uint32_t(2)); }))))); }); double x_93194 = ((u_93192 * 0.62) + (0.05 * (num(({ const Value t222794[] = {s2_93189, Value(i_93191), Value(1.0)}; call(G.hash_268, undefined, t222794, uint32_t(3)); })) - 0.5)));
(void)({ const Value t222795 = m3_93190; ({ const Value t222796[] = {({ const Value t222797[] = {Value((u_93192 * 0.5)), Value(0.0), Value(x_93194), H7_93193, Value(0.009), Value(0.007)}; call(G.stick3_3196, undefined, t222797, uint32_t(6)); })}; invoke(t222795, NM(2), SITE(139720), t222796, uint32_t(1)); }); });
{ double e_93195 = 0.0;
for (; (e_93195 < 4.0); (e_93195 = (e_93195 + 1.0))) {
{
double a2_93196 = ((-0.5) + (((M_PI + 1.0) * ({ double t222800 = e_93195; (t222800 + (0.7 * (num(({ const Value t222799[] = {s2_93189, Value(i_93191), Value((5.0 + e_93195))}; call(G.hash_268, undefined, t222799, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_93197 = (0.24 + (0.16 * num(({ const Value t222801[] = {s2_93189, Value(i_93191), Value((12.0 + e_93195))}; call(G.hash_268, undefined, t222801, uint32_t(3)); })))); double C7_93198 = std::cos(a2_93196); double S44_93199 = (std::sin(a2_93196) * 0.8); double w_93200 = 0.052; double X_93201 = (x_93194 + (C7_93198 * L5_93197)); double Y_93202 = (num(add(H7_93193, Value((S44_93199 * L5_93197)))) - (0.05 * std::fabs(C7_93198)));
(void)({ const Value t222802 = m3_93190; ({ const Value t222803[] = {listed({listed({Value(x_93194), H7_93193}), listed({Value(((x_93194 + ((C7_93198 * L5_93197) * 0.45)) - (S44_93199 * w_93200))), add(add(H7_93193, Value(((S44_93199 * L5_93197) * 0.5))), Value((C7_93198 * w_93200)))}), listed({Value(X_93201), Value(Jmax(0.01, Y_93202))}), listed({Value(((x_93194 + ((C7_93198 * L5_93197) * 0.45)) + (S44_93199 * w_93200))), Value((num(add(H7_93193, Value(((S44_93199 * L5_93197) * 0.5)))) - (C7_93198 * w_93200)))})})}; invoke(t222802, NM(2), SITE(139721), t222803, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222804[] = {m3_93190}; call(G.many3_3195, undefined, t222804, uint32_t(1)); });
}
// function 122894
Value w15585(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93338 = c.fn->held_()[0];  Value K3_93346 = c[0]; 
return ({ const Value t223083[] = {K3_93346, ({ const Value t223084 = P15_93338; ({ const Value t223085[] = {Value(0.0)}; invoke(t223084, NM(477), SITE(139847), t223085, uint32_t(1)); }); }), ({ const Value t223086 = P15_93338; ({ const Value t223087[] = {Value(0.0)}; invoke(t223086, NM(560), SITE(139848), t223087, uint32_t(1)); }); }), get(P15_93338, NM(302), SITE(139849)), get(P15_93338, NM(190), SITE(139850))}; call(G.pen6_3907, undefined, t223083, uint32_t(5)); });
}
// function 123576
Value w15618(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93504 = c.fn->held_()[0]; const Value P15_93505 = c.fn->held_()[1]; const Value G23_93508 = c.fn->held_()[2]; const double n3_93511 = num(c.fn->held_()[3]); const Value X_93509 = c.fn->held_()[4];   
return ({ const Value t223300[] = {K2_93504, P15_93505, Value(0.0), Value((num(G23_93508) * 0.5)), Value(n3_93511), X_93509}; call(G.townhouse2_4001, undefined, t223300, uint32_t(6)); });
}
// waterwheel 125700
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94187 = c[0]; Value i_94188 = c[1]; Value T6_94189 = c[2]; 
Value P15_94190 = ({ const Value t225074[] = {K2_94187, T6_94189}; call(G.at10_4024, undefined, t225074, uint32_t(2)); }); Value f3_94191 = ({ const Value t225075[] = {K2_94187}; call(G.near6_3183, undefined, t225075, uint32_t(1)); }); const Value t225076 = K2_94187; needObject(t225076); Value c2_94192 = get(t225076, NM(186), SITE(140864)); Value a2_94193 = ({ const Value t225077 = K2_94187; ({ const Value t225078[] = {add(TX(13071), ({ const Value t225079[] = {get(i_94188, NM(492), SITE(140865)), Value(9.0)}; call(G.mod2_3970, undefined, t225079, uint32_t(2)); })), Value(0.5)}; invoke(t225077, NM(639), SITE(140866), t225078, uint32_t(2)); }); }); double R6_94194 = 2.6;
(void)({ const Value t225080 = P15_94190; ({ const Value t225081[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t225082[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_94191, undefined, t225082, uint32_t(1)); })}; invoke(t225080, NM(476), SITE(140867), t225081, uint32_t(5)); }); });
(void)({ const Value t225083 = P15_94190; ({ const Value t225084[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t225085[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_94191, undefined, t225085, uint32_t(1)); })}; invoke(t225083, NM(476), SITE(140868), t225084, uint32_t(5)); }); });
(void)({ const Value t225086[] = {K2_94187, P15_94190, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t225087[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_94191, undefined, t225087, uint32_t(1)); }), get(i_94188, NM(492), SITE(140869))}; call(G.lattice2_4017, undefined, t225086, uint32_t(8)); });
(void)({ const Value t225088[] = {K2_94187, P15_94190, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t225089[] = {G.THATCH4_4039}; call(f3_94191, undefined, t225089, uint32_t(1)); }), made(SHAPE(2215), {Value(0.9), Value(1.0)})}; call(G.roof4_3925, undefined, t225088, uint32_t(8)); });
(void)({ const Value t225090 = P15_94190; ({ const Value t225091[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t225092[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_94191, undefined, t225092, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_94190, NM(302), SITE(140870))))))}; invoke(t225090, NM(210), SITE(140871), t225091, uint32_t(3)); }); });
(void)({ const Value t225094 = ({ const Value t225093[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94191, undefined, t225093, uint32_t(1)); }); set(c2_94192, NM(289), t225094, SITE(140872)); t225094; });
(void)({ const double t225095 = Jmax(1.4, (0.26 * num(get(P15_94190, NM(302), SITE(140873))))); set(c2_94192, NM(290), Value(t225095), SITE(140874)); t225095; });
(void)({ const Value t225096 = c2_94192; invoke(t225096, NM(119), SITE(140875), nullptr, uint32_t(0)); });
(void)({ const Value t225097 = c2_94192; ({ const Value t225098[] = {({ const Value t225099 = P15_94190; ({ const Value t225100[] = {Value(2.8)}; invoke(t225099, NM(477), SITE(140876), t225100, uint32_t(1)); }); }), ({ const Value t225101 = P15_94190; ({ const Value t225102[] = {Value(2.5)}; invoke(t225101, NM(560), SITE(140877), t225102, uint32_t(1)); }); }), Value((R6_94194 * num(get(P15_94190, NM(302), SITE(140878))))), Value(0.0), Value(G.TAU54_3895)}; invoke(t225097, NM(275), SITE(140879), t225098, uint32_t(5)); }); });
(void)({ const Value t225103 = c2_94192; ({ const Value t225104[] = {({ const Value t225105 = P15_94190; ({ const Value t225106[] = {Value((2.8 + (R6_94194 * 0.8)))}; invoke(t225105, NM(477), SITE(140880), t225106, uint32_t(1)); }); }), ({ const Value t225107 = P15_94190; ({ const Value t225108[] = {Value(2.5)}; invoke(t225107, NM(560), SITE(140881), t225108, uint32_t(1)); }); })}; invoke(t225103, NM(326), SITE(140882), t225104, uint32_t(2)); }); });
(void)({ const Value t225109 = c2_94192; ({ const Value t225110[] = {({ const Value t225111 = P15_94190; ({ const Value t225112[] = {Value(2.8)}; invoke(t225111, NM(477), SITE(140883), t225112, uint32_t(1)); }); }), ({ const Value t225113 = P15_94190; ({ const Value t225114[] = {Value(2.5)}; invoke(t225113, NM(560), SITE(140884), t225114, uint32_t(1)); }); }), Value(((R6_94194 * 0.8) * num(get(P15_94190, NM(302), SITE(140885))))), Value(0.0), Value(G.TAU54_3895)}; invoke(t225109, NM(275), SITE(140886), t225110, uint32_t(5)); }); });
(void)({ const Value t225115 = c2_94192; invoke(t225115, NM(291), SITE(140887), nullptr, uint32_t(0)); });
(void)({ const Value t225116 = P15_94190; ({ const Value t225117[] = {({ const Value t225118 = global(NM(122), SITE(140888)); ({ const Value t225119[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15715, "", 2, {a2_94193, Value(R6_94194)}, 2))}; invoke(t225118, NM(123), SITE(140889), t225119, uint32_t(2)); }); }), ({ const Value t225120[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94191, undefined, t225120, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_94190, NM(302), SITE(140890))))))}; invoke(t225116, NM(210), SITE(140891), t225117, uint32_t(3)); }); });
{
Value wet7_94197 = ({ const Value t225121 = K2_94187; ({ const Value t225122[] = {({ const Value t225123 = get(K2_94187, NM(207), SITE(140892)); ({ const Value t225124[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t225123, NM(193), SITE(140893), t225124, uint32_t(1)); }); }), Value(0.62)}; invoke(t225121, NM(555), SITE(140894), t225122, uint32_t(2)); }); }); Value l_94198 = Value(array());
{ double e_94199 = 0.0;
for (; (e_94199 < 14.0); (e_94199 = (e_94199 + 1.0))) {
{
Value u_94200 = ({ Value t225126 = get(K2_94187, NM(502), SITE(140895)); double t225127 = e_94199; f417(t225126, 0.5, t225127, Value(14.0), get(i_94188, NM(492), SITE(140896))); }); double g_94201 = ((-1.25) + (2.5 * num(u_94200))); double r4_94202 = (R6_94194 * (1.06 + (0.1 * num(({ const Value t225128[] = {Value(e_94199), Value(3.0)}; call(G.hash_268, undefined, t225128, uint32_t(2)); }))))); double x_94203 = (2.8 + (std::cos(g_94201) * r4_94202)); double y_94204 = Jmax(0.2, (2.5 - (std::sin(g_94201) * r4_94202)));
(void)({ const Value t225129 = l_94198; ({ const Value t225130[] = {listed({listed({Value(x_94203), Value(y_94204)}), listed({Value((x_94203 + 0.02)), Value(Jmax(0.1, (y_94204 - 0.34)))})})}; invoke(t225129, NM(2), SITE(140897), t225130, uint32_t(1)); }); });
}
} }
(void)({ const Value t225131 = P15_94190; ({ const Value t225132[] = {l_94198, wet7_94197, Value(Jmax(1.0, (0.07 * num(get(P15_94190, NM(302), SITE(140898))))))}; invoke(t225131, NM(210), SITE(140899), t225132, uint32_t(3)); }); });
(void)({ const Value t225133 = P15_94190; ({ const Value t225134[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_94197}; invoke(t225133, NM(747), SITE(140900), t225134, uint32_t(3)); }); });
(void)({ const Value t225135 = P15_94190; ({ const Value t225136[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t225137[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94191, undefined, t225137, uint32_t(1)); }), Value(1.3)}; invoke(t225135, NM(210), SITE(140901), t225136, uint32_t(3)); }); });
}
(void)({ const Value t225138 = P15_94190; ({ const Value t225139[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t225140 = K2_94187; ({ const Value t225141[] = {({ const Value t225142 = K2_94187; ({ const Value t225143[] = {get(get(K2_94187, NM(207), SITE(140902)), NM(579), SITE(140903)), ({ const Value t225144 = get(K2_94187, NM(207), SITE(140904)); ({ const Value t225145[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t225144, NM(193), SITE(140905), t225145, uint32_t(1)); }); }), Value(0.4)}; invoke(t225142, NM(556), SITE(140906), t225143, uint32_t(3)); }); }), Value(0.9)}; invoke(t225140, NM(555), SITE(140907), t225141, uint32_t(2)); }); }), Value(false)}; invoke(t225138, NM(562), SITE(140908), t225139, uint32_t(3)); }); });
(void)({ const Value t225146[] = {K2_94187, P15_94190, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_94188, NM(492), SITE(140909)), Value(9.0)}; call(G.rim3_4047, undefined, t225146, uint32_t(7)); });
(void)({ const Value t225147[] = {K2_94187, P15_94190, Value(11.4), Value(6.0), TX(2477), ({ const Value t225148[] = {get(i_94188, NM(492), SITE(140910)), Value(6.0)}; call(G.mod2_3970, undefined, t225148, uint32_t(2)); })}; call(G.grow2_3957, undefined, t225147, uint32_t(6)); });
return undefined;
}
// function 127162
Value w15862(const Call& c) { (void)c;   const Value K2_95151 = c.fn->held_()[0]; const Value q2_95152 = c.fn->held_()[1];  Value X_95154 = c[0]; Value d_95155 = c[1]; Value u_95156 = c[2]; 
(void)({ const Value t227854 = K2_95151; ({ const Value t227855[] = {TX(13807), X_95154, get(q2_95152, NM(493), SITE(142413)), made(SHAPE(1916), {d_95155, Value((num(u_95156) * 5.0)), TX(1084)})}; invoke(t227854, NM(1156), SITE(142414), t227855, uint32_t(4)); }); });
{ double j_95157 = 0.0;
for (; (j_95157 < 4.0); (j_95157 = (j_95157 + 1.0))) {
(void)({ const Value t227857 = K2_95151; ({ const Value t227858[] = {TX(13807), Value((num(X_95154) - (num(d_95155) * (1.5 + (j_95157 * 0.7))))), get(q2_95152, NM(493), SITE(142415)), made(SHAPE(1995), {d_95155, Value(({ double t227859 = (num(u_95156) * 11.0); (t227859 + j_95157); })), TX(489), Value(0.36)})}; invoke(t227857, NM(1156), SITE(142416), t227858, uint32_t(4)); }); });
} }
return undefined;
}
// resting 127738
Value w15910(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4093;
}
// lead 128550
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95577 = c[0]; 
if (({ Value t228702 = get(get(self, NM(4), SITE(142848)), NM(707), SITE(142849)); !equal(t228702, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(142850)), NM(707), SITE(142851)), Value(0.0), Value(0.0), Value(0.0)});
}
if (truthy(get(self, NM(1751), SITE(142852)))) {
return ({ const Value t228703 = self; ({ const Value t228704[] = {listed({({ const Value t228705 = self; ({ const Value t228706[] = {Value((num(s2_95577) - 3000.0))}; invoke(t228705, NM(3386), SITE(142853), t228706, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((num(s2_95577) - 3000.0)), s2_95577}; invoke(t228703, NM(496), SITE(142854), t228704, uint32_t(3)); }); });
}
double h4_95578 = ({ double t228707 = std::floor((num(s2_95577) / G.HOME3_4145)); (t228707 * G.HOME3_4145); }); Value F6_95579 = get(self, NM(586), SITE(142855));
double i_95580 = std::floor(({ double t228708 = (num(s2_95577) - h4_95578); (t228708 / G.LEAD4_4144); })); Value q2_95581 = undefined;
while (((i_95580 > 0.0) && !truthy(({ const Value t228709 = F6_95579; ({ const Value t228710[] = {Value((h4_95578 + ({ double t228711 = i_95580; (t228711 * G.LEAD4_4144); })))}; invoke(t228709, NM(84), SITE(142856), t228710, uint32_t(1)); }); })))) {
(i_95580 = (i_95580 - 1.0));
}
(void)(q2_95581 = ({ const Value t228712 = F6_95579; ({ const Value t228713[] = {Value((h4_95578 + ({ double t228714 = i_95580; (t228714 * G.LEAD4_4144); })))}; invoke(t228712, NM(75), SITE(142857), t228713, uint32_t(1)); }); }));
if (!truthy(q2_95581)) {
{
(void)(q2_95581 = ({ const Value t228715 = self; ({ const Value t228716[] = {listed({({ const Value t228717 = self; ({ const Value t228718[] = {Value((h4_95578 - 48000.0))}; invoke(t228717, NM(3386), SITE(142858), t228718, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_95578 - 48000.0)), Value(h4_95578)}; invoke(t228715, NM(496), SITE(142859), t228716, uint32_t(3)); }); }));
(void)({ Value t228721 = q2_95581; ({ const double t228720 = ({ const double t228719 = 0.0; put(q2_95581, Value(3.0), Value(t228719)); t228719; }); put(t228721, Value(2.0), Value(t228720)); t228720; }); });
(void)({ const Value t228722 = F6_95579; ({ const Value t228723[] = {Value(h4_95578), q2_95581}; invoke(t228722, NM(76), SITE(142860), t228723, uint32_t(2)); }); });
}
}
{ double e2_95583 = (h4_95578 + ({ double t228726 = i_95580; (t228726 * G.LEAD4_4144); }));
for (; less(Value(({ double t228727 = e2_95583; (t228727 + G.LEAD4_4144); })), s2_95577, 2); (void)(e2_95583 = ({ double t228724 = e2_95583; (t228724 + G.LEAD4_4144); }))) {
(void)({ const Value t228728 = F6_95579; ({ const Value t228729[] = {Value(({ double t228730 = e2_95583; (t228730 + G.LEAD4_4144); })), (q2_95581 = ({ const Value t228731 = self; ({ const Value t228732[] = {q2_95581, Value(e2_95583), Value(({ double t228733 = e2_95583; (t228733 + G.LEAD4_4144); }))}; invoke(t228731, NM(496), SITE(142861), t228732, uint32_t(3)); }); }))}; invoke(t228728, NM(76), SITE(142862), t228729, uint32_t(2)); }); });
} }
double e_95582 = (h4_95578 + ({ double t228735 = std::floor(({ double t228734 = (num(s2_95577) - h4_95578); (t228734 / G.LEAD4_4144); })); (t228735 * G.LEAD4_4144); }));
return ({ const Value t228736 = self; ({ const Value t228737[] = {q2_95581, Value(e_95582), s2_95577}; invoke(t228736, NM(496), SITE(142863), t228737, uint32_t(3)); }); });
}
// spotOf 128663
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95630 = c[0]; 
double u_95631 = ({ double t228908 = (num(s2_95630) - num(get(self, NM(486), SITE(142967)))); (t228908 / G.STEP9_4142); });
double n3_95632 = std::floor(u_95631);
if (less(Value((n3_95632 + 2.0)), get(self, NM(126), SITE(142968)), 1)) {
(void)({ const Value t228909 = self; ({ const Value t228910[] = {Value((n3_95632 + 400.0))}; invoke(t228909, NM(1548), SITE(142969), t228910, uint32_t(1)); }); });
}
if (less(Value(n3_95632), get(self, NM(302), SITE(142970)), 2)) {
(void)({ const Value t228911 = self; ({ const Value t228912[] = {Value((n3_95632 - 400.0))}; invoke(t228911, NM(158), SITE(142971), t228912, uint32_t(1)); }); });
}
(void)({ Value t228914 = G.R02_4158; ({ const Value t228913 = add(Value(n3_95632), get(self, NM(171), SITE(142972))); set(t228914, NM(495), t228913, SITE(142973)); t228913; }); });
(void)({ Value t228916 = G.R02_4158; ({ const double t228915 = ((u_95631 - n3_95632) * G.STEP9_4142); set(t228916, NM(125), Value(t228915), SITE(142974)); t228915; }); });
return G.R02_4158;
}
// dim6 129768
Value w16069(const Call& c) { (void)c;     Value c2_96025 = c[0]; Value k_96026 = c[1]; 
return listed({Value((num(element(c2_96025, 0.0)) * num(k_96026))), Value((num(element(c2_96025, 1.0)) * num(k_96026))), Value((num(element(c2_96025, 2.0)) * num(k_96026)))});
}
// young 130328
Value w16094(const Call& c) { (void)c;     Value name_96112 = c[0]; Value at19_96113 = c[1]; Value low9_96114 = c[2]; Value D11_96115 = c[3]; Value drop4_96116 = c[4]; 
return ((equal(name_96112, TX(13316)) && (less(at19_96113, Value(42.0), 0) || (less(D11_96115, Value(48.0), 0) && less(drop4_96116, Value(30.0), 0)))) ? (less(at19_96113, Value(26.0), 0) ? low9_96114 : TX(13318)) : (((less(at19_96113, Value(26.0), 0) && !equal(name_96112, TX(2387))) && !equal(name_96112, TX(2564))) ? low9_96114 : name_96112));
}
// tone3 130978
double f16119(double n3_96253) { 
return (0.9 + (0.2 * Jmod((n3_96253 * 0.618), 1.0)));
}
// function 131631
Value w16182(const Call& c) { (void)c;   const Value top3_96654 = c.fn->held_()[0]; const double most2_96659 = num(c.fn->held_()[1]); const Value G23_96653 = c.fn->held_()[2];  Value q2_96673 = c[0]; Value i_96674 = c[1]; 
return Value(({ Value t230465 = element(top3_96654, i_96674); Jmin(num(t230465), Jmax(num(q2_96673), (f16181(i_96674, G23_96653) + most2_96659))); }));
}
// crop 133273
Value w16300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97446 = c[0]; Value d_97447 = c[1]; Value w_97448 = c[2]; Value deep4_97449 = c[3]; Value high4_97450 = c[4]; Value c2_97451 = c[5]; 
(void)({ const Value t231639 = self; ({ const Value t231640[] = {add(X_97446, Value((num(w_97448) / 2.0))), add(d_97447, Value((num(deep4_97449) / 2.0)))}; invoke(t231639, NM(81), SITE(144665), t231640, uint32_t(2)); }); });
(void)({ const Value t231641 = self; ({ const Value t231642[] = {X_97446, add(X_97446, w_97448), d_97447, add(d_97447, deep4_97449), Value((-0.6)), high4_97450, ({ const Value t231643[] = {c2_97451, Value(0.9)}; call(G.dim10_4379, undefined, t231643, uint32_t(2)); })}; invoke(t231641, NM(476), SITE(144666), t231642, uint32_t(7)); }); });
(void)({ const Value t231644 = self; ({ const Value t231645[] = {X_97446, add(X_97446, w_97448), d_97447, add(d_97447, deep4_97449), add(high4_97450, Value(0.01)), add(high4_97450, Value(0.01)), c2_97451}; invoke(t231644, NM(700), SITE(144667), t231645, uint32_t(7)); }); });
if (less(high4_97450, Value(1.5), 1)) {
{ double i_97452 = 0.0;
for (; ({ double t231647 = i_97452; (t231647 < (num(w_97448) / 1.3)); }); (i_97452 = (i_97452 + 1.0))) {
(void)({ const Value t231648 = self; ({ const Value t231649[] = {listed({listed({add(X_97446, Value((i_97452 * 1.3))), Value((num(high4_97450) - 0.3)), Value((num(d_97447) - 0.05))}), listed({add(add(X_97446, Value((i_97452 * 1.3))), Value(0.5)), Value((num(high4_97450) - 0.3)), Value((num(d_97447) - 0.05))}), listed({add(add(X_97446, Value((i_97452 * 1.3))), Value(0.7)), add(high4_97450, Value(0.5)), Value((num(d_97447) - 0.05))}), listed({add(add(X_97446, Value((i_97452 * 1.3))), Value(0.2)), add(high4_97450, Value(0.3)), Value((num(d_97447) - 0.05))})}), ({ const Value t231650[] = {c2_97451, Value((truthy(double(i32(i_97452) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4379, undefined, t231650, uint32_t(2)); })}; invoke(t231648, NM(169), SITE(144668), t231649, uint32_t(2)); }); });
} }
}
return undefined;
}
// drums 133625
Value w16338(const Call& c) { (void)c;   const Value lime_97664 = c.fn->held_()[0]; const Value K2_97660 = c.fn->held_()[1]; const Value g_97663 = c.fn->held_()[2]; const Value a2_97661 = c.fn->held_()[3]; const Value b_97662 = c.fn->held_()[4]; const Value S44_97666 = c.fn->held_()[5];  Value A3_97721 = c[0]; Value B14_97722 = c[1]; 
return f16329(A3_97721, B14_97722, 1.7, Value(function(w16339, "", 3, {lime_97664, K2_97660, B14_97722, g_97663}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// up 133731
Value w16356(const Call& c) { (void)c;      
return TX(13856);
}
// up 133785
Value w16360(const Call& c) { (void)c;     Value X_97847 = c[0]; 
return (less(X_97847, Value(170.0), 0) ? TX(13859) : TX(2598));
}
// narrow 136053
Value w16494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98486 = c[0]; 
if (truthy(({ const Value t234328 = ({ const Value t234327[] = {get(self, NM(4), SITE(146149)), Value((num(s2_98486) - 2.0)), add(s2_98486, Value(2.0))}; call(G.locksNear_3602, undefined, t234327, uint32_t(3)); }); ({ const Value t234329[] = {Value(function(w16495, "", 1, {s2_98486}, 2))}; invoke(t234328, NM(73), SITE(146150), t234329, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98487 = get(({ const Value t234330 = get(self, NM(4), SITE(146151)); ({ const Value t234331[] = {s2_98486}; invoke(t234330, NM(480), SITE(146152), t234331, uint32_t(1)); }); }), NM(176), SITE(146153));
return ({ const bool t234338 = (((!!truthy(t_98487) && less(s2_98486, get(t_98487, NM(103), SITE(146154)), 1)) && less(s2_98486, get(t_98487, NM(101), SITE(146155)), 0)) && !truthy(({ const Value t234332 = get(t_98487, NM(102), SITE(146156)); ({ const Value t234333[] = {Value(function(w16496, "", 1, {s2_98486}, 2))}; invoke(t234332, NM(73), SITE(146157), t234333, uint32_t(1)); }); }))); t234338 ? Value(t234338) : ({ const Value t234336 = ({ const Value t234334 = get(self, NM(4), SITE(146158)); ({ const Value t234335[] = {Value((num(s2_98486) - 1.0)), add(s2_98486, Value(1.0)), TX(61)}; invoke(t234334, NM(100), SITE(146159), t234335, uint32_t(3)); }); }); ({ const Value t234337[] = {Value(function(w16497, "", 1, {s2_98486}, 2))}; invoke(t234336, NM(73), SITE(146160), t234337, uint32_t(1)); }); }); });
}
// roof 136105
Value w16504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98528 = c[0]; Value f3_98529 = c[1]; Value lat2_98530 = c[2]; 
Value w_98531 = get(self, NM(4), SITE(146220)); Value s2_98532 = get(f3_98529, NM(103), SITE(146221)); double d_98533 = ({ double t234391 = (num(s2_98532) - num(get(h4_98528, NM(60), SITE(146222)))); Jmin(t234391, (num(get(h4_98528, NM(129), SITE(146223))) - num(s2_98532))); }); Value L5_98534 = Value(function(w16505, "L5", 1, {w_98531, h4_98528, s2_98532, f3_98529, self}, 2)); double a2_98535 = std::fabs(num(lat2_98530));
Value R6_98536 = ((a2_98535 > 60.0) ? ({ const Value t234392[] = {lat2_98530}; call(L5_98534, undefined, t234392, uint32_t(1)); }) : ({ const Value t234393[] = {({ const Value t234395 = ({ const Value t234394[] = {w_98531, h4_98528, Value((-1.0))}; call(G.place32_3735, undefined, t234394, uint32_t(3)); }); ({ const Value t234396[] = {s2_98532, Value(30.0)}; invoke(t234395, NM(565), SITE(146224), t234396, uint32_t(2)); }); }), ({ const Value t234397[] = {lat2_98530}; call(L5_98534, undefined, t234397, uint32_t(1)); }), ({ const Value t234398[] = {Value(a2_98535), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t234398, uint32_t(3)); })}; call(G.mix3_265, undefined, t234393, uint32_t(3)); }));
(void)(R6_98536 = Value(({ Value t234402 = R6_98536; Jmax(Jmax(num(t234402), ({ double t234401 = (11.5 * (1.0 - num(({ const Value t234399[] = {Value(a2_98535), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t234399, uint32_t(3)); })))); (t234401 + ((a2_98535 < 80.0) ? (1.6 * num(({ const Value t234400[] = {get(h4_98528, NM(492), SITE(146225)), Value(71.0), Value(((num(lat2_98530) / 9.0) + d_98533))}; call(G.noise_269, undefined, t234400, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98536;
}
// ARC 136207
Value w16526(const Call& c) { (void)c;     Value f3_98647 = c[0]; Value u_98648 = c[1]; Value t234545 = c[2]; if (t234545.undef()) t234545 = Value(0.0); Value d_98649 = t234545; 
double a2_98650 = (-8.3); Value b_98651 = add(get(f3_98647, NM(1072), SITE(146346)), Value(1.4)); double r4_98652 = ((num(b_98651) - a2_98650) / 2.0); double t_98653 = (M_PI * num(u_98648));
return listed({Value(({ double t234546 = (num(add(Value(a2_98650), b_98651)) / 2.0); (t234546 - ((r4_98652 - num(d_98649)) * std::cos(t_98653))); })), Value((3.2 + ((3.7 - num(d_98649)) * Jpow(Jmax(0.0, std::sin(t_98653)), 0.92))))});
}
// function 136437
Value w16585(const Call& c) { (void)c;   const Value r0_98945 = c.fn->held_()[0];  Value f3_98964 = c[0]; 
return add(f16576(f3_98964), Value(0.06));
}
// at19 136616
Value f16625(Value p_99223, Value o_99224, Value h4_99225, Value pt_99211) { 
return ({ const Value t235396[] = {p_99223, o_99224, Value((num(h4_99225) - num(get(p_99223, NM(542), SITE(146725)))))}; call(pt_99211, undefined, t235396, uint32_t(3)); });
}
Value w16625(const Call& c) { (void)c; const Value pt_99211 = c.fn->held_()[0]; return Value(f16625(c[0], c[1], c[2], pt_99211)); }
// drop 136912
Value w16714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(147114)))) {
(void)({ const Value t235873 = get(get(self, NM(1420), SITE(147115)), NM(522), SITE(147116)); ({ const Value t235874[] = {get(self, NM(174), SITE(147117))}; invoke(t235873, NM(1139), SITE(147118), t235874, uint32_t(1)); }); });
}
(void)({ const Value t235875 = null; set(self, NM(174), t235875, SITE(147119)); t235875; });
return undefined;
}
// mesh 137174
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99781 = c[0]; Value out10_99782 = c[1]; Value i_99783 = c[2]; 
Value V5_99784 = Value(array()); Value q2_99785 = get(self, NM(806), SITE(147464)); double a2_99786 = ({ Value t236195 = get(i_99783, NM(152), SITE(147465)); (num(t236195) * G.CHUNK_4474); }); double b_99787 = (a2_99786 + G.CHUNK_4474); Value D11_99788 = get(self, NM(1079), SITE(147466)); Value put7_99791 = Value(function(w16751, "put7", 5, {D11_99788, V5_99784, self}, 2)); double H7_99792 = 6.2;
for (Walk t236196(({ const Value t236198 = ({ Arr* t236197 = array(1); spread(t236197, get(self, NM(3454), SITE(147467))); Value{t236197}; }); invoke(t236198, NM(59), SITE(147468), nullptr, uint32_t(0)); })); t236196.next();) { Value e_99817 = t236196.now();
if (f16753(get(e_99817, NM(477), SITE(147469)), a2_99786, b_99787)) {
{
Value f3_99818 = f16749(Value(({ Value t236199 = get(e_99817, NM(477), SITE(147470)); (num(t236199) - (num(get(e_99817, NM(997), SITE(147471))) / 2.0)); })), sc_99781, out10_99782); Value g_99819 = f16749(({ Value t236200 = get(e_99817, NM(477), SITE(147472)); add(t236200, Value((num(get(e_99817, NM(997), SITE(147473))) / 2.0))); }), sc_99781, out10_99782);
for (Walk t236201(listed({listed({Value(function(w16754, "", 0, {}, 2)), f3_99818, g_99819, Value((-1.0)), Value(1.0)}), listed({Value(function(w16755, "", 1, {}, 2)), g_99819, f3_99818, Value((-1.0)), Value(1.0)})})); t236201.next();) { const Value t236202 = listOf(t236201.now()); Value o_99821 = element(t236202, 0.0); Value x_99822 = element(t236202, 1.0); Value y_99823 = element(t236202, 2.0); Value m0_99824 = element(t236202, 3.0); Value m1_99825 = element(t236202, 4.0);
(void)({ const Value t236203[] = {get(e_99817, NM(221), SITE(147474)), f16750(x_99822, ({ const Value t236204[] = {x_99822}; call(o_99821, undefined, t236204, uint32_t(1)); }), Value(0.0), out10_99782), f16750(y_99823, ({ const Value t236205[] = {y_99823}; call(o_99821, undefined, t236205, uint32_t(1)); }), Value(0.0), out10_99782), f16750(y_99823, ({ const Value t236206[] = {y_99823}; call(o_99821, undefined, t236206, uint32_t(1)); }), Value(H7_99792), out10_99782), f16750(x_99822, ({ const Value t236207[] = {x_99822}; call(o_99821, undefined, t236207, uint32_t(1)); }), Value(H7_99792), out10_99782), Value(0.92), m0_99824, m1_99825}; call(put7_99791, undefined, t236203, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99785, NM(83), SITE(147475)), TX(273))) {
{ double x_99826 = (std::floor((num(get(q2_99785, NM(129), SITE(147476))) / 12.0)) - 1.0);
for (; ({ double t236209 = (x_99826 * 12.0); less(Value(t236209), get(q2_99785, NM(60), SITE(147477)), 3); }); (x_99826 = (x_99826 - 1.0))) {
{
double s2_99827 = (x_99826 * 12.0);
if (!f16753(Value(s2_99827), a2_99786, b_99787)) {
continue;
}
Value f3_99828 = f16749(Value(s2_99827), sc_99781, out10_99782); Value g_99829 = f16749(Value((s2_99827 + 12.0)), sc_99781, out10_99782); Value key7_99830 = add(TX(13889), Value(Jmod((Jmod(x_99826, 6.0) + 6.0), 6.0))); Value d_99831 = ({ const Value t236210 = D11_99788; ({ const Value t236211[] = {key7_99830}; invoke(t236210, NM(75), SITE(147478), t236211, uint32_t(1)); }); });
if (({ Value t236215 = ({ Value t236213; t236213 = ({ const Value t236214 = d_99831; if (t236214.none()) goto L236212; get(t236214, NM(7), SITE(147479)); }); L236212: t236213; }); equal(t236215, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t236216(listed({Value((-8.62)), add(get(f3_99828, NM(1072), SITE(147480)), Value(1.62))})); t236216.next();) { Value o_99832 = t236216.now();
(void)({ const Value t236217[] = {key7_99830, f16750(f3_99828, o_99832, add(Value(H7_99792), element(get(d_99831, NM(476), SITE(147481)), 1.0)), out10_99782), f16750(g_99829, o_99832, add(Value(H7_99792), element(get(d_99831, NM(476), SITE(147482)), 1.0)), out10_99782), f16750(g_99829, o_99832, add(Value(H7_99792), element(get(d_99831, NM(476), SITE(147483)), 3.0)), out10_99782), f16750(f3_99828, o_99832, add(Value(H7_99792), element(get(d_99831, NM(476), SITE(147484)), 3.0)), out10_99782)}; call(put7_99791, undefined, t236217, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t236218 = get(q2_99785, NM(1715), SITE(147485)); ({ const Value t236219[] = {Value(function(w16756, "", 2, {put7_99791, q2_99785, sc_99781, out10_99782, Value(a2_99786), Value(b_99787)}, 2))}; invoke(t236218, NM(21), SITE(147486), t236219, uint32_t(1)); }); });
if (equal(get(q2_99785, NM(83), SITE(147487)), TX(1966))) {
{
Value s2_99843 = (less(get(q2_99785, NM(271), SITE(147490)), Value(0.0), 1) ? Value((num(get(q2_99785, NM(60), SITE(147488))) - 9.3)) : add(get(q2_99785, NM(129), SITE(147489)), Value(9.3)));
if ((f16753(s2_99843, a2_99786, b_99787) && less(get(q2_99785, NM(271), SITE(147491)), Value(0.0), 1))) {
{
Value f3_99844 = f16749(s2_99843, sc_99781, out10_99782); double y_99845 = 7.35;
(void)({ const Value t236220[] = {TX(13890), f16750(f3_99844, Value((-6.5)), Value(y_99845), out10_99782), f16750(f3_99844, Value(1.6), Value(y_99845), out10_99782), f16750(f3_99844, Value(1.6), Value((y_99845 + 1.33)), out10_99782), f16750(f3_99844, Value((-6.5)), Value((y_99845 + 1.33)), out10_99782)}; call(put7_99791, undefined, t236220, uint32_t(5)); });
}
}
}
}
for (Walk t236221(get(self, NM(2425), SITE(147492))); t236221.next();) { Value w_99846 = t236221.now();
if (f16753(get(w_99846, NM(477), SITE(147493)), a2_99786, b_99787)) {
{
Value f3_99847 = f16749(get(w_99846, NM(477), SITE(147494)), sc_99781, out10_99782); Value d_99848 = ({ const Value t236222 = D11_99788; ({ const Value t236223[] = {get(w_99846, NM(221), SITE(147495))}; invoke(t236222, NM(75), SITE(147496), t236223, uint32_t(1)); }); });
if (({ Value t236227 = ({ Value t236225; t236225 = ({ const Value t236226 = d_99848; if (t236226.none()) goto L236224; get(t236226, NM(7), SITE(147497)); }); L236224: t236225; }); equal(t236227, ({ 0.0; undefined; })); })) {
continue;
}
const Value t236228 = listOf(f16750(f3_99847, Value((30.0 - num(get(w_99846, NM(493), SITE(147498))))), Value(0.0), out10_99782)); Value x_99849 = element(t236228, 0.0); Value z_99850 = element(t236228, 2.0); double y_99851 = ({ Value t236229 = get(f3_99847, NM(542), SITE(147499)); (num(t236229) - num(get(out10_99782, NM(8), SITE(147500)))); }); Value u_99852 = Value(function(w16758, "u", 1, {d_99848, self}, 2)); Value v_99853 = Value(function(w16759, "v", 1, {d_99848, self}, 2)); const Value t236230 = listOf(get(d_99848, NM(476), SITE(147501))); Value m0_99854 = element(t236230, 0.0); Value h0_99855 = element(t236230, 1.0); Value m1_99856 = element(t236230, 2.0); Value h1_99857 = element(t236230, 3.0);
for (Walk t236231(listed({listed({m0_99854, h0_99855}), listed({m1_99856, h0_99855}), listed({m1_99856, h1_99857}), listed({m0_99854, h0_99855}), listed({m1_99856, h1_99857}), listed({m0_99854, h1_99857})})); t236231.next();) { const Value t236232 = listOf(t236231.now()); Value m3_99860 = element(t236232, 0.0); Value h4_99861 = element(t236232, 1.0);
(void)({ const Value t236233 = V5_99784; ({ const Value t236234[] = {x_99849, add(Value(y_99851), h4_99861), z_99850, ({ const Value t236235[] = {m3_99860}; call(u_99852, undefined, t236235, uint32_t(1)); }), ({ const Value t236236[] = {h4_99861}; call(v_99853, undefined, t236236, uint32_t(1)); }), ({ const Value t236237 = m3_99860; truthy(t236237) ? t236237 : Value(0.001); }), Value(1.0)}; invoke(t236233, NM(2), SITE(147502), t236234, uint32_t(7)); }); });
}
}
}
}
return V5_99784;
}
// lit32 137446
Value w16770(const Call& c) { (void)c;     Value L5_99896 = c[0]; Value r4_99897 = c[1]; 
double n3_99898 = 0.0;
for (Walk t236316(L5_99896); t236316.next();) { Value q2_99899 = t236316.now();
if (((((((((!equal(q2_99899, r4_99897) && ({ Value t236317 = get(q2_99899, NM(321), SITE(147541)); less(t236317, get(r4_99897, NM(321), SITE(147542)), 1); })) && ({ Value t236318 = get(q2_99899, NM(322), SITE(147543)); less(t236318, get(r4_99897, NM(322), SITE(147544)), 0); })) && ({ Value t236319 = get(q2_99899, NM(368), SITE(147545)); less(t236319, add(get(r4_99897, NM(368), SITE(147546)), Value(0.3)), 1); })) && ({ Value t236320 = get(q2_99899, NM(369), SITE(147547)); less(t236320, get(r4_99897, NM(369), SITE(147548)), 0); })) && less(get(q2_99899, NM(4), SITE(147549)), Value(0.5), 1)) && less(get(q2_99899, NM(4), SITE(147550)), Value(3.0), 0)) && less(get(q2_99899, NM(140), SITE(147551)), Value(0.7), 1)) && less(get(q2_99899, NM(140), SITE(147552)), Value(3.0), 0))) {
(n3_99898 = (n3_99898 + 1.0));
}
}
return Value(n3_99898);
}
// STRIP 138643
Value w16812(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4604;
}
// clear 139063
Value w16855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236689 = get(self, NM(846), SITE(147863)); ({ const Value t236690[] = {Value(0.0)}; invoke(t236689, NM(204), SITE(147864), t236690, uint32_t(1)); }); });
(void)({ const Value t236691 = get(self, NM(1199), SITE(147865)); ({ const Value t236692[] = {Value(0.0)}; invoke(t236691, NM(204), SITE(147866), t236692, uint32_t(1)); }); });
(void)({ const Value t236693 = get(self, NM(365), SITE(147867)); ({ const Value t236694[] = {Value(0.0)}; invoke(t236693, NM(204), SITE(147868), t236694, uint32_t(1)); }); });
(void)({ const double t236697 = ({ const double t236696 = ({ const double t236695 = 0.0; set(self, NM(3455), Value(t236695), SITE(147869)); t236695; }); set(self, NM(3456), Value(t236696), SITE(147870)); t236696; }); set(self, NM(2789), Value(t236697), SITE(147871)); t236697; });
(void)({ const Value t236698 = get(self, NM(791), SITE(147872)); ({ const Value t236699[] = {Value(0.0)}; invoke(t236698, NM(204), SITE(147873), t236699, uint32_t(1)); }); });
return undefined;
}
// worn 141165
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100444 = c[0]; Value side8_100445 = c[1]; Value h4_100446 = c[2]; Value d_100447 = c[3]; 
Value H7_100448 = ({ const Value t237660 = get(p_100444, NM(542), SITE(148563)); !t237660.none() ? t237660 : ({ const Value t237658 = get(self, NM(4), SITE(148564)); ({ const Value t237659[] = {get(p_100444, NM(103), SITE(148565))}; invoke(t237658, NM(42), SITE(148566), t237659, uint32_t(1)); }); }); }); double rise_100449 = ((num(h4_100446) - num(H7_100448)) - 3.0); Value X_100450 = get(p_100444, NM(103), SITE(148567));
if (truthy(({ const Value t237663 = ({ const Value t237662 = ({ const Value t237661 = get(self, NM(606), SITE(148568)); truthy(t237661) ? t237661 : get(get(self, NM(4), SITE(148569)), NM(482), SITE(148570)); }); truthy(t237662) ? t237662 : Value(less(d_100447, Value(24.0), 0)); }); truthy(t237663) ? t237663 : Value((rise_100449 < 2.0)); }))) {
return h4_100446;
}
Value steep3_100451 = ({ const Value t237664[] = {Value((rise_100449 / num(d_100447))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237664, uint32_t(3)); });
if (less(steep3_100451, Value(0.02), 0)) {
return h4_100446;
}
Value sd_100452 = ({ Value t237665 = get(get(self, NM(4), SITE(148571)), NM(492), SITE(148572)); add(t237665, Value((less(side8_100445, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100453 = add(X_100450, Value((34.0 * num(({ const Value t237666[] = {sd_100452, Value(1400.0), Value((num(d_100447) / 130.0)), Value((num(X_100450) / 420.0))}; call(G.noise2_270, undefined, t237666, uint32_t(4)); }))))); Value far8_100454 = ({ const Value t237667[] = {d_100447, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237667, uint32_t(3)); }); double a2_100456 = (less(far8_100454, Value(1.0), 0) ? ({ double t237669 = f16949(({ const Value t237668[] = {sd_100452, Value(1401.0), Value((num(x_100453) / 62.0))}; call(G.noise_269, undefined, t237668, uint32_t(3)); })); (t237669 * (1.0 - num(far8_100454))); }) : 0.0); double b_100457 = f16949(({ const Value t237670[] = {sd_100452, Value(1402.0), Value((num(x_100453) / 190.0)), Value((num(d_100447) / 1500.0))}; call(G.noise2_270, undefined, t237670, uint32_t(4)); }));
return Value((num(h4_100446) - ({ double t237672 = ((num(steep3_100451) * num(({ const Value t237671[] = {d_100447, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237671, uint32_t(3)); }))) * Jmin(44.0, (rise_100449 * 0.22))); (t237672 * ((0.55 * a2_100456) + ((0.45 + (0.55 * num(far8_100454))) * b_100457))); })));
}
// strip6 142181
Value f17112(Value oa_101366, Value ob_101367, double h0_101368, double h1_101369, Value col_101370, double k_101371, Value L5_101346, Value R03_101358, Value a2_101363, Value b_101364) { if (missing(k_101371)) k_101371 = 3.0; 
(void)({ const Value t239662 = L5_101346; ({ const Value t239663[] = {({ const Value t239664[] = {a2_101363, oa_101366, Value(h0_101368)}; call(R03_101358, undefined, t239664, uint32_t(3)); }), ({ const Value t239665[] = {b_101364, ob_101367, Value(h0_101368)}; call(R03_101358, undefined, t239665, uint32_t(3)); }), ({ const Value t239666[] = {b_101364, ob_101367, Value(h1_101369)}; call(R03_101358, undefined, t239666, uint32_t(3)); }), ({ const Value t239667[] = {a2_101363, oa_101366, Value(h1_101369)}; call(R03_101358, undefined, t239667, uint32_t(3)); }), col_101370, Value(k_101371)}; invoke(t239662, NM(1069), SITE(150236), t239663, uint32_t(6)); }); });
return undefined;
}
// P15 142359
Value w17149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101557 = c.fn->held_()[0]; const Value X_101555 = c.fn->held_()[1]; const Value out10_101471 = c.fn->held_()[2]; const Value at19_101470 = c.fn->held_()[3]; const Value side8_101490 = c.fn->held_()[4];  Value o_101561 = c[0]; Value d_101562 = c[1]; 
double w_101563 = (num(d_101562) * (1.35 + (1.6 * (1.0 - num(({ const Value t239902[] = {o_101561, e_101557, add(e_101557, Value(5.0))}; call(G.ease_267, undefined, t239902, uint32_t(3)); })))))); Value c2_101564 = ({ const Value t239903 = self; ({ const Value t239904[] = {add(X_101555, Value(w_101563)), out10_101471}; invoke(t239903, NM(178), SITE(150435), t239904, uint32_t(2)); }); });
return ({ const Value t239905[] = {c2_101564, Value((num(side8_101490) * num(o_101561))), add((less(o_101561, add(e_101557, Value(0.7)), 0) ? get(c2_101564, NM(542), SITE(150436)) : ({ const Value t239906 = self; ({ const Value t239907[] = {c2_101564, side8_101490, o_101561, add(X_101555, Value(w_101563))}; invoke(t239906, NM(1268), SITE(150437), t239907, uint32_t(4)); }); })), Value(0.06))}; call(at19_101470, undefined, t239905, uint32_t(3)); });
}
// pt 143153
Value f17255(Value p_102375, Value y_102376, Value out10_102352, Value i_102351, Value off3_102358) { Globals& G = *now_; 
Value v_102377 = ({ const Value t241521[] = {p_102375, f17253(p_102375, i_102351, off3_102358)}; call(G.aside_4160, undefined, t241521, uint32_t(2)); });
return listed({({ Value t241522 = get(p_102375, NM(7), SITE(152202)); add(t241522, element(v_102377, 0.0)); }), add(Value(({ Value t241523 = get(p_102375, NM(542), SITE(152203)); (num(t241523) - num(get(out10_102352, NM(8), SITE(152204)))); })), y_102376), ({ Value t241524 = get(p_102375, NM(493), SITE(152205)); add(t241524, element(v_102377, 1.0)); })});
}
// line6 144204
Value w17350(const Call& c) { Globals& G = *now_; (void)c;     Value l_102814 = c[0]; Value x_102815 = c[1]; 
if (less(x_102815, element(element(l_102814, 0.0), 0.0), 2)) {
return element(element(l_102814, 0.0), 1.0);
}
{ double i_102816 = 1.0;
for (; ({ double t242709 = i_102816; less(Value(t242709), lengthOf(l_102814, SITE(153373)), 0); }); (i_102816 = (i_102816 + 1.0))) {
if (less(x_102815, element(element(l_102814, i_102816), 0.0), 2)) {
return ({ const Value t242710[] = {element(element(l_102814, (i_102816 - 1.0)), 1.0), element(element(l_102814, i_102816), 1.0), Value(({ double t242712 = (num(x_102815) - num(element(element(l_102814, (i_102816 - 1.0)), 0.0))); (t242712 / Jmax(0.000001, ({ Value t242711 = element(element(l_102814, i_102816), 0.0); (num(t242711) - num(element(element(l_102814, (i_102816 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242710, uint32_t(3)); });
}
} }
return element(({ const Value t242713 = l_102814; ({ const Value t242714[] = {Value((-1.0))}; invoke(t242713, NM(81), SITE(153374), t242714, uint32_t(1)); }); }), 1.0);
}
// function 145275
Value w17378(const Call& c) { (void)c;   const Value m3_102910 = c.fn->held_()[0];  Value r4_102912 = c[0]; 
return ({ const Value t242878 = r4_102912; ({ const Value t242879[] = {Value(function(w17379, "", 2, {m3_102910}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242878, NM(132), SITE(153461), t242879, uint32_t(2)); }); });
}
// function 145309
Value w17390(const Call& c) { (void)c;   const Value s2_102963 = c.fn->held_()[0];  Value v_102965 = c[0]; 
return Value((num(v_102965) * num(s2_102963)));
}
// turn8 145329
Value f17400(double a3_103002, Value b2_103003, Value z_103004, Value d_102995, double C7_102996, double S44_102997) { 
return listed({Value((num(d_102995) * ((26.0 + (a3_103002 * C7_102996)) + (num(b2_103003) * S44_102997)))), Value(((101.0 - (a3_103002 * S44_102997)) + (num(b2_103003) * C7_102996))), z_103004});
}
// function 146256
Value w17509(const Call& c) { (void)c;   const Value y_103388 = c.fn->held_()[0]; const Value PY_103392 = c.fn->held_()[1]; const double r4_103389 = num(c.fn->held_()[2]);  Value h4_103395 = c[0]; Value z__103396 = c[1]; 
return add(y_103388, Value(((num(({ const Value t244077[] = {h4_103395, z__103396}; call(PY_103392, undefined, t244077, uint32_t(2)); })) - num(y_103388)) * r4_103389)));
}
// wagon 146327
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_103460 = c[0]; Value f3_103461 = c[1]; Value r4_103462 = c[2]; Value e_103463 = c[3]; Value j_103464 = c[4]; Value m3_103465 = c[5]; 
Value L5_103466 = get(self, NM(207), SITE(154647)); Value d_103467 = listed({Value(({ Value t244152 = element(f3_103461, 0.0); (num(t244152) - num(element(r4_103462, 0.0))); })), Value(({ Value t244153 = element(f3_103461, 1.0); (num(t244153) - num(element(r4_103462, 1.0))); })), Value(({ Value t244154 = element(f3_103461, 2.0); (num(t244154) - num(element(r4_103462, 2.0))); }))}); double len3_103468 = ({ const double t244156 = ({ Value t244155 = element(d_103467, 0.0); Jhypot(num(t244155), num(element(d_103467, 2.0))); }); truthy(t244156) ? t244156 : 1.0; }); Value U2_103469 = ({ const Value t244157 = d_103467; ({ const Value t244158[] = {Value(function(w17521, "", 1, {Value(len3_103468)}, 2))}; invoke(t244157, NM(16), SITE(154648), t244158, uint32_t(1)); }); }); Value V5_103470 = listed({Value((-num(element(U2_103469, 2.0)))), Value(0.0), element(U2_103469, 0.0)}); Value C7_103471 = ({ const Value t244159 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244160[] = {Value(function(w17522, "", 1, {f3_103461, r4_103462}, 2))}; invoke(t244159, NM(16), SITE(154649), t244160, uint32_t(1)); }); }); double h4_103472 = (len3_103468 / 2.0); double near14_103474 = ((({ double t244163 = ({ Value t244161 = element(C7_103471, 0.0); (num(t244161) * num(element(V5_103470, 0.0))); }); (t244163 + ({ Value t244162 = element(C7_103471, 2.0); (num(t244162) * num(element(V5_103470, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE4_103475 = get(self, NM(2950), SITE(154650)); double back6_103476 = ((({ double t244166 = ({ Value t244164 = element(C7_103471, 0.0); (num(t244164) * num(element(U2_103469, 0.0))); }); (t244166 + ({ Value t244165 = element(C7_103471, 2.0); (num(t244165) * num(element(U2_103469, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W9_103477 = get(S44_103460, NM(4), SITE(154651)); bool tram2_103478 = equal(S44_103460, G.TRAM_4815); Value body3_103479 = (tram2_103478 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band7_103480 = (tram2_103478 ? (truthy(j_103464) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_103481 = add(Value(3.0), m3_103465); bool far8_103482 = (({ Value t244167 = element(C7_103471, 0.0); Jhypot(num(t244167), num(element(C7_103471, 2.0))); }) > 420.0);
double end2_103484 = (equal(e_103463, Value(0.0)) ? 1.0 : (equal(e_103463, Value((num(get(S44_103460, NM(126), SITE(154652))) - 1.0))) ? (-1.0) : 0.0)); double y2_103485 = (num(get(S44_103460, NM(369), SITE(154653))) - 0.55);
(void)f17524((-h4_103472), h4_103472, get(S44_103460, NM(368), SITE(154654)), Value(y2_103485), body3_103479, undefined, MISSING, k_103481, L5_103466, near14_103474, W9_103477, C7_103471, U2_103469, V5_103470);
(void)({ const Value t244168 = L5_103466; ({ const Value t244169[] = {f17523((-h4_103472), Value(y2_103485), Value((near14_103474 * num(W9_103477))), C7_103471, U2_103469, V5_103470), f17523(h4_103472, Value(y2_103485), Value((near14_103474 * num(W9_103477))), C7_103471, U2_103469, V5_103470), ({ Value t244170 = get(S44_103460, NM(369), SITE(154655)); f17523(h4_103472, t244170, Value(((near14_103474 * num(W9_103477)) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ Value t244171 = get(S44_103460, NM(369), SITE(154656)); f17523((-h4_103472), t244171, Value(((near14_103474 * num(W9_103477)) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ const Value t244172[] = {body3_103479, Value(1.05)}; call(G.sh3_4813, undefined, t244172, uint32_t(2)); }), k_103481}; invoke(t244168, NM(1069), SITE(154657), t244169, uint32_t(6)); }); });
(void)({ const Value t244173 = L5_103466; ({ const Value t244174[] = {({ Value t244175 = get(S44_103460, NM(369), SITE(154658)); f17523((-h4_103472), t244175, Value(((-num(W9_103477)) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ Value t244176 = get(S44_103460, NM(369), SITE(154659)); f17523(h4_103472, t244176, Value(((-num(W9_103477)) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ Value t244177 = get(S44_103460, NM(369), SITE(154660)); f17523(h4_103472, t244177, Value((num(W9_103477) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ Value t244178 = get(S44_103460, NM(369), SITE(154661)); f17523((-h4_103472), t244178, Value((num(W9_103477) * 0.72)), C7_103471, U2_103469, V5_103470); }), ({ const Value t244179[] = {body3_103479, Value(0.92)}; call(G.sh3_4813, undefined, t244179, uint32_t(2)); }), k_103481}; invoke(t244173, NM(1069), SITE(154662), t244174, uint32_t(6)); }); });
(void)({ Value t244180 = add(get(S44_103460, NM(368), SITE(154663)), Value(0.1)); f17524((-h4_103472), h4_103472, t244180, add(get(S44_103460, NM(368), SITE(154664)), Value(0.62)), band7_103480, k_103481, 0.015, k_103481, L5_103466, near14_103474, W9_103477, C7_103471, U2_103469, V5_103470); });
Value y02_103486 = add(get(S44_103460, NM(368), SITE(154665)), Value(1.0)); double y12_103487 = (y2_103485 - 0.08);
if (far8_103482) {
(void)f17524(((-h4_103472) + 0.5), (h4_103472 - 0.5), y02_103486, Value(y12_103487), PANE4_103475, Value(2.0), 0.015, k_103481, L5_103466, near14_103474, W9_103477, C7_103471, U2_103469, V5_103470);
} else {
{ double u_103502 = ((-h4_103472) + 0.5);
for (; ((u_103502 + 1.5) < h4_103472); (void)(u_103502 = (u_103502 + 1.75))) {
(void)({ double t244182 = u_103502; f17524(t244182, Jmin((h4_103472 - 0.4), (u_103502 + 1.55)), y02_103486, Value(y12_103487), PANE4_103475, Value(2.0), 0.015, k_103481, L5_103466, near14_103474, W9_103477, C7_103471, U2_103469, V5_103470); });
} }
}
double g_103488 = (back6_103476 * h4_103472);
(void)({ Value t244184 = get(S44_103460, NM(368), SITE(154666)); f17525(t244184, Value(y2_103485), W9_103477, W9_103477, ({ const Value t244183[] = {body3_103479, Value(0.86)}; call(G.sh3_4813, undefined, t244183, uint32_t(2)); }), k_103481, MISSING, L5_103466, g_103488, back6_103476, C7_103471, U2_103469, V5_103470); });
(void)({ Value t244186 = get(S44_103460, NM(369), SITE(154667)); double t244187 = (num(W9_103477) * 0.72); f17525(Value(y2_103485), t244186, W9_103477, Value(t244187), ({ const Value t244185[] = {body3_103479, Value(0.86)}; call(G.sh3_4813, undefined, t244185, uint32_t(2)); }), k_103481, MISSING, L5_103466, g_103488, back6_103476, C7_103471, U2_103469, V5_103470); });
if ((end2_103484 == back6_103476)) {
{
(void)({ Value t244189 = add(get(S44_103460, NM(368), SITE(154668)), Value(0.1)); Value t244190 = add(get(S44_103460, NM(368), SITE(154669)), Value(0.62)); f17525(t244189, t244190, W9_103477, W9_103477, ({ const Value t244188[] = {band7_103480, Value(0.86)}; call(G.sh3_4813, undefined, t244188, uint32_t(2)); }), k_103481, 0.015, L5_103466, g_103488, back6_103476, C7_103471, U2_103469, V5_103470); });
(void)({ Value t244191 = add(y02_103486, Value(0.1)); double t244192 = (num(W9_103477) * 0.82); double t244193 = (num(W9_103477) * 0.82); f17525(t244191, Value(y12_103487), Value(t244192), Value(t244193), listed({Value(70.0), Value(82.0), Value(92.0)}), k_103481, 0.015, L5_103466, g_103488, back6_103476, C7_103471, U2_103469, V5_103470); });
Value lit8_103510 = ((back6_103476 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t244194(listed({Value((-1.0)), Value(1.0)})); t244194.next();) { Value v_103511 = t244194.now();
{
(void)({ const Value t244195 = L5_103466; ({ const Value t244196[] = {({ Value t244197 = add(get(S44_103460, NM(368), SITE(154670)), Value(0.68)); f17523((g_103488 + (back6_103476 * 0.03)), t244197, Value(((num(v_103511) * num(W9_103477)) * 0.5)), C7_103471, U2_103469, V5_103470); }), ({ Value t244198 = add(get(S44_103460, NM(368), SITE(154671)), Value(0.68)); f17523((g_103488 + (back6_103476 * 0.03)), t244198, Value(((num(v_103511) * num(W9_103477)) * 0.82)), C7_103471, U2_103469, V5_103470); }), ({ Value t244199 = add(get(S44_103460, NM(368), SITE(154672)), Value(0.9)); f17523((g_103488 + (back6_103476 * 0.03)), t244199, Value(((num(v_103511) * num(W9_103477)) * 0.82)), C7_103471, U2_103469, V5_103470); }), ({ Value t244200 = add(get(S44_103460, NM(368), SITE(154673)), Value(0.9)); f17523((g_103488 + (back6_103476 * 0.03)), t244200, Value(((num(v_103511) * num(W9_103477)) * 0.5)), C7_103471, U2_103469, V5_103470); }), lit8_103510, Value(2.0)}; invoke(t244195, NM(1069), SITE(154674), t244196, uint32_t(6)); }); });
(void)({ const Value t244201 = get(self, NM(197), SITE(154675)); ({ const Value t244202[] = {listed({({ Value t244203 = add(get(S44_103460, NM(368), SITE(154676)), Value(0.79)); f17523((g_103488 + (back6_103476 * 0.06)), t244203, Value(((num(v_103511) * num(W9_103477)) * 0.66)), C7_103471, U2_103469, V5_103470); }), ({ const Value t244204 = lit8_103510; ({ const Value t244205[] = {Value(function(w17526, "", 1, {}, 2))}; invoke(t244204, NM(16), SITE(154677), t244205, uint32_t(1)); }); }), Value(((back6_103476 > 0.0) ? 0.8 : 0.45))})}; invoke(t244201, NM(2), SITE(154678), t244202, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// pt 146328
Value f17523(double u_103492, Value y_103493, Value v_103494, Value C7_103471, Value U2_103469, Value V5_103470) { 
return listed({({ Value t244208 = ({ Value t244207 = element(C7_103471, 0.0); add(t244207, Value((num(element(U2_103469, 0.0)) * u_103492))); }); add(t244208, Value((num(element(V5_103470, 0.0)) * num(v_103494)))); }), add(({ Value t244209 = element(C7_103471, 1.0); add(t244209, Value((num(element(U2_103469, 1.0)) * u_103492))); }), y_103493), ({ Value t244211 = ({ Value t244210 = element(C7_103471, 2.0); add(t244210, Value((num(element(U2_103469, 2.0)) * u_103492))); }); add(t244211, Value((num(element(V5_103470, 2.0)) * num(v_103494)))); })});
}
// place 147934
Value w17619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104149 = c[0]; Value K2_104150 = c[1]; Value s2_104151 = c[2]; Value own9_104152 = c[3]; 
Value w_104153 = get(A3_104149, NM(4), SITE(156105)); Value t_104154 = get(A3_104149, NM(1561), SITE(156106)); Value l_104155 = get(self, NM(117), SITE(156107)); Value tail4_104156 = ({ const Value t245935 = self; Value t245934 = get(t245935, NM(394), SITE(156108)); if (!truthy(t245934)) { t245934 = Value(array()); set(t245935, NM(394), t245934, SITE(156109)); } t245934; });
(void)({ const double t245937 = ({ const double t245936 = 0.0; set(tail4_104156, NM(82), Value(t245936), SITE(156110)); t245936; }); set(l_104155, NM(82), Value(t245937), SITE(156111)); t245937; });
Value land2_104157 = get(get(w_104153, NM(104), SITE(156112)), NM(80), SITE(156113)); Value H7_104158 = Value(function(w17620, "H7", 1, {w_104153}, 2));
Value rolls_104159 = Value(function(w17621, "rolls", 1, {self}, 2));
for (Walk t245938(get(get(self, NM(790), SITE(156114)), NM(117), SITE(156115))); t245938.next();) { Value o_104165 = t245938.now();
{
double d_104166 = (num(get(o_104165, NM(103), SITE(156116))) - num(s2_104151));
if (((d_104166 < (-G.TAIL_4907)) || (d_104166 > 1500.0))) {
continue;
}
bool past_104167 = (d_104166 < (-14.0));
if ((past_104167 && !(less(get(o_104165, NM(370), SITE(156117)), Value(0.0), 1) && less(get(o_104165, NM(3622), SITE(156118)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t245939[] = {o_104165}; call(rolls_104159, undefined, t245939, uint32_t(1)); });
const Value t245941 = listOf(({ const Value t245940[] = {o_104165, land2_104157}; call(G.keyOf_4906, undefined, t245940, uint32_t(2)); })); Value key7_104168 = element(t245941, 0.0); Value spec2_104169 = element(t245941, 1.0);
Value parts5_104170 = ({ const Value t245942 = get(A3_104149, NM(173), SITE(156119)); ({ const Value t245943[] = {key7_104168, spec2_104169}; invoke(t245942, NM(1141), SITE(156120), t245943, uint32_t(2)); }); });
if (!truthy(parts5_104170)) {
continue;
}
Value aside7_104171 = ({ double t245950 = (-(num(({ const Value t245944 = w_104153; ({ const Value t245945[] = {get(o_104165, NM(103), SITE(156121)), get(o_104165, NM(81), SITE(156122)), get(o_104165, NM(370), SITE(156123))}; invoke(t245944, NM(493), SITE(156124), t245945, uint32_t(3)); }); })) - 30.0)); add(Value(t245950), ({ const Value t245949 = ({ Value t245947; t245947 = get(({ const Value t245948 = get(o_104165, NM(1568), SITE(156125)); if (t245948.none()) goto L245946; get(t245948, NM(124), SITE(156126)); }), NM(271), SITE(156127)); L245946: t245947; }); truthy(t245949) ? t245949 : Value(0.0); })); }); Value bad_104172 = ({ Value t245952; t245952 = ({ const Value t245953 = get(o_104165, NM(1568), SITE(156128)); if (t245953.none()) goto L245951; get(t245953, NM(124), SITE(156129)); }); L245951: t245952; }); Value own__104173 = ({ const Value t245955 = o_104165; Value t245954 = get(t245955, NM(3623), SITE(156130)); if (!truthy(t245954)) { t245954 = Value(object()); set(t245955, NM(3623), t245954, SITE(156131)); } t245954; }); Value st6_104174 = ({ const Value t245956[] = {o_104165, Value(function(w17622, "", 0, {o_104165, H7_104158}, 2))}; call(G.sure_4905, undefined, t245956, uint32_t(2)); });
if (!truthy(st6_104174)) {
continue;
}
if (({ Value t245957 = get(own__104173, NM(502), SITE(156132)); !equal(t245957, get(self, NM(502), SITE(156133))); })) {
{
(void)({ const Value t245958 = get(self, NM(502), SITE(156134)); set(own__104173, NM(502), t245958, SITE(156135)); t245958; });
(void)({ Value t245974 = get(o_104165, NM(103), SITE(156136)); Value t245975 = get(o_104165, NM(370), SITE(156137)); double t245976 = (0.28 * num(get(element(parts5_104170, 0.0), NM(85), SITE(156138)))); Value t245977 = get(self, NM(2647), SITE(156139)); double t245978 = ({ double t245963 = ({ double t245962 = Jpow(num(({ const Value t245959 = get(o_104165, NM(296), SITE(156140)); truthy(t245959) ? t245959 : Value(0.0); })), 2.0); (t245962 * num(get(({ const Value t245960 = t_104154; ({ const Value t245961[] = {get(o_104165, NM(103), SITE(156141)), Value(object())}; invoke(t245960, NM(81), SITE(156142), t245961, uint32_t(2)); }); }), NM(152), SITE(156143)))); }); (t245963 * num(get(o_104165, NM(370), SITE(156144)))); }); Value t245979 = ({ const Value t245964 = get(o_104165, NM(60), SITE(156145)); truthy(t245964) ? t245964 : Value(0.0); }); Value t245980 = (truthy(get(o_104165, NM(1514), SITE(156150))) ? ({ const Value t245965 = G.BIKES2_4901; ({ const Value t245966[] = {get(o_104165, NM(152), SITE(156146))}; invoke(t245965, NM(84), SITE(156147), t245966, uint32_t(1)); }); }) : ({ const Value t245967 = G.TWO_4902; ({ const Value t245968[] = {get(o_104165, NM(152), SITE(156148))}; invoke(t245967, NM(84), SITE(156149), t245968, uint32_t(1)); }); })); Value t245981 = element(parts5_104170, 1.0); f894(own__104173, t245974, aside7_104171, t245975, t245976, t245977, t245978, t245979, t245980, t245981, (truthy((truthy(get(o_104165, NM(1514), SITE(156156))) ? ({ const Value t245970 = G.BIKES2_4901; ({ const Value t245971[] = {get(o_104165, NM(152), SITE(156152))}; invoke(t245970, NM(84), SITE(156153), t245971, uint32_t(1)); }); }) : ({ const Value t245972 = G.TWO_4902; ({ const Value t245973[] = {get(o_104165, NM(152), SITE(156154))}; invoke(t245972, NM(84), SITE(156155), t245973, uint32_t(1)); }); }))) ? ({ const Value t245969 = get(o_104165, NM(787), SITE(156151)); truthy(t245969) ? t245969 : Value(0.0); }) : null)); });
if (truthy(get(o_104165, NM(3022), SITE(156157)))) {
{
if (truthy(get(own__104173, NM(708), SITE(156158)))) {
(void)({ const Value t245982 = get(own__104173, NM(708), SITE(156159)); const Value t245984 = get(t245982, NM(278), SITE(156160)); const Value t245985 = add(t245984, Value(({ double t245986 = (0.8 * num(get(o_104165, NM(3022), SITE(156161)))); (t245986 * num(get(o_104165, NM(370), SITE(156162)))); }))); set(t245982, NM(278), t245985, SITE(156163)); t245985; });
} else {
(void)({ const Value t245987 = own__104173; const Value t245989 = get(t245987, NM(374), SITE(156164)); const Value t245990 = add(t245989, Value(({ double t245991 = (0.09 * num(get(o_104165, NM(3022), SITE(156165)))); (t245991 * num(get(o_104165, NM(370), SITE(156166)))); }))); set(t245987, NM(374), t245990, SITE(156167)); t245990; });
}
(void)({ const double t245992 = 0.0; set(o_104165, NM(3022), Value(t245992), SITE(156168)); t245992; });
}
}
Value g_104175 = get(o_104165, NM(665), SITE(156169));
if (truthy(({ const Value t245994 = g_104175; !truthy(t245994) ? t245994 : Value(({ Value t245993 = get(g_104175, NM(81), SITE(156170)); equal(t245993, get(get(self, NM(790), SITE(156171)), NM(502), SITE(156172))); })); }))) {
{
(void)({ const Value t245995 = get(g_104175, NM(847), SITE(156173)); set(own__104173, NM(847), t245995, SITE(156174)); t245995; });
(void)({ const Value t245996 = get(g_104175, NM(848), SITE(156175)); set(own__104173, NM(848), t245996, SITE(156176)); t245996; });
(void)({ const Value t245997 = get(g_104175, NM(394), SITE(156177)); set(own__104173, NM(394), t245997, SITE(156178)); t245997; });
}
}
}
}
(void)({ const Value t245998 = parts5_104170; ({ const Value t245999[] = {Value(function(w17623, "", 2, {st6_104174, o_104165, t_104154, aside7_104171, own__104173, Value(past_104167), tail4_104156, l_104155, s2_104151, bad_104172}, 2))}; invoke(t245998, NM(21), SITE(156179), t245999, uint32_t(1)); }); });
}
}
Value G23_104160 = (truthy(({ const bool t246001 = ({ Value t246000 = get(get(self, NM(790), SITE(156182)), NM(117), SITE(156183)); equal(t246000, ({ 0.0; undefined; })); }); t246001 ? Value(t246001) : get(w_104153, NM(482), SITE(156184)); })) ? null : get(get(K2_104150, NM(104), SITE(156180)), NM(1520), SITE(156181))); Value here3_104161 = ({ const Value t246006 = G23_104160; !truthy(t246006) ? t246006 : ({ const Value t246004 = ({ const Value t246002 = w_104153; ({ const Value t246003[] = {Value((num(s2_104151) - 260.0)), add(s2_104151, Value(900.0))}; invoke(t246002, NM(100), SITE(156185), t246003, uint32_t(2)); }); }); ({ const Value t246005[] = {Value(function(w17624, "", 1, {}, 2))}; invoke(t246004, NM(70), SITE(156186), t246005, uint32_t(1)); }); }); });
if (truthy(here3_104161)) {
for (Walk t246007(here3_104161); t246007.next();) { Value i_104184 = t246007.now();
for (Walk t246008(({ Arr* t246009 = array(2); spread(t246009, f4566(w_104153, i_104184)); spread(t246009, (equal(get(G23_104160, NM(495), SITE(156188)), i_104184) ? get(G23_104160, NM(117), SITE(156187)) : Value(array()))); Value{t246009}; })); t246008.next();) { Value o_104185 = t246008.now();
{
double d_104186 = (num(get(o_104185, NM(103), SITE(156189))) - num(s2_104151));
if (((d_104186 < (-14.0)) || (d_104186 > 900.0))) {
continue;
}
(void)({ const Value t246010[] = {o_104185}; call(rolls_104159, undefined, t246010, uint32_t(1)); });
if (truthy(({ const Value t246013 = get(o_104185, NM(3617), SITE(156190)); !truthy(t246013) ? t246013 : Value(({ Value t246012 = get(o_104185, NM(3624), SITE(156191)); !equal(t246012, ({ const Value t246011[] = {o_104185}; call(G.nobody_4772, undefined, t246011, uint32_t(1)); })); })); }))) {
{
Value k_104193 = ({ const Value t246014[] = {o_104185, land2_104157}; call(G.specOf_4774, undefined, t246014, uint32_t(2)); });
if (truthy(({ const Value t246015 = get(A3_104149, NM(173), SITE(156192)); ({ Arr* t246016 = array(1); spread(t246016, k_104193); const Value t246016r = invoke(t246015, NM(1141), SITE(156193), t246016->a, uint32_t(t246016->n)); keep(t246016); t246016r; }); }))) {
{
(void)({ const Value t246017 = k_104193; set(o_104185, NM(3617), t246017, SITE(156194)); t246017; });
(void)({ const Value t246019 = ({ const Value t246018[] = {o_104185}; call(G.nobody_4772, undefined, t246018, uint32_t(1)); }); set(o_104185, NM(3624), t246019, SITE(156195)); t246019; });
}
}
}
} else {
if (!truthy(get(o_104185, NM(3617), SITE(156196)))) {
(void)({ const Value t246021 = ({ const Value t246020[] = {o_104185}; call(G.nobody_4772, undefined, t246020, uint32_t(1)); }); set(o_104185, NM(3624), t246021, SITE(156197)); t246021; });
}
}
const Value t246025 = listOf(({ const Value t246023 = o_104185; Value t246022 = get(t246023, NM(3617), SITE(156198)); if (!truthy(t246022)) { t246022 = ({ const Value t246024[] = {o_104185, land2_104157}; call(G.specOf_4774, undefined, t246024, uint32_t(2)); }); set(t246023, NM(3617), t246022, SITE(156199)); } t246022; })); Value key7_104187 = element(t246025, 0.0); Value spec2_104188 = element(t246025, 1.0); Value parts5_104189 = ({ const Value t246026 = get(A3_104149, NM(173), SITE(156200)); ({ const Value t246027[] = {key7_104187, spec2_104188}; invoke(t246026, NM(1141), SITE(156201), t246027, uint32_t(2)); }); });
if (!truthy(parts5_104189)) {
continue;
}
bool still13_104190 = ((less(get(o_104185, NM(442), SITE(156202)), Value(20.0), 1) && equal(get(o_104185, NM(174), SITE(156203)), Value(99.0))) && !truthy(get(o_104185, NM(1590), SITE(156204)))); Value st6_104191 = ({ const Value t246028[] = {o_104185, Value(function(w17625, "", 0, {o_104185, H7_104158}, 2))}; call(G.sure_4905, undefined, t246028, uint32_t(2)); }); Value lie2_104192 = (still13_104190 ? Value(0.0) : ({ const Value t246029[] = {Value(({ Value t246030 = get(o_104185, NM(103), SITE(156205)); (num(t246030) - num(get(i_104184, NM(103), SITE(156206)))); })), get(o_104185, NM(442), SITE(156207))}; call(G.slope_2025, undefined, t246029, uint32_t(2)); }));
if (truthy(st6_104191)) {
(void)({ const Value t246031 = parts5_104189; ({ const Value t246032[] = {Value(function(w17626, "", 2, {st6_104191, Value(still13_104190), o_104185, t_104154, i_104184, l_104155, s2_104151, H7_104158, lie2_104192, w_104153}, 2))}; invoke(t246031, NM(21), SITE(156208), t246032, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_104153, NM(482), SITE(156209)))) {
(void)({ const Value t246033 = self; ({ const Value t246034[] = {A3_104149, K2_104150, s2_104151, H7_104158}; invoke(t246033, NM(1482), SITE(156210), t246034, uint32_t(4)); }); });
}
(void)({ const Value t246035 = l_104155; ({ const Value t246036[] = {Value(function(w17627, "", 2, {}, 2))}; invoke(t246035, NM(78), SITE(156211), t246036, uint32_t(1)); }); });
if (truthy(own9_104152)) {
{
Value W9_104202 = get(own9_104152, NM(1568), SITE(156212)); Value b_104203 = ({ Value t246038; t246038 = ({ const Value t246039 = W9_104202; if (t246039.none()) goto L246037; get(t246039, NM(124), SITE(156213)); }); L246037: t246038; }); Value gone2_104204 = (truthy(({ const Value t246048 = ({ const Value t246047 = ({ const Value t246046 = W9_104202; !truthy(t246046) ? t246046 : ({ Value t246044; t246044 = ({ const Value t246045 = get(W9_104202, NM(767), SITE(156218)); if (t246045.none()) goto L246043; get(t246045, NM(2209), SITE(156219)); }); L246043: t246044; }); }); !truthy(t246047) ? t246047 : get(get(W9_104202, NM(767), SITE(156220)), NM(1782), SITE(156221)); }); !truthy(t246048) ? t246048 : Value(equal(get(get(W9_104202, NM(186), SITE(156222)), NM(83), SITE(156223)), TX(772))); })) ? ({ const Value t246040 = get(A3_104149, NM(173), SITE(156214)); ({ const Value t246041[] = {add(get(own9_104152, NM(221), SITE(156215)), TX(252)), ({ Obj* t246042 = object(2); copyInto(t246042, get(own9_104152, NM(2443), SITE(156216))); t246042->put(NM(172), Value(true)); Value{t246042}; })}; invoke(t246040, NM(1141), SITE(156217), t246041, uint32_t(2)); }); }) : null); Value left_104205 = (truthy(({ const Value t246055 = get(own9_104152, NM(1576), SITE(156228)); !truthy(t246055) ? t246055 : ({ const Value t246054 = get(({ Value t246052 = G.ART2_708; element(t246052, get(get(own9_104152, NM(2443), SITE(156229)), NM(1514), SITE(156230))); }), NM(137), SITE(156231)); truthy(t246054) ? t246054 : get(({ Value t246053 = G.ART2_708; element(t246053, get(get(own9_104152, NM(2443), SITE(156232)), NM(1514), SITE(156233))); }), NM(378), SITE(156234)); }); })) ? ({ const Value t246049 = get(A3_104149, NM(173), SITE(156224)); ({ const Value t246050[] = {add(get(own9_104152, NM(221), SITE(156225)), TX(252)), ({ Obj* t246051 = object(2); copyInto(t246051, get(own9_104152, NM(2443), SITE(156226))); t246051->put(NM(172), Value(true)); Value{t246051}; })}; invoke(t246049, NM(1141), SITE(156227), t246050, uint32_t(2)); }); }) : null); Value parts5_104206 = ({ const Value t246059 = ({ const Value t246056 = gone2_104204; truthy(t246056) ? t246056 : left_104205; }); truthy(t246059) ? t246059 : ({ const Value t246057 = get(A3_104149, NM(173), SITE(156235)); ({ const Value t246058[] = {get(own9_104152, NM(221), SITE(156236)), get(own9_104152, NM(2443), SITE(156237))}; invoke(t246057, NM(1141), SITE(156238), t246058, uint32_t(2)); }); }); });
if (truthy(({ const Value t246061 = ({ const Value t246060 = W9_104202; !truthy(t246060) ? t246060 : Value(equal(get(get(W9_104202, NM(186), SITE(156239)), NM(83), SITE(156240)), TX(772))); }); !truthy(t246061) ? t246061 : get(own9_104152, NM(1318), SITE(156241)); }))) {
(void)({ const Value t246062 = get(A3_104149, NM(173), SITE(156242)); ({ const Value t246063[] = {add(get(own9_104152, NM(221), SITE(156243)), TX(252)), ({ Obj* t246064 = object(2); copyInto(t246064, get(own9_104152, NM(2443), SITE(156244))); t246064->put(NM(172), Value(true)); Value{t246064}; })}; invoke(t246062, NM(1141), SITE(156245), t246063, uint32_t(2)); }); });
}
Value at19_104207 = ({ const Value t246065 = t_104154; ({ const Value t246066[] = {s2_104151, Value(object())}; invoke(t246065, NM(81), SITE(156246), t246066, uint32_t(2)); }); }); double g_104208 = std::atan((({ Value t246067 = f17620(add(s2_104151, Value(1.5)), w_104153); (num(t246067) - num(f17620(Value((num(s2_104151) - 1.5)), w_104153))); }) / 3.0));
(void)({ const Value t246125 = ({ const Value t246124 = parts5_104206; !truthy(t246124) ? t246124 : made(SHAPE(2408), {null, ({ const Value t246068 = get(own9_104152, NM(639), SITE(156247)); truthy(t246068) ? t246068 : Value(0.0); }), element(parts5_104206, 0.0), Value(0.0), ({ Value t246070; t246070 = ({ const Value t246071 = W9_104202; if (t246071.none()) goto L246069; ({ const Value t246072[] = {element(parts5_104206, 0.0)}; invoke(t246071, NM(3625), SITE(156248), t246072, uint32_t(1)); }); }); L246069: t246070; }), ({ Value t246079 = get(at19_104207, NM(7), SITE(156249)); add(t246079, Value(({ double t246078 = std::cos(num(get(at19_104207, NM(60), SITE(156250)))); (t246078 * num(({ Value t246077 = get(self, NM(271), SITE(156251)); add(t246077, ({ const Value t246076 = ({ Value t246074; t246074 = ({ const Value t246075 = b_104203; if (t246075.none()) goto L246073; get(t246075, NM(271), SITE(156252)); }); L246073: t246074; }); truthy(t246076) ? t246076 : Value(0.0); })); }))); }))); }), ({ Value t246088 = ({ Value t246087 = ({ Value t246086 = ({ Value t246081 = get(at19_104207, NM(8), SITE(156253)); add(t246081, ({ const Value t246080 = get(own9_104152, NM(145), SITE(156254)); truthy(t246080) ? t246080 : Value(0.0); })); }); add(t246086, ({ const Value t246085 = ({ Value t246083; t246083 = ({ const Value t246084 = b_104203; if (t246084.none()) goto L246082; get(t246084, NM(145), SITE(156255)); }); L246082: t246083; }); truthy(t246085) ? t246085 : Value(0.0); })); }); add(t246087, get(self, NM(3619), SITE(156256))); }); add(t246088, get(get(self, NM(3193), SITE(156257)), NM(882), SITE(156258))); }), ({ Value t246095 = get(at19_104207, NM(493), SITE(156259)); add(t246095, Value(({ double t246094 = std::sin(num(get(at19_104207, NM(60), SITE(156260)))); (t246094 * num(({ Value t246093 = get(self, NM(271), SITE(156261)); add(t246093, ({ const Value t246092 = ({ Value t246090; t246090 = ({ const Value t246091 = b_104203; if (t246091.none()) goto L246089; get(t246091, NM(271), SITE(156262)); }); L246089: t246090; }); truthy(t246092) ? t246092 : Value(0.0); })); }))); }))); }), ({ Value t246103 = ({ Value t246098 = ({ Value t246096 = get(at19_104207, NM(60), SITE(156263)); add(t246096, get(self, NM(639), SITE(156264))); }); add(t246098, ({ const Value t246097 = get(own9_104152, NM(2221), SITE(156265)); truthy(t246097) ? t246097 : Value(0.0); })); }); add(t246103, ({ const Value t246102 = ({ Value t246100; t246100 = ({ const Value t246101 = b_104203; if (t246101.none()) goto L246099; get(t246101, NM(847), SITE(156266)); }); L246099: t246100; }); truthy(t246102) ? t246102 : Value(0.0); })); }), ({ Value t246111 = ({ Value t246106 = ({ Value t246104 = add(Value(g_104208), get(self, NM(849), SITE(156267))); add(t246104, get(get(self, NM(3193), SITE(156268)), NM(849), SITE(156269))); }); add(t246106, ({ const Value t246105 = get(own9_104152, NM(380), SITE(156270)); truthy(t246105) ? t246105 : Value(0.0); })); }); add(t246111, ({ const Value t246110 = ({ Value t246108; t246108 = ({ const Value t246109 = b_104203; if (t246109.none()) goto L246107; get(t246109, NM(380), SITE(156271)); }); L246107: t246108; }); truthy(t246110) ? t246110 : Value(0.0); })); }), ({ Value t246121 = ({ Value t246116 = ({ Value t246114 = ({ Value t246113 = ({ Value t246112 = get(self, NM(374), SITE(156272)); add(t246112, get(self, NM(3618), SITE(156273))); }); add(t246113, get(self, NM(619), SITE(156274))); }); add(t246114, get(get(self, NM(3193), SITE(156275)), NM(374), SITE(156276))); }); add(t246116, ({ const Value t246115 = get(own9_104152, NM(374), SITE(156277)); truthy(t246115) ? t246115 : Value(0.0); })); }); add(t246121, ({ const Value t246120 = ({ Value t246118; t246118 = ({ const Value t246119 = b_104203; if (t246119.none()) goto L246117; get(t246119, NM(374), SITE(156278)); }); L246117: t246118; }); truthy(t246120) ? t246120 : Value(0.0); })); }), ({ const Value t246122 = get(own9_104152, NM(392), SITE(156279)); truthy(t246122) ? t246122 : Value(0.0); }), Value(!!truthy(get(own9_104152, NM(158), SITE(156280)))), ({ const Value t246123 = get(own9_104152, NM(66), SITE(156281)); truthy(t246123) ? t246123 : Value(0.0); })}); }); set(self, NM(1062), t246125, SITE(156282)); t246125; });
}
} else {
(void)({ const Value t246126 = null; set(self, NM(1062), t246126, SITE(156283)); t246126; });
}
(void)({ const Value t246127 = get(A3_104149, NM(173), SITE(156284)); invoke(t246127, NM(2454), SITE(156285), nullptr, uint32_t(0)); });
return undefined;
}
// function 148021
Value w17631(const Call& c) { (void)c;   const Value was_104218 = c.fn->held_()[0]; const Value i_104216 = c.fn->held_()[1]; const Value v_104217 = c.fn->held_()[2];  Value q2_104221 = c[0]; Value n3_104222 = c[1]; 
return ({ const Value t246230 = global(NM(50), SITE(156397)); ({ const Value t246231[] = {({ const Value t246232 = element(was_104218, n3_104222); truthy(t246232) ? t246232 : Value(object()); }), element(q2_104221, 3.0), made(SHAPE(2410), {Value(({ Value t246234 = ({ Value t246233 = get(i_104216, NM(477), SITE(156398)); add(t246233, element(q2_104221, 1.0)); }); (num(t246234) - num(get(v_104217, NM(103), SITE(156399)))); })), get(v_104217, NM(271), SITE(156400)), add(Value((num(get(v_104217, NM(495), SITE(156401))) * 8.0)), n3_104222), Value(0.0), ({ const Value t246235 = get(element(q2_104221, 3.0), NM(442), SITE(156402)); truthy(t246235) ? t246235 : Value(1.0); })})}; invoke(t246230, NM(55), SITE(156403), t246231, uint32_t(3)); }); });
}
// constructor 148124
Value w17644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104308 = c[0]; 
(void)({ const Value t246385 = gl_104308; set(self, NM(522), t246385, SITE(156587)); t246385; });
Value f3_104309 = ({ const Value t246386[] = {Value(((G.MOST17_4912 * 6.0) * 5.0))}; construct(global(NM(205), SITE(156588)), t246386, uint32_t(1)); });
{ Box* i_104310 = box(Value(0.0));
for (bool t246387 = false;; t246387 = true) { if (t246387) { i_104310 = box(i_104310->v); (i_104310->v = Value((num(i_104310->v) + 1.0)));
 } if (!({ Value t246388 = i_104310->v; less(t246388, Value(G.MOST17_4912), 0); })) break;
{
Value p_104311 = listed({call(G.rnd3_4910, undefined, nullptr, uint32_t(0)), call(G.rnd3_4910, undefined, nullptr, uint32_t(0)), call(G.rnd3_4910, undefined, nullptr, uint32_t(0))});
(void)({ const Value t246389 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t246390[] = {Value(function(w17645, "", 2, {f3_104309, p_104311, Value(reinterpret_cast<uint64_t>(i_104310), 0)}, 2))}; invoke(t246389, NM(21), SITE(156589), t246390, uint32_t(1)); }); });
}
} }
(void)({ const Value t246393 = ({ const Value t246391 = gl_104308; ({ const Value t246392[] = {TX(13943), f3_104309}; invoke(t246391, NM(1890), SITE(156590), t246392, uint32_t(2)); }); }); set(self, NM(1890), t246393, SITE(156591)); t246393; });
(void)({ const Value t246394 = Value(object()); set(self, NM(474), t246394, SITE(156592)); t246394; });
(void)({ const double t246395 = 1.0; set(self, NM(802), Value(t246395), SITE(156593)); t246395; });
return self;
}
// glassOf 148393
Value w17665(const Call& c) { (void)c;     Value G23_104461 = c[0]; 
Value p_104462 = ({ const Value t246692[] = {({ const Value t246693 = get(G23_104461, NM(550), SITE(156814)); truthy(t246693) ? t246693 : get(G23_104461, NM(267), SITE(156815)); })}; construct(global(NM(274), SITE(156816)), t246692, uint32_t(1)); });
if (truthy(get(G23_104461, NM(550), SITE(156817)))) {
return p_104462;
}
Value m3_104463 = construct(global(NM(274), SITE(156818)), nullptr, uint32_t(0));
(void)({ const Value t246694 = m3_104463; ({ const Value t246695[] = {p_104462, ({ const Value t246696[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3633), SITE(156819)), t246696, uint32_t(1)); })}; invoke(t246694, NM(379), SITE(156820), t246695, uint32_t(2)); }); });
return m3_104463;
}
// loft_ 149644
Value w17777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105075 = c[0]; Value L5_105076 = c[1]; Value s2_105077 = c[2]; 
Value G23_105078 = ({ const Value t248619 = self; ({ const Value t248620[] = {K2_105075, s2_105077}; invoke(t248619, NM(3637), SITE(158539), t248620, uint32_t(2)); }); }); Value m3_105079 = get(self, NM(66), SITE(158540)); Value F6_105080 = get(get(get(self, NM(522), SITE(158541)), NM(3588), SITE(158542)), NM(3636), SITE(158543)); Value o_105081 = ({ const Value t248622 = self; Value t248621 = get(t248622, NM(319), SITE(158544)); if (!truthy(t248621)) { t248621 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t248622, NM(319), t248621, SITE(158545)); } t248621; }); double k_105082 = (0.85 * num(element(F6_105080, 3.0)));
{ double i_105083 = 0.0;
for (; (i_105083 < 3.0); (i_105083 = (i_105083 + 1.0))) {
{
Value q2_105084 = element(m3_105079, (12.0 + i_105083));
{ double n3_105085 = 0.0;
for (; (n3_105085 < 3.0); (n3_105085 = (n3_105085 + 1.0))) {
(void)(q2_105084 = ({ Value t248629 = q2_105084; add(t248629, Value(({ double t248628 = ((108.0 + (0.6 * num(({ const Value t248625[] = {({ Value t248626 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t248626, n3_105085); }), element(G23_105078, n3_105085), Value(0.3)}; call(G.mix3_265, undefined, t248625, uint32_t(3)); })))) / 255.0); (t248628 * num(element(m3_105079, ({ double t248627 = (n3_105085 * 4.0); (t248627 + i_105083); })))); }))); }));
} }
(void)({ double t248633 = i_105083; ({ const Value t248632 = ({ const Value t248630[] = {({ const Value t248631[] = {q2_105084, Value((num(element(F6_105080, i_105083)) * 0.92)), Value(k_105082)}; call(G.mix3_265, undefined, t248631, uint32_t(3)); })}; call(G.clamp4_264, undefined, t248630, uint32_t(1)); }); put(o_105081, Value(t248633), t248632); t248632; }); });
}
} }
(void)({ const Value t248635 = (equal(get(get(get(self, NM(4), SITE(158547)), NM(104), SITE(158548)), NM(80), SITE(158549)), TX(191)) ? Value(1.0) : ({ const Value t248634[] = {get(L5_105076, NM(65), SITE(158546)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248634, uint32_t(3)); })); put(o_105081, Value(3.0), t248635); t248635; });
return o_105081;
}
// health 150000
Value w17821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// set 150409
Value w17862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105568 = c[0]; 
if (({ Value t249844 = get(self, NM(1141), SITE(159695)); !equal(t249844, get(q2_105568, NM(1141), SITE(159696))); })) {
{
(void)({ const Value t249845 = get(q2_105568, NM(1141), SITE(159697)); set(self, NM(1141), t249845, SITE(159698)); t249845; });
(void)({ const Value t249847 = ({ const Value t249846[] = {get(q2_105568, NM(1141), SITE(159699))}; call(G.paneOf_983, undefined, t249846, uint32_t(1)); }); set(self, NM(124), t249847, SITE(159700)); t249847; });
(void)({ const Value t249848 = self; invoke(t249848, NM(530), SITE(159701), nullptr, uint32_t(0)); });
(void)({ const Value t249852 = ({ const Value t249851 = ({ const Value t249850 = ({ const Value t249849 = null; set(self, NM(193), t249849, SITE(159702)); t249849; }); set(self, NM(3185), t249850, SITE(159703)); t249850; }); set(self, NM(54), t249851, SITE(159704)); t249851; }); set(self, NM(49), t249852, SITE(159705)); t249852; });
(void)({ const double t249854 = ({ const double t249853 = 0.0; set(self, NM(1309), Value(t249853), SITE(159706)); t249853; }); set(self, NM(81), Value(t249854), SITE(159707)); t249854; });
}
}
(void)({ const Value t249855 = q2_105568; set(self, NM(806), t249855, SITE(159708)); t249855; });
(void)({ const bool t249856 = false; set(self, NM(3733), Value(t249856), SITE(159709)); t249856; });
return undefined;
}
// function 150918
Value w17894(const Call& c) { (void)c;   const Value x_105881 = c.fn->held_()[0];  const Value t250579 = listOf(c[0]); Value a2_105929 = element(t250579, 0.0); Value b_105930 = element(t250579, 1.0); Value i_105931 = c[1]; 
return (truthy(i_105931) ? ({ const Value t250580 = x_105881; ({ const Value t250581[] = {a2_105929, b_105930}; invoke(t250580, NM(276), SITE(160257), t250581, uint32_t(2)); }); }) : ({ const Value t250582 = x_105881; ({ const Value t250583[] = {a2_105929, b_105930}; invoke(t250582, NM(326), SITE(160258), t250583, uint32_t(2)); }); }));
}
// function 150925
Value w17895(const Call& c) { (void)c;   const Value x_105881 = c.fn->held_()[0];  const Value t250584 = listOf(c[0]); Value e_105945 = element(t250584, 0.0); Value g_105946 = element(t250584, 1.0); Value i_105947 = c[1]; 
return (truthy(i_105947) ? ({ const Value t250585 = x_105881; ({ const Value t250586[] = {e_105945, g_105946}; invoke(t250585, NM(276), SITE(160259), t250586, uint32_t(2)); }); }) : ({ const Value t250587 = x_105881; ({ const Value t250588[] = {e_105945, g_105946}; invoke(t250587, NM(326), SITE(160260), t250588, uint32_t(2)); }); }));
}
// step 151217
Value w17909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105969 = c[0]; Value dt_105970 = c[1]; Value wind_105971 = c[2]; 
bool on14_105972 = less(get(t_105969, NM(2542), SITE(160276)), Value(0.0), 1); double want_105973 = (on14_105972 ? ({ double t250620 = (0.75 * num(({ const Value t250618[] = {Value(((num(get(t_105969, NM(3741), SITE(160277))) - 430.0) / 420.0))}; call(G.clamp18_5003, undefined, t250618, uint32_t(1)); }))); (t250620 + (0.25 * num(({ const Value t250619[] = {Value(((num(get(t_105969, NM(2709), SITE(160278))) - 70.0) / 40.0))}; call(G.clamp18_5003, undefined, t250619, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t250621 = self; const Value t250623 = get(t250621, NM(457), SITE(160279)); const Value t250624 = add(t250623, Value(({ double t250625 = (want_105973 - num(get(self, NM(457), SITE(160280)))); (t250625 * Jmin(1.0, (num(dt_105970) / (less(Value(want_105973), get(self, NM(457), SITE(160281)), 1) ? 5.0 : 22.0)))); }))); set(t250621, NM(457), t250624, SITE(160282)); t250624; });
(void)({ const Value t250626 = self; const Value t250628 = get(t250626, NM(578), SITE(160283)); const Value t250629 = add(t250628, Value(({ double t250630 = (num(wind_105971) - num(get(self, NM(578), SITE(160284)))); (t250630 * Jmin(1.0, (num(dt_105970) * 2.0))); }))); set(t250626, NM(578), t250629, SITE(160285)); t250629; });
(void)({ const Value t250631 = self; const Value t250633 = get(t250631, NM(502), SITE(160286)); const Value t250634 = add(t250633, dt_105970); set(t250631, NM(502), t250634, SITE(160287)); t250634; });
for (Walk t250635(get(self, NM(117), SITE(160288))); t250635.next();) { Value q2_105974 = t250635.now();
(void)({ const Value t250636 = q2_105974; const Value t250638 = get(t250636, NM(1240), SITE(160289)); const Value t250639 = add(t250638, Value((num(dt_105970) * (1.0 + (num(get(self, NM(578), SITE(160290))) * 0.12))))); set(t250636, NM(1240), t250639, SITE(160291)); t250639; });
}
if (truthy(({ const Value t250640 = get(self, NM(117), SITE(160292)); ({ const Value t250641[] = {Value(function(w17910, "", 1, {}, 2))}; invoke(t250640, NM(73), SITE(160293), t250641, uint32_t(1)); }); }))) {
(void)({ const Value t250644 = ({ const Value t250642 = get(self, NM(117), SITE(160294)); ({ const Value t250643[] = {Value(function(w17911, "", 1, {}, 2))}; invoke(t250642, NM(70), SITE(160295), t250643, uint32_t(1)); }); }); set(self, NM(117), t250644, SITE(160296)); t250644; });
}
if (((({ const Value t250645 = self; const Value t250647 = get(t250645, NM(1074), SITE(160297)); const double t250648 = (num(t250647) - num(dt_105970)); set(t250645, NM(1074), Value(t250648), SITE(160298)); t250648; }) <= 0.0) && less(get(self, NM(457), SITE(160299)), Value(0.12), 1))) {
{
Value R6_105977 = get(global(NM(14), SITE(160300)), NM(1388), SITE(160301)); Value h4_105978 = get(self, NM(457), SITE(160302));
if (less(lengthOf(get(self, NM(117), SITE(160303)), SITE(160304)), Value(5.0), 0)) {
(void)({ const Value t250649 = get(self, NM(117), SITE(160305)); ({ const Value t250650[] = {made(SHAPE(2448), {Value(((num(call(R6_105977, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t250652 = (0.13 + ({ double t250651 = (0.22 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))); (t250651 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))); })); (t250652 + (0.06 * num(h4_105978))); })), Value(({ double t250653 = (0.28 + (0.42 * num(call(R6_105977, undefined, nullptr, uint32_t(0))))); (t250653 * (0.6 + (0.5 * num(h4_105978)))); })), Value((0.45 + (0.6 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t250654 = double(i32(num(add(get(self, NM(126), SITE(160306)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t250654), SITE(160307)); t250654; }))})}; invoke(t250649, NM(2), SITE(160308), t250650, uint32_t(1)); }); });
}
(void)({ const double t250657 = ({ double t250656 = (0.15 + ({ double t250655 = (0.8 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))); (t250655 * num(call(R6_105977, undefined, nullptr, uint32_t(0)))); })); (t250656 / num(add(Value(0.4), h4_105978))); }); set(self, NM(1074), Value(t250657), SITE(160309)); t250657; });
}
}
return undefined;
}
// spray 151622
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value o_106173 = c[0]; Value u_106174 = c[1]; 
(void)({ const Value t250976[] = {o_106173, Value((G.STAND2_5036 - 0.1)), Value(9.0), Value(8.0), TX(1375), TX(1127)}; call(G.pose3_5052, undefined, t250976, uint32_t(6)); });
(void)({ const double t250977 = 0.24; put(o_106173, Value(3.0), Value(t250977)); t250977; });
(void)({ const double t250978 = (-0.26); put(o_106173, Value(6.0), Value(t250978)); t250978; });
(void)({ const double t250979 = ((-18.0) * G.D6_5013); put(o_106173, Value(8.0), Value(t250979)); t250979; });
(void)({ const double t250980 = (G.AN_5032 + 0.05); put(o_106173, Value(7.0), Value(t250980)); t250980; });
(void)({ const Value t250981 = o_106173; const Value t250982 = Value(11.0); const Value t250983 = element(t250981, t250982); const Value t250984 = add(t250983, Value((0.05 * std::sin((num(u_106174) * 2.7))))); put(t250981, t250982, t250984); t250984; });
(void)({ const Value t250985 = o_106173; const Value t250986 = Value(12.0); const Value t250987 = element(t250985, t250986); const Value t250988 = add(t250987, Value((0.06 * std::sin((num(u_106174) * 3.9))))); put(t250985, t250986, t250988); t250988; });
return undefined;
}
// leaves 152489
Value w18007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106403 = c[0]; Value t_106404 = c[1]; 
if (!truthy(get(self, NM(702), SITE(161154)))) {
return undefined;
}
Value g_106405 = get(self, NM(3459), SITE(161155)); Value X_106406 = get(self, NM(321), SITE(161156)); Value c2_106407 = get(self, NM(2209), SITE(161157)); Value hot3_106408 = ({ const Value t251771 = ({ const Value t251769 = self; ({ const Value t251770[] = {t_106404}; invoke(t251769, NM(3788), SITE(161158), t251770, uint32_t(1)); }); }); truthy(t251771) ? t251771 : Value(less(get(t_106404, NM(1322), SITE(161159)), Value(0.02), 1)); }); double w_106409 = (truthy(hot3_106408) ? 1.35 : (truthy(({ const Value t251772 = c2_106407; !truthy(t251772) ? t251772 : Value(equal(get(c2_106407, NM(2177), SITE(161160)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106411 = get(self, NM(1078), SITE(161161)); bool wing4_106412 = equal(get(get(self, NM(186), SITE(161162)), NM(143), SITE(161163)), TX(280)); const Value t251775 = listOf((wing4_106412 ? ({ const Value t251773 = self; ({ const Value t251774[] = {element(get(self, NM(801), SITE(161164)), 0.0), element(get(self, NM(801), SITE(161165)), 1.0)}; invoke(t251773, NM(245), SITE(161166), t251774, uint32_t(2)); }); }) : get(self, NM(801), SITE(161167)))); Value sx_106413 = element(t251775, 0.0); Value sy_106414 = element(t251775, 1.0); Value how_106415 = (truthy(({ const Value t251781 = ({ const Value t251780 = ({ const Value t251779 = ({ const bool t251778 = equal(get(get(self, NM(186), SITE(161170)), NM(143), SITE(161171)), TX(2688)); !t251778 ? Value(t251778) : ({ const Value t251776 = G.LOOSE2_5029; ({ const Value t251777[] = {get(self, NM(495), SITE(161172))}; invoke(t251776, NM(84), SITE(161173), t251777, uint32_t(1)); }); }); }); !truthy(t251779) ? t251779 : Value(less(get(self, NM(702), SITE(161174)), Value(1.0), 1)); }); !truthy(t251780) ? t251780 : Value(!truthy(c2_106407)); }); !truthy(t251781) ? t251781 : Value(less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(161168)), NM(143), SITE(161169))); Value q2_106416 = Value(array()); Value F6_106417 = listed({Value(0.0), Value(G.AN_5032), Value(0.0)}); Value loose3_106418 = ({ const Value t251788 = ({ const Value t251787 = ({ const Value t251786 = ({ const Value t251785 = ({ const Value t251784 = ({ const Value t251782 = G.LOOSE2_5029; ({ const Value t251783[] = {get(self, NM(495), SITE(161175))}; invoke(t251782, NM(84), SITE(161176), t251783, uint32_t(1)); }); }); !truthy(t251784) ? t251784 : Value(less(get(self, NM(702), SITE(161177)), Value(1.0), 1)); }); !truthy(t251785) ? t251785 : Value(!truthy(c2_106407)); }); !truthy(t251786) ? t251786 : Value(!truthy(hot3_106408)); }); !truthy(t251787) ? t251787 : Value(!equal(how_106415, TX(2688))); }); !truthy(t251788) ? t251788 : Value(!!truthy(get(self, NM(1067), SITE(161178)))); }); bool jam_106419 = (equal(how_106415, TX(137)) || (((!!truthy(c2_106407) && equal(get(c2_106407, NM(2177), SITE(161179)), Value(2.0))) && (equal(how_106415, TX(2688)) || equal(how_106415, TX(78)))) && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106420 = (equal(how_106415, TX(2688)) && !jam_106419);
Value a2_106421 = ({ const Value t251789 = self; ({ const Value t251790[] = {add(X_106406, sx_106413), Value((((equal(how_106415, TX(13994)) || equal(how_106415, TX(280))) || far8_106420) ? 0.0 : 1.0))}; invoke(t251789, NM(362), SITE(161180), t251790, uint32_t(2)); }); });
(void)({ const bool t251791 = false; set(get(self, NM(2040), SITE(161181)), NM(362), Value(t251791), SITE(161182)); t251791; });
double floor9_106422 = Jmax(0.1, (num(sy_106414) - 0.34));
if (equal(how_106415, TX(4197))) {
(void)({ const Value t251792 = q2_106416; ({ const Value t251793[] = {({ const Value t251794[] = {X_106406, listed({({ const Value t251795[] = {Value(0.0), sx_106413, sy_106414, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106414) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106414) - 0.06)), Value(20.0)}), TX(13071), TX(13071), Value(0.0)}; call(G.key3_5058, undefined, t251795, uint32_t(10)); }), ({ const Value t251796[] = {Value(f18008(0.5, w_106409)), add(sx_106413, Value(0.05)), add(sy_106414, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14028), TX(14028), Value(0.0)}; call(G.key3_5058, undefined, t251796, uint32_t(10)); }), ({ const Value t251797[] = {Value(f18008(1.1, w_106409)), add(sx_106413, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14026), TX(14026), Value(20.0)}; call(G.key3_5058, undefined, t251797, uint32_t(10)); }), ({ const Value t251798[] = {Value(f18008(1.7, w_106409)), add(sx_106413, Value(0.1)), Value((G.STAND2_5036 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2299), TX(2299), Value(60.0)}; call(G.key3_5058, undefined, t251798, uint32_t(10)); }), ({ const Value t251799[] = {Value(f18008(2.05, w_106409)), add(sx_106413, Value(0.04)), Value((G.STAND2_5036 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5058, undefined, t251799, uint32_t(10)); }), ({ const Value t251800[] = {Value(f18008(2.4, w_106409)), sx_106413, Value(G.STAND2_5036), Value(0.0), Value(5.0), F6_106417, F6_106417, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5058, undefined, t251800, uint32_t(10)); })}), Value(true)}; call(G.clip_5073, undefined, t251794, uint32_t(3)); })}; invoke(t251792, NM(2), SITE(161183), t251793, uint32_t(1)); }); });
} else {
if (equal(how_106415, TX(13994))) {
{
double fl_106424 = Jmax(0.08, (num(sy_106414) - 0.22)); Value e_106425 = get(get(self, NM(186), SITE(161184)), NM(13), SITE(161185)); Value st6_106426 = add(sx_106413, Value(0.3));
(void)({ const Value t251801 = q2_106416; ({ const Value t251802[] = {({ const Value t251803[] = {X_106406, listed({({ const Value t251804[] = {Value(0.0), sx_106413, sy_106414, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106424 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106424 + 0.14)), Value(20.0)}), TX(13071), TX(13071), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251804, uint32_t(11)); }), ({ const Value t251805[] = {Value(f18008(0.8, w_106409)), add(sx_106413, Value(0.08)), add(sy_106414, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106424 + G.AN_5032)), Value(0.0)}), listed({Value(0.36), Value((fl_106424 + G.AN_5032)), Value(0.0)}), TX(14028), TX(14028), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251805, uint32_t(11)); }), ({ const Value t251806[] = {Value(f18008(1.5, w_106409)), add(sx_106413, Value(0.25)), Value((fl_106424 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106424 + G.AN_5032)), Value(0.0)}), listed({Value(0.08), Value((fl_106424 + G.AN_5032)), Value(0.0)}), TX(14026), TX(14026), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251806, uint32_t(11)); }), ({ const Value t251807[] = {Value(f18008(2.0, w_106409)), add(sx_106413, Value(0.29)), Value((fl_106424 + G.STAND2_5036)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106424 + G.AN_5032)), Value(0.0)}), listed({Value(0.0), Value((fl_106424 + G.AN_5032)), Value(0.0)}), TX(2299), TX(2299), Value(20.0), Value(0.0)}; call(G.key3_5058, undefined, t251807, uint32_t(11)); }), ({ const Value t251808[] = {Value(f18008(2.6, w_106409)), add(sx_106413, Value(0.26)), add(e_106425, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106425) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106425) - 0.2)), Value(0.0)}), TX(14028), TX(14028), Value(88.0)}; call(G.key3_5058, undefined, t251808, uint32_t(10)); }), ({ const Value t251809[] = {Value(f18008(3.1, w_106409)), st6_106426, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5032), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5058, undefined, t251809, uint32_t(10)); }), ({ const Value t251810[] = {Value(f18008(3.7, w_106409)), st6_106426, Value(G.STAND2_5036), Value(0.0), Value(4.0), F6_106417, F6_106417, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5058, undefined, t251810, uint32_t(10)); })}), Value(true)}; call(G.clip_5073, undefined, t251803, uint32_t(3)); })}; invoke(t251801, NM(2), SITE(161186), t251802, uint32_t(1)); }); });
}
} else {
if ((equal(how_106415, TX(177)) || equal(how_106415, TX(280)))) {
{
const Value t251814 = listOf((wing4_106412 ? ({ const Value t251811 = self; ({ const Value t251812[] = {Value((num(element(d_106411, 0.0)) - 0.35)), element(d_106411, 2.0)}; invoke(t251811, NM(245), SITE(161187), t251812, uint32_t(2)); }); }) : listed({Value((num(({ Value t251813 = element(d_106411, 0.0); add(t251813, element(d_106411, 1.0)); })) / 2.0)), element(d_106411, 2.0)}))); Value wx_106427 = element(t251814, 0.0); Value wy_106428 = element(t251814, 1.0); Value f3_106429 = wy_106428; double n3_106430 = Jmax(1.0, Jround(((num(f3_106429) - 0.1) / 0.4))); Value x_106431 = wx_106427; Value k0_106432 = (equal(how_106415, TX(280)) ? listed({({ const Value t251815[] = {Value(0.0), sx_106413, add(sy_106414, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106429, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106429, Value(0.1)), Value(0.0)}), TX(13071), TX(13071), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251815, uint32_t(11)); }), ({ const Value t251816[] = {Value(f18008(0.7, w_106409)), sx_106413, add(sy_106414, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106429, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106429, Value(0.1)), Value(0.0)}), TX(2392), TX(2392), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251816, uint32_t(11)); }), ({ const Value t251817[] = {Value(f18008(1.5, w_106409)), Value((num(sx_106413) - 0.05)), add(add(f3_106429, Value(G.STAND2_5036)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106429, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106429, Value(0.19)), Value(0.0)}), TX(14026), TX(14026), Value(0.0), Value(0.0)}; call(G.key3_5058, undefined, t251817, uint32_t(11)); }), ({ const Value t251818[] = {Value(f18008(2.1, w_106409)), Value((num(sx_106413) - 0.1)), add(add(f3_106429, Value(G.STAND2_5036)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106429, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106429, Value(0.32)), Value(0.0)}), TX(2299), TX(2299), Value(60.0), Value(0.0)}; call(G.key3_5058, undefined, t251818, uint32_t(11)); }), ({ const Value t251819[] = {Value(f18008(2.7, w_106409)), Value((num(sx_106413) - 0.12)), Value((num(add(f3_106429, Value(G.STAND2_5036))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), listed({Value(0.05), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), TX(3020), TX(3020), Value(90.0), Value(1.0)}; call(G.key3_5058, undefined, t251819, uint32_t(11)); }), ({ const Value t251820[] = {Value(f18008(3.4, w_106409)), x_106431, Value((num(add(f3_106429, Value(G.STAND2_5036))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), TX(3020), TX(3020), Value(180.0), Value(1.0)}; call(G.key3_5058, undefined, t251820, uint32_t(11)); }), ({ const Value t251821[] = {Value(f18008(3.9, w_106409)), x_106431, Value((num(add(f3_106429, Value(G.STAND2_5036))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), TX(3020), TX(3020), Value(268.0), Value(1.0)}; call(G.key3_5058, undefined, t251821, uint32_t(11)); })}) : listed({({ const Value t251822[] = {Value(0.0), sx_106413, sy_106414, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106429, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106429, Value(0.1)), Value(0.0)}), TX(13071), TX(13071), Value(0.0)}; call(G.key3_5058, undefined, t251822, uint32_t(10)); }), ({ const Value t251823[] = {Value(f18008(0.8, w_106409)), add(sx_106413, Value(0.05)), sy_106414, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106429, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106429, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5058, undefined, t251823, uint32_t(10)); }), ({ const Value t251824[] = {Value(f18008(1.5, w_106409)), x_106431, add(f3_106429, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), listed({Value(0.06), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), TX(2392), TX(3020), Value(180.0)}; call(G.key3_5058, undefined, t251824, uint32_t(10)); }), ({ const Value t251825[] = {Value(f18008(2.0, w_106409)), x_106431, Value((num(add(f3_106429, Value(G.STAND2_5036))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), listed({Value(0.0), add(f3_106429, Value(G.AN_5032)), Value(0.0)}), TX(2392), TX(2392), Value(268.0)}; call(G.key3_5058, undefined, t251825, uint32_t(10)); })}));
double tt_106433 = (equal(how_106415, TX(280)) ? 3.9 : 2.0);
{ double i_106434 = 1.0;
for (; (i_106434 <= n3_106430); (i_106434 = (i_106434 + 1.0))) {
{
double y_106435 = (num(f3_106429) * (1.0 - (i_106434 / n3_106430))); double yy_106436 = (num(f3_106429) * (1.0 - ((i_106434 - 1.0) / n3_106430))); Value dn_106437 = listed({Value(0.0), Value((y_106435 + G.AN_5032)), Value((-8.0))}); Value st6_106438 = listed({Value(0.12), Value((yy_106436 + G.AN_5032)), Value((-8.0))}); double o_106439 = Jmod(i_106434, 2.0);
(void)(tt_106433 = (tt_106433 + 0.42));
(void)({ const Value t251827 = k0_106432; ({ const Value t251828[] = {({ const Value t251829[] = {Value(f18008(tt_106433, w_106409)), x_106431, Value(((y_106435 + G.STAND2_5036) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106439) ? dn_106437 : st6_106438), (truthy(o_106439) ? st6_106438 : dn_106437), (truthy(o_106439) ? TX(2392) : TX(278)), (truthy(o_106439) ? TX(278) : TX(2392)), Value(270.0)}; call(G.key3_5058, undefined, t251829, uint32_t(10)); })}; invoke(t251827, NM(2), SITE(161188), t251828, uint32_t(1)); }); });
(void)(tt_106433 = (tt_106433 + 0.32));
(void)({ const Value t251830 = k0_106432; ({ const Value t251831[] = {({ const Value t251832[] = {Value(f18008(tt_106433, w_106409)), x_106431, Value(((y_106435 + G.STAND2_5036) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106435 + G.AN_5032)), Value(0.0)}), listed({Value(0.0), Value((y_106435 + G.AN_5032)), Value(0.0)}), TX(2392), TX(2392), Value(270.0)}; call(G.key3_5058, undefined, t251832, uint32_t(10)); })}; invoke(t251830, NM(2), SITE(161189), t251831, uint32_t(1)); }); });
}
} }
(void)({ const Value t251833 = k0_106432; ({ const Value t251834[] = {({ const Value t251835[] = {Value(f18008((tt_106433 + 0.5), w_106409)), x_106431, Value(G.STAND2_5036), Value(0.0), Value(4.0), F6_106417, F6_106417, TX(2299), TX(2299), Value(270.0)}; call(G.key3_5058, undefined, t251835, uint32_t(10)); })}; invoke(t251833, NM(2), SITE(161190), t251834, uint32_t(1)); }); });
(void)({ const Value t251836 = q2_106416; ({ const Value t251837[] = {({ const Value t251838[] = {X_106406, k0_106432, Value(true)}; call(G.clip_5073, undefined, t251838, uint32_t(3)); }), ({ const Value t251839[] = {Value(180.0), Value(0.5)}; call(G.turn5_5070, undefined, t251839, uint32_t(2)); })}; invoke(t251836, NM(2), SITE(161191), t251837, uint32_t(2)); }); });
if (equal(how_106415, TX(177))) {
(void)({ const double t251840 = 1.0; set(self, NM(3762), Value(t251840), SITE(161192)); t251840; });
} else {
(void)({ const bool t251841 = true; set(self, NM(137), Value(t251841), SITE(161193)); t251841; });
}
(void)({ const double t251842 = 0.25; set(a2_106421, NM(3747), Value(t251842), SITE(161194)); t251842; });
}
} else {
if (equal(how_106415, TX(772))) {
{
Value S44_106440 = sy_106414; Value x_106441 = sx_106413; Value l_106442 = get(get(self, NM(186), SITE(161195)), NM(245), SITE(161196)); Value W9_106443 = get(get(self, NM(186), SITE(161197)), NM(214), SITE(161198));
(void)({ const Value t251843 = q2_106416; ({ const Value t251844[] = {({ const Value t251845[] = {X_106406, listed({({ const Value t251846[] = {Value(0.0), x_106441, S44_106440, l_106442, Value(((-num(l_106442)) * 0.4)), listed({Value(0.2), Value((num(S44_106440) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106440) - 0.53)), Value((-10.0))}), W9_106443, W9_106443, Value(0.0)}; call(G.key3_5058, undefined, t251846, uint32_t(10)); }), ({ const Value t251847[] = {Value(0.6), add(x_106441, Value(0.06)), S44_106440, Value((num(l_106442) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5032), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5032), Value((-10.0))}), TX(13071), TX(13071), Value(0.0)}; call(G.key3_5058, undefined, t251847, uint32_t(10)); }), ({ const Value t251848[] = {Value(1.2), add(x_106441, Value(0.1)), Value(({ double t251849 = G.STAND2_5036; Jmax(t251849, num(add(S44_106440, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5032), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5032 + 0.1)), Value((-30.0))}), TX(13071), TX(14028), Value(0.0)}; call(G.key3_5058, undefined, t251848, uint32_t(10)); }), ({ const Value t251850[] = {Value(1.75), add(x_106441, Value(0.08)), Value((G.STAND2_5036 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5032), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13071), TX(14028), Value(0.0)}; call(G.key3_5058, undefined, t251850, uint32_t(10)); }), ({ const Value t251851[] = {Value(2.25), add(x_106441, Value(0.04)), Value((G.STAND2_5036 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5032), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13071), TX(2299), Value(0.0)}; call(G.key3_5058, undefined, t251851, uint32_t(10)); }), ({ const Value t251852[] = {Value(2.7), add(x_106441, Value(0.02)), Value(G.STAND2_5036), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5032), Value(0.0)}), F6_106417, TX(2299), TX(2299), Value(0.0)}; call(G.key3_5058, undefined, t251852, uint32_t(10)); })}), Value(true)}; call(G.clip_5073, undefined, t251845, uint32_t(3)); })}; invoke(t251843, NM(2), SITE(161199), t251844, uint32_t(1)); }); });
}
} else {
if (jam_106419) {
{
double y_106444 = ({ Value t251853 = element(d_106411, 3.0); (num(t251853) - (equal(how_106415, TX(137)) ? 0.18 : 0.3)); }); double m3_106445 = ((num(({ Value t251854 = element(d_106411, 0.0); add(t251854, element(d_106411, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t251855 = q2_106416; ({ const Value t251856[] = {({ const Value t251857[] = {TX(500), Value(0.7)}; call(G.act_5071, undefined, t251857, uint32_t(2)); }), ({ const Value t251858[] = {X_106406, listed({({ const Value t251859[] = {Value(0.0), Value(m3_106445), Value(y_106444), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106444 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106444 + 0.04)), Value(60.0)}), TX(14028), TX(14028), Value(90.0)}; call(G.key3_5058, undefined, t251859, uint32_t(10)); }), ({ const Value t251860[] = {Value(f18008(0.6, w_106409)), Value(m3_106445), Value((y_106444 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106444 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106444 - 0.18)), Value(20.0)}), TX(14028), TX(14028), Value(90.0)}; call(G.key3_5058, undefined, t251860, uint32_t(10)); }), ({ const Value t251861[] = {Value(f18008(1.3, w_106409)), Value(m3_106445), Value((y_106444 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106444 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106444 - 0.48))), Value(0.0)}), TX(14028), TX(14028), Value(90.0)}; call(G.key3_5058, undefined, t251861, uint32_t(10)); }), ({ const Value t251862[] = {Value(f18008(1.75, w_106409)), Value(m3_106445), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5032), Value(0.0)}), listed({Value(0.02), Value(G.AN_5032), Value(0.0)}), TX(3020), TX(3020), Value(90.0)}; call(G.key3_5058, undefined, t251862, uint32_t(10)); }), ({ const Value t251863[] = {Value(f18008(2.4, w_106409)), Value(m3_106445), Value(G.STAND2_5036), Value(0.0), Value(4.0), F6_106417, F6_106417, TX(2299), TX(2299), Value(90.0)}; call(G.key3_5058, undefined, t251863, uint32_t(10)); })}), Value(true)}; call(G.clip_5073, undefined, t251858, uint32_t(3)); })}; invoke(t251855, NM(2), SITE(161200), t251856, uint32_t(2)); }); });
(void)({ const double t251864 = 0.7; set(a2_106421, NM(1074), Value(t251864), SITE(161201)); t251864; });
(void)({ const double t251865 = 0.35; set(a2_106421, NM(3747), Value(t251865), SITE(161202)); t251865; });
}
} else {
{
double f3_106446 = (far8_106420 ? (-90.0) : 90.0); double L5_106447 = (far8_106420 ? 0.0 : 1.0); Value x_106448 = add(element(d_106411, 0.0), Value(0.42)); Value fe_106449 = listed({Value(0.62), Value(floor9_106422), Value(20.0)}); Value fr_106450 = listed({Value(0.56), Value(floor9_106422), Value(20.0)});
(void)({ const Value t251866 = q2_106416; ({ const Value t251867[] = {({ const Value t251868[] = {X_106406, listed({({ const Value t251869[] = {Value(0.0), sx_106413, sy_106414, Value((-16.0)), Value(6.0), fe_106449, fr_106450, TX(13071), TX(13071), Value(0.0), Value(L5_106447)}; call(G.key3_5058, undefined, t251869, uint32_t(11)); }), ({ const Value t251870[] = {Value(f18008(0.6, w_106409)), sx_106413, sy_106414, Value((-10.0)), Value(4.0), fe_106449, fr_106450, TX(13071), TX(78), Value((f3_106446 * 0.17)), Value(L5_106447)}; call(G.key3_5058, undefined, t251870, uint32_t(11)); }), ({ const Value t251871[] = {Value(f18008(1.3, w_106409)), add(sx_106413, Value(0.04)), sy_106414, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5032 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106446 * 0.9)), Value(L5_106447)}; call(G.key3_5058, undefined, t251871, uint32_t(11)); }), ({ const Value t251872[] = {Value(f18008(1.9, w_106409)), ({ const Value t251873[] = {sx_106413, x_106448, Value(0.4)}; call(G.mix12_5018, undefined, t251873, uint32_t(3)); }), add(sy_106414, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5032), Value(0.0)}), listed({Value(0.32), Value(G.AN_5032), Value(0.0)}), TX(14025), TX(14028), Value(f3_106446), Value(L5_106447)}; call(G.key3_5058, undefined, t251872, uint32_t(11)); }), ({ const Value t251874[] = {Value(f18008(2.45, w_106409)), x_106448, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5032), Value(0.0)}), listed({Value(0.1), Value(G.AN_5032), Value(0.0)}), TX(14025), TX(3020), Value(f3_106446), Value(L5_106447)}; call(G.key3_5058, undefined, t251874, uint32_t(11)); }), ({ const Value t251875[] = {Value(f18008(3.0, w_106409)), x_106448, Value(G.STAND2_5036), Value(0.0), Value(4.0), F6_106417, F6_106417, TX(2299), TX(2299), Value(f3_106446), Value(L5_106447)}; call(G.key3_5058, undefined, t251875, uint32_t(11)); })}), Value(true)}; call(G.clip_5073, undefined, t251868, uint32_t(3)); })}; invoke(t251866, NM(2), SITE(161203), t251867, uint32_t(1)); }); });
(void)({ const double t251876 = f18008(1.25, w_106409); set(a2_106421, NM(1192), Value(t251876), SITE(161204)); t251876; });
if (!far8_106420) {
(void)({ const double t251877 = 1.0; set(self, NM(3762), Value(t251877), SITE(161205)); t251877; });
} else {
{
Value end2_106451 = (truthy(({ const Value t251878 = c2_106407; truthy(t251878) ? t251878 : Value(less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106405, NM(394), SITE(161206))) - 0.55)) : add(get(g_106405, NM(166), SITE(161207)), Value(0.55)));
(void)({ const Value t251879 = q2_106416; ({ const Value t251880[] = {({ const Value t251881[] = {Value(function(w18009, "", 1, {}, 2))}; call(G.call2_5072, undefined, t251881, uint32_t(1)); }), (truthy(hot3_106408) ? ({ const Value t251882[] = {add(X_106406, end2_106451), Value(3.2)}; call(G.run5_5069, undefined, t251882, uint32_t(2)); }) : ({ const Value t251883[] = {add(X_106406, end2_106451)}; call(G.walk3_5067, undefined, t251883, uint32_t(1)); })), ({ const Value t251884[] = {Value(function(w18010, "", 1, {}, 2))}; call(G.call2_5072, undefined, t251884, uint32_t(1)); })}; invoke(t251879, NM(2), SITE(161208), t251880, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106418)) {
{
(void)({ const bool t251885 = true; set(self, NM(1534), Value(t251885), SITE(161209)); t251885; });
(void)({ const Value t251886 = q2_106416; ({ const Value t251887[] = {({ const Value t251888[] = {TX(500), Value(0.5)}; call(G.act_5071, undefined, t251888, uint32_t(2)); }), ({ const Value t251889[] = {TX(625), Value(1.3)}; call(G.act_5071, undefined, t251889, uint32_t(2)); }), ({ const Value t251890[] = {(less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14033) : TX(1442)), Value(1.5)}; call(G.act_5071, undefined, t251890, uint32_t(2)); })}; invoke(t251886, NM(2), SITE(161210), t251887, uint32_t(3)); }); });
}
}
(void)({ const Value t251891 = a2_106421; ({ const Value t251892[] = {({ Arr* t251893 = array(2); spread(t251893, q2_106416); spread(t251893, ({ const Value t251894 = self; ({ const Value t251895[] = {why_106403, t_106404, hot3_106408}; invoke(t251894, NM(1445), SITE(161211), t251895, uint32_t(3)); }); })); Value{t251893}; })}; invoke(t251891, NM(3790), SITE(161212), t251892, uint32_t(1)); }); });
if (truthy(hot3_106408)) {
(void)({ const Value t251896 = self; ({ const Value t251897[] = {X_106406}; invoke(t251896, NM(3791), SITE(161213), t251897, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t251899 = ({ const Value t251898 = c2_106407; !truthy(t251898) ? t251898 : Value(equal(get(c2_106407, NM(2177), SITE(161214)), Value(2.0))); }); !truthy(t251899) ? t251899 : Value(less(get(self, NM(702), SITE(161215)), Value(1.0), 1)); }))) {
(void)({ const Value t251900 = self; ({ const Value t251901[] = {X_106406, Value(true)}; invoke(t251900, NM(3791), SITE(161216), t251901, uint32_t(2)); }); });
}
}
return undefined;
}
// X 153481
Value f18058(Value m3_106942, Value ox_106934, Value k_106936) { 
return add(ox_106934, Value((num(m3_106942) * num(k_106936))));
}
// clamp20 153971
Value w18091(const Call& c) { (void)c;     Value x_107152 = c[0]; Value t254223 = c[1]; if (t254223.undef()) t254223 = Value(0.0); Value a2_107153 = t254223; Value t254224 = c[2]; if (t254224.undef()) t254224 = Value(1.0); Value b_107154 = t254224; 
return (less(x_107152, a2_107153, 0) ? a2_107153 : (less(x_107152, b_107154, 1) ? b_107154 : x_107152));
}
// ease11 153973
Value w18093(const Call& c) { (void)c;     Value x_107158 = c[0]; 
return Value((less(x_107158, Value(0.0), 2) ? 0.0 : (less(x_107158, Value(1.0), 3) ? 1.0 : ({ double t254225 = (num(x_107158) * num(x_107158)); (t254225 * (3.0 - (2.0 * num(x_107158)))); }))));
}
// stop 154334
Value w18115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107366 = get(self, NM(767), SITE(163774));
return Value((num(({ Value t254810 = get(f3_107366, NM(166), SITE(163775)); add(t254810, ({ const Value t254809 = ({ Value t254807; t254807 = ({ const Value t254808 = get(self, NM(196), SITE(163776)); if (t254808.none()) goto L254806; get(t254808, NM(127), SITE(163777)); }); L254806: t254807; }); truthy(t254809) ? t254809 : Value(0.0); })); })) - 0.1));
}
// showing 154809
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1506), SITE(164265))) && less(get(self, NM(152), SITE(164266)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(164267)))));
}
// mood 155146
Value w18200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107830 = c[0]; Value dt_107831 = c[1]; 
double u_107832 = Jmin(1.0, ({ Value t255946 = ({ const Value t255941 = get(t_107830, NM(1912), SITE(164890)); truthy(t255941) ? t255941 : Value(0.0); }); (num(t255946) / num(({ const Value t255945 = ({ Value t255943; t255943 = ({ const Value t255944 = get(self, NM(1561), SITE(164891)); if (t255944.none()) goto L255942; get(t255944, NM(1853), SITE(164892)); }); L255942: t255943; }); truthy(t255945) ? t255945 : Value(402.0); }))); })); double to2_107833 = ((less(get(t_107830, NM(1913), SITE(164895)), Value(4.0), 3) || equal(get(t_107830, NM(1913), SITE(164896)), Value(3.0))) ? 0.95 : (equal(get(t_107830, NM(1913), SITE(164894)), Value(2.0)) ? (0.45 + (0.4 * u_107832)) : (equal(get(t_107830, NM(1913), SITE(164893)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t255953 = ({ Value t255952 = ({ const Value t255947 = get(self, NM(403), SITE(164897)); !t255947.none() ? t255947 : Value(0.16); }); add(t255952, Value(({ double t255951 = (to2_107833 - num(({ const Value t255948 = get(self, NM(403), SITE(164898)); !t255948.none() ? t255948 : Value(0.16); }))); (t255951 * (1.0 - std::exp(({ double t255950 = (-num(dt_107831)); (t255950 * (less(Value(to2_107833), ({ const Value t255949 = get(self, NM(403), SITE(164899)); !t255949.none() ? t255949 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(403), t255953, SITE(164900)); t255953; });
return get(self, NM(403), SITE(164901));
}
// bulbs 155625
Value w18226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_108074 = c[0]; Value high4_108075 = c[1]; Value w_108076 = c[2]; Value h4_108077 = c[3]; 
Value v_108078 = ({ Value t256952; t256952 = ({ const Value t256953 = get(get(A3_108074, NM(522), SITE(165914)), NM(3588), SITE(165915)); if (t256953.none()) goto L256951; get(t256953, NM(603), SITE(165916)); }); L256951: t256952; }); Value m3_108079 = get(get(A3_108074, NM(4), SITE(165917)), NM(482), SITE(165918));
if ((!truthy(v_108078) || !truthy(m3_108079))) {
return null;
}
double a2_108080 = 1000000000.0; double b_108081 = (-1000000000.0);
for (Walk t256954(listed({Value(0.86), Value(2.74)})); t256954.next();) { Value u_108082 = t256954.now();
{
Value p_108083 = ({ const Value t256955 = get(A3_108074, NM(1561), SITE(165919)); ({ const Value t256956[] = {add(get(m3_108079, NM(103), SITE(165920)), Value(11.0)), Value((-1.85)), u_108082}; invoke(t256955, NM(1044), SITE(165921), t256956, uint32_t(3)); }); }); double x_108084 = ({ Value t256957 = element(p_108083, 0.0); (num(t256957) - num(element(get(A3_108074, NM(287), SITE(165922)), 0.0))); }); double y_108085 = ({ Value t256958 = element(p_108083, 1.0); (num(t256958) - num(element(get(A3_108074, NM(287), SITE(165923)), 1.0))); }); double z_108086 = ({ Value t256959 = element(p_108083, 2.0); (num(t256959) - num(element(get(A3_108074, NM(287), SITE(165924)), 2.0))); }); Value k_108087 = ({ double t256962 = ({ double t256961 = ({ double t256960 = (num(element(v_108078, 3.0)) * x_108084); (t256960 + (num(element(v_108078, 7.0)) * y_108085)); }); (t256961 + (num(element(v_108078, 11.0)) * z_108086)); }); add(Value(t256962), element(v_108078, 15.0)); });
if (less(k_108087, Value(1.0), 0)) {
return null;
}
Value q2_108088 = add(high4_108075, Value(({ double t256966 = ((1.0 - (num(({ double t256965 = ({ double t256964 = ({ double t256963 = (num(element(v_108078, 1.0)) * x_108084); (t256963 + (num(element(v_108078, 5.0)) * y_108085)); }); (t256964 + (num(element(v_108078, 9.0)) * z_108086)); }); add(Value(t256965), element(v_108078, 13.0)); })) / num(k_108087))) / 2.0); (t256966 * (num(h4_108077) - num(high4_108075))); })));
(void)(a2_108080 = Jmin(a2_108080, num(q2_108088)));
(void)(b_108081 = Jmax(b_108081, num(q2_108088)));
}
}
return listed({Value(a2_108080), Value(b_108081)});
}
// n3 156288
Value f18323(Value m3_108312, bool ft_108305) { 
return (ft_108305 ? add(({ const Value t257708 = Value((num(m3_108312) * 3.2808)); ({ const Value t257709[] = {Value(1.0)}; invoke(t257708, NM(437), SITE(166665), t257709, uint32_t(1)); }); }), TX(2042)) : add(({ const Value t257710 = m3_108312; ({ const Value t257711[] = {Value(2.0)}; invoke(t257710, NM(437), SITE(166666), t257711, uint32_t(1)); }); }), TX(1964)));
}
// step 157879
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108748 = c[0]; Value H7_108749 = c[1]; 
Value X_108750 = get(self, NM(1561), SITE(167811)); double x_108751 = ({ Value t258980 = get(self, NM(103), SITE(167812)); (num(t258980) - num(get(X_108750, NM(486), SITE(167813)))); }); Value v_108752 = get(self, NM(296), SITE(167814));
if (truthy(get(self, NM(143), SITE(167815)))) {
return ({ const Value t258981 = self; ({ const Value t258982[] = {dt_108748, ({ const Value t258983 = X_108750; ({ const Value t258984[] = {Value(x_108751)}; invoke(t258983, NM(152), SITE(167816), t258984, uint32_t(1)); }); })}; invoke(t258981, NM(374), SITE(167817), t258982, uint32_t(2)); }); });
}
if (!truthy(get(H7_108749, NM(1131), SITE(167818)))) {
{
(void)({ const double t258986 = ({ const double t258985 = 0.0; set(self, NM(850), Value(t258985), SITE(167819)); t258985; }); set(self, NM(296), Value(t258986), SITE(167820)); t258986; });
(void)({ const Value t258987 = self; ({ const Value t258988[] = {dt_108748, H7_108749}; invoke(t258987, NM(3940), SITE(167821), t258988, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t258989 = self; const Value t258991 = get(t258989, NM(2054), SITE(167822)); const Value t258992 = add(t258991, dt_108748); set(t258989, NM(2054), t258992, SITE(167823)); t258992; });
if (({ Value t258993 = get(self, NM(2054), SITE(167824)); less(t258993, get(self, NM(3044), SITE(167825)), 0); })) {
{
(void)({ const Value t258994 = self; ({ const Value t258995[] = {dt_108748, H7_108749}; invoke(t258994, NM(3940), SITE(167826), t258995, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1157), SITE(167827)), Value(0.0), 1) && ({ double t259000 = ({ const Value t258996 = self; const Value t258998 = get(t258996, NM(1157), SITE(167828)); const double t258999 = (num(t258998) - (2600.0 * num(dt_108748))); set(t258996, NM(1157), Value(t258999), SITE(167829)); t258999; }); less(Value(t259000), get(get(self, NM(302), SITE(167830)), NM(0), SITE(167831)), 0); }))) {
(void)({ const double t259001 = 0.0; set(self, NM(1157), Value(t259001), SITE(167832)); t259001; });
}
if ((less(get(self, NM(3931), SITE(167833)), Value(0.0), 1) && (({ const Value t259002 = self; const Value t259004 = get(t259002, NM(3931), SITE(167834)); const double t259005 = (num(t259004) - num(dt_108748)); set(t259002, NM(3931), Value(t259005), SITE(167835)); t259005; }) <= 0.0))) {
(void)({ const Value t259006 = TX(2); set(self, NM(2221), t259006, SITE(167836)); t259006; });
}
if (less(get(self, NM(3932), SITE(167837)), Value(0.0), 1)) {
(void)({ const Value t259007 = self; const Value t259009 = get(t259007, NM(3932), SITE(167838)); const double t259010 = (num(t259009) - num(dt_108748)); set(t259007, NM(3932), Value(t259010), SITE(167839)); t259010; });
}
if ((({ const Value t259011 = self; const Value t259013 = get(t259011, NM(3142), SITE(167840)); const double t259014 = (num(t259013) - num(dt_108748)); set(t259011, NM(3142), Value(t259014), SITE(167841)); t259014; }) <= 0.0)) {
{
(void)({ const Value t259015 = self; const Value t259017 = get(t259015, NM(3142), SITE(167842)); const Value t259018 = add(t259017, Value((1.0 / num(get(get(self, NM(846), SITE(167843)), NM(2705), SITE(167844)))))); set(t259015, NM(3142), t259018, SITE(167845)); t259018; });
(void)({ const Value t259019 = self; ({ const Value t259020[] = {H7_108749, Value(x_108751), v_108752}; invoke(t259019, NM(3941), SITE(167846), t259020, uint32_t(3)); }); });
}
}
Value k_108753 = ({ const Value t259021 = X_108750; ({ const Value t259022[] = {Value(x_108751)}; invoke(t259021, NM(152), SITE(167847), t259022, uint32_t(1)); }); }); double late3_108754 = (equal(get(self, NM(2221), SITE(167848)), TX(3556)) ? (-0.22) : 0.1); double g_108755 = ({ const double t259025 = ({ Value t259024 = get(H7_108749, NM(2360), SITE(167849)); (num(t259024) * (less(get(H7_108749, NM(1597), SITE(167851)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t259023[] = {get(H7_108749, NM(1597), SITE(167850)), v_108752}; call(G.swims_5287, undefined, t259023, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3936), Value(t259025), SITE(167852)); t259025; }); double lim9_108756 = Jmin(198.0, (({ Value t259030 = ({ const Value t259026 = X_108750; ({ const Value t259027[] = {get(self, NM(142), SITE(167853)), Value((x_108751 + (num(v_108752) * late3_108754)))}; invoke(t259026, NM(267), SITE(167854), t259027, uint32_t(2)); }); }); (num(t259030) * (1.0 + ({ Value t259029 = get(get(self, NM(846), SITE(167855)), NM(3942), SITE(167856)); (num(t259029) * num(({ const Value t259028[] = {Value((x_108751 / num(get(X_108750, NM(85), SITE(167857)))))}; call(G.fresh3_5288, undefined, t259028, uint32_t(1)); }))); }))); }) * ((g_108755 < 1.0) ? std::sqrt(g_108755) : 1.0))); double M7_108757 = (num(get(X_108750, NM(2020), SITE(167858))) * g_108755);
double want_108758 = (equal(get(self, NM(502), SITE(167859)), null) ? lim9_108756 : Jmin(lim9_108756, 33.0));
Value room9_108759 = ({ const Value t259031 = self; ({ const Value t259032[] = {H7_108749, v_108752}; invoke(t259031, NM(1503), SITE(167860), t259032, uint32_t(2)); }); });
(void)(want_108758 = Jmin(want_108758, num(room9_108759)));
double e_108760 = (num(v_108752) - want_108758); double B14_108761 = (num(get(get(self, NM(806), SITE(167861)), NM(392), SITE(167862))) * M7_108757);
double gas_108762 = 0.0; Value brake_108763 = Value(0.0);
if ((e_108760 > 0.25)) {
(void)(brake_108763 = ({ const Value t259033[] = {Value((0.18 + (e_108760 * 0.55))), Value(0.0), Value(((equal(get(self, NM(502), SITE(167863)), null) || less(v_108752, room9_108759, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t259033, uint32_t(3)); }));
} else {
(void)(gas_108762 = ({ Value t259035 = get(get(self, NM(846), SITE(167864)), NM(191), SITE(167865)); Jmin(num(t259035), num(((e_108760 < (-0.6)) ? Value(1.0) : ({ const Value t259034[] = {Value((0.25 - e_108760)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t259034, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2221), SITE(167866)), TX(566))) {
(void)(gas_108762 = Jmin(gas_108762, 0.2));
}
(void)({ const double t259036 = gas_108762; set(self, NM(2027), Value(t259036), SITE(167867)); t259036; });
(void)({ const Value t259037 = brake_108763; set(self, NM(392), t259037, SITE(167868)); t259037; });
(void)({ Value t259039 = get(self, NM(302), SITE(167870)); ({ const Value t259038 = get(self, NM(449), SITE(167869)); set(t259039, NM(2074), t259038, SITE(167871)); t259038; }); });
(void)({ const Value t259040 = v_108752; set(get(self, NM(302), SITE(167872)), NM(296), t259040, SITE(167873)); t259040; });
(void)({ const Value t259041 = get(self, NM(302), SITE(167874)); ({ const Value t259042[] = {dt_108748, Value((less(v_108752, get(get(self, NM(806), SITE(167875)), NM(13), SITE(167876)), 1) ? 0.0 : gas_108762)), brake_108763, element(get(X_108750, NM(674), SITE(167877)), k_108753), element(get(X_108750, NM(756), SITE(167878)), k_108753), get(self, NM(2269), SITE(167879)), Value(M7_108757), ({ Value t259043 = get(self, NM(3933), SITE(167880)); add(t259043, Value((equal(get(self, NM(2221), SITE(167881)), TX(5199)) ? 0.45 : 0.0))); })}; invoke(t259041, NM(2009), SITE(167882), t259042, uint32_t(8)); }); });
Value u_108764 = get(get(self, NM(302), SITE(167883)), NM(296), SITE(167884));
bool on14_108765 = (({ Value t259044 = get(self, NM(8), SITE(167885)); less(t259044, element(get(X_108750, NM(595), SITE(167886)), k_108753), 1); }) && ({ Value t259045 = get(self, NM(8), SITE(167887)); less(t259045, element(get(X_108750, NM(12), SITE(167888)), k_108753), 0); })); double mu_108766 = (on14_108765 ? 1.0 : G.DIRT2_5293); Value c2_108767 = element(get(X_108750, NM(747), SITE(167889)), k_108753); double ask2_108768 = (({ Value t259046 = u_108764; (num(t259046) * num(u_108764)); }) * std::fabs(num(c2_108767))); double hold4_108769 = (num(({ const Value t259047[] = {get(self, NM(806), SITE(167890)), u_108764, Value(M7_108757), get(self, NM(2011), SITE(167891))}; call(G.sideOf2_5266, undefined, t259047, uint32_t(4)); })) * mu_108766); double over25_108770 = (ask2_108768 - hold4_108769);
if (!on14_108765) {
(void)(u_108764 = Value(({ double t259049 = Jmin(num(u_108764), 6.0); Jmax(t259049, ({ Value t259048 = u_108764; (num(t259048) - ((1.6 + (0.03 * num(u_108764))) * num(dt_108748))); })); })));
}
double free4_108771 = ({ const double t259050 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108769 * hold4_108769) - (ask2_108768 * ask2_108768)))) * 0.6))); set(self, NM(497), Value(t259050), SITE(167892)); t259050; }); double ay2_108772 = Jmin(free4_108771, (truthy(({ const Value t259051 = get(self, NM(3935), SITE(167893)); !truthy(t259051) ? t259051 : Value(less(u_108764, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108764)))) : (1.2 + (0.35 * num(u_108764))))); double top3_108773 = (truthy(get(self, NM(3935), SITE(167894))) ? Jmin(({ double t259053 = (0.3 * num(u_108764)); Jmax(t259053, Jmin(({ double t259052 = G.TURN2_5292; (t259052 * num(u_108764)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108764)), 4.6)); double d_108774 = ({ Value t259061 = ({ const Value t259054[] = {({ Value t259056 = get(self, NM(792), SITE(167895)); add(t259056, Value((less(get(self, NM(2034), SITE(167898)), Value(60.0), 0) ? ({ double t259055 = (0.3 * std::sin((num(get(self, NM(2054), SITE(167896))) * 1.7))); (t259055 * (1.0 - (num(get(self, NM(2034), SITE(167897))) / 60.0))); }) : 0.0))); }), ({ const Value t259057 = self; ({ const Value t259058[] = {k_108753}; invoke(t259057, NM(3943), SITE(167899), t259058, uint32_t(1)); }); }), ({ const Value t259059 = self; ({ const Value t259060[] = {k_108753}; invoke(t259059, NM(3944), SITE(167900), t259060, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t259054, uint32_t(3)); }); (num(t259061) - num(get(self, NM(8), SITE(167901)))); }); double to2_108775 = (Jsign(d_108774) * Jmin(Jmin(top3_108773, std::sqrt(((1.5 * ay2_108772) * std::fabs(d_108774)))), (5.0 * std::fabs(d_108774))));
(void)({ const Value t259062 = self; const Value t259064 = get(t259062, NM(850), SITE(167902)); const Value t259065 = add(t259064, ({ const Value t259066[] = {Value((to2_108775 - num(get(self, NM(850), SITE(167903))))), Value((((-ay2_108772) * 1.3) * num(dt_108748))), Value(((ay2_108772 * 1.3) * num(dt_108748)))}; call(G.clamp4_264, undefined, t259066, uint32_t(3)); })); set(t259062, NM(850), t259065, SITE(167904)); t259065; });
if ((over25_108770 > 0.0)) {
{
(void)({ const Value t259067 = self; const Value t259069 = get(t259067, NM(850), SITE(167905)); const Value t259070 = add(t259069, Value((((Jsign(num(c2_108767)) * over25_108770) * num(dt_108748)) * 0.8))); set(t259067, NM(850), t259070, SITE(167906)); t259070; });
(void)(u_108764 = Value(({ Value t259072 = u_108764; (num(t259072) - ({ Value t259071 = u_108764; Jmin(num(t259071), ((over25_108770 * 0.25) * num(dt_108748))); })); })));
}
}
(void)({ const Value t259077 = ({ const Value t259076 = ({ const Value t259073 = get(self, NM(2058), SITE(167907)); !truthy(t259073) ? t259073 : Value(less(u_108764, Value(0.6), 0)); }); !truthy(t259076) ? t259076 : ({ const Value t259074 = self; ({ const Value t259075[] = {H7_108749}; invoke(t259074, NM(3058), SITE(167908), t259075, uint32_t(1)); }); }); }); set(self, NM(158), t259077, SITE(167909)); t259077; });
if (truthy(get(self, NM(158), SITE(167910)))) {
{
(void)(u_108764 = Value(({ const double t259078 = 0.0; set(self, NM(850), Value(t259078), SITE(167911)); t259078; })));
(void)({ const Value t259079 = self; const Value t259081 = get(t259079, NM(103), SITE(167912)); const double t259082 = (num(t259081) - (num(get(self, NM(3051), SITE(167913))) * num(dt_108748))); set(t259079, NM(103), Value(t259082), SITE(167914)); t259082; });
(void)({ const Value t259083 = self; const Value t259085 = get(t259083, NM(8), SITE(167915)); const Value t259086 = add(t259085, Value(((Jsign(d_108774) * Jmin((0.35 * num(get(self, NM(3051), SITE(167916)))), (2.0 * std::fabs(d_108774)))) * num(dt_108748)))); set(t259083, NM(8), t259086, SITE(167917)); t259086; });
}
} else {
if ((equal(room9_108759, Value(0.0)) && less(u_108764, Value(0.6), 0))) {
(void)(u_108764 = Value(0.0));
}
}
(void)({ const Value t259087 = u_108764; set(self, NM(296), t259087, SITE(167918)); t259087; });
(void)({ const Value t259088 = self; const Value t259090 = get(t259088, NM(8), SITE(167919)); const Value t259091 = add(t259090, Value((num(get(self, NM(850), SITE(167920))) * num(dt_108748)))); set(t259088, NM(8), t259091, SITE(167921)); t259091; });
(void)({ const Value t259092 = self; const Value t259094 = get(t259092, NM(103), SITE(167922)); const Value t259095 = add(t259094, Value(((num(add(v_108752, u_108764)) / 2.0) * num(dt_108748)))); set(t259092, NM(103), t259095, SITE(167923)); t259095; });
(void)({ const Value t259096 = self; const Value t259098 = get(t259096, NM(847), SITE(167924)); const Value t259099 = add(t259098, Value(({ double t259102 = ({ double t259101 = ({ Value t259100 = get(self, NM(850), SITE(167925)); std::atan2(num(t259100), Jmax(4.0, num(u_108764))); }); (t259101 - num(get(self, NM(847), SITE(167926)))); }); (t259102 * Jmin(1.0, (num(dt_108748) * 12.0))); }))); set(t259096, NM(847), t259099, SITE(167927)); t259099; });
return undefined;
}
// count 158435
Value w18486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109047 = get(self, NM(2607), SITE(168565)); Value r4_109048 = ({ Value t259731; t259731 = get(({ const Value t259733 = ({ const Value t259732 = get(self, NM(60), SITE(168566)); invoke(t259732, NM(2539), SITE(168567), nullptr, uint32_t(0)); }); if (t259733.none()) goto L259730; get(t259733, NM(219), SITE(168568)); }), NM(2086), SITE(168569)); L259730: t259731; });
if (truthy(({ const Value t259739 = ({ const Value t259738 = ({ const bool t259734 = !truthy(r4_109048); t259734 ? Value(t259734) : get(self, NM(3947), SITE(168570)); }); truthy(t259738) ? t259738 : Value(!truthy(({ Value t259736; t259736 = ({ const Value t259737 = L5_109047; if (t259737.none()) goto L259735; get(t259737, NM(1755), SITE(168571)); }); L259735: t259736; }))); }); truthy(t259739) ? t259739 : get(L5_109047, NM(441), SITE(168572)); }))) {
return undefined;
}
Value me_109049 = ({ const Value t259740 = get(r4_109048, NM(855), SITE(168573)); ({ const Value t259741[] = {Value(function(w18487, "", 1, {}, 2))}; invoke(t259740, NM(208), SITE(168574), t259741, uint32_t(1)); }); }); Value he2_109050 = ({ const Value t259742 = get(r4_109048, NM(855), SITE(168575)); ({ const Value t259743[] = {Value(function(w18488, "", 1, {L5_109047}, 2))}; invoke(t259742, NM(208), SITE(168576), t259743, uint32_t(1)); }); });
if (truthy(({ const Value t259745 = ({ const Value t259744 = me_109049; !truthy(t259744) ? t259744 : he2_109050; }); !truthy(t259745) ? t259745 : Value(!truthy(get(he2_109050, NM(2088), SITE(168577)))); }))) {
{
(void)({ const bool t259746 = true; set(self, NM(3947), Value(t259746), SITE(168578)); t259746; });
({ const Value t259747 = get(self, NM(2437), SITE(168579)); const Value t259748 = Value((({ Value t259751 = get(me_109049, NM(1140), SITE(168580)); less(t259751, get(he2_109050, NM(1140), SITE(168581)), 0); }) ? 0.0 : 1.0)); const Value t259749 = element(t259747, t259748); const double t259750 = (num(t259749) + 1.0); put(t259747, t259748, Value(t259750)); t259750; });
}
}
return undefined;
}
// page 158688
Value w18519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_109121 = c[0]; 
const Value t260005 = get(self, NM(60), SITE(168890)); needObject(t260005); Value ask2_109122 = get(t260005, NM(774), SITE(168891)); Value group8_109123 = get(t260005, NM(2341), SITE(168892)); Value line10_109124 = get(t260005, NM(49), SITE(168893)); Value distance2_109125 = get(t260005, NM(3968), SITE(168894)); Value S44_109126 = get(t260005, NM(846), SITE(168895)); Value esc4_109127 = get(t260005, NM(3957), SITE(168896)); Value n3_109128 = get(self, NM(1396), SITE(168897)); Value place9_109131 = (truthy(n3_109128) ? get(n3_109128, NM(1140), SITE(168898)) : Value(G.FAILED_5310));
if (!equal(place9_109131, Value(G.TOGETHER_5309))) {
{
return glue({TX(14347), ({ const Value t260006[] = {TX(14348), against_109121, ({ const Value t260007 = self; invoke(t260007, NM(1563), SITE(168899), nullptr, uint32_t(0)); })}; call(group8_109123, undefined, t260006, uint32_t(3)); }), TX(14349), ({ const Value t260008[] = {(equal(get(self, NM(2536), SITE(168900)), TX(14298)) ? TX(14299) : TX(14350)), ({ const Value t260009 = self; ({ const Value t260010[] = {Value(5.0)}; invoke(t260009, NM(686), SITE(168901), t260010, uint32_t(1)); }); })}; call(group8_109123, undefined, t260008, uint32_t(2)); }), TX(2848)});
}
}
Value host5_109132 = get(n3_109128, NM(3948), SITE(168902)); Value i_109133 = get(n3_109128, NM(2028), SITE(168903)); Value level2_109134 = ({ Value t260012; t260012 = ({ const Value t260016 = ({ Value t260015 = G.LEVELS3_4796; element(t260015, num(({ const Value t260013 = n3_109128; ({ const Value t260014[] = {TX(3248)}; invoke(t260013, NM(2029), SITE(168904), t260014, uint32_t(1)); }); }))); }); if (t260016.none()) goto L260011; get(t260016, NM(91), SITE(168905)); }); L260011: t260012; }); Value site_109135 = (truthy(({ const Value t260022 = ({ const Value t260020 = global(NM(50), SITE(168908)); ({ const Value t260021[] = {G.SITES_4394}; invoke(t260020, NM(112), SITE(168909), t260021, uint32_t(1)); }); }); ({ const Value t260023[] = {({ const Value t260024 = n3_109128; ({ const Value t260025[] = {TX(5043)}; invoke(t260024, NM(3965), SITE(168910), t260025, uint32_t(1)); }); })}; invoke(t260022, NM(443), SITE(168911), t260023, uint32_t(1)); }); })) ? get(({ Value t260019 = G.SITES_4394; element(t260019, ({ const Value t260017 = n3_109128; ({ const Value t260018[] = {TX(5043)}; invoke(t260017, NM(3965), SITE(168906), t260018, uint32_t(1)); }); })); }), NM(91), SITE(168907)) : TX(2)); Value LIGHTS3_109136 = listed({TX(14351), TX(14352)}); Value head6_109137 = ({ const Value t260026 = get(self, NM(60), SITE(168912)); invoke(t260026, NM(3969), SITE(168913), nullptr, uint32_t(0)); });
return glue({TX(14347), ({ const Value t260027[] = {TX(14348), (truthy(host5_109132) ? ({ const Value t260028 = get(self, NM(60), SITE(168914)); invoke(t260028, NM(1140), SITE(168915), nullptr, uint32_t(0)); }) : ({ const Value t260029[] = {TX(14353), TX(2898), f18520(site_109135)}; call(line10_109124, undefined, t260029, uint32_t(3)); })), (truthy(host5_109132) ? ({ const Value t260030[] = {TX(14354)}; call(distance2_109125, undefined, t260030, uint32_t(1)); }) : ({ const Value t260031[] = {TX(14355), TX(14354), f18520(({ const Value t260037 = ({ Value t260033; t260033 = ({ const Value t260036 = ({ const Value t260034 = G.DIST2_24; ({ const Value t260035[] = {Value(function(w18522, "", 1, {n3_109128}, 2))}; invoke(t260034, NM(208), SITE(168916), t260035, uint32_t(1)); }); }); if (t260036.none()) goto L260032; get(t260036, NM(91), SITE(168917)); }); L260032: t260033; }); truthy(t260037) ? t260037 : TX(2); }))}; call(line10_109124, undefined, t260031, uint32_t(3)); })), against_109121}; call(group8_109123, undefined, t260027, uint32_t(4)); }), TX(14349), ({ const Value t260038[] = {glue({TX(14356), get(self, NM(425), SITE(168918))}), ({ const Value t260039[] = {TX(14339), get(self, NM(425), SITE(168919)), f18520(((looseEqual(i_109133, null) || !truthy(element(get(get(self, NM(60), SITE(168922)), NM(1512), SITE(168923)), i_109133))) ? TX(14341) : glue({({ const Value t260040[] = {({ const Value t260041 = get(self, NM(60), SITE(168920)); ({ const Value t260042[] = {i_109133}; invoke(t260041, NM(3949), SITE(168921), t260042, uint32_t(1)); }); })}; call(esc4_109127, undefined, t260040, uint32_t(1)); }), (truthy(level2_109134) ? glue({TX(2834), level2_109134}) : TX(2))})))}; call(line10_109124, undefined, t260039, uint32_t(3)); }), (truthy(host5_109132) ? ({ const Value t260043[] = {TX(3654), TX(14357), LIGHTS3_109136, get(S44_109126, NM(1895), SITE(168924))}; call(ask2_109122, undefined, t260043, uint32_t(4)); }) : ({ const Value t260044[] = {TX(14358), TX(14357), f18520(element(LIGHTS3_109136, (truthy(get(n3_109128, NM(1895), SITE(168925))) ? 1.0 : 0.0)))}; call(line10_109124, undefined, t260044, uint32_t(3)); })), (truthy(host5_109132) ? ({ const Value t260045[] = {TX(278), TX(14359), listed({listed({Value(0.0), TX(14360)}), listed({Value(1.0), TX(14361)})}), get(self, NM(255), SITE(168926))}; call(ask2_109122, undefined, t260045, uint32_t(4)); }) : ({ const Value t260046[] = {TX(14362), TX(14359), f18520(({ const Value t260047 = head6_109137; truthy(t260047) ? t260047 : TX(14360); }))}; call(line10_109124, undefined, t260046, uint32_t(3)); })), ({ const Value t260048[] = {TX(14342), (truthy(get(n3_109128, NM(15), SITE(168933))) ? glue({TX(14363), get(n3_109128, NM(3970), SITE(168927)), TX(14364), get(n3_109128, NM(3971), SITE(168928)), TX(67), get(self, NM(425), SITE(168929))}) : (truthy(get(n3_109128, NM(3972), SITE(168932))) ? glue({get(self, NM(425), SITE(168930)), TX(14365)}) : glue({get(self, NM(425), SITE(168931)), TX(14366)}))), f18521(TX(5030), TX(14367), undefined)}; call(line10_109124, undefined, t260048, uint32_t(3)); })}; call(group8_109123, undefined, t260038, uint32_t(5)); }), TX(2848)});
}
// again 159130
Value w18552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260478 = self; invoke(t260478, NM(1394), SITE(169461), nullptr, uint32_t(0)); });
(void)({ const double t260479 = 0.0; set(self, NM(2378), Value(t260479), SITE(169462)); t260479; });
(void)({ const double t260480 = 0.0; set(self, NM(3997), Value(t260480), SITE(169463)); t260480; });
(void)({ const Value t260483 = ({ const Value t260481 = get(self, NM(142), SITE(169464)); ({ const Value t260482[] = {Value(function(w18553, "", 1, {}, 2))}; invoke(t260481, NM(70), SITE(169465), t260482, uint32_t(1)); }); }); set(self, NM(142), t260483, SITE(169466)); t260483; });
double one11_109235 = 0.0;
for (Walk t260484(({ Arr* t260485 = array(1); spread(t260485, get(self, NM(1478), SITE(169467))); Value{t260485}; })); t260484.next();) { Value v_109237 = t260484.now();
if ((({ Value t260486 = get(v_109237, NM(428), SITE(169468)); (num(t260486) - num(get(self, NM(174), SITE(169469)))); }) > 2.5)) {
(void)({ const Value t260487 = self; ({ const Value t260488[] = {v_109237, Value((truthy(({ const double t260489 = one11_109235; one11_109235 = (t260489 + 1.0); t260489; })) ? 0.9 : 2.5))}; invoke(t260487, NM(1126), SITE(169470), t260488, uint32_t(2)); }); });
}
}
return undefined;
}
// function 159630
Value w18611(const Call& c) { (void)c;     const Value t261343 = listOf(c[0]); Value id_109426 = element(t261343, 0.0); Value group8_109427 = element(t261343, 1.0); Value size2_109428 = element(t261343, 2.0); Value wild3_109429 = element(t261343, 3.0); Value len3_109430 = element(t261343, 4.0); Value kB_109431 = element(t261343, 5.0); Value loop2_109432 = element(t261343, 6.0); Value who3_109433 = element(t261343, 7.0); Value say6_109434 = element(t261343, 8.0); 
return made(SHAPE(2583), {id_109426, group8_109427, size2_109428, wild3_109429, len3_109430, kB_109431, loop2_109432, who3_109433, say6_109434});
}
// mix 159845
Value w18637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109506 = c[0]; Value dt_109507 = c[1]; 
if ((!truthy(({ const Value t261637 = self; invoke(t261637, NM(4042), SITE(170594), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170595)), NM(2219), SITE(170596)), NM(777), SITE(170597)), TX(14431)))) {
return undefined;
}
(void)({ const Value t261638 = self; invoke(t261638, NM(3784), SITE(170598), nullptr, uint32_t(0)); });
Value here3_109508 = ({ const Value t261639 = self; invoke(t261639, NM(501), SITE(170599), nullptr, uint32_t(0)); }); Value S44_109509 = get(self, NM(3993), SITE(170600)); Value c2_109510 = get(self, NM(2219), SITE(170601)); Value a2_109511 = get(c2_109510, NM(4038), SITE(170602));
double x_109512 = (Jmax(0.0, (std::fabs((num(({ const Value t261640 = get(t_109506, NM(1912), SITE(170603)); truthy(t261640) ? t261640 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near14_109513 = Jmax(0.42, (1.0 / (1.0 + (x_109512 * x_109512)))); double loud_109514 = (truthy(get(t_109506, NM(2542), SITE(170607))) ? ({ Value t261647 = ({ const Value t261641[] = {Value(({ Value t261644 = ({ const Value t261642 = get(t_109506, NM(0), SITE(170604)); truthy(t261642) ? t261642 : Value(0.0); }); (num(t261644) / num(({ const Value t261643 = get(t_109506, NM(2006), SITE(170605)); truthy(t261643) ? t261643 : Value(7000.0); }))); }))}; call(G.lim2_5335, undefined, t261641, uint32_t(1)); }); (num(t261647) * (0.3 + (0.7 * num(({ const Value t261645[] = {({ const Value t261646 = get(t_109506, NM(2875), SITE(170606)); truthy(t261646) ? t261646 : Value(0.0); })}; call(G.lim2_5335, undefined, t261645, uint32_t(1)); }))))); }) : 0.0); bool talk3_109515 = less(({ const Value t261648 = get(t_109506, NM(2514), SITE(170608)); truthy(t261648) ? t261648 : Value(0.0); }), Value(0.0), 1); double open11_109516 = (equal(get(self, NM(956), SITE(170609)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t261650 = add(({ const Value t261649 = get(self, NM(652), SITE(170610)); truthy(t261649) ? t261649 : Value(0.0); }), dt_109507); set(self, NM(652), t261650, SITE(170611)); t261650; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t261651 = 0.0; set(self, NM(652), Value(t261651), SITE(170612)); t261651; });
(void)({ const double t261653 = (num(({ const Value t261652 = get(self, NM(692), SITE(170613)); !t261652.none() ? t261652 : Value(0.0); })) - 0.05); set(self, NM(692), Value(t261653), SITE(170614)); t261653; });
if (less(get(self, NM(692), SITE(170615)), Value(0.0), 2)) {
{
(void)({ const double t261654 = (1.5 + (3.0 * chance())); set(self, NM(692), Value(t261654), SITE(170616)); t261654; });
(void)({ const double t261655 = ((chance() * 2.0) - 1.0); set(self, NM(4074), Value(t261655), SITE(170617)); t261655; });
}
}
(void)({ const Value t261661 = ({ Value t261660 = ({ const Value t261656 = get(self, NM(1373), SITE(170618)); truthy(t261656) ? t261656 : Value(0.0); }); add(t261660, Value((({ Value t261659 = ({ const Value t261657 = get(self, NM(4074), SITE(170619)); truthy(t261657) ? t261657 : Value(0.0); }); (num(t261659) - num(({ const Value t261658 = get(self, NM(1373), SITE(170620)); truthy(t261658) ? t261658 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1373), t261661, SITE(170621)); t261661; });
Value w_109517 = get(self, NM(1373), SITE(170622));
(void)({ const Value t261662 = get(get(self, NM(143), SITE(170623)), NM(870), SITE(170624)); ({ const Value t261663[] = {Value(({ double t261665 = (((((num(get(self, NM(2549), SITE(170625))) * open11_109516) * (0.35 + (0.65 * near14_109513))) * (talk3_109515 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109514))) * 1.4); (t261665 * num(({ const Value t261664[] = {Value((2.6 * num(w_109517)))}; call(G.db_5336, undefined, t261664, uint32_t(1)); }))); })), a2_109511, Value(0.12)}; invoke(t261662, NM(4040), SITE(170626), t261663, uint32_t(3)); }); });
(void)({ const Value t261666 = get(get(self, NM(372), SITE(170627)), NM(4058), SITE(170628)); ({ const Value t261667[] = {Value(({ double t261668 = ((equal(get(self, NM(956), SITE(170629)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near14_109513))); (t261668 * (1.0 + (0.3 * num(w_109517)))); })), a2_109511, Value(0.15)}; invoke(t261666, NM(4040), SITE(170630), t261667, uint32_t(3)); }); });
Value kind3_109518 = (truthy(here3_109508) ? element(listed({TX(2), TX(1467), TX(14432), TX(511)}), S44_109509) : TX(2));
if (truthy(({ const bool t261676 = !equal(({ const Value t261672 = ({ Value t261670; t261670 = ({ const Value t261671 = get(self, NM(819), SITE(170631)); if (t261671.none()) goto L261669; get(t261671, NM(83), SITE(170632)); }); L261669: t261670; }); truthy(t261672) ? t261672 : TX(2); }), kind3_109518); t261676 ? Value(t261676) : ({ Value t261674; t261674 = ({ const Value t261675 = get(self, NM(819), SITE(170633)); if (t261675.none()) goto L261673; get(t261675, NM(2372), SITE(170634)); }); L261673: t261674; }); }))) {
{
if (truthy(get(self, NM(819), SITE(170635)))) {
{
(void)({ const Value t261677 = self; ({ const Value t261678[] = {get(self, NM(819), SITE(170636)), Value(0.0), Value(2.0), Value(true)}; invoke(t261677, NM(1195), SITE(170637), t261678, uint32_t(4)); }); });
if (truthy(get(get(self, NM(819), SITE(170638)), NM(2372), SITE(170639)))) {
(void)({ const Value t261679 = add(get(self, NM(174), SITE(170640)), Value(20.0)); set(self, NM(4075), t261679, SITE(170641)); t261679; });
}
(void)({ const Value t261680 = null; set(self, NM(819), t261680, SITE(170642)); t261680; });
}
}
if (truthy(({ const Value t261684 = ({ const Value t261681 = kind3_109518; !truthy(t261681) ? t261681 : Value(!truthy(get(self, NM(3530), SITE(170643)))); }); !truthy(t261684) ? t261684 : Value(({ Value t261683 = get(self, NM(174), SITE(170644)); less(t261683, ({ const Value t261682 = get(self, NM(4075), SITE(170645)); truthy(t261682) ? t261682 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t261685 = true; set(self, NM(3530), Value(t261685), SITE(170646)); t261685; });
(void)({ const Value t261688 = ({ const Value t261686 = self; ({ const Value t261687[] = {kind3_109518}; invoke(t261686, NM(1148), SITE(170647), t261687, uint32_t(1)); }); }); ({ const Value t261689[] = {Value(function(w18638, "", 1, {self}, 2))}; invoke(t261688, NM(1336), SITE(170648), t261689, uint32_t(1)); }); });
}
}
}
}
Value want_109519 = ({ const Value t261690 = self; invoke(t261690, NM(588), SITE(170649), nullptr, uint32_t(0)); });
if (truthy(({ Value t261692; t261692 = ({ const Value t261693 = get(self, NM(819), SITE(170650)); if (t261693.none()) goto L261691; get(t261693, NM(870), SITE(170651)); }); L261691: t261692; }))) {
(void)({ const Value t261694 = get(get(get(self, NM(819), SITE(170652)), NM(870), SITE(170653)), NM(870), SITE(170654)); ({ const Value t261695[] = {get(want_109519, NM(819), SITE(170655)), a2_109511, Value((less(get(self, NM(2378), SITE(170657)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3997), SITE(170656))) ? 0.5 : 0.6)))}; invoke(t261694, NM(4040), SITE(170658), t261695, uint32_t(3)); }); });
}
for (Keys t261696(G.LAYER_5337); t261696.next();) { Value k_109521 = t261696.now();
{
Value L5_109522 = ({ const Value t261698 = get(self, NM(756), SITE(170659)); const Value t261699 = k_109521; Value t261697 = element(t261698, t261699); if (!truthy(t261697)) { t261697 = made(SHAPE(2586), {null, Value(0.0), Value((-99.0))}); put(t261698, t261699, t261697); } t261697; }); Value up6_109523 = element(want_109519, k_109521); Value soon2_109524 = ({ const bool t261704 = less(up6_109523, Value(0.003), 1); t261704 ? Value(t261704) : ({ const Value t261703 = here3_109508; !truthy(t261703) ? t261703 : ({ const Value t261700 = G.LAYER_5337; const Value t261701 = element(t261700, k_109521); ({ const Value t261702[] = {self}; call(t261701, t261700, t261702, uint32_t(1)); }); }); }); });
if (truthy(({ Value t261706; t261706 = ({ const Value t261707 = get(L5_109522, NM(129), SITE(170660)); if (t261707.none()) goto L261705; get(t261707, NM(2372), SITE(170661)); }); L261705: t261706; }))) {
{
(void)({ const Value t261708 = null; set(L5_109522, NM(129), t261708, SITE(170662)); t261708; });
(void)({ const Value t261709 = add(get(self, NM(174), SITE(170663)), Value(20.0)); set(L5_109522, NM(1688), t261709, SITE(170664)); t261709; });
}
}
if (truthy(({ const Value t261713 = ({ const Value t261711 = ({ const Value t261710 = soon2_109524; !truthy(t261710) ? t261710 : Value(!truthy(get(L5_109522, NM(129), SITE(170665)))); }); !truthy(t261711) ? t261711 : Value(!truthy(get(L5_109522, NM(1136), SITE(170666)))); }); !truthy(t261713) ? t261713 : Value(({ Value t261712 = get(self, NM(174), SITE(170667)); less(t261712, get(L5_109522, NM(1688), SITE(170668)), 1); })); }))) {
{
(void)({ const bool t261714 = true; set(L5_109522, NM(1136), Value(t261714), SITE(170669)); t261714; });
(void)({ const Value t261717 = ({ const Value t261715 = self; ({ const Value t261716[] = {k_109521}; invoke(t261715, NM(1148), SITE(170670), t261716, uint32_t(1)); }); }); ({ const Value t261718[] = {Value(function(w18639, "", 1, {L5_109522, self}, 2))}; invoke(t261717, NM(1336), SITE(170671), t261718, uint32_t(1)); }); });
}
}
if (truthy(({ Value t261720; t261720 = ({ const Value t261721 = get(L5_109522, NM(129), SITE(170672)); if (t261721.none()) goto L261719; get(t261721, NM(870), SITE(170673)); }); L261719: t261720; }))) {
{
(void)({ const Value t261722 = get(get(get(L5_109522, NM(129), SITE(170674)), NM(870), SITE(170675)), NM(870), SITE(170676)); ({ const Value t261723[] = {up6_109523, a2_109511, Value(0.5)}; invoke(t261722, NM(4040), SITE(170677), t261723, uint32_t(3)); }); });
if (truthy(soon2_109524)) {
(void)({ const Value t261724 = get(self, NM(174), SITE(170678)); set(L5_109522, NM(81), t261724, SITE(170679)); t261724; });
} else {
if ((({ Value t261725 = get(self, NM(174), SITE(170680)); (num(t261725) - num(get(L5_109522, NM(81), SITE(170681)))); }) > 25.0)) {
{
(void)({ const Value t261726 = self; ({ const Value t261727[] = {get(L5_109522, NM(129), SITE(170682)), Value(0.0), Value(0.5), Value(true)}; invoke(t261726, NM(1195), SITE(170683), t261727, uint32_t(4)); }); });
(void)({ const Value t261728 = null; set(L5_109522, NM(129), t261728, SITE(170684)); t261728; });
}
}
}
}
}
}
}
return undefined;
}
// function 159946
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value e_109571 = c[0]; 
return Value((({ double t261999 = ({ Value t261996 = ({ const Value t261994[] = {e_109571, TX(1946), TX(6778), TX(11734)}; call(G.at16_5343, undefined, t261994, uint32_t(4)); }); (num(t261996) * num(({ Value t261995 = get(e_109571, NM(607), SITE(170820)); add(t261995, Value((0.8 * num(get(e_109571, NM(426), SITE(170821)))))); }))); }); (t261999 * num(add(Value(0.25), ({ const Value t261997 = e_109571; ({ const Value t261998[] = {Value(35.0), Value(130.0)}; invoke(t261997, NM(678), SITE(170822), t261998, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159977
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value e_109599 = c[0]; 
return Value((({ double t262213 = ({ Value t262210 = ({ const Value t262207[] = {e_109599, TX(14446), TX(1967), TX(13540), TX(14448), TX(4490), TX(2561)}; call(G.at16_5343, undefined, t262207, uint32_t(7)); }); (num(t262210) * num(({ const Value t262208 = e_109599; ({ const Value t262209[] = {Value(2.0), Value(8.0)}; invoke(t262208, NM(651), SITE(170931), t262209, uint32_t(2)); }); }))); }); (t262213 * num(add(Value(0.2), ({ const Value t262211 = e_109599; ({ const Value t262212[] = {Value(275.0), Value(140.0)}; invoke(t262211, NM(678), SITE(170932), t262212, uint32_t(2)); }); })))); }) * 0.5));
}
// function 160039
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109657 = c[0]; 
return Value((({ double t262573 = ({ Value t262570 = ({ const Value t262567[] = {e_109657, TX(14461), TX(622), TX(14462), TX(2213), TX(14463)}; call(G.at16_5343, undefined, t262567, uint32_t(6)); }); (num(t262570) * num(({ Value t262569 = ({ Value t262568 = get(e_109657, NM(426), SITE(171104)); add(t262568, get(e_109657, NM(607), SITE(171105))); }); add(t262569, Value((0.2 * num(get(e_109657, NM(576), SITE(171106)))))); }))); }); (t262573 * num(({ const Value t262571 = e_109657; ({ const Value t262572[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t262571, NM(678), SITE(171107), t262572, uint32_t(3)); }); }))); }) * 1.1));
}
// function 160055
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109671 = c[0]; 
return Value((({ Value t262687 = ({ Value t262685 = ({ const Value t262683[] = {e_109671, TX(14466), TX(1289), TX(14462), TX(14467)}; call(G.at16_5343, undefined, t262683, uint32_t(5)); }); add(t262685, Value((equal(get(e_109671, NM(104), SITE(171152)), TX(2599)) ? (0.5 * num(({ const Value t262684[] = {e_109671, TX(34), TX(13263), TX(1289), TX(14456)}; call(G.at16_5343, undefined, t262684, uint32_t(5)); }))) : 0.0))); }); (num(t262687) * num(({ const Value t262686[] = {e_109671, Value(1.6), Value(3.5)}; call(G.airy_5348, undefined, t262686, uint32_t(3)); }))); }) * 0.8));
}
// function 160068
Value w18786(const Call& c) { Globals& G = *now_; (void)c;     Value e_109683 = c[0]; 
return Value((({ double t262815 = ({ double t262812 = ({ Value t262809 = ({ Value t262808 = ({ const Value t262805 = e_109683; ({ const Value t262806[] = {Value(2200.0)}; invoke(t262805, NM(450), SITE(171197), t262806, uint32_t(1)); }); }); add(t262808, Value((0.3 * num(({ const Value t262807[] = {e_109683, TX(2104), TX(2105)}; call(G.at16_5343, undefined, t262807, uint32_t(3)); }))))); }); (num(t262809) * ((!equal(get(e_109683, NM(104), SITE(171198)), TX(48)) && equal(get(e_109683, NM(2135), SITE(171199)), Value(0.0))) ? 0.0 : 1.0)); }); (t262812 * num(({ const Value t262810 = e_109683; ({ const Value t262811[] = {Value(4.0), Value(10.0)}; invoke(t262810, NM(651), SITE(171200), t262811, uint32_t(2)); }); }))); }); (t262815 * num(({ const Value t262813 = e_109683; ({ const Value t262814[] = {Value(265.0), Value(112.0)}; invoke(t262813, NM(678), SITE(171201), t262814, uint32_t(2)); }); }))); }) * 0.35));
}
// constructor 160354
Value w19015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109921 = c[0]; Value t264235 = c[1]; if (t264235.undef()) t264235 = Value(object()); const Value t264236 = t264235; needObject(t264236); Value t264237 = get(t264236, NM(1388), SITE(171952)); if (t264237.undef()) t264237 = get(global(NM(14), SITE(171953)), NM(1388), SITE(171954)); Value random_109922 = t264237; Value t264238 = get(t264236, NM(2103), SITE(171955)); if (t264238.undef()) t264238 = null; Value log_109923 = t264238; 
(void)({ const Value t264239 = host5_109921; set(self, NM(171), t264239, SITE(171956)); t264239; });
(void)({ const Value t264240 = random_109922; set(self, NM(1387), t264240, SITE(171957)); t264240; });
(void)({ const Value t264241 = log_109923; set(self, NM(2103), t264241, SITE(171958)); t264241; });
(void)({ const Value t264242 = self; invoke(t264242, NM(530), SITE(171959), nullptr, uint32_t(0)); });
return self;
}
// function 160938
Value w19089(const Call& c) { (void)c;     const Value t265364 = listOf(c[0]); Value k_110214 = element(t265364, 0.0); Value L5_110215 = element(t265364, 1.0); Value w_110216 = element(t265364, 2.0); 
return listed({k_110214, add(L5_110215, Value((20.0 * std::log10(num(w_110216)))))});
}
// pump 161290
Value w19126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110361 = c[0]; Value filling_110362 = c[1]; Value litres2_110363 = c[2]; 
Value f3_110364 = get(self, NM(266), SITE(173521)); bool still13_110365 = less(get(self, NM(1992), SITE(173522)), Value(3.0), 0); bool moon3_110366 = equal(get(self, NM(104), SITE(173523)), TX(452)); bool old3_110367 = (equal(get(self, NM(104), SITE(173524)), TX(48)) || equal(get(self, NM(104), SITE(173525)), TX(47))); Value on14_110368 = ({ const Value t265918 = filling_110362; truthy(t265918) ? t265918 : Value(equal(state4_110361, TX(530))); }); Value C7_110369 = Value(function(w19127, "C7", 2, {self}, 2));
bool lane3_110370 = (equal(state4_110361, TX(40)) || equal(state4_110361, TX(3024)));
if ((((((old3_110367 && lane3_110370) && !equal(get(self, NM(1309), SITE(173526)), TX(40))) && less(get(self, NM(1992), SITE(173527)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173528)), Value(0.55), 1)) && ({ Value t265920 = get(self, NM(174), SITE(173529)); less(t265920, ({ const Value t265919 = get(get(self, NM(723), SITE(173530)), NM(929), SITE(173531)); !t265919.none() ? t265919 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t265922 = get(self, NM(723), SITE(173533)); ({ const Value t265921 = add(get(self, NM(174), SITE(173532)), Value(20.0)); set(t265922, NM(929), t265921, SITE(173534)); t265921; }); });
(void)({ const Value t265923 = self; ({ const Value t265924[] = {TX(1127), Value(0.1), Value((-13.0)), made(SHAPE(2578), {Value(0.2), Value(0.2)})}; invoke(t265923, NM(4035), SITE(173535), t265924, uint32_t(4)); }); });
(void)({ const Value t265925 = TX(40); set(self, NM(1309), t265925, SITE(173536)); t265925; });
}
} else {
if (!lane3_110370) {
(void)({ const Value t265926 = state4_110361; set(self, NM(1309), t265926, SITE(173537)); t265926; });
}
}
if (truthy(({ const bool t265927 = !truthy(f3_110364); !t265927 ? Value(t265927) : on14_110368; }))) {
{
(void)({ const Value t265928 = made(SHAPE(2628), {Value(still13_110365), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173538))}); set(self, NM(266), t265928, SITE(173539)); t265928; });
if (moon3_110366) {
(void)({ const Value t265929[] = {TX(1583), Value(0.2), Value((-14.0))}; call(C7_110369, undefined, t265929, uint32_t(3)); });
}
if (still13_110365) {
{
(void)({ const Value t265930[] = {TX(923), Value(0.05), Value((-11.0))}; call(C7_110369, undefined, t265930, uint32_t(3)); });
(void)({ const Value t265931[] = {TX(566), Value(0.6), Value((-9.0))}; call(C7_110369, undefined, t265931, uint32_t(3)); });
(void)({ const Value t265932[] = {TX(14530), Value(1.65), Value((-8.0))}; call(C7_110369, undefined, t265932, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110364)) {
return undefined;
}
if (truthy(({ const Value t265933 = filling_110362; !truthy(t265933) ? t265933 : Value(!truthy(get(f3_110364, NM(220), SITE(173540)))); }))) {
{
(void)({ const bool t265934 = true; set(f3_110364, NM(220), Value(t265934), SITE(173541)); t265934; });
if (!truthy(get(f3_110364, NM(2376), SITE(173542)))) {
(void)({ const Value t265935[] = {TX(14531), Value(0.0), Value((-10.0))}; call(C7_110369, undefined, t265935, uint32_t(3)); });
}
(void)({ const bool t265936 = true; set(f3_110364, NM(2376), Value(t265936), SITE(173543)); t265936; });
(void)({ const Value t265937 = get(self, NM(174), SITE(173544)); set(f3_110364, NM(669), t265937, SITE(173545)); t265937; });
}
}
if (truthy(({ const Value t265939 = ({ const Value t265938 = filling_110362; !truthy(t265938) ? t265938 : Value(less(litres2_110363, Value(0.0), 1)); }); !truthy(t265939) ? t265939 : Value(less(litres2_110363, Value(5.0), 0)); }))) {
{
(void)({ const Value t265940 = f3_110364; const Value t265942 = get(t265940, NM(2268), SITE(173546)); const Value t265943 = add(t265942, litres2_110363); set(t265940, NM(2268), t265943, SITE(173547)); t265943; });
(void)({ const Value t265944 = f3_110364; const Value t265946 = get(t265944, NM(1010), SITE(173548)); const Value t265947 = add(t265946, litres2_110363); set(t265944, NM(1010), t265947, SITE(173549)); t265947; });
if (truthy(({ const Value t265950 = ({ const bool t265948 = old3_110367; !t265948 ? Value(t265948) : get(f3_110364, NM(780), SITE(173550)); }); !truthy(t265950) ? t265950 : Value(({ Value t265949 = get(f3_110364, NM(1010), SITE(173551)); less(t265949, Value(G.GALLON_5377), 3); })); }))) {
{
(void)({ const Value t265951 = f3_110364; const Value t265953 = get(t265951, NM(1010), SITE(173552)); const double t265954 = (num(t265953) - G.GALLON_5377); set(t265951, NM(1010), Value(t265954), SITE(173553)); t265954; });
(void)({ const Value t265955[] = {TX(14532), Value(0.0), Value((-17.0)), made(SHAPE(2629), {Value(0.1)})}; call(C7_110369, undefined, t265955, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t265956 = get(f3_110364, NM(220), SITE(173554)); !truthy(t265956) ? t265956 : Value(!truthy(filling_110362)); }))) {
{
(void)({ const bool t265957 = false; set(f3_110364, NM(220), Value(t265957), SITE(173555)); t265957; });
(void)({ const Value t265960 = ({ const Value t265958 = get(self, NM(142), SITE(173556)); ({ const Value t265959[] = {Value(function(w19128, "", 1, {}, 2))}; invoke(t265958, NM(70), SITE(173557), t265959, uint32_t(1)); }); }); set(self, NM(142), t265960, SITE(173558)); t265960; });
(void)({ const Value t265961[] = {TX(14533), Value(0.0), Value((-10.0))}; call(C7_110369, undefined, t265961, uint32_t(3)); });
(void)({ const Value t265962 = get(self, NM(174), SITE(173559)); set(f3_110364, NM(159), t265962, SITE(173560)); t265962; });
}
}
if (truthy(({ const bool t265963 = !still13_110365; !t265963 ? Value(t265963) : get(f3_110364, NM(780), SITE(173561)); }))) {
{
(void)({ const Value t265966 = ({ const Value t265964 = get(self, NM(142), SITE(173562)); ({ const Value t265965[] = {Value(function(w19129, "", 1, {}, 2))}; invoke(t265964, NM(70), SITE(173563), t265965, uint32_t(1)); }); }); set(self, NM(142), t265966, SITE(173564)); t265966; });
(void)({ const Value t265967 = null; set(self, NM(266), t265967, SITE(173565)); t265967; });
return undefined;
}
}
if ((!truthy(on14_110368) && !truthy(get(f3_110364, NM(656), SITE(173566))))) {
{
(void)({ const bool t265968 = true; set(f3_110364, NM(656), Value(t265968), SITE(173567)); t265968; });
(void)({ const Value t265971 = ({ const Value t265969 = get(self, NM(142), SITE(173568)); ({ const Value t265970[] = {Value(function(w19130, "", 1, {}, 2))}; invoke(t265969, NM(70), SITE(173569), t265970, uint32_t(1)); }); }); set(self, NM(142), t265971, SITE(173570)); t265971; });
if (truthy(get(f3_110364, NM(780), SITE(173571)))) {
{
if (truthy(({ const Value t265973 = ({ const Value t265972 = get(f3_110364, NM(2376), SITE(173572)); !truthy(t265972) ? t265972 : Value(less(get(f3_110364, NM(2268), SITE(173573)), Value(1.0), 1)); }); !truthy(t265973) ? t265973 : Value(!moon3_110366); }))) {
(void)({ const Value t265974[] = {TX(14534), Value(1.0), Value((-20.0))}; call(C7_110369, undefined, t265974, uint32_t(3)); });
}
if (truthy(({ const Value t265976 = get(f3_110364, NM(2376), SITE(173574)); truthy(t265976) ? t265976 : Value((({ Value t265975 = get(self, NM(174), SITE(173575)); (num(t265975) - num(get(f3_110364, NM(123), SITE(173576)))); }) > 1.6)); }))) {
{
(void)({ const Value t265977[] = {TX(3020), Value(1.5), Value((-9.0))}; call(C7_110369, undefined, t265977, uint32_t(3)); });
(void)({ const Value t265978[] = {TX(2299), Value(2.7), Value((-9.0))}; call(C7_110369, undefined, t265978, uint32_t(3)); });
(void)({ const Value t265979[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110369, undefined, t265979, uint32_t(3)); });
}
}
if (moon3_110366) {
(void)({ const Value t265980[] = {TX(1583), Value(5.0), Value((-14.0))}; call(C7_110369, undefined, t265980, uint32_t(3)); });
}
}
}
(void)({ const Value t265982 = ({ Value t265981 = get(self, NM(174), SITE(173577)); add(t265981, Value((truthy(get(f3_110364, NM(780), SITE(173578))) ? 5.5 : 1.0))); }); set(f3_110364, NM(101), t265982, SITE(173579)); t265982; });
}
}
if (truthy(on14_110368)) {
(void)({ const bool t265983 = false; set(f3_110364, NM(656), Value(t265983), SITE(173580)); t265983; });
} else {
if (({ Value t265985 = get(self, NM(174), SITE(173581)); less(t265985, ({ const Value t265984 = get(f3_110364, NM(101), SITE(173582)); !t265984.none() ? t265984 : Value(0.0); }), 1); })) {
(void)({ const Value t265986 = null; set(self, NM(266), t265986, SITE(173583)); t265986; });
}
}
return undefined;
}
// decode 161595
Value w19163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110474 = c[0]; 
Value c2_110475 = get(self, NM(2219), SITE(173951));
return ({ const Value t266359 = ({ const Value t266357 = ({ const Value t266355 = self; ({ const Value t266356[] = {id_110474}; invoke(t266355, NM(1325), SITE(173952), t266356, uint32_t(1)); }); }); ({ const Value t266358[] = {Value(function(w19164, "", 1, {c2_110475}, 2))}; invoke(t266357, NM(1336), SITE(173953), t266358, uint32_t(1)); }); }); ({ const Value t266360[] = {Value(function(w19166, "", 0, {}, 2))}; invoke(t266359, NM(2829), SITE(173954), t266360, uint32_t(1)); }); });
}
// breeze 161985
Value w19193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110631 = c[0]; 
Value e_110632 = get(get(self, NM(4118), SITE(174531)), NM(549), SITE(174532)); Value c2_110633 = get(self, NM(2219), SITE(174533));
if (!truthy(e_110632)) {
return undefined;
}
Value q2_110634 = get(self, NM(4157), SITE(174534));
if ((!truthy(q2_110634) || !equal(get(q2_110634, NM(267), SITE(174535)), c2_110633))) {
(void)(q2_110634 = ({ const Value t266935 = ({ const Value t266933 = self; ({ const Value t266934[] = {c2_110633}; invoke(t266933, NM(4158), SITE(174536), t266934, uint32_t(1)); }); }); set(self, NM(4157), t266935, SITE(174537)); t266935; }));
}

double leaf4_110636 = ({ Value t266941 = ({ const Value t266936 = e_110632; ({ const Value t266937[] = {TX(2054), TX(34), TX(2238)}; invoke(t266936, NM(81), SITE(174538), t266937, uint32_t(3)); }); }); (num(t266941) * (truthy(({ const Value t266940 = ({ const Value t266938 = e_110632; ({ const Value t266939[] = {Value(118.0), Value(300.0)}; invoke(t266938, NM(678), SITE(174539), t266939, uint32_t(2)); }); }); truthy(t266940) ? t266940 : Value(!equal(get(e_110632, NM(104), SITE(174540)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110637 = get(e_110632, NM(578), SITE(174541)); Value t_110638 = ({ Value t266945 = get(self, NM(174), SITE(174542)); add(t266945, ({ const Value t266943 = self; Value t266942 = get(t266943, NM(1373), SITE(174543)); if (t266942.none()) { t266942 = Value((5000.0 * num(({ const Value t266944 = self; invoke(t266944, NM(1387), SITE(174545), nullptr, uint32_t(0)); })))); set(t266943, NM(1373), t266942, SITE(174544)); } t266942; })); }); double hand7_110641 = (truthy(get(self, NM(1893), SITE(174546))) ? (1.0 - num(({ const Value t266946[] = {Value(((num(w_110637) - 4.0) / 3.0))}; call(G.lim5_5375, undefined, t266946, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t266947[] = {Value(((num(w_110637) - 8.0) / 6.0))}; call(G.lim5_5375, undefined, t266947, uint32_t(1)); }))))); bool moon3_110642 = equal(get(self, NM(104), SITE(174547)), TX(452)); double all6_110643 = (truthy(get(self, NM(1130), SITE(174555))) ? 0.0 : (moon3_110642 ? ({ Value t266949 = ({ const Value t266948[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4118), SITE(174548)), NM(144), SITE(174549))))))}; call(G.db2_5376, undefined, t266948, uint32_t(1)); }); (num(t266949) * num(get(self, NM(1063), SITE(174550)))); }) : ({ double t266954 = (num(({ const Value t266950[] = {Value(({ double t266953 = ({ double t266952 = ((-41.0) + (9.0 * num(({ const Value t266951[] = {Value((num(w_110637) / 6.0))}; call(G.lim5_5375, undefined, t266951, uint32_t(1)); })))); (t266952 - (4.0 * num(get(e_110632, NM(607), SITE(174551))))); }); (t266953 + (8.0 * num(get(get(self, NM(4118), SITE(174552)), NM(144), SITE(174553))))); }))}; call(G.db2_5376, undefined, t266950, uint32_t(1)); })) * hand7_110641); (t266954 * num(get(self, NM(1063), SITE(174554)))); })));
(void)({ const Value t266955 = get(get(q2_110634, NM(320), SITE(174556)), NM(4058), SITE(174557)); ({ const Value t266956[] = {Value((moon3_110642 ? 90.0 : (truthy(leaf4_110636) ? 520.0 : 230.0))), a2_110631, Value(2.0)}; invoke(t266955, NM(4040), SITE(174558), t266956, uint32_t(3)); }); });
(void)({ const Value t266957 = get(get(q2_110634, NM(319), SITE(174559)), NM(4058), SITE(174560)); ({ const Value t266958[] = {Value(((moon3_110642 ? 420.0 : (truthy(leaf4_110636) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19195(1.0, 3.1, t_110638)))))), a2_110631, Value(0.6)}; invoke(t266957, NM(4040), SITE(174561), t266958, uint32_t(3)); }); });
(void)({ Value t266961 = get(q2_110634, NM(433), SITE(174562)); f19194(t266961, ((all6_110643 * 0.55) * num(({ const Value t266959[] = {Value(({ double t266960 = ((-4.0) + (12.0 * f19196(2.0, 6.1, t_110638))); (t266960 + (4.0 * num(f19195(3.0, 1.7, t_110638)))); }))}; call(G.db2_5376, undefined, t266959, uint32_t(1)); }))), 0.2, a2_110631); });
(void)({ Value t266964 = get(q2_110634, NM(117), SITE(174563)); f19194(t266964, ((all6_110643 * 0.75) * num(({ const Value t266962[] = {Value(({ double t266963 = ((-3.0) + (11.0 * f19196(4.0, 7.3, t_110638))); (t266963 + (3.0 * num(f19195(5.0, 0.9, t_110638)))); }))}; call(G.db2_5376, undefined, t266962, uint32_t(1)); }))), 0.18, a2_110631); });
(void)({ Value t266967 = get(q2_110634, NM(61), SITE(174564)); f19194(t266967, ((all6_110643 * 0.75) * num(({ const Value t266965[] = {Value(({ double t266966 = ((-3.0) + (11.0 * f19196(6.0, 8.7, t_110638))); (t266966 + (3.0 * num(f19195(7.0, 1.1, t_110638)))); }))}; call(G.db2_5376, undefined, t266965, uint32_t(1)); }))), 0.18, a2_110631); });
(void)({ Value t266974 = get(q2_110634, NM(628), SITE(174565)); f19194(t266974, ({ double t266973 = ({ double t266970 = (all6_110643 * (moon3_110642 ? 0.06 : (truthy(leaf4_110636) ? 1.5 : (truthy(({ const Value t266968 = e_110632; ({ const Value t266969[] = {TX(1952), TX(636), TX(1949), TX(646)}; invoke(t266968, NM(81), SITE(174566), t266969, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t266970 * (truthy(get(e_110632, NM(4087), SITE(174567))) ? 0.1 : 1.0)); }); (t266973 * num(({ const Value t266971[] = {Value(({ double t266972 = ((-8.0) + (15.0 * f19196(4.0, 7.3, t_110638))); (t266972 + (6.0 * num(f19195(9.0, 0.7, t_110638)))); }))}; call(G.db2_5376, undefined, t266971, uint32_t(1)); }))); }), 0.15, a2_110631); });
return undefined;
}
// filter 162021
Value f19200(Value type_110686, double f3_110687, Value c2_110655) { 
Value q2_110688 = ({ const Value t267032 = c2_110655; invoke(t267032, NM(4057), SITE(174597), nullptr, uint32_t(0)); });
(void)({ const Value t267033 = type_110686; set(q2_110688, NM(199), t267033, SITE(174598)); t267033; });
(void)({ const double t267034 = f3_110687; set(get(q2_110688, NM(4058), SITE(174599)), NM(114), Value(t267034), SITE(174600)); t267034; });
(void)({ const double t267035 = (-6.0); set(get(q2_110688, NM(1257), SITE(174601)), NM(114), Value(t267035), SITE(174602)); t267035; });
return q2_110688;
}
// lim6 162139
Value w19209(const Call& c) { (void)c;     Value v_110733 = c[0]; Value a2_110734 = c[1]; Value b_110735 = c[2]; 
return Value(Jmax(num(a2_110734), Jmin(num(b_110735), num(v_110733))));
}
// duo 162703
Value w19326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_111051 = c[0]; Value t268146 = c[1]; if (t268146.undef()) t268146 = Value(1.0); Value chance_111052 = t268146; 
if ((less(lengthOf(({ const Value t268147 = global(NM(50), SITE(175535)); ({ const Value t268148[] = {get(self, NM(219), SITE(175536))}; invoke(t268147, NM(112), SITE(175537), t268148, uint32_t(1)); }); }), SITE(175538)), Value(2.0), 0) || less(({ const Value t268149 = self; invoke(t268149, NM(1387), SITE(175539), nullptr, uint32_t(0)); }), chance_111052, 1))) {
return Value(false);
}
Value o_111053 = get(self, NM(2401), SITE(175540)); Value H7_111054 = get(self, NM(2130), SITE(175541)); Value day17_111055 = ({ const Value t268150 = global(NM(768), SITE(175542)); invoke(t268150, NM(219), SITE(175543), nullptr, uint32_t(0)); }); Value n3_111056 = ({ const Value t268152 = ({ const Value t268151 = element(G.DUO_5410, moment2_111051); truthy(t268151) ? t268151 : Value(array()); }); ({ const Value t268153[] = {Value(function(w19327, "", 1, {o_111053, day17_111055, H7_111054, self}, 2))}; invoke(t268152, NM(70), SITE(175544), t268153, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_111056, SITE(175545)))) {
return Value(false);
}
Value k_111057 = element(n3_111056, std::floor(({ Value t268155 = ({ const Value t268154 = self; invoke(t268154, NM(1387), SITE(175546), nullptr, uint32_t(0)); }); (num(t268155) * num(lengthOf(n3_111056, SITE(175547)))); }))); Value seq_111058 = ({ const Value t268163 = ({ Arr* t268156 = array(2); spread(t268156, ({ const Value t268158 = ({ Value t268157 = get(get(self, NM(296), SITE(175548)), NM(64), SITE(175549)); element(t268157, add(TX(14555), k_111057)); }); ({ const Value t268159[] = {Value(function(w19328, "", 1, {}, 2))}; invoke(t268158, NM(16), SITE(175550), t268159, uint32_t(1)); }); })); spread(t268156, ({ const Value t268161 = ({ Value t268160 = element(get(self, NM(296), SITE(175551)), o_111053); element(t268160, add(TX(14555), k_111057)); }); ({ const Value t268162[] = {Value(function(w19329, "", 1, {o_111053}, 2))}; invoke(t268161, NM(16), SITE(175552), t268162, uint32_t(1)); }); })); Value{t268156}; }); ({ const Value t268164[] = {Value(function(w19330, "", 2, {}, 2))}; invoke(t268163, NM(78), SITE(175553), t268164, uint32_t(1)); }); });
if (truthy(({ const Value t268165 = seq_111058; ({ const Value t268166[] = {Value(function(w19331, "", 1, {self}, 2))}; invoke(t268165, NM(73), SITE(175554), t268166, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268167 = day17_111055; put(H7_111054, add(TX(14555), k_111057), t268167); t268167; });
(void)({ const Value t268168 = self; invoke(t268168, NM(400), SITE(175555), nullptr, uint32_t(0)); });
for (Walk t268169(seq_111058); t268169.next();) { const Value t268170 = listOf(t268169.now()); Value w_111066 = element(t268170, 0.0); Value c2_111067 = element(t268170, 1.0);
(void)({ const Value t268171 = self; ({ const Value t268172[] = {listed({Value(0.22), c2_111067}), Value(false), w_111066}; invoke(t268171, NM(1107), SITE(175556), t268172, uint32_t(3)); }); });
}
return Value(true);
}
// function 163436
Value w19393(const Call& c) { (void)c;   const Value now4_111353 = c.fn->held_()[0];  Value n3_111381 = c[0]; 
return ({ const Value t269131 = now4_111353; ({ const Value t269132[] = {Value(function(w19394, "", 2, {n3_111381}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269131, NM(132), SITE(176384), t269132, uint32_t(2)); }); });
}
// steady 165330
Value w19575(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112393 = c[0]; Value idle5_112394 = c[1]; Value revs_112395 = c[2]; 
return (truthy(({ const Value t271593 = get(get(h4_112393, NM(219), SITE(178482)), NM(1572), SITE(178483)); truthy(t271593) ? t271593 : Value((!equal(get(get(h4_112393, NM(219), SITE(178484)), NM(1913), SITE(178485)), TX(2396)) && !equal(get(get(h4_112393, NM(219), SITE(178486)), NM(1913), SITE(178487)), TX(644)))); })) ? null : (truthy(idle5_112394) ? listed({TX(14655), TX(2)}) : (truthy(get(h4_112393, NM(2058), SITE(178481))) ? null : (equal(get(get(h4_112393, NM(219), SITE(178479)), NM(1913), SITE(178480)), TX(2396)) ? listed({glue({get(get(h4_112393, NM(1831), SITE(178474)), NM(91), SITE(178475)), TX(14656), ({ const Value t271590[] = {get(get(h4_112393, NM(219), SITE(178476)), NM(1140), SITE(178477))}; call(G.NTH_5449, undefined, t271590, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t271592 = revs_112395; !truthy(t271592) ? t271592 : Value(({ Value t271591 = get(h4_112393, NM(702), SITE(178478)); less(t271591, Value(G.CALL_5450), 2); })); })) ? TX(14657) : TX(14658)), TX(2)})))));
}
// exits 166498
Value w19668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_112841 = c[0]; Value v_112842 = c[1]; 
Value W9_112843 = get(self, NM(150), SITE(179920)); Value i_112844 = get(D11_112841, NM(81), SITE(179921)); double d_112845 = (truthy(i_112844) ? ({ Value t273021 = get(get(self, NM(3860), SITE(179922)), NM(1912), SITE(179923)); (num(t273021) - num(get(i_112844, NM(103), SITE(179924)))); }) : 0.0);
if (less(get(W9_112843, NM(8), SITE(179925)), Value(0.85), 1)) {
(void)({ const bool t273022 = true; set(D11_112841, NM(1287), Value(t273022), SITE(179926)); t273022; });
}
if (truthy(({ const Value t273024 = ({ const Value t273023 = get(self, NM(4202), SITE(179927)); truthy(t273023) ? t273023 : Value(!truthy(i_112844)); }); truthy(t273024) ? t273024 : Value(!less(v_112842, Value(2.0), 1)); }))) {
return undefined;
}
double s0_112846 = ((d_112845 > (-num(get(G.STOP_1480, NM(123), SITE(179929))))) ? ({ Value t273026 = ({ const Value t273025[] = {Value(d_112845)}; call(G.slip_1485, undefined, t273025, uint32_t(1)); }); (num(t273026) * num(get(G.STOP_1480, NM(442), SITE(179928)))); }) : 0.0); bool into2_112847 = ((((!truthy(get(D11_112841, NM(664), SITE(179930))) && (d_112845 < (-45.0))) && (s0_112846 > 2.2)) && ((-num(get(W9_112843, NM(8), SITE(179931)))) < (s0_112846 + 3.0))) && ((((-num(get(W9_112843, NM(8), SITE(179932)))) > Jmax(2.1, (s0_112846 * 0.28))) && less(get(W9_112843, NM(850), SITE(179933)), Value((-0.4)), 0)) || ((s0_112846 > 6.0) && ((-num(get(W9_112843, NM(8), SITE(179934)))) > (s0_112846 * 0.6)))));
if ((!into2_112847 && !truthy(({ const Value t273031 = ({ const Value t273029 = ({ const Value t273027 = get(D11_112841, NM(639), SITE(179935)); !truthy(t273027) ? t273027 : Value(!truthy(get(D11_112841, NM(1287), SITE(179936)))); }); !truthy(t273029) ? t273029 : Value(({ Value t273028 = add(Value(d_112845), v_112842); less(t273028, Value((-num(get(G.STOP_1480, NM(123), SITE(179937))))), 1); })); }); !truthy(t273031) ? t273031 : Value((d_112845 < (-Jmax(95.0, ({ double t273030 = (num(get(G.STOP_1480, NM(123), SITE(179938))) - 12.0); Jmin(t273030, (26.0 + (num(v_112842) * 2.6))); }))))); })))) {
return undefined;
}
if (into2_112847) {
{
(void)({ const bool t273033 = ({ const bool t273032 = true; set(D11_112841, NM(664), Value(t273032), SITE(179939)); t273032; }); set(D11_112841, NM(639), Value(t273033), SITE(179940)); t273033; });
(void)({ const bool t273035 = ({ const bool t273034 = false; set(D11_112841, NM(1287), Value(t273034), SITE(179941)); t273034; }); set(D11_112841, NM(3174), Value(t273035), SITE(179942)); t273035; });
}
}
(void)({ const Value t273036 = self; ({ const Value t273037[] = {D11_112841}; invoke(t273036, NM(4203), SITE(179943), t273037, uint32_t(1)); }); });
return undefined;
}
// fresh 167074
Value w19710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t273943(listed({get(self, NM(116), SITE(180796)), get(self, NM(61), SITE(180797)), get(self, NM(174), SITE(180798))})); t273943.next();) { Value q2_113083 = t273943.now();
(void)({ const double t273945 = ({ const double t273944 = 0.0; set(q2_113083, NM(129), Value(t273944), SITE(180799)); t273944; }); set(q2_113083, NM(493), Value(t273945), SITE(180800)); t273945; });
}
(void)({ const Value t273946 = Value(array()); set(self, NM(113), t273946, SITE(180801)); t273946; });
(void)({ const double t273947 = 9.0; set(self, NM(2054), Value(t273947), SITE(180802)); t273947; });
(void)({ const double t273948 = 16.0; set(self, NM(4), Value(t273948), SITE(180803)); t273948; });
(void)({ const double t273949 = 2.6; set(self, NM(435), Value(t273949), SITE(180804)); t273949; });
(void)({ const double t273955 = ({ const double t273954 = ({ const double t273953 = ({ const double t273952 = ({ const double t273951 = ({ const double t273950 = 0.0; set(self, NM(255), Value(t273950), SITE(180805)); t273950; }); set(self, NM(801), Value(t273951), SITE(180806)); t273951; }); set(self, NM(374), Value(t273952), SITE(180807)); t273952; }); set(self, NM(849), Value(t273953), SITE(180808)); t273953; }); set(self, NM(882), Value(t273954), SITE(180809)); t273954; }); set(self, NM(1311), Value(t273955), SITE(180810)); t273955; });
return undefined;
}
// on14 168394
Value w19838(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113544 = c.fn->held_()[0]; const Value y2_113648 = c.fn->held_()[1];  Value X_113667 = c[0]; 
return ({ const Value t276463 = inside13_113544; !truthy(t276463) ? t276463 : ({ const Value t276461 = get(self, NM(1600), SITE(183896)); ({ const Value t276462[] = {element(X_113667, 0.0), Value((num(y2_113648) - 10.0)), element(X_113667, 1.0), add(y2_113648, Value(1.0))}; invoke(t276461, NM(176), SITE(183897), t276462, uint32_t(4)); }); }); });
}
// lies3 168645
Value f19871(Value L5_113780) { 
return ({ const Value t276630 = L5_113780; ({ const Value t276631[] = {Value(function(w19872, "", 1, {}, 2))}; invoke(t276630, NM(16), SITE(183997), t276631, uint32_t(1)); }); });
}
// attempt 169207
static Sleeper g19933(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1225), SITE(184457)), TX(5129)) || equal(get(self, NM(1225), SITE(184458)), TX(14829)))) {
co_return undefined;
}
(void)({ const Value t277154 = TX(14829); set(self, NM(1225), t277154, SITE(184459)); t277154; });
(void)({ const double t277155 = 1.0; set(self, NM(776), Value(t277155), SITE(184460)); t277155; });
(void)({ const double t277156 = 0.0; set(self, NM(2791), Value(t277156), SITE(184461)); t277156; });
Value s2_114012 = (co_await Wait{({ const Value t277157 = get(get(self, NM(171), SITE(184462)), NM(1232), SITE(184463)); ({ const Value t277158[] = {Value(true)}; invoke(t277157, NM(774), SITE(184464), t277158, uint32_t(1)); }); })});
if (truthy(({ const Value t277159 = get(self, NM(159), SITE(184465)); truthy(t277159) ? t277159 : Value(!equal(get(self, NM(1225), SITE(184466)), TX(14829))); }))) {
co_return undefined;
}
if (equal(s2_114012, TX(2612))) {
{
(void)({ const Value t277160 = TX(5129); set(self, NM(1225), t277160, SITE(184467)); t277160; });
(void)({ const Value t277161 = self; ({ const Value t277162[] = {TX(5129)}; invoke(t277161, NM(2355), SITE(184468), t277162, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t277163 = TX(14822); set(self, NM(1225), t277163, SITE(184469)); t277163; });
(void)({ const Value t277164 = self; ({ const Value t277165[] = {(equal(s2_114012, TX(3058)) ? TX(3058) : TX(305))}; invoke(t277164, NM(2355), SITE(184470), t277165, uint32_t(1)); }); });
(void)({ const bool t277168 = false; set(({ const Value t277166 = get(self, NM(605), SITE(184471)); ({ const Value t277167[] = {TX(14830)}; invoke(t277166, NM(2585), SITE(184472), t277167, uint32_t(1)); }); }), NM(1162), Value(t277168), SITE(184473)); t277168; });
}
}
(void)({ const bool t277171 = true; set(({ const Value t277169 = get(self, NM(605), SITE(184474)); ({ const Value t277170[] = {TX(14809)}; invoke(t277169, NM(2585), SITE(184475), t277170, uint32_t(1)); }); }), NM(1162), Value(t277171), SITE(184476)); t277171; });
(void)({ const Value t277174 = get(({ const Value t277172 = get(self, NM(605), SITE(184477)); ({ const Value t277173[] = {TX(14831)}; invoke(t277172, NM(2585), SITE(184478), t277173, uint32_t(1)); }); }), NM(18), SITE(184479)); ({ const Value t277175[] = {TX(5129), Value(equal(s2_114012, TX(2612)))}; invoke(t277174, NM(19), SITE(184480), t277175, uint32_t(2)); }); });
(void)({ Value t277177; t277177 = ({ const Value t277178 = get(self, NM(171), SITE(184481)); const Value t277179 = get(t277178, NM(1878), SITE(184482)); if (t277179.none()) goto L277176; call(t277179, t277178, nullptr, uint32_t(0)); }); L277176: t277177; });
co_return undefined;
}
Value w19933(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19933(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// withMenu 169614
Value w19958(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114197 = c[0]; 
Value ok2_114198 = Value(function(w19959, "ok2", 1, {m3_114197}, 2));
if (truthy(({ const Value t277616 = ({ const Value t277615[] = {get(m3_114197, NM(2621), SITE(184876))}; call(G.codes_5605, undefined, t277615, uint32_t(1)); }); ({ const Value t277617[] = {ok2_114198}; invoke(t277616, NM(73), SITE(184877), t277617, uint32_t(1)); }); }))) {
return ({ Obj* t277618 = object(2); copyInto(t277618, m3_114197); t277618->put(NM(2621), ({ const Value t277622 = ({ const Value t277620 = ({ const Value t277619[] = {get(m3_114197, NM(2621), SITE(184878))}; call(G.codes_5605, undefined, t277619, uint32_t(1)); }); ({ const Value t277621[] = {ok2_114198}; invoke(t277620, NM(70), SITE(184879), t277621, uint32_t(1)); }); }); invoke(t277622, NM(17), SITE(184880), nullptr, uint32_t(0)); })); Value{t277618}; });
}
Value n3_114199 = ({ const Value t277623 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t277624[] = {Value(function(w19961, "", 1, {ok2_114198, m3_114197}, 2))}; invoke(t277623, NM(208), SITE(184881), t277624, uint32_t(1)); }); });
return ({ Obj* t277625 = object(2); copyInto(t277625, m3_114197); t277625->put(NM(2621), (equal(n3_114199, ({ 0.0; undefined; })) ? TX(14886) : glue({TX(74), n3_114199, TX(975)}))); Value{t277625}; });
}
// function 169787
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value b_114273 = c[0]; 
return ({ const Value t277916 = get(b_114273, NM(3036), SITE(185135)); truthy(t277916) ? t277916 : Value(({ Value t277915 = get(b_114273, NM(114), SITE(185136)); less(t277915, Value(G.ON2_5616), 1); })); });
}
// gridOf 170215
Value w20021(const Call& c) { (void)c;     Value track3_114388 = c[0]; Value n3_114389 = c[1]; Value len3_114390 = c[2]; Value t278298 = c[3]; if (t278298.undef()) t278298 = Value(4.6); Value longest2_114391 = t278298; 
return made(SHAPE(33), {Value(({ double t278300 = ((-0.6) - ({ double t278299 = Jmax(8.0, num(add(longest2_114391, Value(3.0)))); (t278299 * double(i32(num(n3_114389)) >> (u32(1.0) & 31))); })); (t278300 - (num(len3_114390) / 2.0)); })), ({ const Value t278301 = track3_114388; ({ const Value t278302[] = {Value(double(i32(num(n3_114389)) & i32(1.0))), Value(0.0)}; invoke(t278301, NM(8), SITE(185440), t278302, uint32_t(2)); }); })});
}
// then 171881
Value w20141(const Call& c) { (void)c;     Value x_114791 = c[0]; Value k_114792 = c[1]; 
return (equal(k_114792, TX(15078)) ? listed({listed({TX(2), TX(15083)}), listed({TX(3492), TX(15084), TX(14306)}), listed({TX(2), TX(15085)})}) : listed({listed({TX(3492), TX(15086), TX(15077)}), listed({TX(2), TX(15087)})}));
}
// ask 171901
Value w20148(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(566), TX(15097), TX(15098)}), listed({TX(14829), TX(15099), TX(15100)})})});
}
// ask 172177
Value w20238(const Call& c) { (void)c;      
return listed({TX(15433), listed({listed({TX(15434), TX(15435), TX(15436)}), listed({TX(3556), TX(15437), TX(15167)})})});
}
// log 172182
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value x_114881 = c[0]; Value k_114882 = c[1]; 
return (equal(k_114882, TX(15434)) ? glue({TX(15446), G.FOOT4_5682, TX(15447)}) : TX(15448));
}
// none 172210
Value w20250(const Call& c) { (void)c;      
return TX(15491);
}
// lines 172314
Value w20277(const Call& c) { (void)c;     Value x_114916 = c[0]; 
return listed({listed({TX(2649), TX(15598), TX(15599)}), listed({TX(2649), TX(15600), TX(15601)}), listed({TX(2), TX(15602)}), listed({TX(2), TX(15603)}), listed({TX(14951), TX(15604), TX(15605)}), listed({TX(15606), TX(15607), TX(15605)}), listed({TX(3642), TX(15608), TX(15609)}), listed({TX(248), TX(15610)}), listed({TX(2), TX(15611)}), listed({TX(15119), TX(15612), TX(15613)}), listed({TX(15115), TX(15614), TX(4391)}), listed({TX(248), TX(15615), TX(3249)}), listed({TX(2), TX(15616), TX(15617)}), listed({TX(248), TX(15618)}), listed({TX(2650), TX(15619), TX(15620)}), listed({TX(2651), TX(15621), TX(3248)}), listed({TX(2651), TX(15622), TX(3248)}), listed({TX(2), TX(15623)}), listed({TX(248), TX(15615), TX(15624)}), listed({TX(14951), TX(15625), TX(15626)})});
}
// tease 172423
Value w20300(const Call& c) { (void)c;      
return TX(15693);
}
// lines 172486
Value w20316(const Call& c) { Globals& G = *now_; (void)c;     Value x_114967 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_114967, NM(116), SITE(187166)), NM(2209), SITE(187167)), TX(3233)) ? TX(15789) : (truthy(({ const Value t279679[] = {x_114967}; call(G.told2_5685, undefined, t279679, uint32_t(1)); })) ? TX(15790) : TX(15791)))}), listed({TX(3234), TX(15792), TX(15793)}), listed({TX(2), (truthy(get(get(x_114967, NM(116), SITE(187168)), NM(4324), SITE(187169))) ? TX(15794) : TX(15795))}), listed({TX(2678), (equal(get(get(x_114967, NM(116), SITE(187172)), NM(4324), SITE(187173)), TX(3991)) ? TX(15796) : (equal(get(get(x_114967, NM(116), SITE(187170)), NM(4324), SITE(187171)), TX(15468)) ? TX(15797) : TX(15798))), TX(15799)})});
}
// function 173632
Value w20521(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115285 = c.fn->held_()[0];  Value x_115286 = c[0]; 
return ({ const bool t280147 = (!truthy(get(x_115286, NM(817), SITE(187558))) && !truthy(get(x_115286, NM(2130), SITE(187559)))); !t280147 ? Value(t280147) : ({ const Value t280146[] = {car3_115285, x_115286}; call(G.plain11_5870, undefined, t280146, uint32_t(2)); }); });
}
// function 174066
Value w20613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115392 = c.fn->held_()[0];  Value c2_115393 = c[0]; 
return ({ const Value t280347[] = {s2_115392, c2_115393}; call(G.fit2_5907, undefined, t280347, uint32_t(2)); });
}
// function 174071
Value w20637(const Call& c) { (void)c;     Value x_115407 = c[0]; 
return Value(!truthy(get(x_115407, NM(817), SITE(187755))));
}
// swap 174483
Value w20699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115557 = c[0]; Value id_115558 = c[1]; Value k_115559 = c[2]; 
(void)({ const Value t280919[] = {s2_115557}; call(G.free2_5916, undefined, t280919, uint32_t(1)); });
Value c2_115560 = ({ const Value t280920[] = {s2_115557, id_115558}; call(G.own8_5843, undefined, t280920, uint32_t(2)); }); Value n3_115561 = ({ Value t280922; t280922 = ({ Value t280924 = ({ const Value t280923 = c2_115560; if (t280923.none()) goto L280921; get(t280923, NM(1085), SITE(188158)); }); element(t280924, num(k_115559)); }); L280921: t280922; });
(void)({ const Value t280925[] = {n3_115561, TX(3198)}; call(G.need2_5915, undefined, t280925, uint32_t(2)); });
(void)({ Value t280927 = get(c2_115560, NM(1085), SITE(188160)); double t280928 = num(k_115559); ({ const Value t280926 = get(c2_115560, NM(1845), SITE(188159)); put(t280927, Value(t280928), t280926); t280926; }); });
(void)({ const Value t280929 = n3_115561; set(c2_115560, NM(1845), t280929, SITE(188161)); t280929; });
return undefined;
}
// function 174706
Value w20726(const Call& c) { (void)c;   const Value c2_115635 = c.fn->held_()[0];  Value g_115639 = c[0]; 
return Value(({ Value t281415 = get(g_115639, NM(1141), SITE(188501)); !equal(t281415, get(c2_115635, NM(80), SITE(188502))); }));
}
// price 174994
Value w20754(const Call& c) { (void)c;      
return Value(400.0);
}
// hopeOf 176071
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115848 = c[0]; Value c2_115849 = c[1]; Value dist_115850 = c[2]; 
Value m3_115851 = ({ const Value t281873[] = {s2_115848, get(c2_115849, NM(495), SITE(188928)), dist_115850}; call(G.markOf_5977, undefined, t281873, uint32_t(3)); }); Value e_115852 = ({ const Value t281874[] = {c2_115849, dist_115850}; call(G.expected_5836, undefined, t281874, uint32_t(2)); });
return glue({TX(16264), ({ const Value t281875[] = {m3_115851}; call(G.sec5_5730, undefined, t281875, uint32_t(1)); }), TX(3793), (less(e_115852, m3_115851, 2) ? TX(16265) : (less(e_115852, Value((num(m3_115851) * 1.008)), 2) ? TX(16266) : glue({TX(16267), ({ const Value t281876[] = {Value((num(e_115852) - num(m3_115851)))}; call(G.sec5_5730, undefined, t281876, uint32_t(1)); }), TX(16268)}))), TX(67)});
}
// refsOf 176076
Value w20823(const Call& c) { (void)c;     Value s2_115855 = c[0]; 
return ({ Arr* t281884 = array(3); spread(t281884, (truthy(get(s2_115855, NM(2102), SITE(188940))) ? listed({TX(3614)}) : Value(array()))); spread(t281884, ({ const Value t281885 = get(s2_115855, NM(1512), SITE(188941)); ({ const Value t281886[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t281885, NM(16), SITE(188942), t281886, uint32_t(1)); }); })); spread(t281884, ({ const Value t281887 = get(s2_115855, NM(2290), SITE(188943)); ({ const Value t281888[] = {Value(function(w20825, "", 2, {}, 2))}; invoke(t281887, NM(16), SITE(188944), t281888, uint32_t(1)); }); })); Value{t281884}; });
}
// function 176076
Value w20824(const Call& c) { (void)c;     Value c2_115856 = c[0]; 
return get(c2_115856, NM(80), SITE(188945));
}
// function 176172
Value w20850(const Call& c) { (void)c;     Value c2_115906 = c[0]; 
return ({ const Value t282079 = get(c2_115906, NM(2147), SITE(189171)); !truthy(t282079) ? t282079 : Value(less(get(get(c2_115906, NM(2147), SITE(189172)), NM(12), SITE(189173)), Value(0.0), 1)); });
}
// function 176283
Value w20918(const Call& c) { (void)c;   const Value s2_116015 = c.fn->held_()[0];  Value x_116052 = c[0]; Value y_116053 = c[1]; 
return Value(({ const double t282946 = ({ Value t282944 = ({ const Value t282939 = ({ const Value t282938 = get(s2_116015, NM(3418), SITE(190014)); truthy(t282938) ? t282938 : Value(array()); }); ({ const Value t282940[] = {get(y_116053, NM(126), SITE(190015))}; invoke(t282939, NM(443), SITE(190016), t282940, uint32_t(1)); }); }); (num(t282944) - num(({ const Value t282942 = ({ const Value t282941 = get(s2_116015, NM(3418), SITE(190017)); truthy(t282941) ? t282941 : Value(array()); }); ({ const Value t282943[] = {get(x_116052, NM(126), SITE(190018))}; invoke(t282942, NM(443), SITE(190019), t282943, uint32_t(1)); }); }))); }); truthy(t282946) ? t282946 : ({ Value t282945 = get(x_116052, NM(743), SITE(190020)); (num(t282945) - num(get(y_116053, NM(743), SITE(190021)))); }); }));
}
// open 176431
Value w21008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_116197 = c[0]; 
const Value t283350 = get(self, NM(3866), SITE(190446)); needObject(t283350); Value S44_116198 = get(t283350, NM(846), SITE(190447)); Value keepWear2_116199 = get(t283350, NM(4355), SITE(190448)); Value host5_116200 = get(t283350, NM(2427), SITE(190449));
(void)call(keepWear2_116199, undefined, nullptr, uint32_t(0));
(void)({ const Value t283351 = self; invoke(t283351, NM(2348), SITE(190450), nullptr, uint32_t(0)); });
(void)({ const Value t283352 = made(SHAPE(2910), {get(S44_116198, NM(495), SITE(190451)), get(S44_116198, NM(1225), SITE(190452)), get(S44_116198, NM(1454), SITE(190453)), get(S44_116198, NM(2547), SITE(190454)), get(S44_116198, NM(702), SITE(190455)), get(S44_116198, NM(1895), SITE(190456))}); set(self, NM(1312), t283352, SITE(190457)); t283352; });
(void)({ const Value t283354 = ({ Obj* t283353 = object(6); t283353->put(NM(2061), Value(0.0)); t283353->put(NM(2262), Value(0.0)); t283353->put(NM(2320), Value(0.0)); t283353->put(NM(203), Value(0.0)); t283353->put(NM(126), Value(0.0)); copyInto(t283353, o_116197); Value{t283353}; }); set(S44_116198, NM(680), t283354, SITE(190458)); t283354; });
(void)({ const Value t283355 = get(get(o_116197, NM(1141), SITE(190459)), NM(495), SITE(190460)); set(S44_116198, NM(495), t283355, SITE(190461)); t283355; });
(void)({ const Value t283356 = ({ 0.0; undefined; }); set(S44_116198, NM(2541), t283356, SITE(190462)); t283356; });
(void)({ const Value t283357 = host5_116200; ({ const Value t283358[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t283357, NM(2538), SITE(190463), t283358, uint32_t(2)); }); });
return undefined;
}
// far 176620
Value w21033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116280 = c[0]; 
return Value((Jmax(0.0, ({ Value t283664 = get(({ const Value t283663 = get(self, NM(3866), SITE(190854)); invoke(t283663, NM(3860), SITE(190855), nullptr, uint32_t(0)); }), NM(2601), SITE(190856)); (num(t283664) - num(get(r4_116280, NM(123), SITE(190857)))); })) / 1000.0));
}
// quiet 176809
Value w21065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t283969; t283969 = ({ const Value t283970 = get(get(get(self, NM(3866), SITE(191289)), NM(846), SITE(191290)), NM(680), SITE(191291)); if (t283970.none()) goto L283968; get(t283970, NM(2193), SITE(191292)); }); L283968: t283969; }))) {
return undefined;
}
(void)({ const Value t283971[] = {get(self, NM(221), SITE(191294))}; call(global(NM(2555), SITE(191293)), undefined, t283971, uint32_t(1)); });
(void)({ const double t283972 = 0.0; set(self, NM(221), Value(t283972), SITE(191295)); t283972; });
(void)({ const Value t283973 = get(get(self, NM(3866), SITE(191296)), NM(2427), SITE(191297)); ({ const Value t283974[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t283973, NM(2538), SITE(191298), t283974, uint32_t(2)); }); });
(void)({ const bool t283975 = true; set(get(get(get(self, NM(3866), SITE(191299)), NM(846), SITE(191300)), NM(680), SITE(191301)), NM(143), Value(t283975), SITE(191302)); t283975; });
(void)({ const Value t283976 = self; invoke(t283976, NM(40), SITE(191303), nullptr, uint32_t(0)); });
return undefined;
}
// function 177863
Value w21158(const Call& c) { (void)c;     Value c2_116621 = c[0]; 
return ({ const Value t284572 = c2_116621; ({ const Value t284573[] = {TX(4091), Value(function(w21159, "", 1, {c2_116621}, 2))}; invoke(t284572, NM(2444), SITE(191879), t284573, uint32_t(2)); }); });
}
// lifting 177934
Value w21176(const Call& c) { (void)c;     Value p_116654 = c[0]; Value G23_116655 = c[1]; Value up6_116656 = c[2]; Value near14_116657 = c[3]; 
return f6092(p_116654, G23_116655, up6_116656, near14_116657);
}
// function 177987
Value w21186(const Call& c) { (void)c;   const Value t_116679 = c.fn->held_()[0];  Value q2_116682 = c[0]; 
return Value((less(t_116679, q2_116682, 0) ? ((num(q2_116682) - num(t_116679)) / 0.09) : ((num(t_116679) - num(q2_116682)) / 0.2)));
}
// lathe 178260
Value w21251(const Call& c) { Globals& G = *now_; (void)c;     Value p_116750 = c[0]; Value t_116751 = c[1]; Value t284791 = c[2]; if (t284791.undef()) t284791 = Value(object()); Value s2_116752 = t284791; 
(void)({ const Value t284792 = p_116750; ({ const Value t284793[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t284792, NM(239), SITE(192106), t284793, uint32_t(3)); }); });
(void)({ const Value t284794 = p_116750; ({ const Value t284795[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t284796 = p_116750; ({ const Value t284797[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16810)}), listed({Value(1.0), TX(16811)})}; invoke(t284796, NM(127), SITE(192107), t284797, uint32_t(6)); }); })}; invoke(t284794, NM(61), SITE(192108), t284795, uint32_t(5)); }); });
(void)({ const Value t284798 = p_116750; ({ const Value t284799[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16812)}; invoke(t284798, NM(61), SITE(192109), t284799, uint32_t(5)); }); });
(void)({ const Value t284800 = p_116750; ({ const Value t284801[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16812)}; invoke(t284800, NM(61), SITE(192110), t284801, uint32_t(5)); }); });
(void)({ const Value t284802 = p_116750; ({ const Value t284803[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_6088}; invoke(t284802, NM(171), SITE(192111), t284803, uint32_t(4)); }); });
(void)({ const Value t284804 = p_116750; ({ const Value t284805[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_6088}; invoke(t284804, NM(171), SITE(192112), t284805, uint32_t(4)); }); });
(void)({ const Value t284806 = p_116750; ({ const Value t284807[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16813)}; invoke(t284806, NM(61), SITE(192113), t284807, uint32_t(5)); }); });
(void)({ const Value t284808 = p_116750; ({ const Value t284809[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16814)}; invoke(t284808, NM(61), SITE(192114), t284809, uint32_t(5)); }); });
for (Walk t284810(listed({Value(0.12), Value(0.9)})); t284810.next();) { Value a2_116756 = t284810.now();
(void)({ const Value t284811 = p_116750; ({ const Value t284812[] = {a2_116756, Value(0.735), Value(0.12), Value(0.07), TX(16815)}; invoke(t284811, NM(61), SITE(192115), t284812, uint32_t(5)); }); });
}
(void)({ const Value t284813 = p_116750; ({ const Value t284814[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16816)}; invoke(t284813, NM(61), SITE(192116), t284814, uint32_t(5)); }); });
(void)({ const Value t284815 = p_116750; ({ const Value t284816[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16817), Value(0.008)}; invoke(t284815, NM(117), SITE(192117), t284816, uint32_t(3)); }); });
(void)({ const Value t284817 = p_116750; ({ const Value t284818[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t284819 = p_116750; ({ const Value t284820[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16818)}), listed({Value(1.0), TX(16819)})}; invoke(t284819, NM(127), SITE(192118), t284820, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t284817, NM(61), SITE(192119), t284818, uint32_t(7)); }); });
(void)({ const Value t284821 = p_116750; ({ const Value t284822[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16820), Value(1.0), Value(0.02)}; invoke(t284821, NM(61), SITE(192120), t284822, uint32_t(7)); }); });
(void)({ const Value t284823 = p_116750; ({ const Value t284824[] = {TX(16821), Value(0.19), Value(0.99), Value(0.036), TX(12178)}; invoke(t284823, NM(174), SITE(192121), t284824, uint32_t(5)); }); });
(void)({ const Value t284825 = p_116750; ({ const Value t284826[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_6075}; invoke(t284825, NM(171), SITE(192122), t284826, uint32_t(4)); }); });
(void)({ const Value t284827 = p_116750; ({ const Value t284828[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_6075}; invoke(t284827, NM(171), SITE(192123), t284828, uint32_t(4)); }); });
double w_116753 = (truthy(get(s2_116752, NM(639), SITE(192124))) ? (num(t_116751) * 31.0) : 0.4); double r4_116754 = 0.062;
(void)({ const Value t284829 = p_116750; ({ const Value t284830[] = {Value(0.36), Value((0.975 - r4_116754)), Value(0.07), Value((2.0 * r4_116754)), TX(6464), Value(1.0), Value(0.008)}; invoke(t284829, NM(61), SITE(192125), t284830, uint32_t(7)); }); });
{ double n3_116757 = 0.0;
for (; (n3_116757 < 3.0); (n3_116757 = (n3_116757 + 1.0))) {
{
double y_116758 = (0.975 + ((std::sin((w_116753 + (({ double t284832 = n3_116757; (t284832 * num(G.TAU73_6071)); }) / 3.0))) * r4_116754) * 0.72));
if ((std::cos((w_116753 + (({ double t284833 = n3_116757; (t284833 * num(G.TAU73_6071)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t284834 = p_116750; ({ const Value t284835[] = {Value(0.425), Value((y_116758 - 0.012)), Value(0.03), Value(0.024), TX(12078)}; invoke(t284834, NM(61), SITE(192126), t284835, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t284836 = p_116750; ({ const Value t284837[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_116752, NM(639), SITE(192127))) ? TX(4533) : TX(16822)), Value(1.0)}; invoke(t284836, NM(61), SITE(192128), t284837, uint32_t(6)); }); });
if (truthy(get(s2_116752, NM(639), SITE(192129)))) {
(void)({ const Value t284838 = p_116750; ({ const Value t284839[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_116753))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_116753))))})}), TX(4379), Value(0.006)}; invoke(t284838, NM(117), SITE(192130), t284839, uint32_t(3)); }); });
}
double X_116755 = (truthy(get(s2_116752, NM(639), SITE(192131))) ? (0.56 - (0.1 * Jmod((num(t_116751) * 0.16), 1.0))) : 0.62);
(void)({ const Value t284840 = p_116750; ({ const Value t284841[] = {Value((X_116755 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16823)}; invoke(t284840, NM(61), SITE(192132), t284841, uint32_t(5)); }); });
(void)({ const Value t284842 = p_116750; ({ const Value t284843[] = {Value(X_116755), Value(0.905), Value(0.1), Value(0.07), TX(4289)}; invoke(t284842, NM(61), SITE(192133), t284843, uint32_t(5)); }); });
(void)({ const Value t284844 = p_116750; ({ const Value t284845[] = {listed({listed({Value(X_116755), Value(0.965)}), listed({Value((X_116755 - 0.035)), Value(0.968)})}), TX(4068), Value(0.016)}; invoke(t284844, NM(117), SITE(192134), t284845, uint32_t(3)); }); });
(void)({ const Value t284846 = p_116750; ({ const Value t284847[] = {Value(X_116755), Value(0.77), Value(0.15), Value(0.085), TX(16824)}; invoke(t284846, NM(61), SITE(192135), t284847, uint32_t(5)); }); });
(void)({ const Value t284848 = p_116750; ({ const Value t284849[] = {Value((X_116755 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL13_6092, Value(0.01)}; invoke(t284848, NM(171), SITE(192136), t284849, uint32_t(6)); }); });
(void)({ const Value t284850 = p_116750; ({ const Value t284851[] = {Value((X_116755 + 0.05)), Value(0.81), Value(0.01), G.STEEL13_6092, Value(0.0)}; invoke(t284850, NM(171), SITE(192137), t284851, uint32_t(5)); }); });
(void)({ const Value t284852 = p_116750; ({ const Value t284853[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16825), Value(1.0), Value(0.02)}; invoke(t284852, NM(61), SITE(192138), t284853, uint32_t(7)); }); });
(void)({ const Value t284854 = p_116750; ({ const Value t284855[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL13_6092}; invoke(t284854, NM(61), SITE(192139), t284855, uint32_t(5)); }); });
(void)({ const Value t284856 = p_116750; ({ const Value t284857[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL13_6092, Value(0.01)}; invoke(t284856, NM(171), SITE(192140), t284857, uint32_t(6)); }); });
(void)({ const Value t284858 = p_116750; ({ const Value t284859[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4289), Value(0.016)}; invoke(t284858, NM(570), SITE(192141), t284859, uint32_t(3)); }); });
(void)({ const Value t284860 = p_116750; ({ const Value t284861[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN9_6089}; invoke(t284860, NM(124), SITE(192142), t284861, uint32_t(2)); }); });
if (truthy(get(s2_116752, NM(639), SITE(192143)))) {
{
(void)({ const Value t284862 = p_116750; ({ const Value t284863[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t284862, NM(524), SITE(192144), t284863, uint32_t(6)); }); });
{ double n3_116759 = 0.0;
for (; (n3_116759 < 4.0); (n3_116759 = (n3_116759 + 1.0))) {
{
Value u_116760 = f417(t_116751, 1.3, n3_116759, Value(4.0), undefined);
(void)({ const Value t284865 = p_116750; ({ const Value t284866[] = {Value(((X_116755 - 0.03) + (num(u_116760) * 0.05))), Value((0.95 - (num(u_116760) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_116759) & i32(1.0))))), Value(n3_116759), Value((n3_116759 + 4.4)), TX(16826), Value(0.005)}; invoke(t284865, NM(275), SITE(192145), t284866, uint32_t(7)); }); });
}
} }
}
}
{ double n3_116761 = 0.0;
for (; (n3_116761 < 7.0); (n3_116761 = (n3_116761 + 1.0))) {
(void)({ const Value t284868 = p_116750; ({ const Value t284869[] = {Value((0.4 + (n3_116761 * 0.045))), Value(0.745), Value(0.013), Value(n3_116761), Value((n3_116761 + 4.0)), TX(16827), Value(0.004)}; invoke(t284868, NM(275), SITE(192146), t284869, uint32_t(7)); }); });
} }
return undefined;
}
// function 178730
Value w21282(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116863 = c.fn->held_()[0]; const Value G23_116862 = c.fn->held_()[1];  Value p2_116869 = c[0]; 
(void)({ const Value t285205 = p2_116869; ({ const Value t285206[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t285205, NM(239), SITE(192311), t285206, uint32_t(3)); }); });
(void)({ const Value t285207[] = {p2_116869, add(up6_116863, get(G23_116862, NM(796), SITE(192312)))}; call(G.boxstand_2428, undefined, t285207, uint32_t(2)); });
return undefined;
}
// function 179200
Value w21376(const Call& c) { (void)c;     Value q2_117117 = c[0]; 
return listed({q2_117117, TX(2784), Value(0.0), Value(0.2)});
}
// function 179987
Value w21506(const Call& c) { (void)c;     Value p2_117331 = c[0]; 
(void)({ const Value t286415 = p2_117331; ({ const Value t286416[] = {TX(17031), TX(17032)}; invoke(t286415, NM(550), SITE(193269), t286416, uint32_t(2)); }); });
(void)({ const Value t286417 = p2_117331; ({ const Value t286418[] = {TX(17031), Value(0.0), TX(17033), Value(0.003)}; invoke(t286417, NM(550), SITE(193270), t286418, uint32_t(4)); }); });
return undefined;
}
// function 180371
Value w21519(const Call& c) { (void)c;   const Value d_117362 = c.fn->held_()[0];  Value q2_117368 = c[0]; 
return Value((num(q2_117368) * (0.2 + (0.8 * num(d_117362)))));
}
// function 180626
Value w21563(const Call& c) { (void)c;     Value q2_117474 = c[0]; 
return Value((equal(element(q2_117474, 2.0), TX(3026)) || equal(element(q2_117474, 2.0), TX(4393))));
}
// at 180766
Value w21605(const Call& c) { (void)c;   const Value w_117584 = c.fn->held_()[0];  Value t_117585 = c[0]; 
return made(SHAPE(2943), {({ const Value t287193 = w_117584; ({ const Value t287194[] = {t_117585}; invoke(t287193, NM(81), SITE(193830), t287194, uint32_t(1)); }); })});
}
// close2 181916
Value w21748(const Call& c) { (void)c;     Value G23_117960 = c[0]; 
return Value(({ double t288122 = (Jmax(3.9, num(get(G23_117960, NM(85), SITE(194354)))) + 4.5); (t288122 / (({ Value t288121 = get(G23_117960, NM(85), SITE(194355)); Jmax(num(t288121), (num(get(G23_117960, NM(227), SITE(194356))) * 1.72)); }) + 1.75)); }));
}
// function 183015
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118233 = c[0]; 
const Value t288642 = c2_118233; needObject(t288642); Value P15_118234 = get(t288642, NM(876), SITE(194778)); Value G23_118235 = get(t288642, NM(703), SITE(194779)); Value r4_118236 = get(get(G23_118235, NM(149), SITE(194780)), NM(61), SITE(194781)); double e_118237 = (num(get(P15_118234, NM(12), SITE(194782))) - 0.7); double a2_118238 = (({ Value t288643 = get(P15_118234, NM(186), SITE(194783)); (num(t288643) - (num(get(G23_118235, NM(85), SITE(194784))) / 2.0)); }) + 0.1); Value k_118239 = ({ const Value t288644[] = {TX(1399), Value(e_118237), made(SHAPE(1049), {made(SHAPE(273), {Value(1.0)})})}; construct(G.Way2_6055, t288644, uint32_t(3)); }); Value h4_118240 = ({ const Value t288645[] = {TX(3160), get(P15_118234, NM(715), SITE(194785))}; construct(G.Way2_6055, t288645, uint32_t(2)); });
(void)({ const Value t288648 = ({ const Value t288646 = k_118239; ({ const Value t288647[] = {Value(a2_118238), Value(1.0)}; invoke(t288646, NM(1131), SITE(194786), t288647, uint32_t(2)); }); }); ({ const Value t288649[] = {Value(1.0)}; invoke(t288648, NM(169), SITE(194787), t288649, uint32_t(1)); }); });
Value t0_118241 = get(k_118239, NM(174), SITE(194788));
(void)({ const Value t288654 = ({ const Value t288652 = ({ const Value t288650 = k_118239; ({ const Value t288651[] = {TX(1237), Value(3.0)}; invoke(t288650, NM(1135), SITE(194789), t288651, uint32_t(2)); }); }); ({ const Value t288653[] = {Value(e_118237), Value(1.2)}; invoke(t288652, NM(1131), SITE(194790), t288653, uint32_t(2)); }); }); ({ const Value t288655[] = {Value(1.0)}; invoke(t288654, NM(101), SITE(194791), t288655, uint32_t(1)); }); });
Value t1_118242 = get(k_118239, NM(174), SITE(194792));
Value k2_118243 = ({ const Value t288656[] = {TX(1399), Value(e_118237), made(SHAPE(2997), {add(t1_118242, Value(1.0)), Value(1.0)})}; construct(G.Way2_6055, t288656, uint32_t(3)); });
(void)({ const Value t288659 = ({ const Value t288657 = k2_118243; ({ const Value t288658[] = {Value(a2_118238), Value(1.1)}; invoke(t288657, NM(1131), SITE(194793), t288658, uint32_t(2)); }); }); ({ const Value t288660[] = {Value(1.0)}; invoke(t288659, NM(169), SITE(194794), t288660, uint32_t(1)); }); });
Value t2_118244 = get(k2_118243, NM(174), SITE(194795));
(void)({ const Value t288665 = ({ const Value t288663 = ({ const Value t288661 = k2_118243; ({ const Value t288662[] = {TX(1237), Value(3.4)}; invoke(t288661, NM(1135), SITE(194796), t288662, uint32_t(2)); }); }); ({ const Value t288664[] = {Value(e_118237), Value(1.2)}; invoke(t288663, NM(1131), SITE(194797), t288664, uint32_t(2)); }); }); ({ const Value t288666[] = {Value(1.0)}; invoke(t288665, NM(101), SITE(194798), t288666, uint32_t(1)); }); });
(void)({ const Value t288679 = ({ const Value t288677 = ({ const Value t288675 = ({ const Value t288673 = ({ const Value t288671 = ({ const Value t288669 = ({ const Value t288667 = h4_118240; ({ const Value t288668[] = {t0_118241}; invoke(t288667, NM(1146), SITE(194799), t288668, uint32_t(1)); }); }); ({ const Value t288670[] = {Value((-1.0))}; invoke(t288669, NM(169), SITE(194800), t288670, uint32_t(1)); }); }); ({ const Value t288672[] = {TX(1209), Value(2.4)}; invoke(t288671, NM(1135), SITE(194801), t288672, uint32_t(2)); }); }); ({ const Value t288674[] = {t2_118244}; invoke(t288673, NM(1146), SITE(194802), t288674, uint32_t(1)); }); }); ({ const Value t288676[] = {Value((-1.0))}; invoke(t288675, NM(169), SITE(194803), t288676, uint32_t(1)); }); }); ({ const Value t288678[] = {TX(925), Value(2.6)}; invoke(t288677, NM(1135), SITE(194804), t288678, uint32_t(2)); }); }); invoke(t288679, NM(101), SITE(194805), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(k2_118243, NM(174), SITE(194806)), listed({listed({add(t0_118241, Value(0.3)), TX(1399), TX(17251)}), listed({add(t2_118244, Value(1.0)), TX(3160), TX(17252)})}), listed({listed({Value(0.0), TX(4682), Value((-6.0)), Value(0.15), t0_118241}), listed({add(t1_118242, Value(1.0)), TX(4682), Value((-6.0)), Value(0.15), t2_118244})}), Value(function(w21849, "at", 1, {t1_118242, k_118239, k2_118243, h4_118240, r4_118236, G23_118235, c2_118233}, 0))});
}
// function 183090
Value w21871(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118301 = c[0]; 
const Value t288860 = c2_118301; needObject(t288860); Value P15_118302 = get(t288860, NM(876), SITE(194936)); Value G23_118303 = get(t288860, NM(703), SITE(194937)); double d_118304 = (truthy(get(G23_118303, NM(148), SITE(194938))) ? (-1.0) : 1.0); double x_118305 = (truthy(get(G23_118303, NM(148), SITE(194942))) ? (num(get(G23_118303, NM(2148), SITE(194939))) - 0.55) : ({ double t288861 = (num(get(G23_118303, NM(166), SITE(194940))) - 0.15); Jmin(t288861, num(add(get(G23_118303, NM(2148), SITE(194941)), Value(0.62)))); })); Value w_118306 = ({ const Value t288862[] = {TX(3160), get(P15_118302, NM(715), SITE(194943))}; construct(G.Way2_6055, t288862, uint32_t(2)); });
(void)({ const Value t288865 = ({ const Value t288863 = w_118306; ({ const Value t288864[] = {Value(x_118305)}; invoke(t288863, NM(1131), SITE(194944), t288864, uint32_t(1)); }); }); ({ const Value t288866[] = {Value((-d_118304))}; invoke(t288865, NM(169), SITE(194945), t288866, uint32_t(1)); }); });
Value t0_118307 = get(w_118306, NM(174), SITE(194946));
(void)({ const Value t288873 = ({ const Value t288871 = ({ const Value t288869 = ({ const Value t288867 = w_118306; ({ const Value t288868[] = {TX(4669), Value(4.0), made(SHAPE(185), {TX(4834), TX(4381)})}; invoke(t288867, NM(1135), SITE(194947), t288868, uint32_t(3)); }); }); ({ const Value t288870[] = {TX(500), Value(1.6)}; invoke(t288869, NM(1135), SITE(194948), t288870, uint32_t(2)); }); }); ({ const Value t288872[] = {get(P15_118302, NM(715), SITE(194949))}; invoke(t288871, NM(1131), SITE(194950), t288872, uint32_t(1)); }); }); invoke(t288873, NM(101), SITE(194951), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118306, NM(174), SITE(194952)), listed({listed({add(t0_118307, Value(3.0)), TX(3160), TX(17266)})}), Value(array()), Value(function(w21872, "at", 1, {w_118306, Value(x_118305), Value(d_118304), G23_118303, t0_118307}, 2))});
}
// at 183095
Value w21872(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118306 = c.fn->held_()[0]; const double x_118305 = num(c.fn->held_()[1]); const double d_118304 = num(c.fn->held_()[2]); const Value G23_118303 = c.fn->held_()[3]; const Value t0_118307 = c.fn->held_()[4];  Value t_118308 = c[0]; 
Value m3_118309 = ({ const Value t288874 = w_118306; ({ const Value t288875[] = {t_118308}; invoke(t288874, NM(81), SITE(194953), t288875, uint32_t(1)); }); });
if (equal(get(m3_118309, NM(361), SITE(194954)), TX(4669))) {
(void)f6114(m3_118309, Value((x_118305 - (d_118304 * 0.5))), get(G23_118303, NM(2418), SITE(194955)), undefined);
}
return made(SHAPE(2993), {m3_118309, made(SHAPE(3003), {Value(({ Value t288878 = ({ const Value t288876[] = {t_118308, Value(0.2), Value(0.8)}; call(G.S40_6299, undefined, t288876, uint32_t(3)); }); (num(t288878) * (1.0 - num(({ const Value t288877[] = {t_118308, Value((num(get(w_118306, NM(174), SITE(194956))) - 1.4)), Value((num(get(w_118306, NM(174), SITE(194957))) - 0.7))}; call(G.S40_6299, undefined, t288877, uint32_t(3)); })))); })), Value((truthy(({ const Value t288879[] = {t_118308, Value((num(t0_118307) - 0.5)), add(t0_118307, Value(4.0))}; call(G.on10_6300, undefined, t288879, uint32_t(3)); })) ? (0.005 * std::sin((num(t_118308) * 77.0))) : 0.0))})});
}
// function 184174
Value w22030(const Call& c) { (void)c;     Value q2_118703 = c[0]; 
return Value(!truthy(({ const Value t290275 = listed({TX(596), TX(4104), TX(4211), TX(597)}); ({ const Value t290276[] = {get(q2_118703, NM(80), SITE(196286))}; invoke(t290275, NM(443), SITE(196287), t290276, uint32_t(1)); }); })));
}
// smoke 184493
Value w22084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118905 = c[0]; Value V5_118906 = c[1]; Value q2_118907 = c[2]; 
Value k_118908 = get(V5_118906, NM(152), SITE(196968)); Value G23_118909 = get(self, NM(703), SITE(196969)); Value all6_118910 = ({ const Value t290939[] = {get(get(self, NM(806), SITE(196970)), NM(495), SITE(196971))}; call(G.pipesOf2_2510, undefined, t290939, uint32_t(1)); }); Value up6_118911 = ({ const Value t290940[] = {get(get(self, NM(806), SITE(196972)), NM(495), SITE(196973))}; call(G.stubs_2511, undefined, t290940, uint32_t(1)); });
{ double n3_118912 = 0.0;
for (; ({ double t290942 = n3_118912; (t290942 < (truthy(up6_118911) ? 18.0 : 9.0)); }); (n3_118912 = (n3_118912 + 1.0))) {
{
Value E2_118913 = (truthy(up6_118911) ? element(all6_118910, ({ double t290943 = n3_118912; Jmod(t290943, num(lengthOf(all6_118910, SITE(196974)))); })) : ({ Value t290945; t290945 = ({ const Value t290946 = all6_118910; if (t290946.none()) goto L290944; element(t290946, 0.0); }); L290944: t290945; })); Value ex_118914 = (truthy(E2_118913) ? get(E2_118913, NM(7), SITE(196975)) : get(G23_118909, NM(394), SITE(196976))); Value ey_118915 = (truthy(E2_118913) ? get(E2_118913, NM(8), SITE(196977)) : Value(0.3));
double f3_118916 = ({ double t290947 = (num(get(q2_118907, NM(174), SITE(196978))) * 0.55); (t290947 - ((truthy(up6_118911) ? double(i32(n3_118912) >> (u32(1.0) & 31)) : n3_118912) * 0.09)); });
if (((f3_118916 < 0.0) || (f3_118916 > 1.4))) {
continue;
}
(void)({ double t290952 = ({ Value t290950 = ({ const Value t290948 = V5_118906; ({ const Value t290949[] = {ex_118914}; invoke(t290948, NM(477), SITE(196979), t290949, uint32_t(1)); }); }); (num(t290950) - ((0.15 + (f3_118916 * 1.1)) * num(k_118908))); }); double t290953 = ({ Value t290951 = get(V5_118906, NM(8), SITE(196980)); (num(t290951) - (num(add(ey_118915, Value((f3_118916 * 0.55)))) * num(k_118908))); }); double t290954 = ((0.1 + (f3_118916 * 0.42)) * num(k_118908)); Value t290955 = listed({Value(190.0), Value(192.0), Value(190.0)}); f425(x_118905, Value(t290952), Value(t290953), t290954, t290955, Value((0.5 * (1.0 - (f3_118916 / 1.4)))), Value(n3_118912)); });
}
} }
return undefined;
}
// function 184545
Value w22097(const Call& c) { (void)c;     Value p2_118948 = c[0]; 
(void)({ const Value t291031 = p2_118948; ({ const Value t291032[] = {TX(17318), Value(0.0), TX(17319), Value(0.01)}; invoke(t291031, NM(550), SITE(197048), t291032, uint32_t(4)); }); });
(void)({ const Value t291033 = p2_118948; ({ const Value t291034[] = {TX(17320), Value(0.0), Value((-0.015)), Value(0.06), TX(17321)}; invoke(t291033, NM(174), SITE(197049), t291034, uint32_t(5)); }); });
return undefined;
}
// at 184626
Value w22118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118979 = c[0]; 
return (truthy(({ const Value t291179 = ({ const Value t291178 = who3_118979; !truthy(t291178) ? t291178 : Value(!equal(who3_118979, TX(3154))); }); !truthy(t291179) ? t291179 : element(G.ROOM17_6343, who3_118979); })) ? who3_118979 : (truthy(({ const Value t291177 = get(G.ROOM17_6343, NM(715), SITE(197185)); !truthy(t291177) ? t291177 : Value((equal(who3_118979, TX(3154)) || equal(get(self, NM(673), SITE(197186)), TX(3159)))); })) ? TX(3335) : get(self, NM(673), SITE(197184))));
}
// into 184629
Value w22119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118980 = c[0]; 
(void)({ const Value t291180 = room9_118980; set(get(get(self, NM(636), SITE(197187)), NM(2854), SITE(197188)), NM(673), t291180, SITE(197189)); t291180; });
(void)({ const Value t291181 = get(self, NM(636), SITE(197190)); invoke(t291181, NM(35), SITE(197191), nullptr, uint32_t(0)); });
(void)({ Value t291183; t291183 = ({ const Value t291187 = ({ const Value t291184 = get(get(self, NM(476), SITE(197192)), NM(4443), SITE(197193)); if (t291184.none()) goto L291182; const Value t291185 = get(t291184, NM(2589), SITE(197194)); if (t291185.none()) goto L291182; ({ const Value t291186[] = {TX(17325)}; call(t291185, t291184, t291186, uint32_t(1)); }); }); ({ const Value t291188[] = {Value(function(w22120, "", 1, {room9_118980}, 2))}; invoke(t291187, NM(21), SITE(197195), t291188, uint32_t(1)); }); }); L291182: t291183; });
return undefined;
}
// function 184690
Value w22138(const Call& c) { (void)c;   const Value step5_119023 = c.fn->held_()[0];  Value q2_119034 = c[0]; 
return Value(equal(get(q2_119034, NM(80), SITE(197326)), step5_119023));
}
// play 185258
Value w22224(const Call& c) { (void)c;   const Value d_119254 = c.fn->held_()[0];  Value c2_119255 = c[0]; 
return f6717(c2_119255, d_119254);
}
// sound 185375
Value w22240(const Call& c) { (void)c;   const Value snd_119289 = c.fn->held_()[0];  Value q2_119291 = restArgs(c, 0); 
return ({ Value t291858; t291858 = ({ const Value t291859 = snd_119289; if (t291859.none()) goto L291857; ({ Arr* t291860 = array(1); spread(t291860, q2_119291); const Value t291860r = invoke(t291859, NM(1107), SITE(197774), t291860->a, uint32_t(t291860->n)); keep(t291860); t291860r; }); }); L291857: t291858; });
}
// skip 186368
Value w22383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(198662))) || ({ Value t293304 = get(self, NM(174), SITE(198663)); less(t293304, ({ Value t293303 = G.END_6476; element(t293303, get(self, NM(220), SITE(198664))); }), 3); }))) {
return undefined;
}
(void)({ Value t293306; t293306 = ({ const Value t293307 = get(get(self, NM(3866), SITE(198665)), NM(1117), SITE(198666)); if (t293307.none()) goto L293305; invoke(t293307, NM(4418), SITE(198667), nullptr, uint32_t(0)); }); L293305: t293306; });
(void)({ const Value t293309 = ({ Value t293308 = G.END_6476; element(t293308, get(self, NM(220), SITE(198668))); }); set(self, NM(174), t293309, SITE(198669)); t293309; });
(void)({ const double t293310 = 99.0; set(self, NM(4035), Value(t293310), SITE(198670)); t293310; });
if ((equal(get(self, NM(220), SITE(198671)), TX(3345)) && !truthy(get(self, NM(617), SITE(198672))))) {
{
(void)({ const bool t293311 = true; set(self, NM(617), Value(t293311), SITE(198673)); t293311; });
(void)({ const double t293312 = (G.START5_6438 + 0.4); set(self, NM(4446), Value(t293312), SITE(198674)); t293312; });
(void)({ const double t293313 = 6.0; set(self, NM(2376), Value(t293313), SITE(198675)); t293313; });
}
}
(void)({ const bool t293314 = true; set(self, NM(1394), Value(t293314), SITE(198676)); t293314; });
(void)({ const Value t293315 = self; invoke(t293315, NM(2183), SITE(198677), nullptr, uint32_t(0)); });
return undefined;
}
// function 187093
Value w22464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_120268 = c.fn->held_()[0]; const double u_120263 = num(c.fn->held_()[1]); const Value vv_120269 = c.fn->held_()[2]; const Value r4_120267 = c.fn->held_()[3]; Box* i_120262 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_120274 = c[0]; 
return ({ const Value t294473 = p_120274; ({ const Value t294474[] = {Value((num(uu_120268) * u_120263)), Value((num(vv_120269) * u_120263)), Value(function(w22465, "", 1, {self}, 2)), Value(({ double t294476 = (num(r4_120267) * u_120263); (t294476 + (((num(({ const Value t294475[] = {Value(5.0), i_120262->v}; call(G.hash_268, undefined, t294475, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_120263 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_120263 * M_PI))) * num(({ const Value t294477[] = {Value(6.0), i_120262->v}; call(G.hash_268, undefined, t294477, uint32_t(2)); })))))}; invoke(t294473, NM(664), SITE(199704), t294474, uint32_t(6)); }); });
}
// function 187113
Value w22471(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_120278 = c.fn->held_()[0];  Value p2_120317 = c[0]; 
(void)({ const Value t294538 = ({ const Value t294537[] = {p2_120317, G.NAME2_6485, u_120278, TX(17712), Value(0.0026)}; call(G.inked_6483, undefined, t294537, uint32_t(5)); }); set(self, NM(190), t294538, SITE(199737)); t294538; });
return undefined;
}
// function 189099
Value w22763(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121303 = c[0]; 
(void)({ const Value t297120 = p2_121303; ({ const Value t297121[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18025), G.INK21_6539, Value(0.01)}; invoke(t297120, NM(61), SITE(201103), t297121, uint32_t(7)); }); });
(void)({ const Value t297122 = p2_121303; ({ const Value t297123[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6539, Value(0.008)}; invoke(t297122, NM(61), SITE(201104), t297123, uint32_t(7)); }); });
return undefined;
}
// function 189815
Value w22851(const Call& c) { (void)c;     Value p2_121617 = c[0]; 
(void)({ const Value t297771 = p2_121617; ({ const Value t297772[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18127), Value(0.02)}; invoke(t297771, NM(117), SITE(201466), t297772, uint32_t(3)); }); });
for (Walk t297773(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t297773.next();) { const Value t297774 = listOf(t297773.now()); Value x_121618 = element(t297774, 0.0); Value y_121619 = element(t297774, 1.0); Value d_121620 = element(t297774, 2.0);
(void)({ const Value t297775 = p2_121617; ({ const Value t297776[] = {listed({listed({x_121618, y_121619}), listed({add(x_121618, Value((num(d_121620) * 0.11))), add(y_121619, Value(0.05))}), listed({add(x_121618, Value((num(d_121620) * 0.05))), add(y_121619, Value(0.01))}), listed({add(x_121618, Value((num(d_121620) * 0.1))), Value((num(y_121619) - 0.01))})}), TX(18128)}; invoke(t297775, NM(124), SITE(201467), t297776, uint32_t(2)); }); });
}
(void)({ const Value t297777 = p2_121617; ({ const Value t297778[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18128)}; invoke(t297777, NM(171), SITE(201468), t297778, uint32_t(4)); }); });
(void)({ const Value t297779 = p2_121617; ({ const Value t297780[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18129)}; invoke(t297779, NM(124), SITE(201469), t297780, uint32_t(2)); }); });
return undefined;
}
// SHED 189920
Value w22869(const Call& c) { (void)c;     Value wet7_121684 = c[0]; 
return made(SHAPE(3127), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121684) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121684) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121684) ? listed({listed({Value(0.0), TX(12054), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4708), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18167), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22870, "back", 3, {wet7_121684}, 2)), Value(function(w22871, "live", 3, {wet7_121684}, 2)), Value(function(w22873, "over", 1, {}, 2))});
}
// function 189929
Value w22872(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121689 = c.fn->held_()[0];  Value p2_121691 = c[0]; 
return ({ const Value t297994[] = {p2_121691, t_121689, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6554, undefined, t297994, uint32_t(6)); });
}
// live 190063
Value w22889(const Call& c) { Globals& G = *now_; (void)c;     Value p_121740 = c[0]; Value t_121741 = c[1]; Value q2_121742 = c[2]; 
Value all6_121743 = ({ const Value t298135 = q2_121742; ({ const Value t298136[] = {TX(15115)}; invoke(t298135, NM(84), SITE(201661), t298136, uint32_t(1)); }); });
if (truthy(({ const Value t298137 = q2_121742; ({ const Value t298138[] = {TX(18190), TX(3223)}; invoke(t298137, NM(4462), SITE(201662), t298138, uint32_t(2)); }); }))) {
{
(void)({ const Value t298139 = p_121740; ({ const Value t298140[] = {Value(2.12), Value(0.745), Value(function(w22890, "", 1, {}, 2))}; invoke(t298139, NM(664), SITE(201663), t298140, uint32_t(3)); }); });
(void)({ const Value t298141 = p_121740; ({ const Value t298142[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4381), G.INK22_6594, Value(0.01)}; invoke(t298141, NM(61), SITE(201664), t298142, uint32_t(7)); }); });
(void)({ const Value t298143 = p_121740; ({ const Value t298144[] = {TX(18191), Value(2.77), Value(0.79), Value(0.07), TX(18192)}; invoke(t298143, NM(174), SITE(201665), t298144, uint32_t(5)); }); });
}
}
(void)({ const Value t298145 = q2_121742; ({ const Value t298146[] = {p_121740, t_121741, TX(15115), Value(0.62), made(SHAPE(636), {TX(1396)})}; invoke(t298145, NM(2204), SITE(201666), t298146, uint32_t(5)); }); });
(void)({ const Value t298147 = q2_121742; ({ const Value t298148[] = {p_121740, t_121741, TX(3159), Value(1.9), made(SHAPE(3133), {TX(1121), TX(1074), Value(1.0)})}; invoke(t298147, NM(2204), SITE(201667), t298148, uint32_t(5)); }); });
(void)({ const Value t298149 = q2_121742; ({ const Value t298150[] = {p_121740, t_121741, TX(2649), Value((truthy(all6_121743) ? 3.45 : 3.35)), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t298149, NM(2204), SITE(201668), t298150, uint32_t(5)); }); });
return undefined;
}
// function 190105
Value w22902(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121770 = c[0]; 
(void)({ const Value t298190 = p2_121770; ({ const Value t298191[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18195), G.INK22_6594, Value(0.002), Value(0.0016)}; invoke(t298190, NM(61), SITE(201691), t298191, uint32_t(8)); }); });
{ double i_121771 = 0.0;
for (; (i_121771 < 14.0); (i_121771 = (i_121771 + 1.0))) {
(void)({ const Value t298193 = p2_121770; ({ const Value t298194[] = {listed({listed({Value(0.01), Value((0.285 - (i_121771 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121771 * 0.02)))})}), TX(18196), Value(0.0008)}; invoke(t298193, NM(117), SITE(201692), t298194, uint32_t(3)); }); });
} }
(void)({ const Value t298195 = p2_121770; ({ const Value t298196[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18197), Value(0.001)}; invoke(t298195, NM(117), SITE(201693), t298196, uint32_t(3)); }); });
for (Walk t298197(listed({Value(0.1), Value(0.2)})); t298197.next();) { Value a2_121772 = t298197.now();
(void)({ const Value t298198 = p2_121770; ({ const Value t298199[] = {listed({listed({a2_121772, Value(0.0)}), listed({a2_121772, Value(0.32)})}), TX(18198), Value(0.0016)}; invoke(t298198, NM(117), SITE(201694), t298199, uint32_t(3)); }); });
}
(void)({ const Value t298200 = p2_121770; ({ const Value t298201[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18198), Value(0.0016)}; invoke(t298200, NM(117), SITE(201695), t298201, uint32_t(3)); }); });
(void)({ const Value t298202[] = {p2_121770, TX(18199), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6638, undefined, t298202, uint32_t(5)); });
(void)({ const Value t298203[] = {p2_121770, TX(18200), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6638, undefined, t298203, uint32_t(5)); });
(void)({ const Value t298204[] = {p2_121770, TX(18201), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6638, undefined, t298204, uint32_t(5)); });
(void)({ const Value t298205[] = {p2_121770, TX(18202), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6638, undefined, t298205, uint32_t(5)); });
(void)({ const Value t298206[] = {p2_121770, TX(18203), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6638, undefined, t298206, uint32_t(5)); });
(void)({ const Value t298207[] = {p2_121770, TX(18204), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6638, undefined, t298207, uint32_t(5)); });
(void)({ const Value t298208 = p2_121770; ({ const Value t298209[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18205), Value(0.003)}; invoke(t298208, NM(117), SITE(201696), t298209, uint32_t(3)); }); });
(void)({ const Value t298210 = p2_121770; ({ const Value t298211[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18205), Value(0.003)}; invoke(t298210, NM(117), SITE(201697), t298211, uint32_t(3)); }); });
return undefined;
}
// function 190205
Value w22918(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121809 = c[0]; 
return ({ const Value t298368[] = {p2_121809, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6618, undefined, t298368, uint32_t(4)); });
}
// tapetwo 190207
Value w22919(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5031), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22920, "back", 3, {}, 2)), Value(function(w22921, "live", 3, {}, 2))});
}
// what 191282
Value w23109(const Call& c) { (void)c;     Value p2_122328 = c[0]; Value h4_122329 = c[1]; 
return ({ const Value t299869 = p2_122328; ({ const Value t299870[] = {add(element(h4_122329, 0.0), Value(0.1)), Value((num(element(h4_122329, 1.0)) - 0.09)), Value(function(w23110, "", 1, {}, 2))}; invoke(t299869, NM(664), SITE(202423), t299870, uint32_t(3)); }); });
}
// function 191369
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122394 = c[0]; Value w_122395 = c[1]; Value h4_122396 = c[2]; 
(void)({ const Value t300000[] = {p_122394, w_122395, h4_122396, made(SHAPE(3199), {Value(0.5), Value(0.0)})}; call(G.FAR15_6646, undefined, t300000, uint32_t(4)); });
(void)({ const Value t300001 = p_122394; ({ const Value t300002[] = {Value((-0.1)), Value((num(h4_122396) * 0.06)), add(w_122395, Value(0.2)), Value((num(h4_122396) * 0.9)), TX(4454), Value(0.0)}; invoke(t300001, NM(61), SITE(202478), t300002, uint32_t(6)); }); });
(void)({ const Value t300003 = p_122394; ({ const Value t300004[] = {Value(0.1), Value((num(h4_122396) * 0.3)), Value(1.85), Value((num(h4_122396) * 0.6)), ({ const Value t300005 = p_122394; ({ const Value t300006[] = {Value(0.0), Value((num(h4_122396) * 0.3)), Value(0.0), Value((num(h4_122396) * 0.9)), listed({Value(0.0), TX(18283)}), listed({Value(0.4), TX(18515)}), listed({Value(1.0), TX(18285)})}; invoke(t300005, NM(127), SITE(202479), t300006, uint32_t(7)); }); }), Value(0.0)}; invoke(t300003, NM(61), SITE(202480), t300004, uint32_t(6)); }); });
(void)({ const Value t300007 = p_122394; ({ const Value t300008[] = {Value(0.92), Value((num(h4_122396) * 0.2)), Value(0.06), Value((num(h4_122396) * 0.74)), TX(361), Value(0.0)}; invoke(t300007, NM(61), SITE(202481), t300008, uint32_t(6)); }); });
return undefined;
}
// function 193069
Value w23458(const Call& c) { Globals& G = *now_; (void)c;     Value __123406 = c[0]; Value n3_123407 = c[1]; 
return glue({TX(15908), ({ const Value t302563 = Value(({ double t302562 = num(n3_123407); (t302562 / num(element(get(get(G.U_21, NM(806), SITE(204217)), NM(2550), SITE(204218)), 0.0))); })); ({ const Value t302564[] = {Value(2.0)}; invoke(t302563, NM(437), SITE(204219), t302564, uint32_t(1)); }); }), TX(18873)});
}
// event_ 193569
Value w23524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123513 = c[0]; 
Value s2_123514 = get(self, NM(103), SITE(204971)); Value e_123515 = get(s2_123514, NM(244), SITE(204972));
if ((!truthy(e_123515) || !truthy(({ const Value t303214[] = {get(e_123515, NM(152), SITE(204973))}; call(G.shows3_6577, undefined, t303214, uint32_t(1)); })))) {
return TX(2);
}
Value mine7_123516 = ({ const Value t303215 = get(s2_123514, NM(1512), SITE(204974)); ({ const Value t303216[] = {Value(function(w23525, "", 1, {}, 2))}; invoke(t303215, NM(70), SITE(204975), t303216, uint32_t(1)); }); }); Value named_123517 = ({ const Value t303217 = mine7_123516; ({ const Value t303218[] = {Value(function(w23526, "", 1, {e_123515}, 2))}; invoke(t303217, NM(70), SITE(204976), t303218, uint32_t(1)); }); }); Value own9_123518 = ({ const Value t303231 = ({ const Value t303230 = ({ const Value t303229 = ({ const Value t303225 = ({ const Value t303221 = get(e_123515, NM(127), SITE(204977)); !truthy(t303221) ? t303221 : ({ const Value t303219 = mine7_123516; ({ const Value t303220[] = {Value(function(w23527, "", 1, {e_123515}, 2))}; invoke(t303219, NM(208), SITE(204978), t303220, uint32_t(1)); }); }); }); truthy(t303225) ? t303225 : ({ const Value t303224 = ({ const Value t303222 = listed({TX(3343), TX(5076)}); ({ const Value t303223[] = {get(e_123515, NM(152), SITE(204979))}; invoke(t303222, NM(443), SITE(204980), t303223, uint32_t(1)); }); }); !truthy(t303224) ? t303224 : element(named_123517, 0.0); }); }); truthy(t303229) ? t303229 : ({ const bool t303228 = equal(get(e_123515, NM(152), SITE(204981)), TX(16121)); !t303228 ? Value(t303228) : ({ const Value t303226 = mine7_123516; ({ const Value t303227[] = {Value(function(w23528, "", 1, {}, 2))}; invoke(t303226, NM(208), SITE(204982), t303227, uint32_t(1)); }); }); }); }); truthy(t303230) ? t303230 : get(f5968(s2_123514), NM(1141), SITE(204983)); }); truthy(t303231) ? t303231 : element(mine7_123516, 0.0); });
Value way4_123520 = ({ const Value t303241 = get(e_123515, NM(391), SITE(204984)); !truthy(t303241) ? t303241 : ({ const Value t303239 = ({ const Value t303232 = global(NM(50), SITE(204985)); ({ const Value t303233[] = {({ const Value t303238 = ({ Value t303235; t303235 = ({ const Value t303237 = ({ Value t303236 = G.KITS_130; element(t303236, get(e_123515, NM(391), SITE(204986))); }); if (t303237.none()) goto L303234; get(t303237, NM(2130), SITE(204987)); }); L303234: t303235; }); truthy(t303238) ? t303238 : Value(object()); })}; invoke(t303232, NM(112), SITE(204988), t303233, uint32_t(1)); }); }); ({ const Value t303240[] = {Value(function(w23530, "", 1, {e_123515}, 2))}; invoke(t303239, NM(208), SITE(204989), t303240, uint32_t(1)); }); }); }); Value id_123521 = ({ const Value t303248 = ({ const Value t303247 = get(e_123515, NM(80), SITE(204990)); truthy(t303247) ? t303247 : ({ const bool t303246 = equal(way4_123520, TX(3076)); !t303246 ? Value(t303246) : ({ const Value t303244 = ({ const Value t303242 = global(NM(50), SITE(204991)); ({ const Value t303243[] = {G.RIVALS_5792}; invoke(t303242, NM(112), SITE(204992), t303243, uint32_t(1)); }); }); ({ const Value t303245[] = {Value(function(w23532, "", 1, {e_123515}, 2))}; invoke(t303244, NM(208), SITE(204993), t303245, uint32_t(1)); }); }); }); }); truthy(t303248) ? t303248 : null; }); Value r4_123522 = element(G.RIVALS_5792, id_123521); Value job3_123523 = get(e_123515, NM(632), SITE(204994)); bool joke_123524 = (equal(get(e_123515, NM(152), SITE(204995)), TX(3376)) && !truthy(({ const Value t303249 = regex(TX(18920), ""); ({ const Value t303250[] = {get(e_123515, NM(39), SITE(204996))}; invoke(t303249, NM(72), SITE(204997), t303250, uint32_t(1)); }); })));
(void)({ const Value t303251 = get(self, NM(219), SITE(204998)); ({ const Value t303252[] = {made(SHAPE(3259), {({ const Value t303253 = listed({get(s2_123514, NM(492), SITE(204999)), get(s2_123514, NM(678), SITE(205000)), get(s2_123514, NM(2135), SITE(205001)), get(e_123515, NM(152), SITE(205002)), get(e_123515, NM(391), SITE(205003)), get(e_123515, NM(2160), SITE(205004)), id_123521}); invoke(t303253, NM(17), SITE(205005), nullptr, uint32_t(0)); }), get(e_123515, NM(152), SITE(205006)), way4_123520, id_123521, get(e_123515, NM(391), SITE(205007)), ({ Value t303255; t303255 = ({ const Value t303257 = ({ Value t303256 = G.KITS_130; element(t303256, get(e_123515, NM(391), SITE(205008))); }); if (t303257.none()) goto L303254; get(t303257, NM(6), SITE(205009)); }); L303254: t303255; }), ({ const Value t303258 = regex(TX(18921), ""); ({ const Value t303259[] = {get(e_123515, NM(39), SITE(205010))}; invoke(t303258, NM(72), SITE(205011), t303259, uint32_t(1)); }); }), Value(Jmod(num(get(s2_123514, NM(492), SITE(205012))), 997.0)), get(s2_123514, NM(2135), SITE(205013)), Value(joke_123524), Value(!truthy(own9_123518)), (truthy(own9_123518) ? f23529(own9_123518) : made(SHAPE(1201), {Value(9.0), Value(0.0)})), (truthy(get(e_123515, NM(117), SITE(205019))) ? f23529(get(get(e_123515, NM(117), SITE(205014)), NM(1141), SITE(205015))) : (truthy(r4_123522) ? made(SHAPE(3260), {get(r4_123522, NM(495), SITE(205016)), ({ const Value t303260[] = {get(r4_123522, NM(495), SITE(205017)), ({ const Value t303261[] = {get(r4_123522, NM(126), SITE(205018))}; call(G.idOf_384, undefined, t303261, uint32_t(1)); }), null}; call(G.other_387, undefined, t303260, uint32_t(3)); })}) : made(SHAPE(1201), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t303262 = regex(TX(3070), "i"); ({ const Value t303263[] = {get(e_123515, NM(107), SITE(205020))}; invoke(t303262, NM(72), SITE(205021), t303263, uint32_t(1)); }); })) ? TX(3070) : TX(3051)), get(e_123515, NM(2160), SITE(205022)), ({ const Value t303265 = job3_123523; !truthy(t303265) ? t303265 : made(SHAPE(3261), {(equal(get(job3_123523, NM(152), SITE(205024)), TX(2743)) ? get(job3_123523, NM(495), SITE(205023)) : null), ({ const Value t303264[] = {get(job3_123523, NM(1080), SITE(205025))}; call(G.__2_6742, undefined, t303264, uint32_t(1)); }), (equal(get(job3_123523, NM(152), SITE(205026)), TX(2743)) ? TX(18922) : TX(18923))}); }), ({ const Value t303266[] = {s2_123514}; call(G.homeOf_6175, undefined, t303266, uint32_t(1)); }), ({ const Value t303267[] = {get(s2_123514, NM(2135), SITE(205027))}; call(G.seasonOf_5671, undefined, t303267, uint32_t(1)); }), get(g_123513, NM(107), SITE(205028))})}; invoke(t303251, NM(716), SITE(205029), t303252, uint32_t(1)); }); });
return TX(18924);
}
// function 193611
Value w23554(const Call& c) { Globals& G = *now_; (void)c;     Value x_123580 = c[0]; 
return glue({TX(18946), (truthy(get(x_123580, NM(1077), SITE(205179))) ? TX(2895) : (truthy(get(x_123580, NM(219), SITE(205178))) ? TX(5280) : TX(2))), TX(18947), (truthy(get(x_123580, NM(1077), SITE(205181))) ? TX(2895) : (truthy(get(x_123580, NM(219), SITE(205180))) ? TX(5220) : TX(18948))), TX(5097), (truthy(get(x_123580, NM(1077), SITE(205183))) ? TX(18949) : (truthy(get(x_123580, NM(219), SITE(205182))) ? TX(18950) : TX(18951))), TX(18937), ({ const Value t303424[] = {get(x_123580, NM(91), SITE(205184))}; call(G.h3_6741, undefined, t303424, uint32_t(1)); }), TX(17599), (truthy(get(x_123580, NM(1077), SITE(205186))) ? TX(2) : ({ const Value t303425[] = {get(x_123580, NM(595), SITE(205185))}; call(G.h3_6741, undefined, t303425, uint32_t(1)); })), TX(18952)});
}
// function 193789
Value w23647(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123790 = c[0]; 
return glue({TX(19113), Value((num(({ const Value t304073 = get(self, NM(4483), SITE(205840)); ({ const Value t304074[] = {f3_123790}; invoke(t304073, NM(2), SITE(205841), t304074, uint32_t(1)); }); })) - 1.0)), TX(19114)});
}
// function 194240
Value w23724(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6807, undefined, nullptr, uint32_t(0))));
}
// noBack 195409
Value w23846(const Call& c) { Globals& G = *now_; (void)c;     Value t_124073 = c[0]; 
return Value(((((!!truthy(get(G.S43_6782, NM(1905), SITE(207151))) && equal(get(G.S43_6782, NM(1225), SITE(207152)), TX(52))) && equal(get(t_124073, NM(38), SITE(207153)), Value(0.0))) && !truthy(G.back5_6944)) && !truthy(({ const bool t305463 = equal(get(t_124073, NM(1913), SITE(207154)), Value(0.0)); !t305463 ? Value(t305463) : get(({ const Value t305462[] = {get(t_124073, NM(2632), SITE(207155))}; call(G.beams2_4549, undefined, t305462, uint32_t(1)); }), NM(159), SITE(207156)); }))));
}
// function 196016
Value w23981(const Call& c) { Globals& G = *now_; (void)c;     Value k_124256 = c[0]; 
return ({ const Value t306205 = G.U_21; ({ const Value t306206[] = {k_124256}; invoke(t306205, NM(91), SITE(207846), t306206, uint32_t(1)); }); });
}
// controls 196164
Value w24032(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306491[] = {made(SHAPE(3292), {({ Obj* t306492 = object(2); copyInto(t306492, G.CONTROLS_6780); copyInto(t306492, ({ const Value t306493[] = {get(G.S43_6782, NM(2576), SITE(208057)), G.ELSE2_7078}; call(G.only_7079, undefined, t306493, uint32_t(2)); })); Value{t306492}; })})}; call(G.put6_7073, undefined, t306491, uint32_t(1)); });
(void)({ const Value t306494 = G.store4_5148; ({ const Value t306495[] = {TX(31), Value(object())}; invoke(t306494, NM(76), SITE(208058), t306495, uint32_t(2)); }); });
(void)f6901();
(void)f6866();
return undefined;
}
// function 196252
Value w24064(const Call& c) { Globals& G = *now_; (void)c;     Value e_124350 = c[0]; 
Value k_124351 = get(get(get(e_124350, NM(3885), SITE(208213)), NM(105), SITE(208214)), NM(103), SITE(208215));
if (!truthy(k_124351)) {
return undefined;
}
Value v_124352 = ({ const Value t306654[] = {get(e_124350, NM(3885), SITE(208216))}; call(G.worth2_7091, undefined, t306654, uint32_t(1)); });
if (truthy(({ const Value t306655 = k_124351; ({ const Value t306656[] = {TX(19704)}; invoke(t306655, NM(201), SITE(208217), t306656, uint32_t(1)); }); }))) {
{
if (equal(k_124351, TX(19455))) {
(void)({ const Value t306657 = null; set(G.tour_7099, NM(1226), t306657, SITE(208218)); t306657; });
(void)({ Value t306660 = G.tour_7099; ({ const Value t306659 = add(Value((std::floor((num(({ const Value t306658 = get(G.tour_7099, NM(488), SITE(208219)); truthy(t306658) ? t306658 : Value(0.0); })) / 24.0)) * 24.0)), v_124352); set(t306660, NM(488), t306659, SITE(208220)); t306659; }); });
} else {
(void)({ const Value t306661 = G.tour_7099; ({ const Value t306662[] = {({ const Value t306663 = k_124351; ({ const Value t306664[] = {Value(4.0)}; invoke(t306663, NM(74), SITE(208221), t306664, uint32_t(1)); }); }), v_124352}; invoke(t306661, NM(716), SITE(208222), t306662, uint32_t(2)); }); });
}
return call(G.labels_7092, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124351, TX(5323))) {
{
(void)({ const Value t306665 = v_124352; set(G.S43_6782, NM(2550), t306665, SITE(208223)); t306665; });
(void)({ const Value t306666 = G.store4_5148; ({ const Value t306667[] = {TX(5323), v_124352}; invoke(t306666, NM(76), SITE(208224), t306667, uint32_t(2)); }); });
}
} else {
if (equal(k_124351, TX(54))) {
{
(void)({ const Value t306668 = G.store4_5148; ({ const Value t306669[] = {add(TX(14246), get(G.S43_6782, NM(495), SITE(208225))), ({ Obj* t306670 = object(2); copyInto(t306670, ({ const Value t306671 = G.store4_5148; ({ const Value t306672[] = {add(TX(14246), get(G.S43_6782, NM(495), SITE(208226))), Value(object())}; invoke(t306671, NM(75), SITE(208227), t306672, uint32_t(2)); }); })); t306670->put(NM(710), Value(Jmax(0.1, num(v_124352)))); Value{t306670}; })}; invoke(t306668, NM(76), SITE(208228), t306669, uint32_t(2)); }); });
(void)({ const double t306673 = Jmax(0.1, num(v_124352)); set(get(get(G.S43_6782, NM(1141), SITE(208229)), NM(2358), SITE(208230)), NM(710), Value(t306673), SITE(208231)); t306673; });
(void)({ const Value t306674 = G.host4_6763; ({ const Value t306675[] = {TX(3009), made(SHAPE(1211), {Value(13.0), Value(Jmax(0.1, num(v_124352)))})}; invoke(t306674, NM(2538), SITE(208232), t306675, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t306676 = v_124352; put(get(G.S43_6782, NM(829), SITE(208233)), k_124351, t306676); t306676; });
(void)({ const Value t306677 = G.store4_5148; ({ const Value t306678[] = {TX(2557), get(G.S43_6782, NM(829), SITE(208234))}; invoke(t306677, NM(76), SITE(208235), t306678, uint32_t(2)); }); });
}
}
}
if (!equal(k_124351, TX(54))) {
(void)f6829();
}
(void)call(G.labels_7092, undefined, nullptr, uint32_t(0));
return undefined;
}
// gauges 196709
Value w24097(const Call& c) { Globals& G = *now_; (void)c;      
return G.S43_6782;
}
// function 197060
Value w24170(const Call& c) { (void)c;   const Value c2_124468 = c.fn->held_()[0];  Value l_124469 = c[0]; 
return Value(({ Value t307244 = get(l_124469, NM(80), SITE(208739)); equal(t307244, get(c2_124468, NM(104), SITE(208740))); }));
}
// first3 197244
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124500 = ({ const Value t307423 = call(G.things20_7141, undefined, nullptr, uint32_t(0)); ({ const Value t307424[] = {Value(function(w24193, "", 1, {}, 2))}; invoke(t307423, NM(70), SITE(208871), t307424, uint32_t(1)); }); }); Value a2_124501 = ({ const Value t307425 = l_124500; ({ const Value t307426[] = {Value(function(w24194, "", 1, {}, 2))}; invoke(t307425, NM(70), SITE(208872), t307426, uint32_t(1)); }); });
return ({ const Value t307451 = ({ const Value t307450 = ({ const Value t307447 = ({ const Value t307446 = ({ const Value t307443 = ({ const Value t307440 = ({ const Value t307437 = ({ const Value t307434 = ({ const Value t307428 = ({ const Value t307427 = G.sheet9_7007; !truthy(t307427) ? t307427 : Value(!equal(G.sheet9_7007, TX(3248))); }); !truthy(t307428) ? t307428 : Value(!equal(G.sheet9_7007, TX(3026))); }); !truthy(t307434) ? t307434 : ({ const Value t307433 = ({ const Value t307429 = l_124500; ({ const Value t307430[] = {Value(function(w24195, "", 1, {}, 2))}; invoke(t307429, NM(208), SITE(208873), t307430, uint32_t(1)); }); }); truthy(t307433) ? t307433 : ({ const Value t307431 = a2_124501; ({ const Value t307432[] = {Value(function(w24196, "", 1, {}, 2))}; invoke(t307431, NM(208), SITE(208874), t307432, uint32_t(1)); }); }); }); }); truthy(t307437) ? t307437 : ({ const Value t307435 = a2_124501; ({ const Value t307436[] = {Value(function(w24197, "", 1, {}, 2))}; invoke(t307435, NM(208), SITE(208875), t307436, uint32_t(1)); }); }); }); truthy(t307440) ? t307440 : ({ const Value t307438 = a2_124501; ({ const Value t307439[] = {Value(function(w24198, "", 1, {}, 2))}; invoke(t307438, NM(208), SITE(208876), t307439, uint32_t(1)); }); }); }); truthy(t307443) ? t307443 : ({ const Value t307441 = a2_124501; ({ const Value t307442[] = {Value(function(w24199, "", 1, {}, 2))}; invoke(t307441, NM(208), SITE(208877), t307442, uint32_t(1)); }); }); }); truthy(t307446) ? t307446 : ({ const Value t307444 = a2_124501; ({ const Value t307445[] = {Value(function(w24200, "", 1, {}, 2))}; invoke(t307444, NM(208), SITE(208878), t307445, uint32_t(1)); }); }); }); truthy(t307447) ? t307447 : element(a2_124501, 0.0); }); truthy(t307450) ? t307450 : ({ const Value t307448 = l_124500; ({ const Value t307449[] = {Value(function(w24201, "", 1, {}, 2))}; invoke(t307448, NM(208), SITE(208879), t307449, uint32_t(1)); }); }); }); truthy(t307451) ? t307451 : element(l_124500, 0.0); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)w124, "traffic.js:350 function"},
{(const void*)f232, "carpipes.js:34 tip"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)w469, "mould.js:38 rect"},
{(const void*)f533, "waterface.js:40 body3"},
{(const void*)f576, "pumproofs.js:48 wordOf"},
{(const void*)f589, "alpsview.js:26 church"},
{(const void*)f606, "alpsview.js:184 strip6"},
{(const void*)w814, "road.js:219 function"},
{(const void*)f896, "roadsolid.js:20 bodies2"},
{(const void*)f961, "figure.js:184 head2"},
{(const void*)w972, "figure.js:206 cup"},
{(const void*)w983, "figure.js:208 cig"},
{(const void*)f1130, "wildkin.js:79 face3"},
{(const void*)w1152, "nature.js:18 function"},
{(const void*)w1195, "stationroom.js:73 function"},
{(const void*)w1664, "stationwild.js:61 function"},
{(const void*)g1671, "stationwild.js:63 function"}, {(const void*)w1671, "stationwild.js:63 function"},
{(const void*)g1786, "stationmoonrest.js:32 function"}, {(const void*)w1786, "stationmoonrest.js:32 function"},
{(const void*)g1791, "stationmoonrest.js:34 function"}, {(const void*)w1791, "stationmoonrest.js:34 function"},
{(const void*)f2026, "weather.js:228 forget"},
{(const void*)g2027, "weather.js:233 fetchLive"}, {(const void*)w2027, "weather.js:233 fetchLive"},
{(const void*)w2259, "light.js:140 function"},
{(const void*)f2262, "light.js:176 paintSky"},
{(const void*)f2750, "alpsvillage.js:42 h4"},
{(const void*)f2760, "alpsland.js:76 heartIn2"},
{(const void*)f2776, "tow.js:13 on2"},
{(const void*)w2792, "nevadaview.js:99 function"},
{(const void*)f2797, "nevadaview.js:115 over9"}, {(const void*)w2797, "nevadaview.js:115 over9"},
{(const void*)w2810, "nevadaview.js:131 function"},
{(const void*)w2848, "nevadaland.js:45 function"},
{(const void*)w3058, "stalls.js:28 pick"},
{(const void*)f3066, "stalls.js:41 basket2"},
{(const void*)w3100, "asiaview.js:104 function"},
{(const void*)w3131, "asiaview.js:172 function"},
{(const void*)w3150, "asiaview.js:197 function"},
{(const void*)f3198, "asiaplaces.js:84 tiled"},
{(const void*)w3229, "africaplaces.js:35 function"},
{(const void*)w3325, "floridaview.js:325 function"},
{(const void*)w3326, "floridaview.js:331 function"},
{(const void*)f3343, "floridaplaces.js:62 ok2"},
{(const void*)f3391, "moonlock.js:33 P15"},
{(const void*)f3414, "moonplace.js:50 roofAt"},
{(const void*)w3423, "moontown.js:142 fig"},
{(const void*)f3434, "mooncity.js:28 put2"},
{(const void*)f3666, "moonlockview.js:71 G23"},
{(const void*)f3746, "dreamview.js:131 rock"},
{(const void*)w3752, "dreamview.js:170 function"},
{(const void*)w3917, "japantokyo.js:217 function"},
{(const void*)f4004, "japanplaces.js:6 f3"},
{(const void*)f4048, "coarse.js:13 h4"},
{(const void*)w4059, "coarse.js:47 function"},
{(const void*)w4162, "earth.js:77 function"},
{(const void*)f4363, "roofs.js:157 run9"},
{(const void*)f4390, "borewall.js:7 at19"},
{(const void*)f4434, "fans.js:32 X"},
{(const void*)w4456, "sites.js:313 function"},
{(const void*)w4520, "mend.js:27 function"},
{(const void*)w4600, "form3.js:82 function"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4788, "lineup.js:51 aside2"},
{(const void*)f4790, "loose.js:32 hash3"},
{(const void*)f4954, "tokyo.js:40 poles2"},
{(const void*)w4993, "wetland.js:16 function"},
{(const void*)w5132, "solid.js:69 function"},
{(const void*)w5230, "solid.js:141 function"},
{(const void*)w5282, "rows.js:7 of"},
{(const void*)w5387, "crash.js:144 function"},
{(const void*)f5442, "body.js:45 rub"},
{(const void*)f5451, "pace.js:50 timeOf"},
{(const void*)w5479, "board.js:27 function"},
{(const void*)w5480, "board.js:27 function"},
{(const void*)w5564, "builder.js:66 function"},
{(const void*)f5656, "builder.js:93 late3"}, {(const void*)w5656, "builder.js:93 late3"},
{(const void*)f5817, "career.js:377 drop4"},
{(const void*)w5896, "career.js:733 function"},
{(const void*)w5933, "career.js:846 function"},
{(const void*)w5947, "career.js:879 function"},
{(const void*)w6120, "shopunder.js:19 function"},
{(const void*)f6237, "shopdrive.js:34 hang3"},
{(const void*)w6288, "shophome.js:54 function"},
{(const void*)w6381, "shopshed.js:138 function"},
{(const void*)w6427, "shopshed.js:208 function"},
{(const void*)w6489, "shopshed.js:269 at"},
{(const void*)w6509, "shopshed.js:285 at"},
{(const void*)f6529, "shoppaint.js:18 painter"},
{(const void*)w6536, "shoppaint.js:35 function"},
{(const void*)f6545, "shoppaint.js:51 lamp7"},
{(const void*)w6612, "shopacts.js:91 function"},
{(const void*)f6663, "shopvoice.js:21 at19"},
{(const void*)w6745, "shopbig.js:43 function"},
{(const void*)w6788, "storynear.js:90 function"},
{(const void*)w6810, "careerfield.js:15 function"},
{(const void*)w6972, "draw.js:35 tell"},
{(const void*)w6978, "draw.js:45 fingerTime"},
{(const void*)w7010, "draw.js:132 function"},
{(const void*)w7030, "draw.js:192 swap"},
{(const void*)w7182, "dials2.js:48 live"},
{(const void*)w7329, "dials2.js:418 back"},
{(const void*)w7377, "dials.js:65 star"},
{(const void*)w7487, "dials.js:270 live"},
{(const void*)f7530, "dials.js:365 D11"},
{(const void*)w7626, "dials.js:496 bare"},
{(const void*)w7713, "clocks.js:121 function"},
{(const void*)w7786, "clocks.js:301 scale"},
{(const void*)w7897, "roadshape.js:22 lanesOf"},
{(const void*)w7945, "shelter.js:17 noon"},
{(const void*)w7973, "paint.js:85 function"},
{(const void*)w7977, "paint.js:89 draw"},
{(const void*)w7985, "paint.js:102 idOf"},
{(const void*)w7996, "loads.js:15 hauls"},
{(const void*)w8014, "loads.js:30 leaf"},
{(const void*)w8080, "traffic.js:10 bx3"},
{(const void*)w8135, "traffic.js:136 back"},
{(const void*)w8222, "traffic.js:290 function"},
{(const void*)w8236, "traffic.js:316 function"},
{(const void*)w8349, "traffic.js:516 face"},
{(const void*)w8465, "eight.js:15 function"},
{(const void*)w8665, "carart.js:1482 function"},
{(const void*)w8666, "carart.js:1482 function"},
{(const void*)w8755, "young.js:329 draw"},
{(const void*)w8788, "young.js:619 draw"},
{(const void*)w8852, "street.js:5 function"},
{(const void*)f8867, "street.js:97 v"},
{(const void*)w8884, "street.js:266 rear"},
{(const void*)w8914, "street.js:526 bonnet"},
{(const void*)w9217, "room.js:10 list2"},
{(const void*)w9224, "room.js:22 top"},
{(const void*)w9360, "blades.js:31 function"},
{(const void*)w9413, "townfolk.js:14 glowOf2"},
{(const void*)w9418, "form.js:6 see"},
{(const void*)w9447, "form.js:55 plain2"},
{(const void*)w9549, "mould.js:17 strung"},
{(const void*)w9561, "water.js:41 pick"},
{(const void*)f9592, "germanyview.js:6 Y"}, {(const void*)w9592, "germanyview.js:6 Y"},
{(const void*)w9612, "germanyview.js:81 river"},
{(const void*)w9618, "germanyview.js:86 function"},
{(const void*)w9788, "pumproofs.js:72 plane"},
{(const void*)w9838, "alpsview.js:7 function"},
{(const void*)w9867, "alpsview.js:59 peakcable"},
{(const void*)w10022, "germanysights.js:128 ruin"},
{(const void*)w10119, "germanyland.js:164 gate"},
{(const void*)w10126, "germanyland.js:172 function"},
{(const void*)w10201, "germanylittles.js:82 cafe"},
{(const void*)w10243, "europe.js:50 species"},
{(const void*)w10346, "roadcars.js:91 nameOf"},
{(const void*)w10406, "roadfast.js:24 function"},
{(const void*)w10418, "roadfast.js:54 run"},
{(const void*)w10772, "roadage.js:56 section"},
{(const void*)w10792, "roadage.js:81 function"},
{(const void*)f10800, "roadage.js:90 near14"}, {(const void*)w10800, "roadage.js:90 near14"},
{(const void*)f10807, "roadage.js:92 someLane"}, {(const void*)w10807, "roadage.js:92 someLane"},
{(const void*)w10818, "roadage.js:114 function"},
{(const void*)w10831, "roadage.js:136 h4"},
{(const void*)w10837, "roadage.js:146 function"},
{(const void*)w10859, "roadage.js:170 function"},
{(const void*)w10893, "figure.js:31 stretch"},
{(const void*)w11020, "fauna.js:118 function"},
{(const void*)w11105, "roadside.js:91 function"},
{(const void*)w11139, "roadyard.js:24 yardLamps"},
{(const void*)w11181, "stationroom.js:24 step"},
{(const void*)w11189, "stationroom.js:26 function"},
{(const void*)w11266, "roadstop.js:98 shop"},
{(const void*)w11306, "roadstop.js:168 function"},
{(const void*)w11367, "stationwild.js:7 ride3"},
{(const void*)g11485, "stationplays.js:132 function"}, {(const void*)w11485, "stationplays.js:132 function"},
{(const void*)w11528, "stationlife.js:86 put"},
{(const void*)w11607, "stationlife.js:177 function"},
{(const void*)w11735, "roadsky.js:31 constructor"},
{(const void*)w11826, "shopthings.js:1 drainer"},
{(const void*)w11935, "skylight.js:14 DOM7"},
{(const void*)w11951, "clouds.js:129 blend_"},
{(const void*)w11976, "weather.js:45 mmh"},
{(const void*)w12068, "wild.js:77 yard"},
{(const void*)w12153, "weatherview.js:89 function"},
{(const void*)w12224, "shopthings.js:69 engineSize"},
{(const void*)w12234, "shopthings.js:95 compressor"},
{(const void*)w12269, "shopthings.js:127 function"},
{(const void*)w12333, "shopwrecks.js:107 plan"},
{(const void*)w12362, "cropforms.js:9 function"},
{(const void*)w12381, "roaddust.js:20 roll"},
{(const void*)f12413, "roadpaint.js:9 g"},
{(const void*)w12462, "stills.js:10 alive"},
{(const void*)w12476, "roadview.js:44 lean"},
{(const void*)w12542, "roadview.js:177 area4"},
{(const void*)w12588, "alpssights.js:62 icefall"},
{(const void*)w12624, "alpsvillage.js:9 shape6"},
{(const void*)w12644, "alpsvillage.js:30 w"},
{(const void*)w12746, "alpsregions.js:41 function"},
{(const void*)w13054, "nevadaland.js:102 floors"},
{(const void*)w13121, "nevadathird.js:4 dry2"},
{(const void*)w13186, "nevadasights.js:57 function"},
{(const void*)w13265, "nevadasights.js:150 loghill"},
{(const void*)f13269, "nevadasights.js:155 bale"},
{(const void*)w13361, "nevadalittles.js:103 boatramp"},
{(const void*)w13597, "africahouses.js:59 sacks"},
{(const void*)f13768, "africaview.js:64 top3"},
{(const void*)w13818, "stalls.js:22 onPavement"},
{(const void*)w13823, "stalls.js:22 function"},
{(const void*)w13863, "africamarket.js:28 shoes"},
{(const void*)w13865, "africamarket.js:30 grill"},
{(const void*)f13951, "asiaview.js:59 put7"},
{(const void*)w14078, "asiaview.js:397 basketwomen"},
{(const void*)w14122, "asiaplaces.js:82 silk"},
{(const void*)w14139, "asiaplaces.js:166 function"},
{(const void*)f14581, "floridaview.js:137 q2"},
{(const void*)w14615, "floridaview.js:182 airboats"},
{(const void*)w14660, "floridaview.js:236 dolphins"},
{(const void*)w14665, "floridaview.js:241 function"},
{(const void*)w14706, "floridaview.js:283 cranes"},
{(const void*)w14766, "floridaplaces.js:149 regatta"},
{(const void*)w14789, "floridaplaces.js:170 stonefort"},
{(const void*)w14806, "floridaplaces.js:192 function"},
{(const void*)w14890, "floridaplaces.js:272 function"},
{(const void*)w14953, "florida.js:13 keys2"},
{(const void*)w15032, "moonplace.js:12 function"},
{(const void*)f15088, "moonstamp.js:64 r4"},
{(const void*)w15139, "moontown.js:54 stall"},
{(const void*)w15216, "mooncity.js:15 top"},
{(const void*)w15284, "moonlockview.js:9 lit5"},
{(const void*)w15329, "moonlockview.js:123 paint"},
{(const void*)w15414, "dreamview.js:95 matOf"},
{(const void*)w15429, "dreamview.js:111 function"},
{(const void*)w15507, "japankit.js:16 newyear"},
{(const void*)w15554, "japankit.js:100 sasa"},
{(const void*)w15585, "japantokyo.js:18 function"},
{(const void*)w15618, "japantokyo.js:156 function"},
{(const void*)w15714, "japanplaces.js:69 waterwheel"},
{(const void*)w15862, "japanlittles.js:133 function"},
{(const void*)w15910, "japanview.js:38 resting"},
{(const void*)w15967, "track.js:22 lead"},
{(const void*)w15974, "track.js:40 spotOf"},
{(const void*)w16069, "earth.js:8 dim6"},
{(const void*)w16094, "gorge.js:34 young"},
{(const void*)f16119, "roofs.js:23 tone3"},
{(const void*)w16182, "rails.js:15 function"},
{(const void*)w16300, "sites.js:94 crop"},
{(const void*)w16338, "sites.js:142 drums"},
{(const void*)w16356, "sites.js:162 up"},
{(const void*)w16360, "sites.js:171 up"},
{(const void*)w16494, "moon.js:26 narrow"},
{(const void*)w16504, "moon.js:38 roof"},
{(const void*)w16526, "moon.js:65 ARC"},
{(const void*)w16585, "moon.js:114 function"},
{(const void*)f16625, "moon.js:145 at19"}, {(const void*)w16625, "moon.js:145 at19"},
{(const void*)w16714, "moon.js:188 drop"},
{(const void*)w16748, "moon.js:237 mesh"},
{(const void*)w16770, "form3.js:44 lit32"},
{(const void*)w16812, "meet.js:1 STRIP"},
{(const void*)w16855, "loose.js:41 clear"},
{(const void*)w16948, "scene.js:73 worn"},
{(const void*)f17112, "scene.js:272 strip6"},
{(const void*)w17149, "scene.js:303 P15"},
{(const void*)f17255, "scene.js:456 pt"},
{(const void*)w17350, "solid.js:5 line6"},
{(const void*)w17378, "out.js:21 function"},
{(const void*)w17390, "out.js:31 function"},
{(const void*)f17400, "out.js:45 turn8"},
{(const void*)w17509, "herd.js:42 function"},
{(const void*)w17520, "moonview.js:17 wagon"},
{(const void*)f17523, "moonview.js:18 pt"},
{(const void*)w17619, "others.js:40 place"},
{(const void*)w17631, "others.js:55 function"},
{(const void*)w17644, "fall.js:8 constructor"},
{(const void*)w17665, "rear.js:34 glassOf"},
{(const void*)w17777, "view.js:149 loft_"},
{(const void*)w17821, "cab.js:26 health"},
{(const void*)w17862, "glass.js:14 set"},
{(const void*)w17894, "glass.js:98 function"},
{(const void*)w17895, "glass.js:102 function"},
{(const void*)w17909, "heat.js:10 step"},
{(const void*)w17953, "scene.js:149 spray"},
{(const void*)w18007, "scene.js:358 leaves"},
{(const void*)f18058, "scene.js:596 X"},
{(const void*)w18091, "crash.js:9 clamp20"},
{(const void*)w18093, "crash.js:9 ease11"},
{(const void*)w18115, "crash.js:80 stop"},
{(const void*)w18155, "ride.js:30 showing"},
{(const void*)w18200, "strip.js:35 mood"},
{(const void*)w18226, "strip.js:110 bulbs"},
{(const void*)f18323, "garage.js:75 n3"},
{(const void*)w18446, "rivals.js:77 step"},
{(const void*)w18486, "eveningroad.js:41 count"},
{(const void*)w18519, "evening.js:73 page"},
{(const void*)w18552, "crowd.js:99 again"},
{(const void*)w18611, "crowd.js:256 function"},
{(const void*)w18637, "crowd.js:302 mix"},
{(const void*)w18674, "surroundlife.js:38 function"},
{(const void*)w18702, "surroundlife.js:68 function"},
{(const void*)w18760, "surroundlife.js:129 function"},
{(const void*)w18774, "surroundlife.js:144 function"},
{(const void*)w18786, "surroundlife.js:157 function"},
{(const void*)w19015, "surround.js:176 constructor"},
{(const void*)w19089, "surround.js:288 function"},
{(const void*)w19126, "station.js:92 pump"},
{(const void*)w19163, "station.js:155 decode"},
{(const void*)w19193, "station.js:216 breeze"},
{(const void*)f19200, "station.js:226 filter"},
{(const void*)w19209, "radio.js:18 lim6"},
{(const void*)w19326, "announcer.js:111 duo"},
{(const void*)w19393, "stage.js:122 function"},
{(const void*)w19575, "board.js:117 steady"},
{(const void*)w19668, "reins.js:29 exits"},
{(const void*)w19710, "jolt.js:17 fresh"},
{(const void*)w19838, "tour.js:260 on14"},
{(const void*)f19871, "tour.js:320 lies3"},
{(const void*)g19933, "hello.js:47 attempt"}, {(const void*)w19933, "hello.js:47 attempt"},
{(const void*)w19958, "pad.js:16 withMenu"},
{(const void*)w19993, "pad.js:64 function"},
{(const void*)w20021, "track.js:28 gridOf"},
{(const void*)w20141, "story.js:107 then"},
{(const void*)w20148, "story.js:119 ask"},
{(const void*)w20238, "story.js:277 ask"},
{(const void*)w20241, "story.js:280 log"},
{(const void*)w20250, "story.js:296 none"},
{(const void*)w20277, "story.js:340 lines"},
{(const void*)w20300, "story.js:376 tease"},
{(const void*)w20316, "story.js:411 lines"},
{(const void*)w20521, "career.js:321 function"},
{(const void*)w20613, "career.js:498 function"},
{(const void*)w20637, "career.js:503 function"},
{(const void*)w20699, "career.js:579 swap"},
{(const void*)w20726, "career.js:604 function"},
{(const void*)w20754, "career.js:643 price"},
{(const void*)w20821, "career.js:922 hopeOf"},
{(const void*)w20823, "career.js:926 refsOf"},
{(const void*)w20824, "career.js:926 function"},
{(const void*)w20850, "career.js:974 function"},
{(const void*)w20918, "career.js:1026 function"},
{(const void*)w21008, "careerrun.js:21 open"},
{(const void*)w21033, "careerrun.js:73 far"},
{(const void*)w21065, "careerrun.js:131 quiet"},
{(const void*)w21158, "shopmarta.js:36 function"},
{(const void*)w21176, "shopmarta.js:48 lifting"},
{(const void*)w21186, "shopway.js:17 function"},
{(const void*)w21251, "shopollie.js:23 lathe"},
{(const void*)w21282, "shopollie.js:85 function"},
{(const void*)w21376, "shopollie.js:184 function"},
{(const void*)w21506, "shophome.js:33 function"},
{(const void*)w21519, "shophome.js:77 function"},
{(const void*)w21563, "shophome.js:122 function"},
{(const void*)w21605, "shophome.js:141 at"},
{(const void*)w21748, "shoppaint.js:6 close2"},
{(const void*)w21848, "shoplife.js:36 function"},
{(const void*)w21871, "shoplife.js:43 function"},
{(const void*)w21872, "shoplife.js:43 at"},
{(const void*)w22030, "shop.js:57 function"},
{(const void*)w22084, "shop.js:108 smoke"},
{(const void*)w22097, "shop.js:116 function"},
{(const void*)w22118, "shopview.js:29 at"},
{(const void*)w22119, "shopview.js:30 into"},
{(const void*)w22138, "shopview.js:47 function"},
{(const void*)w22224, "shopbig.js:65 play"},
{(const void*)w22240, "shopfilm.js:37 sound"},
{(const void*)w22383, "firstevening.js:52 skip"},
{(const void*)w22464, "firstevening.js:182 function"},
{(const void*)w22471, "firstevening.js:187 function"},
{(const void*)w22763, "weekcard.js:175 function"},
{(const void*)w22851, "storyart.js:40 function"},
{(const void*)w22869, "storyart.js:62 SHED"},
{(const void*)w22872, "storyart.js:63 function"},
{(const void*)w22889, "storyart.js:79 live"},
{(const void*)w22902, "storyart.js:91 function"},
{(const void*)w22918, "storyart.js:95 function"},
{(const void*)w22919, "storyart.js:96 tapetwo"},
{(const void*)w23109, "storyart.js:191 what"},
{(const void*)w23130, "storyart.js:199 function"},
{(const void*)w23458, "careerview.js:13 function"},
{(const void*)w23524, "careerview.js:145 event_"},
{(const void*)w23554, "careerview.js:170 function"},
{(const void*)w23647, "careerview.js:264 function"},
{(const void*)w23724, "main.js:93 function"},
{(const void*)w23846, "main.js:305 noBack"},
{(const void*)w23981, "main.js:430 function"},
{(const void*)w24032, "main.js:471 controls"},
{(const void*)w24064, "main.js:492 function"},
{(const void*)w24097, "main.js:538 gauges"},
{(const void*)w24170, "main.js:587 function"},
{(const void*)w24192, "main.js:620 first3"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
