#include "game.hpp"
// function 11391
Value w94(const Call& c) { (void)c;     Value p_9344 = c[0]; 
return element(p_9344, 1.0);
}
// big 12077
Value f109(Value q2_9415) { Globals& G = *now_; 
Value s2_9416 = get(q2_9415, NM(103), SITE(581)); double w_9417 = num(({ const Value t1250 = global(NM(14), SITE(582)); ({ Arr* t1251 = array(1); spread(t1251, ({ const Value t1252 = s2_9416; ({ const Value t1253[] = {Value(function(w110, "", 1, {}, 2))}; invoke(t1252, NM(16), SITE(583), t1253, uint32_t(1)); }); })); const Value t1251r = invoke(t1250, NM(130), SITE(584), t1251->a, uint32_t(t1251->n)); keep(t1251); t1251r; }); })); Value h4_9418 = element(element(s2_9416, (num(lengthOf(s2_9416, SITE(585))) - 1.0)), 1.0); Value low9_9419 = element(element(s2_9416, 0.0), 1.0);
return ({ Obj* t1254 = object(10); t1254->put(NM(4), ({ const Value t1255 = get(q2_9415, NM(4), SITE(586)); truthy(t1255) ? t1255 : Value(Jround((2.0 * w_9417))); })); t1254->put(NM(140), ({ const Value t1256 = get(q2_9415, NM(140), SITE(587)); truthy(t1256) ? t1256 : h4_9418; })); t1254->put(NM(138), get(q2_9415, NM(138), SITE(588))); t1254->put(NM(141), s2_9416); t1254->put(NM(142), ({ const Value t1257 = get(q2_9415, NM(142), SITE(589)); truthy(t1257) ? t1257 : G.VAN_466; })); t1254->put(NM(143), ({ const Value t1258[] = {({ const Value t1261 = get(q2_9415, NM(143), SITE(590)); truthy(t1261) ? t1261 : add((truthy(get(q2_9415, NM(173), SITE(594))) ? ({ Value t1260 = ({ Value t1259 = element(get(q2_9415, NM(173), SITE(591)), 0.0); add(t1259, element(get(q2_9415, NM(173), SITE(592)), 2.0)); }); add(t1260, element(get(q2_9415, NM(173), SITE(593)), 4.0)); }) : Value(w_9417)), Value(1.0)); })}; call(G.N2_442, undefined, t1258, uint32_t(1)); })); copyInto(t1254, (truthy(get(q2_9415, NM(145), SITE(595))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1254, ({ const Value t1262 = get(q2_9415, NM(147), SITE(596)); truthy(t1262) ? t1262 : Value(object()); })); t1254->put(NM(148), Value(function(w111, "rear", 1, {q2_9415, low9_9419, s2_9416}, 0))); t1254->put(NM(149), Value(function(w113, "front", 1, {q2_9415, low9_9419, s2_9416}, 0))); Value{t1254}; });
}
// S44 15394
double f143(double v_9603, double s2_9598) { 
return (v_9603 * s2_9598);
}
// function 19247
Value w165(const Call& c) { (void)c;     Value p_9729 = c[0]; 
return element(p_9729, 0.0);
}
// X 38079
Value f420(Value a2_11547, Value x_11535, Box* ox_11545, double m3_11533, Value dir_11534) { 
return add(x_11535, Value(((num(add(a2_11547, ox_11545->v)) * m3_11533) * num(dir_11534))));
}
Value w420(const Call& c) { (void)c; const Value x_11535 = c.fn->held_()[0]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_11533 = num(c.fn->held_()[2]); const Value dir_11534 = c.fn->held_()[3]; return Value(f420(c[0], x_11535, ox_11545, m3_11533, dir_11534)); }
// lines 38116
Value w427(const Call& c) { (void)c;   const Value ink2_11537 = c.fn->held_()[0]; const double w0_11541 = num(c.fn->held_()[1]); const Value c2_11528 = c.fn->held_()[2]; const Value X_11539 = c.fn->held_()[3]; const Value Y_11540 = c.fn->held_()[4]; const Value col_11544 = c.fn->held_()[5]; const Value x_11535 = c.fn->held_()[6]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11533 = num(c.fn->held_()[8]); const Value dir_11534 = c.fn->held_()[9]; const double y_11536 = num(c.fn->held_()[10]); const Value mat5_11538 = c.fn->held_()[11];  Value l_11563 = c[0]; Value t6127 = c[1]; if (t6127.undef()) t6127 = ink2_11537; Value q2_11564 = t6127; Value t6128 = c[2]; if (t6128.undef()) t6128 = Value(w0_11541); Value w_11565 = t6128; 
(void)({ const Value t6129 = c2_11528; invoke(t6129, NM(119), SITE(3702), nullptr, uint32_t(0)); });
for (Walk t6130(l_11563); t6130.next();) { Value p_11566 = t6130.now();
{ double i_11567 = 0.0;
for (; ({ double t6132 = i_11567; less(Value(t6132), lengthOf(p_11566, SITE(3703)), 0); }); (i_11567 = (i_11567 + 1.0))) {
(void)({ const Value t6133 = c2_11528; const Value t6134 = element(t6133, (truthy(i_11567) ? TX(257) : TX(258))); ({ const Value t6135[] = {f420(element(element(p_11566, i_11567), 0.0), x_11535, ox_11545, m3_11533, dir_11534), Value(f421(element(element(p_11566, i_11567), 1.0), y_11536, m3_11533))}; call(t6134, t6133, t6135, uint32_t(2)); }); });
} }
}
(void)({ const Value t6136 = f422(q2_11564, mat5_11538); set(c2_11528, NM(289), t6136, SITE(3704)); t6136; });
(void)({ const Value t6137 = w_11565; set(c2_11528, NM(290), t6137, SITE(3705)); t6137; });
(void)({ const Value t6138 = c2_11528; invoke(t6138, NM(291), SITE(3706), nullptr, uint32_t(0)); });
return undefined;
}
// long 38184
Value w436(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11614 = c[0]; Value b_11615 = c[1]; Value w_11616 = c[2]; Value h4_11617 = c[3]; Value rise_11618 = c[4]; Value wall6_11619 = c[5]; Value roof6_11620 = c[6]; Value t6208 = c[7]; if (t6208.undef()) t6208 = Value(0.0); Value hip_11621 = t6208; Value t6209 = c[8]; if (t6209.undef()) t6209 = Value(0.5); Value ov5_11622 = t6209; 
(void)({ const Value t6210 = P15_11546->v; ({ const Value t6211[] = {a2_11614, b_11615, w_11616, h4_11617, wall6_11619}; invoke(t6210, NM(488), SITE(3739), t6211, uint32_t(5)); }); });
(void)({ const Value t6212 = P15_11546->v; ({ const Value t6213[] = {listed({listed({Value((num(a2_11614) - num(ov5_11622))), Value((num(add(b_11615, h4_11617)) - 0.2))}), listed({add(Value((num(a2_11614) - (num(ov5_11622) * 0.4))), hip_11621), add(add(b_11615, h4_11617), rise_11618)}), listed({Value((num(({ Value t6214 = add(a2_11614, w_11616); add(t6214, Value((num(ov5_11622) * 0.4))); })) - num(hip_11621))), add(add(b_11615, h4_11617), rise_11618)}), listed({add(add(a2_11614, w_11616), ov5_11622), Value((num(add(b_11615, h4_11617)) - 0.2))})}), ({ const Value t6215 = P15_11546->v; ({ const Value t6216[] = {roof6_11620}; invoke(t6215, NM(491), SITE(3740), t6216, uint32_t(1)); }); })}; invoke(t6212, NM(487), SITE(3741), t6213, uint32_t(2)); }); });
return undefined;
}
// at19 39064
Value f467(Value o_11904, double a2_11905, Value view10_11898, Value box11_11895, double w_11900, Value f3_11897, Value K2_11891, Value here3_11893) { Globals& G = *now_; 
double d_11906 = (num(get(o_11904, NM(550), SITE(4129))) - num(view10_11898));
(void)(d_11906 = ({ double t6811 = d_11906; (t6811 - ({ double t6810 = G.TAU9_1087; (t6810 * Jround(({ double t6809 = d_11906; (t6809 / G.TAU9_1087); }))); })); }));
return listed({({ Value t6816 = add(get(box11_11895, NM(7), SITE(4130)), Value((w_11900 / 2.0))); add(t6816, Value((num(f3_11897) * (truthy(({ Value t6814; t6814 = ({ const Value t6815 = get(K2_11891, NM(268), SITE(4131)); if (t6815.none()) goto L6813; get(t6815, NM(15), SITE(4132)); }); L6813: t6814; })) ? d_11906 : std::tan(num(({ const Value t6812[] = {Value(d_11906), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t6812, uint32_t(3)); }))))))); }), Value(({ double t6818 = (a2_11905 * (1.0 - num(({ const Value t6817[] = {Value(std::fabs(d_11906)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t6817, uint32_t(3)); })))); (t6818 * (1.0 - (num(get(here3_11893, NM(551), SITE(4133))) * 0.9))); }))});
}
// function 40359
Value w515(const Call& c) { (void)c;     Value q2_12386 = c[0]; 
return Value(less(element(q2_12386, 1.0), Value(10.0), 0));
}
// modern 40437
Value f520(Value P15_12409, double a2_12410, double w_12411, double h4_12412, double i_12413, Value m3_12414, Value shops_12415) { 
Value q2_12417 = ({ Value t7759 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t7759, double(i32((num(f521(1.0, i_12413)) * 5.0)) | i32(0.0))); }); double g_12418 = (truthy(shops_12415) ? 3.8 : 1.0); double fl_12419 = Jmax(1.0, std::floor(((h4_12412 - g_12418) / 2.72))); double up6_12420 = (((h4_12412 - g_12418) - 0.3) / fl_12419); double n3_12421 = Jmax(2.0, Jround((w_12411 / 2.6)));
(void)({ const Value t7760 = P15_12409; ({ const Value t7761[] = {Value(a2_12410), Value((-1.0)), Value(w_12411), Value((h4_12412 + 1.0)), q2_12417}; invoke(t7760, NM(488), SITE(4718), t7761, uint32_t(5)); }); });
(void)({ const Value t7762 = P15_12409; ({ const Value t7763[] = {Value((a2_12410 - 0.3)), Value(h4_12412), Value((w_12411 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t7762, NM(488), SITE(4719), t7763, uint32_t(5)); }); });
if (less(f521(2.0, i_12413), Value(0.4), 0)) {
(void)({ const Value t7764 = P15_12409; ({ const Value t7765[] = {Value((a2_12410 + (w_12411 * 0.2))), Value((h4_12412 + 0.4)), Value((w_12411 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t7764, NM(488), SITE(4720), t7765, uint32_t(5)); }); });
}
if ((less(m3_12414, Value(3.0), 1) && less(f521(3.0, i_12413), Value(0.5), 0))) {
(void)({ const Value t7766 = P15_12409; ({ const Value t7767[] = {Value((a2_12410 + (w_12411 * 0.42))), Value(g_12418), Value((w_12411 * 0.16)), Value((h4_12412 - g_12418)), ({ const Value t7768 = q2_12417; ({ const Value t7769[] = {Value(function(w522, "", 1, {}, 2))}; invoke(t7768, NM(16), SITE(4721), t7769, uint32_t(1)); }); }), Value(false)}; invoke(t7766, NM(488), SITE(4722), t7767, uint32_t(6)); }); });
}
(void)({ const Value t7770 = P15_12409; ({ const Value t7771[] = {Value((a2_12410 + 0.7)), Value((g_12418 + 0.7)), Value(n3_12421), Value(fl_12419), Value(((w_12411 - 1.0) / n3_12421)), Value(up6_12420), Value(1.5), Value(1.5), Value(((i_12413 * 3.0) + 5.0)), (less(m3_12414, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t7770, NM(495), SITE(4723), t7771, uint32_t(10)); }); });
if ((less(m3_12414, Value(3.0), 1) && less(f521(4.0, i_12413), Value(0.45), 0))) {
{ double f3_12424 = 0.0;
for (; (f3_12424 < fl_12419); (f3_12424 = (f3_12424 + 1.0))) {
(void)({ const Value t7773 = P15_12409; ({ const Value t7774[] = {Value((a2_12410 + 0.4)), Value(((g_12418 + 0.35) + (f3_12424 * up6_12420))), Value((((w_12411 - 1.0) / n3_12421) + 2.1)), Value(0.95), ({ Value t7775 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t7775, double(i32((num(f521(5.0, i_12413)) * 3.0)) | i32(0.0))); })}; invoke(t7773, NM(488), SITE(4724), t7774, uint32_t(5)); }); });
} }
}
return undefined;
}
// flag 41702
Value f535(Value K2_12499, Value x_12500, Value y_12501, Value m3_12502, double h4_12503, Value seed2_12504) { Globals& G = *now_; 
const Value t8012 = K2_12499; needObject(t8012); Value c2_12505 = get(t8012, NM(186), SITE(4910)); Value css12_12506 = get(t8012, NM(479), SITE(4911)); Value L5_12507 = get(t8012, NM(207), SITE(4912)); Value mixc18_12508 = get(t8012, NM(480), SITE(4913)); Value red_12509 = ({ const Value t8014 = ({ const Value t8013[] = {K2_12499}; call(G.near2_1288, undefined, t8013, uint32_t(1)); }); ({ const Value t8015[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8014, undefined, t8015, uint32_t(1)); }); }); Value wh_12510 = ({ const Value t8017 = ({ const Value t8016[] = {K2_12499}; call(G.near2_1288, undefined, t8016, uint32_t(1)); }); ({ const Value t8018[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8017, undefined, t8018, uint32_t(1)); }); }); double w_12511 = (1.5 * num(m3_12502)); Value t_12512 = add(Value((num(get(K2_12499, NM(507), SITE(4914))) * 3.0)), seed2_12504);
(void)({ const Value t8019 = get(K2_12499, NM(190), SITE(4915)); set(c2_12505, NM(289), t8019, SITE(4916)); t8019; });
(void)({ const double t8020 = Jmax(0.8, (0.07 * num(m3_12502))); set(c2_12505, NM(290), Value(t8020), SITE(4917)); t8020; });
(void)({ const Value t8021 = c2_12505; invoke(t8021, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_12505; ({ const Value t8023[] = {x_12500, y_12501}; invoke(t8022, NM(326), SITE(4919), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_12505; ({ const Value t8025[] = {x_12500, Value((num(y_12501) - (h4_12503 * num(m3_12502))))}; invoke(t8024, NM(276), SITE(4920), t8025, uint32_t(2)); }); });
(void)({ const Value t8026 = c2_12505; invoke(t8026, NM(291), SITE(4921), nullptr, uint32_t(0)); });
double d_12513 = (-Jsign(num(({ const Value t8027 = get(get(K2_12499, NM(504), SITE(4922)), NM(505), SITE(4923)); truthy(t8027) ? t8027 : Value(1.0); }))));
for (Walk t8028((equal(get(get(get(K2_12499, NM(515), SITE(4924)), NM(104), SITE(4925)), NM(80), SITE(4926)), TX(49)) ? (truthy(Jmod(num(seed2_12504), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12510}), listed({Value(0.5), Value(1.0), ({ const Value t8031 = ({ const Value t8030[] = {K2_12499}; call(G.near2_1288, undefined, t8030, uint32_t(1)); }); ({ const Value t8032[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8031, undefined, t8032, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8034 = ({ const Value t8033[] = {K2_12499}; call(G.near2_1288, undefined, t8033, uint32_t(1)); }); ({ const Value t8035[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8034, undefined, t8035, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12509}), listed({Value(0.67), Value(1.0), ({ const Value t8037 = ({ const Value t8036[] = {K2_12499}; call(G.near2_1288, undefined, t8036, uint32_t(1)); }); ({ const Value t8038[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8037, undefined, t8038, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12504), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12509}), listed({Value(0.5), Value(1.0), wh_12510})}) : listed({listed({Value(0.0), Value(0.33), red_12509}), listed({Value(0.33), Value(0.67), wh_12510}), listed({Value(0.67), Value(1.0), red_12509})})))); t8028.next();) { const Value t8029 = listOf(t8028.now()); Value a2_12514 = element(t8029, 0.0); Value b_12515 = element(t8029, 1.0); Value col_12516 = element(t8029, 2.0);
{
(void)({ const Value t8039 = col_12516; set(c2_12505, NM(27), t8039, SITE(4927)); t8039; });
(void)({ const Value t8040 = c2_12505; invoke(t8040, NM(119), SITE(4928), nullptr, uint32_t(0)); });
double H7_12517 = (1.1 * num(m3_12502));
{ double e_12518 = 0.0;
for (; (e_12518 <= 6.0); (e_12518 = (e_12518 + 1.0))) {
(void)({ const Value t8042 = c2_12505; ({ const Value t8043[] = {add(x_12500, Value((((d_12513 * e_12518) / 6.0) * w_12511))), Value(({ double t8047 = ({ double t8046 = ({ double t8044 = (num(y_12501) - (h4_12503 * num(m3_12502))); (t8044 + (num(a2_12514) * H7_12517)); }); (t8046 + (({ double t8045 = ((std::sin((num(t_12512) - e_12518)) * 0.07) * num(m3_12502)); (t8045 * e_12518); }) / 3.0)); }); (t8047 + ((e_12518 * 0.04) * num(m3_12502))); }))}; invoke(t8042, NM(276), SITE(4929), t8043, uint32_t(2)); }); });
} }
{ double e_12519 = 6.0;
for (; (e_12519 >= 0.0); (e_12519 = (e_12519 - 1.0))) {
(void)({ const Value t8049 = c2_12505; ({ const Value t8050[] = {add(x_12500, Value((((d_12513 * e_12519) / 6.0) * w_12511))), Value(({ double t8054 = ({ double t8053 = ({ double t8051 = (num(y_12501) - (h4_12503 * num(m3_12502))); (t8051 + (num(b_12515) * H7_12517)); }); (t8053 + (({ double t8052 = ((std::sin((num(t_12512) - e_12519)) * 0.07) * num(m3_12502)); (t8052 * e_12519); }) / 3.0)); }); (t8054 + ((e_12519 * 0.04) * num(m3_12502))); }))}; invoke(t8049, NM(276), SITE(4930), t8050, uint32_t(2)); }); });
} }
(void)({ const Value t8055 = c2_12505; invoke(t8055, NM(204), SITE(4931), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12508; undefined; });
(void)({ css12_12506; undefined; });
(void)({ L5_12507; undefined; });
return undefined;
}
// goods 43547
Value w561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12768 = c[0]; Value P15_12769 = c[1]; Value a2_12770 = c[2]; Value b_12771 = c[3]; Value w_12772 = c[4]; Value h4_12773 = c[5]; Value t8679 = c[6]; if (t8679.undef()) t8679 = Value(object()); const Value t8680 = t8679; needObject(t8680); Value t8681 = get(t8680, NM(603), SITE(5351)); if (t8681.undef()) t8681 = TX(2); Value what_12774 = t8681; Value t8682 = get(t8680, NM(516), SITE(5352)); if (t8682.undef()) t8682 = Value(1.0); Value seed2_12775 = t8682; Value t8683 = get(t8680, NM(137), SITE(5353)); if (t8683.undef()) t8683 = Value(1.0); Value open11_12776 = t8683; 
if (((less(get(P15_12769, NM(302), SITE(5354)), Value(4.0), 0) || less(w_12772, Value(1.0), 0)) || less(h4_12773, Value(1.0), 0))) {
return undefined;
}
const Value t8684 = K2_12768; needObject(t8684); Value L5_12777 = get(t8684, NM(207), SITE(5355)); double on14_12779 = (num(open11_12776) * num(get(L5_12777, NM(65), SITE(5356)))); Value kind3_12780 = ({ const Value t8685[] = {what_12774, seed2_12775}; call(G.kindOf3_1312, undefined, t8685, uint32_t(2)); });

const Value t8686 = K2_12768; needObject(t8686); Value c2_12783 = get(t8686, NM(186), SITE(5357)); Value x02_12784 = ({ const Value t8687 = P15_12769; ({ const Value t8688[] = {a2_12770}; invoke(t8687, NM(481), SITE(5358), t8688, uint32_t(1)); }); }); Value x12_12785 = ({ const Value t8689 = P15_12769; ({ const Value t8690[] = {add(a2_12770, w_12772)}; invoke(t8689, NM(481), SITE(5359), t8690, uint32_t(1)); }); }); Value y02_12786 = ({ const Value t8691 = P15_12769; ({ const Value t8692[] = {add(b_12771, h4_12773)}; invoke(t8691, NM(485), SITE(5360), t8692, uint32_t(1)); }); }); Value y12_12787 = ({ const Value t8693 = P15_12769; ({ const Value t8694[] = {b_12771}; invoke(t8693, NM(485), SITE(5361), t8694, uint32_t(1)); }); }); Value G23_12788 = ({ const Value t8695 = c2_12783; ({ const Value t8696[] = {Value(0.0), y02_12786, Value(0.0), y12_12787}; invoke(t8695, NM(301), SITE(5362), t8696, uint32_t(4)); }); });
(void)({ const Value t8697 = G23_12788; ({ const Value t8698[] = {Value(0.0), ({ const Value t8699 = K2_12768; ({ const Value t8700[] = {G.LAMP_1302, Value((0.34 * on14_12779))}; invoke(t8699, NM(479), SITE(5363), t8700, uint32_t(2)); }); })}; invoke(t8697, NM(45), SITE(5364), t8698, uint32_t(2)); }); });
(void)({ const Value t8701 = G23_12788; ({ const Value t8702[] = {Value(0.3), ({ const Value t8703 = K2_12768; ({ const Value t8704[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_12779))}; invoke(t8703, NM(479), SITE(5365), t8704, uint32_t(2)); }); })}; invoke(t8701, NM(45), SITE(5366), t8702, uint32_t(2)); }); });
(void)({ const Value t8705 = G23_12788; ({ const Value t8706[] = {Value(1.0), ({ const Value t8707 = K2_12768; ({ const Value t8708[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_12779) + 0.08))}; invoke(t8707, NM(479), SITE(5367), t8708, uint32_t(2)); }); })}; invoke(t8705, NM(45), SITE(5368), t8706, uint32_t(2)); }); });
(void)({ const Value t8709 = G23_12788; set(c2_12783, NM(27), t8709, SITE(5369)); t8709; });
(void)({ const Value t8710 = c2_12783; invoke(t8710, NM(119), SITE(5370), nullptr, uint32_t(0)); });
(void)({ const Value t8711 = c2_12783; ({ const Value t8712[] = {x02_12784, y02_12786}; invoke(t8711, NM(326), SITE(5371), t8712, uint32_t(2)); }); });
(void)({ const Value t8713 = c2_12783; ({ const Value t8714[] = {x12_12785, y02_12786}; invoke(t8713, NM(276), SITE(5372), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_12783; ({ const Value t8716[] = {x12_12785, y12_12787}; invoke(t8715, NM(276), SITE(5373), t8716, uint32_t(2)); }); });
(void)({ const Value t8717 = c2_12783; ({ const Value t8718[] = {x02_12784, y12_12787}; invoke(t8717, NM(276), SITE(5374), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_12783; invoke(t8719, NM(277), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8720 = c2_12783; invoke(t8720, NM(204), SITE(5376), nullptr, uint32_t(0)); });

if (equal(kind3_12780, TX(567))) {
{
double n3_12809 = Jmax(2.0, Jround((num(h4_12773) / 0.55))); double d_12810 = ((num(h4_12773) * 0.86) / n3_12809);
{ double j_12811 = 0.0;
for (; (j_12811 < n3_12809); (j_12811 = (j_12811 + 1.0))) {
{
double y_12812 = (0.08 + (j_12811 * d_12810));
(void)({ double t8722 = (num(w_12772) - 0.24); f566(0.12, y_12812, Value(t8722), 0.05, G.WOOD2_1307, 0.75, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12813 = 0.2; double e_12814 = 0.0;
for (; ({ double t8724 = x_12813; (t8724 < (num(w_12772) - 0.4)); }); (e_12814 = (e_12814 + 1.0))) {
{
double u_12815 = (0.1 + (0.16 * num(({ double t8725 = e_12814; f562(t8725, j_12811, seed2_12775); })))); double v_12816 = (d_12810 * (0.42 + (0.38 * num(({ double t8726 = e_12814; f562(t8726, (j_12811 + 9.0), seed2_12775); })))));
if (less(({ double t8727 = e_12814; f562(t8727, (j_12811 + 20.0), seed2_12775); }), Value(0.86), 0)) {
(void)({ double t8730 = x_12813; f566(t8730, (y_12812 + 0.05), Value(u_12815), v_12816, ({ Value t8729 = G.BOOKS_1304; element(t8729, double(i32((num(({ double t8728 = e_12814; f562(t8728, (j_12811 + 30.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.82, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
(void)(x_12813 = (x_12813 + (u_12815 + 0.035)));
}
} }
}
} }
if ((less(w_12772, Value(2.4), 1) && less(f562(5.0, MISSING, seed2_12775), Value(0.7), 0))) {
(void)f567((num(w_12772) * (0.25 + (0.5 * num(f562(6.0, MISSING, seed2_12775))))), 7.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(568))) {
{
{ double j_12817 = 0.0;
for (; (j_12817 < 3.0); (j_12817 = (j_12817 + 1.0))) {
{
double y_12818 = (0.3 + ((j_12817 * num(h4_12773)) * 0.27));
(void)({ double t8732 = (num(w_12772) - 0.3); f566(0.15, y_12818, Value(t8732), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12819 = 0.3; double e_12820 = 0.0;
for (; ({ double t8734 = x_12819; (t8734 < (num(w_12772) - 0.35)); }); (e_12820 = (e_12820 + 1.0)), (void)(x_12819 = (x_12819 + 0.34))) {
if (less(({ double t8735 = e_12820; f562(t8735, j_12817, seed2_12775); }), Value(0.74), 0)) {
{
(void)({ double t8739 = x_12819; double t8740 = (0.1 + (0.1 * num(({ double t8736 = e_12820; f562(t8736, (j_12817 + 4.0), seed2_12775); })))); f566(t8739, (y_12818 + 0.045), Value(0.2), t8740, ({ Value t8738 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t8738, double(i32((num(({ double t8737 = double(i32(e_12820) >> (u32(2.0) & 31)); f562(t8737, (j_12817 + 8.0), seed2_12775); })) * 3.0)) | i32(0.0))); }), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ double t8742 = (x_12819 + 0.06); double t8743 = ((y_12818 + 0.13) + (0.1 * num(({ double t8741 = e_12820; f562(t8741, (j_12817 + 4.0), seed2_12775); })))); f566(t8742, t8743, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
} }
}
} }
if (less(w_12772, Value(2.2), 1)) {
(void)f567((num(w_12772) * (0.3 + (0.5 * num(f562(6.0, MISSING, seed2_12775))))), 7.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(569))) {
{
double n3_12821 = Jmax(1.0, Jround((num(w_12772) / 1.25)));
(void)f566(0.0, 0.0, w_12772, 0.16, G.WOOD2_1307, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double e_12822 = 0.0;
for (; (e_12822 < n3_12821); (e_12822 = (e_12822 + 1.0))) {
{
double x_12823 = ((num(w_12772) * (e_12822 + 0.5)) / n3_12821); Value q2_12824 = ({ Value t8745 = G.CLOTH2_1305; element(t8745, double(i32((num(f562(e_12822, 1.0, seed2_12775)) * 6.0)) | i32(0.0))); }); double t_12825 = Jmin((num(h4_12773) - 0.1), 1.62);
if (less(f562(e_12822, 2.0, seed2_12775), Value(0.78), 0)) {
{
(void)({ const Value t8746 = P15_12769; ({ const Value t8747[] = {listed({listed({Value((num(add(a2_12770, Value(x_12823))) - 0.24)), add(b_12771, Value((t_12825 * 0.84)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.24)), add(b_12771, Value((t_12825 * 0.84)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.17)), add(b_12771, Value((t_12825 * 0.58)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.26)), add(b_12771, Value((t_12825 * 0.34)))}), listed({Value((num(add(a2_12770, Value(x_12823))) - 0.26)), add(b_12771, Value((t_12825 * 0.34)))}), listed({Value((num(add(a2_12770, Value(x_12823))) - 0.17)), add(b_12771, Value((t_12825 * 0.58)))})}), f563(q2_12824, 0.85, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8746, NM(487), SITE(5377), t8747, uint32_t(3)); }); });
(void)f566((x_12823 - 0.07), (t_12825 * 0.84), Value(0.14), (t_12825 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
(void)f566((x_12823 - 0.03), 0.16, Value(0.06), ((t_12825 * 0.34) - 0.16), G.DARK5_1308, 0.6, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
}
} else {
{
(void)f566((x_12823 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1307, 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double i_12826 = 0.0;
for (; (i_12826 < 3.0); (i_12826 = (i_12826 + 1.0))) {
(void)({ double t8752 = ((x_12823 - 0.34) + (i_12826 * 0.24)); double t8753 = (0.12 + (0.2 * num(({ double t8749 = e_12822; f562(t8749, (i_12826 + 5.0), seed2_12775); })))); f566(t8752, 0.66, Value(0.18), t8753, ({ Value t8751 = G.CLOTH2_1305; element(t8751, double(i32((num(({ double t8750 = e_12822; f562(t8750, (i_12826 + 11.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_12780, TX(86))) {
{
{ double x_12827 = 0.25; double e_12828 = 0.0;
for (; ({ double t8755 = x_12827; (t8755 < (num(w_12772) - 0.3)); }); (e_12828 = (e_12828 + 1.0)), (void)(x_12827 = (x_12827 + 0.42))) {
{
double v_12829 = ({ double t8756 = (0.28 + (0.5 * double(i32(e_12828) & i32(1.0)))); (t8756 + (0.2 * num(f562(e_12828, 1.0, seed2_12775)))); }); Value q2_12830 = ({ Value t8757 = G.BLOOM_1306; element(t8757, double(i32((num(f562(e_12828, 2.0, seed2_12775)) * 4.0)) | i32(0.0))); });
(void)({ double t8758 = (x_12827 - 0.13); f566(t8758, 0.0, Value(0.26), v_12829, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ const Value t8759 = P15_12769; ({ const Value t8760[] = {listed({listed({Value((num(add(a2_12770, Value(x_12827))) - 0.1)), add(b_12771, Value(v_12829))}), listed({add(add(a2_12770, Value(x_12827)), Value(0.1)), add(b_12771, Value(v_12829))}), listed({add(add(a2_12770, Value(x_12827)), Value(0.27)), add(add(b_12771, Value(v_12829)), Value(0.36))}), listed({Value((num(add(a2_12770, Value(x_12827))) - 0.27)), add(add(b_12771, Value(v_12829)), Value(0.36))})}), f563(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8759, NM(487), SITE(5378), t8760, uint32_t(3)); }); });
for (Walk t8761(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t8761.next();) { Value d_12831 = t8761.now();
(void)({ double t8763 = (num(add(Value(x_12827), d_12831)) - 0.08); f566(t8763, ((v_12829 + 0.3) + (0.1 * num(({ double t8762 = e_12828; f562(t8762, ((num(d_12831) * 9.0) + 4.0), seed2_12775); })))), Value(0.16), 0.15, q2_12830, 0.95, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
} }
if (less(w_12772, Value(2.2), 1)) {
(void)f567((num(w_12772) * 0.7), 5.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(570))) {
{
{ double x_12832 = 0.8; double e_12833 = 0.0;
for (; ({ double t8765 = x_12832; (t8765 < (num(w_12772) - 0.4)); }); (e_12833 = (e_12833 + 1.0)), (void)(x_12832 = (x_12832 + 1.75))) {
{
(void)({ double t8766 = (x_12832 - 0.4); f566(t8766, 0.42, Value(0.8), 0.06, G.WOOD2_1307, 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ double t8767 = (x_12832 - 0.03); f566(t8767, 0.0, Value(0.06), 0.42, G.DARK5_1308, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
for (Walk t8768(listed({Value((-0.56)), Value(0.56)})); t8768.next();) { Value d_12834 = t8768.now();
if (((less(({ double t8769 = e_12833; f562(t8769, ((num(d_12834) * 9.0) + 9.0), seed2_12775); }), Value(0.66), 0) && less(add(Value(x_12832), d_12834), Value(0.2), 1)) && ({ Value t8770 = add(Value(x_12832), d_12834); less(t8770, Value((num(w_12772) - 0.2)), 0); }))) {
{
(void)({ Value t8772; t8772 = ({ const Value t8773 = P15_12769; const Value t8774 = get(t8773, NM(349), SITE(5379)); if (t8774.none()) goto L8771; ({ const Value t8775[] = {add(add(a2_12770, Value(x_12832)), d_12834), add(b_12771, Value(0.94)), Value(0.12), f563(G.SKIN_1309, 0.7, K2_12768, L5_12777, on14_12779), Value(false)}; call(t8774, t8773, t8775, uint32_t(5)); }); }); L8771: t8772; });
(void)({ double t8778 = (num(add(Value(x_12832), d_12834)) - 0.19); f566(t8778, 0.1, Value(0.38), 0.72, ({ Value t8777 = G.CLOTH2_1305; element(t8777, double(i32((num(({ double t8776 = e_12833; f562(t8776, ((num(d_12834) * 9.0) + 20.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.6, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
}
(void)({ const Value t8779 = P15_12769; ({ const Value t8780[] = {listed({listed({listed({add(a2_12770, Value(x_12832)), add(b_12771, h4_12773)}), listed({add(a2_12770, Value(x_12832)), Value((num(add(b_12771, h4_12773)) - 0.36))})})}), f563(G.DARK5_1308, 0.6, K2_12768, L5_12777, on14_12779), Value(0.7)}; invoke(t8779, NM(210), SITE(5380), t8780, uint32_t(3)); }); });
(void)({ double t8781 = (x_12832 - 0.16); double t8782 = (num(h4_12773) - 0.5); f566(t8781, t8782, Value(0.32), 0.16, G.LAMP_1302, 1.05, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
} }
}
} else {
{
(void)f566(0.0, 0.0, w_12772, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
(void)f566(0.0, 0.78, w_12772, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double x_12835 = 0.14; double e_12836 = 0.0;
for (; ({ double t8784 = x_12835; (t8784 < (num(w_12772) - 0.3)); }); (e_12836 = (e_12836 + 1.0)), (void)(x_12835 = (x_12835 + 0.36))) {
if (less(f562(e_12836, 1.0, seed2_12775), Value(0.85), 0)) {
(void)({ double t8786 = x_12835; double t8787 = (0.1 + (0.14 * num(f562(e_12836, 2.0, seed2_12775)))); f566(t8786, 0.84, Value(0.28), t8787, ({ Value t8785 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t8785, double(i32((num(f562(e_12836, 3.0, seed2_12775)) * 4.0)) | i32(0.0))); }), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
} }
(void)({ double t8788 = (num(w_12772) * 0.08); double t8789 = (num(h4_12773) * 0.78); double t8790 = (num(w_12772) * 0.84); f566(t8788, t8789, Value(t8790), 0.05, G.WOOD2_1307, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12837 = (num(w_12772) * 0.1); double e_12838 = 0.0;
for (; ({ double t8792 = x_12837; (t8792 < (num(w_12772) * 0.88)); }); (e_12838 = (e_12838 + 1.0)), (void)(x_12837 = (x_12837 + 0.24))) {
(void)({ double t8794 = x_12837; double t8795 = ((num(h4_12773) * 0.78) + 0.05); double t8796 = (0.14 + (0.12 * num(f562(e_12838, 6.0, seed2_12775)))); f566(t8794, t8795, Value(0.16), t8796, ({ Value t8793 = G.BOOKS_1304; element(t8793, double(i32((num(f562(e_12838, 7.0, seed2_12775)) * 6.0)) | i32(0.0))); }), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
} }
if (less(w_12772, Value(1.8), 1)) {
(void)f567((num(w_12772) * num(({ const Value t8797[] = {Value(0.25), Value(0.7), f562(8.0, MISSING, seed2_12775)}; call(G.mix3_265, undefined, t8797, uint32_t(3)); }))), 9.0, 0.62, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
}
}
}
}
}
return undefined;
}
// function 45493
Value w590(const Call& c) { (void)c;   const Value w_12937 = c.fn->held_()[0];  const Value t9272 = listOf(c[0]); Value a2_12972 = element(t9272, 0.0); Value b_12973 = element(t9272, 1.0); 
return listed({Value((num(w_12937) - num(a2_12972))), b_12973});
}
// bend4 47500
Value f610(double rad3_13126, Value angle_13127, double way4_13128, Value F6_13097, Box* side8_13103, Value d_13092, Box* x_13101, double stop2_13100, Box* over25_13104, Value arcs_13098, Box* psi_13102, Value L5_13093, Value turn8_13094, Value calm2_13099) { Globals& G = *now_; 
double e_13129 = f609(MISSING, x_13101, L5_13093, psi_13102, turn8_13094); double late3_13130 = f609(700.0, x_13101, L5_13093, psi_13102, turn8_13094);
(void)(side8_13103->v = (truthy(way4_13128) ? Value((way4_13128 * num(side8_13103->v))) : (truthy(({ const Value t9430 = d_13092; ({ const Value t9431[] = {Value(0.72)}; invoke(t9430, NM(642), SITE(5767), t9431, uint32_t(1)); }); })) ? Value((-num(side8_13103->v))) : side8_13103->v)));
if (({ double t9433 = f611(F6_13097, side8_13103, e_13129, late3_13130); (t9433 < Jmax(0.3, ((1.12 * num(({ const Value t9432[] = {Value(rad3_13126)}; call(G.rampOf_1406, undefined, t9432, uint32_t(1)); }))) / rad3_13126))); })) {
(void)(side8_13103->v = Value((-num(side8_13103->v))));
} else {
if ((std::fabs(e_13129) > (0.6 * num(get(F6_13097, NM(647), SITE(5768)))))) {
(void)(side8_13103->v = Value((-Jsign(e_13129))));
}
}
(void)(angle_13127 = Value(({ Value t9434 = angle_13127; Jmin(num(t9434), f611(F6_13097, side8_13103, e_13129, late3_13130)); })));
Value r4_13132 = Value(rad3_13126); double len4_13133 = 0.0; Value ramp2_13134 = Value(0.0);
{ double i_13135 = 0.0;
for (; (i_13135 < 4.0); (i_13135 = (i_13135 + 1.0))) {
{
(void)(ramp2_13134 = ({ const Value t9436[] = {r4_13132}; call(G.rampOf_1406, undefined, t9436, uint32_t(1)); }));
(void)(len4_13133 = ({ Value t9440 = ({ double t9439 = ({ double t9438 = ({ Value t9437 = angle_13127; Jmin(num(t9437), (620.0 / num(r4_13132))); }); (t9438 * num(r4_13132)); }); add(Value(t9439), ramp2_13134); }); Jmax(num(t9440), (2.1 * num(ramp2_13134))); }));
Value m3_13136 = ({ Value t9442 = x_13101->v; f607(t9442, ({ Value t9441 = x_13101->v; add(t9441, Value(len4_13133)); }), calm2_13099); });
if (less(r4_13132, m3_13136, 3)) {
break;
}
(void)(r4_13132 = m3_13136);
}
} }
if (less(({ Value t9443 = x_13101->v; add(t9443, Value(len4_13133)); }), Value(stop2_13100), 1)) {
{
(void)(over25_13104->v = Value(true));
return undefined;
}
}
(void)({ const Value t9444 = arcs_13098; ({ const Value t9445[] = {made(SHAPE(88), {x_13101->v, Value(len4_13133), ramp2_13134, Value(({ Value t9446 = side8_13103->v; (num(t9446) / num(r4_13132)); })), psi_13102->v, r4_13132})}; invoke(t9444, NM(2), SITE(5769), t9445, uint32_t(1)); }); });
(void)(psi_13102->v = ({ Value t9450 = psi_13102->v; add(t9450, Value(({ double t9449 = ({ Value t9447 = side8_13103->v; (num(t9447) / num(r4_13132)); }); (t9449 * ({ double t9448 = len4_13133; (t9448 - num(ramp2_13134)); })); }))); }));
(void)(x_13101->v = ({ Value t9451 = x_13101->v; add(t9451, Value(len4_13133)); }));
return undefined;
}
// bend4 47806
Value f639(Value q2_13384, Value arcs_13253, Value want_13254) { Globals& G = *now_; 
double a2_13385 = (-1.0); Value b_13386 = lengthOf(arcs_13253, SITE(6121));
while ((({ Value t10063 = b_13386; (num(t10063) - a2_13385); }) > 1.0)) {
{
double h4_13393 = double(i32(num(({ double t10064 = a2_13385; add(Value(t10064), b_13386); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_13253, h4_13393), NM(7), SITE(6122)), q2_13384, 2)) {
(void)(a2_13385 = h4_13393);
} else {
(void)(b_13386 = Value(h4_13393));
}
}
}
if ((a2_13385 < 0.0)) {
return listed({Value(0.0), element(want_13254, 0.0)});
}
Value o_13387 = element(arcs_13253, a2_13385); double u_13388 = (num(q2_13384) - num(get(o_13387, NM(7), SITE(6123))));
if (less(Value(u_13388), get(o_13387, NM(85), SITE(6124)), 3)) {
return listed({Value(0.0), ({ Value t10068 = ({ Value t10065 = element(want_13254, 0.0); add(t10065, get(o_13387, NM(645), SITE(6125))); }); add(t10068, Value(({ Value t10067 = get(o_13387, NM(152), SITE(6126)); (num(t10067) * ({ Value t10066 = get(o_13387, NM(85), SITE(6127)); (num(t10066) - num(get(o_13387, NM(644), SITE(6128)))); })); }))); })});
}
double end2_13389 = (u_13388 - ({ Value t10069 = get(o_13387, NM(85), SITE(6129)); (num(t10069) - num(get(o_13387, NM(644), SITE(6130)))); })); double v_13390 = Jmin(u_13388, ({ Value t10070 = get(o_13387, NM(85), SITE(6131)); (num(t10070) - num(get(o_13387, NM(644), SITE(6132)))); })); double into2_13391 = (less(Value(v_13390), get(o_13387, NM(644), SITE(6136)), 0) ? ({ Value t10072 = get(o_13387, NM(644), SITE(6133)); (num(t10072) * num(({ const Value t10071[] = {Value((v_13390 / num(get(o_13387, NM(644), SITE(6134)))))}; call(G.area2_1407, undefined, t10071, uint32_t(1)); }))); }) : (v_13390 - (num(get(o_13387, NM(644), SITE(6135))) / 2.0))); double away3_13392 = ((end2_13389 > 0.0) ? (end2_13389 - ({ Value t10074 = get(o_13387, NM(644), SITE(6137)); (num(t10074) * num(({ const Value t10073[] = {Value((end2_13389 / num(get(o_13387, NM(644), SITE(6138)))))}; call(G.area2_1407, undefined, t10073, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t10077 = get(o_13387, NM(152), SITE(6139)); (num(t10077) * num((less(Value(u_13388), get(o_13387, NM(644), SITE(6142)), 0) ? ({ const Value t10075[] = {Value((u_13388 / num(get(o_13387, NM(644), SITE(6140)))))}; call(G.S2_266, undefined, t10075, uint32_t(1)); }) : Value(((end2_13389 > 0.0) ? (1.0 - num(({ const Value t10076[] = {Value((end2_13389 / num(get(o_13387, NM(644), SITE(6141)))))}; call(G.S2_266, undefined, t10076, uint32_t(1)); }))) : 1.0))))); })), ({ Value t10079 = ({ Value t10078 = element(want_13254, 0.0); add(t10078, get(o_13387, NM(645), SITE(6143))); }); add(t10079, Value((num(get(o_13387, NM(152), SITE(6144))) * (into2_13391 + away3_13392)))); })});
}
Value w639(const Call& c) { (void)c; const Value arcs_13253 = c.fn->held_()[0]; const Value want_13254 = c.fn->held_()[1]; return Value(f639(c[0], arcs_13253, want_13254)); }
// place9 47823
bool f640(Value x2_13394, Value len3_13395, double gap3_13396, Value L5_13225, Value taken2_13265) { 
double a2_13397 = ((num(x2_13394) - (num(len3_13395) / 2.0)) - gap3_13396); Value b_13398 = add(add(x2_13394, Value((num(len3_13395) / 2.0))), Value(gap3_13396));
if (truthy(({ const bool t10082 = ((a2_13397 < 150.0) || less(b_13398, Value((num(L5_13225) - 150.0)), 1)); t10082 ? Value(t10082) : ({ const Value t10080 = taken2_13265; ({ const Value t10081[] = {Value(function(w641, "", 1, {Value(a2_13397), b_13398}, 2))}; invoke(t10080, NM(73), SITE(6145), t10081, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t10083 = taken2_13265; ({ const Value t10084[] = {listed({Value(a2_13397), b_13398})}; invoke(t10083, NM(2), SITE(6146), t10084, uint32_t(1)); }); });
return true;
}
// function 47866
Value w654(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13431 = c[0]; 
return Value(({ Value t10153 = get(q2_13431, NM(7), SITE(6195)); less(t10153, top3_13234->v, 0); }));
}
// lights4 48020
Value f690(Value out10_13545, Value put7_13546, Box* seed2_13152) { Globals& G = *now_; 
Value L5_13547 = get(out10_13545, NM(207), SITE(6256)); Value gap3_13548 = get(get(out10_13545, NM(329), SITE(6257)), NM(98), SITE(6258));
{ Box* x_13549 = box(Value((500.0 + (num(gap3_13548) * (0.3 + (0.5 * num(({ const Value t10230[] = {seed2_13152->v, Value(981.0), get(out10_13545, NM(80), SITE(6259))}; call(G.hash_268, undefined, t10230, uint32_t(3)); })))))))); double k_13550 = 0.0;
for (bool t10229 = false;; t10229 = true) { if (t10229) { x_13549 = box(x_13549->v); (k_13550 = (k_13550 + 1.0));
 } if (!({ Value t10231 = x_13549->v; less(t10231, Value((num(L5_13547) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10232 = get(out10_13545, NM(637), SITE(6260)); ({ const Value t10233[] = {Value(function(w691, "", 1, {Value(reinterpret_cast<uint64_t>(x_13549), 0)}, 2))}; invoke(t10232, NM(73), SITE(6261), t10233, uint32_t(1)); }); }))) {
{
double long4_13552 = (62.0 + (24.0 * num(({ const Value t10234[] = {seed2_13152->v, Value(982.0), get(out10_13545, NM(80), SITE(6262))}; call(G.hash_268, undefined, t10234, uint32_t(3)); })))); double v_13553 = (num(({ const Value t10235 = get(get(out10_13545, NM(329), SITE(6263)), NM(721), SITE(6264)); truthy(t10235) ? t10235 : Value(13.0); })) * 0.95);
(void)({ const Value t10236[] = {TX(616), x_13549->v, made(SHAPE(108), {Value(k_13550), Value(long4_13552), Value((0.52 + (0.12 * num(({ const Value t10237[] = {seed2_13152->v, Value(983.0), get(out10_13545, NM(80), SITE(6265)), Value(k_13550)}; call(G.hash_268, undefined, t10237, uint32_t(4)); }))))), Value(({ double t10239 = (num(x_13549->v) / v_13553); (t10239 + (6.0 * (num(({ const Value t10238[] = {seed2_13152->v, Value(984.0), get(out10_13545, NM(80), SITE(6266)), Value(k_13550)}; call(G.hash_268, undefined, t10238, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13546, undefined, t10236, uint32_t(3)); });
}
}
(void)(x_13549->v = ({ Value t10241 = x_13549->v; add(t10241, Value((num(gap3_13548) * (0.7 + (0.6 * num(({ const Value t10240[] = {seed2_13152->v, Value(985.0), get(out10_13545, NM(80), SITE(6267)), Value(k_13550)}; call(G.hash_268, undefined, t10240, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// has10 47580
Value f693(Value c2_13572, Value k_13573, Box* REG_13155) { 
return element(element(REG_13155->v, get(c2_13572, NM(199), SITE(6312))), k_13573);
}
// chapter2 48030
Value f735(double id_13669, Box* chapters_13164, Box* build9_13188) { 
return f694(chapters_13164->v, Value(id_13669), build9_13188->v, 40.0);
}
// of4 48138
Value f751(Value s2_13741, Value f3_13742, Box* blend4_13197, Box* REG_13155, Box* find2_13193, Box* EDGE8_13196, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
const Value t10520 = listOf(f739(s2_13741, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); Value a2_13743 = element(t10520, 0.0); Value b_13744 = element(t10520, 1.0); Value t_13745 = element(t10520, 2.0);
return (truthy(t_13745) ? ({ const Value t10521[] = {({ const Value t10522[] = {element(REG_13155->v, a2_13743), a2_13743}; call(f3_13742, undefined, t10522, uint32_t(2)); }), ({ const Value t10523[] = {element(REG_13155->v, b_13744), b_13744}; call(f3_13742, undefined, t10523, uint32_t(2)); }), t_13745}; call(G.mix3_265, undefined, t10521, uint32_t(3)); }) : ({ const Value t10524[] = {element(REG_13155->v, a2_13743), a2_13743}; call(f3_13742, undefined, t10524, uint32_t(2)); }));
}
Value w751(const Call& c) { (void)c; Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f751(c[0], c[1], blend4_13197, REG_13155, find2_13193, EDGE8_13196, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// lanesEach 48236
Value w774(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13200 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13813 = c[0]; 
return ({ const Value t10596[] = {f742(s2_13813, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155), Value(1.0)}; call(G.lanesOf_300, undefined, t10596, uint32_t(2)); });
}
// function 49512
Value w848(const Call& c) { (void)c;   const double x_14334 = num(c.fn->held_()[0]); const double y_14335 = num(c.fn->held_()[1]);  Value __14336 = c[0]; Value i_14337 = c[1]; 
double u_14338 = ((num(i_14337) / 12.0) * M_PI);
return listed({Value((x_14334 - (std::cos(u_14338) * 0.6))), Value((y_14335 + (std::sin(u_14338) * 0.28)))});
}
// ride2 50302
Value f868(Value o_14512, Value to2_14513, double acc_14514, double top3_14515, Value kind3_14516, Value dt_14517) { Globals& G = *now_; 
if (({ Value t11507 = get(o_14512, NM(804), SITE(7257)); equal(t11507, ({ 0.0; undefined; })); })) {
(void)({ const double t11509 = ({ const double t11508 = 0.0; set(o_14512, NM(278), Value(t11508), SITE(7258)); t11508; }); set(o_14512, NM(804), Value(t11509), SITE(7259)); t11509; });
}
(void)({ const Value t11511 = o_14512; Value t11510 = get(t11511, NM(805), SITE(7260)); if (t11510.none()) { t11510 = Value(0.0); set(t11511, NM(805), t11510, SITE(7261)); } t11510; });
if (!less(dt_14517, Value(0.0), 1)) {
return undefined;
}
{
double most2_14526 = (0.13 * num(({ const Value t11512 = get(o_14512, NM(296), SITE(7262)); !t11512.none() ? t11512 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11513 = get(o_14512, NM(803), SITE(7263)); truthy(t11513) ? t11513 : Value(0.0); }))) > most2_14526)) {
{
(void)({ const double t11514 = (Jsign(num(get(o_14512, NM(803), SITE(7264)))) * most2_14526); set(o_14512, NM(803), Value(t11514), SITE(7265)); t11514; });
(void)({ const Value t11515 = null; set(o_14512, NM(722), t11515, SITE(7266)); t11515; });
}
}
}
Value C7_14518 = get(o_14512, NM(722), SITE(7267));
if (truthy(({ const Value t11522 = ({ const Value t11520 = ({ const Value t11519 = ({ const Value t11516 = C7_14518; !truthy(t11516) ? t11516 : Value(!truthy(get(C7_14518, NM(460), SITE(7268)))); }); !truthy(t11519) ? t11519 : Value((({ Value t11518 = get(C7_14518, NM(806), SITE(7269)); (num(t11518) * num(({ const Value t11517 = get(o_14512, NM(803), SITE(7270)); truthy(t11517) ? t11517 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11520) ? t11520 : Value((std::fabs(num(get(C7_14518, NM(806), SITE(7271)))) > 0.0001)); }); !truthy(t11522) ? t11522 : Value((std::fabs(({ Value t11521 = get(C7_14518, NM(7), SITE(7272)); (num(t11521) - num(get(o_14512, NM(81), SITE(7273)))); })) > 1e-7)); }))) {
(void)({ const double t11523 = 0.4; set(o_14512, NM(629), Value(t11523), SITE(7274)); t11523; });
} else {
if (less(get(o_14512, NM(629), SITE(7275)), Value(0.0), 1)) {
(void)({ const Value t11524 = o_14512; const Value t11526 = get(t11524, NM(629), SITE(7276)); const double t11527 = (num(t11526) - num(dt_14517)); set(t11524, NM(629), Value(t11527), SITE(7277)); t11527; });
}
}
if (less(get(o_14512, NM(629), SITE(7278)), Value(0.0), 1)) {
(void)(to2_14513 = ({ 0.0; undefined; }));
}
bool free4_14519 = ({ Value t11528 = to2_14513; equal(t11528, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11543 = ({ const Value t11540 = ({ const Value t11538 = ({ const Value t11534 = ({ const Value t11532 = ({ const Value t11530 = ({ const bool t11529 = !truthy(C7_14518); t11529 ? Value(t11529) : get(C7_14518, NM(460), SITE(7279)); }); truthy(t11530) ? t11530 : Value(!equal(get(C7_14518, NM(710), SITE(7280)), Value(free4_14519))); }); truthy(t11532) ? t11532 : Value((!free4_14519 && (std::fabs(({ Value t11531 = get(C7_14518, NM(428), SITE(7281)); (num(t11531) - num(to2_14513)); })) > 0.004))); }); truthy(t11534) ? t11534 : Value(({ Value t11533 = kind3_14516; less(t11533, get(C7_14518, NM(83), SITE(7282)), 1); })); }); truthy(t11538) ? t11538 : Value(((!free4_14519 && (({ Value t11535 = get(C7_14518, NM(807), SITE(7283)); (num(t11535) - num(get(C7_14518, NM(174), SITE(7284)))); }) > 0.5)) && (({ double t11536 = top3_14515; (t11536 > (num(get(C7_14518, NM(13), SITE(7285))) * 1.25)); }) || ({ double t11537 = acc_14514; (t11537 > (num(get(C7_14518, NM(808), SITE(7286))) * 1.25)); })))); }); truthy(t11540) ? t11540 : Value((std::fabs(({ Value t11539 = get(C7_14518, NM(7), SITE(7287)); (num(t11539) - num(get(o_14512, NM(81), SITE(7288)))); })) > 0.000001)); }); truthy(t11543) ? t11543 : Value((std::fabs(({ Value t11542 = get(C7_14518, NM(806), SITE(7289)); (num(t11542) - num(({ const Value t11541 = get(o_14512, NM(803), SITE(7290)); truthy(t11541) ? t11541 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14527 = (free4_14519 ? ({ Value t11545 = get(o_14512, NM(81), SITE(7291)); add(t11545, Value((num(({ const Value t11544 = get(o_14512, NM(803), SITE(7292)); truthy(t11544) ? t11544 : Value(0.0); })) * 0.4))); }) : to2_14513); double d_14528 = ({ double t11546 = (num(goal_14527) - num(get(o_14512, NM(81), SITE(7293)))); (t11546 * G.LANE2_1610); });
if (((((std::fabs(d_14528) < 0.004) && (std::fabs(num(({ const Value t11547 = get(o_14512, NM(803), SITE(7294)); truthy(t11547) ? t11547 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14512, NM(804), SITE(7295)))) < 0.002)) && (std::fabs(num(get(o_14512, NM(278), SITE(7296)))) < 0.01))) {
{
(void)({ const Value t11548 = goal_14527; set(o_14512, NM(81), t11548, SITE(7297)); t11548; });
(void)({ const double t11552 = ({ const double t11551 = ({ const double t11550 = ({ const double t11549 = 0.0; set(o_14512, NM(805), Value(t11549), SITE(7298)); t11549; }); set(o_14512, NM(278), Value(t11550), SITE(7299)); t11550; }); set(o_14512, NM(804), Value(t11551), SITE(7300)); t11551; }); set(o_14512, NM(803), Value(t11552), SITE(7301)); t11552; });
(void)({ const Value t11553 = null; set(o_14512, NM(722), t11553, SITE(7302)); t11553; });
return undefined;
}
}
if (truthy(({ const Value t11555 = C7_14518; !truthy(t11555) ? t11555 : Value(({ Value t11554 = get(C7_14518, NM(83), SITE(7303)); less(t11554, kind3_14516, 1); })); }))) {
{
(void)(kind3_14516 = get(C7_14518, NM(83), SITE(7304)));
(void)(acc_14514 = ({ double t11556 = acc_14514; Jmax(t11556, num(get(C7_14518, NM(808), SITE(7305)))); }));
(void)(top3_14515 = ({ double t11557 = top3_14515; Jmax(t11557, num(get(C7_14518, NM(13), SITE(7306)))); }));
}
}
(void)(C7_14518 = ({ const Value t11560 = ({ double t11558 = acc_14514; double t11559 = top3_14515; f867(o_14512, d_14528, Value(t11558), t11559, kind3_14516); }); set(o_14512, NM(722), t11560, SITE(7307)); t11560; }));
(void)({ Value t11562 = C7_14518; ({ const double t11561 = acc_14514; set(t11562, NM(808), Value(t11561), SITE(7308)); t11561; }); });
(void)({ Value t11564 = C7_14518; ({ const double t11563 = top3_14515; set(t11564, NM(13), Value(t11563), SITE(7309)); t11563; }); });
(void)({ Value t11566 = C7_14518; ({ const Value t11565 = to2_14513; set(t11566, NM(428), t11565, SITE(7310)); t11565; }); });
(void)({ const Value t11567 = goal_14527; set(C7_14518, NM(809), t11567, SITE(7311)); t11567; });
(void)({ const bool t11568 = free4_14519; set(C7_14518, NM(710), Value(t11568), SITE(7312)); t11568; });
(void)({ Value t11570 = C7_14518; ({ const Value t11569 = kind3_14516; set(t11570, NM(83), t11569, SITE(7313)); t11569; }); });
(void)({ Value t11572 = C7_14518; ({ const Value t11571 = get(o_14512, NM(81), SITE(7314)); set(t11572, NM(321), t11571, SITE(7315)); t11571; }); });
(void)({ const double t11573 = 0.0; set(C7_14518, NM(174), Value(t11573), SITE(7316)); t11573; });
}
}
Value p0_14520 = get(o_14512, NM(804), SITE(7317)); Value w0_14521 = ({ const Value t11574 = get(o_14512, NM(805), SITE(7318)); truthy(t11574) ? t11574 : Value(0.0); }); Value x02_14522 = get(o_14512, NM(81), SITE(7319)); Value v0_14523 = ({ const Value t11575 = get(o_14512, NM(803), SITE(7320)); truthy(t11575) ? t11575 : Value(0.0); });
(void)({ const Value t11576 = C7_14518; const Value t11578 = get(t11576, NM(174), SITE(7321)); const Value t11579 = add(t11578, dt_14517); set(t11576, NM(174), t11579, SITE(7322)); t11579; });
if (({ Value t11580 = get(C7_14518, NM(174), SITE(7323)); less(t11580, get(C7_14518, NM(807), SITE(7324)), 3); })) {
{
(void)({ const Value t11581 = get(C7_14518, NM(809), SITE(7325)); set(o_14512, NM(81), t11581, SITE(7326)); t11581; });
(void)({ const double t11584 = ({ const double t11583 = ({ const double t11582 = 0.0; set(o_14512, NM(278), Value(t11582), SITE(7327)); t11582; }); set(o_14512, NM(804), Value(t11583), SITE(7328)); t11583; }); set(o_14512, NM(803), Value(t11584), SITE(7329)); t11584; });
}
} else {
{
const Value t11587 = listOf(({ const Value t11585[] = {C7_14518, Value(({ Value t11586 = get(C7_14518, NM(174), SITE(7330)); (num(t11586) / num(get(C7_14518, NM(807), SITE(7331)))); }))}; call(G.at4_1621, undefined, t11585, uint32_t(2)); })); Value x_14529 = element(t11587, 0.0); Value v_14530 = element(t11587, 1.0); Value a2_14531 = element(t11587, 2.0); Value j_14532 = element(t11587, 3.0);
(void)({ const Value t11589 = ({ Value t11588 = get(C7_14518, NM(321), SITE(7332)); add(t11588, Value((num(x_14529) / G.LANE2_1610))); }); set(o_14512, NM(81), t11589, SITE(7333)); t11589; });
(void)({ const double t11590 = (num(v_14530) / G.LANE2_1610); set(o_14512, NM(803), Value(t11590), SITE(7334)); t11590; });
(void)({ const double t11591 = std::atan((num(a2_14531) / G.G3_1609)); set(o_14512, NM(804), Value(t11591), SITE(7335)); t11591; });
(void)({ const Value t11593 = ({ const Value t11592[] = {a2_14531, j_14532}; call(G.tipOf_1622, undefined, t11592, uint32_t(2)); }); set(o_14512, NM(278), t11593, SITE(7336)); t11593; });
}
}
double w_14524 = ((num(get(o_14512, NM(804), SITE(7337))) - num(p0_14520)) / num(dt_14517)); Value k_14525 = ({ const Value t11594[] = {({ const Value t11595[] = {Value(w_14524), Value((num(w0_14521) - (G.HAND2_1616 * num(dt_14517)))), add(w0_14521, Value((G.HAND2_1616 * num(dt_14517))))}; call(G.clamp4_264, undefined, t11595, uint32_t(3)); }), Value((-G.MAX_1615)), Value(G.MAX_1615)}; call(G.clamp4_264, undefined, t11594, uint32_t(3)); });
(void)({ const Value t11596 = k_14525; set(o_14512, NM(805), t11596, SITE(7338)); t11596; });
if ((std::fabs((num(k_14525) - w_14524)) > 0.02)) {
{
(void)({ const Value t11597 = k_14525; set(o_14512, NM(278), t11597, SITE(7339)); t11597; });
(void)({ const Value t11598 = add(p0_14520, Value((num(k_14525) * num(dt_14517)))); set(o_14512, NM(804), t11598, SITE(7340)); t11598; });
(void)({ const Value t11601 = add(v0_14523, Value((({ double t11600 = ({ double t11599 = G.G3_1609; (t11599 * std::tan(num(get(o_14512, NM(804), SITE(7341))))); }); (t11600 / G.LANE2_1610); }) * num(dt_14517)))); set(o_14512, NM(803), t11601, SITE(7342)); t11601; });
(void)({ const Value t11602 = add(x02_14522, Value(((num(add(v0_14523, get(o_14512, NM(803), SITE(7343)))) / 2.0) * num(dt_14517)))); set(o_14512, NM(81), t11602, SITE(7344)); t11602; });
(void)({ const bool t11603 = true; set(C7_14518, NM(460), Value(t11603), SITE(7345)); t11603; });
return undefined;
}
}
(void)({ Value t11605 = C7_14518; ({ const Value t11604 = get(o_14512, NM(81), SITE(7346)); set(t11605, NM(7), t11604, SITE(7347)); t11604; }); });
(void)({ Value t11607 = C7_14518; ({ const Value t11606 = get(o_14512, NM(803), SITE(7348)); set(t11607, NM(806), t11606, SITE(7349)); t11606; }); });
return undefined;
}
// dot4 51080
Value f897(Value x_14794, Value y_14795, Value col_14796, double sx_14797, double sy_14798, Value c2_14738, double px3_14762) { 
(void)({ const Value t12270 = col_14796; set(c2_14738, NM(27), t12270, SITE(7883)); t12270; });
(void)({ const Value t12271 = c2_14738; ({ const Value t12272[] = {Value((num(x_14794) - ((sx_14797 * px3_14762) / 2.0))), Value((num(y_14795) - ((sy_14798 * px3_14762) / 2.0))), Value((sx_14797 * px3_14762)), Value((sy_14798 * px3_14762))}; invoke(t12271, NM(46), SITE(7884), t12272, uint32_t(4)); }); });
return undefined;
}
// ln 58167
Value f992(Value p_15606, double W9_15607, Value col_15608, Value line10_15586, Value c2_15582, Value w_15583) { Globals& G = *now_; if (missing(col_15608)) col_15608 = line10_15586; 
(void)({ const Value t14226 = col_15608; set(c2_15582, NM(289), t14226, SITE(9325)); t14226; });
(void)({ const Value t14228 = ({ const Value t14227[] = {Value(W9_15607), w_15583}; call(G.max4_1935, undefined, t14227, uint32_t(2)); }); set(c2_15582, NM(290), t14228, SITE(9326)); t14228; });
(void)({ const Value t14229 = c2_15582; invoke(t14229, NM(119), SITE(9327), nullptr, uint32_t(0)); });
(void)({ const Value t14230 = p_15606; ({ const Value t14231[] = {Value(function(w993, "", 2, {c2_15582}, 2))}; invoke(t14230, NM(21), SITE(9328), t14231, uint32_t(1)); }); });
(void)({ const Value t14232 = c2_15582; invoke(t14232, NM(291), SITE(9329), nullptr, uint32_t(0)); });
return undefined;
}
// flowers 58380
Value w1042(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value disc2_15589 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ Value t14466 = listed({listed({x_15593, Value((num(y_15594) - 0.12))}), listed({add(x_15593, Value(0.04)), add(y_15594, Value(0.12))})}); f992(t14466, 0.03, ({ const Value t14465[] = {TX(848)}; call(tint4_15585, undefined, t14465, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
for (Walk t14467(listed({listed({Value(0.0), Value(0.16), TX(849)}), listed({Value(0.07), Value(0.2), TX(850)}), listed({Value(0.12), Value(0.13), TX(849)}), listed({Value(0.05), Value(0.12), TX(851)})})); t14467.next();) { const Value t14468 = listOf(t14467.now()); Value a2_15639 = element(t14468, 0.0); Value b_15640 = element(t14468, 1.0); Value q2_15641 = element(t14468, 2.0);
(void)({ const Value t14469[] = {add(x_15593, a2_15639), add(y_15594, b_15640), Value(0.05), ({ const Value t14470[] = {q2_15641}; call(tint4_15585, undefined, t14470, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14469, uint32_t(5)); });
}
return undefined;
}
// function 59335
Value w1119(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15942 = c.fn->held_()[1];  Value g2_15943 = c[0]; 
Value k2_15944 = c2_15674->v;
(void)(c2_15674->v = g2_15943);
(void)call(f3_15942, undefined, nullptr, uint32_t(0));
(void)(c2_15674->v = k2_15944);
return undefined;
}
// draw 60533
Value w1146(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_16218 = num(c.fn->held_()[1]);  Value col_16233 = c[0]; Value w_16234 = c[1]; 
(void)({ const Value t17051 = col_16233; set(c2_16213->v, NM(289), t17051, SITE(10848)); t17051; });
(void)({ Value t17054 = c2_16213->v; ({ const Value t17053 = ({ const Value t17052[] = {w_16234, Value((0.6 / m3_16218))}; call(G.max6_2008, undefined, t17052, uint32_t(2)); }); set(t17054, NM(290), t17053, SITE(10849)); t17053; }); });
(void)({ const Value t17055 = c2_16213->v; invoke(t17055, NM(291), SITE(10850), nullptr, uint32_t(0)); });
return undefined;
}
// face7 62664
Value f1226(Value q3_16869, Value f3_16870, Value c2_16845) { 
(void)({ const Value t19073 = c2_16845; invoke(t19073, NM(119), SITE(12099), nullptr, uint32_t(0)); });
(void)({ const Value t19074 = q3_16869; ({ const Value t19075[] = {Value(function(w1227, "", 2, {c2_16845}, 2))}; invoke(t19074, NM(21), SITE(12100), t19075, uint32_t(1)); }); });
(void)({ const Value t19076 = c2_16845; invoke(t19076, NM(277), SITE(12101), nullptr, uint32_t(0)); });
(void)({ const Value t19077 = f3_16870; set(c2_16845, NM(27), t19077, SITE(12102)); t19077; });
(void)({ const Value t19078 = c2_16845; invoke(t19078, NM(204), SITE(12103), nullptr, uint32_t(0)); });
return undefined;
}
// lines 62898
Value w1260(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const Value css12_17033 = c.fn->held_()[1]; const Value mixc18_17034 = c.fn->held_()[2]; const Value line10_17039 = c.fn->held_()[3];  Value p_17063 = c[0]; Value t19351 = c[1]; if (t19351.undef()) t19351 = Value(0.8); Value w_17064 = t19351; Value t19352 = c[2]; if (t19352.undef()) t19352 = Value(0.7); Value al_17065 = t19352; Value col_17066 = c[3]; 
(void)({ const Value t19353 = c2_17031; invoke(t19353, NM(119), SITE(12278), nullptr, uint32_t(0)); });
for (Walk t19354(p_17063); t19354.next();) { Value l_17067 = t19354.now();
(void)({ const Value t19355 = l_17067; ({ const Value t19356[] = {Value(function(w1261, "", 2, {c2_17031, self}, 2))}; invoke(t19355, NM(21), SITE(12279), t19356, uint32_t(1)); }); });
}
(void)({ const Value t19360 = ({ const Value t19357[] = {({ const Value t19359 = col_17066; truthy(t19359) ? t19359 : ({ const Value t19358[] = {line10_17039, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17034, undefined, t19358, uint32_t(3)); }); }), al_17065}; call(css12_17033, undefined, t19357, uint32_t(2)); }); set(c2_17031, NM(289), t19360, SITE(12280)); t19360; });
(void)({ const Value t19361 = w_17064; set(c2_17031, NM(290), t19361, SITE(12281)); t19361; });
(void)({ const Value t19362 = c2_17031; invoke(t19362, NM(291), SITE(12282), nullptr, uint32_t(0)); });
return undefined;
}
// function 62970
Value w1274(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17119 = c.fn->held_()[0]; const Value K2_17104 = c.fn->held_()[1]; const Value i_17105 = c.fn->held_()[2]; const Value B14_17132 = c.fn->held_()[3]; const Value T6_17122 = c.fn->held_()[4]; const double x_17133 = num(c.fn->held_()[5]);   
return ({ const Value t19491 = ({ const Value t19490 = get(look7_17119, NM(718), SITE(12373)); truthy(t19490) ? t19490 : G.price_7530; }); ({ const Value t19492[] = {K2_17104, i_17105, B14_17132, T6_17122, Value(x_17133)}; call(t19491, undefined, t19492, uint32_t(5)); }); });
}
// function 63617
Value w1289(const Call& c) { (void)c;   const Value c2_17201 = c.fn->held_()[0];   
return ({ const Value t19789 = c2_17201; invoke(t19789, NM(204), SITE(12600), nullptr, uint32_t(0)); });
}
// function 63730
Value w1317(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0]; const Value r4_17269 = c.fn->held_()[1]; const Value i_17256 = c.fn->held_()[2];  Value q2_17324 = c[0]; Value e_17325 = c[1]; 
return ({ const Value t19958 = ({ Value t19957 = get(K2_17255, NM(619), SITE(12689)); element(t19957, get(K2_17255, NM(620), SITE(12690))); }); ({ const Value t19959[] = {Value(Jmod(num(add(q2_17324, f1295(Value(40.0), i_17256))), 1.0)), Value(0.0), ({ const Value t19960 = get(i_17256, NM(227), SITE(12691)); !t19960.none() ? t19960 : Value(200.0); })}; invoke(t19958, NM(1114), SITE(12692), t19959, uint32_t(3)); }); });
}
// function 64380
Value w1374(const Call& c) { (void)c;   const Value S44_17561 = c.fn->held_()[0];   
return ({ const Value t20965 = get(S44_17561, NM(117), SITE(13237)); ({ const Value t20966[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t20965, NM(529), SITE(13238), t20966, uint32_t(1)); }); });
}
// function 64927
Value w1476(const Call& c) { (void)c;     Value c2_17767 = c[0]; 
return Value(({ const double t22141 = 0.0; set(c2_17767, NM(1006), Value(t22141), SITE(14053)); t22141; }));
}
// function 66341
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18159 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25233 = S44_18159; ({ const Value t25234[] = {Value(6.0)}; invoke(t25233, NM(859), SITE(16157), t25234, uint32_t(1)); }); })});
if (truthy(get(get(S44_18159, NM(1093), SITE(16158)), NM(647), SITE(16159)))) {
(void)({ const Value t25235 = get(get(S44_18159, NM(1093), SITE(16160)), NM(647), SITE(16161)); ({ const Value t25236[] = {Value(9.0)}; invoke(t25235, NM(1169), SITE(16162), t25236, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25237[] = {S44_18159, Value(2.0)}; call(G.panic_7544, undefined, t25237, uint32_t(2)); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 67801
static Sleeper g1822(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18640 = c[0]; Value o_18641 = c[1]; Value p_18642 = c[2]; Value t28214 = c[3]; if (t28214.undef()) t28214 = ({ const Value t28215 = S44_18640; ({ const Value t28216[] = {Value(0.8)}; invoke(t28215, NM(124), SITE(18077), t28216, uint32_t(1)); }); }); Value polite_18643 = t28214; 
if (!truthy(polite_18643)) {
{
(void)(co_await Each{({ const Value t28217 = o_18641; ({ const Value t28218[] = {TX(637), Value(1.2), made(SHAPE(273), {Value((-num(get(o_18641, NM(370), SITE(18078)))))})}; invoke(t28217, NM(1140), SITE(18079), t28218, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t28219 = o_18641; ({ const Value t28220[] = {Value(({ Value t28221 = get(p_18642, NM(7), SITE(18080)); (num(t28221) - (0.3 * num(get(o_18641, NM(370), SITE(18081))))); })), add(get(p_18642, NM(522), SITE(18082)), Value(0.05))}; invoke(t28219, NM(1136), SITE(18083), t28220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28222 = o_18641; ({ const Value t28223[] = {TX(1239), Value(1.8), made(SHAPE(360), {TX(784), TX(833)})}; invoke(t28222, NM(1140), SITE(18084), t28223, uint32_t(3)); }); })});
(void)({ const double t28224 = 0.0; set(p_18642, NM(1151), Value(t28224), SITE(18085)); t28224; });
(void)({ const double t28225 = 1.0; set(o_18641, NM(788), Value(t28225), SITE(18086)); t28225; });
(void)({ const Value t28226 = TX(833); set(o_18641, NM(789), t28226, SITE(18087)); t28226; });
co_return Value(true);
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69196
Value w1853(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18780 = c[0]; 
return ({ const Value t28993 = a2_18780; ({ const Value t28994[] = {Value(1.0), G.slow3_2187}; invoke(t28993, NM(143), SITE(18575), t28994, uint32_t(2)); }); });
}
// above 73816
Value f1991(Value K2_19728, double on14_19729, Value rain2_19730) { Globals& G = *now_; 
if ((on14_19729 < 0.02)) {
return undefined;
}
const Value t31455 = K2_19728; needObject(t31455); Value c2_19731 = get(t31455, NM(186), SITE(20295)); Value css12_19732 = get(t31455, NM(479), SITE(20296)); Value mixc18_19733 = get(t31455, NM(480), SITE(20297)); Value L5_19734 = get(t31455, NM(207), SITE(20298)); Value box11_19735 = get(t31455, NM(488), SITE(20299)); Value right3_19736 = get(t31455, NM(526), SITE(20300)); Value yh_19737 = get(t31455, NM(872), SITE(20301)); Value el2_19738 = get(L5_19734, NM(547), SITE(20302)); Value P15_19739 = ({ const Value t31456[] = {K2_19728}; call(G.place2_2324, undefined, t31456, uint32_t(1)); }); Value up6_19740 = ({ const Value t31457[] = {el2_19738, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31457, uint32_t(3)); }); double low9_19741 = ({ Value t31460 = ({ const Value t31458[] = {el2_19738, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31458, uint32_t(3)); }); (num(t31460) * (1.0 - num(({ const Value t31459[] = {el2_19738, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31459, uint32_t(3)); })))); }); double w_19742 = (num(right3_19736) - num(get(box11_19735, NM(7), SITE(20303)))); double dim15_19743 = (1.0 - (0.55 * num(rain2_19730)));
Value base11_19744 = ({ const Value t31461[] = {({ const Value t31462 = L5_19734; ({ const Value t31463[] = {Value(0.0), Value(22.0)}; invoke(t31462, NM(544), SITE(20304), t31463, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19740)) * dim15_19743) * (1.0 - (0.5 * low9_19741))))}; call(mixc18_19733, undefined, t31461, uint32_t(3)); }); Value hor_19745 = ({ const Value t31464[] = {({ const Value t31465[] = {({ const Value t31466 = L5_19734; ({ const Value t31467[] = {Value(0.0), Value(3.0)}; invoke(t31466, NM(544), SITE(20305), t31467, uint32_t(2)); }); }), base11_19744, Value(0.4)}; call(mixc18_19733, undefined, t31465, uint32_t(3)); }), get(L5_19734, NM(349), SITE(20306)), Value(((0.16 * low9_19741) * dim15_19743))}; call(mixc18_19733, undefined, t31464, uint32_t(3)); }); Value g_19746 = ({ const Value t31468 = c2_19731; ({ const Value t31469[] = {Value(0.0), get(box11_19735, NM(8), SITE(20307)), Value(0.0), yh_19737}; invoke(t31468, NM(301), SITE(20308), t31469, uint32_t(4)); }); });
(void)({ const Value t31470 = g_19746; ({ const Value t31471[] = {Value(0.0), ({ const Value t31472[] = {base11_19744, Value((0.92 * on14_19729))}; call(css12_19732, undefined, t31472, uint32_t(2)); })}; invoke(t31470, NM(45), SITE(20309), t31471, uint32_t(2)); }); });
(void)({ const Value t31473 = g_19746; ({ const Value t31474[] = {Value(0.62), ({ const Value t31475[] = {base11_19744, Value((0.88 * on14_19729))}; call(css12_19732, undefined, t31475, uint32_t(2)); })}; invoke(t31473, NM(45), SITE(20310), t31474, uint32_t(2)); }); });
(void)({ const Value t31476 = g_19746; ({ const Value t31477[] = {Value(1.0), ({ const Value t31478[] = {hor_19745, Value((0.3 * on14_19729))}; call(css12_19732, undefined, t31478, uint32_t(2)); })}; invoke(t31476, NM(45), SITE(20311), t31477, uint32_t(2)); }); });
(void)({ const Value t31479 = g_19746; set(c2_19731, NM(27), t31479, SITE(20312)); t31479; });
(void)({ const Value t31480 = c2_19731; ({ const Value t31481[] = {get(box11_19735, NM(7), SITE(20313)), get(box11_19735, NM(8), SITE(20314)), Value(w_19742), Value((num(yh_19737) - num(get(box11_19735, NM(8), SITE(20315)))))}; invoke(t31480, NM(46), SITE(20316), t31481, uint32_t(4)); }); });
double k_19747 = ({ double t31483 = ((on14_19729 * dim15_19743) * num(get(P15_19739, NM(450), SITE(20317)))); (t31483 * num(({ const Value t31482[] = {el2_19738, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31482, uint32_t(3)); }))); });
if ((k_19747 > 0.02)) {
{
double R6_19748 = (Jmax(w_19742, (num(yh_19737) - num(get(box11_19735, NM(8), SITE(20318))))) * 0.8); Value r4_19749 = ({ const Value t31484 = c2_19731; ({ const Value t31485[] = {get(P15_19739, NM(481), SITE(20319)), get(P15_19739, NM(485), SITE(20320)), Value(0.0), get(P15_19739, NM(481), SITE(20321)), get(P15_19739, NM(485), SITE(20322)), Value(R6_19748)}; invoke(t31484, NM(44), SITE(20323), t31485, uint32_t(6)); }); }); Value q2_19750 = ({ const Value t31486[] = {get(L5_19734, NM(349), SITE(20324)), G.WHITE9_2314, Value((0.35 + (0.35 * num(({ const Value t31487[] = {el2_19738, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31487, uint32_t(3)); })))))}; call(mixc18_19733, undefined, t31486, uint32_t(3)); });
for (Walk t31488(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31488.next();) { const Value t31489 = listOf(t31488.now()); Value u_19751 = element(t31489, 0.0); Value a2_19752 = element(t31489, 1.0);
(void)({ const Value t31490 = r4_19749; ({ const Value t31491[] = {u_19751, ({ const Value t31492[] = {q2_19750, Value((num(a2_19752) * k_19747))}; call(css12_19732, undefined, t31492, uint32_t(2)); })}; invoke(t31490, NM(45), SITE(20325), t31491, uint32_t(2)); }); });
}
(void)({ const Value t31493 = r4_19749; set(c2_19731, NM(27), t31493, SITE(20326)); t31493; });
(void)({ const Value t31494 = c2_19731; ({ const Value t31495[] = {get(box11_19735, NM(7), SITE(20327)), get(box11_19735, NM(8), SITE(20328)), Value(w_19742), Value((num(yh_19737) - num(get(box11_19735, NM(8), SITE(20329)))))}; invoke(t31494, NM(46), SITE(20330), t31495, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 79147
Value f2076(Value q2_20667, Value w_20646, double k_20664) { Globals& G = *now_; 
return ({ const Value t33348[] = {get(w_20646, NM(516), SITE(21518)), add(Value(1830.0), q2_20667), Value(k_20664)}; call(G.hash_268, undefined, t33348, uint32_t(3)); });
}
Value w2076(const Call& c) { (void)c; const Value w_20646 = c.fn->held_()[0]; const double k_20664 = num(c.fn->held_()[1]); return Value(f2076(c[0], w_20646, k_20664)); }
// function 79303
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const double v_20745 = num(c.fn->held_()[0]); const Value sd_20720 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2];  Value p_20746 = c[0]; 
return Value(({ Value t33678 = element(p_20746, 1.0); (num(t33678) - ((v_20745 + (0.5 * num(({ const Value t33677[] = {sd_20720, Value(1010.0), Value((num(element(p_20746, 3.0)) / 13.0))}; call(G.noise_269, undefined, t33677, uint32_t(3)); })))) * num(m3_20710))); }));
}
// function 79326
Value w2097(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0]; Box* e_20774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20710 = c.fn->held_()[2]; const Value q2_20697 = c.fn->held_()[3]; const double mid6_20723 = num(c.fn->held_()[4]); const Value dip2_20722 = c.fn->held_()[5]; const Value sd_20720 = c.fn->held_()[6];  Value p_20777 = c[0]; Value i_20778 = c[1]; 
return ({ const Value t33707 = c2_20699; const Value t33708 = element(t33707, (truthy(i_20778) ? TX(257) : TX(258))); ({ const Value t33709[] = {element(p_20777, 0.0), Value(({ Value t33711 = element(p_20777, 1.0); (num(t33711) - (({ Value t33710 = e_20774->v; f2095(t33710, element(p_20777, 3.0), q2_20697, mid6_20723, dip2_20722, sd_20720); }) * num(m3_20710))); }))}; call(t33708, t33707, t33709, uint32_t(2)); }); });
}
// groundwork 79538
Value f2113(Value K2_20925, double n3_20926, Value z_20927, Value z2_20928, Value o_20929) { Globals& G = *now_; 
const Value t33813 = K2_20925; needObject(t33813); Value c2_20930 = get(t33813, NM(186), SITE(21688)); Value css12_20931 = get(t33813, NM(479), SITE(21689)); Value mixc18_20932 = get(t33813, NM(480), SITE(21690)); Value L5_20933 = get(t33813, NM(207), SITE(21691)); Value PX_20934 = get(t33813, NM(523), SITE(21692)); Value PY_20935 = get(t33813, NM(524), SITE(21693)); Value world_20936 = get(t33813, NM(515), SITE(21694)); Value land3_20937 = get(t33813, NM(104), SITE(21695)); Value white2_20938 = get(t33813, NM(559), SITE(21696)); Value f3_20939 = get(t33813, NM(116), SITE(21697)); Value dz_20940 = get(t33813, NM(517), SITE(21698)); Value s2_20941 = get(t33813, NM(103), SITE(21699)); Value box11_20942 = get(t33813, NM(488), SITE(21700)); Value right3_20943 = get(t33813, NM(526), SITE(21701)); Value RG_20944 = get(t33813, NM(619), SITE(21702)); Value frost_20945 = get(t33813, NM(512), SITE(21703)); Value dry6_20946 = get(t33813, NM(575), SITE(21704)); Value smear_20947 = get(t33813, NM(618), SITE(21705)); Value tone3_20948 = get(t33813, NM(372), SITE(21706)); Value airy2_20949 = get(t33813, NM(519), SITE(21707)); Value BLACK23_20950 = get(t33813, NM(1235), SITE(21708)); Value seaNow_20951 = get(t33813, NM(1408), SITE(21709)); Value rill_20952 = get(o_20929, NM(1409), SITE(21710)); Value G23_20953 = element(G.CELL11_2543, n3_20926); Value sd_20954 = get(world_20936, NM(516), SITE(21711));
if ((!truthy(G23_20953) || !truthy(z2_20928))) {
return undefined;
}
double m3_20955 = (num(f3_20939) / num(add(z_20927, dz_20940))); double blur3_20956 = (num(smear_20947) * m3_20955); double crisp_20957 = (1.0 - num(({ const Value t33814[] = {Value(((blur3_20956 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33814, uint32_t(1)); })));
if (((crisp_20957 < 0.04) || less(white2_20938, Value(0.55), 1))) {
return undefined;
}
double clear2_20958 = ({ double t33817 = ((1.0 - num(({ const Value t33815[] = {white2_20938, Value(0.15), Value(0.55)}; call(G.ease1_2545, undefined, t33815, uint32_t(3)); }))) * crisp_20957); (t33817 * (1.0 - num(({ const Value t33816[] = {z_20927}; call(airy2_20949, undefined, t33816, uint32_t(1)); })))); }); double a2_20959 = (std::floor(((num(s2_20941) - (({ Value t33818 = get(o_20929, NM(1292), SITE(21712)); (num(t33818) - num(get(box11_20942, NM(7), SITE(21713)))); }) / m3_20955)) / num(G23_20953))) - 2.0); double b_20960 = (std::ceil((num(add(s2_20941, Value(((num(right3_20943) - num(get(o_20929, NM(1292), SITE(21714)))) / m3_20955)))) / num(G23_20953))) + 1.0); Value at19_20961 = ({ const Value t33820 = ({ const Value t33823 = land3_20937; Value t33822 = get(t33823, NM(1410), SITE(21715)); if (!truthy(t33822)) { t33822 = Value(array()); set(t33823, NM(1410), t33822, SITE(21716)); } t33822; }); const Value t33821 = Value(n3_20926); Value t33819 = element(t33820, t33821); if (!truthy(t33819)) { t33819 = made(SHAPE(411), {({ const Value t33825 = ({ const Value t33824[] = {Value(512.0)}; construct(global(NM(1411), SITE(21717)), t33824, uint32_t(1)); }); ({ const Value t33826[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33825, NM(204), SITE(21718), t33826, uint32_t(1)); }); }), Value(array())}); put(t33820, t33821, t33819); } t33819; });

Value l_20963 = Value(array());
{ double i_20991 = a2_20959;
for (; (i_20991 <= b_20960); (i_20991 = (i_20991 + 1.0))) {
{
double q2_20992 = double(i32(i_20991) & i32(511.0));
if (({ Value t33828 = element(get(at19_20961, NM(532), SITE(21719)), q2_20992); !equal(t33828, Value(i_20991)); })) {
{
(void)({ Value t33830 = get(at19_20961, NM(532), SITE(21720)); ({ const double t33829 = i_20991; put(t33830, Value(q2_20992), Value(t33829)); t33829; }); });
(void)({ Value t33832 = get(at19_20961, NM(296), SITE(21721)); ({ const Value t33831 = f2114(i_20991, sd_20954, n3_20926, G23_20953, world_20936, RG_20944, z_20927, z2_20928, land3_20937, seaNow_20951, rill_20952); put(t33832, Value(q2_20992), t33831); t33831; }); });
}
}
Value p_20993 = element(get(at19_20961, NM(296), SITE(21722)), q2_20992);
if (!truthy(p_20993)) {
continue;
}
Value y_20994 = ({ const Value t33833[] = {({ const Value t33834[] = {element(get(p_20993, NM(552), SITE(21723)), 0.0), z_20927}; call(PY_20935, undefined, t33834, uint32_t(2)); }), ({ const Value t33835[] = {element(get(p_20993, NM(552), SITE(21724)), 1.0), z2_20928}; call(PY_20935, undefined, t33835, uint32_t(2)); }), get(p_20993, NM(125), SITE(21725))}; call(G.mix3_265, undefined, t33833, uint32_t(3)); }); Value x_20995 = ({ const Value t33836[] = {get(p_20993, NM(481), SITE(21726)), get(p_20993, NM(1412), SITE(21727))}; call(PX_20934, undefined, t33836, uint32_t(2)); });
double open11_20996 = (({ Value t33839 = ({ const Value t33837[] = {element(get(p_20993, NM(552), SITE(21728)), 1.0), z2_20928}; call(PY_20935, undefined, t33837, uint32_t(2)); }); (num(t33839) - num(({ const Value t33838[] = {element(get(p_20993, NM(552), SITE(21729)), 0.0), z_20927}; call(PY_20935, undefined, t33838, uint32_t(2)); }))); }) - 1.0); double k_20997 = (num(f3_20939) / num(add(get(p_20993, NM(1412), SITE(21730)), dz_20940)));
if ((less(y_20994, add(get(K2_20925, NM(521), SITE(21731)), Value(4.0)), 1) || (open11_20996 < 0.0))) {
continue;
}
(void)({ const Value t33840 = l_20963; ({ const Value t33841[] = {listed({p_20993, x_20995, y_20994, Value((k_20997 * Jmin(1.0, (open11_20996 / (1.2 * k_20997))))), Value(k_20997)})}; invoke(t33840, NM(2), SITE(21732), t33841, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20963, SITE(21733)))) {
return undefined;
}
Value ground9_20964 = get(o_20929, NM(611), SITE(21734)); double day17_20965 = (0.35 + (0.65 * num(get(L5_20933, NM(502), SITE(21735))))); Value dark5_20966 = ({ const Value t33842[] = {ground9_20964, BLACK23_20950, Value(0.5)}; call(mixc18_20932, undefined, t33842, uint32_t(3)); }); Value pale2_20967 = ({ const Value t33843[] = {ground9_20964, ({ const Value t33844 = L5_20933; ({ const Value t33845[] = {get(o_20929, NM(36), SITE(21736))}; invoke(t33844, NM(66), SITE(21737), t33845, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20932, undefined, t33843, uint32_t(3)); });
for (Walk t33846(listed({Value(0.0), Value(1.0)})); t33846.next();) { Value side8_21002 = t33846.now();
(void)({ Value t33847 = (truthy(side8_21002) ? pale2_20967 : dark5_20966); double t33848 = (((truthy(side8_21002) ? 0.2 : 0.17) * clear2_20958) * day17_20965); f2116(t33847, t33848, Value(function(w2117, "", 5, {side8_21002, PY_20935, z_20927, z2_20928, box11_20942, right3_20943, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
}
Value soil_20969 = ({ const Value t33849[] = {get(o_20929, NM(1413), SITE(21738)), ground9_20964, Value(0.3)}; call(mixc18_20932, undefined, t33849, uint32_t(3)); });
(void)({ Value t33851 = ({ const Value t33850[] = {soil_20969, BLACK23_20950, Value(0.4)}; call(mixc18_20932, undefined, t33850, uint32_t(3)); }); f2116(t33851, ((0.5 * clear2_20958) * day17_20965), Value(function(w2120, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)f2116(soil_20969, (0.75 * clear2_20958), Value(function(w2121, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927);

(void)({ Value t33853 = ({ const Value t33852[] = {get(o_20929, NM(566), SITE(21739)), BLACK23_20950, Value(0.28)}; call(mixc18_20932, undefined, t33852, uint32_t(3)); }); f2116(t33853, (0.85 * clear2_20958), Value(function(w2123, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)({ Value t33857 = ({ const Value t33854[] = {get(o_20929, NM(566), SITE(21740)), ({ const Value t33855 = L5_20933; ({ const Value t33856[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33855, NM(66), SITE(21741), t33856, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20932, undefined, t33854, uint32_t(3)); }); f2116(t33857, ((0.7 * clear2_20958) * day17_20965), Value(function(w2124, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });

if (less(z_20927, Value(300.0), 0)) {
{
(void)({ Value t33859 = ({ const Value t33858[] = {get(o_20929, NM(1082), SITE(21742)), BLACK23_20950, Value(0.34)}; call(mixc18_20932, undefined, t33858, uint32_t(3)); }); f2116(t33859, (0.7 * clear2_20958), Value(function(w2126, "", 4, {o_20929, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)({ Value t33863 = ({ const Value t33860[] = {get(o_20929, NM(1082), SITE(21743)), ({ const Value t33861 = L5_20933; ({ const Value t33862[] = {get(o_20929, NM(36), SITE(21744))}; invoke(t33861, NM(66), SITE(21745), t33862, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20932, undefined, t33860, uint32_t(3)); }); f2116(t33863, ((0.75 * clear2_20958) * day17_20965), Value(function(w2127, "", 4, {o_20929, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
}
}
if (truthy(({ const Value t33865 = ({ const bool t33864 = less(z_20927, Value(160.0), 0); !t33864 ? Value(t33864) : get(o_20929, NM(1414), SITE(21746)); }); !truthy(t33865) ? t33865 : Value(less(get(L5_20933, NM(502), SITE(21747)), Value(0.1), 1)); }))) {
{ Box* q2_21071 = box(Value(0.0));
for (bool t33866 = false;; t33866 = true) { if (t33866) { q2_21071 = box(q2_21071->v); (q2_21071->v = Value((num(q2_21071->v) + 1.0)));
 } if (!({ Value t33867 = q2_21071->v; less(t33867, lengthOf(get(o_20929, NM(1414), SITE(21748)), SITE(21749)), 0); })) break;
(void)({ Value t33871 = ({ const Value t33868 = L5_20933; ({ const Value t33869[] = {({ Value t33870 = get(o_20929, NM(1414), SITE(21750)); element(t33870, q2_21071->v); })}; invoke(t33868, NM(193), SITE(21751), t33869, uint32_t(1)); }); }); double t33872 = ((0.85 * clear2_20958) * num(get(L5_20933, NM(502), SITE(21752)))); f2116(t33871, t33872, Value(function(w2128, "", 4, {o_20929, Value(reinterpret_cast<uint64_t>(q2_21071), 0), c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
} }
}
return undefined;
}
// function 80380
Value w2207(const Call& c) { (void)c;     Value q2_21458 = c[0]; 
return Value((f2200(q2_21458) && f2198(q2_21458)));
}
// function 80531
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21571 = c.fn->held_()[0]; const Value z_21586 = c.fn->held_()[1]; const Value dz_21572 = c.fn->held_()[2]; const Value PX_21564 = c.fn->held_()[3]; const Value X_21587 = c.fn->held_()[4]; const Value PY_21565 = c.fn->held_()[5]; const Value world_21566 = c.fn->held_()[6]; const Value mixc18_21568 = c.fn->held_()[7]; const Value L5_21569 = c.fn->held_()[8]; const Value kind3_21577 = c.fn->held_()[9]; const Value smear_21576 = c.fn->held_()[10]; const Value css12_21567 = c.fn->held_()[11]; const Value c2_21563 = c.fn->held_()[12]; const double high4_21588 = num(c.fn->held_()[13]); const double arm3_21589 = num(c.fn->held_()[14]); const Value BLACK23_21573 = c.fn->held_()[15]; const Value now5_21582 = c.fn->held_()[16];   
double m3_21590 = (num(f3_21571) / num(add(z_21586, dz_21572))); Value x_21591 = ({ const Value t34818[] = {X_21587, z_21586}; call(PX_21564, undefined, t34818, uint32_t(2)); }); Value y_21592 = ({ const Value t34819[] = {({ const Value t34820 = world_21566; ({ const Value t34821[] = {X_21587}; invoke(t34820, NM(42), SITE(22448), t34821, uint32_t(1)); }); }), z_21586}; call(PY_21565, undefined, t34819, uint32_t(2)); }); Value steel_21593 = ({ const Value t34822[] = {({ const Value t34823 = L5_21569; ({ const Value t34824[] = {(equal(kind3_21577, TX(1783)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34823, NM(193), SITE(22449), t34824, uint32_t(1)); }); }), get(L5_21569, NM(104), SITE(22450)), Value(0.25)}; call(mixc18_21568, undefined, t34822, uint32_t(3)); }); double soft9_21594 = ((num(smear_21576) * m3_21590) * 0.25); double S44_21595 = 1.35; double w_21596 = ((0.3 * m3_21590) * S44_21595); double h4_21597 = ((0.86 * m3_21590) * S44_21595);
(void)({ const Value t34826 = ({ const Value t34825[] = {steel_21593, Value(0.95)}; call(css12_21567, undefined, t34825, uint32_t(2)); }); set(c2_21563, NM(289), t34826, SITE(22451)); t34826; });
(void)({ const double t34827 = Jmax(1.4, (0.13 * m3_21590)); set(c2_21563, NM(290), Value(t34827), SITE(22452)); t34827; });
(void)({ const Value t34828 = c2_21563; invoke(t34828, NM(119), SITE(22453), nullptr, uint32_t(0)); });
(void)({ const Value t34829 = c2_21563; ({ const Value t34830[] = {x_21591, y_21592}; invoke(t34829, NM(326), SITE(22454), t34830, uint32_t(2)); }); });
(void)({ const Value t34831 = c2_21563; ({ const Value t34832[] = {x_21591, Value((num(y_21592) - (high4_21588 * m3_21590)))}; invoke(t34831, NM(276), SITE(22455), t34832, uint32_t(2)); }); });
if (truthy(arm3_21589)) {
{
(void)({ const Value t34833 = c2_21563; ({ const Value t34834[] = {add(x_21591, Value((arm3_21589 * m3_21590))), Value((num(y_21592) - ((high4_21588 + 0.15) * m3_21590)))}; invoke(t34833, NM(276), SITE(22456), t34834, uint32_t(2)); }); });
}
}
(void)({ const Value t34835 = c2_21563; invoke(t34835, NM(291), SITE(22457), nullptr, uint32_t(0)); });
bool flat12_21598 = equal(kind3_21577, TX(577)); Value hx7_21599 = add(x_21591, Value((({ const double t34836 = arm3_21589; truthy(t34836) ? t34836 : 0.0; }) * m3_21590))); double hy2_21600 = (num(y_21592) - (high4_21588 * m3_21590)); double W9_21601 = (flat12_21598 ? h4_21597 : w_21596); double Hh_21602 = (flat12_21598 ? w_21596 : h4_21597);
(void)({ const double t34838 = (1.0 - (0.5 * num(({ const Value t34837[] = {Value((soft9_21594 / 20.0))}; call(G.clamp12_2559, undefined, t34837, uint32_t(1)); })))); set(c2_21563, NM(30), Value(t34838), SITE(22458)); t34838; });
(void)({ const Value t34843 = ({ const Value t34839[] = {({ const Value t34840[] = {({ const Value t34841 = L5_21569; ({ const Value t34842[] = {((equal(get(get(world_21566, NM(104), SITE(22459)), NM(80), SITE(22460)), TX(48)) || equal(get(get(world_21566, NM(104), SITE(22461)), NM(80), SITE(22462)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34841, NM(193), SITE(22463), t34842, uint32_t(1)); }); }), BLACK23_21573, Value((0.1 + (0.3 * num(get(L5_21569, NM(65), SITE(22464))))))}; call(mixc18_21568, undefined, t34840, uint32_t(3)); })}; call(css12_21567, undefined, t34839, uint32_t(1)); }); set(c2_21563, NM(27), t34843, SITE(22465)); t34843; });
double X0_21603 = ((num(hx7_21599) - (W9_21601 / 2.0)) - (soft9_21594 / 2.0)); double Y0_21604 = (hy2_21600 - ((truthy(arm3_21589) ? 0.1 : 1.0) * Hh_21602));
(void)({ const Value t34844 = c2_21563; ({ const Value t34845[] = {Value(X0_21603), Value(Y0_21604), Value((W9_21601 + soft9_21594)), Value(Hh_21602)}; invoke(t34844, NM(46), SITE(22466), t34845, uint32_t(4)); }); });
double r4_21605 = Jmax(1.3, (w_21596 * 0.34));
(void)({ const Value t34846 = (flat12_21598 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34847[] = {Value(function(w2236, "", 2, {Value(flat12_21598), Value(X0_21603), Value(soft9_21594), Value(W9_21601), hx7_21599, Value(Y0_21604), Value(Hh_21602), css12_21567, mixc18_21568, BLACK23_21573, c2_21563, Value(r4_21605), L5_21569, now5_21582}, 2))}; invoke(t34846, NM(21), SITE(22467), t34847, uint32_t(1)); }); });
(void)({ const double t34848 = 1.0; set(c2_21563, NM(30), Value(t34848), SITE(22468)); t34848; });
return undefined;
}
// function 83452
Value w2327(const Call& c) { (void)c;   const double lit8_22812 = num(c.fn->held_()[0]);  Value v2_22886 = c[0]; 
return Value((num(v2_22886) * lit8_22812));
}
// T7 83786
Value f2357(double i_23127, Box* B14_22348, Box* Y_22347, Value RIM3_22351, Value cap6_23124, Box* RG_22193, Box* ra_22232, Box* rb_22233, Value world_22181, double n3_23112, double i0_23115) { Globals& G = *now_; 
return ({ Value t38800 = ({ const Value t38788[] = {element(B14_22348->v, i_23127), element(Y_22347->v, i_23127), ({ const Value t38789[] = {element(RIM3_22351, i_23127), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38789, uint32_t(3)); })}; call(G.mix3_265, undefined, t38788, uint32_t(3)); }); add(t38800, Value(({ Value t38799 = ({ const Value t38790[] = {element(RIM3_22351, i_23127), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38790, uint32_t(3)); }); (num(t38799) * ({ Value t38798 = add(cap6_23124, Value(({ double t38796 = ({ Value t38791 = element(B14_22348->v, i_23127); (num(t38791) - num(element(Y_22347->v, i_23127))); }); (t38796 * num(({ Value t38795 = ({ const Value t38793 = ({ const Value t38792 = get(element(RG_22193->v, ra_22232->v), NM(1542), SITE(24702)); truthy(t38792) ? t38792 : get(element(RG_22193->v, rb_22233->v), NM(1542), SITE(24703)); }); truthy(t38793) ? t38793 : Value(0.16); }); add(t38795, Value((0.12 * num(({ const Value t38794[] = {get(world_22181, NM(516), SITE(24704)), Value((742.0 + n3_23112)), Value(((i0_23115 + i_23127) / 5.0))}; call(G.noise_269, undefined, t38794, uint32_t(3)); }))))); }))); }))); Jmin(num(t38798), ({ Value t38797 = element(B14_22348->v, i_23127); (num(t38797) - num(element(Y_22347->v, i_23127))); })); })); }))); });
}
// function 83935
Value w2376(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38993 = c2_22179->v; invoke(t38993, NM(204), SITE(24788), nullptr, uint32_t(0)); });
}
// z 85798
double f2503(Value X_24185, Value world_22181) { 
return (num(f2634(X_24185, world_22181)) - 0.02);
}
// more8 86374
Value f2552(Value art2_24528, Box* c2_22179, Value o_24504, Box* PX_22215, Value z_24505, Box* PY_22216, Value H7_24506, double m3_24508, Box* L5_22237, Box* time_22194, Value ink2_24514, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, double kin6_24509, Box* tone3_22280, double lit__24510, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { 
return ({ Value t42643 = c2_22179->v; Value t42644 = f2590(get(o_24504, NM(103), SITE(27013)), z_24505, carX_22210, s2_22202, f3_22200, dz_22192); double t42645 = f2591(({ const Value t42639[] = {get(o_24504, NM(103), SITE(27014))}; call(H7_24506, undefined, t42639, uint32_t(1)); }), z_24505, yh_22212, H0_22209, f3_22200, dz_22192); double t42646 = std::atan((({ Value t42642 = ({ const Value t42640[] = {add(get(o_24504, NM(103), SITE(27015)), Value(1.0))}; call(H7_24506, undefined, t42640, uint32_t(1)); }); (num(t42642) - num(({ const Value t42641[] = {Value((num(get(o_24504, NM(103), SITE(27016))) - 1.0))}; call(H7_24506, undefined, t42641, uint32_t(1)); }))); }) / 2.0)); Value t42647 = get(L5_22237->v, NM(65), SITE(27017)); f906(t42643, o_24504, t42644, t42645, m3_24508, t42646, t42647, time_22194->v, art2_24528, ink2_24514, Value(function(w2553, "", 1, {Value(kin6_24509), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), z_24505, Value(reinterpret_cast<uint64_t>(L5_22237), 0), o_24504, Value(lit__24510), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2))); });
}
// x 86514
Value f2709(Value X_25288, Value z_25289, Box* PX_22215, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { Globals& G = *now_; 
return ({ const Value t43766[] = {f2590(X_25288, z_25289, carX_22210, s2_22202, f3_22200, dz_22192), Value((num(get(box11_22180, NM(7), SITE(27629))) - 9.0)), add(right3_22214->v, Value(9.0))}; call(G.clamp4_264, undefined, t43766, uint32_t(3)); });
}
// relief 90361
Value f2795(Value K2_25781, Value n3_25782, Value z_25783, Value i0_25784, Value N8_25785, Value x02_25786, Value SP_25787, Value Y_25788) { Globals& G = *now_; 
const Value t44848 = K2_25781; needObject(t44848); Value c2_25789 = get(t44848, NM(186), SITE(28463)); Value css12_25790 = get(t44848, NM(479), SITE(28464)); Value mixc18_25791 = get(t44848, NM(480), SITE(28465)); Value L5_25792 = get(t44848, NM(207), SITE(28466)); Value sd_25793 = get(get(K2_25781, NM(515), SITE(28467)), NM(516), SITE(28468)); Value g_25794 = ({ const Value t44849[] = {K2_25781}; call(G.dusk2_2878, undefined, t44849, uint32_t(1)); }); Value air_25795 = ({ const Value t44850 = K2_25781; ({ const Value t44851[] = {z_25783}; invoke(t44850, NM(519), SITE(28469), t44851, uint32_t(1)); }); }); double hard_25796 = ({ double t44855 = ({ double t44853 = ({ double t44852 = (0.3 + (0.7 * num(get(L5_25792, NM(501), SITE(28470))))); (t44852 * (0.35 + (0.65 * num(get(L5_25792, NM(502), SITE(28471)))))); }); double t44854 = (0.75 * num(g_25794)); Jmax(Jmax(t44853, t44854), (0.5 * num(get(L5_25792, NM(502), SITE(28472))))); }); (t44855 * (1.0 - (0.55 * num(air_25795)))); }); Value Rw_25797 = element(get(get(K2_25781, NM(104), SITE(28473)), NM(871), SITE(28474)), n3_25782); Value feet4_25798 = construct(global(NM(653), SITE(28475)), nullptr, uint32_t(0)); Value dark5_25801 = ({ const Value t44856[] = {({ const Value t44857[] = {get(L5_25792, NM(104), SITE(28476)), get(L5_25792, NM(13), SITE(28477)), Value(0.4)}; call(mixc18_25791, undefined, t44857, uint32_t(3)); }), get(L5_25792, NM(506), SITE(28478)), Value((num(air_25795) * 0.6))}; call(mixc18_25791, undefined, t44856, uint32_t(3)); }); Value S44_25802 = Value(array()); Value G23_25803 = Value(array());
if ((hard_25796 < 0.05)) {
return undefined;
}
if (less(g_25794, Value(0.02), 1)) {
{
(void)({ const Value t44858 = c2_25789; invoke(t44858, NM(119), SITE(28479), nullptr, uint32_t(0)); });
{ double i_25810 = (num(N8_25785) - 1.0);
for (; (i_25810 >= 0.0); (i_25810 = (i_25810 - 1.0))) {
(void)({ const Value t44860 = c2_25789; ({ const Value t44861[] = {add(x02_25786, Value((i_25810 * num(SP_25787)))), Value(({ Value t44862 = element(Y_25788, i_25810); Jmax(num(t44862), num(f2797(Value(i_25810), i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783))); }))}; invoke(t44860, NM(276), SITE(28480), t44861, uint32_t(2)); }); });
} }
{ double i_25811 = 0.0;
for (; less(Value(i_25811), N8_25785, 0); (i_25811 = (i_25811 + 1.0))) {
(void)({ const Value t44864 = c2_25789; ({ const Value t44865[] = {add(x02_25786, Value((i_25811 * num(SP_25787)))), element(Y_25788, i_25811)}; invoke(t44864, NM(276), SITE(28481), t44865, uint32_t(2)); }); });
} }
(void)({ const Value t44866 = c2_25789; invoke(t44866, NM(277), SITE(28482), nullptr, uint32_t(0)); });
(void)({ const Value t44869 = ({ const Value t44867[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44868 = (0.42 * num(g_25794)); (t44868 * (1.0 - (0.4 * num(air_25795)))); }))}; call(css12_25790, undefined, t44867, uint32_t(2)); }); set(c2_25789, NM(27), t44869, SITE(28483)); t44869; });
(void)({ const Value t44870 = c2_25789; invoke(t44870, NM(204), SITE(28484), nullptr, uint32_t(0)); });
}
}
{ double i_25812 = 2.0;
for (; ({ double t44872 = i_25812; (t44872 < (num(N8_25785) - 2.0)); }); (i_25812 = (i_25812 + 1.0))) {
{
if ((({ Value t44873 = f2797(Value(i_25812), i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783); (num(t44873) - num(element(Y_25788, i_25812))); }) < 7.0)) {
continue;
}
if ((((({ Value t44874 = element(Y_25788, i_25812); less(t44874, element(Y_25788, (i_25812 - 1.0)), 0); }) && ({ Value t44875 = element(Y_25788, i_25812); less(t44875, element(Y_25788, (i_25812 + 1.0)), 2); })) && ({ Value t44876 = element(Y_25788, i_25812); less(t44876, Value((num(element(Y_25788, (i_25812 - 2.0))) - 0.5)), 0); })) && ({ Value t44877 = element(Y_25788, i_25812); less(t44877, Value((num(element(Y_25788, (i_25812 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44878 = S44_25802; ({ const Value t44879[] = {Value(i_25812)}; invoke(t44878, NM(2), SITE(28485), t44879, uint32_t(1)); }); });
} else {
if (({ Value t44882 = ({ const Value t44880[] = {sd_25793, add(Value(1740.0), n3_25782), add(i0_25784, Value(i_25812))}; call(G.hash_268, undefined, t44880, uint32_t(3)); }); less(t44882, Value((0.25 + (0.5 * num(({ const Value t44881[] = {sd_25793, add(Value(1754.0), n3_25782), Value((num(add(i0_25784, Value(i_25812))) / 11.0))}; call(G.noise_269, undefined, t44881, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44883 = G23_25803; ({ const Value t44884[] = {Value(i_25812)}; invoke(t44883, NM(2), SITE(28486), t44884, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44885[] = {Value((-num(({ const Value t44886[] = {K2_25781}; call(G.sunSide_1027, undefined, t44886, uint32_t(1)); })))), Value(function(w2798, "", 2, {c2_25789, S44_25802, x02_25786, SP_25787, Y_25788, i0_25784, sd_25793, n3_25782, N8_25785, css12_25790, dark5_25801, Value(hard_25796), G23_25803, feet4_25798, Rw_25797, K2_25781, z_25783}, 2))}; call(G.halves_1028, undefined, t44885, uint32_t(2)); });
(void)({ const Value t44887 = c2_25789; invoke(t44887, NM(119), SITE(28487), nullptr, uint32_t(0)); });
for (Walk t44888(G23_25803); t44888.next();) { Value i_25834 = t44888.now();
{
Value j_25835 = add(i0_25784, i_25834); Value h4_25836 = ({ const Value t44889[] = {sd_25793, add(Value(1753.0), n3_25782), j_25835}; call(G.hash_268, undefined, t44889, uint32_t(3)); }); Value foot8_25837 = f2797(i_25834, i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783);
if (less(h4_25836, Value(0.5), 1)) {
continue;
}
double x_25838 = (num(add(x02_25786, Value((num(i_25834) * num(SP_25787))))) - 3.0); Value y_25839 = ({ Value t44891 = element(Y_25788, i_25834); add(t44891, Value(({ double t44890 = (num(foot8_25837) - num(element(Y_25788, i_25834))); (t44890 * (0.24 + (0.4 * num(h4_25836)))); }))); }); double l_25840 = (5.0 + (12.0 * num(h4_25836)));
(void)({ const Value t44892 = c2_25789; ({ const Value t44893[] = {Value(x_25838), y_25839}; invoke(t44892, NM(326), SITE(28488), t44893, uint32_t(2)); }); });
(void)({ const Value t44894 = c2_25789; ({ const Value t44895[] = {Value((x_25838 + l_25840)), add(y_25839, Value((l_25840 * 0.3)))}; invoke(t44894, NM(276), SITE(28489), t44895, uint32_t(2)); }); });
(void)({ const Value t44896 = c2_25789; ({ const Value t44897[] = {Value((x_25838 + (l_25840 * 0.7))), add(y_25839, Value((l_25840 * 0.5)))}; invoke(t44896, NM(276), SITE(28490), t44897, uint32_t(2)); }); });
(void)({ const Value t44898 = c2_25789; invoke(t44898, NM(277), SITE(28491), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44903 = ({ const Value t44899[] = {({ const Value t44900[] = {get(L5_25792, NM(506), SITE(28492)), ({ const Value t44901 = L5_25792; ({ const Value t44902[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44901, NM(193), SITE(28493), t44902, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25795))))}; call(mixc18_25791, undefined, t44900, uint32_t(3)); }), Value((0.24 * hard_25796))}; call(css12_25790, undefined, t44899, uint32_t(2)); }); set(c2_25789, NM(27), t44903, SITE(28494)); t44903; });
(void)({ const Value t44904 = c2_25789; invoke(t44904, NM(204), SITE(28495), nullptr, uint32_t(0)); });
return undefined;
}
// footAt2 90370
Value f2797(Value i_25807, Value i0_25784, Value feet4_25798, Value Rw_25797, Value K2_25781, Value n3_25782, Value z_25783) { Globals& G = *now_; 
double u_25808 = (num(add(i0_25784, i_25807)) / 32.0); double b_25809 = std::floor(u_25808);
return ({ const Value t44919[] = {f2796(b_25809, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783), f2796((b_25809 + 1.0), feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783), Value((u_25808 - b_25809))}; call(G.mix3_265, undefined, t44919, uint32_t(3)); });
}
// function 91980
Value w2849(const Call& c) { (void)c;   const Value c2_26150 = c.fn->held_()[0];  const Value t45714 = listOf(c[0]); Value x_26161 = element(t45714, 0.0); Value y_26162 = element(t45714, 1.0); Value e_26163 = c[1]; 
return ({ const Value t45715 = c2_26150; const Value t45716 = element(t45715, (truthy(e_26163) ? TX(257) : TX(258))); ({ const Value t45717[] = {x_26161, y_26162}; call(t45716, t45715, t45717, uint32_t(2)); }); });
}
// at19 92011
Value f2854(double e_26190, double j_26191, Value z_26192, Value sd_26183, Value zs_26184) { Globals& G = *now_; 
double G23_26193 = (5.6 + (num(z_26192) * 0.034));
return listed({Value((((j_26191 + (0.5 * double(i32(e_26190) & i32(1.0)))) + (0.5 * (num(({ const Value t45765[] = {sd_26183, Value(1790.0), Value(e_26190), Value(j_26191)}; call(G.hash_268, undefined, t45765, uint32_t(4)); })) - 0.5))) * G23_26193)), add(z_26192, Value(({ double t45767 = ((num(element(zs_26184, Jmin(13.0, (e_26190 + 1.0)))) - num(z_26192)) * 0.4); (t45767 * (num(({ const Value t45766[] = {sd_26183, Value(1791.0), Value(e_26190), Value(j_26191)}; call(G.hash_268, undefined, t45766, uint32_t(4)); })) - 0.5)); })))});
}
// stucco 92614
Value f2915(Value P15_26612, double w_26613, double s2_26614, bool big4_26615) { Globals& G = *now_; 
Value q2_26617 = ({ Value t46593 = G.STUCCO_2956; element(t46593, double(i32((num(f2916(1.0, s2_26614)) * 5.0)) | i32(0.0))); }); Value t_26618 = ({ Value t46594 = G.ROOFS3_2957; element(t46594, double(i32((num(f2916(2.0, s2_26614)) * 4.0)) | i32(0.0))); }); bool two11_26619 = (big4_26615 || less(f2916(3.0, s2_26614), Value(0.5), 0)); double H7_26620 = (two11_26619 ? 6.0 : 3.1); double g_26621 = 5.6;
(void)({ const Value t46595 = P15_26612; ({ const Value t46596[] = {Value(0.0), Value((-0.3)), Value((w_26613 - g_26621)), Value((H7_26620 + 0.3)), q2_26617}; invoke(t46595, NM(488), SITE(29488), t46596, uint32_t(5)); }); });
(void)f2917(0.0, H7_26620, (w_26613 - g_26621), 1.5, 2.0, P15_26612, t_26618);
(void)({ const Value t46597 = P15_26612; ({ const Value t46598[] = {Value((w_26613 - g_26621)), Value((-0.3)), Value(g_26621), Value(3.2), q2_26617}; invoke(t46597, NM(488), SITE(29489), t46598, uint32_t(5)); }); });
(void)f2917(((w_26613 - g_26621) - 0.2), 2.9, (g_26621 + 0.2), 1.2, 1.5, P15_26612, t_26618);
(void)({ const Value t46599 = P15_26612; ({ const Value t46600[] = {Value(((w_26613 - g_26621) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46599, NM(488), SITE(29490), t46600, uint32_t(5)); }); });
(void)({ const Value t46601 = P15_26612; ({ const Value t46602[] = {({ const Value t46603 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46604[] = {Value(function(w2920, "", 1, {Value(w_26613), Value(g_26621)}, 2))}; invoke(t46603, NM(16), SITE(29491), t46604, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46601, NM(210), SITE(29492), t46602, uint32_t(3)); }); });
(void)({ const Value t46605 = P15_26612; ({ const Value t46606[] = {Value((w_26613 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46605, NM(133), SITE(29493), t46606, uint32_t(3)); }); });
double n3_26623 = Jmax(1.0, double(i32((((w_26613 - g_26621) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26634 = 0.0;
for (; (f3_26634 < (two11_26619 ? 2.0 : 1.0)); (f3_26634 = (f3_26634 + 1.0))) {
(void)({ const Value t46608 = P15_26612; ({ const Value t46609[] = {Value((0.9 + (truthy(f3_26634) ? 0.0 : 2.2))), Value((0.9 + (f3_26634 * 2.9))), Value((truthy(f3_26634) ? (n3_26623 + 1.0) : n3_26623)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26614 * 3.0) + f3_26634)), made(SHAPE(67), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46608, NM(495), SITE(29494), t46609, uint32_t(10)); }); });
} }
(void)({ const Value t46610 = P15_26612; ({ const Value t46611[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46612 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46612, double(i32((num(f2916(5.0, s2_26614)) * 2.0)) | i32(0.0))); })}; invoke(t46610, NM(487), SITE(29495), t46611, uint32_t(2)); }); });
if (less(f2916(6.0, s2_26614), Value(0.4), 0)) {
(void)({ const Value t46613 = P15_26612; ({ const Value t46614[] = {listed({listed({listed({Value(((w_26613 - g_26621) - 1.2)), Value((H7_26620 + 1.4))}), listed({Value(((w_26613 - g_26621) - 1.2)), Value((H7_26620 + 2.0))})})}), get(P15_26612, NM(190), SITE(29496)), Value(1.0)}; invoke(t46613, NM(210), SITE(29497), t46614, uint32_t(3)); }); });
}
return undefined;
}
// rondavel 98071
Value w2988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27119 = c[0]; Value P15_27120 = c[1]; Value mat5_27121 = c[2]; Value s2_27122 = c[3]; Value t47690 = c[4]; if (t47690.undef()) t47690 = Value(object()); const Value t47691 = t47690; needObject(t47691); Value t47692 = get(t47691, NM(7), SITE(30158)); if (t47692.undef()) t47692 = Value(0.0); Value x_27123 = t47692; Value t47693 = get(t47691, NM(61), SITE(30159)); if (t47693.undef()) t47693 = Value(2.3); Value r4_27124 = t47693; Value t47694 = get(t47691, NM(140), SITE(30160)); if (t47694.undef()) t47694 = Value(1.9); Value h4_27125 = t47694; Value t47695 = get(t47691, NM(568), SITE(30161)); if (t47695.undef()) t47695 = ({ Value t47697 = G.CLAY3_3113; element(t47697, double(i32((num(({ const Value t47696[] = {s2_27122, Value(1.0)}; call(G.hash_268, undefined, t47696, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_27126 = t47695; Value t47698 = get(t47691, NM(1667), SITE(30162)); if (t47698.undef()) t47698 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27127 = t47698; Value t47699 = get(t47691, NM(66), SITE(30163)); if (t47699.undef()) t47699 = Value(0.0); Value lit8_27128 = t47699; 
Value H7_27130 = add(h4_27125, Value((num(r4_27124) * (0.95 + (0.2 * num(f2989(2.0, s2_27122))))))); double e_27131 = (num(r4_27124) * 1.24); double y_27132 = (num(h4_27125) - 0.16); Value rim4_27133 = Value(array()); Value sun_27134 = ({ const Value t47700 = get(get(K2_27119, NM(207), SITE(30164)), NM(1668), SITE(30165)); truthy(t47700) ? t47700 : Value(1.0); }); Value band7_27135 = f2989(3.0, s2_27122);
(void)({ const Value t47701 = P15_27120; ({ const Value t47702[] = {listed({listed({Value((num(x_27123) - num(r4_27124))), Value(0.0)}), listed({Value((num(x_27123) - num(r4_27124))), h4_27125}), listed({add(x_27123, r4_27124), h4_27125}), listed({add(x_27123, r4_27124), Value(0.0)})}), ({ const Value t47703[] = {wall6_27126}; call(mat5_27121, undefined, t47703, uint32_t(1)); })}; invoke(t47701, NM(487), SITE(30166), t47702, uint32_t(2)); }); });
(void)({ const Value t47704 = P15_27120; ({ const Value t47705[] = {listed({listed({add(x_27123, Value((num(r4_27124) * 0.3))), Value(0.0)}), listed({add(x_27123, Value((num(r4_27124) * 0.3))), h4_27125}), listed({add(x_27123, r4_27124), h4_27125}), listed({add(x_27123, r4_27124), Value(0.0)})}), ({ const Value t47706 = K2_27119; ({ const Value t47707[] = {G.BLACK10_3111, Value(0.13)}; invoke(t47706, NM(479), SITE(30167), t47707, uint32_t(2)); }); }), Value(false)}; invoke(t47704, NM(487), SITE(30168), t47705, uint32_t(3)); }); });
if (truthy(({ const Value t47708[] = {P15_27120}; call(G.all2_3116, undefined, t47708, uint32_t(1)); }))) {
{
if (less(band7_27135, Value(0.3), 0)) {
{
(void)({ const Value t47709 = P15_27120; ({ const Value t47710[] = {Value((num(x_27123) - num(r4_27124))), Value(0.0), Value((num(r4_27124) * 2.0)), Value(0.5), ({ const Value t47711[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27121, undefined, t47711, uint32_t(1)); }), Value(false)}; invoke(t47709, NM(488), SITE(30169), t47710, uint32_t(6)); }); });
}
} else {
if (less(band7_27135, Value(0.52), 0)) {
{
Value l_27137 = Value(array());
{ double i_27138 = 0.0;
for (; (i_27138 <= 10.0); (i_27138 = (i_27138 + 1.0))) {
(void)({ const Value t47713 = l_27137; ({ const Value t47714[] = {listed({Value(({ double t47716 = (num(x_27123) - num(r4_27124)); (t47716 + (({ double t47715 = (num(r4_27124) * 2.0); (t47715 * i_27138); }) / 10.0)); })), Value((truthy(double(i32(i_27138) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47713, NM(2), SITE(30170), t47714, uint32_t(1)); }); });
} }
(void)({ const Value t47717 = P15_27120; ({ const Value t47718[] = {listed({l_27137}), ({ const Value t47719[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27121, undefined, t47719, uint32_t(1)); }), Value(1.4)}; invoke(t47717, NM(210), SITE(30171), t47718, uint32_t(3)); }); });
(void)({ const Value t47720 = P15_27120; ({ const Value t47721[] = {Value((num(x_27123) - num(r4_27124))), Value(0.0), Value((num(r4_27124) * 2.0)), Value(0.4), ({ const Value t47722[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27121, undefined, t47722, uint32_t(1)); }), Value(false)}; invoke(t47720, NM(488), SITE(30172), t47721, uint32_t(6)); }); });
}
} else {
if (less(band7_27135, Value(0.66), 0)) {
(void)({ const Value t47723 = P15_27120; ({ const Value t47724[] = {Value((num(x_27123) - num(r4_27124))), Value((num(h4_27125) * 0.55)), Value((num(r4_27124) * 2.0)), Value((num(h4_27125) * 0.45)), ({ const Value t47725[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27121, undefined, t47725, uint32_t(1)); }), Value(false)}; invoke(t47723, NM(488), SITE(30173), t47724, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47726[] = {K2_27119, P15_27120, Value((num(x_27123) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27125) - 0.14))), ({ const Value t47727[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27121, undefined, t47727, uint32_t(1)); }), add(s2_27122, Value(4.0)), lit8_27128, ({ const Value t47728[] = {P15_27120}; call(G.all2_3116, undefined, t47728, uint32_t(1)); })}; call(G.window2_3107, undefined, t47726, uint32_t(10)); });
if (truthy(({ const Value t47729[] = {P15_27120}; call(G.all2_3116, undefined, t47729, uint32_t(1)); }))) {
(void)({ const Value t47730[] = {K2_27119, P15_27120, add(x_27123, Value((num(r4_27124) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47731[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27121, undefined, t47731, uint32_t(1)); }), add(s2_27122, Value(4.0)), lit8_27128}; call(G.window2_3107, undefined, t47730, uint32_t(9)); });
}
{ double i_27139 = 0.0;
for (; (i_27139 <= 12.0); (i_27139 = (i_27139 + 1.0))) {
(void)({ const Value t47733 = rim4_27133; ({ const Value t47734[] = {listed({Value(({ Value t47735 = add(x_27123, Value(e_27131)); (num(t47735) - (((2.0 * e_27131) * i_27139) / 12.0)); })), Value(({ double t47737 = (y_27132 - (truthy(double(i32(i_27139) & i32(1.0))) ? 0.16 : 0.0)); (t47737 - (0.1 * num(({ const Value t47736[] = {s2_27122, Value((20.0 + i_27139))}; call(G.hash_268, undefined, t47736, uint32_t(2)); })))); }))})}; invoke(t47733, NM(2), SITE(30174), t47734, uint32_t(1)); }); });
} }
(void)({ const Value t47738 = P15_27120; ({ const Value t47739[] = {({ Arr* t47740 = array(7); t47740->push(listed({Value((num(x_27123) - e_27131)), Value(y_27132)})); t47740->push(listed({Value((num(x_27123) - (e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))})); t47740->push(listed({Value((num(x_27123) - 0.16)), H7_27130})); t47740->push(listed({x_27123, add(H7_27130, Value(0.26))})); t47740->push(listed({add(x_27123, Value(0.16)), H7_27130})); t47740->push(listed({add(x_27123, Value((e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))})); spread(t47740, rim4_27133); Value{t47740}; }), ({ const Value t47741[] = {thatch_27127}; call(mat5_27121, undefined, t47741, uint32_t(1)); })}; invoke(t47738, NM(487), SITE(30175), t47739, uint32_t(2)); }); });
(void)({ const Value t47742 = P15_27120; ({ const Value t47743[] = {listed({listed({add(x_27123, Value((0.1 * num(sun_27134)))), H7_27130}), listed({add(x_27123, Value(0.16)), H7_27130}), listed({add(x_27123, Value((e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))}), listed({add(x_27123, Value(e_27131)), Value(y_27132)}), listed({add(x_27123, Value((e_27131 * 0.3))), Value((y_27132 - 0.1))})}), ({ const Value t47744 = K2_27119; ({ const Value t47745[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47744, NM(479), SITE(30176), t47745, uint32_t(2)); }); }), Value(false)}; invoke(t47742, NM(487), SITE(30177), t47743, uint32_t(3)); }); });
if (truthy(({ const Value t47746[] = {P15_27120}; call(G.all2_3116, undefined, t47746, uint32_t(1)); }))) {
(void)({ const Value t47747 = P15_27120; ({ const Value t47748[] = {({ const Value t47749 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47750[] = {Value(function(w2990, "", 1, {x_27123, H7_27130, Value(e_27131), Value(y_27132), h4_27125}, 2))}; invoke(t47749, NM(16), SITE(30178), t47750, uint32_t(1)); }); }), ({ const Value t47751 = K2_27119; ({ const Value t47752[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47751, NM(479), SITE(30179), t47752, uint32_t(2)); }); }), Value(0.7)}; invoke(t47747, NM(210), SITE(30180), t47748, uint32_t(3)); }); });
}
return undefined;
}
// back 98129
Value w2998(const Call& c) { (void)c;   const double x_27169 = num(c.fn->held_()[0]); const double r4_27170 = num(c.fn->held_()[1]); const Value s2_27171 = c.fn->held_()[2]; const Value P15_27167 = c.fn->held_()[3]; const Value wood5_27172 = c.fn->held_()[4];   
return f2997(0.9, 3.0, x_27169, r4_27170, s2_27171, P15_27167, wood5_27172);
}
// tarp 100281
Value w3064(const Call& c) { (void)c;     Value S44_27689 = c[0]; Value x_27690 = c[1]; Value w_27691 = c[2]; Value h4_27692 = c[3]; Value col_27693 = c[4]; Value t48928 = c[5]; if (t48928.undef()) t48928 = Value(object()); const Value t48929 = t48928; needObject(t48929); Value stripe_27694 = get(t48929, NM(348), SITE(30900)); Value t48930 = get(t48929, NM(675), SITE(30901)); if (t48930.undef()) t48930 = Value(0.25); Value slope2_27695 = t48930; 
const Value t48931 = S44_27689; needObject(t48931); Value P15_27696 = get(t48931, NM(892), SITE(30902)); Value mat5_27697 = get(t48931, NM(484), SITE(30903)); Value r4_27698 = get(t48931, NM(61), SITE(30904));
(void)({ const Value t48932 = P15_27696; ({ const Value t48933[] = {listed({listed({listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) + 0.1)), h4_27692})}), listed({listed({Value((num(add(x_27690, Value((num(w_27691) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27690, Value((num(w_27691) / 2.0)))) - 0.1)), add(h4_27692, slope2_27695)})})}), get(S44_27689, NM(53), SITE(30905)), get(S44_27689, NM(407), SITE(30906))}; invoke(t48932, NM(210), SITE(30907), t48933, uint32_t(3)); }); });
Value top3_27699 = listed({listed({Value(((num(x_27690) - (num(w_27691) / 2.0)) - 0.3)), Value((num(h4_27692) - 0.16))}), listed({Value((num(x_27690) - (num(w_27691) / 2.0))), add(h4_27692, Value(0.12))}), listed({add(x_27690, Value((num(w_27691) * 0.1))), Value((num(add(h4_27692, Value((num(slope2_27695) * 0.6)))) - 0.05))}), listed({add(add(x_27690, Value((num(w_27691) / 2.0))), Value(0.1)), add(add(h4_27692, slope2_27695), Value(0.12))}), listed({add(add(x_27690, Value((num(w_27691) / 2.0))), Value(0.35)), Value((num(add(h4_27692, slope2_27695)) - 0.2))})}); Value low9_27700 = Value(array());
{ double e_27701 = 6.0;
for (; (e_27701 >= 0.0); (e_27701 = (e_27701 - 1.0))) {
(void)({ const Value t48935 = low9_27700; ({ const Value t48936[] = {listed({Value(({ double t48938 = ((num(x_27690) - (num(w_27691) / 2.0)) - 0.3); (t48938 + (({ Value t48937 = add(w_27691, Value(0.65)); (num(t48937) * e_27701); }) / 6.0)); })), Value(({ double t48942 = ({ double t48940 = ({ double t48939 = (num(h4_27692) - 0.18); (t48939 + (((num(slope2_27695) * e_27701) / 6.0) * 0.9)); }); (t48940 - (truthy(double(i32(e_27701) & i32(1.0))) ? 0.0 : 0.13)); }); (t48942 - (0.04 * num(({ const Value t48941[] = {Value((40.0 + e_27701))}; call(r4_27698, undefined, t48941, uint32_t(1)); })))); }))})}; invoke(t48935, NM(2), SITE(30908), t48936, uint32_t(1)); }); });
} }
(void)({ const Value t48943 = P15_27696; ({ const Value t48944[] = {({ Arr* t48945 = array(2); spread(t48945, top3_27699); spread(t48945, low9_27700); Value{t48945}; }), ({ const Value t48946[] = {col_27693}; call(mat5_27697, undefined, t48946, uint32_t(1)); })}; invoke(t48943, NM(487), SITE(30909), t48944, uint32_t(2)); }); });
if (truthy(stripe_27694)) {
{ double e_27702 = 0.0;
for (; (e_27702 < 3.0); (e_27702 = (e_27702 + 1.0))) {
{
double a2_27703 = ({ double t48948 = (num(x_27690) - (num(w_27691) / 2.0)); (t48948 + (num(w_27691) * (0.08 + (e_27702 * 0.33)))); }); double b_27704 = (num(w_27691) * 0.15); Value y_27705 = add(h4_27692, Value((num(slope2_27695) * (0.08 + (e_27702 * 0.33)))));
(void)({ const Value t48949 = P15_27696; ({ const Value t48950[] = {listed({listed({Value(a2_27703), add(y_27705, Value(0.08))}), listed({Value((a2_27703 + b_27704)), add(y_27705, Value(0.1))}), listed({Value(((a2_27703 + b_27704) + 0.06)), Value((num(y_27705) - 0.24))}), listed({Value((a2_27703 - 0.04)), Value((num(y_27705) - 0.24))})}), ({ const Value t48951[] = {stripe_27694}; call(mat5_27697, undefined, t48951, uint32_t(1)); }), Value(false)}; invoke(t48949, NM(487), SITE(30910), t48950, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// f3 103279
Value f3161(Value q2_28468, double d_28469, Value K2_28448) { Globals& G = *now_; if (missing(d_28469)) d_28469 = 0.3; 
return ({ const Value t50642 = K2_28448; ({ const Value t50643[] = {({ const Value t50644 = K2_28448; ({ const Value t50645[] = {({ const Value t50646 = get(K2_28448, NM(207), SITE(31916)); ({ const Value t50647[] = {q2_28468}; invoke(t50646, NM(193), SITE(31917), t50647, uint32_t(1)); }); }), G.BLACK12_3190, Value(d_28469)}; invoke(t50644, NM(480), SITE(31918), t50645, uint32_t(3)); }); })}; invoke(t50642, NM(479), SITE(31919), t50643, uint32_t(1)); }); });
}
// R6 105527
Value f3235(Value q2_29182, Value world_29171, Value K2_29158) { 
return (equal(Value(kindOf(get(q2_29182, NM(1709), SITE(32736)))), TX(505)) ? ({ const Value t52144 = q2_29182; ({ const Value t52145[] = {Value(Jmod(num(({ Value t52146 = get(world_29171, NM(576), SITE(32731)); add(t52146, Value((num(get(get(K2_29158, NM(268), SITE(32732)), NM(174), SITE(32733))) / 24.0))); })), 365.0))}; invoke(t52144, NM(1709), SITE(32734), t52145, uint32_t(1)); }); }) : ({ const Value t52147 = get(q2_29182, NM(1709), SITE(32735)); truthy(t52147) ? t52147 : Value(100000.0); }));
}
// function 105532
Value w3236(const Call& c) { (void)c;   const Value world_29171 = c.fn->held_()[0]; const Value K2_29158 = c.fn->held_()[1];  Value q2_29187 = c[0]; 
return Value((less(f3235(q2_29187, world_29171, K2_29158), Value(6000.0), 0) ? 1.0 : 0.0));
}
// vinerows 105590
Value f3241(Value K2_29213, Value z_29214, Value i0_29215, Value N8_29216, Value x02_29217, Value dx_29218, Value SP_29219, Value Y_29220) { Globals& G = *now_; 
const Value t52160 = K2_29213; needObject(t52160); Value c2_29221 = get(t52160, NM(186), SITE(32740)); Value css12_29222 = get(t52160, NM(479), SITE(32741)); Value mixc18_29223 = get(t52160, NM(480), SITE(32742)); Value L5_29224 = get(t52160, NM(207), SITE(32743)); Value tone3_29225 = get(t52160, NM(372), SITE(32744)); Value world_29226 = get(t52160, NM(515), SITE(32745)); Value PX_29227 = get(t52160, NM(523), SITE(32746)); Value sd_29228 = get(world_29226, NM(516), SITE(32747)); Value D11_29229 = element(made(SHAPE(535), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29214); double doy_29230 = Jmod(num(({ Value t52161 = get(world_29226, NM(576), SITE(32748)); add(t52161, Value((num(get(get(K2_29213, NM(268), SITE(32749)), NM(174), SITE(32750))) / 24.0))); })), 365.0); double gold2_29231 = ({ Value t52164 = ({ const Value t52162[] = {Value(doy_29230), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t52162, uint32_t(3)); }); (num(t52164) * (1.0 - num(({ const Value t52163[] = {Value(doy_29230), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t52163, uint32_t(3)); })))); }); double bare__29232 = ({ Value t52167 = ({ const Value t52165[] = {Value(doy_29230), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t52165, uint32_t(3)); }); (num(t52167) * (1.0 - num(({ const Value t52166[] = {Value(doy_29230), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t52166, uint32_t(3)); })))); }); Value leaf4_29233 = ({ const Value t52168[] = {({ const Value t52169[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29231)}; call(mixc18_29223, undefined, t52169, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29232)}; call(mixc18_29223, undefined, t52168, uint32_t(3)); }); double field5_29234 = 170.0;
if (!truthy(D11_29229)) {
return undefined;
}
{ double j_29235 = (std::floor(((num(i0_29215) * num(dx_29218)) / field5_29234)) - 1.0);
for (; ({ double t52171 = j_29235; (t52171 <= std::ceil(((num(add(i0_29215, N8_29216)) * num(dx_29218)) / field5_29234))); }); (j_29235 = (j_29235 + 1.0))) {
{
if (less(({ const Value t52172[] = {sd_29228, add(Value(2530.0), z_29214), Value(j_29235)}; call(G.hash_268, undefined, t52172, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29236 = ((j_29235 * field5_29234) + 8.0); double X1_29237 = ((X0_29236 + field5_29234) - 20.0); double G23_29238 = (less(z_29214, Value(200.0), 1) ? 5.4 : (less(z_29214, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t52173 = world_29226; ({ const Value t52174[] = {Value(((X0_29236 + X1_29237) / 2.0)), Value(function(w3242, "", 1, {}, 2))}; invoke(t52173, NM(267), SITE(32751), t52174, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29239 = ((num(({ const Value t52175[] = {sd_29228, Value(2531.0), Value(j_29235)}; call(G.hash_268, undefined, t52175, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29240 = Value(array());
{ double X_29246 = X0_29236;
for (; (X_29246 < X1_29237); (void)(X_29246 = (X_29246 + G23_29238))) {
{
if (!truthy(({ const Value t52177 = K2_29213; ({ const Value t52178[] = {Value(X_29246), Value(24.0)}; invoke(t52177, NM(530), SITE(32752), t52178, uint32_t(2)); }); }))) {
continue;
}
double u_29247 = ((X_29246 / num(dx_29218)) - num(i0_29215));
if (((u_29247 < 0.0) || (u_29247 > (num(N8_29216) - 2.0)))) {
continue;
}
Value y_29248 = ({ const Value t52179[] = {element(Y_29220, double(i32(u_29247) | i32(0.0))), element(Y_29220, (double(i32(u_29247) | i32(0.0)) + 1.0)), Value(Jmod(u_29247, 1.0))}; call(G.mix3_265, undefined, t52179, uint32_t(3)); }); Value x_29249 = ({ const Value t52180[] = {Value(X_29246), z_29214}; call(PX_29227, undefined, t52180, uint32_t(2)); }); double Xb_29250 = ({ double t52181 = X_29246; (t52181 + ((lean6_29239 * num(D11_29229)) * 1.0)); }); Value zb_29251 = add(z_29214, D11_29229); Value yb_29252 = ({ const Value t52182 = K2_29213; ({ const Value t52183[] = {({ const Value t52184 = get(K2_29213, NM(104), SITE(32753)); ({ const Value t52185[] = {Value(Xb_29250), zb_29251}; invoke(t52184, NM(81), SITE(32754), t52185, uint32_t(2)); }); }), zb_29251}; invoke(t52182, NM(524), SITE(32755), t52183, uint32_t(2)); }); }); Value xb_29253 = ({ const Value t52186[] = {Value(Xb_29250), zb_29251}; call(PX_29227, undefined, t52186, uint32_t(2)); });
(void)({ const Value t52187 = rows6_29240; ({ const Value t52188[] = {listed({x_29249, y_29248, xb_29253, Value(Jmin(num(yb_29252), (num(y_29248) - 1.0)))})}; invoke(t52187, NM(2), SITE(32756), t52188, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29240, SITE(32757)))) {
continue;
}
double m3_29241 = ({ Value t52189 = get(K2_29213, NM(116), SITE(32758)); (num(t52189) / num(add(z_29214, get(K2_29213, NM(517), SITE(32759))))); }); double w_29242 = Jmax(1.0, (0.95 * m3_29241)); double w2_29243 = Jmax(0.5, (0.5 * m3_29241));
if ((bare__29232 > 0.02)) {
(void)({ double t52193 = ({ double t52191 = (m3_29241 * num(add(z_29214, get(K2_29213, NM(517), SITE(32760))))); (t52191 / num(({ Value t52190 = add(z_29214, D11_29229); add(t52190, get(K2_29213, NM(517), SITE(32761))); }))); }); f3244(c2_29221, rows6_29240, m3_29241, t52193, ({ const Value t52192[] = {f3243(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29223, tone3_29225, z_29214, L5_29224), Value((0.9 * bare__29232))}; call(css12_29222, undefined, t52192, uint32_t(2)); })); });
}
if ((bare__29232 > 0.98)) {
continue;
}
(void)({ const Value t52194 = c2_29221; invoke(t52194, NM(119), SITE(32762), nullptr, uint32_t(0)); });
for (Walk t52195(rows6_29240); t52195.next();) { const Value t52196 = listOf(t52195.now()); Value x_29255 = element(t52196, 0.0); Value y_29256 = element(t52196, 1.0); Value xb_29257 = element(t52196, 2.0); Value yb_29258 = element(t52196, 3.0);
{
double h4_29259 = (1.35 * m3_29241);
(void)({ const Value t52197 = c2_29221; ({ const Value t52198[] = {Value((num(x_29255) - (w_29242 / 2.0))), y_29256}; invoke(t52197, NM(326), SITE(32763), t52198, uint32_t(2)); }); });
(void)({ const Value t52199 = c2_29221; ({ const Value t52200[] = {Value((num(x_29255) - (w_29242 / 2.0))), Value((num(y_29256) - (h4_29259 * 0.8)))}; invoke(t52199, NM(276), SITE(32764), t52200, uint32_t(2)); }); });
(void)({ const Value t52201 = c2_29221; ({ const Value t52202[] = {Value((num(xb_29257) - (w2_29243 / 2.0))), Value((num(yb_29258) - (h4_29259 * 0.5)))}; invoke(t52201, NM(276), SITE(32765), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_29221; ({ const Value t52204[] = {add(xb_29257, Value((w2_29243 / 2.0))), Value((num(yb_29258) - (h4_29259 * 0.5)))}; invoke(t52203, NM(276), SITE(32766), t52204, uint32_t(2)); }); });
(void)({ const Value t52205 = c2_29221; ({ const Value t52206[] = {add(x_29255, Value((w_29242 / 2.0))), Value((num(y_29256) - h4_29259))}; invoke(t52205, NM(276), SITE(32767), t52206, uint32_t(2)); }); });
(void)({ const Value t52207 = c2_29221; ({ const Value t52208[] = {add(x_29255, Value((w_29242 / 2.0))), y_29256}; invoke(t52207, NM(276), SITE(32768), t52208, uint32_t(2)); }); });
(void)({ const Value t52209 = c2_29221; invoke(t52209, NM(277), SITE(32769), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52217 = ({ const Value t52210[] = {({ const Value t52211[] = {({ const Value t52212[] = {z_29214, ({ const Value t52213 = L5_29224; ({ const Value t52214[] = {leaf4_29233}; invoke(t52213, NM(193), SITE(32770), t52214, uint32_t(1)); }); })}; call(tone3_29225, undefined, t52212, uint32_t(2)); }), get(L5_29224, NM(104), SITE(32771)), Value(({ double t52216 = (0.1 + (0.34 * (1.0 - num(get(L5_29224, NM(502), SITE(32772)))))); (t52216 + (0.1 * num(({ const Value t52215[] = {sd_29228, Value(2532.0), Value(j_29235)}; call(G.hash_268, undefined, t52215, uint32_t(3)); })))); }))}; call(mixc18_29223, undefined, t52211, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29232)))}; call(css12_29222, undefined, t52210, uint32_t(2)); }); set(c2_29221, NM(27), t52217, SITE(32773)); t52217; });
(void)({ const Value t52218 = c2_29221; invoke(t52218, NM(204), SITE(32774), nullptr, uint32_t(0)); });
if (less(z_29214, Value(100.0), 0)) {
{
(void)({ const Value t52220 = ({ const Value t52219[] = {get(K2_29213, NM(49), SITE(32775)), Value((0.16 * (1.0 - bare__29232)))}; call(css12_29222, undefined, t52219, uint32_t(2)); }); set(c2_29221, NM(289), t52220, SITE(32776)); t52220; });
(void)({ const double t52221 = 0.6; set(c2_29221, NM(290), Value(t52221), SITE(32777)); t52221; });
(void)({ const Value t52222 = c2_29221; invoke(t52222, NM(291), SITE(32778), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// q2 108420
Value f3279(double n3_29554, Value sd_29536, double b_29538) { Globals& G = *now_; 
return ({ const Value t52982[] = {sd_29536, Value((3300.0 + n3_29554)), Value(b_29538)}; call(G.hash_268, undefined, t52982, uint32_t(3)); });
}
// function 111598
Value w3316(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29941 = c.fn->held_()[0]; const double id_29945 = num(c.fn->held_()[1]); const Value L5_29944 = c.fn->held_()[2]; const Value z_29942 = c.fn->held_()[3]; const Value K2_29940 = c.fn->held_()[4];  Value c2_29963 = c[0]; Value dim15_29964 = c[1]; Value put7_29965 = c[2]; 
if (equal(get(o_29941, NM(152), SITE(33611)), TX(2246))) {
(void)({ const Value t53680[] = {G.SWOOSH_3489, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29945, 3.0)), Value(false)}; call(put7_29965, undefined, t53680, uint32_t(3)); });
} else {
if (equal(get(o_29941, NM(152), SITE(33612)), TX(1166))) {
{
(void)({ const Value t53681[] = {G.CONE_3491, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29965, undefined, t53681, uint32_t(2)); });
(void)({ const Value t53682 = c2_29963; invoke(t53682, NM(119), SITE(33613), nullptr, uint32_t(0)); });
(void)({ const Value t53683 = c2_29963; ({ const Value t53684[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3433)}; invoke(t53683, NM(275), SITE(33614), t53684, uint32_t(5)); }); });
(void)({ const Value t53686 = ({ const Value t53685[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29964, undefined, t53685, uint32_t(1)); }); set(c2_29963, NM(27), t53686, SITE(33615)); t53686; });
(void)({ const Value t53687 = c2_29963; invoke(t53687, NM(204), SITE(33616), nullptr, uint32_t(0)); });
(void)({ const Value t53688 = c2_29963; invoke(t53688, NM(291), SITE(33617), nullptr, uint32_t(0)); });
(void)({ const Value t53689[] = {G.AWNING_3490, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29965, undefined, t53689, uint32_t(2)); });
}
}
}
if ((less(get(L5_29944, NM(65), SITE(33618)), Value(0.01), 1) && equal(get(o_29941, NM(152), SITE(33619)), TX(2247)))) {
{
double px3_29966 = ({ double t53690 = (1.6 * num(add(z_29942, get(K2_29940, NM(517), SITE(33620))))); (t53690 / num(get(K2_29940, NM(116), SITE(33621)))); });
(void)({ const Value t53693 = ({ const Value t53691 = K2_29940; ({ const Value t53692[] = {G.WARM18_3435, Value((0.9 * num(get(L5_29944, NM(65), SITE(33622)))))}; invoke(t53691, NM(479), SITE(33623), t53692, uint32_t(2)); }); }); set(c2_29963, NM(27), t53693, SITE(33624)); t53693; });
{ double x_29967 = (-4.0);
for (; (x_29967 <= 4.0); (void)(x_29967 = (x_29967 + 0.8))) {
(void)({ const Value t53695 = c2_29963; ({ const Value t53696[] = {Value(x_29967), Value(2.62), Value(px3_29966), Value(px3_29966)}; invoke(t53695, NM(46), SITE(33625), t53696, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// P15 115598
Value f3412(Value i_30814, Value lo_30728, Value q2_30699, Value hi_30729, Box* S44_30700) { 
return (less(i_30814, Value(0.0), 0) ? lo_30728 : (less(i_30814, get(q2_30699, NM(1719), SITE(34794)), 3) ? hi_30729 : element(get(S44_30700->v, NM(124), SITE(34793)), i_30814)));
}
// tree 117016
Value w3428(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]);  Value x_30920 = c[0]; Value dz_30921 = c[1]; Value w_30922 = c[2]; Value h4_30923 = c[3]; Value sd_30924 = c[4]; 
return ({ const Value t55948 = U2_30887; ({ const Value t55949[] = {TX(700), add(Value(X_30889), x_30920), add(Value(z_30890), dz_30921), w_30922, h4_30923, sd_30924, get(G.TOWER2_3665, NM(500), SITE(34890))}; invoke(t55948, NM(1152), SITE(34891), t55949, uint32_t(7)); }); });
}
// design 117146
Value f3434(Value Q6_30974, Value z_30975, double j_30976, Value o_30977) { Globals& G = *now_; 
Value kind3_30979 = ({ const Value t56097 = get(o_30977, NM(83), SITE(34995)); truthy(t56097) ? t56097 : ({ const Value t56093[] = {({ const Value t56096 = ({ Value t56095 = G.MIXES_3714; element(t56095, ({ const Value t56094 = get(o_30977, NM(845), SITE(34996)); truthy(t56094) ? t56094 : get(Q6_30974, NM(83), SITE(34997)); })); }); truthy(t56096) ? t56096 : get(G.MIXES_3714, NM(635), SITE(34998)); }), f3435(1.0, Q6_30974, z_30975, j_30976)}; call(G.choose_3715, undefined, t56093, uint32_t(2)); }); }); const Value t56098 = listOf(element(G.WIDE9_3716, kind3_30979)); Value a2_30980 = element(t56098, 0.0); Value b_30981 = element(t56098, 1.0);
return made(SHAPE(550), {kind3_30979, Value(Jround(num(({ const Value t56099[] = {a2_30980, b_30981, f3435(2.0, Q6_30974, z_30975, j_30976)}; call(G.mix3_265, undefined, t56099, uint32_t(3)); })))), Value(Jround(num(({ Arr* t56100 = array(2); spread(t56100, get(o_30977, NM(227), SITE(34999))); t56100->push(Value(({ Value t56102 = f3435(3.0, Q6_30974, z_30975, j_30976); Jpow(num(t56102), num(({ const Value t56101 = get(o_30977, NM(1732), SITE(35000)); truthy(t56101) ? t56101 : Value(1.2); }))); }))); const Value t56100r = call(G.mix3_265, undefined, t56100->a, uint32_t(t56100->n)); keep(t56100); t56100r; })))), Value(std::floor((num(f3435(4.0, Q6_30974, z_30975, j_30976)) * 997.0)))});
}
// function 117708
Value w3496(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const double sd_31399 = num(c.fn->held_()[3]); const Value seen4_31318 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value Q6_31309 = c.fn->held_()[6];   
return f3481(TX(2300), Value(X_31396), Value(z_31398), Value(3.0), Value(3.0), Value(Jmod(sd_31399, 3.0)), G.KIOSK_3729, seen4_31318, K2_31308, Q6_31309);
}
// robots 117791
Value f3518(Value K2_31462, Value Q6_31463, double z_31464, Value share9_31465) { Globals& G = *now_; 
if (truthy(get(K2_31462, NM(1728), SITE(35703)))) {
return undefined;
}
const Value t57194 = K2_31462; needObject(t57194); Value time_31466 = get(t57194, NM(507), SITE(35704)); double v_31467 = 1.9; double G23_31468 = 36.0; const Value t57196 = listOf(({ const Value t57195[] = {K2_31462, Value(z_31464), Value(3.0)}; call(G.span3_3705, undefined, t57195, uint32_t(3)); })); Value x02_31469 = element(t57196, 0.0); Value x12_31470 = element(t57196, 1.0); double off3_31471 = (v_31467 * num(time_31466));
{ double i_31472 = (std::floor(((num(x02_31469) - off3_31471) / G23_31468)) - 1.0);
for (; ({ double t57198 = i_31472; (t57198 <= std::ceil(((num(x12_31470) - off3_31471) / G23_31468))); }); (i_31472 = (i_31472 + 1.0))) {
{
if (less(({ const Value t57199[] = {get(Q6_31463, NM(516), SITE(35705)), Value(7390.0), Value(i_31472)}; call(G.hash_268, undefined, t57199, uint32_t(3)); }), share9_31465, 1)) {
continue;
}
double X_31473 = ((i_31472 * G23_31468) + off3_31471);
if ((less(Value(X_31473), add(({ const Value t57200 = Q6_31463; ({ const Value t57201[] = {Value(z_31464)}; invoke(t57200, NM(60), SITE(35706), t57201, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31473 > (num(({ const Value t57202 = Q6_31463; ({ const Value t57203[] = {Value(z_31464)}; invoke(t57202, NM(129), SITE(35707), t57203, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57204 = K2_31462; ({ const Value t57205[] = {made(SHAPE(564), {TX(2326), Value(double(i32(i_31472) & i32(7.0))), Value(X_31473), Value(1.0), Value(v_31467), Value(1.24), ({ Value t57206 = listed({TX(2327), TX(1772), TX(1778)}); element(t57206, Jmod(std::fabs(i_31472), 3.0)); }), Value(X_31473), Value(0.0)}), Value(z_31464), Value(function(w3519, "", 1, {K2_31462}, 2))}; invoke(t57204, NM(1604), SITE(35708), t57205, uint32_t(3)); }); });
}
} }
return undefined;
}
// r4 118413
Value f3576(double i_31882, Value sd_31878) { Globals& G = *now_; 
return ({ const Value t58368[] = {sd_31878, Value(90.0), Value(i_31882)}; call(G.hash_268, undefined, t58368, uint32_t(3)); });
}
// function 118450
Value w3582(const Call& c) { (void)c;   const Value c2_31893 = c.fn->held_()[0];  Value q2_31918 = c[0]; Value i_31919 = c[1]; 
return ({ const Value t58421 = c2_31893; const Value t58422 = element(t58421, (truthy(i_31919) ? TX(257) : TX(258))); ({ const Value t58423[] = {element(q2_31918, 0.0), element(q2_31918, 1.0)}; call(t58422, t58421, t58423, uint32_t(2)); }); });
}
// P15 118476
Value f3588(Value q2_31943, Value K2_31923) { 
return ({ const Value t58507 = K2_31923; ({ const Value t58508[] = {({ const Value t58509 = K2_31923; ({ const Value t58510[] = {q2_31943, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58509, NM(480), SITE(36441), t58510, uint32_t(3)); }); })}; invoke(t58507, NM(479), SITE(36442), t58508, uint32_t(1)); }); });
}
// oldshop_ 123600
Value f3868(Value K2_34084, Value P15_34085, Value a2_34086, Value w_34087, Value s2_34088, Value X_34089) { Globals& G = *now_; 
const Value t63079 = K2_34084; needObject(t63079); Value L5_34090 = get(t63079, NM(207), SITE(39160)); Value f3_34091 = ({ const Value t63080[] = {K2_34084}; call(G.near6_3195, undefined, t63080, uint32_t(1)); }); bool two11_34093 = less(f3869(1.0, s2_34088), Value(0.75), 0); double y_34094 = (two11_34093 ? 5.6 : 3.1); Value wood5_34095 = ({ const Value t63081[] = {({ Value t63082 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t63082, double(i32((num(f3869(2.0, s2_34088)) * 3.0)) | i32(0.0))); })}; call(f3_34091, undefined, t63081, uint32_t(1)); }); Value tile2_34096 = ({ const Value t63083[] = {({ Value t63084 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t63084, double(i32((num(f3869(3.0, s2_34088)) * 3.0)) | i32(0.0))); })}; call(f3_34091, undefined, t63083, uint32_t(1)); });
(void)({ const Value t63085 = P15_34085; ({ const Value t63086[] = {add(a2_34086, Value(0.2)), Value(0.0), Value((num(w_34087) - 0.4)), Value(y_34094), ({ const Value t63087[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_34091, undefined, t63087, uint32_t(1)); })}; invoke(t63085, NM(488), SITE(39161), t63086, uint32_t(5)); }); });
(void)({ const Value t63088 = P15_34085; ({ const Value t63089[] = {add(a2_34086, Value(0.2)), Value(0.0), Value((num(w_34087) - 0.4)), Value(0.5), wood5_34095}; invoke(t63088, NM(488), SITE(39162), t63089, uint32_t(5)); }); });
(void)({ Value t63090 = add(a2_34086, Value(0.3)); double t63091 = (num(w_34087) - 0.6); f3838(K2_34084, P15_34085, t63090, t63091, 2.9, s2_34088, X_34089, made(SHAPE(230), {Value((num(f3869(4.0, s2_34088)) * 0.8))})); });
if (two11_34093) {
{
(void)({ const Value t63092 = P15_34085; ({ const Value t63093[] = {listed({listed({Value((num(a2_34086) - 0.2)), Value(2.95)}), listed({add(a2_34086, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_34086, w_34087)) - 0.3)), Value(3.6)}), listed({add(add(a2_34086, w_34087), Value(0.2)), Value(2.95)})}), tile2_34096}; invoke(t63092, NM(487), SITE(39163), t63093, uint32_t(2)); }); });
(void)({ const Value t63094 = P15_34085; ({ const Value t63095[] = {add(a2_34086, Value(0.8)), Value(4.0), Value((num(w_34087) - 1.6)), Value(1.2), ({ const Value t63096 = K2_34084; ({ const Value t63097[] = {({ const Value t63098 = K2_34084; ({ const Value t63099[] = {({ const Value t63100 = L5_34090; ({ const Value t63101[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t63100, NM(193), SITE(39164), t63101, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t63102[] = {K2_34084, f3869(5.0, s2_34088), Value(0.3)}; call(G.windows2_3929, undefined, t63102, uint32_t(3)); }))))}; invoke(t63098, NM(480), SITE(39165), t63099, uint32_t(3)); }); })}; invoke(t63096, NM(479), SITE(39166), t63097, uint32_t(1)); }); })}; invoke(t63094, NM(488), SITE(39167), t63095, uint32_t(5)); }); });
(void)({ const Value t63103 = P15_34085; ({ const Value t63104[] = {({ Arr* t63105 = array(1); spread(t63105, ({ const Value t63106 = global(NM(122), SITE(39168)); ({ const Value t63107[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_34087) * 1.6)) | i32(0.0))))}), Value(function(w3870, "", 3, {a2_34086, w_34087}, 2))}; invoke(t63106, NM(123), SITE(39169), t63107, uint32_t(2)); }); })); Value{t63105}; }), wood5_34095, Value(1.0)}; invoke(t63103, NM(210), SITE(39170), t63104, uint32_t(3)); }); });
}
}
(void)({ const Value t63108[] = {K2_34084, P15_34085, add(a2_34086, Value((num(w_34087) / 2.0))), Value((num(w_34087) - 0.4)), Value(y_34094), Value((two11_34093 ? 2.0 : 1.9)), tile2_34096, made(SHAPE(622), {(less(f3869(6.0, s2_34088), Value(0.4), 0) ? TX(578) : TX(574)), Value(0.7), Value(0.5)})}; call(G.roof4_3937, undefined, t63108, uint32_t(8)); });
return undefined;
}
Value w3868(const Call& c) { (void)c;  return Value(f3868(c[0], c[1], c[2], c[3], c[4], c[5])); }
// top3 123803
Value f3889(Value X_34225, Value z_34226, Value h4_34227, Value PY_34195, Value world_34193) { 
return ({ const Value t63533[] = {add(({ const Value t63534 = world_34193; ({ const Value t63535[] = {X_34225}; invoke(t63534, NM(42), SITE(39338), t63535, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34227)))), z_34226}; call(PY_34195, undefined, t63533, uint32_t(2)); });
}
// up6 123822
Value f3895(double d_34243, double H7_34188, Value a0_34211, Value b0_34212) { 
return Value(function(w3896, "", 1, {Value(d_34243), Value(H7_34188), a0_34211, b0_34212}, 2));
}
// r4 124407
Value f3952(double n3_34641, double s2_34631) { Globals& G = *now_; 
return ({ const Value t64519[] = {Value(s2_34631), Value(n3_34641), Value(63.0)}; call(G.hash_268, undefined, t64519, uint32_t(3)); });
}
// function 127571
Value w4038(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35424 = c.fn->held_()[0]; const Value b_35425 = c.fn->held_()[1]; const Value n3_35426 = c.fn->held_()[2]; const Value yy_35423 = c.fn->held_()[3];  Value __35428 = c[0]; Value e_35429 = c[1]; 
return listed({({ const Value t66777[] = {a2_35424, b_35425, Value((num(e_35429) / (num(n3_35426) - 1.0)))}; call(G.mix3_265, undefined, t66777, uint32_t(3)); }), yy_35423});
}
// bounds 129315
Value f4042(Value c2_35443, double W9_35444, double H7_35445, double least_35446) { if (missing(least_35446)) least_35446 = 24.0; 
Value d_35447 = ({ const Value t66790[] = {get(get(({ const Value t66791 = c2_35443; ({ const Value t66792[] = {Value(0.0), Value(0.0), Value(W9_35444), Value(H7_35445)}; invoke(t66791, NM(242), SITE(41008), t66792, uint32_t(4)); }); }), NM(235), SITE(41009)), NM(1788), SITE(41010))}; construct(global(NM(1789), SITE(41011)), t66790, uint32_t(1)); });
double x02_35448 = W9_35444; double x12_35449 = (-1.0); double y02_35450 = H7_35445; double y12_35451 = (-1.0);
{ double y_35452 = 0.0;
for (; (y_35452 < H7_35445); (y_35452 = (y_35452 + 1.0))) {
{ double x_35453 = 0.0; double i_35454 = (y_35452 * W9_35444);
for (; (x_35453 < W9_35444); (x_35453 = (x_35453 + 1.0)), (i_35454 = (i_35454 + 1.0))) {
if ((double(u32(num(element(d_35447, i_35454))) >> (u32(24.0) & 31)) > least_35446)) {
{
if (({ double t66795 = x_35453; (t66795 < x02_35448); })) {
(void)(x02_35448 = x_35453);
}
if (({ double t66796 = x_35453; (t66796 > x12_35449); })) {
(void)(x12_35449 = x_35453);
}
if (({ double t66797 = y_35452; (t66797 < y02_35450); })) {
(void)(y02_35450 = y_35452);
}
if (({ double t66798 = y_35452; (t66798 > y12_35451); })) {
(void)(y12_35451 = y_35452);
}
}
}
} }
} }
return ((x12_35449 < 0.0) ? null : listed({Value(x02_35448), Value(y02_35450), Value(x12_35449), Value(y12_35451)}));
}
// leaf4 129378
Value f4046(Value q2_35511) { 
return ({ const Value t66889 = ({ const Value t66886 = ({ const Value t66884 = q2_35511; !truthy(t66884) ? t66884 : Value(({ Value t66883 = element(q2_35511, 1.0); less(t66883, Value((num(element(q2_35511, 0.0)) * 1.12)), 1); })); }); !truthy(t66886) ? t66886 : Value(({ Value t66885 = element(q2_35511, 1.0); less(t66885, Value((num(element(q2_35511, 2.0)) * 1.3)), 1); })); }); !truthy(t66889) ? t66889 : Value(less(({ Value t66888 = ({ Value t66887 = element(q2_35511, 0.0); add(t66887, element(q2_35511, 1.0)); }); add(t66888, element(q2_35511, 2.0)); }), Value(330.0), 0)); });
}
// function 129731
Value w4093(const Call& c) { (void)c;   const Value fine2_35863 = c.fn->held_()[0];  Value x_35869 = c[0]; Value i_35870 = c[1]; 
return ({ const Value t67372 = fine2_35863; truthy(t67372) ? t67372 : Value((Jmod(num(i_35870), 2.0) == 0.0)); });
}
// function 130178
Value w4169(const Call& c) { (void)c;   const Value A3_36323 = c.fn->held_()[0];  Value e_36334 = c[0]; 
return ({ const Value t68231 = get(get(e_36334, NM(1204), SITE(41990)), NM(514), SITE(41991)); !truthy(t68231) ? t68231 : Value(({ Value t68230 = get(get(get(e_36334, NM(1204), SITE(41992)), NM(514), SITE(41993)), NM(80), SITE(41994)); equal(t68230, ({ Value t68228; t68228 = ({ const Value t68229 = A3_36323; if (t68229.none()) goto L68227; get(t68229, NM(80), SITE(41995)); }); L68227: t68228; })); })); });
}
// function 130178
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36324 = c.fn->held_()[0]; const Value A3_36323 = c.fn->held_()[1]; Box* near14_36320 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36280 = c.fn->held_()[3];   
(void)({ const Value t68233 = A3_36323; Value t68232 = get(t68233, NM(1502), SITE(41996)); if (t68232.none()) { t68232 = ({ const Value t68234[] = {get(own9_36324, NM(522), SITE(41998))}; call(G.rowOf2_4189, undefined, t68234, uint32_t(1)); }); set(t68233, NM(1502), t68232, SITE(41997)); } t68232; });
double sg_36335 = (truthy(get(near14_36320->v, NM(514), SITE(41999))) ? (-1.0) : 1.0); Value D11_36336 = ({ const Value t68235 = l_36280; ({ const Value t68236[] = {Value(function(w4171, "", 1, {A3_36323}, 2))}; invoke(t68235, NM(16), SITE(42000), t68236, uint32_t(1)); }); }); double m3_36337 = num(({ const Value t68237 = global(NM(14), SITE(42001)); ({ Arr* t68238 = array(1); spread(t68238, ({ const Value t68239 = D11_36336; ({ const Value t68240[] = {get(global(NM(14), SITE(42002)), NM(1803), SITE(42003))}; invoke(t68239, NM(16), SITE(42004), t68240, uint32_t(1)); }); })); const Value t68238r = invoke(t68237, NM(130), SITE(42005), t68238->a, uint32_t(t68238->n)); keep(t68238); t68238r; }); }));
return ({ const Value t68241 = D11_36336; ({ const Value t68242[] = {Value(function(w4172, "", 1, {Value(sg_36335), Value(m3_36337)}, 2))}; invoke(t68241, NM(16), SITE(42006), t68242, uint32_t(1)); }); });
}
// one11 132196
Value f4381(double x02_37901, Value x12_37902, double k0_37903, Value B14_37848, Value i_37897, Value at19_37854, Value y02_37895, Value y12_37896, Value wall6_37853, double sd_37852, Value L5_37842) { Globals& G = *now_; 
double n3_37904 = Jmax(1.0, Jround(({ double t70808 = std::fabs((num(x12_37902) - x02_37901)); (t70808 / num(get(B14_37848, NM(1113), SITE(43730)))); }))); Value cuts2_37905 = listed({Value(0.0)});
{ double k_37906 = (truthy(double(i32(num(i_37897)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37906 < n3_37904); (k_37906 = (k_37906 + 1.0))) {
(void)({ const Value t70810 = cuts2_37905; ({ const Value t70811[] = {Value((k_37906 / n3_37904))}; invoke(t70810, NM(2), SITE(43731), t70811, uint32_t(1)); }); });
} }
(void)({ const Value t70812 = cuts2_37905; ({ const Value t70813[] = {Value(1.0)}; invoke(t70812, NM(2), SITE(43732), t70813, uint32_t(1)); }); });
{ double k_37907 = 0.0;
for (; ({ double t70815 = (k_37907 + 1.0); less(Value(t70815), lengthOf(cuts2_37905, SITE(43733)), 0); }); (k_37907 = (k_37907 + 1.0))) {
(void)({ Value t70825 = ({ const Value t70816[] = {({ const Value t70817[] = {Value(x02_37901), x12_37902, element(cuts2_37905, k_37907)}; call(G.mix3_265, undefined, t70817, uint32_t(3)); }), y02_37895}; call(at19_37854, undefined, t70816, uint32_t(2)); }); Value t70826 = ({ const Value t70818[] = {({ const Value t70819[] = {Value(x02_37901), x12_37902, element(cuts2_37905, (k_37907 + 1.0))}; call(G.mix3_265, undefined, t70819, uint32_t(3)); }), y02_37895}; call(at19_37854, undefined, t70818, uint32_t(2)); }); Value t70827 = ({ const Value t70820[] = {({ const Value t70821[] = {Value(x02_37901), x12_37902, element(cuts2_37905, (k_37907 + 1.0))}; call(G.mix3_265, undefined, t70821, uint32_t(3)); }), y12_37896}; call(at19_37854, undefined, t70820, uint32_t(2)); }); Value t70828 = ({ const Value t70822[] = {({ const Value t70823[] = {Value(x02_37901), x12_37902, element(cuts2_37905, k_37907)}; call(G.mix3_265, undefined, t70823, uint32_t(3)); }), y12_37896}; call(at19_37854, undefined, t70822, uint32_t(2)); }); f4378(t70825, t70826, t70827, t70828, ({ double t70824 = (k_37907 + k0_37903); f4377(wall6_37853, i_37897, t70824, (num(add(y02_37895, y12_37896)) / 2.0), B14_37848, sd_37852); }), L5_37842); });
} }
return undefined;
}
// on_ 135262
Value f4520(Value l_38980, Value w_38827) { 
return ({ const Value t72372 = l_38980; ({ const Value t72373[] = {Value(function(w4521, "", 1, {w_38827}, 2))}; invoke(t72372, NM(16), SITE(44383), t72373, uint32_t(1)); }); });
}
// function 137499
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s3_39586 = c[0]; 
return Value(((((((!truthy(get(s3_39586, NM(491), SITE(45207))) && ({ Value t73529 = get(s3_39586, NM(13), SITE(45208)); less(t73529, Value((0.3 * num(get(s3_39586, NM(433), SITE(45209))))), 0); })) && ({ Value t73531 = ({ const Value t73530[] = {get(s3_39586, NM(321), SITE(45210)), get(s3_39586, NM(322), SITE(45211)), get(q2_39575, NM(321), SITE(45212)), get(q2_39575, NM(322), SITE(45213))}; call(G.cross4_4518, undefined, t73530, uint32_t(4)); }); less(t73531, Value((0.92 * num(get(s3_39586, NM(4), SITE(45214))))), 1); })) && ({ Value t73532 = get(q2_39575, NM(369), SITE(45215)); less(t73532, Value((num(get(s3_39586, NM(369), SITE(45216))) - 0.2)), 1); })) && ({ Value t73533 = get(q2_39575, NM(369), SITE(45217)); less(t73533, add(get(s3_39586, NM(369), SITE(45218)), Value(1.6)), 0); })) && ({ Value t73534 = get(q2_39575, NM(321), SITE(45219)); less(t73534, Value((num(get(s3_39586, NM(321), SITE(45220))) - 2.5)), 1); })) && ({ Value t73535 = get(q2_39575, NM(322), SITE(45221)); less(t73535, add(get(s3_39586, NM(322), SITE(45222)), Value(2.5)), 0); })));
}
// function 138018
Value w4652(const Call& c) { (void)c;   const Value p_39883 = c.fn->held_()[0]; const Value q2_39884 = c.fn->held_()[1];  Value y2_39909 = c[0]; 
return listed({y2_39909, Value(f4651(y2_39909, p_39883, q2_39884))});
}
// function 138159
Value w4683(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40056 = c.fn->held_()[0]; const Value y_40065 = c.fn->held_()[1]; const Value e2_40067 = c.fn->held_()[2];  Value q2_40079 = c[0]; 
return Value(((((less(({ const Value t74386[] = {Value((num(get(q2_40079, NM(7), SITE(46017))) - num(x_40056)))}; call(G.abs10_4509, undefined, t74386, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74387 = get(q2_40079, NM(8), SITE(46018)); less(t74387, add(y_40065, Value(2.6)), 0); })) && ({ Value t74389 = ({ Value t74388 = get(q2_40079, NM(8), SITE(46019)); add(t74388, get(q2_40079, NM(140), SITE(46020))); }); less(t74389, add(y_40065, Value(1.5)), 1); })) && ({ Value t74390 = get(q2_40079, NM(129), SITE(46021)); less(t74390, add(e2_40067, Value(1.7)), 0); })) && ({ Value t74392 = ({ Value t74391 = get(q2_40079, NM(129), SITE(46022)); add(t74391, get(q2_40079, NM(4), SITE(46023))); }); less(t74392, Value((num(e2_40067) - 0.5)), 1); })));
}
// hall5 139899
double f4860(double n3_41126, Value s2_41127) { Globals& G = *now_; 
return ((less(s2_41127, Value(0.0), 0) && (n3_41126 == 1.0)) ? 0.0 : ((less(s2_41127, Value(0.0), 0) && (n3_41126 == 0.0)) ? 1.0 : ((less(({ const Value t76386[] = {Value(5.0), Value(n3_41126), add(s2_41127, Value(2.0))}; call(G.hash_268, undefined, t76386, uint32_t(3)); }), Value(0.3), 0) && ((n3_41126 * G.G15_4621) < 330.0)) ? 2.0 : 1.0)));
}
// v 140908
double f4969(double b_41942, Value n3_41933, Value sd_41903, Value C7_41906, Value X_41920, double z_41912) { Globals& G = *now_; 
return ((b_41942 + (((b_41942 > 0.0) && less(Value(b_41942), n3_41933, 0)) ? (0.7 * num(({ const Value t77559[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48252))), Value((1621.0 + b_41942)), Value(((num(X_41920) / 130.0) + z_41912))}; call(G.noise_269, undefined, t77559, uint32_t(3)); }))) : 0.0)) / num(n3_41933));
}
// function 141007
Value w4983(const Call& c) { Globals& G = *now_; (void)c;   const double sun_42025 = num(c.fn->held_()[0]); const Value seed2_42007 = c.fn->held_()[1]; Box* e_42022 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_42023 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_42028 = c[0]; 
return Value(({ double t77699 = (num(v_42028) * sun_42025); (t77699 * (0.94 + (0.12 * num(({ const Value t77698[] = {seed2_42007, add(Value(30.0), e_42022->v), i_42023->v}; call(G.hash_268, undefined, t77698, uint32_t(3)); }))))); }));
}
// function 141074
Value w5004(const Call& c) { (void)c;   const Value v_42132 = c.fn->held_()[0]; const double i_42133 = num(c.fn->held_()[1]);  Value k_42142 = c[0]; 
return Value(({ Value t77759 = element(v_42132, add(Value((i_42133 + 5.0)), k_42142)); (num(t77759) - num(element(v_42132, add(Value(i_42133), k_42142)))); }));
}
// function 144394
Value w5065(const Call& c) { (void)c;     Value a2_42468 = c[0]; Value c2_42469 = c[1]; 
return ({ double t78198 = (num(a2_42468) * 7.0); add(Value(t78198), ({ const Value t78196 = c2_42469; ({ const Value t78197[] = {Value(0.0)}; invoke(t78196, NM(738), SITE(48627), t78197, uint32_t(1)); }); })); });
}
// function 144514
Value w5089(const Call& c) { (void)c;     Value v_42614 = c[0]; 
return Value((num(v_42614) * 0.3));
}
// function 144950
Value w5173(const Call& c) { (void)c;   const Value base11_42807 = c.fn->held_()[0];  Value __43022 = c[0]; Value i_43023 = c[1]; 
return add(base11_42807, i_43023);
}
// function 145285
Value w5248(const Call& c) { (void)c;   const Value l_43525 = c.fn->held_()[0];  Value q2_43526 = c[0]; Value i_43527 = c[1]; 
return listed({listed({element(l_43525, 0.0), element(l_43525, add(i_43527, Value(1.0))), q2_43526})});
}
// function 145308
Value w5256(const Call& c) { (void)c;   const Value liftH_42597 = c.fn->held_()[0]; const double d_43558 = num(c.fn->held_()[1]);  Value x_43559 = c[0]; 
return ({ const Value t79935[] = {x_43559, Value((d_43558 + 14.0))}; call(liftH_42597, undefined, t79935, uint32_t(2)); });
}
// function 146199
Value w5289(const Call& c) { Globals& G = *now_; (void)c;     Value e_43707 = c[0]; 
return ({ const Value t80132 = G.SPECIAL_4800; ({ const Value t80133[] = {element(e_43707, 1.0)}; invoke(t80132, NM(84), SITE(49672), t80133, uint32_t(1)); }); });
}
// function 146204
Value w5292(const Call& c) { (void)c;      
return Value(1.0);
}
// P15 151232
Value w5348(const Call& c) { (void)c;   const Value B14_44209 = c.fn->held_()[0]; const double turn8_44213 = num(c.fn->held_()[1]); const Value cx_44212 = c.fn->held_()[2]; const Value f3_44210 = c.fn->held_()[3]; const Value box11_44207 = c.fn->held_()[4]; const Value hy2_44211 = c.fn->held_()[5];  Value X_44222 = c[0]; Value h4_44223 = c[1]; Value z_44224 = c[2]; 
double Z7_44225 = Jmax(0.12, num(z_44224)); Value a2_44226 = add(X_44222, Value(((num(z_44224) - (num(get(B14_44209, NM(81), SITE(50595))) * 0.55)) * turn8_44213)));
return listed({add(cx_44212, Value(((num(a2_44226) / Z7_44225) * num(f3_44210)))), ({ Value t81364 = add(get(box11_44207, NM(8), SITE(50596)), hy2_44211); add(t81364, Value((((num(get(B14_44209, NM(145), SITE(50597))) - num(h4_44223)) / Z7_44225) * num(f3_44210)))); })});
}
// function 165396
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45372 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45367 = c.fn->held_()[1]; const Value e_45355 = c.fn->held_()[2]; const Value l_45354 = c.fn->held_()[3]; const Value x_45352 = c.fn->held_()[4]; Box* short2_45371 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45369 = c.fn->held_()[6]; Box* z_45370 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45358 = c.fn->held_()[8];  Value q2_45377 = c[0]; Value i_45378 = c[1]; 
const Value t83487 = listOf(element(T6_45372->v, i_45378)); Value a2_45379 = element(t83487, 0.0); Value n3_45380 = element(t83487, 1.0); Value u_45381 = element(t83487, 2.0); Value all6_45382 = add(add(add(a2_45379, Value(5.0)), n3_45380), u_45381); Value X_45383 = (truthy(({ const Value t83490 = i_45378; !truthy(t83490) ? t83490 : Value(equal(i_45378, Value((num(lengthOf(L5_45367, SITE(52061))) - 1.0)))); })) ? Value((num(e_45355) - num(all6_45382))) : add(l_45354, Value((truthy(({ const bool t83489 = less(lengthOf(L5_45367, SITE(52060)), Value(2.0), 1); !t83489 ? Value(t83489) : i_45378; })) ? ({ double t83488 = (((num(e_45355) - num(l_45354)) - num(all6_45382)) * num(i_45378)); (t83488 / (num(lengthOf(L5_45367, SITE(52059))) - 1.0)); }) : 0.0)))); Value r4_45384 = (less(lengthOf(L5_45367, SITE(52062)), Value(2.0), 0) ? Value((num(e_45355) - num(u_45381))) : add(add(add(X_45383, a2_45379), Value(5.0)), n3_45380));
(void)({ const Value t83491[] = {x_45352, (truthy(({ const Value t83492 = short2_45371->v; !truthy(t83492) ? t83492 : get(q2_45377, NM(302), SITE(52065)); })) ? get(q2_45377, NM(302), SITE(52063)) : get(q2_45377, NM(126), SITE(52064))), X_45383, Y_45369, z_45370->v, grey2_45358}; call(G.label_60, undefined, t83491, uint32_t(6)); });
(void)({ Value t83495 = get(q2_45377, NM(174), SITE(52066)); Value t83496 = ({ const Value t83493[] = {add(z_45370->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83493, uint32_t(2)); }); f4(x_45352, t83495, r4_45384, Y_45369, t83496, ({ const Value t83494 = get(q2_45377, NM(186), SITE(52067)); truthy(t83494) ? t83494 : get(G.C_30, NM(39), SITE(52068)); }), undefined); });
if (truthy(get(q2_45377, NM(125), SITE(52069)))) {
(void)({ const Value t83497[] = {x_45352, get(q2_45377, NM(125), SITE(52070)), add(r4_45384, Value(2.5)), Y_45369, z_45370->v, grey2_45358}; call(G.label_60, undefined, t83497, uint32_t(6)); });
}
if (!looseEqual(get(q2_45377, NM(146), SITE(52071)), null)) {
{
if (less(lengthOf(L5_45367, SITE(52072)), Value(2.0), 0)) {
(void)({ const Value t83498[] = {x_45352, add(add(X_45383, a2_45379), Value(7.0)), Value((num(Y_45369) - 6.0)), Value(Jmax(10.0, (((((num(r4_45384) - num(n3_45380)) - 7.0) - num(X_45383)) - num(a2_45379)) - 7.0))), q2_45377}; call(G.bar2_5492, undefined, t83498, uint32_t(5)); });
} else {
(void)({ const Value t83499[] = {x_45352, X_45383, add(Y_45369, Value(3.0)), all6_45382, q2_45377}; call(G.bar2_5492, undefined, t83499, uint32_t(5)); });
}
}
}
return undefined;
}
// function 171998
Value w5566(const Call& c) { (void)c;   const Value id_45789 = c.fn->held_()[0];  Value c2_45795 = c[0]; 
return Value(!equal(get(c2_45795, NM(80), SITE(52827)), id_45789));
}
// seen4 172094
Value f5659(Value s2_46045, Value c2_46046, Box* cond2_45681) { 
if ((!truthy(get(c2_46046, NM(662), SITE(53559))) || less(get(c2_46046, NM(2001), SITE(53560)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_46046, NM(662));
return glue({TX(3222), ({ const Value t84988[] = {get(c2_46046, NM(2001), SITE(53561))}; call(cond2_45681->v, undefined, t84988, uint32_t(1)); }), TX(2884)});
}
Value w5659(const Call& c) { (void)c; Box* cond2_45681 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5659(c[0], c[1], cond2_45681)); }
// function 174398
Value w5843(const Call& c) { Globals& G = *now_; (void)c;     Value k_46684 = c[0]; 
return ({ Value t86726; t86726 = ({ const Value t86727 = element(G.LAND2_5901, k_46684); if (t86727.none()) goto L86725; get(t86727, NM(1580), SITE(55161)); }); L86725: t86726; });
}
// offer 174423
Value f5844(Value s2_46685, Value id_46686, Value car3_46687) { Globals& G = *now_; 
Value r4_46688 = element(G.RIVALS_5820, id_46686); Value m3_46689 = element(get(s2_46685, NM(2181), SITE(55162)), id_46686); double theirs2_46690 = ({ Value t86729 = element(get(({ Value t86728 = G.T5_5772; element(t86728, get(r4_46688, NM(532), SITE(55163))); }), NM(2022), SITE(55164)), 0.0); (num(t86729) * num(get(r4_46688, NM(442), SITE(55165)))); }); Value thinks_46691 = ({ const Value t86733 = ({ const Value t86730[] = {s2_46685, get(car3_46687, NM(532), SITE(55166)), Value(0.0)}; call(G.shownPace_5930, undefined, t86730, uint32_t(3)); }); !t86733.none() ? t86733 : Value(({ double t86732 = f5779(car3_46687, Value(0.0), undefined); (t86732 * num(({ const Value t86731[] = {s2_46685, Value(0.975), Value(1.03)}; call(G.between5_5762, undefined, t86731, uint32_t(3)); }))); })); }); Value start3_46692 = ({ const Value t86734[] = {({ const Value t86735[] = {Value(({ double t86739 = ({ double t86737 = (num(thinks_46691) - theirs2_46690); (t86737 - num(({ const Value t86736[] = {id_46686, m3_46689, s2_46685}; call(G.edgeOf4_5822, undefined, t86736, uint32_t(3)); }))); }); (t86739 + (0.05 * num(({ const Value t86738[] = {s2_46685}; call(G.bell4_5760, undefined, t86738, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp43_5752, undefined, t86735, uint32_t(3)); })}; call(G.r2_5753, undefined, t86734, uint32_t(1)); }); Value says_46693 = ({ const Value t86740[] = {({ double t86741 = (theirs2_46690 - num(get(r4_46688, NM(801), SITE(55167)))); add(Value(t86741), get(r4_46688, NM(2336), SITE(55168))); })}; call(G.r2_5753, undefined, t86740, uint32_t(1)); });
double stake2_46694 = Jmax(50.0, num(({ const Value t86742[] = {Value(({ Value t86746 = get(m3_46689, NM(2248), SITE(55169)); Jmin(num(t86746), ({ double t86745 = ({ Value t86744 = ({ const Value t86743[] = {s2_46685, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5761, undefined, t86743, uint32_t(2)); }); (num(t86744) * (1.0 + (num(get(s2_46685, NM(91), SITE(55170))) / 60.0))); }); (t86745 * (less(get(m3_46689, NM(2297), SITE(55171)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5757, undefined, t86742, uint32_t(1)); }))); Value pink_46695 = ({ const Value t86754 = ({ const Value t86750 = ({ const bool t86749 = (((less(get(m3_46689, NM(2297), SITE(55172)), Value(4.0), 3) && less(get(m3_46689, NM(4), SITE(55173)), Value(2.0), 3)) && less(get(m3_46689, NM(117), SITE(55174)), Value(2.0), 3)) && !truthy(({ Value t86747 = get(s2_46685, NM(2158), SITE(55175)); element(t86747, add(TX(2257), get(s2_46685, NM(652), SITE(55176)))); }))); !t86749 ? Value(t86749) : ({ Value t86748 = G.CARS6_5767; element(t86748, get(r4_46688, NM(532), SITE(55177))); }); }); !truthy(t86750) ? t86750 : Value(!truthy(get(car3_46687, NM(2337), SITE(55178)))); }); !truthy(t86754) ? t86754 : Value(({ double t86753 = std::fabs(({ double t86752 = f5778(car3_46687); (t86752 - num(get(({ Value t86751 = G.CARS6_5767; element(t86751, get(r4_46688, NM(532), SITE(55179))); }), NM(2262), SITE(55180)))); })); (t86753 < (0.35 * f5778(car3_46687))); })); });
return made(SHAPE(937), {id_46686, get(car3_46687, NM(80), SITE(55181)), Value(stake2_46694), Value((Jround((num(start3_46692) * 20.0)) / 20.0)), says_46693, Value(0.0), pink_46695, Value(0.0), ({ const Value t86755[] = {Value((0.1 * num(({ const Value t86756[] = {s2_46685}; call(G.bell4_5760, undefined, t86756, uint32_t(1)); }))))}; call(G.r3_5754, undefined, t86755, uint32_t(1)); })});
}
// finish 174589
Value f5861(Value s2_46768, Value car3_46769, Value what_46770, Value chance_46771, Value who3_46772) { Globals& G = *now_; 
Value c2_46773 = ({ Value t86941 = G.CARS6_5767; element(t86941, get(car3_46769, NM(532), SITE(55348))); }); Value f3_46774 = element(G.FAULTS_5789, what_46770); Value bad_46775 = ({ const Value t86942[] = {s2_46768, chance_46771}; call(G.hit_5763, undefined, t86942, uint32_t(2)); }); double top3_46776 = (truthy(bad_46775) ? 80.0 : 97.0);
Value t_46777 = TX(2);
Value g_46778 = ({ const Value t86948 = ({ Value t86944; t86944 = ({ const Value t86947 = ({ const Value t86945 = get(car3_46769, NM(2147), SITE(55349)); ({ const Value t86946[] = {Value(function(w5862, "", 1, {what_46770}, 2))}; invoke(t86945, NM(208), SITE(55350), t86946, uint32_t(1)); }); }); if (t86947.none()) goto L86943; get(t86947, NM(127), SITE(55351)); }); L86943: t86944; }); !t86948.none() ? t86948 : Value(1.0); });
if (truthy(({ const Value t86949 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86950[] = {what_46770}; invoke(t86949, NM(443), SITE(55352), t86950, uint32_t(1)); }); }))) {
(void)({ const double t86951 = 0.0; set(car3_46769, NM(328), Value(t86951), SITE(55353)); t86951; });
}

if (truthy(f3_46774)) {
{
(void)({ const Value t86954 = ({ const Value t86952 = get(car3_46769, NM(2147), SITE(55354)); ({ const Value t86953[] = {Value(function(w5865, "", 1, {what_46770}, 2))}; invoke(t86952, NM(70), SITE(55355), t86953, uint32_t(1)); }); }); set(car3_46769, NM(2147), t86954, SITE(55356)); t86954; });
if (equal(what_46770, TX(3025))) {
(void)({ const double t86955 = top3_46776; set(car3_46769, NM(2152), Value(t86955), SITE(55357)); t86955; });
}
if (equal(what_46770, TX(1676))) {
(void)({ const double t86956 = top3_46776; set(car3_46769, NM(2154), Value(t86956), SITE(55358)); t86956; });
}
if (equal(what_46770, TX(3357))) {
(void)({ const double t86958 = Jround(({ Value t86957 = get(car3_46769, NM(2001), SITE(55359)); Jmax(num(t86957), (44.0 + (18.0 * num(g_46778)))); })); set(car3_46769, NM(2001), Value(t86958), SITE(55360)); t86958; });
}
(void)(t_46777 = glue({get(({ const Value t86959[] = {what_46770, get(car3_46769, NM(532), SITE(55361))}; call(G.faultOf_5799, undefined, t86959, uint32_t(2)); }), NM(91), SITE(55362)), TX(3529)}));
}
}
if (equal(what_46770, TX(3528))) {
{
(void)f5863(TX(3028), car3_46769);
(void)({ const double t86961 = Jround(({ Value t86960 = get(car3_46769, NM(2001), SITE(55363)); Jmax(num(t86960), (truthy(bad_46775) ? 66.0 : 80.0)); })); set(car3_46769, NM(2001), Value(t86961), SITE(55364)); t86961; });
if (!equal(get(c2_46773, NM(83), SITE(55365)), TX(1617))) {
(void)({ const double t86962 = Jmax(0.0, Jmin(num(get(car3_46769, NM(1628), SITE(55366))), 550.0)); set(car3_46769, NM(1628), Value(t86962), SITE(55367)); t86962; });
}
(void)(t_46777 = (equal(get(c2_46773, NM(83), SITE(55368)), TX(1617)) ? TX(3530) : TX(3531)));
}
}
if (equal(what_46770, TX(3519))) {
{
(void)f5863(TX(3028), car3_46769);
(void)({ const double t86963 = (truthy(bad_46775) ? 88.0 : 100.0); set(car3_46769, NM(2001), Value(t86963), SITE(55369)); t86963; });
(void)({ const double t86964 = (equal(get(c2_46773, NM(83), SITE(55370)), TX(1617)) ? 9999.0 : 0.0); set(car3_46769, NM(1628), Value(t86964), SITE(55371)); t86964; });
(void)({ const Value t86965 = null; set(car3_46769, NM(845), t86965, SITE(55372)); t86965; });
(void)(t_46777 = (equal(get(c2_46773, NM(83), SITE(55374)), TX(1617)) ? TX(3532) : glue({TX(3533), ({ const Value t86966[] = {get(car3_46769, NM(532), SITE(55373)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t86966, uint32_t(3)); }), TX(2884)})));
}
}
if (equal(what_46770, TX(3518))) {
{
(void)f5863(TX(3028), car3_46769);
(void)eraseName(car3_46769, NM(288));
(void)({ const Value t86967 = null; set(car3_46769, NM(845), t86967, SITE(55375)); t86967; });
(void)({ const double t86969 = Jround(num(({ const Value t86968[] = {s2_46768, Value(42.0), Value(78.0)}; call(G.between5_5762, undefined, t86968, uint32_t(3)); }))); set(car3_46769, NM(2001), Value(t86969), SITE(55376)); t86969; });
(void)({ const double t86970 = 9999.0; set(car3_46769, NM(1628), Value(t86970), SITE(55377)); t86970; });
if (truthy(({ const Value t86971[] = {s2_46768, Value(0.3)}; call(G.hit_5763, undefined, t86971, uint32_t(2)); }))) {
(void)({ const Value t86972 = get(car3_46769, NM(2147), SITE(55378)); ({ const Value t86973[] = {made(SHAPE(838), {({ const Value t86974[] = {s2_46768, (truthy(({ const Value t86975 = get(get(G.FAULTS_5789, NM(155), SITE(55379)), NM(382), SITE(55380)); ({ const Value t86976[] = {({ const Value t86977[] = {get(car3_46769, NM(532), SITE(55381))}; call(G.engineOf_128, undefined, t86977, uint32_t(1)); })}; invoke(t86975, NM(443), SITE(55382), t86976, uint32_t(1)); }); })) ? listed({TX(3536), TX(3357)}) : listed({TX(3537), TX(3538), TX(1214), TX(3357)}))}; call(G.pick4_5761, undefined, t86974, uint32_t(2)); }), Value(false)})}; invoke(t86972, NM(2), SITE(55383), t86973, uint32_t(1)); }); });
}
if (truthy(({ const Value t86978[] = {car3_46769, TX(3357)}; call(G.has8_5838, undefined, t86978, uint32_t(2)); }))) {
(void)({ const double t86979 = Jmin(num(get(car3_46769, NM(2001), SITE(55384))), 40.0); set(car3_46769, NM(2001), Value(t86979), SITE(55385)); t86979; });
}
(void)(t_46777 = TX(3539));
}
}
if (equal(what_46770, TX(178))) {
{
(void)f5863(TX(178), car3_46769);
(void)({ const double t86980 = top3_46776; set(car3_46769, NM(2008), Value(t86980), SITE(55386)); t86980; });
(void)(t_46777 = TX(3540));
}
}
if (equal(what_46770, TX(3007))) {
{
(void)f5863(TX(3183), car3_46769);
(void)({ const double t86981 = top3_46776; set(car3_46769, NM(2152), Value(t86981), SITE(55387)); t86981; });
(void)(t_46777 = TX(3541));
}
}
if (equal(what_46770, TX(2876))) {
{
(void)f5863(TX(3029), car3_46769);
(void)({ const double t86982 = top3_46776; set(car3_46769, NM(2154), Value(t86982), SITE(55388)); t86982; });
(void)(t_46777 = TX(3542));
}
}
if (equal(what_46770, TX(120))) {
{
(void)({ const double t86985 = ({ Value t86984 = get(car3_46769, NM(6), SITE(55389)); Jmax(num(t86984), (truthy(({ const bool t86983 = equal(who3_46772, TX(3159)); t86983 ? Value(t86983) : bad_46775; })) ? 78.0 : 92.0)); }); set(car3_46769, NM(6), Value(t86985), SITE(55390)); t86985; });
(void)({ const Value t86988 = ({ const Value t86986 = get(car3_46769, NM(2147), SITE(55391)); ({ const Value t86987[] = {Value(function(w5866, "", 1, {}, 2))}; invoke(t86986, NM(70), SITE(55392), t86987, uint32_t(1)); }); }); set(car3_46769, NM(2147), t86988, SITE(55393)); t86988; });
(void)(t_46777 = TX(3543));
}
}
if (truthy(({ const Value t86989 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86990[] = {what_46770}; invoke(t86989, NM(443), SITE(55394), t86990, uint32_t(1)); }); }))) {
(void)({ const double t86991 = (equal(who3_46772, TX(3161)) ? 0.8 : ((equal(who3_46772, TX(3155)) && less(get(s2_46768, NM(260), SITE(55395)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46769, NM(2153), Value(t86991), SITE(55396)); t86991; });
}
if (truthy(bad_46775)) {
(void)({ const Value t86992 = get(car3_46769, NM(2147), SITE(55397)); ({ const Value t86993[] = {made(SHAPE(838), {TX(3544), Value(false)})}; invoke(t86992, NM(2), SITE(55398), t86993, uint32_t(1)); }); });
}
(void)({ const Value t86994[] = {s2_46768, who3_46772, get(car3_46769, NM(532), SITE(55399)), get(({ const Value t86995[] = {what_46770, get(car3_46769, NM(532), SITE(55400))}; call(G.jobOf_5800, undefined, t86995, uint32_t(2)); }), NM(91), SITE(55401)), ({ const Value t86996 = element(G.BENCH3_5939, what_46770); truthy(t86996) ? t86996 : listed({TX(3545)}); }), Value((5.0 + (3.0 * num(({ const Value t86997 = listed({TX(3519), TX(3518), TX(178), TX(120)}); ({ const Value t86998[] = {what_46770}; invoke(t86997, NM(443), SITE(55402), t86998, uint32_t(1)); }); }))))), bad_46775}; call(G.show3_5940, undefined, t86994, uint32_t(7)); });
return t_46777;
}
// p 175817
Value f5915(Value s2_46941) { 
return ({ const Value t87625 = ({ Value t87623; t87623 = ({ const Value t87624 = get(s2_46941, NM(2179), SITE(56039)); if (t87624.none()) goto L87622; get(t87624, NM(2365), SITE(56040)); }); L87622: t87623; }); truthy(t87625) ? t87625 : Value(0.0); });
}
// function 176559
Value w5991(const Call& c) { (void)c;   const Value sat_47168 = c.fn->held_()[0];  Value r4_47210 = c[0]; 
return Value(({ Value t88957 = get(get(r4_47210, NM(779), SITE(57413)), NM(221), SITE(57414)); equal(t88957, element(get(get(sat_47168, NM(2086), SITE(57415)), NM(428), SITE(57416)), 1.0)); }));
}
// plan5 178221
Value f6096(Value i_47587, Value V5_47588, Value stage2_47589) { Globals& G = *now_; 
Value A3_47590 = element(G.ART2_708, i_47587); double left_47591 = ({ double t89847 = (-num(get(V5_47588, NM(331), SITE(58022)))); (t89847 / num(get(V5_47588, NM(152), SITE(58023)))); }); Value n3_47593 = get(A3_47590, NM(166), SITE(58024)); Value W9_47594 = Value(array()); double cx_47596 = ({ double t89849 = ({ Value t89848 = element(get(stage2_47589, NM(254), SITE(58025)), 0.0); (num(t89848) - num(get(V5_47588, NM(331), SITE(58026)))); }); (t89849 / num(get(V5_47588, NM(152), SITE(58027)))); }); Value S44_47597 = made(SHAPE(1002), {TX(2357)});
(void)f6098(TX(4210), Value(cx_47596), 0.0, TX(2606), ({ Obj* t89850 = object(2); t89850->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89850, S44_47597); Value{t89850}; }), W9_47594);
(void)f6098(TX(1093), Value((cx_47596 + 0.05)), 1.6, TX(4210), ({ Obj* t89851 = object(2); t89851->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89851, S44_47597); Value{t89851}; }), W9_47594);
(void)f6098(TX(4211), Value((cx_47596 + 0.385)), 1.6, TX(4210), ({ Obj* t89852 = object(2); t89852->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89852, S44_47597); Value{t89852}; }), W9_47594);
(void)f6098(TX(4092), Value((cx_47596 + 0.69)), 1.6, TX(4210), ({ Obj* t89853 = object(2); t89853->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89853, S44_47597); Value{t89853}; }), W9_47594);
(void)f6098(TX(509), Value((cx_47596 + 1.1)), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.98), Value(1.2)})}), W9_47594);
double wl_47598 = ({ double t89855 = ({ Value t89854 = element(get(stage2_47589, NM(568), SITE(58028)), 0.0); (num(t89854) - num(get(V5_47588, NM(331), SITE(58029)))); }); (t89855 / num(get(V5_47588, NM(152), SITE(58030)))); }); double wr_47599 = ({ double t89858 = ({ Value t89857 = ({ Value t89856 = element(get(stage2_47589, NM(568), SITE(58031)), 0.0); add(t89856, element(get(stage2_47589, NM(568), SITE(58032)), 2.0)); }); (num(t89857) - num(get(V5_47588, NM(331), SITE(58033)))); }); (t89858 / num(get(V5_47588, NM(152), SITE(58034)))); }); double wx_47600 = (cx_47596 + 1.12); double room9_47601 = Jmax(0.42, Jmin(1.5, ((wl_47598 - 0.12) - wx_47600)));
(void)f6098(TX(4096), Value(wx_47600), 1.92, TX(1535), made(SHAPE(287), {listed({Value(room9_47601), Value(0.92)})}), W9_47594);
(void)f6098(TX(4212), Value(wx_47600), 1.87, TX(1535), made(SHAPE(287), {listed({Value(room9_47601), Value(0.05)})}), W9_47594);
(void)f6098(TX(1370), Value(((wx_47600 + (room9_47601 * 0.5)) - 0.18)), 1.92, TX(4212), made(SHAPE(287), {listed({Value(0.36), Value(0.32)})}), W9_47594);
(void)({ double t89865 = ({ double t89861 = ({ double t89860 = ({ Value t89859 = get(V5_47588, NM(456), SITE(58035)); (num(t89859) - num(element(get(stage2_47589, NM(568), SITE(58036)), 1.0))); }); (t89860 - num(element(get(stage2_47589, NM(568), SITE(58037)), 3.0))); }); (t89861 / num(get(V5_47588, NM(152), SITE(58038)))); }); f6098(TX(396), Value(wl_47598), t89865, TX(1535), ({ Obj* t89862 = object(2); t89862->put(NM(111), listed({Value(({ Value t89863 = element(get(stage2_47589, NM(568), SITE(58039)), 2.0); (num(t89863) / num(get(V5_47588, NM(152), SITE(58040)))); })), Value(({ Value t89864 = element(get(stage2_47589, NM(568), SITE(58041)), 3.0); (num(t89864) / num(get(V5_47588, NM(152), SITE(58042)))); }))})); copyInto(t89862, S44_47597); Value{t89862}; }), W9_47594); });
(void)({ double t89866 = Jmax((wr_47599 + 0.1), num(add(n3_47593, Value(0.28)))); f6098(TX(4213), Value(t89866), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.42)})}), W9_47594); });
(void)({ double t89867 = (Jmax((wr_47599 + 0.1), num(add(n3_47593, Value(0.28)))) + 0.1); f6098(TX(4214), Value(t89867), 1.86, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.32)})}), W9_47594); });
(void)({ Value t89868 = add(n3_47593, Value(0.3)); f6098(TX(4215), t89868, 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.34), Value(0.8)})}), W9_47594); });
(void)({ Value t89870 = add(n3_47593, Value(0.7)); f6098(TX(1246), t89870, 0.0, TX(2606), ({ Obj* t89869 = object(3); t89869->put(NM(111), listed({Value(0.62), Value(1.13)})); t89869->put(NM(1502), Value(1.0)); copyInto(t89869, S44_47597); Value{t89869}; }), W9_47594); });
(void)({ Value t89872 = add(n3_47593, Value(1.52)); f6098(TX(630), t89872, 1.64, TX(1535), ({ Obj* t89871 = object(2); t89871->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89871, S44_47597); Value{t89871}; }), W9_47594); });
(void)({ Value t89874 = add(n3_47593, Value(1.62)); f6098(TX(4216), t89874, 0.0, TX(2606), ({ Obj* t89873 = object(3); t89873->put(NM(111), listed({Value(0.64), Value(1.4)})); t89873->put(NM(1502), Value(1.0)); copyInto(t89873, S44_47597); Value{t89873}; }), W9_47594); });
(void)({ Value t89875 = add(n3_47593, Value(1.98)); f6098(TX(4217), t89875, 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47594); });
(void)({ Value t89877 = add(n3_47593, Value(2.86)); f6098(TX(4110), t89877, 0.7, TX(1535), ({ Obj* t89876 = object(1); copyInto(t89876, S44_47597); Value{t89876}; }), W9_47594); });
(void)f6098(TX(568), Value((cx_47596 + 1.2)), 1.0, TX(305), made(SHAPE(287), {listed({Value(0.0), Value(0.0)})}), W9_47594);
return made(SHAPE(1003), {({ const Value t89878 = W9_47594; ({ const Value t89879[] = {Value(function(w6099, "", 1, {}, 2))}; invoke(t89878, NM(70), SITE(58043), t89879, uint32_t(1)); }); }), ({ const Value t89880 = global(NM(50), SITE(58044)); ({ const Value t89881[] = {({ const Value t89882 = W9_47594; ({ const Value t89883[] = {Value(function(w6100, "", 1, {}, 2))}; invoke(t89882, NM(16), SITE(58045), t89883, uint32_t(1)); }); })}; invoke(t89880, NM(1388), SITE(58046), t89881, uint32_t(1)); }); }), Value((num(get(A3_47590, NM(394), SITE(58047))) - 0.3)), add(n3_47593, Value(0.3)), Value((num(({ Value t89884 = get(A3_47590, NM(394), SITE(58048)); add(t89884, get(A3_47590, NM(166), SITE(58049))); })) / 2.0)), Value(left_47591), Value((left_47591 + ({ Value t89885 = get(V5_47588, NM(4), SITE(58050)); (num(t89885) / num(get(V5_47588, NM(152), SITE(58051)))); }))), add(n3_47593, Value(2.64)), Value(cx_47596)});
}
Value w6096(const Call& c) { (void)c;  return Value(f6096(c[0], c[1], c[2])); }
// cat 178393
Value f6114(Value p_47644, Value t_47645, Value s2_47646) { if (missing(s2_47646)) s2_47646 = Value(object()); 
Value f3_47647 = TX(4228); double tail4_47648 = (std::sin((num(t_47645) * 1.3)) * 0.05); bool blink2_47649 = (Jmod(num(t_47645), 5.3) < 0.15); Value up6_47650 = get(s2_47646, NM(2423), SITE(58118));
(void)({ const Value t89983 = p_47644; ({ const Value t89984[] = {glue({TX(4229), Value((0.37 + tail4_47648)), TX(4230), Value((0.36 + tail4_47648)), TX(4231), Value((0.33 + tail4_47648)), TX(4232)}), Value(0.0), f3_47647, Value(0.035)}; invoke(t89983, NM(473), SITE(58119), t89984, uint32_t(4)); }); });
(void)({ const Value t89985 = p_47644; ({ const Value t89986[] = {TX(4233), f3_47647}; invoke(t89985, NM(473), SITE(58120), t89986, uint32_t(2)); }); });
(void)({ const Value t89987 = p_47644; ({ const Value t89988[] = {TX(4234), f3_47647}; invoke(t89987, NM(473), SITE(58121), t89988, uint32_t(2)); }); });
(void)({ const Value t89989 = p_47644; ({ const Value t89990[] = {TX(4235), f3_47647, f3_47647, Value(0.008)}; invoke(t89989, NM(473), SITE(58122), t89990, uint32_t(4)); }); });
(void)({ const Value t89991 = p_47644; ({ const Value t89992[] = {TX(4236), TX(4237), Value(0.0)}; invoke(t89991, NM(473), SITE(58123), t89992, uint32_t(3)); }); });
for (Walk t89993(listed({Value(0.065), Value(0.13)})); t89993.next();) { Value a2_47651 = t89993.now();
if (blink2_47649) { (void)({ const Value t89994 = p_47644; ({ const Value t89995[] = {listed({listed({Value((num(a2_47651) - 0.014)), Value(0.2)}), listed({add(a2_47651, Value(0.014)), Value(0.2)})}), TX(1867), Value(0.006)}; invoke(t89994, NM(117), SITE(58124), t89995, uint32_t(3)); }); });
 } else { (void)({ const Value t89996 = p_47644; ({ const Value t89997[] = {a2_47651, Value(0.2), Value(0.015), Value((truthy(up6_47650) ? 0.018 : 0.012)), TX(4238), Value(0.0)}; invoke(t89996, NM(472), SITE(58125), t89997, uint32_t(6)); }); });
 }
}
(void)({ const Value t89998 = p_47644; ({ const Value t89999[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(4239), Value(0.0)}; invoke(t89998, NM(124), SITE(58126), t89999, uint32_t(3)); }); });
return undefined;
}
Value w6114(const Call& c) { (void)c;  return Value(f6114(c[0], c[1], c[2])); }
// function 178624
Value w6134(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47721 = c.fn->held_()[0]; const Value t_47728 = c.fn->held_()[1]; const double run9_47729 = num(c.fn->held_()[2]); const Value y02_47724 = c.fn->held_()[3];  Value p_47733 = c[0]; 
(void)({ const Value t90117 = p_47733; ({ const Value t90118[] = {Value((num(ex_47721) - 0.23)), Value(0.0), Value(function(w6135, "", 1, {t_47728}, 2))}; invoke(t90117, NM(638), SITE(58204), t90118, uint32_t(3)); }); });
if ((run9_47729 > 0.03)) {
(void)({ const Value t90119 = p_47733; ({ const Value t90120[] = {listed({listed({ex_47721, y02_47724}), listed({add(ex_47721, Value((0.005 * std::sin((num(t_47728) * 23.0))))), ({ const Value t90121[] = {y02_47724, Value(0.1), ({ const Value t90122[] = {t_47728, Value(0.6), Value(0.8)}; call(G.S24_6089, undefined, t90122, uint32_t(3)); })}; call(G.mix20_6086, undefined, t90121, uint32_t(3)); })})}), TX(4245), Value((0.008 + (0.016 * run9_47729)))}; invoke(t90119, NM(117), SITE(58205), t90120, uint32_t(3)); }); });
}
return undefined;
}
// at19 178990
Value f6166(Value id_47867, Value P15_47811) { 
return element(get(P15_47811, NM(81), SITE(58350)), id_47867);
}
// function 179085
Value w6181(const Call& c) { (void)c;   const Value p2_47904 = c.fn->held_()[0];  const Value t90549 = listOf(c[0]); Value n3_47905 = element(t90549, 0.0); Value z_47906 = element(t90549, 1.0); Value i_47907 = c[1]; 
double a2_47908 = (0.1 + (num(i_47907) * 0.2));
(void)({ const Value t90550 = p2_47904; ({ const Value t90551[] = {Value(a2_47908), Value(0.4), Value(function(w6182, "", 1, {}, 2)), Value(0.0), Value((num(z_47906) * 0.8))}; invoke(t90550, NM(638), SITE(58422), t90551, uint32_t(5)); }); });
(void)({ const Value t90552 = p2_47904; ({ const Value t90553[] = {Value((a2_47908 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4308), TX(4309), Value(0.005)}; invoke(t90552, NM(61), SITE(58423), t90553, uint32_t(7)); }); });
(void)({ const Value t90554 = p2_47904; ({ const Value t90555[] = {n3_47905, Value(a2_47908), Value(0.03), Value(0.034), TX(4310)}; invoke(t90554, NM(174), SITE(58424), t90555, uint32_t(5)); }); });
return undefined;
}
// function 179463
Value w6205(const Call& c) { (void)c;     Value p2_47979 = c[0]; 
(void)({ const Value t90728 = p2_47979; ({ const Value t90729[] = {Value(0.06), Value(0.02), Value(function(w6206, "", 1, {}, 2)), Value((-0.5))}; invoke(t90728, NM(638), SITE(58524), t90729, uint32_t(4)); }); });
return undefined;
}
// function 179835
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_48100 = c.fn->held_()[0];  Value p2_48113 = c[0]; 
(void)({ const Value t91010 = p2_48113; ({ const Value t91011[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t91010, NM(470), SITE(58691), t91011, uint32_t(5)); }); });
(void)({ const Value t91012 = p2_48113; ({ const Value t91013[] = {Value(0.0), Value(0.0), Value(0.14), TX(4410), Value(0.0)}; invoke(t91012, NM(171), SITE(58692), t91013, uint32_t(5)); }); });
(void)({ const Value t91014 = p2_48113; ({ const Value t91015[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t91016[] = {up6_48100}; call(G.css11_6178, undefined, t91016, uint32_t(1)); }), Value(0.0)}; invoke(t91014, NM(171), SITE(58693), t91015, uint32_t(5)); }); });
return undefined;
}
// function 180694
Value w6299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48314 = c[0]; 
return ({ const Value t91817[] = {p2_48314}; call(G.helmet_6218, undefined, t91817, uint32_t(1)); });
}
// function 181047
Value w6338(const Call& c) { (void)c;   const Value p2_48390 = c.fn->held_()[0];  const Value t92078 = listOf(c[0]); Value y_48391 = element(t92078, 0.0); Value q2_48392 = element(t92078, 1.0); 
(void)({ const Value t92079 = p2_48390; ({ const Value t92080[] = {listed({listed({Value(0.0), y_48391}), listed({Value(0.07), y_48391})}), TX(4551), Value(0.006)}; invoke(t92079, NM(117), SITE(59238), t92080, uint32_t(3)); }); });
(void)({ const Value t92081 = p2_48390; ({ const Value t92082[] = {q2_48392, Value(0.09), Value((num(y_48391) - 0.012)), Value(0.034), TX(4551), TX(13)}; invoke(t92081, NM(174), SITE(59239), t92082, uint32_t(6)); }); });
return undefined;
}
// sink 182056
Value f6420(Value t_48645, double dead2_48640) { Globals& G = *now_; 
return ({ const Value t92705[] = {Value((-0.05)), Value(G.CHIN_6263), Value(Jpow(num(({ const Value t92706[] = {Value((((num(t_48645) - dead2_48640) + 0.2) / 1.1))}; call(G.clamp52_6238, undefined, t92706, uint32_t(1)); })), 2.0))}; call(G.mix24_6237, undefined, t92705, uint32_t(3)); });
}
// push 182242
Value f6489(Value t_48847, double hit3_48841) { Globals& G = *now_; 
return (less(t_48847, Value(hit3_48841), 0) ? Value(0.0) : ({ const Value t93024[] = {Value(((f6488(t_48847, hit3_48841) * 1.6) + 0.05))}; call(G.clamp52_6238, undefined, t93024, uint32_t(1)); }));
}
// function 182340
Value w6518(const Call& c) { (void)c;   const Value d_48918 = c.fn->held_()[0]; const Value G23_48920 = c.fn->held_()[1]; const Value v_48921 = c.fn->held_()[2]; const Value m3_48923 = c.fn->held_()[3]; const Value t_48931 = c.fn->held_()[4]; const Value run9_48932 = c.fn->held_()[5]; const double c22_48926 = num(c.fn->held_()[6]); const Value X_48924 = c.fn->held_()[7];  Value p_48935 = c[0]; 
if (equal(get(d_48918, NM(152), SITE(59917)), TX(2748))) {
(void)({ const Value t93187 = p_48935; ({ const Value t93188[] = {Value((num(get(G23_48920, NM(394), SITE(59918))) - 0.32)), Value(0.0), Value(function(w6519, "", 1, {}, 2))}; invoke(t93187, NM(638), SITE(59919), t93188, uint32_t(3)); }); });
}
if (truthy(v_48921)) {
{
(void)({ const Value t93189 = p_48935; ({ const Value t93190[] = {element(m3_48923, 0.0), element(m3_48923, 1.0), Value(function(w6520, "", 1, {}, 2)), Value(({ double t93191 = (0.05 * std::sin((num(t_48931) * 1.7))); (t93191 + (truthy(run9_48932) ? (0.04 * std::sin((num(t_48931) * 41.0))) : 0.0)); }))}; invoke(t93189, NM(638), SITE(59920), t93190, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48918, NM(152), SITE(59921)), TX(4700))) {
(void)({ const Value t93192 = p_48935; ({ const Value t93193[] = {Value((num(get(G23_48920, NM(186), SITE(59922))) - 0.02)), Value(0.92), Value(function(w6521, "", 1, {}, 2))}; invoke(t93192, NM(638), SITE(59923), t93193, uint32_t(3)); }); });
} else {
{
(void)({ const Value t93194 = p_48935; ({ const Value t93195[] = {Value((num(get(G23_48920, NM(186), SITE(59924))) - 0.02)), Value(0.9), Value(function(w6522, "", 1, {}, 2))}; invoke(t93194, NM(638), SITE(59925), t93195, uint32_t(3)); }); });
if (less(t_48931, Value(c22_48926), 1)) {
(void)({ const Value t93196 = p_48935; ({ const Value t93197[] = {Value((num(add(X_48924, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6523, "", 1, {}, 2))}; invoke(t93196, NM(638), SITE(59926), t93197, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t93198 = p_48935; ({ const Value t93199[] = {listed({listed({Value((num(get(G23_48920, NM(166), SITE(59927))) - 0.02)), Value(0.52)}), listed({Value((num(get(G23_48920, NM(166), SITE(59928))) - 0.1)), Value(0.6)}), listed({Value((num(get(G23_48920, NM(166), SITE(59929))) - 0.16)), Value(0.56)})}), TX(4757), Value(0.0)}; invoke(t93198, NM(124), SITE(59930), t93199, uint32_t(3)); }); });
return undefined;
}
// at 182824
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49342 = c.fn->held_()[0]; const Value mx_49345 = c.fn->held_()[1]; const Value d_49344 = c.fn->held_()[2]; const Value y_49347 = c.fn->held_()[3]; const bool gas_49346 = truthy(c.fn->held_()[4]);  Value t_49348 = c[0]; 
Value put7_49349 = ({ const Value t93945[] = {t_49348, Value(0.9), Value(1.6)}; call(G.S39_6300, undefined, t93945, uint32_t(3)); }); Value m3_49350 = ({ Value t93946 = get(c2_49342, NM(425), SITE(60364)); Value t93947 = listed({listed({Value(0.0), mx_49345, TX(4392)}), listed({Value(1.65), mx_49345, TX(1567), made(SHAPE(182), {TX(4242)})}), listed({Value(3.2), mx_49345, (equal(get(c2_49342, NM(425), SITE(60365)), TX(3159)) ? TX(1265) : TX(4392))})}); f6115(t_49348, t93946, t93947, made(SHAPE(273), {Value((-num(d_49344)))})); }); Value hx7_49351 = ({ const Value t93948[] = {Value((num(mx_49345) - (num(d_49344) * 0.4))), Value((num(mx_49345) - (num(d_49344) * 0.54))), put7_49349}; call(G.mix26_6296, undefined, t93948, uint32_t(3)); }); Value hy2_49352 = ({ const Value t93949[] = {Value(1.34), Value((num(y_49347) - 0.12)), put7_49349}; call(G.mix26_6296, undefined, t93949, uint32_t(3)); });
if (less(t_49348, Value(1.65), 0)) {
(void)f6116(m3_49350, hx7_49351, hy2_49352, made(SHAPE(1013), {Value(1.0)}));
} else {
if (less(t_49348, Value(3.2), 0)) {
{
(void)({ const Value t93950 = made(SHAPE(1137), {Value(0.6)}); set(m3_49350, NM(892), t93950, SITE(60366)); t93950; });
(void)({ double t93952 = (num(mx_49345) - (num(d_49344) * 0.5)); f6116(m3_49350, Value(t93952), add(y_49347, Value((0.03 * num(({ const Value t93951[] = {t_49348, Value(1.72)}; call(G.swing2_6077, undefined, t93951, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93955 = ({ const Value t93953[] = {t_49348, Value(0.06), Value(0.42)}; call(G.S39_6300, undefined, t93953, uint32_t(3)); }); (num(t93955) * (1.0 - num(({ const Value t93954[] = {t_49348, Value(3.5), Value(3.85)}; call(G.S39_6300, undefined, t93954, uint32_t(3)); })))); }))}), listed({m3_49350}), listed({Value(function(w6621, "", 1, {t_49348, hx7_49351, hy2_49352, Value(gas_49346)}, 2))})});
}
// function 182946
Value w6645(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_49457 = num(c.fn->held_()[0]); const double y02_49443 = num(c.fn->held_()[1]); const double y12_49444 = num(c.fn->held_()[2]); const Value t_49450 = c.fn->held_()[3]; const Value y_49455 = c.fn->held_()[4]; const double F6_49441 = num(c.fn->held_()[5]);  Value p2_49461 = c[0]; 
return ({ const Value t94123[] = {p2_49461, Value((num((truthy(jack2_49457) ? ({ const Value t94124[] = {Value(y02_49443), Value(y12_49444), ({ const Value t94125[] = {t_49450, Value(7.9), Value(8.4)}; call(G.S39_6300, undefined, t94125, uint32_t(3)); })}; call(G.mix26_6296, undefined, t94124, uint32_t(3)); }) : y_49455)) - F6_49441))}; call(G.boxjack_2457, undefined, t94123, uint32_t(2)); });
}
// at19 183728
Value f6665(double k_49550, Value v_49551, Value s2_49552) { 
return (truthy(Jmod(k_49550, 2.0)) ? Value((((k_49550 + 1.0) * num(s2_49552)) - num(v_49551))) : add(Value((k_49550 * num(s2_49552))), v_49551));
}
// at 185580
Value w6730(const Call& c) { (void)c;   const Value G23_49816 = c.fn->held_()[0]; const Value small11_49822 = c.fn->held_()[1]; const Value who3_49823 = c.fn->held_()[2]; const Value a2_49818 = c.fn->held_()[3]; const Value d_49814 = c.fn->held_()[4]; const bool first4_49817 = truthy(c.fn->held_()[5]); const double stop2_49819 = num(c.fn->held_()[6]);  Value t_49826 = c[0]; 
double g_49827 = f6728(t_49826, stop2_49819); Value y_49828 = (less(t_49826, Value(5.0), 1) ? made(SHAPE(1174), {TX(3155), ({ Value t94806 = get(G23_49816, NM(186), SITE(61003)); add(t94806, Value((truthy(small11_49822) ? 0.1 : 0.0))); }), Value(1.0), TX(1240), TX(4899), Value((num(t_49826) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1175), {made(SHAPE(1176), {Value(g_49827), Value((g_49827 / num(get(get(G23_49816, NM(149), SITE(61004)), NM(61), SITE(61005))))), Value((g_49827 / num(get(get(G23_49816, NM(149), SITE(61006)), NM(61), SITE(61007))))), Value(0.0), Value(true), Value((less(t_49826, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49826, Value(4.1), 0) ? (0.003 * std::sin((num(t_49826) * 90.0))) : 0.0))}), ({ Arr* t94807 = array(2); spread(t94807, (truthy(y_49828) ? listed({y_49828}) : Value(array()))); spread(t94807, ({ const Value t94808 = who3_49823; ({ const Value t94809[] = {Value(function(w6731, "", 2, {a2_49818, t_49826}, 2))}; invoke(t94808, NM(16), SITE(61008), t94809, uint32_t(1)); }); })); Value{t94807}; }), made(SHAPE(1177), {get(d_49814, NM(2105), SITE(61009)), Value((first4_49817 ? 0.06 : (less(t_49826, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// at 185648
Value w6750(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49907 = num(c.fn->held_()[0]); const Value G23_49902 = c.fn->held_()[1]; const double tall2_49904 = num(c.fn->held_()[2]); const Value a2_49903 = c.fn->held_()[3]; const double A3_49906 = num(c.fn->held_()[4]); const Value table11_49908 = c.fn->held_()[5]; const Value P15_49901 = c.fn->held_()[6]; const Value d_49900 = c.fn->held_()[7];  Value t_49911 = c[0]; 
Value pour_49912 = ({ const Value t94885[] = {t_49911, Value((B14_49907 + 0.4)), Value((B14_49907 + 3.4))}; call(G.on12_6413, undefined, t94885, uint32_t(3)); }); bool late3_49913 = less(t_49911, Value((B14_49907 + 3.6)), 1); Value m3_49914 = made(SHAPE(185), {TX(1078), TX(4166)});
Value men_49915 = listed({made(SHAPE(1169), {TX(4645), Value((num(get(G23_49902, NM(186), SITE(61051))) - 0.3)), Value(1.0), ((Jmod(num(t_49911), 6.0) < 3.0) ? TX(1432) : TX(509)), t_49911, Value(tall2_49904)}), ({ Obj* t94886 = object(7); t94886->put(NM(425), TX(3161)); t94886->put(NM(7), add(get(G23_49902, NM(186), SITE(61052)), Value(0.6))); t94886->put(NM(370), Value(1.0)); t94886->put(NM(361), ((less(t_49911, Value(2.1), 1) && less(t_49911, Value(4.6), 0)) ? TX(635) : (late3_49913 ? TX(1125) : TX(1400)))); t94886->put(NM(174), t_49911); t94886->put(NM(522), Value(tall2_49904)); copyInto(t94886, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94886}; }), ({ Obj* t94887 = object(6); t94887->put(NM(425), TX(3155)); t94887->put(NM(7), Value((num(a2_49903) - 0.02))); t94887->put(NM(370), Value(1.0)); t94887->put(NM(361), (late3_49913 ? TX(1125) : (less(t_49911, Value(A3_49906), 0) ? TX(1240) : TX(1213)))); t94887->put(NM(174), t_49911); copyInto(t94887, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94887}; }), ({ Obj* t94888 = object(7); t94888->put(NM(425), TX(3159)); t94888->put(NM(7), add(a2_49903, Value(0.5))); t94888->put(NM(370), Value(1.0)); t94888->put(NM(361), (less(t_49911, Value(2.0), 0) ? TX(635) : (late3_49913 ? TX(1125) : TX(1400)))); t94888->put(NM(174), t_49911); t94888->put(NM(522), Value(1.0)); copyInto(t94888, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94888}; }), made(SHAPE(1079), {TX(3160), add(a2_49903, Value(1.55)), Value((-1.0)), TX(509), t_49911})});
Value o_49916 = ({ const Value t94889 = men_49915; ({ const Value t94890[] = {Value((-1.0))}; invoke(t94889, NM(81), SITE(61053), t94890, uint32_t(1)); }); });
if (truthy(pour_49912)) {
(void)f6116(o_49916, add(table11_49908, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49913) {
(void)f6116(o_49916, add(table11_49908, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94891 = object(4); t94891->put(NM(1146), made(SHAPE(988), {Value(true)})); copyInto(t94891, (truthy(({ const Value t94892[] = {t_49911, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94892, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {men_49915}))); t94891->put(NM(76), made(SHAPE(1187), {Value(1.0), Value(1.0)})); t94891->put(NM(149), (truthy(({ const Value t94893[] = {t_49911, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94893, uint32_t(3)); })) ? listed({Value(function(w6751, "", 1, {P15_49901, d_49900, t_49911, Value(A3_49906)}, 2))}) : listed({Value(function(w6752, "", 1, {P15_49901, t_49911}, 2)), Value(function(w6754, "", 1, {table11_49908, t_49911, Value(B14_49907), d_49900, pour_49912, Value(late3_49913)}, 2))}))); Value{t94891}; });
}
// function 198704
Value w6919(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97909 = G.stage_6803; ({ const Value t97910[] = {t_50556->v}; invoke(t97909, NM(451), SITE(64197), t97910, uint32_t(1)); }); });
}
// step 188
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_50639 = c[0]; Value t98090 = c[1]; if (t98090.undef()) t98090 = Value(30.0); Value v_50640 = t98090; 
double dt_50641 = (num(now5_50639) - num(get(self, NM(1294), SITE(64360)))); Value was_50642 = get(self, NM(3), SITE(64361));
(void)({ const Value t98091 = now5_50639; set(self, NM(1294), t98091, SITE(64362)); t98091; });
if (!((dt_50641 > 0.0) && (dt_50641 < 250.0))) {
return Value(false);
}
double s2_50643 = (dt_50641 / 1000.0); double late3_50644 = ((dt_50641 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t98092 = self; const Value t98094 = get(t98092, NM(126), SITE(64363)); const double t98095 = (num(t98094) + 1.0); set(t98092, NM(126), Value(t98095), SITE(64364)); t98095; });
(void)({ const Value t98096 = self; const Value t98098 = get(t98096, NM(1771), SITE(64365)); const Value t98099 = add(t98098, Value(late3_50644)); set(t98096, NM(1771), t98099, SITE(64366)); t98099; });
if ((std::fabs(num(v_50640)) > 0.6)) {
{
(void)({ const double t98100 = 0.0; set(self, NM(698), Value(t98100), SITE(64367)); t98100; });
(void)({ const bool t98101 = true; set(self, NM(2686), Value(t98101), SITE(64368)); t98101; });
}
} else {
if (less(({ const Value t98102 = self; const Value t98104 = get(t98102, NM(698), SITE(64369)); const Value t98105 = add(t98104, Value(s2_50643)); set(t98102, NM(698), t98105, SITE(64370)); t98105; }), Value(1.5), 1)) {
(void)({ const bool t98106 = false; set(self, NM(2686), Value(t98106), SITE(64371)); t98106; });
}
}
if ((dt_50641 < 100.0)) {
{
double k_50645 = Jmin(0.05, (dt_50641 / 900.0));
(void)({ const Value t98107 = self; const Value t98109 = get(t98107, NM(2684), SITE(64372)); const Value t98110 = add(t98109, Value(((dt_50641 - num(get(self, NM(2684), SITE(64373)))) * k_50645))); set(t98107, NM(2684), t98110, SITE(64374)); t98110; });
(void)({ const Value t98111 = self; const Value t98113 = get(t98111, NM(1163), SITE(64375)); const Value t98114 = add(t98113, Value(((late3_50644 - num(get(self, NM(1163), SITE(64376)))) * k_50645))); set(t98111, NM(1163), t98114, SITE(64377)); t98114; });
}
}
(void)({ const Value t98115 = self; const Value t98117 = get(t98115, NM(819), SITE(64378)); const Value t98118 = add(t98117, Value(((late3_50644 - num(get(self, NM(819), SITE(64379)))) * Jmin(0.05, (dt_50641 / 4000.0))))); set(t98115, NM(819), t98118, SITE(64380)); t98118; });
(void)({ const Value t98119 = self; const Value t98121 = get(t98119, NM(145), SITE(64381)); const Value t98122 = add(t98121, Value(s2_50643)); set(t98119, NM(145), t98122, SITE(64382)); t98122; });
(void)({ const Value t98123 = self; const Value t98125 = get(t98123, NM(1245), SITE(64383)); const Value t98126 = add(t98125, Value(s2_50643)); set(t98123, NM(1245), t98126, SITE(64384)); t98126; });
(void)({ const Value t98127 = self; const Value t98129 = get(t98127, NM(2687), SITE(64385)); const double t98130 = (num(t98129) - s2_50643); set(t98127, NM(2687), Value(t98130), SITE(64386)); t98130; });
if (truthy(get(self, NM(2685), SITE(64387)))) {
{
if (less(get(self, NM(1163), SITE(64388)), Value(0.5), 0)) {
(void)({ const bool t98131 = false; set(self, NM(2685), Value(t98131), SITE(64389)); t98131; });
}
}
} else {
if (less(get(self, NM(1163), SITE(64390)), Value(0.5), 1)) {
{
(void)({ const double t98132 = 0.0; set(self, NM(1005), Value(t98132), SITE(64391)); t98132; });
if (less(get(self, NM(145), SITE(64392)), Value(6.0), 0)) {
{
(void)({ const double t98133 = Jmin(240.0, (num(get(self, NM(859), SITE(64393))) * 2.5)); set(self, NM(859), Value(t98133), SITE(64394)); t98133; });
(void)({ const double t98134 = 1000000000.0; set(self, NM(145), Value(t98134), SITE(64395)); t98134; });
}
}
if (({ Value t98136 = ({ const Value t98135 = self; invoke(t98135, NM(2688), SITE(64396), nullptr, uint32_t(0)); }); less(t98136, get(self, NM(1674), SITE(64397)), 1); })) {
{
(void)({ const Value t98137 = self; const Value t98139 = get(t98137, NM(152), SITE(64398)); const double t98140 = (num(t98139) * 0.84); set(t98137, NM(152), Value(t98140), SITE(64399)); t98140; });
(void)({ const double t98141 = 0.1; set(self, NM(1163), Value(t98141), SITE(64400)); t98141; });
(void)({ const double t98142 = 0.0; set(self, NM(433), Value(t98142), SITE(64401)); t98142; });
(void)({ const double t98143 = 0.0; set(self, NM(1245), Value(t98143), SITE(64402)); t98143; });
(void)({ const Value t98144 = null; set(self, NM(1313), t98144, SITE(64403)); t98144; });
}
} else {
if (less(({ const Value t98145 = self; const Value t98147 = get(t98145, NM(433), SITE(64404)); const Value t98148 = add(t98147, Value(s2_50643)); set(t98145, NM(433), t98148, SITE(64405)); t98148; }), Value(5.0), 1)) {
{
(void)({ const double t98149 = 0.0; set(self, NM(433), Value(t98149), SITE(64406)); t98149; });
if ((less(get(self, NM(2684), SITE(64407)), Value(31.5), 1) && less(get(self, NM(2684), SITE(64408)), Value(35.2), 0))) {
{
(void)({ const bool t98150 = true; set(self, NM(2685), Value(t98150), SITE(64409)); t98150; });
(void)({ const double t98151 = 1.0; set(self, NM(152), Value(t98151), SITE(64410)); t98151; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t98154 = ({ const Value t98153 = get(self, NM(2686), SITE(64411)); !truthy(t98153) ? t98153 : Value(({ Value t98152 = get(self, NM(819), SITE(64412)); less(t98152, Value(G.FEW_36), 1); })); }); !truthy(t98154) ? t98154 : Value(less(get(self, NM(2687), SITE(64413)), Value(0.0), 2)); }))) {
{
(void)({ const double t98155 = 0.0; set(self, NM(1005), Value(t98155), SITE(64414)); t98155; });
if (less(get(self, NM(1245), SITE(64415)), Value(5.0), 1)) {
{
if (truthy(({ const Value t98158 = ({ const Value t98157 = get(self, NM(1313), SITE(64416)); !truthy(t98157) ? t98157 : Value(({ Value t98156 = get(self, NM(819), SITE(64417)); less(t98156, Value((num(get(get(self, NM(1313), SITE(64418)), NM(819), SITE(64419))) * 0.75)), 1); })); }); !truthy(t98158) ? t98158 : Value(less(get(get(self, NM(1313), SITE(64420)), NM(126), SITE(64421)), Value(1.0), 3)); }))) {
{
(void)({ const Value t98159 = get(get(self, NM(1313), SITE(64422)), NM(152), SITE(64423)); set(self, NM(152), t98159, SITE(64424)); t98159; });
(void)({ const Value t98160 = null; set(self, NM(1313), t98160, SITE(64425)); t98160; });
(void)({ const double t98161 = 60.0; set(self, NM(2687), Value(t98161), SITE(64426)); t98161; });
}
} else {
if (({ Value t98163 = ({ const Value t98162 = self; invoke(t98162, NM(2688), SITE(64427), nullptr, uint32_t(0)); }); less(t98163, get(self, NM(1674), SITE(64428)), 1); })) {
{
(void)({ const Value t98168 = made(SHAPE(1259), {(truthy(get(self, NM(1313), SITE(64432))) ? get(get(self, NM(1313), SITE(64429)), NM(819), SITE(64430)) : get(self, NM(819), SITE(64431))), (truthy(get(self, NM(1313), SITE(64436))) ? get(get(self, NM(1313), SITE(64433)), NM(152), SITE(64434)) : get(self, NM(152), SITE(64435))), add(({ const Value t98167 = ({ Value t98165; t98165 = ({ const Value t98166 = get(self, NM(1313), SITE(64437)); if (t98166.none()) goto L98164; get(t98166, NM(126), SITE(64438)); }); L98164: t98165; }); !t98167.none() ? t98167 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1313), t98168, SITE(64439)); t98168; });
(void)({ const Value t98169 = self; const Value t98171 = get(t98169, NM(152), SITE(64440)); const double t98172 = (num(t98171) * 0.88); set(t98169, NM(152), Value(t98172), SITE(64441)); t98172; });
}
}
}
(void)({ const double t98173 = 0.0; set(self, NM(1245), Value(t98173), SITE(64442)); t98173; });
if (less(get(self, NM(145), SITE(64443)), Value(12.0), 0)) {
{
(void)({ const double t98174 = Jmin(240.0, (num(get(self, NM(859), SITE(64444))) * 2.0)); set(self, NM(859), Value(t98174), SITE(64445)); t98174; });
(void)({ const double t98175 = 1000000000.0; set(self, NM(145), Value(t98175), SITE(64446)); t98175; });
}
}
}
}
}
} else {
if (({ Value t98176 = get(self, NM(819), SITE(64447)); less(t98176, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t98177 = null; set(self, NM(1313), t98177, SITE(64448)); t98177; });
if ((less(get(self, NM(152), SITE(64449)), Value(1.0), 0) && ({ Value t98182 = ({ const Value t98178 = self; const Value t98180 = get(t98178, NM(1005), SITE(64450)); const Value t98181 = add(t98180, Value(s2_50643)); set(t98178, NM(1005), t98181, SITE(64451)); t98181; }); less(t98182, get(self, NM(859), SITE(64452)), 1); }))) {
{
(void)({ const double t98183 = 0.0; set(self, NM(1005), Value(t98183), SITE(64453)); t98183; });
(void)({ const double t98184 = 0.0; set(self, NM(145), Value(t98184), SITE(64454)); t98184; });
(void)({ const double t98185 = Jmin(1.0, (num(get(self, NM(152), SITE(64455))) / 0.88)); set(self, NM(152), Value(t98185), SITE(64456)); t98185; });
}
}
}
} else {
(void)({ const double t98186 = Jmax(0.0, (num(get(self, NM(1005), SITE(64457))) - s2_50643)); set(self, NM(1005), Value(t98186), SITE(64458)); t98186; });
}
}
}
}
(void)({ const Value t98188 = ({ const Value t98187 = self; invoke(t98187, NM(2688), SITE(64459), nullptr, uint32_t(0)); }); set(self, NM(3), t98188, SITE(64460)); t98188; });
return Value(!equal(get(self, NM(3), SITE(64461)), was_50642));
}
// group 782
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value w_50870 = c[0]; Value h4_50871 = c[1]; Value plate6_50872 = c[2]; 
if (truthy(get(G.upright_67, NM(2579), SITE(65048)))) {
{
(void)(h4_50871 = Value(Jmax(num(h4_50871), 60.0)));
double d2_50876 = Jmax(40.0, (truthy(plate6_50872) ? Jmax(112.0, (num(w_50870) * 0.32)) : Jmin(104.0, (num(w_50870) * 0.32)))); double side8_50877 = (((num(w_50870) / 2.0) - (d2_50876 / 2.0)) - 8.0);
return made(SHAPE(1265), {Value(1.0), Value(d2_50876), Value((num(h4_50871) - 16.0)), Value((num(w_50870) / 2.0)), Value(({ double t98780 = (num(h4_50871) - 2.0); (t98780 - ((num(h4_50871) - 16.0) / 2.0)); })), Value(side8_50877), Value((((num(w_50870) / 2.0) + (d2_50876 / 2.0)) + 10.0))});
}
}
Value room9_50873 = (less(get(G.HUD_71, NM(647), SITE(65050)), Value(0.0), 1) ? Value(Jmin(num(w_50870), num(get(G.HUD_71, NM(647), SITE(65049))))) : w_50870); bool tight2_50874 = less(room9_50873, Value(200.0), 0); Value d_50875 = (tight2_50874 ? ({ const Value t98781[] = {Value((num(room9_50873) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t98781, uint32_t(3)); }) : (truthy(plate6_50872) ? ({ const Value t98782[] = {Value((num(room9_50873) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t98782, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1266), {Value(0.0), Value(tight2_50874), d_50875, Value(Jmin(num(d_50875), 96.0)), Value(((num(d_50875) / 2.0) + 1.0)), Value(((num(h4_50871) - 17.0) - (Jmin(num(d_50875), 96.0) / 2.0))), add(d_50875, Value(9.0)), room9_50873});
}
// ownOf 791
Value w7046(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50878 = c[0]; Value t_50879 = c[1]; Value calm2_50880 = c[2]; Value but_50881 = c[3]; 
Value L5_50882 = ({ const Value t98786 = ({ const Value t98784 = ({ const Value t98783[] = {car3_50878}; call(G.suits_87, undefined, t98783, uint32_t(1)); }); ({ const Value t98785[] = {Value(function(w7047, "", 1, {but_50881}, 2))}; invoke(t98784, NM(70), SITE(65051), t98785, uint32_t(1)); }); }); ({ const Value t98787[] = {Value(function(w7048, "", 1, {t_50879, calm2_50880}, 2))}; invoke(t98786, NM(16), SITE(65052), t98787, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1182), SITE(65053)), NM(809), SITE(65054)))) {
(void)({ double t98789 = Jmin(num(lengthOf(L5_50882, SITE(65057))), 1.0); ({ const Value t98788 = get(get(G.HUD_71, NM(1182), SITE(65055)), NM(809), SITE(65056)); put(L5_50882, Value(t98789), t98788); t98788; }); });
}
return L5_50882;
}
// function 1821
Value w7197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51626 = c.fn->held_()[0];  Value f3_51631 = c[0]; Value i_51632 = c[1]; 
return ({ const Value t100387 = p_51626; ({ Arr* t100388 = array(6); spread(t100388, element(get(self, NM(552), SITE(66335)), i_51632)); t100388->push(Value(20.0)); t100388->push(Value((-125.0))); t100388->push(Value(125.0)); t100388->push(f3_51631); t100388->push(TX(5655)); const Value t100388r = invoke(t100387, NM(2753), SITE(66336), t100388->a, uint32_t(t100388->n)); keep(t100388); t100388r; }); });
}
// live 2371
Value w7231(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value SANS3_51416 = c.fn->held_()[4]; const Value SOFT11_51420 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51897 = c[0]; Value S44_51898 = c[1]; Value D11_51899 = c[2]; Value v_51900 = c[3]; 
Value t_51901 = get(v_51900, NM(174), SITE(66772)); Value N8_51902 = TX(5831); Value hub2_51903 = TX(5832);
(void)({ const Value t101143 = listed({({ const Value t101141[] = {t_51901}; call(water5_51407, undefined, t101141, uint32_t(1)); }), ({ const Value t101142[] = {t_51901, D11_51899}; call(fuel2_51408, undefined, t101142, uint32_t(2)); })}); ({ const Value t101144[] = {Value(function(w7232, "", 2, {p_51897, clk2_51402, clamp67_51404, N8_51902, hub2_51903, self}, 2))}; invoke(t101143, NM(21), SITE(66773), t101144, uint32_t(1)); }); });
(void)({ const Value t101150 = listed({listed({TX(5833), ({ const Value t101145 = get(v_51900, NM(220), SITE(66774)); !truthy(t101145) ? t101145 : Value(!truthy(get(t_51901, NM(2543), SITE(66775)))); })}), listed({TX(5833), ({ const Value t101148 = ({ const Value t101146 = get(v_51900, NM(220), SITE(66776)); !truthy(t101146) ? t101146 : get(t_51901, NM(2543), SITE(66777)); }); !truthy(t101148) ? t101148 : Value(less(({ const Value t101147 = get(t_51901, NM(2711), SITE(66778)); truthy(t101147) ? t101147 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101149 = get(v_51900, NM(220), SITE(66779)); !truthy(t101149) ? t101149 : Value(!!truthy(get(t_51901, NM(2712), SITE(66780)))); })}), listed({TX(5833), Value(!!truthy(get(t_51901, NM(1520), SITE(66781))))})}); ({ const Value t101151[] = {Value(function(w7233, "", 2, {p_51897}, 2))}; invoke(t101150, NM(21), SITE(66782), t101151, uint32_t(1)); }); });
(void)f7160(p_51897, get(v_51900, NM(1119), SITE(66783)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t101152 = p_51897; ({ const Value t101153[] = {get(v_51900, NM(38), SITE(66784)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t101154 = v_51900; ({ const Value t101155[] = {TX(5822), TX(5834)}; invoke(t101154, NM(190), SITE(66785), t101155, uint32_t(2)); }); }), ({ Obj* t101156 = object(2); copyInto(t101156, SANS3_51416); t101156->put(NM(1961), Value(14.0)); Value{t101156}; })}; invoke(t101152, NM(2747), SITE(66786), t101153, uint32_t(6)); }); });
for (Walk t101157(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t101159 = p_51897; ({ const Value t101160[] = {S44_51898, get(v_51900, NM(0), SITE(66787))}; invoke(t101159, NM(1510), SITE(66788), t101160, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t101161[] = {Value(((-126.0) + (252.0 * num(f7165(v_51900, f7161(D11_51899, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101161, uint32_t(1)); })})})); t101157.next();) { const Value t101158 = listOf(t101157.now()); Value X_51911 = element(t101158, 0.0); Value y_51912 = element(t101158, 1.0); Value L5_51913 = element(t101158, 2.0); Value w_51914 = element(t101158, 3.0);
{
(void)({ const Value t101162 = p_51897; ({ const Value t101163[] = {X_51911, y_51912, w_51914, TX(5537), L5_51913, Value(4.0), N8_51902, Value(6.0)}; invoke(t101162, NM(1520), SITE(66789), t101163, uint32_t(8)); }); });
(void)({ const Value t101164 = p_51897; ({ const Value t101165[] = {X_51911, y_51912, Value(11.0), hub2_51903}; invoke(t101164, NM(349), SITE(66790), t101165, uint32_t(4)); }); });
(void)({ const Value t101166 = p_51897; ({ const Value t101167[] = {X_51911, y_51912, Value(11.0), Value(0.9), TX(4834)}; invoke(t101166, NM(48), SITE(66791), t101167, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2480
Value w7241(const Call& c) { (void)c;   const Value num22_51411 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value DIN3_51415 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value water5_51407 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value clk2_51402 = c.fn->held_()[6];  Value p_51965 = c[0]; Value S44_51966 = c[1]; Value D11_51967 = c[2]; Value v_51968 = c[3]; 
Value t_51969 = get(v_51968, NM(174), SITE(66877)); bool hot3_51970 = ({ Value t101317 = get(v_51968, NM(0), SITE(66878)); less(t101317, get(S44_51966, NM(24), SITE(66879)), 1); }); Value W9_51971 = TX(5860);
if (truthy(({ const Value t101318 = get(v_51968, NM(220), SITE(66880)); !truthy(t101318) ? t101318 : Value(less(get(v_51968, NM(0), SITE(66881)), Value(30.0), 1)); }))) {
(void)({ const Value t101319 = p_51965; ({ const Value t101320[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51970 ? TX(5861) : TX(4793)), ({ const Value t101321 = p_51965; ({ const Value t101322[] = {S44_51966, Value(0.0)}; invoke(t101321, NM(1510), SITE(66882), t101322, uint32_t(2)); }); }), ({ const Value t101323 = p_51965; ({ const Value t101324[] = {S44_51966, Value(({ Value t101325 = get(v_51968, NM(0), SITE(66883)); Jmin(num(t101325), num(get(S44_51966, NM(130), SITE(66884)))); }))}; invoke(t101323, NM(1510), SITE(66885), t101324, uint32_t(2)); }); })}; invoke(t101319, NM(48), SITE(66886), t101320, uint32_t(7)); }); });
}
{
Value w_51972 = ({ const Value t101326 = p_51965; ({ const Value t101327[] = {S44_51966, Value(({ Value t101328 = get(v_51968, NM(0), SITE(66887)); Jmin(num(t101328), num(get(S44_51966, NM(130), SITE(66888)))); }))}; invoke(t101326, NM(1510), SITE(66889), t101327, uint32_t(2)); }); }); double c2_51973 = std::cos(num(w_51972)); double s2_51974 = std::sin(num(w_51972));
if (truthy(get(v_51968, NM(220), SITE(66890)))) {
(void)({ const Value t101329 = p_51965; ({ const Value t101330[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51973 * 58.0))), Value((s2_51974 * 58.0)), Value((38.0 + (c2_51973 * 89.0))), Value((s2_51974 * 89.0))}; invoke(t101329, NM(49), SITE(66891), t101330, uint32_t(6)); }); });
}
}
if (truthy(get(v_51968, NM(220), SITE(66892)))) {
{
(void)({ const Value t101331[] = {p_51965, get(v_51968, NM(1119), SITE(66893)), Value(38.0), Value((-8.0)), Value(34.0), W9_51971, Value(82.0)}; call(num22_51411, undefined, t101331, uint32_t(7)); });
(void)({ const Value t101332 = p_51965; ({ const Value t101333[] = {get(U2_51413, NM(126), SITE(66894)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(186), {Value(5.0)})}; invoke(t101332, NM(440), SITE(66895), t101333, uint32_t(6)); }); });
(void)({ const Value t101334 = p_51965; ({ const Value t101335[] = {get(v_51968, NM(38), SITE(66896)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t101336 = v_51968; ({ const Value t101337[] = {TX(5547), TX(4207)}; invoke(t101336, NM(190), SITE(66897), t101337, uint32_t(2)); }); }), ({ Obj* t101338 = object(2); copyInto(t101338, DIN3_51415); t101338->put(NM(1961), Value(24.0)); Value{t101338}; })}; invoke(t101334, NM(2747), SITE(66898), t101335, uint32_t(6)); }); });
(void)({ const Value t101341 = listed({listed({Value(4.0), ({ const Value t101339[] = {t_51969, D11_51967}; call(fuel2_51408, undefined, t101339, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101340[] = {t_51969}; call(water5_51407, undefined, t101340, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101342[] = {Value(function(w7242, "", 1, {p_51965, clamp67_51404, W9_51971}, 2))}; invoke(t101341, NM(21), SITE(66899), t101342, uint32_t(1)); }); });
}
}
{
Value w_51979 = ({ const Value t101343[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101344[] = {({ const Value t101345 = get(t_51969, NM(2070), SITE(66900)); !t101345.none() ? t101345 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp67_51404, undefined, t101344, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51402, undefined, t101343, uint32_t(1)); });
(void)({ const Value t101346 = p_51965; ({ const Value t101347[] = {Value((-100.0)), Value((-8.0)), w_51979, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t101346, NM(1520), SITE(66901), t101347, uint32_t(8)); }); });
(void)({ const Value t101348 = p_51965; ({ const Value t101349[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101348, NM(349), SITE(66902), t101349, uint32_t(4)); }); });
(void)({ const Value t101350 = p_51965; ({ const Value t101351[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t101350, NM(48), SITE(66903), t101351, uint32_t(5)); }); });
}
return undefined;
}
// back 2611
Value w7254(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value SANS3_51416 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52054 = c[0]; Value S44_52055 = c[1]; Value D11_52056 = c[2]; 
Value W9_52057 = TX(5885);
(void)({ const Value t101499 = p_52054; ({ const Value t101500[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101501 = p_52054; ({ const Value t101502[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101501, NM(335), SITE(66989), t101502, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101499, NM(488), SITE(66990), t101500, uint32_t(8)); }); });
for (Walk t101503(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101503.next();) { const Value t101504 = listOf(t101503.now()); Value a2_52058 = element(t101504, 0.0); Value b_52059 = element(t101504, 1.0);
{
(void)({ const Value t101505 = p_52054; ({ const Value t101506[] = {a2_52058, b_52059, Value(4.4), TX(5888)}; invoke(t101505, NM(349), SITE(66991), t101506, uint32_t(4)); }); });
(void)({ const Value t101507 = p_52054; ({ const Value t101508[] = {Value((num(a2_52058) - 0.6)), Value((num(b_52059) - 0.8)), Value(2.6), TX(5734)}; invoke(t101507, NM(349), SITE(66992), t101508, uint32_t(4)); }); });
}
}
(void)({ const Value t101509 = p_52054; ({ const Value t101510[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101511 = p_52054; ({ const Value t101512[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4381), TX(5889)}; invoke(t101511, NM(335), SITE(66993), t101512, uint32_t(6)); }); })}; invoke(t101509, NM(349), SITE(66994), t101510, uint32_t(4)); }); });
(void)({ const Value t101513 = p_52054; ({ const Value t101514[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101513, NM(349), SITE(66995), t101514, uint32_t(4)); }); });
(void)({ const Value t101515 = p_52054; ({ const Value t101516[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(685), TX(5890)}; invoke(t101515, NM(930), SITE(66996), t101516, uint32_t(5)); }); });
(void)({ const Value t101517 = p_52054; ({ const Value t101518[] = {S44_52055, Value(85.0), made(SHAPE(1326), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_52057, W9_52057, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101517, NM(2748), SITE(66997), t101518, uint32_t(3)); }); });
(void)({ const Value t101519 = p_52054; ({ const Value t101520[] = {S44_52055, Value(60.0), Value(16.0), W9_52057, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101519, NM(2749), SITE(66998), t101520, uint32_t(5)); }); });
(void)({ const Value t101521 = p_52054; ({ const Value t101522[] = {add(TX(5781), get(S44_52055, NM(2750), SITE(66999))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1301), {Value(56.0)})}; invoke(t101521, NM(440), SITE(67000), t101522, uint32_t(6)); }); });
for (Walk t101523(listed({listed({Value((-49.0)), TX(4147), listed({TX(10), TX(5894), TX(4584)})}), listed({Value(47.0), TX(5495), listed({TX(4344), TX(5895), TX(5896)})})})); t101523.next();) { const Value t101524 = listOf(t101523.now()); Value y_52060 = element(t101524, 0.0); Value s2_52061 = element(t101524, 1.0); Value l_52062 = element(t101524, 2.0);
{
(void)({ const Value t101525 = p_52054; ({ const Value t101526[] = {Value(106.0), y_52060, Value(44.0), ({ const Value t101527 = p_52054; ({ const Value t101528[] = {Value(0.0), Value((num(y_52060) - 44.0)), Value(0.0), add(y_52060, Value(44.0)), TX(4381), TX(5889)}; invoke(t101527, NM(335), SITE(67001), t101528, uint32_t(6)); }); })}; invoke(t101525, NM(349), SITE(67002), t101526, uint32_t(4)); }); });
(void)({ const Value t101529 = p_52054; ({ const Value t101530[] = {Value(106.0), y_52060, Value(41.4), TX(5517)}; invoke(t101529, NM(349), SITE(67003), t101530, uint32_t(4)); }); });
(void)({ const Value t101531 = p_52054; ({ const Value t101532[] = {Value(106.0), y_52060, Value(40.0), TX(685), TX(5890)}; invoke(t101531, NM(930), SITE(67004), t101532, uint32_t(5)); }); });
{ double k_52063 = 0.0;
for (; (k_52063 <= 8.0); (k_52063 = (k_52063 + 1.0))) {
{
Value w_52064 = ({ const Value t101534[] = {Value(((-120.0) + (30.0 * k_52063)))}; call(clk2_51402, undefined, t101534, uint32_t(1)); }); double c2_52065 = std::cos(num(w_52064)); double q2_52066 = std::sin(num(w_52064)); bool b_52067 = (Jmod(k_52063, 4.0) == 0.0);
(void)({ const Value t101535 = p_52054; ({ const Value t101536[] = {W9_52057, Value((b_52067 ? 2.2 : 1.1)), Value((106.0 + (c2_52065 * 37.0))), add(y_52060, Value((q2_52066 * 37.0))), Value((106.0 + (c2_52065 * (b_52067 ? 30.0 : 33.0)))), add(y_52060, Value((q2_52066 * (b_52067 ? 30.0 : 33.0))))}; invoke(t101535, NM(49), SITE(67005), t101536, uint32_t(6)); }); });
if (b_52067) {
(void)({ const Value t101537 = p_52054; ({ const Value t101538[] = {Value(toStr(Value(Jround(num(element(l_52062, (k_52063 / 4.0))))))), Value((106.0 + (c2_52065 * 20.0))), ({ Value t101539 = add(y_52060, Value((q2_52066 * 20.0))); add(t101539, Value(((k_52063 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_52057, ({ Obj* t101540 = object(2); copyInto(t101540, SANS3_51416); t101540->put(NM(1961), Value(17.0)); Value{t101540}; })}; invoke(t101537, NM(2747), SITE(67006), t101538, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101541 = p_52054; ({ const Value t101542[] = {s2_52061, Value(106.0), add(y_52060, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1311), {Value(5.0), Value(30.0)})}; invoke(t101541, NM(440), SITE(67007), t101542, uint32_t(6)); }); });
}
}
(void)({ const Value t101543 = p_52054; ({ const Value t101544[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101543, NM(154), SITE(67008), t101544, uint32_t(8)); }); });
if (!truthy(get(p_52054, NM(2349), SITE(67009)))) {
(void)({ const Value t101545 = p_52054; ({ const Value t101546[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101545, NM(49), SITE(67010), t101546, uint32_t(6)); }); });
}
if (!truthy(get(p_52054, NM(2349), SITE(67011)))) {
(void)({ const Value t101547 = p_52054; ({ const Value t101548[] = {get(U2_51413, NM(126), SITE(67012)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t101547, NM(440), SITE(67013), t101548, uint32_t(6)); }); });
}
return undefined;
}
// live 5450
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value p_53477 = c[0]; Value S44_53478 = c[1]; Value D11_53479 = c[2]; Value v_53480 = c[3]; 
(void)({ const Value t104809 = p_53477; ({ const Value t104810[] = {get(v_53480, NM(38), SITE(69023)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104811 = v_53480; ({ const Value t104812[] = {TX(6314), TX(6315)}; invoke(t104811, NM(190), SITE(69024), t104812, uint32_t(2)); }); }), TX(6316), made(SHAPE(1301), {Value(18.0)})}; invoke(t104809, NM(2754), SITE(69025), t104810, uint32_t(7)); }); });
(void)({ const Value t104813 = p_53477; ({ const Value t104814[] = {get(v_53480, NM(1119), SITE(69026)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104813, NM(2754), SITE(69027), t104814, uint32_t(7)); }); });
(void)({ const Value t104815 = p_53477; ({ const Value t104816[] = {get(v_53480, NM(2755), SITE(69028)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1354), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104815, NM(39), SITE(69029), t104816, uint32_t(6)); }); });
(void)({ const Value t104817 = p_53477; ({ const Value t104818[] = {Value(75.0), Value((-12.0)), ({ const Value t104819[] = {Value((118.0 - (56.0 * num(({ const Value t104820[] = {({ const Value t104821[] = {get(v_53480, NM(174), SITE(69030))}; call(G.water_156, undefined, t104821, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104820, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104819, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104817, NM(1520), SITE(69031), t104818, uint32_t(9)); }); });
(void)({ const Value t104822 = p_53477; ({ const Value t104823[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104822, NM(349), SITE(69032), t104823, uint32_t(4)); }); });
(void)({ const Value t104824 = p_53477; ({ const Value t104825[] = {Value(75.0), Value(45.0), ({ const Value t104826[] = {Value((118.0 - (56.0 * num(({ const Value t104827[] = {get(v_53480, NM(174), SITE(69033)), D11_53479}; call(G.fuel_157, undefined, t104827, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104826, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104824, NM(1520), SITE(69034), t104825, uint32_t(9)); }); });
(void)({ const Value t104828 = p_53477; ({ const Value t104829[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104828, NM(349), SITE(69035), t104829, uint32_t(4)); }); });
(void)({ const Value t104830 = p_53477; ({ const Value t104831[] = {Value((-36.0)), Value(4.0), ({ const Value t104832 = p_53477; ({ const Value t104833[] = {S44_53478, get(v_53480, NM(0), SITE(69036))}; invoke(t104832, NM(1510), SITE(69037), t104833, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104830, NM(1520), SITE(69038), t104831, uint32_t(8)); }); });
(void)({ const Value t104834 = p_53477; ({ const Value t104835[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104834, NM(349), SITE(69039), t104835, uint32_t(4)); }); });
return undefined;
}
// top 5622
Value w7492(const Call& c) { (void)c;     Value f3_53526 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53526) * 1.9))), 1.7))));
}
// live 5705
Value w7500(const Call& c) { (void)c; Value self = c.self;    Value p_53570 = c[0]; Value S44_53571 = c[1]; Value D11_53572 = c[2]; Value v_53573 = c[3]; 
(void)({ const Value t105231 = TX(6384); set(get(p_53570, NM(7), SITE(69293)), NM(27), t105231, SITE(69294)); t105231; });
{ double i_53574 = 0.0;
for (; (i_53574 < 40.0); (i_53574 = (i_53574 + 1.0))) {
if (truthy(({ const Value t105233 = v_53573; ({ const Value t105234[] = {Value(({ double t105235 = ((i_53574 + 0.5) / 40.0); (t105235 * num(get(S44_53571, NM(130), SITE(69295)))); }))}; invoke(t105233, NM(66), SITE(69296), t105234, uint32_t(1)); }); }))) {
{
Value u_53575 = ({ const Value t105236 = self; ({ const Value t105237[] = {Value((i_53574 / 40.0))}; invoke(t105236, NM(145), SITE(69297), t105237, uint32_t(1)); }); });
(void)({ const Value t105238 = get(p_53570, NM(7), SITE(69298)); ({ const Value t105239[] = {({ const Value t105240 = self; ({ const Value t105241[] = {Value((i_53574 / 40.0))}; invoke(t105240, NM(481), SITE(69299), t105241, uint32_t(1)); }); }), add(Value(10.0), u_53575), Value(3.4), Value((36.0 - num(u_53575)))}; invoke(t105238, NM(46), SITE(69300), t105239, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105242 = p_53570; ({ const Value t105243[] = {get(v_53573, NM(38), SITE(69301)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t105244 = v_53573; ({ const Value t105245[] = {TX(6384), TX(6385)}; invoke(t105244, NM(190), SITE(69302), t105245, uint32_t(2)); }); }), TX(6386), made(SHAPE(1301), {Value(20.0)})}; invoke(t105242, NM(2754), SITE(69303), t105243, uint32_t(7)); }); });
(void)({ const Value t105246 = p_53570; ({ const Value t105247[] = {get(v_53573, NM(1119), SITE(69304)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1302), {Value(3.0), Value(50.0)})}; invoke(t105246, NM(2754), SITE(69305), t105247, uint32_t(7)); }); });
return undefined;
}
// X 6230
Value w7541(const Call& c) { (void)c;     Value f3_53807 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53807))));
}
// function 7076
Value w7639(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54263 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4];  Value k_54264 = c[0]; 
Value p_54265 = ({ const Value t107365[] = {b_54263, k_54264}; construct(G.Pen_147, t107365, uint32_t(2)); });
(void)({ const Value t107366 = get(self, NM(219), SITE(70891)); set(p_54265, NM(382), t107366, SITE(70892)); t107366; });
(void)({ const Value t107367 = quiet4_54233; set(p_54265, NM(2349), t107367, SITE(70893)); t107367; });
(void)({ const Value t107368 = none2_54235; set(p_54265, NM(1891), t107368, SITE(70894)); t107368; });
(void)({ const Value t107369 = get(D11_54225, NM(158), SITE(70895)); ({ const Value t107370[] = {D11_54225, p_54265, S44_54226, self}; invoke(t107369, NM(467), SITE(70896), t107370, uint32_t(4)); }); });
return undefined;
}
// function 8799
Value w7842(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109411 = listOf(c[0]); Value k_55157 = element(t109411, 0.0); Value v_55158 = element(t109411, 1.0); 
return listed({k_55157, listed({({ const Value t109412[] = {Value(({ Value t109413 = element(v_55158, 0.0); (num(t109413) / Jmax(1.0, num(lengthOf(get(self, NM(459), SITE(72895)), SITE(72896))))); }))}; call(G.r1_244, undefined, t109412, uint32_t(1)); }), Value(Jround(num(element(v_55158, 1.0))))})});
}
// back 12182
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56517 = c[0]; 
for (Walk t112293(listed({Value(30.0)})); t112293.next();) { Value x_56518 = t112293.now();
(void)({ const Value t112294 = P15_56517; ({ const Value t112295[] = {glue({TX(89), x_56518, TX(6986), x_56518, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t112294, NM(128), SITE(74422), t112295, uint32_t(4)); }); });
}
(void)({ const Value t112296[] = {P15_56517, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7283, undefined, t112296, uint32_t(6)); });
(void)({ const Value t112297 = P15_56517; ({ const Value t112298[] = {({ const Value t112299[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t112299, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112297, NM(117), SITE(74423), t112298, uint32_t(4)); }); });
(void)({ const Value t112300 = P15_56517; ({ const Value t112301[] = {({ const Value t112302[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112302, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112300, NM(117), SITE(74424), t112301, uint32_t(4)); }); });
(void)({ const Value t112303 = P15_56517; ({ const Value t112304[] = {({ const Value t112305[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112305, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t112303, NM(127), SITE(74425), t112304, uint32_t(4)); }); });
(void)({ const Value t112306 = P15_56517; ({ const Value t112307[] = {({ const Value t112308[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t112308, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t112306, NM(116), SITE(74426), t112307, uint32_t(3)); }); });
(void)({ const Value t112309 = P15_56517; ({ const Value t112310[] = {TX(287), ({ const Value t112311[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t112311, uint32_t(5)); })}; invoke(t112309, NM(133), SITE(74427), t112310, uint32_t(2)); }); });
(void)({ const Value t112312 = P15_56517; ({ const Value t112313[] = {({ const Value t112314[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t112314, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t112312, NM(116), SITE(74428), t112313, uint32_t(3)); }); });
return undefined;
}
// function 12948
Value w8205(const Call& c) { (void)c;   const Value P15_56641 = c.fn->held_()[0]; const Value s2_56642 = c.fn->held_()[1];   
return ({ double t113239 = ((-num(s2_56642)) * 38.0); Value t113240 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t113241 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56641, Value(t113239), Value(172.0), 1.0, t113240, t113241, ({ 0.0; undefined; }), Value(true)); });
}
// nose 13175
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56680 = c[0]; 
Value v_56681 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56680, v_56681, made(SHAPE(1419), {Value(3.0), Value(0.0)}));
(void)({ const Value t113534[] = {P15_56680, ({ Arr* t113535 = array(1); spread(t113535, v_56681); const Value t113535r = call(G.pan_447, undefined, t113535->a, uint32_t(t113535->n)); keep(t113535); t113535r; }), Value(function(w8224, "", 0, {P15_56680}, 2))}; call(G.inside3_452, undefined, t113534, uint32_t(3)); });
(void)({ const Value t113536 = P15_56680; ({ const Value t113537[] = {({ const Value t113538[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113538, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113536, NM(116), SITE(74768), t113537, uint32_t(3)); }); });
(void)({ Value t113540 = ({ const Value t113539[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113539, uint32_t(5)); }); f97(P15_56680, t113540, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113541 = P15_56680; ({ const Value t113542[] = {TX(143), ({ const Value t113543[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113543, uint32_t(5)); })}; invoke(t113541, NM(133), SITE(74769), t113542, uint32_t(2)); }); });
(void)({ const Value t113544 = P15_56680; ({ const Value t113545[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113544, NM(117), SITE(74770), t113545, uint32_t(4)); }); });
(void)({ const Value t113546[] = {P15_56680, ({ const Value t113547[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113547, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113546, uint32_t(4)); });
(void)({ const Value t113548[] = {P15_56680, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113548, uint32_t(4)); });
return undefined;
}
// back 13340
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56700 = c[0]; 
(void)({ const Value t113697[] = {P15_56700, ({ const Value t113698[] = {G.KTRU_519}; call(G.shell_450, undefined, t113698, uint32_t(1)); }), Value(function(w8238, "", 0, {P15_56700}, 2))}; call(G.inside3_452, undefined, t113697, uint32_t(3)); });
(void)({ const Value t113699[] = {P15_56700, ({ const Value t113700[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113700, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113699, uint32_t(5)); });
(void)({ const Value t113701 = P15_56700; ({ const Value t113702[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113701, NM(117), SITE(74811), t113702, uint32_t(4)); }); });
for (Walk t113703(listed({Value(20.0), Value(40.0)})); t113703.next();) { Value x_56702 = t113703.now();
(void)({ const Value t113704 = P15_56700; ({ const Value t113705[] = {glue({TX(89), x_56702, TX(6966), x_56702, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113704, NM(128), SITE(74812), t113705, uint32_t(4)); }); });
}
Value g_56701 = ({ const Value t113706[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113706, uint32_t(5)); });
(void)({ const Value t113707 = P15_56700; ({ const Value t113708[] = {g_56701}; invoke(t113707, NM(116), SITE(74813), t113708, uint32_t(1)); }); });
(void)({ const Value t113709 = P15_56700; ({ const Value t113710[] = {g_56701, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113709, NM(127), SITE(74814), t113710, uint32_t(4)); }); });
(void)({ const Value t113711 = P15_56700; ({ const Value t113712[] = {g_56701, Value(0.7), TX(123), Value(0.8)}; invoke(t113711, NM(117), SITE(74815), t113712, uint32_t(4)); }); });
for (Walk t113713(listed({Value(70.0), Value(79.0), Value(88.0)})); t113713.next();) { Value y_56703 = t113713.now();
(void)({ const Value t113714 = P15_56700; ({ const Value t113715[] = {glue({TX(7041), y_56703, TX(7042), y_56703}), Value(0.7), TX(123), Value(0.5)}; invoke(t113714, NM(117), SITE(74816), t113715, uint32_t(4)); }); });
}
(void)({ const Value t113716 = P15_56700; ({ const Value t113717[] = {({ const Value t113718[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113718, uint32_t(5)); }), TX(119)}; invoke(t113716, NM(129), SITE(74817), t113717, uint32_t(2)); }); });
for (Walk t113719(listed({Value(30.0)})); t113719.next();) { Value x_56704 = t113719.now();
(void)({ const Value t113720 = P15_56700; ({ const Value t113721[] = {({ const Value t113722[] = {Value((num(x_56704) - 3.0)), Value(58.0), add(x_56704, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113722, uint32_t(5)); }), TX(119)}; invoke(t113720, NM(129), SITE(74818), t113721, uint32_t(2)); }); });
}
(void)({ const Value t113723 = P15_56700; ({ const Value t113724[] = {({ const Value t113725[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113725, uint32_t(5)); }), TX(119)}; invoke(t113723, NM(116), SITE(74819), t113724, uint32_t(2)); }); });
(void)({ const Value t113726 = P15_56700; ({ const Value t113727[] = {({ const Value t113728[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113728, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113726, NM(127), SITE(74820), t113727, uint32_t(4)); }); });
(void)({ const Value t113729[] = {P15_56700, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113729, uint32_t(6)); });
(void)({ const Value t113730[] = {P15_56700, Value(47.0)}; call(G.keip_516, undefined, t113730, uint32_t(2)); });
(void)({ const Value t113731[] = {P15_56700, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113731, uint32_t(4)); });
return undefined;
}
// lamps 13883
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56788 = c[0]; 
(void)({ const Value t114119 = ({ const Value t114118[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair_530, undefined, t114118, uint32_t(5)); }); ({ const Value t114120[] = {P16_56788}; call(t114119, undefined, t114120, uint32_t(1)); }); });
(void)({ const Value t114121[] = {P16_56788, ({ const Value t114122[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_447, undefined, t114122, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole_470, undefined, t114121, uint32_t(4)); });
(void)({ const Value t114123[] = {P16_56788, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(129), Value(0.5), Value(1.4)}; call(G.slats_469, undefined, t114123, uint32_t(9)); });
(void)({ const Value t114124 = P16_56788; ({ const Value t114125[] = {({ const Value t114126[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov3_446, undefined, t114126, uint32_t(3)); }), TX(70)}; invoke(t114124, NM(129), SITE(74930), t114125, uint32_t(2)); }); });
(void)f107(P16_56788, 84.0, 50.0, 4.6);
return undefined;
}
// back 14420
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56900 = c[0]; 
Value e_56901 = ({ const Value t114646[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114646, uint32_t(4)); });
(void)({ const Value t114647 = P15_56900; ({ const Value t114648[] = {e_56901, Value(0.9), TX(123), Value(0.6)}; invoke(t114647, NM(117), SITE(75101), t114648, uint32_t(4)); }); });
(void)({ const Value t114649 = P15_56900; ({ const Value t114650[] = {e_56901, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114649, NM(127), SITE(75102), t114650, uint32_t(4)); }); });
(void)({ const Value t114651 = P15_56900; ({ const Value t114652[] = {({ const Value t114653[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114653, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114651, NM(131), SITE(75103), t114652, uint32_t(4)); }); });
(void)({ const Value t114654[] = {P15_56900, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114654, uint32_t(6)); });
(void)({ const Value t114655 = P15_56900; ({ const Value t114656[] = {({ const Value t114657[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114657, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114655, NM(116), SITE(75104), t114656, uint32_t(2)); }); });
(void)({ const Value t114658 = P15_56900; ({ const Value t114659[] = {({ const Value t114660[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114660, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114658, NM(117), SITE(75105), t114659, uint32_t(4)); }); });
(void)({ const Value t114661 = P15_56900; ({ const Value t114662[] = {({ const Value t114663[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114663, uint32_t(5)); }), TX(128)}; invoke(t114661, NM(116), SITE(75106), t114662, uint32_t(2)); }); });
(void)({ const Value t114664 = P15_56900; ({ const Value t114665[] = {({ const Value t114666[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114666, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114664, NM(127), SITE(75107), t114665, uint32_t(4)); }); });
(void)({ const Value t114667 = P15_56900; ({ const Value t114668[] = {({ const Value t114669[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114669, uint32_t(3)); }), TX(129)}; invoke(t114667, NM(116), SITE(75108), t114668, uint32_t(2)); }); });
(void)({ const Value t114670 = P15_56900; ({ const Value t114671[] = {({ const Value t114672[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114672, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114670, NM(117), SITE(75109), t114671, uint32_t(4)); }); });
(void)f134(P15_56900, Value(112.0), MISSING);
return undefined;
}
// back 14467
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56914 = c[0]; 
(void)({ const Value t114705 = P15_56914; ({ const Value t114706[] = {({ const Value t114707[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114707, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114705, NM(127), SITE(75118), t114706, uint32_t(4)); }); });
{ double x_56915 = 14.0;
for (; (x_56915 < 116.0); (void)(x_56915 = (x_56915 + 25.0))) {
(void)({ const Value t114709 = P15_56914; ({ const Value t114710[] = {glue({TX(89), Value(x_56915), TX(7127), ({ const Value t114711[] = {Value((x_56915 * 1.07))}; call(G.N2_442, undefined, t114711, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114709, NM(128), SITE(75119), t114710, uint32_t(4)); }); });
(void)({ const Value t114712 = P15_56914; ({ const Value t114713[] = {glue({TX(89), Value((x_56915 + 1.8)), TX(7127), ({ const Value t114714[] = {Value(((x_56915 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114714, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114712, NM(128), SITE(75120), t114713, uint32_t(4)); }); });
} }
(void)({ const Value t114715 = P15_56914; ({ const Value t114716[] = {({ const Value t114717[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114717, uint32_t(5)); }), TX(113)}; invoke(t114715, NM(116), SITE(75121), t114716, uint32_t(2)); }); });
(void)({ const Value t114718 = P15_56914; ({ const Value t114719[] = {({ const Value t114720[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114720, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114718, NM(117), SITE(75122), t114719, uint32_t(4)); }); });
(void)({ const Value t114721 = P15_56914; ({ const Value t114722[] = {({ const Value t114723[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114723, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114721, NM(117), SITE(75123), t114722, uint32_t(4)); }); });
(void)f134(P15_56914, Value(126.0), MISSING);
(void)({ const Value t114724[] = {P15_56914, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114724, uint32_t(4)); });
return undefined;
}
// face 14762
Value w8345(const Call& c) { (void)c;     Value P15_56969 = c[0]; 
(void)({ const Value t115065 = P15_56969; ({ const Value t115066[] = {TX(7148), TX(165), Value(0.92)}; invoke(t115065, NM(116), SITE(75230), t115066, uint32_t(3)); }); });
(void)({ const Value t115067 = P15_56969; ({ const Value t115068[] = {TX(7149), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t115067, NM(116), SITE(75231), t115068, uint32_t(3)); }); });
return undefined;
}
// dash 17405
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57557 = c[0]; 
(void)({ const Value t119218 = P15_57557; ({ const Value t119219[] = {({ const Value t119220[] = {TX(7802)}; call(G.s_576, undefined, t119220, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t119218, NM(116), SITE(76669), t119219, uint32_t(2)); }); });
(void)({ const Value t119221 = P15_57557; ({ const Value t119222[] = {({ const Value t119223[] = {TX(7803)}; call(G.s_576, undefined, t119223, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t119221, NM(127), SITE(76670), t119222, uint32_t(4)); }); });
Value H7_57558 = ({ const Value t119224[] = {TX(7804)}; call(G.s_576, undefined, t119224, uint32_t(1)); });
(void)({ const Value t119225 = P15_57557; ({ const Value t119226[] = {H7_57558, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119225, NM(116), SITE(76671), t119226, uint32_t(2)); }); });
(void)({ const Value t119227 = P15_57557; ({ const Value t119228[] = {H7_57558, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t119227, NM(127), SITE(76672), t119228, uint32_t(4)); }); });
Value I2_57559 = ({ const Value t119229[] = {TX(7805)}; call(G.s_576, undefined, t119229, uint32_t(1)); });
(void)({ const Value t119230 = P15_57557; ({ const Value t119231[] = {I2_57559, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t119230, NM(116), SITE(76673), t119231, uint32_t(2)); }); });
(void)({ const Value t119232 = P15_57557; ({ const Value t119233[] = {I2_57559, Value(0.4), TX(70), Value(0.8)}; invoke(t119232, NM(117), SITE(76674), t119233, uint32_t(4)); }); });
(void)({ const Value t119234 = P15_57557; ({ const Value t119235[] = {({ const Value t119236[] = {TX(7806)}; call(G.s_576, undefined, t119236, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119234, NM(116), SITE(76675), t119235, uint32_t(3)); }); });
(void)({ const Value t119237 = P15_57557; ({ const Value t119238[] = {({ const Value t119239[] = {TX(7807)}; call(G.s_576, undefined, t119239, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119237, NM(116), SITE(76676), t119238, uint32_t(3)); }); });
(void)({ const Value t119240 = P15_57557; ({ const Value t119241[] = {({ const Value t119242[] = {TX(7808)}; call(G.s_576, undefined, t119242, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119240, NM(116), SITE(76677), t119241, uint32_t(2)); }); });
(void)({ const Value t119243 = P15_57557; ({ const Value t119244[] = {({ const Value t119245[] = {TX(7809)}; call(G.s_576, undefined, t119245, uint32_t(1)); }), TX(70)}; invoke(t119243, NM(116), SITE(76678), t119244, uint32_t(2)); }); });
{ double i_57560 = 0.0;
for (; (i_57560 < 5.0); (i_57560 = (i_57560 + 1.0))) {
(void)({ const Value t119247 = P15_57557; ({ const Value t119248[] = {({ const Value t119249[] = {Value(((-46.6) + (i_57560 * 1.5))), Value(((-23.4) + (i_57560 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t119249, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t119247, NM(116), SITE(76679), t119248, uint32_t(3)); }); });
} }
(void)({ const Value t119250 = P15_57557; ({ const Value t119251[] = {({ const Value t119252[] = {TX(7810)}; call(G.s_576, undefined, t119252, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119250, NM(116), SITE(76680), t119251, uint32_t(2)); }); });
(void)({ const Value t119253 = P15_57557; ({ const Value t119254[] = {({ const Value t119255[] = {TX(7811)}; call(G.s_576, undefined, t119255, uint32_t(1)); }), TX(70)}; invoke(t119253, NM(116), SITE(76681), t119254, uint32_t(2)); }); });
(void)({ const Value t119256 = P15_57557; ({ const Value t119257[] = {({ const Value t119258[] = {TX(7812)}; call(G.s_576, undefined, t119258, uint32_t(1)); }), TX(70)}; invoke(t119256, NM(116), SITE(76682), t119257, uint32_t(2)); }); });
for (Walk t119259(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t119259.next();) { const Value t119260 = listOf(t119259.now()); Value x_57561 = element(t119260, 0.0); Value y_57562 = element(t119260, 1.0); Value q2_57563 = element(t119260, 2.0);
{
(void)({ const Value t119261 = P15_57557; ({ const Value t119262[] = {({ const Value t119263[] = {x_57561, y_57562, Value(7.1)}; call(G.ring_579, undefined, t119263, uint32_t(3)); }), TX(70)}; invoke(t119261, NM(116), SITE(76683), t119262, uint32_t(2)); }); });
(void)({ const Value t119264 = P15_57557; ({ const Value t119265[] = {({ const Value t119266[] = {x_57561, y_57562, Value(6.8)}; call(G.ring_579, undefined, t119266, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t119264, NM(117), SITE(76684), t119265, uint32_t(4)); }); });
(void)({ const Value t119267 = P15_57557; ({ const Value t119268[] = {({ const Value t119269[] = {x_57561, y_57562, Value(4.1)}; call(G.ring_579, undefined, t119269, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t119267, NM(117), SITE(76685), t119268, uint32_t(4)); }); });
{ double i_57564 = 0.0;
for (; (i_57564 < 3.0); (i_57564 = (i_57564 + 1.0))) {
{
Value v_57565 = add(q2_57563, Value((i_57564 * 2.094)));
(void)({ const Value t119271 = P15_57557; ({ const Value t119272[] = {glue({TX(89), x_57561, TX(1), y_57562, TX(69), add(x_57561, Value((std::cos(num(v_57565)) * 6.4))), TX(1), add(y_57562, Value((std::sin(num(v_57565)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t119271, NM(117), SITE(76686), t119272, uint32_t(4)); }); });
}
} }
(void)({ const Value t119273 = P15_57557; ({ const Value t119274[] = {({ const Value t119275[] = {x_57561, y_57562, Value(1.7)}; call(G.ring_579, undefined, t119275, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119273, NM(116), SITE(76687), t119274, uint32_t(2)); }); });
}
}
{ double i_57566 = 0.0;
for (; (i_57566 < 4.0); (i_57566 = (i_57566 + 1.0))) {
(void)({ const Value t119277 = P15_57557; ({ const Value t119278[] = {({ const Value t119279[] = {Value(((-61.6) + (i_57566 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t119279, uint32_t(5)); }), TX(70)}; invoke(t119277, NM(116), SITE(76688), t119278, uint32_t(2)); }); });
} }
(void)({ const Value t119280 = P15_57557; ({ const Value t119281[] = {({ const Value t119282[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t119282, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t119280, NM(117), SITE(76689), t119281, uint32_t(4)); }); });
for (Walk t119283(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t119283.next();) { const Value t119284 = listOf(t119283.now()); Value x_57567 = element(t119284, 0.0); Value y_57568 = element(t119284, 1.0);
{
(void)({ const Value t119285 = P15_57557; ({ const Value t119286[] = {({ const Value t119287[] = {x_57567, y_57568, Value(4.0)}; call(G.ring_579, undefined, t119287, uint32_t(3)); }), TX(70)}; invoke(t119285, NM(116), SITE(76690), t119286, uint32_t(2)); }); });
(void)({ const Value t119288 = P15_57557; ({ const Value t119289[] = {({ const Value t119290[] = {x_57567, y_57568, Value(3.7)}; call(G.ring_579, undefined, t119290, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t119288, NM(117), SITE(76691), t119289, uint32_t(4)); }); });
}
}
(void)({ const Value t119291 = P15_57557; ({ const Value t119292[] = {({ const Value t119293[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t119293, uint32_t(5)); }), TX(70)}; invoke(t119291, NM(116), SITE(76692), t119292, uint32_t(2)); }); });
(void)({ const Value t119294 = P15_57557; ({ const Value t119295[] = {({ const Value t119296[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t119296, uint32_t(3)); }), TX(70)}; invoke(t119294, NM(116), SITE(76693), t119295, uint32_t(2)); }); });
(void)({ const Value t119297 = P15_57557; ({ const Value t119298[] = {({ const Value t119299[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t119299, uint32_t(3)); }), TX(70)}; invoke(t119297, NM(116), SITE(76694), t119298, uint32_t(2)); }); });
(void)({ const Value t119300 = P15_57557; ({ const Value t119301[] = {({ const Value t119302[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t119302, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t119300, NM(117), SITE(76695), t119301, uint32_t(4)); }); });
(void)({ const Value t119303 = P15_57557; ({ const Value t119304[] = {({ const Value t119305[] = {TX(7813)}; call(G.s_576, undefined, t119305, uint32_t(1)); }), TX(70)}; invoke(t119303, NM(116), SITE(76696), t119304, uint32_t(2)); }); });
{ double q2_57569 = 0.0;
for (; (q2_57569 < 4.0); (q2_57569 = (q2_57569 + 1.0))) {
(void)({ const Value t119307 = P15_57557; ({ const Value t119308[] = {glue({TX(89), Value(((-78.6) - (q2_57569 * 0.5))), TX(1), Value(((-30.4) - (q2_57569 * 1.9))), TX(69), Value(((-83.8) - (q2_57569 * 0.1))), TX(1), Value(((-30.9) - (q2_57569 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t119307, NM(117), SITE(76697), t119308, uint32_t(4)); }); });
} }
(void)({ const Value t119309 = P15_57557; ({ const Value t119310[] = {({ const Value t119311[] = {TX(7814)}; call(G.s_576, undefined, t119311, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t119309, NM(117), SITE(76698), t119310, uint32_t(4)); }); });
(void)({ const Value t119312 = P15_57557; ({ const Value t119313[] = {({ const Value t119314[] = {TX(7815)}; call(G.s_576, undefined, t119314, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t119312, NM(117), SITE(76699), t119313, uint32_t(4)); }); });
(void)({ const Value t119315 = P15_57557; ({ const Value t119316[] = {({ const Value t119317[] = {TX(7816)}; call(G.s_576, undefined, t119317, uint32_t(1)); }), TX(70)}; invoke(t119315, NM(116), SITE(76700), t119316, uint32_t(2)); }); });
(void)({ const Value t119318 = P15_57557; ({ const Value t119319[] = {({ const Value t119320[] = {TX(7817)}; call(G.s_576, undefined, t119320, uint32_t(1)); }), TX(70)}; invoke(t119318, NM(116), SITE(76701), t119319, uint32_t(2)); }); });
(void)({ const Value t119321 = P15_57557; ({ const Value t119322[] = {({ const Value t119323[] = {TX(7818)}; call(G.s_576, undefined, t119323, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119321, NM(116), SITE(76702), t119322, uint32_t(2)); }); });
return undefined;
}
// closed 19982
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value k_58006 = c[0]; Value q2_58007 = c[1]; 
Value S44_58008 = element(G.CLOSED_652, k_58006);
if (({ Value t121570 = S44_58008; equal(t121570, ({ 0.0; undefined; })); })) {
{
double x_58009 = (num(({ Value t121572; t121572 = ({ const Value t121573 = get(q2_58007, NM(818), SITE(77608)); if (t121573.none()) goto L121571; element(t121573, 0.0); }); L121571: t121572; })) * 100.0); double y_58010 = (num(({ Value t121575; t121575 = ({ const Value t121576 = get(q2_58007, NM(818), SITE(77609)); if (t121576.none()) goto L121574; element(t121576, 1.0); }); L121574: t121575; })) * 100.0);
(void)(S44_58008 = ({ Value t121581 = G.CLOSED_652; ({ const Value t121580 = (truthy(({ const Value t121579 = get(q2_58007, NM(818), SITE(77612)); !truthy(t121579) ? t121579 : Value(!truthy(({ const Value t121577 = G.NONE_653; ({ const Value t121578[] = {k_58006}; invoke(t121577, NM(84), SITE(77613), t121578, uint32_t(1)); }); }))); })) ? listed({Value((x_58009 + 13.5)), Value((y_58010 - 58.5)), Value(14.0), Value((x_58009 + 53.0)), Value((y_58010 - 24.0)), Value((less(get(q2_58007, NM(227), SITE(77610)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_58007, NM(227), SITE(77611))) * 100.0) - 7.0))}) : null); put(t121581, k_58006, t121580); t121580; }); }));
}
}
return S44_58008;
}
// round5 20257
Value w8634(const Call& c) { (void)c;     Value g_58111 = c[0]; Value M7_58112 = c[1]; Value tone3_58113 = c[2]; 
for (Walk t121793(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121793.next();) { const Value t121794 = listOf(t121793.now()); Value t_58114 = element(t121794, 0.0); Value n3_58115 = element(t121794, 1.0);
(void)({ const Value t121795 = g_58111; ({ const Value t121796[] = {t_58114, ({ const Value t121797[] = {element(M7_58112, n3_58115)}; call(tone3_58113, undefined, t121797, uint32_t(1)); })}; invoke(t121795, NM(45), SITE(77705), t121796, uint32_t(2)); }); });
}
return g_58111;
}
// VISOR2 23847
Value w8651(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121951 = G.visor_697; if (t121951.none()) { t121951 = ({ const Value t121952[] = {TX(8169)}; call(G.make2_690, undefined, t121952, uint32_t(1)); }); G.visor_697 = t121951; } t121951; });
}
// function 24028
Value w8688(const Call& c) { (void)c;   const double t_58268 = num(c.fn->held_()[0]);  Value q2_58271 = c[0]; 
return ({ const Value t122157 = ({ const Value t122155 = Value(Jround(((num(q2_58271) * 255.0) / t_58268))); ({ const Value t122156[] = {Value(16.0)}; invoke(t122155, NM(1202), SITE(77922), t122156, uint32_t(1)); }); }); ({ const Value t122158[] = {Value(2.0), TX(10)}; invoke(t122157, NM(1203), SITE(77923), t122158, uint32_t(2)); }); });
}
// rear 27656
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58900 = c[0]; 
(void)({ const Value t126448[] = {P15_58900, glue({TX(8904)})}; call(G.draw_786, undefined, t126448, uint32_t(2)); });
(void)({ const Value t126449 = P15_58900; ({ const Value t126450[] = {({ const Value t126451[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126451, uint32_t(4)); }), TX(128)}; invoke(t126449, NM(129), SITE(79398), t126450, uint32_t(2)); }); });
(void)({ const Value t126452 = P15_58900; ({ const Value t126453[] = {({ const Value t126454[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126454, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126452, NM(135), SITE(79399), t126453, uint32_t(4)); }); });
(void)({ const Value t126455[] = {P15_58900, glue({TX(8905)})}; call(G.draw_786, undefined, t126455, uint32_t(2)); });
{ double y_58901 = 49.0;
for (; (y_58901 < 65.0); (void)(y_58901 = (y_58901 + 2.2))) {
(void)({ const Value t126457 = P15_58900; ({ const Value t126458[] = {glue({TX(7080), ({ const Value t126459[] = {Value(y_58901)}; call(G.R2_778, undefined, t126459, uint32_t(1)); }), TX(7341), ({ const Value t126460[] = {Value((19.0 - (std::fabs((y_58901 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126460, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126457, NM(128), SITE(79400), t126458, uint32_t(4)); }); });
} }
for (Walk t126461(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126461.next();) { const Value t126462 = listOf(t126461.now()); Value x_58902 = element(t126462, 0.0); Value y_58903 = element(t126462, 1.0); Value r4_58904 = element(t126462, 2.0);
{
(void)({ const Value t126463 = P15_58900; ({ const Value t126464[] = {({ const Value t126465[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126465, uint32_t(3)); }), TX(116)}; invoke(t126463, NM(116), SITE(79401), t126464, uint32_t(2)); }); });
(void)({ const Value t126466 = P15_58900; ({ const Value t126467[] = {({ const Value t126468[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126468, uint32_t(3)); }), Value((num(y_58903) - num(r4_58904))), add(y_58903, r4_58904), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126466, NM(127), SITE(79402), t126467, uint32_t(4)); }); });
(void)({ const Value t126469 = P15_58900; ({ const Value t126470[] = {({ const Value t126471[] = {x_58902, y_58903, r4_58904}; call(G.ov4_741, undefined, t126471, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126469, NM(117), SITE(79403), t126470, uint32_t(4)); }); });
(void)({ const Value t126472 = P15_58900; ({ const Value t126473[] = {({ const Value t126474[] = {x_58902, y_58903, Value((num(r4_58904) * 0.7))}; call(G.ov4_741, undefined, t126474, uint32_t(3)); }), TX(70)}; invoke(t126472, NM(116), SITE(79404), t126473, uint32_t(2)); }); });
(void)({ const Value t126475 = P15_58900; ({ const Value t126476[] = {({ const Value t126477[] = {x_58902, y_58903, Value((num(r4_58904) * 0.7))}; call(G.ov4_741, undefined, t126477, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126475, NM(117), SITE(79405), t126476, uint32_t(4)); }); });
}
}
(void)({ const Value t126478[] = {P15_58900, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126478, uint32_t(4)); });
(void)({ const Value t126479 = P15_58900; ({ const Value t126480[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126479, NM(128), SITE(79406), t126480, uint32_t(4)); }); });
(void)({ const Value t126481[] = {P15_58900, glue({TX(8907)})}; call(G.draw_786, undefined, t126481, uint32_t(2)); });
(void)({ const Value t126482 = P15_58900; ({ const Value t126483[] = {({ const Value t126484[] = {TX(8908)}; call(G.half_737, undefined, t126484, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126482, NM(127), SITE(79407), t126483, uint32_t(4)); }); });
(void)({ const Value t126485 = P15_58900; ({ const Value t126486[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126485, NM(128), SITE(79408), t126486, uint32_t(4)); }); });
(void)({ const Value t126487 = P15_58900; ({ const Value t126488[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126487, NM(136), SITE(79409), t126488, uint32_t(4)); }); });
return undefined;
}
// rear 30464
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59567 = c[0]; 
(void)({ const Value t130711 = P15_59567; ({ const Value t130712[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130711, NM(150), SITE(81032), t130712, uint32_t(3)); }); });
(void)({ const Value t130713 = P15_59567; ({ const Value t130714[] = {TX(9759), TX(70)}; invoke(t130713, NM(116), SITE(81033), t130714, uint32_t(2)); }); });
(void)({ const Value t130715[] = {P15_59567, ({ const Value t130716[] = {G.S28_857}; call(G.hull2_835, undefined, t130716, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130715, uint32_t(5)); });
(void)({ const Value t130717 = P15_59567; ({ const Value t130718[] = {({ const Value t130719[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130719, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130717, NM(127), SITE(81034), t130718, uint32_t(4)); }); });
(void)({ const Value t130720 = P15_59567; ({ const Value t130721[] = {({ const Value t130722[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130722, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130720, NM(117), SITE(81035), t130721, uint32_t(4)); }); });
(void)({ const Value t130723[] = {P15_59567, ({ const Value t130724[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130724, uint32_t(1)); }), ({ const Value t130725[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130725, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130723, uint32_t(5)); });
(void)({ const Value t130726 = P15_59567; ({ const Value t130727[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130726, NM(128), SITE(81036), t130727, uint32_t(4)); }); });
(void)({ const Value t130728 = P15_59567; ({ const Value t130729[] = {TX(9761), TX(70)}; invoke(t130728, NM(129), SITE(81037), t130729, uint32_t(2)); }); });
(void)({ const Value t130730 = P15_59567; ({ const Value t130731[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130730, NM(128), SITE(81038), t130731, uint32_t(4)); }); });
(void)({ const Value t130732 = P15_59567; ({ const Value t130733[] = {({ const Value t130734[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130734, uint32_t(3)); }), TX(70)}; invoke(t130732, NM(116), SITE(81039), t130733, uint32_t(2)); }); });
(void)({ const Value t130735 = P15_59567; ({ const Value t130736[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130735, NM(117), SITE(81040), t130736, uint32_t(4)); }); });
(void)({ const Value t130737 = P15_59567; ({ const Value t130738[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130737, NM(117), SITE(81041), t130738, uint32_t(4)); }); });
(void)({ const Value t130739 = P15_59567; ({ const Value t130740[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130739, NM(117), SITE(81042), t130740, uint32_t(4)); }); });
(void)({ const Value t130741 = P15_59567; ({ const Value t130742[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130741, NM(117), SITE(81043), t130742, uint32_t(4)); }); });
Value v_59568 = TX(9767);
(void)({ const Value t130743 = P15_59567; ({ const Value t130744[] = {v_59568, TX(70)}; invoke(t130743, NM(129), SITE(81044), t130744, uint32_t(2)); }); });
{ double y_59569 = 63.4;
for (; (y_59569 < 79.0); (void)(y_59569 = (y_59569 + 2.0))) {
(void)({ const Value t130746 = P15_59567; ({ const Value t130747[] = {glue({TX(9768), Value(y_59569), TX(69), Value(((y_59569 > 76.0) ? 78.4 : ((y_59569 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59569)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130746, NM(128), SITE(81045), t130747, uint32_t(4)); }); });
} }
(void)({ const Value t130748 = P15_59567; ({ const Value t130749[] = {v_59568, Value(0.6), TX(123), Value(0.8)}; invoke(t130748, NM(128), SITE(81046), t130749, uint32_t(4)); }); });
(void)({ const Value t130750 = P15_59567; ({ const Value t130751[] = {TX(9769), TX(70)}; invoke(t130750, NM(129), SITE(81047), t130751, uint32_t(2)); }); });
(void)({ const Value t130752 = P15_59567; ({ const Value t130753[] = {TX(143), TX(9770)}; invoke(t130752, NM(133), SITE(81048), t130753, uint32_t(2)); }); });
(void)({ const Value t130754 = P15_59567; ({ const Value t130755[] = {TX(60), TX(9771)}; invoke(t130754, NM(133), SITE(81049), t130755, uint32_t(2)); }); });
{ double y_59570 = 62.4;
for (; (y_59570 < 81.0); (void)(y_59570 = (y_59570 + 1.8))) {
(void)({ const Value t130757 = P15_59567; ({ const Value t130758[] = {glue({TX(9772), Value(y_59570), TX(69), Value(((y_59570 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59570)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130757, NM(128), SITE(81050), t130758, uint32_t(4)); }); });
} }
(void)({ const Value t130759 = P15_59567; ({ const Value t130760[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130759, NM(135), SITE(81051), t130760, uint32_t(4)); }); });
(void)({ const Value t130761 = P15_59567; ({ const Value t130762[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130761, NM(116), SITE(81052), t130762, uint32_t(3)); }); });
(void)({ const Value t130763 = P15_59567; ({ const Value t130764[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130763, NM(127), SITE(81053), t130764, uint32_t(4)); }); });
(void)({ const Value t130765 = P15_59567; ({ const Value t130766[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130765, NM(136), SITE(81054), t130766, uint32_t(4)); }); });
(void)({ const Value t130767 = P15_59567; ({ const Value t130768[] = {({ const Value t130769[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130769, uint32_t(5)); }), TX(1974)}; invoke(t130767, NM(129), SITE(81055), t130768, uint32_t(2)); }); });
(void)({ const Value t130770 = P15_59567; ({ const Value t130771[] = {({ const Value t130772[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130772, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130770, NM(135), SITE(81056), t130771, uint32_t(4)); }); });
(void)({ const Value t130773 = P15_59567; ({ const Value t130774[] = {({ const Value t130775[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130775, uint32_t(5)); }), TX(70)}; invoke(t130773, NM(129), SITE(81057), t130774, uint32_t(2)); }); });
(void)({ const Value t130776 = P15_59567; ({ const Value t130777[] = {TX(144), ({ const Value t130778[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130778, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130776, NM(133), SITE(81058), t130777, uint32_t(3)); }); });
(void)({ const Value t130779 = P15_59567; ({ const Value t130780[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130779, NM(128), SITE(81059), t130780, uint32_t(4)); }); });
(void)({ const Value t130781 = P15_59567; ({ const Value t130782[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130781, NM(117), SITE(81060), t130782, uint32_t(4)); }); });
(void)({ const Value t130783 = P15_59567; ({ const Value t130784[] = {({ const Value t130785[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130785, uint32_t(3)); }), TX(70)}; invoke(t130783, NM(116), SITE(81061), t130784, uint32_t(2)); }); });
(void)({ const Value t130786 = P15_59567; ({ const Value t130787[] = {({ const Value t130788[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130788, uint32_t(3)); }), TX(152)}; invoke(t130786, NM(116), SITE(81062), t130787, uint32_t(2)); }); });
(void)({ const Value t130789 = P15_59567; ({ const Value t130790[] = {TX(9777), TX(1974), Value(0.8)}; invoke(t130789, NM(116), SITE(81063), t130790, uint32_t(3)); }); });
(void)({ const Value t130791 = P15_59567; ({ const Value t130792[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130791, NM(117), SITE(81064), t130792, uint32_t(4)); }); });
(void)({ const Value t130793 = P15_59567; ({ const Value t130794[] = {({ const Value t130795[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130795, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130793, NM(127), SITE(81065), t130794, uint32_t(4)); }); });
(void)({ const Value t130796 = P15_59567; ({ const Value t130797[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130796, NM(117), SITE(81066), t130797, uint32_t(4)); }); });
(void)({ const Value t130798 = P15_59567; ({ const Value t130799[] = {({ const Value t130800[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130800, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130798, NM(127), SITE(81067), t130799, uint32_t(4)); }); });
(void)({ const Value t130801 = P15_59567; ({ const Value t130802[] = {({ const Value t130803[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130803, uint32_t(5)); }), TX(1974)}; invoke(t130801, NM(129), SITE(81068), t130802, uint32_t(2)); }); });
(void)({ const Value t130804 = P15_59567; ({ const Value t130805[] = {({ const Value t130806[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130806, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130804, NM(129), SITE(81069), t130805, uint32_t(2)); }); });
(void)({ const Value t130807 = P15_59567; ({ const Value t130808[] = {TX(9780), TX(70)}; invoke(t130807, NM(116), SITE(81070), t130808, uint32_t(2)); }); });
(void)({ const Value t130809 = P15_59567; ({ const Value t130810[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130809, NM(117), SITE(81071), t130810, uint32_t(4)); }); });
(void)({ const Value t130811 = P15_59567; ({ const Value t130812[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130811, NM(116), SITE(81072), t130812, uint32_t(2)); }); });
{ double x_59571 = (-20.0);
for (; (x_59571 < 46.0); (void)(x_59571 = (x_59571 + 11.0))) {
for (Walk t130814(listed({Value(20.0), Value(22.0), Value(24.0)})); t130814.next();) { Value y_59572 = t130814.now();
(void)({ const Value t130815 = P15_59567; ({ const Value t130816[] = {glue({TX(89), Value(x_59571), TX(1), y_59572, TX(9783)}), TX(70)}; invoke(t130815, NM(116), SITE(81073), t130816, uint32_t(2)); }); });
}
} }
(void)({ const Value t130817 = P15_59567; ({ const Value t130818[] = {({ const Value t130819[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130819, uint32_t(5)); }), TX(70)}; invoke(t130817, NM(116), SITE(81074), t130818, uint32_t(2)); }); });
(void)({ const Value t130820 = P15_59567; ({ const Value t130821[] = {({ const Value t130822[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130822, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130820, NM(116), SITE(81075), t130821, uint32_t(2)); }); });
(void)({ const Value t130823 = P15_59567; ({ const Value t130824[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130823, NM(153), SITE(81076), t130824, uint32_t(5)); }); });
(void)({ const Value t130825 = P15_59567; ({ const Value t130826[] = {({ const Value t130827[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130827, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130825, NM(117), SITE(81077), t130826, uint32_t(4)); }); });
return undefined;
}
// draw 31308
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59766 = c[0]; 
Value s2_59767 = TX(10050);
(void)({ const Value t132162 = P15_59766; ({ const Value t132163[] = {s2_59767, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t132162, NM(129), SITE(81601), t132163, uint32_t(2)); }); });
(void)({ const Value t132164 = P15_59766; ({ const Value t132165[] = {s2_59767, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t132164, NM(135), SITE(81602), t132165, uint32_t(4)); }); });
(void)({ const Value t132166 = P15_59766; ({ const Value t132167[] = {s2_59767, Value(0.35), TX(70), Value(0.8)}; invoke(t132166, NM(128), SITE(81603), t132167, uint32_t(4)); }); });
(void)({ const Value t132168 = P15_59766; ({ const Value t132169[] = {({ const Value t132170[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132170, uint32_t(5)); }), TX(70)}; invoke(t132168, NM(129), SITE(81604), t132169, uint32_t(2)); }); });
(void)({ const Value t132171 = P15_59766; ({ const Value t132172[] = {({ const Value t132173[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t132173, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t132171, NM(128), SITE(81605), t132172, uint32_t(4)); }); });
(void)({ const Value t132174 = P15_59766; ({ const Value t132175[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t132174, NM(116), SITE(81606), t132175, uint32_t(2)); }); });
(void)({ const Value t132176 = P15_59766; ({ const Value t132177[] = {TX(10052), TX(70)}; invoke(t132176, NM(116), SITE(81607), t132177, uint32_t(2)); }); });
Value r4_59768 = TX(10053);
(void)({ const Value t132178 = P15_59766; ({ const Value t132179[] = {r4_59768, Value(3.5), TX(70), Value(1.0)}; invoke(t132178, NM(117), SITE(81608), t132179, uint32_t(4)); }); });
(void)({ const Value t132180 = P15_59766; ({ const Value t132181[] = {r4_59768, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t132180, NM(117), SITE(81609), t132181, uint32_t(4)); }); });
(void)({ const Value t132182 = P15_59766; ({ const Value t132183[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t132182, NM(117), SITE(81610), t132183, uint32_t(4)); }); });
(void)({ const Value t132184 = P15_59766; ({ const Value t132185[] = {({ const Value t132186[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t132186, uint32_t(3)); }), TX(70)}; invoke(t132184, NM(116), SITE(81611), t132185, uint32_t(2)); }); });
(void)({ const Value t132187 = P15_59766; ({ const Value t132188[] = {({ const Value t132189[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132189, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132187, NM(116), SITE(81612), t132188, uint32_t(2)); }); });
(void)({ const Value t132190 = P15_59766; ({ const Value t132191[] = {({ const Value t132192[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t132192, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t132190, NM(127), SITE(81613), t132191, uint32_t(4)); }); });
(void)({ const Value t132193 = P15_59766; ({ const Value t132194[] = {({ const Value t132195[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132195, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t132193, NM(116), SITE(81614), t132194, uint32_t(2)); }); });
(void)({ const Value t132196 = P15_59766; ({ const Value t132197[] = {({ const Value t132198[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t132198, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t132196, NM(117), SITE(81615), t132197, uint32_t(4)); }); });
return undefined;
}
// rgb5 34446
Value w9114(const Call& c) { (void)c;     Value h4_60580 = c[0]; 
return ({ const Value t137831 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137832[] = {Value(function(w9115, "", 1, {h4_60580}, 2))}; invoke(t137831, NM(16), SITE(83702), t137832, uint32_t(1)); }); });
}
// between 35133
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60849 = c[0]; Value y02_60850 = c[1]; Value x12_60851 = c[2]; Value y12_60852 = c[3]; Value t139098 = c[4]; if (t139098.undef()) t139098 = Value(0.0); Value b_60853 = t139098; 
return get((G.lane_936 = made(SHAPE(1477), {x02_60849, x12_60851, y02_60850, y12_60852, b_60853, glue({({ const Value t139099[] = {x02_60849, y02_60850, x12_60851, y12_60852, b_60853}; call(G.two3_935, undefined, t139099, uint32_t(5)); }), TX(69), ({ const Value t139100[] = {Value((-num(x12_60851)))}; call(G.N3_922, undefined, t139100, uint32_t(1)); }), TX(1), ({ const Value t139101[] = {y12_60852}; call(G.N3_922, undefined, t139101, uint32_t(1)); }), TX(90), ({ const Value t139102[] = {Value((((-num(add(x02_60849, x12_60851))) / 2.0) - num(b_60853)))}; call(G.N3_922, undefined, t139102, uint32_t(1)); }), TX(1), ({ const Value t139103[] = {Value((num(add(y02_60850, y12_60852)) / 2.0))}; call(G.N3_922, undefined, t139103, uint32_t(1)); }), TX(67), ({ const Value t139104[] = {Value((-num(x02_60849)))}; call(G.N3_922, undefined, t139104, uint32_t(1)); }), TX(1), ({ const Value t139105[] = {y02_60850}; call(G.N3_922, undefined, t139105, uint32_t(1)); }), TX(91)})})), NM(473), SITE(84166));
}
// d 35531
Value f9204(double e_61134, double w_61135, Value k_61136, double o_61137, Value P15_61125, double b_61131, double c2_61132, Value L5_61126, double a2_61130, double y_61128) { Globals& G = *now_; 
return ({ const Value t139781 = P15_61125; ({ const Value t139782[] = {glue({TX(89), ({ const Value t139783[] = {Value((b_61131 - e_61134))}; call(G.N3_922, undefined, t139783, uint32_t(1)); }), TX(6904), ({ const Value t139784[] = {Value(((((b_61131 + c2_61132) / 2.0) + 1.0) - e_61134))}; call(G.N3_922, undefined, t139784, uint32_t(1)); }), TX(1), ({ const Value t139785[] = {Value((num(L5_61126) * 0.45))}; call(G.N3_922, undefined, t139785, uint32_t(1)); }), TX(67), ({ const Value t139786[] = {Value((c2_61132 - e_61134))}; call(G.N3_922, undefined, t139786, uint32_t(1)); }), TX(1), ({ const Value t139787[] = {Value(((num(L5_61126) - 36.0) - e_61134))}; call(G.N3_922, undefined, t139787, uint32_t(1)); }), TX(69), ({ const Value t139788[] = {Value(((a2_61130 - 1.4) - e_61134))}; call(G.N3_922, undefined, t139788, uint32_t(1)); }), TX(1), ({ const Value t139789[] = {Value(((num(L5_61126) - 35.0) - e_61134))}; call(G.N3_922, undefined, t139789, uint32_t(1)); }), TX(69), ({ const Value t139790[] = {Value(((a2_61130 - 2.0) - e_61134))}; call(G.N3_922, undefined, t139790, uint32_t(1)); }), TX(1), ({ const Value t139791[] = {Value(((y_61128 - 2.0) - e_61134))}; call(G.N3_922, undefined, t139791, uint32_t(1)); }), TX(90), ({ const Value t139792[] = {Value((a2_61130 * 0.5))}; call(G.N3_922, undefined, t139792, uint32_t(1)); }), TX(1), ({ const Value t139793[] = {Value((y_61128 - e_61134))}; call(G.N3_922, undefined, t139793, uint32_t(1)); }), TX(160), ({ const Value t139794[] = {Value((y_61128 - e_61134))}; call(G.N3_922, undefined, t139794, uint32_t(1)); })}), Value(w_61135), k_61136, Value(o_61137)}; invoke(t139781, NM(128), SITE(84256), t139782, uint32_t(4)); }); });
}
// speaker4 37042
Value w9341(const Call& c) { (void)c;     Value D11_61675 = c[0]; Value b_61676 = c[1]; Value h4_61677 = c[2]; Value r4_61678 = c[3]; Value t141834 = c[4]; if (t141834.undef()) t141834 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61679 = t141834; 
(void)({ const Value t141835 = D11_61675; ({ const Value t141836[] = {({ const Value t141837 = D11_61675; ({ const Value t141838[] = {b_61676, h4_61677, r4_61678}; invoke(t141837, NM(15), SITE(85235), t141838, uint32_t(3)); }); }), col_61679}; invoke(t141835, NM(116), SITE(85236), t141836, uint32_t(2)); }); });
(void)({ const Value t141839 = D11_61675; ({ const Value t141840[] = {({ const Value t141841 = D11_61675; ({ const Value t141842[] = {b_61676, h4_61677, r4_61678}; invoke(t141841, NM(15), SITE(85237), t141842, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141839, NM(48), SITE(85238), t141840, uint32_t(4)); }); });
(void)({ const Value t141843 = D11_61675; ({ const Value t141844[] = {({ const Value t141845 = D11_61675; ({ const Value t141846[] = {b_61676, h4_61677, Value((num(r4_61678) * 0.72))}; invoke(t141845, NM(15), SITE(85239), t141846, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141843, NM(48), SITE(85240), t141844, uint32_t(4)); }); });
return undefined;
}
// constructor 38895
Value w9445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62076 = c[0]; 
(void)({ const Value t142707 = w_62076; set(self, NM(4), t142707, SITE(85810)); t142707; });
(void)({ const Value t142708 = construct(global(NM(653), SITE(85811)), nullptr, uint32_t(0)); set(self, NM(1743), t142708, SITE(85812)); t142708; });
(void)({ const Value t142711 = ({ const Value t142710 = ({ Value t142709 = G.WATERS_1083; element(t142709, get(get(w_62076, NM(104), SITE(85813)), NM(80), SITE(85814))); }); truthy(t142710) ? t142710 : Value(object()); }); set(self, NM(1174), t142711, SITE(85815)); t142711; });
return self;
}
// function 38937
Value w9452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62123 = c[0]; 
return ({ const Value t142786[] = {({ const Value t142787 = get(self, NM(4), SITE(85893)); ({ const Value t142788[] = {X_62123}; invoke(t142787, NM(661), SITE(85894), t142788, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t142786, uint32_t(1)); });
}
// cows 42611
Value w9831(const Call& c) { (void)c;     Value K2_63984 = c[0]; Value q2_63985 = c[1]; 
(void)({ const Value t147476 = K2_63984; ({ const Value t147477[] = {q2_63985, TX(11680), made(SHAPE(1537), {Value(true), listed({listed({TX(11681), null}), listed({TX(11682), null}), listed({TX(11683), null}), listed({TX(11684), TX(11685)}), listed({TX(11686), TX(11685)}), listed({TX(11687), null})})})}; invoke(t147476, NM(1579), SITE(88939), t147477, uint32_t(3)); }); });
return undefined;
}
// woodpile 42688
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64015 = c[0]; Value q2_64016 = c[1]; Value T6_64017 = c[2]; 
const Value t147577 = K2_64015; needObject(t147577); Value c2_64018 = get(t147577, NM(186), SITE(89023)); const Value t147578 = T6_64017; needObject(t147578); Value x_64019 = get(t147578, NM(7), SITE(89024)); Value y_64020 = get(t147578, NM(8), SITE(89025)); Value m3_64021 = get(t147578, NM(302), SITE(89026)); Value fill_64022 = get(t147578, NM(204), SITE(89027)); Value ink2_64023 = get(t147578, NM(190), SITE(89028)); double w_64024 = (3.0 + (2.4 * num(({ const Value t147579 = T6_64017; ({ const Value t147580[] = {Value(1.0)}; invoke(t147579, NM(61), SITE(89029), t147580, uint32_t(1)); }); }))));
(void)({ const Value t147581 = T6_64017; ({ const Value t147582[] = {x_64019, y_64020, Value((w_64024 * 0.55))}; invoke(t147581, NM(239), SITE(89030), t147582, uint32_t(3)); }); });
(void)({ const Value t147584 = ({ const Value t147583[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64022, undefined, t147583, uint32_t(1)); }); set(c2_64018, NM(27), t147584, SITE(89031)); t147584; });
(void)({ const Value t147585 = c2_64018; invoke(t147585, NM(119), SITE(89032), nullptr, uint32_t(0)); });
(void)({ const Value t147586 = c2_64018; ({ const Value t147587[] = {Value((num(x_64019) - ((w_64024 / 2.0) * num(m3_64021)))), y_64020}; invoke(t147586, NM(326), SITE(89033), t147587, uint32_t(2)); }); });
(void)({ const Value t147588 = c2_64018; ({ const Value t147589[] = {Value((num(x_64019) - ((w_64024 / 2.0) * num(m3_64021)))), Value((num(y_64020) - (1.52 * num(m3_64021))))}; invoke(t147588, NM(276), SITE(89034), t147589, uint32_t(2)); }); });
(void)({ const Value t147590 = c2_64018; ({ const Value t147591[] = {add(x_64019, Value(((w_64024 / 2.0) * num(m3_64021)))), Value((num(y_64020) - (1.7 * num(m3_64021))))}; invoke(t147590, NM(276), SITE(89035), t147591, uint32_t(2)); }); });
(void)({ const Value t147592 = c2_64018; ({ const Value t147593[] = {add(x_64019, Value(((w_64024 / 2.0) * num(m3_64021)))), y_64020}; invoke(t147592, NM(276), SITE(89036), t147593, uint32_t(2)); }); });
(void)({ const Value t147594 = c2_64018; invoke(t147594, NM(204), SITE(89037), nullptr, uint32_t(0)); });
(void)({ const Value t147596 = ({ const Value t147595[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64022, undefined, t147595, uint32_t(1)); }); set(c2_64018, NM(27), t147596, SITE(89038)); t147596; });
(void)({ const Value t147597 = ink2_64023; set(c2_64018, NM(289), t147597, SITE(89039)); t147597; });
(void)({ const double t147598 = 0.5; set(c2_64018, NM(290), Value(t147598), SITE(89040)); t147598; });
{ double b_64025 = 0.0;
for (; (b_64025 < 5.0); (b_64025 = (b_64025 + 1.0))) {
{ double e_64026 = 0.0;
for (; (e_64026 < ((w_64024 / 0.3) - 1.35)); (e_64026 = (e_64026 + 1.0))) {
{
(void)({ const Value t147601 = c2_64018; invoke(t147601, NM(119), SITE(89041), nullptr, uint32_t(0)); });
(void)({ const Value t147602 = c2_64018; ({ const Value t147603[] = {add(x_64019, Value((({ double t147604 = ((((-w_64024) / 2.0) + 0.17) + (e_64026 * 0.3)); (t147604 + (double(i32(b_64025) & i32(1.0)) * 0.12)); }) * num(m3_64021)))), Value((num(y_64020) - ((0.16 + (b_64025 * 0.28)) * num(m3_64021)))), Value((0.13 * num(m3_64021))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147602, NM(275), SITE(89042), t147603, uint32_t(5)); }); });
(void)({ const Value t147605 = c2_64018; invoke(t147605, NM(204), SITE(89043), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147607 = ({ const Value t147606[] = {(less(get(K2_64015, NM(559), SITE(89044)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64022, undefined, t147606, uint32_t(1)); }); set(c2_64018, NM(27), t147607, SITE(89045)); t147607; });
(void)({ const Value t147608 = c2_64018; invoke(t147608, NM(119), SITE(89046), nullptr, uint32_t(0)); });
(void)({ const Value t147609 = c2_64018; ({ const Value t147610[] = {Value((num(x_64019) - (((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.5 * num(m3_64021))))}; invoke(t147609, NM(326), SITE(89047), t147610, uint32_t(2)); }); });
(void)({ const Value t147611 = c2_64018; ({ const Value t147612[] = {add(x_64019, Value((((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.7 * num(m3_64021))))}; invoke(t147611, NM(276), SITE(89048), t147612, uint32_t(2)); }); });
(void)({ const Value t147613 = c2_64018; ({ const Value t147614[] = {add(x_64019, Value((((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.86 * num(m3_64021))))}; invoke(t147613, NM(276), SITE(89049), t147614, uint32_t(2)); }); });
(void)({ const Value t147615 = c2_64018; ({ const Value t147616[] = {Value((num(x_64019) - (((w_64024 / 2.0) + 0.3) * num(m3_64021)))), Value((num(y_64020) - (1.68 * num(m3_64021))))}; invoke(t147615, NM(276), SITE(89050), t147616, uint32_t(2)); }); });
(void)({ const Value t147617 = c2_64018; invoke(t147617, NM(277), SITE(89051), nullptr, uint32_t(0)); });
(void)({ const Value t147618 = c2_64018; invoke(t147618, NM(204), SITE(89052), nullptr, uint32_t(0)); });
(void)({ const double t147619 = 0.8; set(c2_64018, NM(290), Value(t147619), SITE(89053)); t147619; });
(void)({ const Value t147620 = c2_64018; invoke(t147620, NM(291), SITE(89054), nullptr, uint32_t(0)); });
return undefined;
}
// stadel 42752
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64039 = c[0]; Value q2_64040 = c[1]; Value T6_64041 = c[2]; 
Value w_64042 = ({ const Value t147664[] = {K2_64039, get(T6_64041, NM(7), SITE(89093)), get(T6_64041, NM(8), SITE(89094)), get(T6_64041, NM(302), SITE(89095)), get(q2_64040, NM(532), SITE(89096)), Value(function(w9840, "", 1, {T6_64041}, 2))}; call(G.hut_1293, undefined, t147664, uint32_t(6)); });
(void)({ const Value t147665 = T6_64041; ({ const Value t147666[] = {({ Value t147668 = get(T6_64041, NM(7), SITE(89097)); add(t147668, Value(({ double t147667 = (num(w_64042) / 2.0); (t147667 * num(get(T6_64041, NM(302), SITE(89098)))); }))); }), get(T6_64041, NM(8), SITE(89099)), Value((num(w_64042) * 0.55))}; invoke(t147665, NM(239), SITE(89100), t147666, uint32_t(3)); }); });
return undefined;
}
// cattledrive 42984
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64147 = c[0]; Value q2_64148 = c[1]; Value T6_64149 = c[2]; 
double a2_64150 = (Jmod(({ double t148089 = (num(get(K2_64147, NM(507), SITE(89417))) * 1.05); (t148089 + (num(({ const Value t148087 = T6_64149; ({ const Value t148088[] = {Value(1.0)}; invoke(t148087, NM(61), SITE(89418), t148088, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148090 = K2_64147; needObject(t148090); Value c2_64151 = get(t148090, NM(186), SITE(89419)); const Value t148091 = T6_64149; needObject(t148091); Value m3_64152 = get(t148091, NM(302), SITE(89420));
(void)({ const Value t148092 = c2_64151; const Value t148094 = get(t148092, NM(30), SITE(89421)); const double t148095 = (num(t148094) * num(({ const Value t148096[] = {Value(((119.0 - std::fabs(a2_64150)) / 9.0))}; call(G.clamp4_264, undefined, t148096, uint32_t(1)); }))); set(t148092, NM(30), Value(t148095), SITE(89422)); t148095; });
{ double j_64153 = 0.0;
for (; (j_64153 < 8.0); (j_64153 = (j_64153 + 1.0))) {
{
double X_64154 = ({ double t148099 = ({ Value t148098 = add(get(q2_64148, NM(103), SITE(89423)), Value(a2_64150)); (num(t148098) - (j_64153 * 3.1)); }); (t148099 - (truthy(j_64153) ? 2.0 : 0.0)); }); const Value t148102 = listOf(({ const Value t148100 = T6_64149; ({ const Value t148101[] = {Value(X_64154)}; invoke(t148100, NM(81), SITE(89424), t148101, uint32_t(1)); }); })); Value x_64155 = element(t148102, 0.0); Value y_64156 = element(t148102, 1.0);
if (!truthy(j_64153)) {
{
(void)({ const Value t148103 = K2_64147; ({ const Value t148104[] = {Value((X_64154 + 1.8)), get(q2_64148, NM(522), SITE(89425)), made(SHAPE(1545), {TX(824), TX(378), Value(2.0), TX(11698), Value((num(get(K2_64147, NM(507), SITE(89426))) * 4.6)), TX(1393), Value(1.0)})}; invoke(t148103, NM(579), SITE(89427), t148104, uint32_t(3)); }); });
}
}
(void)({ const Value t148105 = K2_64147; ({ const Value t148106[] = {TX(910), Value(X_64154), get(q2_64148, NM(522), SITE(89428)), made(SHAPE(1546), {Value(1.0), Value(({ double t148107 = (num(get(K2_64147, NM(507), SITE(89429))) * 3.4); (t148107 + (j_64153 * 1.3)); })), ({ Value t148108 = listed({TX(11681), TX(11682), TX(11684)}); element(t148108, Jmod(j_64153, 3.0)); }), ((Jmod(j_64153, 3.0) == 2.0) ? TX(11685) : null), Value(true), ({ Value t148109 = get(K2_64147, NM(507), SITE(89430)); add(t148109, Value(j_64153)); })})}; invoke(t148105, NM(1161), SITE(89431), t148106, uint32_t(4)); }); });
{ double e_64157 = 0.0;
for (; (e_64157 < 7.0); (e_64157 = (e_64157 + 1.0))) {
{
(void)({ const Value t148115 = ({ const Value t148111 = T6_64149; ({ const Value t148112[] = {({ Value t148114 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148114, Jmod(({ double t148113 = e_64157; (t148113 + j_64153); }), 4.0)); })}; invoke(t148111, NM(204), SITE(89432), t148112, uint32_t(1)); }); }); set(c2_64151, NM(27), t148115, SITE(89433)); t148115; });
(void)({ const Value t148116 = c2_64151; invoke(t148116, NM(119), SITE(89434), nullptr, uint32_t(0)); });
(void)({ const Value t148117 = c2_64151; ({ const Value t148118[] = {add(x_64155, Value(((1.12 + (Jmod(e_64157, 4.0) * 0.14)) * num(m3_64152)))), Value((num(y_64156) - (({ double t148119 = (1.7 + ((e_64157 > 3.0) ? 0.2 : 0.0)); (t148119 + (truthy(j_64153) ? 0.0 : 0.12)); }) * num(m3_64152)))), Value((0.1 * num(m3_64152))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148117, NM(275), SITE(89435), t148118, uint32_t(5)); }); });
(void)({ const Value t148120 = c2_64151; invoke(t148120, NM(204), SITE(89436), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148121 = K2_64147; ({ const Value t148122[] = {({ Obj* t148123 = object(2); copyInto(t148123, q2_64148); t148123->put(NM(103), Value(((num(add(get(q2_64148, NM(103), SITE(89437)), Value(a2_64150))) - 28.0) + 0.0))); Value{t148123}; }), Value(0.01), Value(9.0), ({ Obj* t148124 = object(4); copyInto(t148124, ({ const Value t148125 = K2_64147; ({ const Value t148126[] = {get(q2_64148, NM(532), SITE(89438))}; invoke(t148125, NM(578), SITE(89439), t148126, uint32_t(1)); }); })); t148124->put(NM(84), TX(1393)); t148124->put(NM(297), Value(2.0)); t148124->put(NM(597), TX(11698)); Value{t148124}; }), null}; invoke(t148121, NM(1606), SITE(89440), t148122, uint32_t(5)); }); });
return undefined;
}
// fairycastle 44181
Value w9913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64678 = c[0]; Value i_64679 = c[1]; Value T6_64680 = c[2]; 
Value B14_64681 = f419(K2_64678, T6_64680, made(SHAPE(965), {Value(1.25)}));
(void)({ const Value t149795[] = {K2_64678, B14_64681, Value(190.0), Value(44.0), get(i_64679, NM(516), SITE(90595))}; call(G.skirt_1320, undefined, t149795, uint32_t(5)); });
Value P15_64682 = f419(K2_64678, T6_64680, made(SHAPE(1559), {Value(1.25), Value(44.0), Value((less(({ const Value t149796 = T6_64680; ({ const Value t149797[] = {Value(1.0)}; invoke(t149796, NM(61), SITE(90596), t149797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_64683 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_64684 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t149798 = P15_64682; ({ const Value t149799[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t149798, NM(487), SITE(90597), t149799, uint32_t(2)); }); });
(void)({ const Value t149800 = P15_64682; ({ const Value t149801[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t149800, NM(215), SITE(90598), t149801, uint32_t(2)); }); });
for (Walk t149802(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t149802.next();) { const Value t149803 = listOf(t149802.now()); Value a2_64691 = element(t149803, 0.0); Value h4_64692 = element(t149803, 1.0);
(void)({ const Value t149804 = P15_64682; ({ const Value t149805[] = {a2_64691, Value((less(a2_64691, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_64692, TX(499), Value(double(i32(num(a2_64691)) & i32(3.0)))}; invoke(t149804, NM(500), SITE(90599), t149805, uint32_t(5)); }); });
}
(void)({ const Value t149806 = P15_64682; ({ const Value t149807[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_64683}; invoke(t149806, NM(488), SITE(90600), t149807, uint32_t(5)); }); });
(void)({ const Value t149808 = P15_64682; ({ const Value t149809[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t149810 = P15_64682; ({ const Value t149811[] = {s2_64684}; invoke(t149810, NM(491), SITE(90601), t149811, uint32_t(1)); }); })}; invoke(t149808, NM(487), SITE(90602), t149809, uint32_t(2)); }); });
(void)({ const Value t149812 = P15_64682; ({ const Value t149813[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_64679, NM(516), SITE(90603)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t149812, NM(495), SITE(90604), t149813, uint32_t(10)); }); });
(void)({ const Value t149814 = P15_64682; ({ const Value t149815[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t149814, NM(488), SITE(90605), t149815, uint32_t(5)); }); });
(void)({ const Value t149816 = P15_64682; ({ const Value t149817[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t149818 = P15_64682; ({ const Value t149819[] = {s2_64684}; invoke(t149818, NM(491), SITE(90606), t149819, uint32_t(1)); }); })}; invoke(t149816, NM(487), SITE(90607), t149817, uint32_t(2)); }); });
(void)f9914((-28.0), 24.0, 8.6, 50.0, 17.0, P15_64682, w_64683, s2_64684);
(void)f9914(24.0, 24.0, 7.0, 31.0, 13.0, P15_64682, w_64683, s2_64684);
(void)f9914((-46.6), 22.0, 4.4, 17.0, 7.0, P15_64682, w_64683, s2_64684);
(void)f9914((-29.0), 22.0, 4.0, 16.0, 7.0, P15_64682, w_64683, s2_64684);
(void)f9914((-3.0), 48.0, 4.0, 17.0, 9.0, P15_64682, w_64683, s2_64684);
(void)({ const Value t149820 = P15_64682; ({ const Value t149821[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_64683}; invoke(t149820, NM(488), SITE(90608), t149821, uint32_t(5)); }); });
(void)({ const Value t149822 = P15_64682; ({ const Value t149823[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t149822, NM(493), SITE(90609), t149823, uint32_t(3)); }); });
return undefined;
}
// function 45330
Value w10021(const Call& c) { (void)c;   const Value k_65459 = c.fn->held_()[0];  Value R6_65463 = c[0]; 
return Value((truthy(element(R6_65463, k_65459)) ? 1.0 : 0.0));
}
// altaz 48270
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66175 = c[0]; Value dec_66176 = c[1]; Value lat2_66177 = c[2]; 
double s2_66178 = ((std::sin(num(lat2_66177)) * std::sin(num(dec_66176))) + ((std::cos(num(lat2_66177)) * std::cos(num(dec_66176))) * std::cos(num(ha_66175)))); double el2_66179 = std::asin(num(({ const Value t153643[] = {Value(s2_66178), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153643, uint32_t(3)); })));
return made(SHAPE(1596), {Value(el2_66179), Value(std::atan2(((-std::cos(num(dec_66176))) * std::sin(num(ha_66175))), ((std::sin(num(dec_66176)) * std::cos(num(lat2_66177))) - ((std::cos(num(dec_66176)) * std::sin(num(lat2_66177))) * std::cos(num(ha_66175))))))});
}
// clock2 48274
Value w10179(const Call& c) { (void)c;     Value start3_66180 = c[0]; Value rate_66181 = c[1]; Value seconds_66182 = c[2]; 
return add(start3_66180, Value(((num(seconds_66182) * num(rate_66181)) / 3600.0)));
}
// function 49627
Value w10307(const Call& c) { (void)c;   const double a2_66757 = num(c.fn->held_()[0]); const double b_66758 = num(c.fn->held_()[1]);  Value r4_66759 = c[0]; 
return Value((less(Value(a2_66757), add(element(r4_66759, 0.0), Value(5.0)), 1) && (b_66758 < (num(element(r4_66759, 1.0)) - 5.0))));
}
// beside2 52285
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value d_67666 = c[0]; 
return Value((1.0 - num(({ const Value t156661[] = {({ const Value t156662[] = {d_67666}; call(G.abs_1735, undefined, t156662, uint32_t(1)); }), Value((num(get(G.STOP_1423, NM(123), SITE(95294))) - 14.0)), add(get(G.STOP_1423, NM(123), SITE(95295)), Value(32.0))}; call(G.ease_267, undefined, t156661, uint32_t(3)); }))));
}
// step 52450
Value w10558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t156767 = c[0]; needObject(t156767); Value s2_67720 = get(t156767, NM(103), SITE(95364)); Value v_67721 = get(t156767, NM(296), SITE(95365)); Value dt_67722 = get(t156767, NM(2649), SITE(95366)); Value len3_67723 = get(t156767, NM(85), SITE(95367)); Value d_67724 = get(t156767, NM(473), SITE(95368)); Value things21_67725 = get(t156767, NM(1485), SITE(95369)); Value t156768 = get(t156767, NM(821), SITE(95370)); if (t156768.undef()) t156768 = Value(0.0); Value pump_67726 = t156768; Value inside13_67727 = get(t156767, NM(1197), SITE(95371)); Value t156769 = get(t156767, NM(83), SITE(95372)); if (t156769.undef()) t156769 = TX(54); Value kind3_67728 = t156769; Value t156770 = get(t156767, NM(1194), SITE(95373)); if (t156770.undef()) t156770 = Value(array()); Value solid3_67729 = t156770; Value t156771 = get(t156767, NM(579), SITE(95374)); if (t156771.undef()) t156771 = Value(array()); Value folk4_67730 = t156771; 
double mid6_67731 = (num(s2_67720) - num(d_67724));
if (less(dt_67722, Value(0.0), 1)) {
{
(void)({ const Value t156772 = self; const Value t156774 = get(t156772, NM(60), SITE(95375)); const Value t156775 = add(t156774, Value(({ double t156777 = ({ double t156776 = ((num(v_67721) - num(get(self, NM(1313), SITE(95376)))) / num(dt_67722)); (t156776 - num(get(self, NM(60), SITE(95377)))); }); (t156777 * (1.0 - std::exp(((-num(dt_67722)) / 0.15)))); }))); set(t156772, NM(60), t156775, SITE(95378)); t156775; });
(void)({ const Value t156778 = v_67721; set(self, NM(1313), t156778, SITE(95379)); t156778; });
}
}
(void)({ const Value t156779 = kind3_67728; set(self, NM(83), t156779, SITE(95380)); t156779; });
if (!truthy(inside13_67727)) {
{
(void)({ const Value t156780 = TX(11838); set(self, NM(690), t156780, SITE(95381)); t156780; });
(void)({ const Value t156781 = null; set(self, NM(2193), t156781, SITE(95382)); t156781; });
}
}
if (((!truthy(inside13_67727) && less(({ const Value t156782[] = {Value(({ Value t156783 = get(self, NM(125), SITE(95383)); (num(t156783) - num(get(G.STOP_1423, NM(442), SITE(95384)))); }))}; call(G.abs_1735, undefined, t156782, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(857), SITE(95385))))) {
{
(void)({ const Value t156784 = get(G.STOP_1423, NM(442), SITE(95386)); set(self, NM(125), t156784, SITE(95387)); t156784; });
(void)({ const Value t156785 = TX(11838); set(self, NM(753), t156785, SITE(95388)); t156785; });
return Value(0.0);
}
}
if ((!truthy(inside13_67727) && ({ Value t156786 = get(self, NM(125), SITE(95389)); less(t156786, get(G.STOP_1423, NM(442), SITE(95390)), 0); }))) {
{
(void)({ const Value t156787 = TX(11838); set(self, NM(753), t156787, SITE(95391)); t156787; });
(void)({ const double t156788 = 0.0; set(self, NM(857), Value(t156788), SITE(95392)); t156788; });
(void)({ const Value t156793 = ({ const Value t156789[] = {get(G.STOP_1423, NM(442), SITE(95393)), ({ Value t156792 = get(self, NM(125), SITE(95394)); add(t156792, Value(((num(({ const Value t156790[] = {({ const Value t156791[] = {v_67721}; call(G.abs_1735, undefined, t156791, uint32_t(1)); }), Value(6.0)}; call(G.min2_1738, undefined, t156790, uint32_t(2)); })) * num(dt_67722)) * 0.5))); })}; call(G.min2_1738, undefined, t156789, uint32_t(2)); }); set(self, NM(125), t156793, SITE(95395)); t156793; });
return Value(({ Value t156794 = get(self, NM(125), SITE(95396)); (num(t156794) - num(get(G.STOP_1423, NM(442), SITE(95397)))); }));
}
}
Value V5_67732 = ({ const Value t156795[] = {v_67721}; call(G.abs_1735, undefined, t156795, uint32_t(1)); }); Value o_67733 = made(SHAPE(1638), {s2_67720, get(self, NM(125), SITE(95398)), get(self, NM(857), SITE(95399)), len3_67723, V5_67732, Value(1.9)});
Value tightest_67734 = undefined;
if (truthy(({ const Value t156796 = get(self, NM(2193), SITE(95400)); !truthy(t156796) ? t156796 : Value(less(dt_67722, Value(0.0), 1)); }))) {
{
bool flip4_67738 = less(v_67721, Value(0.0), 0); Value all6_67739 = ({ Arr* t156797 = array(3); spread(t156797, things21_67725); spread(t156797, solid3_67729); spread(t156797, folk4_67730); Value{t156797}; }); Value T6_67740 = (flip4_67738 ? ({ const Value t156798 = all6_67739; ({ const Value t156799[] = {Value(function(w10559, "", 1, {Value(mid6_67731)}, 2))}; invoke(t156798, NM(16), SITE(95401), t156799, uint32_t(1)); }); }) : all6_67739);
if (truthy(({ const bool t156805 = less(V5_67732, Value(0.3), 1); !t156805 ? Value(t156805) : ({ const Value t156800 = self; ({ const Value t156801[] = {(flip4_67738 ? ({ Obj* t156802 = object(4); copyInto(t156802, o_67733); t156802->put(NM(211), Value(5.0)); t156802->put(NM(103), Value(((2.0 * mid6_67731) - num(s2_67720)))); t156802->put(NM(857), Value((-num(get(o_67733, NM(857), SITE(95402)))))); Value{t156802}; }) : ({ Obj* t156803 = object(2); copyInto(t156803, o_67733); t156803->put(NM(211), Value(5.0)); Value{t156803}; })), ({ Value t156804 = G.YARD_1743; element(t156804, get(self, NM(2193), SITE(95403))); }), Value(mid6_67731), T6_67740, V5_67732}; invoke(t156800, NM(710), SITE(95404), t156801, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t156807 = ({ const Value t156806 = get(self, NM(2193), SITE(95405)); set(self, NM(753), t156806, SITE(95406)); t156806; }); set(self, NM(690), t156807, SITE(95407)); t156807; });
(void)({ const Value t156808 = null; set(self, NM(2193), t156808, SITE(95408)); t156808; });
}
} else {
if ((less(V5_67732, Value(0.3), 1) ? (({ const Value t156809 = self; const Value t156811 = get(t156809, NM(12), SITE(95409)); const double t156812 = (num(t156811) - num(dt_67722)); set(t156809, NM(12), Value(t156812), SITE(95410)); t156812; }) < 0.0) : (({ const Value t156813 = self; const Value t156815 = get(t156813, NM(1771), SITE(95411)); const double t156816 = (num(t156815) - num(dt_67722)); set(t156813, NM(1771), Value(t156816), SITE(95412)); t156816; }) < 0.0))) {
(void)({ const Value t156817 = null; set(self, NM(2193), t156817, SITE(95413)); t156817; });
}
}
}
}
Value home2_67735 = get(self, NM(690), SITE(95414)); Value near14_67736 = (equal(home2_67735, TX(17)) ? listed({TX(17), TX(89), TX(11838)}) : ((equal(home2_67735, TX(1565)) || equal(home2_67735, TX(1391))) ? listed({TX(1565), TX(1391)}) : listed({TX(11838), TX(392), TX(1848)})));
if (!truthy(({ const Value t156818 = near14_67736; ({ const Value t156819[] = {get(self, NM(753), SITE(95415))}; invoke(t156818, NM(443), SITE(95416), t156819, uint32_t(1)); }); }))) {
(void)({ const Value t156820 = home2_67735; set(self, NM(753), t156820, SITE(95417)); t156820; });
}
if (truthy(({ const bool t156821 = less(V5_67732, Value(0.02), 1); !t156821 ? Value(t156821) : lengthOf(things21_67725, SITE(95418)); }))) {
{
bool flip4_67742 = less(v_67721, Value(0.0), 0); Value T6_67743 = (flip4_67742 ? ({ const Value t156822 = things21_67725; ({ const Value t156823[] = {Value(function(w10560, "", 1, {Value(mid6_67731)}, 2))}; invoke(t156822, NM(16), SITE(95419), t156823, uint32_t(1)); }); }) : things21_67725); Value q3_67744 = (flip4_67742 ? ({ Obj* t156824 = object(3); copyInto(t156824, o_67733); t156824->put(NM(103), Value(((2.0 * mid6_67731) - num(s2_67720)))); t156824->put(NM(857), Value((-num(get(o_67733, NM(857), SITE(95420)))))); Value{t156824}; }) : o_67733); double far8_67745 = ({ double t156825 = (9.0 + (num(V5_67732) * 3.0)); (t156825 + ((num(V5_67732) * num(V5_67732)) / 5.0)); }); Value n3_67747 = ({ const Value t156826[] = {len3_67723, Value(1.9)}; call(G.need_1770, undefined, t156826, uint32_t(2)); }); bool slow5_67748 = (({ Value t156828 = get(self, NM(60), SITE(95421)); (num(t156828) * num(({ const Value t156827[] = {v_67721}; call(G.sign_1742, undefined, t156827, uint32_t(1)); }))); }) < (-0.12)); double halt2_67749 = (slow5_67748 ? ({ double t156831 = (num(V5_67732) * num(V5_67732)); (t156831 / ({ double t156830 = (2.0 * (-num(get(self, NM(60), SITE(95422))))); (t156830 * num(({ const Value t156829[] = {v_67721}; call(G.sign_1742, undefined, t156829, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now5_67750 = f10561(get(self, NM(753), SITE(95423)), q3_67744, mid6_67731, T6_67743, far8_67745); Value trig_67751 = ({ const Value t156832[] = {({ Value t156833 = add(n3_67747, Value(0.5)); add(t156833, Value((num(V5_67732) * 1.2))); }), Value((less(V5_67732, Value(4.0), 1) ? ((2.0 * num(({ const Value t156834[] = {Value(((0.6 * num(V5_67732)) * num(V5_67732)))}; call(G.sqrt2_1741, undefined, t156834, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max2_1739, undefined, t156832, uint32_t(2)); });
if (!equal(get(self, NM(753), SITE(95424)), home2_67735)) {
{
Value h5_67755 = f10561(home2_67735, q3_67744, mid6_67731, T6_67743, far8_67745);
if ((!truthy(get(h5_67755, NM(860), SITE(95425))) || (({ Value t156836 = get(h5_67755, NM(710), SITE(95426)); less(t156836, ({ const Value t156835[] = {add(n3_67747, Value(5.0)), add(trig_67751, Value(4.0))}; call(G.max2_1739, undefined, t156835, uint32_t(2)); }), 1); }) && ({ Value t156837 = get(h5_67755, NM(710), SITE(95427)); less(t156837, Value((num(get(now5_67750, NM(710), SITE(95428))) - 1.0)), 1); })))) {
(void)({ const Value t156838 = home2_67735; set(self, NM(753), t156838, SITE(95429)); t156838; });
}
}
}
if (truthy(({ const Value t156841 = ({ const Value t156840 = ({ const Value t156839 = get(now5_67750, NM(860), SITE(95430)); !truthy(t156839) ? t156839 : Value(less(get(now5_67750, NM(710), SITE(95431)), trig_67751, 0)); }); !truthy(t156840) ? t156840 : Value(!(halt2_67749 < (num(get(now5_67750, NM(710), SITE(95432))) - 0.2))); }); !truthy(t156841) ? t156841 : Value(!((((slow5_67748 && !flip4_67742) && less(pump_67726, Value((-0.4)), 1)) && less(pump_67726, get(now5_67750, NM(710), SITE(95433)), 0)) && less(V5_67732, Value(5.0), 0))); }))) {
{
Value l_67756 = element(({ const Value t156846 = ({ const Value t156844 = ({ const Value t156842 = near14_67736; ({ const Value t156843[] = {Value(function(w10562, "", 1, {self}, 2))}; invoke(t156842, NM(70), SITE(95434), t156843, uint32_t(1)); }); }); ({ const Value t156845[] = {Value(function(w10563, "", 1, {q3_67744, Value(mid6_67731), T6_67743, Value(far8_67745)}, 2))}; invoke(t156844, NM(16), SITE(95435), t156845, uint32_t(1)); }); }); ({ const Value t156847[] = {Value(function(w10564, "", 2, {}, 2))}; invoke(t156846, NM(78), SITE(95436), t156847, uint32_t(1)); }); }), 0.0);
if (({ Value t156848 = element(l_67756, 1.0); less(t156848, add(get(now5_67750, NM(710), SITE(95437)), Value(1.5)), 1); })) {
(void)({ const Value t156849 = element(l_67756, 0.0); set(self, NM(753), t156849, SITE(95438)); t156849; });
} else {
if (equal(get(self, NM(753), SITE(95439)), home2_67735)) {
(void)({ const Value t156852 = ({ const Value t156850 = near14_67736; ({ const Value t156851[] = {Value(function(w10565, "", 1, {home2_67735}, 2))}; invoke(t156850, NM(208), SITE(95440), t156851, uint32_t(1)); }); }); set(self, NM(753), t156852, SITE(95441)); t156852; });
}
}
}
}
Value h4_67752 = f920(q3_67744, ({ Value t156853 = G.YARD_1743; element(t156853, get(self, NM(753), SITE(95442))); }), Value(mid6_67731), T6_67743, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t156854 = get(h4_67752, NM(860), SITE(95443)); !truthy(t156854) ? t156854 : Value(less(get(h4_67752, NM(710), SITE(95444)), Value(5.0), 0)); }))) {
(void)(tightest_67734 = ({ const Value t156855[] = {Value(1.1), Value((({ Value t156858 = ({ const Value t156856[] = {len3_67723}; call(G.tight_1761, undefined, t156856, uint32_t(1)); }); (num(t156858) * num(({ const Value t156857[] = {Value((num(add(get(h4_67752, NM(710), SITE(95445)), Value(0.4))) / num(n3_67747)))}; call(G.clamp01_1777, undefined, t156857, uint32_t(1)); }))); }) * 0.8))}; call(G.max2_1739, undefined, t156855, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_67725, SITE(95446)))) {
(void)({ const Value t156859 = home2_67735; set(self, NM(753), t156859, SITE(95447)); t156859; });
}
}
Value q2_67737 = made(SHAPE(1639), {s2_67720, get(self, NM(125), SITE(95448)), get(self, NM(857), SITE(95449))});
if (less(V5_67732, Value(0.0), 1)) {
(void)({ Value t156861 = ({ Value t156860 = G.YARD_1743; element(t156860, get(self, NM(753), SITE(95450))); }); double t156862 = (num(v_67721) * num(dt_67722)); f919(q2_67737, t156861, Value(t156862), V5_67732, len3_67723, Value(5.0), tightest_67734); });
}
(void)({ const Value t156863 = get(q2_67737, NM(125), SITE(95451)); set(self, NM(125), t156863, SITE(95452)); t156863; });
(void)({ const Value t156864 = get(q2_67737, NM(857), SITE(95453)); set(self, NM(857), t156864, SITE(95454)); t156864; });
return Value(({ Value t156865 = get(self, NM(125), SITE(95455)); (num(t156865) - num(get(G.STOP_1423, NM(442), SITE(95456)))); }));
}
// rate 53305
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68118 = c[0]; 
return Value(({ double t157800 = ({ double t157798 = (1.25 * num(get(self, NM(183), SITE(96512)))); (t157798 * (truthy(get(o_68118, NM(850), SITE(96513))) ? 0.78 : 1.0)); }); Jmin(t157800, num(({ const Value t157799[] = {o_68118}; call(G.slide_1809, undefined, t157799, uint32_t(1)); }))); }));
}
// three 54737
Value w10752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68877 = c[0]; Value place9_68878 = c[1]; Value x_68879 = c[2]; 
Value T6_68880 = get(self, NM(807), SITE(98579));
return Value(({ double t159891 = ({ double t159887 = ({ double t159885 = ({ Value t159883 = ({ const Value t159879 = get(T6_68880, NM(4), SITE(98580)); ({ const Value t159880[] = {get(x_68879, NM(103), SITE(98581)), get(x_68879, NM(81), SITE(98582)), Value((-1.0))}; invoke(t159879, NM(522), SITE(98583), t159880, uint32_t(3)); }); }); (num(t159883) - num(({ const Value t159881 = get(T6_68880, NM(4), SITE(98584)); ({ const Value t159882[] = {get(o_68877, NM(103), SITE(98585)), place9_68878, Value(1.0)}; invoke(t159881, NM(522), SITE(98586), t159882, uint32_t(3)); }); }))); }); (t159885 - num(({ const Value t159884[] = {o_68877}; call(G.halfOf_1802, undefined, t159884, uint32_t(1)); }))); }); (t159887 - num(({ const Value t159886[] = {x_68879}; call(G.halfOf_1802, undefined, t159886, uint32_t(1)); }))); }); (t159891 > (0.3 + (truthy(({ const Value t159890 = ({ const Value t159888[] = {o_68877}; call(G.heavy_1831, undefined, t159888, uint32_t(1)); }); truthy(t159890) ? t159890 : ({ const Value t159889[] = {x_68879}; call(G.heavy_1831, undefined, t159889, uint32_t(1)); }); })) ? 0.15 : 0.0))); }));
}
// room 54977
Value w10767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68984 = c[0]; 
return ({ double t160247 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(807), SITE(98990)), NM(296), SITE(98991))))))); add(Value(t160247), ({ const Value t160241 = self; ({ const Value t160242[] = {o_68984, ({ const Value t160243[] = {Value(({ Value t160246 = ({ const Value t160244 = self; ({ const Value t160245[] = {o_68984}; invoke(t160244, NM(1328), SITE(98992), t160245, uint32_t(1)); }); }); (num(t160246) - num(get(o_68984, NM(81), SITE(98993)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t160243, uint32_t(3)); })}; invoke(t160241, NM(563), SITE(98994), t160242, uint32_t(2)); }); })); });
}
// column 55176
Value w10788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69033 = c[0]; Value dir_69034 = c[1]; 
Value near14_69035 = Value(function(w10789, "near14", 1, {dir_69034, s2_69033}, 2));
return ({ const Value t160416 = ({ const bool t160412 = ({ double t160409 = std::fabs((num(s2_69033) - num(({ Value t160408 = get(self, NM(1567), SITE(99141)); element(t160408, (less(dir_69034, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t160409 < G.APART2_1855); }); t160412 ? Value(t160412) : ({ const Value t160410 = get(self, NM(117), SITE(99142)); ({ const Value t160411[] = {near14_69035}; invoke(t160410, NM(73), SITE(99143), t160411, uint32_t(1)); }); }); }); truthy(t160416) ? t160416 : ({ const bool t160415 = less(dir_69034, Value(0.0), 1); !t160415 ? Value(t160415) : ({ const Value t160413 = get(get(self, NM(833), SITE(99144)), NM(117), SITE(99145)); ({ const Value t160414[] = {near14_69035}; invoke(t160413, NM(73), SITE(99146), t160414, uint32_t(1)); }); }); }); });
}
// home 55198
Value w10793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69049 = c[0]; Value lane3_69050 = c[1]; Value q2_69051 = c[2]; 
double edge8_69052 = (equal(get(o_69049, NM(152), SITE(99175)), TX(2166)) ? 0.4 : 0.0);
return (less(get(o_69049, NM(370), SITE(99179)), Value(0.0), 1) ? ({ const Value t160447 = lane3_69050; truthy(t160447) ? t160447 : Value((-edge8_69052)); }) : Value(((truthy(get(o_69049, NM(3017), SITE(99178))) ? (num(lane3_69050) - num(get(q2_69051, NM(302), SITE(99176)))) : Jmin((-1.0), (num(lane3_69050) - num(get(q2_69051, NM(302), SITE(99177)))))) - edge8_69052)));
}
// function 56974
Value w10893(const Call& c) { (void)c;   const double x_69652 = num(c.fn->held_()[0]);  Value t_69671 = c[0]; 
return Value((less(Value(x_69652), get(t_69671, NM(103), SITE(101733)), 1) && less(Value(x_69652), get(t_69671, NM(101), SITE(101734)), 0)));
}
// function 57348
Value w10967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_70104 = c[0]; Value u_70105 = c[1]; 
return (less(u_70105, Value(0.6), 0) ? Value(0.0) : ({ const Value t163336 = ({ const Value t163334 = self; ({ const Value t163335[] = {X_70104, Value((-1.0)), Value(0.0)}; invoke(t163334, NM(753), SITE(102013), t163335, uint32_t(3)); }); }); !t163336.none() ? t163336 : Value(0.0); }));
}
// up 57559
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value t_70264 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t163614[] = {Value((num(t_70264) * 20.0))}; call(G.sin4_1932, undefined, t163614, uint32_t(1)); })))))});
}
// juggle 57611
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value t_70301 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t163667[] = {Value((num(t_70301) * 9.0))}; call(G.sin4_1932, undefined, t163667, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t163668[] = {Value((num(t_70301) * 9.0))}; call(G.sin4_1932, undefined, t163668, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 68083
static Sleeper g11409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71519 = c[0]; 
Value a2_71520 = ({ const Value t167416 = S44_71519; ({ const Value t167417[] = {TX(1135), ({ const Value t167418 = S44_71519; ({ const Value t167419[] = {TX(13), TX(9)}; invoke(t167418, NM(1137), SITE(104743), t167419, uint32_t(2)); }); })}; invoke(t167416, NM(1138), SITE(104744), t167417, uint32_t(2)); }); });
if (truthy(({ const Value t167420 = S44_71519; ({ const Value t167421[] = {Value(0.5)}; invoke(t167420, NM(124), SITE(104745), t167421, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167422 = a2_71520; ({ const Value t167423[] = {get(S44_71519, NM(7), SITE(104746))}; invoke(t167422, NM(1136), SITE(104747), t167423, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167424[] = {S44_71519, a2_71520, ({ const Value t167425 = S44_71519; ({ const Value t167426[] = {Value(3.0), Value(9.0)}; invoke(t167425, NM(126), SITE(104748), t167426, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t167424, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t167427 = a2_71520; ({ const Value t167428[] = {Value((equal(get(a2_71520, NM(123), SITE(104749)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167427, NM(143), SITE(104750), t167428, uint32_t(1)); }); })});
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68098
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71523 = c[0]; 
Value a2_71524 = ({ const Value t167446 = S44_71523; ({ const Value t167447[] = {({ const Value t167448 = S44_71523; ({ const Value t167449[] = {TX(1123), TX(1346), TX(1165), TX(1130), TX(53)}; invoke(t167448, NM(1137), SITE(104763), t167449, uint32_t(5)); }); })}; invoke(t167446, NM(1138), SITE(104764), t167447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167450 = a2_71524; ({ const Value t167451[] = {get(S44_71523, NM(7), SITE(104765)), get(S44_71523, NM(522), SITE(104766))}; invoke(t167450, NM(1136), SITE(104767), t167451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167452[] = {S44_71523, a2_71524, ({ const Value t167453 = S44_71523; ({ const Value t167454[] = {Value(18.0), Value(40.0)}; invoke(t167453, NM(126), SITE(104768), t167454, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t167452, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167455 = a2_71524; invoke(t167455, NM(143), SITE(104769), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68152
static Sleeper g11415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71535 = c[0]; 
Value a2_71536 = ({ const Value t167530 = S44_71535; ({ const Value t167531[] = {TX(1367), TX(78)}; invoke(t167530, NM(1138), SITE(104817), t167531, uint32_t(2)); }); }); Value b_71537 = ({ const Value t167532 = S44_71535; ({ const Value t167533[] = {TX(1440), Value((num(get(S44_71535, NM(7), SITE(104818))) - 0.8)), get(S44_71535, NM(522), SITE(104819))}; invoke(t167532, NM(411), SITE(104820), t167533, uint32_t(3)); }); });
(void)({ const Value t167534 = get(S44_71535, NM(522), SITE(104821)); set(a2_71536, NM(522), t167534, SITE(104822)); t167534; });
{ double i_71538 = 0.0;
for (; (i_71538 < 5.0); (i_71538 = (i_71538 + 1.0))) {
{
(void)(co_await Each{({ const Value t167536 = a2_71536; ({ const Value t167537[] = {Value((num(({ Value t167538 = get(S44_71535, NM(7), SITE(104823)); add(t167538, Value((i_71538 * 0.5))); })) - 1.0)), get(S44_71535, NM(522), SITE(104824)), made(SHAPE(271), {Value(0.6)})}; invoke(t167536, NM(1136), SITE(104825), t167537, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167539 = a2_71536; ({ const Value t167540[] = {TX(1142), ({ const Value t167541 = S44_71535; ({ const Value t167542[] = {Value(3.0), Value(6.0)}; invoke(t167541, NM(126), SITE(104826), t167542, uint32_t(2)); }); }), made(SHAPE(299), {TX(1157), Value(1.0)})}; invoke(t167539, NM(1140), SITE(104827), t167540, uint32_t(3)); }); })});
if (truthy(({ const Value t167543 = S44_71535; ({ const Value t167544[] = {Value(0.4)}; invoke(t167543, NM(124), SITE(104828), t167544, uint32_t(1)); }); }))) {
(void)({ const Value t167545 = S44_71535; ({ const Value t167546[] = {TX(1157), Value((-24.0)), a2_71536}; invoke(t167545, NM(1122), SITE(104829), t167546, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167547 = a2_71536; ({ const Value t167548[] = {TX(1213), Value(2.5)}; invoke(t167547, NM(1140), SITE(104830), t167548, uint32_t(2)); }); })});
(void)({ const bool t167549 = true; set(b_71537, NM(1144), Value(t167549), SITE(104831)); t167549; });
(void)(co_await Each{({ const Value t167550 = a2_71536; invoke(t167550, NM(690), SITE(104832), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68681
static Sleeper g11456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71663 = c[0]; 
if ((!truthy(get(S44_71663, NM(1077), SITE(105582))) || less(get(get(S44_71663, NM(1077), SITE(105583)), NM(522), SITE(105584)), Value(17.0), 1))) {
co_return undefined;
}
Value k_71664 = ({ const Value t168603 = S44_71663; ({ const Value t168604[] = {({ const Value t168605 = S44_71663; ({ const Value t168606[] = {TX(1403), TX(1172), TX(1578)}; invoke(t168605, NM(1137), SITE(105585), t168606, uint32_t(3)); }); }), TX(13)}; invoke(t168603, NM(1138), SITE(105586), t168604, uint32_t(2)); }); }); Value m3_71665 = ({ const Value t168607 = S44_71663; ({ const Value t168608[] = {({ const Value t168609 = S44_71663; ({ const Value t168610[] = {TX(1346), TX(1123), TX(53)}; invoke(t168609, NM(1137), SITE(105587), t168610, uint32_t(3)); }); }), TX(13)}; invoke(t168607, NM(1138), SITE(105588), t168608, uint32_t(2)); }); });
(void)({ const Value t168611 = m3_71665; const Value t168613 = get(t168611, NM(7), SITE(105589)); const double t168614 = (num(t168613) - 1.4); set(t168611, NM(7), Value(t168614), SITE(105590)); t168614; });
(void)({ const Value t168615 = S44_71663; ({ const Value t168616[] = {({ const Value t168617 = m3_71665; ({ const Value t168618[] = {Value((({ Value t168619 = get(get(S44_71663, NM(1077), SITE(105591)), NM(7), SITE(105592)); (num(t168619) - (num(get(get(S44_71663, NM(1077), SITE(105593)), NM(85), SITE(105594))) / 2.0)); }) - 1.6)), get(G.Z_2175, NM(450), SITE(105595))}; invoke(t168617, NM(1136), SITE(105596), t168618, uint32_t(2)); }); })}; invoke(t168615, NM(453), SITE(105597), t168616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168620 = k_71664; ({ const Value t168621[] = {Value((({ Value t168622 = get(get(S44_71663, NM(1077), SITE(105598)), NM(7), SITE(105599)); (num(t168622) - (num(get(get(S44_71663, NM(1077), SITE(105600)), NM(85), SITE(105601))) / 2.0)); }) - 0.5)), get(G.Z_2175, NM(450), SITE(105602)), made(SHAPE(282), {Value(true)})}; invoke(t168620, NM(1136), SITE(105603), t168621, uint32_t(3)); }); })});
(void)({ const double t168623 = 1.0; set(k_71664, NM(370), Value(t168623), SITE(105604)); t168623; });
(void)(co_await Each{({ const Value t168624 = k_71664; ({ const Value t168625[] = {TX(929), Value(2.5)}; invoke(t168624, NM(1140), SITE(105605), t168625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168626 = k_71664; ({ const Value t168627[] = {TX(1408), Value(3.0)}; invoke(t168626, NM(1140), SITE(105606), t168627, uint32_t(2)); }); })});
Value t_71666 = Value(0.0);
while ((less(t_71666, Value(5.0), 0) && less(get(get(S44_71663, NM(219), SITE(105607)), NM(1162), SITE(105608)), Value(0.5), 0))) {
(void)(t_71666 = ({ Value t168628 = t_71666; add(t168628, (co_await Rest{undefined})); }));
}
if (less(get(get(S44_71663, NM(219), SITE(105609)), NM(1162), SITE(105610)), Value(0.5), 3)) {
{
(void)({ const Value t168629 = S44_71663; ({ const Value t168630[] = {TX(1416), Value((-16.0)), k_71664}; invoke(t168629, NM(1122), SITE(105611), t168630, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168631 = k_71664; ({ const Value t168632[] = {TX(1240), Value(3.0)}; invoke(t168631, NM(1140), SITE(105612), t168632, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t168633 = k_71664; ({ const Value t168634[] = {TX(1417), Value(2.0)}; invoke(t168633, NM(1140), SITE(105613), t168634, uint32_t(2)); }); })});
}
(void)({ const double t168635 = 1.0; set(m3_71665, NM(370), Value(t168635), SITE(105614)); t168635; });
(void)(co_await Each{({ const Value t168636 = m3_71665; ({ const Value t168637[] = {TX(1417), Value(1.6)}; invoke(t168636, NM(1140), SITE(105615), t168637, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168638 = S44_71663; ({ const Value t168639[] = {({ const Value t168640 = k_71664; ({ const Value t168641[] = {Value((-1.0))}; invoke(t168640, NM(143), SITE(105616), t168641, uint32_t(1)); }); }), ({ const Value t168642 = m3_71665; ({ const Value t168643[] = {Value((-1.0))}; invoke(t168642, NM(143), SITE(105617), t168643, uint32_t(1)); }); })}; invoke(t168638, NM(292), SITE(105618), t168639, uint32_t(2)); }); })});
co_return undefined;
}
Value w11456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68783
Value w11466(const Call& c) { (void)c;   const Value S44_71690 = c.fn->held_()[0]; const Value n3_71694 = c.fn->held_()[1]; const bool walks2_71693 = truthy(c.fn->held_()[2]);  Value b_71702 = c[0]; Value i_71703 = c[1]; 
return ({ const Value t168826 = Value(function(w11467, "", 0, {S44_71690, i_71703, n3_71694, Value(walks2_71693), b_71702}, 0)); call(t168826, undefined, nullptr, uint32_t(0)); });
}
// function 68870
static Sleeper g11481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71728 = c[0]; 
Value a2_71729 = ({ const Value t168988 = S44_71728; ({ const Value t168989[] = {TX(1403), TX(13)}; invoke(t168988, NM(1138), SITE(105857), t168989, uint32_t(2)); }); }); Value b_71730 = ({ const Value t168990 = S44_71728; ({ const Value t168991[] = {({ const Value t168992 = S44_71728; ({ const Value t168993[] = {TX(1172), TX(1123), TX(1169)}; invoke(t168992, NM(1137), SITE(105858), t168993, uint32_t(3)); }); }), TX(9)}; invoke(t168990, NM(1138), SITE(105859), t168991, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168994 = S44_71728; ({ const Value t168995[] = {({ const Value t168996 = a2_71729; ({ const Value t168997[] = {Value((num(get(S44_71728, NM(7), SITE(105860))) - 2.0)), get(S44_71728, NM(522), SITE(105861))}; invoke(t168996, NM(1136), SITE(105862), t168997, uint32_t(2)); }); }), ({ const Value t168998 = b_71730; ({ const Value t168999[] = {add(get(S44_71728, NM(7), SITE(105863)), Value(2.0)), get(S44_71728, NM(522), SITE(105864))}; invoke(t168998, NM(1136), SITE(105865), t168999, uint32_t(2)); }); })}; invoke(t168994, NM(292), SITE(105866), t168995, uint32_t(2)); }); })});
{ double i_71731 = 0.0;
for (; (i_71731 < 5.0); (i_71731 = (i_71731 + 1.0))) {
{
const Value t169001 = listOf((truthy(double(i32(i_71731) & i32(1.0))) ? listed({b_71730, a2_71729}) : listed({a2_71729, b_71730}))); Value p_71732 = element(t169001, 0.0); Value q2_71733 = element(t169001, 1.0);
(void)(co_await Each{({ const Value t169002 = p_71732; ({ const Value t169003[] = {TX(1238), Value(1.0), made(SHAPE(273), {Value((equal(p_71732, a2_71729) ? 1.0 : (-1.0)))})}; invoke(t169002, NM(1140), SITE(105867), t169003, uint32_t(3)); }); })});
Value s2_71734 = ({ const Value t169004 = S44_71728; ({ const Value t169005[] = {TX(1404), get(p_71732, NM(7), SITE(105868)), get(S44_71728, NM(522), SITE(105869)), made(SHAPE(359), {Value(true)})}; invoke(t169004, NM(411), SITE(105870), t169005, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t169006 = p_71732; ({ const Value t169007[] = {TX(1394), Value(1.0)}; invoke(t169006, NM(1140), SITE(105871), t169007, uint32_t(2)); }); })});
(void)({ const bool t169008 = false; set(s2_71734, NM(1167), Value(t169008), SITE(105872)); t169008; });
double t_71735 = 0.0;
while ((t_71735 < 1.0)) {
{
(void)(t_71735 = ({ double t169009 = t_71735; (t169009 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t169013 = ({ Value t169012 = get(p_71732, NM(7), SITE(105873)); add(t169012, Value(({ double t169011 = ({ Value t169010 = get(q2_71733, NM(7), SITE(105874)); (num(t169010) - num(get(p_71732, NM(7), SITE(105875)))); }); (t169011 * t_71735); }))); }); set(s2_71734, NM(7), t169013, SITE(105876)); t169013; });
(void)({ const double t169016 = ({ double t169015 = (1.2 + ({ double t169014 = (1.4 * t_71735); (t169014 * (1.0 - t_71735)); })); (t169015 - (0.3 * t_71735)); }); set(s2_71734, NM(145), Value(t169016), SITE(105877)); t169016; });
}
}
(void)({ const bool t169017 = true; set(s2_71734, NM(1144), Value(t169017), SITE(105878)); t169017; });
if (truthy(({ const Value t169018 = S44_71728; ({ const Value t169019[] = {Value(0.6)}; invoke(t169018, NM(124), SITE(105879), t169019, uint32_t(1)); }); }))) {
{
(void)({ const Value t169020 = S44_71728; ({ const Value t169021[] = {TX(1416), Value((-18.0)), p_71732}; invoke(t169020, NM(1122), SITE(105880), t169021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169022 = q2_71733; ({ const Value t169023[] = {(truthy(({ const Value t169024 = S44_71728; ({ const Value t169025[] = {Value(0.3)}; invoke(t169024, NM(124), SITE(105881), t169025, uint32_t(1)); }); })) ? TX(1463) : TX(1137)), Value(1.8)}; invoke(t169022, NM(1140), SITE(105882), t169023, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t169026 = S44_71728; ({ const Value t169027[] = {({ const Value t169028 = a2_71729; ({ const Value t169029[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t169028, NM(143), SITE(105883), t169029, uint32_t(2)); }); }), ({ const Value t169030 = b_71730; ({ const Value t169031[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t169030, NM(143), SITE(105884), t169031, uint32_t(2)); }); })}; invoke(t169026, NM(292), SITE(105885), t169027, uint32_t(2)); }); })});
co_return undefined;
}
Value w11481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68956
static Sleeper g11487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71752 = c[0]; 
Value c2_71753 = ({ const Value t169169 = S44_71752; ({ const Value t169170[] = {TX(1723), null, made(SHAPE(296), {add(get(S44_71752, NM(7), SITE(105987)), Value(0.7)), Value((num(get(S44_71752, NM(522), SITE(105988))) - 0.05)), Value((-1.0))})}; invoke(t169169, NM(1139), SITE(105989), t169170, uint32_t(3)); }); }); Value a2_71754 = ({ const Value t169171 = S44_71752; ({ const Value t169172[] = {TX(1135), ({ const Value t169173 = S44_71752; ({ const Value t169174[] = {TX(13), TX(9)}; invoke(t169173, NM(1137), SITE(105990), t169174, uint32_t(2)); }); })}; invoke(t169171, NM(1138), SITE(105991), t169172, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169175 = a2_71754; ({ const Value t169176[] = {Value((num(get(S44_71752, NM(7), SITE(105992))) - 0.5)), get(S44_71752, NM(522), SITE(105993))}; invoke(t169175, NM(1136), SITE(105994), t169176, uint32_t(2)); }); })});
(void)({ const double t169177 = 1.0; set(a2_71754, NM(370), Value(t169177), SITE(105995)); t169177; });
(void)(co_await Each{({ const Value t169178 = a2_71754; ({ const Value t169179[] = {TX(1239), ({ const Value t169180 = S44_71752; ({ const Value t169181[] = {Value(5.0), Value(10.0)}; invoke(t169180, NM(126), SITE(105996), t169181, uint32_t(2)); }); })}; invoke(t169178, NM(1140), SITE(105997), t169179, uint32_t(2)); }); })});
(void)({ const Value t169182 = S44_71752; ({ const Value t169183[] = {TX(11932), Value((-22.0)), c2_71753}; invoke(t169182, NM(1122), SITE(105998), t169183, uint32_t(3)); }); });
(void)({ const double t169184 = 0.5; set(c2_71753, NM(1006), Value(t169184), SITE(105999)); t169184; });
(void)(co_await Each{({ const Value t169185 = a2_71754; ({ const Value t169186[] = {TX(1239), Value(4.0)}; invoke(t169185, NM(1140), SITE(106000), t169186, uint32_t(2)); }); })});
if (truthy(({ const Value t169187 = S44_71752; ({ const Value t169188[] = {Value(0.25)}; invoke(t169187, NM(124), SITE(106001), t169188, uint32_t(1)); }); }))) {
{
(void)({ const Value t169189 = S44_71752; ({ const Value t169190[] = {TX(1589), Value((-18.0)), c2_71753}; invoke(t169189, NM(1122), SITE(106002), t169190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169191 = a2_71754; ({ const Value t169192[] = {TX(1386), Value(1.4)}; invoke(t169191, NM(1140), SITE(106003), t169192, uint32_t(2)); }); })});
}
}
(void)({ const Value t169193 = TX(1370); set(c2_71753, NM(1161), t169193, SITE(106004)); t169193; });
(void)({ const Value t169194 = S44_71752; ({ const Value t169195[] = {({ const Value t169196 = Value(function(w11488, "", 0, {c2_71753, S44_71752}, 0)); call(t169196, undefined, nullptr, uint32_t(0)); })}; invoke(t169194, NM(453), SITE(106005), t169195, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169197 = a2_71754; invoke(t169197, NM(143), SITE(106006), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 69931
Value w11524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_71882 = c[0]; 
Value X_71883 = (equal(Value(kindOf(at19_71882)), TX(1963)) ? at19_71882 : ({ Value t169684; t169684 = ({ const Value t169685 = at19_71882; if (t169685.none()) goto L169683; get(t169685, NM(7), SITE(106388)); }); L169683: t169684; }));
if ((!equal(X_71883, ({ 0.0; undefined; })) && less(({ const Value t169686[] = {Value((num(X_71883) - num(get(self, NM(7), SITE(106389)))))}; call(G.abs8_2214, undefined, t169686, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t169687 = (less(X_71883, get(self, NM(7), SITE(106390)), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169687), SITE(106391)); t169687; });
}
return self;
}
// pick 70075
Value w11539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71937 = restArgs(c, 0); 
if (truthy(({ const bool t169844 = equal(lengthOf(l_71937, SITE(106535)), Value(1.0)); !t169844 ? Value(t169844) : ({ const Value t169842 = global(NM(122), SITE(106536)); ({ const Value t169843[] = {element(l_71937, 0.0)}; invoke(t169842, NM(773), SITE(106537), t169843, uint32_t(1)); }); }); }))) {
(void)(l_71937 = element(l_71937, 0.0));
}
return ({ Value t169847 = l_71937; element(t169847, double(i32(({ Value t169846 = ({ const Value t169845 = self; invoke(t169845, NM(61), SITE(106538), nullptr, uint32_t(0)); }); (num(t169846) * num(lengthOf(l_71937, SITE(106539)))); })) | i32(0.0))); });
}
// function 70277
Value w11574(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_72025 = c.fn->held_()[0];   
return ({ const Value t170164 = get(get(self, NM(1093), SITE(106780)), NM(3163), SITE(106781)); ({ const Value t170165[] = {q2_72025}; invoke(t170164, NM(115), SITE(106782), t170165, uint32_t(1)); }); });
}
// quiet 70527
Value w11603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t170578 = ({ const Value t170577 = self; invoke(t170577, NM(2496), SITE(107224), nullptr, uint32_t(0)); }); less(t170578, get(self, NM(440), SITE(107225)), 0); }) && less(({ const Value t170579 = self; invoke(t170579, NM(1402), SITE(107226), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// ball 71079
Value w11713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72627 = c[0]; Value a2_72628 = c[1]; Value x_72629 = c[2]; Value y_72630 = c[3]; Value m3_72631 = c[4]; Value t_72632 = c[5]; Value line10_72633 = c[6]; 
return ({ const Value t171508 = ({ const Value t171507[] = {K2_72627, a2_72628, x_72629, y_72630, m3_72631, line10_72633}; call(G.pen2_2236, undefined, t171507, uint32_t(6)); }); ({ const Value t171509[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t171510[] = {({ const Value t171511 = get(a2_72628, NM(792), SITE(107925)); truthy(t171511) ? t171511 : TX(654); })}; call(t_72632, undefined, t171510, uint32_t(1)); })}; invoke(t171508, NM(349), SITE(107926), t171509, uint32_t(4)); }); });
}
// helicopter 71670
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73008 = c[0]; Value x_73009 = c[1]; Value y_73010 = c[2]; Value m3_73011 = c[3]; Value d_73012 = c[4]; Value o_73013 = c[5]; 
double k_73014 = Jmax(num(m3_73011), 0.8);
(void)({ const Value t172407 = c2_73008; invoke(t172407, NM(35), SITE(108547), nullptr, uint32_t(0)); });
(void)({ const Value t172408 = c2_73008; ({ const Value t172409[] = {x_73009, y_73010}; invoke(t172408, NM(187), SITE(108548), t172409, uint32_t(2)); }); });
(void)({ const Value t172410 = c2_73008; ({ const Value t172411[] = {Value((num(d_73012) * 0.07))}; invoke(t172410, NM(279), SITE(108549), t172411, uint32_t(1)); }); });
(void)({ const Value t172412 = c2_73008; ({ const Value t172413[] = {Value((num(d_73012) * k_73014)), Value(k_73014)}; invoke(t172412, NM(188), SITE(108550), t172413, uint32_t(2)); }); });
(void)({ const Value t172416 = ({ const Value t172414 = o_73013; ({ const Value t172415[] = {(less(get(o_73013, NM(1206), SITE(108551)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t172414, NM(178), SITE(108552), t172415, uint32_t(1)); }); }); set(c2_73008, NM(27), t172416, SITE(108553)); t172416; });
(void)({ const Value t172417 = get(o_73013, NM(190), SITE(108554)); set(c2_73008, NM(289), t172417, SITE(108555)); t172417; });
(void)({ const double t172418 = (0.7 / k_73014); set(c2_73008, NM(290), Value(t172418), SITE(108556)); t172418; });
(void)({ const Value t172419 = c2_73008; invoke(t172419, NM(119), SITE(108557), nullptr, uint32_t(0)); });
(void)({ const Value t172420 = c2_73008; ({ const Value t172421[] = {Value(2.9), Value(0.5)}; invoke(t172420, NM(326), SITE(108558), t172421, uint32_t(2)); }); });
(void)({ const Value t172422 = c2_73008; ({ const Value t172423[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t172422, NM(327), SITE(108559), t172423, uint32_t(4)); }); });
(void)({ const Value t172424 = c2_73008; ({ const Value t172425[] = {Value((-1.2)), Value((-1.1))}; invoke(t172424, NM(276), SITE(108560), t172425, uint32_t(2)); }); });
(void)({ const Value t172426 = c2_73008; ({ const Value t172427[] = {Value((-6.0)), Value((-0.6))}; invoke(t172426, NM(276), SITE(108561), t172427, uint32_t(2)); }); });
(void)({ const Value t172428 = c2_73008; ({ const Value t172429[] = {Value((-6.6)), Value((-1.8))}; invoke(t172428, NM(276), SITE(108562), t172429, uint32_t(2)); }); });
(void)({ const Value t172430 = c2_73008; ({ const Value t172431[] = {Value((-6.1)), Value((-1.8))}; invoke(t172430, NM(276), SITE(108563), t172431, uint32_t(2)); }); });
(void)({ const Value t172432 = c2_73008; ({ const Value t172433[] = {Value((-5.4)), Value((-0.2))}; invoke(t172432, NM(276), SITE(108564), t172433, uint32_t(2)); }); });
(void)({ const Value t172434 = c2_73008; ({ const Value t172435[] = {Value((-1.3)), Value(0.7)}; invoke(t172434, NM(276), SITE(108565), t172435, uint32_t(2)); }); });
(void)({ const Value t172436 = c2_73008; ({ const Value t172437[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t172436, NM(327), SITE(108566), t172437, uint32_t(4)); }); });
(void)({ const Value t172438 = c2_73008; invoke(t172438, NM(204), SITE(108567), nullptr, uint32_t(0)); });
(void)({ const Value t172439 = c2_73008; invoke(t172439, NM(291), SITE(108568), nullptr, uint32_t(0)); });
(void)({ const Value t172442 = ({ const Value t172440 = o_73013; ({ const Value t172441[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t172440, NM(178), SITE(108569), t172441, uint32_t(1)); }); }); set(c2_73008, NM(27), t172442, SITE(108570)); t172442; });
(void)({ const Value t172443 = c2_73008; invoke(t172443, NM(119), SITE(108571), nullptr, uint32_t(0)); });
(void)({ const Value t172444 = c2_73008; ({ const Value t172445[] = {Value(2.6), Value((-0.1))}; invoke(t172444, NM(326), SITE(108572), t172445, uint32_t(2)); }); });
(void)({ const Value t172446 = c2_73008; ({ const Value t172447[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t172446, NM(327), SITE(108573), t172447, uint32_t(4)); }); });
(void)({ const Value t172448 = c2_73008; ({ const Value t172449[] = {Value(0.5), Value((-0.98))}; invoke(t172448, NM(276), SITE(108574), t172449, uint32_t(2)); }); });
(void)({ const Value t172450 = c2_73008; ({ const Value t172451[] = {Value(0.5), Value((-0.1))}; invoke(t172450, NM(276), SITE(108575), t172451, uint32_t(2)); }); });
(void)({ const Value t172452 = c2_73008; invoke(t172452, NM(277), SITE(108576), nullptr, uint32_t(0)); });
(void)({ const Value t172453 = c2_73008; ({ const Value t172454[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t172453, NM(120), SITE(108577), t172454, uint32_t(4)); }); });
(void)({ const Value t172455 = c2_73008; invoke(t172455, NM(204), SITE(108578), nullptr, uint32_t(0)); });
(void)({ const Value t172456 = c2_73008; invoke(t172456, NM(119), SITE(108579), nullptr, uint32_t(0)); });
(void)({ const Value t172457 = c2_73008; ({ const Value t172458[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2242)}; invoke(t172457, NM(275), SITE(108580), t172458, uint32_t(5)); }); });
(void)({ const Value t172459 = c2_73008; ({ const Value t172460[] = {Value((-1.6)), Value(1.6)}; invoke(t172459, NM(326), SITE(108581), t172460, uint32_t(2)); }); });
(void)({ const Value t172461 = c2_73008; ({ const Value t172462[] = {Value(2.2), Value(1.6)}; invoke(t172461, NM(276), SITE(108582), t172462, uint32_t(2)); }); });
(void)({ const Value t172463 = c2_73008; ({ const Value t172464[] = {Value((-0.6)), Value(0.9)}; invoke(t172463, NM(326), SITE(108583), t172464, uint32_t(2)); }); });
(void)({ const Value t172465 = c2_73008; ({ const Value t172466[] = {Value((-0.7)), Value(1.6)}; invoke(t172465, NM(276), SITE(108584), t172466, uint32_t(2)); }); });
(void)({ const Value t172467 = c2_73008; ({ const Value t172468[] = {Value(1.2), Value(0.9)}; invoke(t172467, NM(326), SITE(108585), t172468, uint32_t(2)); }); });
(void)({ const Value t172469 = c2_73008; ({ const Value t172470[] = {Value(1.3), Value(1.6)}; invoke(t172469, NM(276), SITE(108586), t172470, uint32_t(2)); }); });
(void)({ const Value t172471 = c2_73008; ({ const Value t172472[] = {Value(0.0), Value((-1.2))}; invoke(t172471, NM(326), SITE(108587), t172472, uint32_t(2)); }); });
(void)({ const Value t172473 = c2_73008; ({ const Value t172474[] = {Value(0.0), Value((-1.8))}; invoke(t172473, NM(276), SITE(108588), t172474, uint32_t(2)); }); });
(void)({ const Value t172475 = c2_73008; invoke(t172475, NM(291), SITE(108589), nullptr, uint32_t(0)); });
double w_73015 = (5.4 * std::cos((num(get(o_73013, NM(507), SITE(108590))) * 31.0)));
(void)({ const double t172476 = 0.35; set(c2_73008, NM(30), Value(t172476), SITE(108591)); t172476; });
(void)({ const Value t172477 = get(o_73013, NM(190), SITE(108592)); set(c2_73008, NM(27), t172477, SITE(108593)); t172477; });
(void)({ const Value t172478 = c2_73008; ({ const Value t172479[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t172478, NM(46), SITE(108594), t172479, uint32_t(4)); }); });
(void)({ const double t172480 = 1.0; set(c2_73008, NM(30), Value(t172480), SITE(108595)); t172480; });
(void)({ const Value t172481 = c2_73008; invoke(t172481, NM(119), SITE(108596), nullptr, uint32_t(0)); });
(void)({ const Value t172482 = c2_73008; ({ const Value t172483[] = {Value((-w_73015)), Value((-1.85))}; invoke(t172482, NM(326), SITE(108597), t172483, uint32_t(2)); }); });
(void)({ const Value t172484 = c2_73008; ({ const Value t172485[] = {Value(w_73015), Value((-1.85))}; invoke(t172484, NM(276), SITE(108598), t172485, uint32_t(2)); }); });
(void)({ const Value t172486 = c2_73008; invoke(t172486, NM(291), SITE(108599), nullptr, uint32_t(0)); });
(void)({ const Value t172487 = c2_73008; invoke(t172487, NM(40), SITE(108600), nullptr, uint32_t(0)); });
if (less(get(o_73013, NM(65), SITE(108601)), Value(0.1), 1)) {
(void)({ const Value t172488[] = {c2_73008, x_73009, y_73010, o_73013}; call(G.blink_2245, undefined, t172488, uint32_t(4)); });
}
return undefined;
}
// function 71793
Value w11773(const Call& c) { (void)c;     const Value t172599 = listOf(c[0]); Value x_73058 = element(t172599, 0.0); Value y_73059 = element(t172599, 1.0); Value a2_73060 = element(t172599, 2.0); Value b_73061 = element(t172599, 3.0); Value t172600 = element(t172599, 4.0); if (t172600.undef()) t172600 = Value(0.0); Value k_73062 = t172600; 
return glue({TX(89), x_73058, TX(67), y_73059, TX(393), add(Value((num(add(x_73058, a2_73060)) / 2.0)), k_73062), TX(67), Value((num(add(y_73059, b_73061)) / 2.0)), TX(67), a2_73060, TX(67), b_73061});
}
// step 72557
Value w11791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t172713 = c[0]; needObject(t172713); Value s2_73132 = get(t172713, NM(103), SITE(108769)); Value v_73133 = get(t172713, NM(296), SITE(108770)); Value time_73134 = get(t172713, NM(507), SITE(108771)); Value t172714 = get(t172713, NM(85), SITE(108772)); if (t172714.undef()) t172714 = Value(4.6); Value len3_73135 = t172714; Value t172715 = get(t172713, NM(65), SITE(108773)); if (t172715.undef()) t172715 = Value(0.0); Value dark5_73136 = t172715; Value here3_73137 = get(t172713, NM(504), SITE(108774)); Value doy_73138 = get(t172713, NM(560), SITE(108775)); Value t172716 = get(t172713, NM(1516), SITE(108776)); if (t172716.undef()) t172716 = Value(array()); Value cars6_73139 = t172716; Value t172717 = get(t172713, NM(1455), SITE(108777)); if (t172717.undef()) t172717 = Value((-99.0)); Value alarm_73140 = t172717; Value t172718 = get(t172713, NM(159), SITE(108778)); if (t172718.undef()) t172718 = Value(false); Value over25_73141 = t172718; 
(void)({ const Value t172719 = over25_73141; set(self, NM(159), t172719, SITE(108779)); t172719; });
Value dt_73142 = (looseEqual(get(self, NM(174), SITE(108781)), null) ? Value(0.0) : ({ const Value t172720[] = {Value((num(time_73134) - num(get(self, NM(174), SITE(108780))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t172720, uint32_t(3)); })); bool jump_73143 = (looseEqual(get(self, NM(174), SITE(108782)), null) || (std::fabs((num(s2_73132) - num(get(self, NM(103), SITE(108783))))) > 400.0));
(void)({ const Value t172721 = time_73134; set(self, NM(174), t172721, SITE(108784)); t172721; });
(void)({ const Value t172722 = s2_73132; set(self, NM(103), t172722, SITE(108785)); t172722; });
(void)({ const Value t172723 = v_73133; set(self, NM(296), t172723, SITE(108786)); t172723; });
(void)({ const Value t172724 = dark5_73136; set(self, NM(65), t172724, SITE(108787)); t172724; });
(void)({ const Value t172725 = here3_73137; set(self, NM(504), t172725, SITE(108788)); t172725; });
(void)({ const Value t172726 = doy_73138; set(self, NM(560), t172726, SITE(108789)); t172726; });
if (!truthy(get(get(get(self, NM(4), SITE(108790)), NM(104), SITE(108791)), NM(3008), SITE(108792)))) {
return undefined;
}
Value R6_73144 = get(self, NM(214), SITE(108793)); double a2_73145 = std::floor(({ double t172727 = (num(s2_73132) - 900.0); (t172727 / G.CELL9_2261); })); double b_73146 = std::floor(({ Value t172728 = add(s2_73132, R6_73144); (num(t172728) / G.CELL9_2261); }));
{ double n3_73147 = a2_73145;
for (; (n3_73147 <= b_73146); (n3_73147 = (n3_73147 + 1.0))) {
{
Value p_73148 = ({ const Value t172730 = self; ({ const Value t172731[] = {Value(n3_73147)}; invoke(t172730, NM(1059), SITE(108794), t172731, uint32_t(1)); }); });
if (truthy(({ const Value t172737 = ({ const bool t172734 = !truthy(p_73148); t172734 ? Value(t172734) : ({ const Value t172732 = get(self, NM(780), SITE(108795)); ({ const Value t172733[] = {Value(n3_73147)}; invoke(t172732, NM(84), SITE(108796), t172733, uint32_t(1)); }); }); }); truthy(t172737) ? t172737 : ({ const Value t172735 = get(self, NM(862), SITE(108797)); ({ const Value t172736[] = {Value(n3_73147)}; invoke(t172735, NM(84), SITE(108798), t172736, uint32_t(1)); }); }); }))) {
continue;
}
double d_73149 = (num(get(p_73148, NM(103), SITE(108799))) - num(s2_73132));
if ((less(Value(d_73149), R6_73144, 1) || ((d_73149 < (-60.0)) && !jump_73143))) {
continue;
}
if ((d_73149 < Jmin(400.0, (num(R6_73144) * 0.6)))) {
{
(void)({ const Value t172738 = get(self, NM(862), SITE(108800)); ({ const Value t172739[] = {Value(n3_73147), Value(1.0)}; invoke(t172738, NM(76), SITE(108801), t172739, uint32_t(2)); }); });
continue;
}
}
Value g_73150 = ({ const Value t172740 = self; ({ const Value t172741[] = {p_73148}; invoke(t172740, NM(1293), SITE(108802), t172741, uint32_t(1)); }); });
if (truthy(g_73150)) {
(void)({ const Value t172742 = get(self, NM(780), SITE(108803)); ({ const Value t172743[] = {Value(n3_73147), g_73150}; invoke(t172742, NM(76), SITE(108804), t172743, uint32_t(2)); }); });
} else {
(void)({ const Value t172744 = get(self, NM(862), SITE(108805)); ({ const Value t172745[] = {Value(n3_73147), Value(1.0)}; invoke(t172744, NM(76), SITE(108806), t172745, uint32_t(2)); }); });
}
}
} }
for (Walk t172746(({ const Value t172747 = get(self, NM(862), SITE(108807)); invoke(t172747, NM(112), SITE(108808), nullptr, uint32_t(0)); })); t172746.next();) { Value n3_73151 = t172746.now();
if (({ double t172749 = std::fabs((({ Value t172748 = add(n3_73151, Value(0.5)); (num(t172748) * G.CELL9_2261); }) - num(s2_73132))); (t172749 > (G.CELL9_2261 * 1.5)); })) {
(void)({ const Value t172750 = get(self, NM(862), SITE(108809)); ({ const Value t172751[] = {n3_73151}; invoke(t172750, NM(115), SITE(108810), t172751, uint32_t(1)); }); });
}
}
for (Walk t172752(get(self, NM(780), SITE(108811))); t172752.next();) { const Value t172753 = listOf(t172752.now()); Value n3_73152 = element(t172753, 0.0); Value g_73153 = element(t172753, 1.0);
{
if (({ double t172754 = std::fabs((num(get(g_73153, NM(103), SITE(108812))) - num(s2_73132))); less(Value(t172754), add(R6_73144, Value(900.0)), 1); })) {
{
(void)({ const Value t172755 = get(self, NM(780), SITE(108813)); ({ const Value t172756[] = {n3_73152}; invoke(t172755, NM(115), SITE(108814), t172756, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t172757 = self; ({ const Value t172758[] = {g_73153, dt_73142, s2_73132, v_73133, len3_73135, cars6_73139, Value(((num(time_73134) - num(alarm_73140)) < 4.0))}; invoke(t172757, NM(1579), SITE(108815), t172758, uint32_t(7)); }); });
}
}
return undefined;
}
// SIZE 72921
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2426;
}
// within3 73206
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73316 = c[0]; Value x_73317 = c[1]; Value wa_73318 = c[2]; 
double m3_73319 = ({ double t173028 = (num(W9_73316) * 0.5); Jmin(t173028, (({ double t173027 = (num(wa_73318) * 1.12); (t173027 + (num(W9_73316) * 0.035)); }) + 0.05)); });
return ({ const Value t173029[] = {x_73317, Value(m3_73319), Value((num(W9_73316) - m3_73319))}; call(G.clamp4_264, undefined, t173029, uint32_t(3)); });
}
// function 73565
Value w11929(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73706 = c.fn->held_()[0]; const Value s1_73707 = c.fn->held_()[1]; const Value ph_73700 = c.fn->held_()[2]; const double ca_73703 = num(c.fn->held_()[3]); const double sa_73704 = num(c.fn->held_()[4]); const Value k_73705 = c.fn->held_()[5];  Value U2_73708 = c[0]; Value Z7_73709 = c[1]; Value lod_73710 = c[2]; 
Value m3_73711 = ({ const Value t173614[] = {add(Value((num(U2_73708) * 0.1)), s0_73706), ({ Value t173615 = add(Value((num(Z7_73709) * 0.1)), s1_73707); add(t173615, Value((num(ph_73700) * 0.004))); })}; call(G.fb_2288, undefined, t173614, uint32_t(2)); }); double w_73712 = (0.06 * num(m3_73711)); double x_73713 = (({ double t173616 = (num(U2_73708) * ca_73703); (t173616 + (num(Z7_73709) * sa_73704)); }) + w_73712); double y_73714 = (({ double t173617 = ((-num(U2_73708)) * sa_73704); (t173617 + (num(Z7_73709) * ca_73703)); }) + w_73712); Value g_73715 = ({ const Value t173618[] = {add(Value(((x_73713 * num(k_73705)) * 0.16)), s0_73706), add(Value(((y_73714 * num(k_73705)) * 0.085)), s1_73707)}; call(G.wo_2289, undefined, t173618, uint32_t(2)); }); double wave2_73716 = (0.5 + (0.5 * std::sin(({ double t173619 = ((y_73714 * num(k_73705)) * 1.55); (t173619 + (5.0 * num(m3_73711))); })))); double q2_73717 = ({ double t173620 = (((num(g_73715) * 0.8) + (0.2 * wave2_73716)) - 0.5); (t173620 + (0.14 * num(m3_73711))); }); Value big4_73718 = ({ const Value t173621[] = {({ Value t173624 = ({ const Value t173622[] = {add(Value((num(U2_73708) * 0.16)), s1_73707), add(Value((num(Z7_73709) * 0.16)), s0_73706)}; call(G.fb_2288, undefined, t173622, uint32_t(2)); }); add(t173624, Value((0.25 * num(({ const Value t173623[] = {Value((num(U2_73708) * 0.6)), add(Value((num(Z7_73709) * 0.6)), s1_73707)}; call(G.fb_2288, undefined, t173623, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t173621, uint32_t(3)); });
(void)(G.A_2290 = Value((num(({ const Value t173625[] = {Value(0.36), ({ const Value t173626[] = {Value(q2_73717), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t173626, uint32_t(3)); }), lod_73710}; call(G.mix3_265, undefined, t173625, uint32_t(3)); })) * num(big4_73718))));
(void)(G.H3_2291 = Value((0.012 * q2_73717)));
(void)(G.O_2292 = Value((0.16 * (1.0 - num(g_73715)))));
return undefined;
}
// deck 73622
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73792 = c[0]; Value ph_73793 = c[1]; Value r4_73794 = c[2]; Value p_73795 = c[3]; 
Value a2_73796 = ({ const Value t173701[] = {Value((-0.5)), Value(0.5)}; call(r4_73794, undefined, t173701, uint32_t(2)); }); double ca_73797 = std::cos(num(a2_73796)); double sa_73798 = std::sin(num(a2_73796)); Value s0_73799 = ({ const Value t173702[] = {s2_73792, Value(7.0)}; call(G.hash_268, undefined, t173702, uint32_t(2)); }); Value s1_73800 = ({ const Value t173703[] = {s2_73792, Value(8.0)}; call(G.hash_268, undefined, t173703, uint32_t(2)); }); Value torn_73801 = ({ const Value t173704[] = {Value(0.6), Value(1.25)}; call(r4_73794, undefined, t173704, uint32_t(2)); }); Value gap3_73802 = ({ const Value t173705 = get(p_73795, NM(359), SITE(109060)); !t173705.none() ? t173705 : Value(0.12); });
return Value(function(w11939, "", 3, {Value(ca_73797), Value(sa_73798), s0_73799, s1_73800, ph_73793, torn_73801, p_73795, gap3_73802}, 2));
}
// mine 75236
Value w12001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74134 = c[0]; 
if ((({ Value t174628 = get(own9_74134, NM(544), SITE(109969)); !equal(t174628, ({ 0.0; undefined; })); }) && ({ Value t174629 = get(own9_74134, NM(544), SITE(109970)); !equal(t174629, get(get(self, NM(459), SITE(109971)), NM(544), SITE(109972))); }))) {
(void)({ const double t174630 = 90.0; set(self, NM(1300), Value(t174630), SITE(109973)); t174630; });
}
for (Keys t174631(G.OWN4_2365); t174631.next();) { Value k_74135 = t174631.now();
if (({ Value t174632 = element(own9_74134, k_74135); !equal(t174632, ({ 0.0; undefined; })); })) {
(void)({ Value t174634 = get(self, NM(459), SITE(109974)); ({ const Value t174633 = element(own9_74134, k_74135); put(t174634, k_74135, t174633); t174633; }); });
}
}
return undefined;
}
// constructor 75949
Value w12060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74405 = c[0]; 
(void)({ const Value t175620 = view10_74405; set(self, NM(296), t175620, SITE(110831)); t175620; });
(void)({ const Value t175621 = get(view10_74405, NM(4), SITE(110832)); set(self, NM(4), t175621, SITE(110833)); t175621; });
(void)({ const Value t175622 = get(global(NM(14), SITE(110834)), NM(1392), SITE(110835)); set(self, NM(1391), t175622, SITE(110836)); t175622; });
(void)({ const Value t175623 = Value(array()); set(self, NM(117), t175623, SITE(110837)); t175623; });
(void)({ const Value t175624 = Value(object()); set(self, NM(2989), t175624, SITE(110838)); t175624; });
(void)({ const Value t175625 = construct(global(NM(653), SITE(110839)), nullptr, uint32_t(0)); set(self, NM(2226), t175625, SITE(110840)); t175625; });
(void)({ const Value t175626 = construct(global(NM(653), SITE(110841)), nullptr, uint32_t(0)); set(self, NM(3225), t175626, SITE(110842)); t175626; });
(void)({ const Value t175627 = Value(array()); set(self, NM(293), t175627, SITE(110843)); t175627; });
(void)({ const Value t175628 = Value(array()); set(self, NM(1457), t175628, SITE(110844)); t175628; });
(void)({ const double t175629 = 0.0; set(self, NM(126), Value(t175629), SITE(110845)); t175629; });
return self;
}
// mirror 77440
Value w12180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75267 = c[0]; Value front7_75268 = c[1]; Value rear2_75269 = c[2]; Value y_75270 = c[3]; Value m3_75271 = c[4]; 
const Value t177907 = K2_75267; needObject(t177907); Value c2_75272 = get(t177907, NM(186), SITE(112722)); Value css12_75273 = get(t177907, NM(479), SITE(112723)); Value LAMP11_75274 = get(t177907, NM(1451), SITE(112724)); Value RED22_75275 = get(t177907, NM(1453), SITE(112725)); Value L5_75276 = get(t177907, NM(207), SITE(112726)); Value here3_75277 = get(t177907, NM(504), SITE(112727)); double a2_75278 = ({ double t177909 = (0.8 * num(({ const Value t177908[] = {Value((num(get(L5_75276, NM(65), SITE(112728))) * 1.2))}; call(G.clamp4_264, undefined, t177908, uint32_t(1)); }))); (t177909 * num(get(here3_75277, NM(729), SITE(112729)))); }); double h4_75279 = Jmin(9.0, (0.5 * num(m3_75271))); double wob_75280 = (std::sin(num(add(Value((num(get(K2_75267, NM(507), SITE(112730))) * 9.0)), front7_75268))) * 0.5);
for (Walk t177910(listed({listed({front7_75268, LAMP11_75274, Value(0.8)}), listed({rear2_75269, RED22_75275, Value(0.75)})})); t177910.next();) { const Value t177911 = listOf(t177910.now()); Value x_75281 = element(t177911, 0.0); Value col_75282 = element(t177911, 1.0); Value k_75283 = element(t177911, 2.0);
{
Value g_75284 = ({ const Value t177912 = c2_75272; ({ const Value t177913[] = {Value(0.0), y_75270, Value(0.0), add(y_75270, Value(h4_75279))}; invoke(t177912, NM(301), SITE(112731), t177913, uint32_t(4)); }); });
(void)({ const Value t177914 = g_75284; ({ const Value t177915[] = {Value(0.0), ({ const Value t177916[] = {col_75282, Value((num(k_75283) * a2_75278))}; call(css12_75273, undefined, t177916, uint32_t(2)); })}; invoke(t177914, NM(45), SITE(112732), t177915, uint32_t(2)); }); });
(void)({ const Value t177917 = g_75284; ({ const Value t177918[] = {Value(1.0), ({ const Value t177919[] = {col_75282, Value(0.0)}; call(css12_75273, undefined, t177919, uint32_t(2)); })}; invoke(t177917, NM(45), SITE(112733), t177918, uint32_t(2)); }); });
(void)({ const Value t177920 = g_75284; set(c2_75272, NM(27), t177920, SITE(112734)); t177920; });
(void)({ const Value t177921 = c2_75272; ({ const Value t177922[] = {Value(((num(x_75281) - 0.9) + wob_75280)), y_75270, Value(1.8), Value(h4_75279)}; invoke(t177921, NM(46), SITE(112735), t177922, uint32_t(4)); }); });
(void)({ const double t177923 = 0.4; set(c2_75272, NM(30), Value(t177923), SITE(112736)); t177923; });
(void)({ const Value t177924 = c2_75272; ({ const Value t177925[] = {Value(((num(x_75281) - 2.6) + wob_75280)), y_75270, Value(5.2), Value((h4_75279 * 0.7))}; invoke(t177924, NM(46), SITE(112737), t177925, uint32_t(4)); }); });
(void)({ const double t177926 = 1.0; set(c2_75272, NM(30), Value(t177926), SITE(112738)); t177926; });
}
}
return undefined;
}
// head3 78613
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value p_76067 = c[0]; Value s2_76068 = c[1]; Value f3_76069 = c[2]; Value d_76070 = c[3]; Value w_76071 = c[4]; 
(void)({ const Value t179534 = p_76067; ({ const Value t179535[] = {TX(12209), f3_76069}; invoke(t179534, NM(473), SITE(113834), t179535, uint32_t(2)); }); });
(void)({ const Value t179536 = p_76067; ({ const Value t179537[] = {TX(12210), w_76071, Value(0.0)}; invoke(t179536, NM(473), SITE(113835), t179537, uint32_t(3)); }); });
(void)({ const Value t179538 = p_76067; ({ const Value t179539[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK6_2435, Value(0.0)}; invoke(t179538, NM(472), SITE(113836), t179539, uint32_t(6)); }); });
(void)({ const Value t179540 = p_76067; ({ const Value t179541[] = {(truthy(({ const bool t179542 = equal(get(s2_76068, NM(1870), SITE(113837)), TX(638)); t179542 ? Value(t179542) : get(s2_76068, NM(144), SITE(113838)); })) ? TX(12211) : TX(12212)), d_76070}; invoke(t179540, NM(473), SITE(113839), t179541, uint32_t(2)); }); });
if (truthy(({ const Value t179543 = get(s2_76068, NM(287), SITE(113840)); truthy(t179543) ? t179543 : get(s2_76068, NM(1870), SITE(113841)); }))) {
(void)({ const Value t179544 = p_76067; ({ const Value t179545[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK6_2435, Value(0.0)}; invoke(t179544, NM(171), SITE(113842), t179545, uint32_t(5)); }); });
} else {
(void)({ const Value t179546 = p_76067; ({ const Value t179547[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK6_2435, Value(0.009)}; invoke(t179546, NM(117), SITE(113843), t179547, uint32_t(3)); }); });
}
if (truthy(get(s2_76068, NM(3255), SITE(113844)))) {
(void)({ const Value t179548 = p_76067; ({ const Value t179549[] = {TX(12213), TX(12214), Value(0.0)}; invoke(t179548, NM(473), SITE(113845), t179549, uint32_t(3)); }); });
}
if (truthy(get(s2_76068, NM(2206), SITE(113846)))) {
(void)({ const Value t179550 = p_76067; ({ const Value t179551[] = {Value(0.17), Value((-0.045)), Value(function(w12289, "", 1, {}, 2)), Value(1.3)}; invoke(t179550, NM(638), SITE(113847), t179551, uint32_t(4)); }); });
}
if (truthy(get(s2_76068, NM(1960), SITE(113848)))) {
(void)({ const Value t179552 = p_76067; ({ const Value t179553[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_76070, Value(0.012)}; invoke(t179552, NM(117), SITE(113849), t179553, uint32_t(3)); }); });
}
return undefined;
}
// sack 79004
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value p_76223 = c[0]; Value t179880 = c[1]; if (t179880.undef()) t179880 = Value(0.55); Value h4_76224 = t179880; 
(void)({ const Value t179881 = p_76223; ({ const Value t179882[] = {glue({TX(89), Value(((-num(h4_76224)) * 0.36)), TX(12305), Value(((-num(h4_76224)) * 0.46)), TX(67), Value((num(h4_76224) * 0.5)), TX(67), Value(((-num(h4_76224)) * 0.22)), TX(67), Value((num(h4_76224) * 0.82)), TX(473), Value(((-num(h4_76224)) * 0.28)), TX(67), h4_76224, TX(2092), Value((num(h4_76224) * 0.28)), TX(473), Value((num(h4_76224) * 0.22)), TX(67), Value((num(h4_76224) * 0.82)), TX(393), Value((num(h4_76224) * 0.46)), TX(67), Value((num(h4_76224) * 0.5)), TX(67), Value((num(h4_76224) * 0.36)), TX(11870)}), TX(12306), G.INK5_2494, Value(0.01)}; invoke(t179881, NM(473), SITE(114032), t179882, uint32_t(4)); }); });
{ double n3_76225 = 0.0;
for (; (n3_76225 < 5.0); (n3_76225 = (n3_76225 + 1.0))) {
(void)({ const Value t179884 = p_76223; ({ const Value t179885[] = {listed({listed({Value(((-num(h4_76224)) * 0.34)), Value((num(h4_76224) * (0.12 + (n3_76225 * 0.15))))}), listed({Value((num(h4_76224) * 0.34)), Value((num(h4_76224) * (0.1 + (n3_76225 * 0.15))))})}), TX(12307), Value(0.007)}; invoke(t179884, NM(117), SITE(114033), t179885, uint32_t(3)); }); });
} }
(void)({ const Value t179886 = p_76223; ({ const Value t179887[] = {TX(12308), Value(0.0), Value((num(h4_76224) * 0.34)), Value((num(h4_76224) * 0.18)), TX(12309)}; invoke(t179886, NM(174), SITE(114034), t179887, uint32_t(5)); }); });
for (Walk t179888(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179888.next();) { const Value t179889 = listOf(t179888.now()); Value a2_76226 = element(t179889, 0.0); Value b_76227 = element(t179889, 1.0);
(void)({ const Value t179890 = p_76223; ({ const Value t179891[] = {Value((num(a2_76226) * num(h4_76224))), Value((num(b_76227) * num(h4_76224))), Value(function(w12348, "", 1, {h4_76224}, 2))}; invoke(t179890, NM(638), SITE(114035), t179891, uint32_t(3)); }); });
}
return undefined;
}
// tuft 79191
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76282 = c[0]; Value x_76283 = c[1]; Value y_76284 = c[2]; Value rx_76285 = c[3]; Value ry_76286 = c[4]; Value n3_76287 = c[5]; Value rough_76288 = c[6]; 
Value l_76289 = Value(array());
{ double e_76290 = 0.0;
for (; less(Value(e_76290), n3_76287, 0); (e_76290 = (e_76290 + 1.0))) {
{
double a2_76291 = ({ double t180031 = ({ double t180029 = ((-e_76290) / num(n3_76287)); (t180029 * G.TAU31_2532); }); (t180031 + (0.5 * num(({ const Value t180030[] = {s2_76282, Value(77.0)}; call(G.hash_268, undefined, t180030, uint32_t(2)); })))); }); double k_76292 = ({ double t180033 = (1.0 + (num(rough_76288) * (num(({ const Value t180032[] = {s2_76282, Value(e_76290)}; call(G.hash_268, undefined, t180032, uint32_t(2)); })) - 0.5))); (t180033 - (truthy(double(i32(e_76290) & i32(1.0))) ? (num(rough_76288) * 0.45) : 0.0)); });
(void)({ const Value t180034 = l_76289; ({ const Value t180035[] = {listed({add(x_76283, Value(((std::cos(a2_76291) * num(rx_76285)) * k_76292))), Value(Jmax(0.0, num(add(y_76284, Value(((std::sin(a2_76291) * num(ry_76286)) * k_76292))))))})}; invoke(t180034, NM(2), SITE(114102), t180035, uint32_t(1)); }); });
}
} }
return l_76289;
}
// function 87931
Value w12626(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77932 = c.fn->held_()[0]; const Value K2_77931 = c.fn->held_()[1];  Value q2_77941 = c[0]; 
return Value(Jmax(4.0, ({ Value t183708 = element(q2_77941, 1.0); (num(t183708) - ({ double t183707 = ({ double t183706 = (14.0 + (56.0 * num(({ const Value t183705[] = {get(i_77932, NM(516), SITE(116367)), Value(Jround(num(element(q2_77941, 0.0)))), Value(9.0)}; call(G.hash_268, undefined, t183705, uint32_t(3)); })))); (t183706 * num(get(K2_77931, NM(559), SITE(116368)))); }); (t183707 * ((std::fabs(num(element(q2_77941, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// chest 88789
Value w12745(const Call& c) { (void)c;     Value e_78465 = c[0]; 
return Value((less(get(e_78465, NM(560), SITE(117086)), Value(270.0), 1) && less(get(e_78465, NM(560), SITE(117087)), Value(358.0), 0)));
}
// cheesefire 89275
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78645 = c[0]; Value q2_78646 = c[1]; Value T6_78647 = c[2]; 
Value P15_78648 = f419(K2_78645, T6_78647, undefined);
(void)({ const Value t185187 = P15_78648; ({ const Value t185188[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t185187, NM(210), SITE(117302), t185188, uint32_t(3)); }); });
(void)({ const Value t185189 = P15_78648; ({ const Value t185190[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t185189, NM(487), SITE(117303), t185190, uint32_t(2)); }); });
(void)({ const Value t185191 = P15_78648; ({ const Value t185192[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t185191, NM(488), SITE(117304), t185192, uint32_t(5)); }); });
(void)({ const Value t185193 = P15_78648; ({ const Value t185194[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t185193, NM(498), SITE(117305), t185194, uint32_t(6)); }); });
for (Walk t185195(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t185195.next();) { const Value t185196 = listOf(t185195.now()); Value w_78649 = element(t185196, 0.0); Value h4_78650 = element(t185196, 1.0); Value q3_78651 = element(t185196, 2.0);
{
double f3_78652 = (0.08 * std::sin(({ double t185197 = (num(get(K2_78645, NM(507), SITE(117306))) * 9.0); (t185197 + (num(w_78649) * 20.0)); })));
(void)({ const Value t185198 = P15_78648; ({ const Value t185199[] = {listed({listed({Value((-num(w_78649))), Value(0.06)}), listed({Value(((-num(w_78649)) * 0.8)), Value((num(h4_78650) * 0.55))}), listed({Value(((-num(w_78649)) * 0.35)), Value((num(h4_78650) * 0.4))}), listed({Value(f3_78652), h4_78650}), listed({Value((num(w_78649) * 0.4)), Value((num(h4_78650) * 0.45))}), listed({Value((num(w_78649) * 0.85)), Value(((num(h4_78650) * 0.7) + f3_78652))}), listed({w_78649, Value(0.06)})}), ({ const Value t185200 = K2_78645; ({ const Value t185201[] = {q3_78651, Value(0.9)}; invoke(t185200, NM(479), SITE(117307), t185201, uint32_t(2)); }); }), Value(false)}; invoke(t185198, NM(487), SITE(117308), t185199, uint32_t(3)); }); });
}
}
(void)({ const Value t185202 = P15_78648; ({ const Value t185203[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t185202, NM(499), SITE(117309), t185203, uint32_t(7)); }); });
(void)({ const Value t185204 = P15_78648; ({ const Value t185205[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t185204, NM(488), SITE(117310), t185205, uint32_t(5)); }); });
(void)({ const Value t185206 = P15_78648; ({ const Value t185207[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78648, NM(190), SITE(117311)), Value(1.0)}; invoke(t185206, NM(210), SITE(117312), t185207, uint32_t(3)); }); });
{ double e_78653 = 0.0;
for (; (e_78653 < 3.0); (e_78653 = (e_78653 + 1.0))) {
{ double u_78654 = 0.0;
for (; (u_78654 < 2.0); (u_78654 = (u_78654 + 1.0))) {
(void)({ const Value t185210 = P15_78648; ({ const Value t185211[] = {Value((2.1 + (e_78653 * 0.82))), Value((0.84 + (u_78654 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t185210, NM(488), SITE(117313), t185211, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t185212[] = {K2_78645}; call(G.out4_2813, undefined, t185212, uint32_t(1)); }))) {
{
(void)({ const Value t185213[] = {K2_78645, q2_78646, Value(1.3), made(SHAPE(1908), {TX(1080), Value((-1.0)), TX(1393)})}; call(G.one6_2816, undefined, t185213, uint32_t(4)); });
(void)({ const Value t185214[] = {K2_78645, q2_78646, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(510)}), Value(1.0)}; call(G.one6_2816, undefined, t185214, uint32_t(5)); });
(void)({ const Value t185215 = K2_78645; ({ const Value t185216[] = {add(get(q2_78646, NM(103), SITE(117314)), Value(6.3)), get(q2_78646, NM(522), SITE(117315)), ({ const Value t185217[] = {K2_78645, get(q2_78646, NM(532), SITE(117316))}; call(G.kids_1040, undefined, t185217, uint32_t(2)); })}; invoke(t185215, NM(579), SITE(117317), t185216, uint32_t(3)); }); });
}
}
return undefined;
}
// function 89322
Value w12798(const Call& c) { (void)c;     Value a2_78678 = c[0]; 
return listed({listed({a2_78678, Value(0.0)}), listed({a2_78678, Value(1.05)})});
}
// function 89810
Value w12839(const Call& c) { (void)c;   const Value h4_78839 = c.fn->held_()[0];  Value s2_78841 = c[0]; 
Value l_78842 = Value(array()); double n3_78843 = 9.0;
{ double e_78844 = 0.0;
for (; (e_78844 <= n3_78843); (e_78844 = (e_78844 + 1.0))) {
(void)({ const Value t185579 = l_78842; ({ const Value t185580[] = {listed({Value((-(0.03 + ({ double t185582 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78844) / n3_78843))))); (t185582 * (0.85 + (0.3 * num(({ const Value t185581[] = {s2_78841, Value(e_78844)}; call(h4_78839, undefined, t185581, uint32_t(2)); }))))); })))), Value(((e_78844 / n3_78843) * 0.96))})}; invoke(t185579, NM(2), SITE(117543), t185580, uint32_t(1)); }); });
} }
(void)({ const Value t185583 = l_78842; ({ const Value t185584[] = {listed({Value(0.0), Value(1.0)})}; invoke(t185583, NM(2), SITE(117544), t185584, uint32_t(1)); }); });
{ double e_78845 = n3_78843;
for (; (e_78845 >= 0.0); (e_78845 = (e_78845 - 1.0))) {
(void)({ const Value t185586 = l_78842; ({ const Value t185587[] = {listed({Value((0.03 + ({ double t185589 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78845) / n3_78843))))); (t185589 * (0.85 + (0.3 * num(({ const Value t185588[] = {s2_78841, Value(e_78845), Value(1.0)}; call(h4_78839, undefined, t185588, uint32_t(3)); }))))); }))), Value(((e_78845 / n3_78843) * 0.96))})}; invoke(t185586, NM(2), SITE(117545), t185587, uint32_t(1)); }); });
} }
(void)({ const Value t185592 = ({ const Value t185590 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t185591[] = {Value(function(w12840, "", 1, {h4_78839, s2_78841}, 2))}; invoke(t185590, NM(16), SITE(117546), t185591, uint32_t(1)); }); }); set(l_78842, NM(486), t185592, SITE(117547)); t185592; });
return l_78842;
}
// hexed 89961
Value w12853(const Call& c) { (void)c;     Value h4_78898 = c[0]; 
return ({ const Value t185775 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185776[] = {Value(function(w12854, "", 1, {h4_78898}, 2))}; invoke(t185775, NM(16), SITE(117659), t185776, uint32_t(1)); }); });
}
// function 90645
Value w12913(const Call& c) { (void)c;   const Value P15_79159 = c.fn->held_()[0];  const Value t186230 = listOf(c[0]); Value x_79170 = element(t186230, 0.0); Value y_79171 = element(t186230, 1.0); 
return listed({({ const Value t186231 = P15_79159; ({ const Value t186232[] = {x_79170}; invoke(t186231, NM(481), SITE(117868), t186232, uint32_t(1)); }); }), ({ const Value t186233 = P15_79159; ({ const Value t186234[] = {y_79171}; invoke(t186233, NM(485), SITE(117869), t186234, uint32_t(1)); }); })});
}
// function 91038
Value w12937(const Call& c) { (void)c;   const Value K2_79363 = c.fn->held_()[0]; const Value i_79364 = c.fn->held_()[1];  Value X_79385 = c[0]; 
return ({ const Value t187085 = get(K2_79363, NM(104), SITE(118375)); ({ const Value t187086[] = {X_79385, Value((num(get(i_79364, NM(522), SITE(118376))) - 9.0))}; invoke(t187085, NM(81), SITE(118377), t187086, uint32_t(2)); }); });
}
// function 91869
Value w13042(const Call& c) { (void)c;   const Value K2_79941 = c.fn->held_()[0]; const Value k_79942 = c.fn->held_()[1];  Value X_79943 = c[0]; 
return ({ const Value t188586 = get(K2_79941, NM(515), SITE(119378)); ({ const Value t188587[] = {X_79943, Value(function(w13043, "", 1, {k_79942}, 2))}; invoke(t188586, NM(267), SITE(119379), t188587, uint32_t(2)); }); });
}
// function 92493
Value w13087(const Call& c) { (void)c;   const double X_80118 = num(c.fn->held_()[0]); const Value G23_80108 = c.fn->held_()[1];  Value q2_80124 = c[0]; 
return Value((((equal(get(q2_80124, NM(83), SITE(119540)), TX(587)) && less(get(q2_80124, NM(522), SITE(119541)), Value(135.0), 0)) && ({ Value t188867 = add(Value(X_80118), G23_80108); less(t188867, Value((num(get(q2_80124, NM(103), SITE(119542))) - 34.0)), 1); })) && less(Value(X_80118), add(get(q2_80124, NM(103), SITE(119543)), Value(40.0)), 0)));
}
// duster 93728
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value t_80262 = c[0]; 
double V5_80263 = 46.0; double L5_80264 = 190.0; double R6_80265 = 85.0; const Value t189047 = listOf(({ const Value t189046[] = {t_80262, Value(V5_80263), Value(L5_80264), Value(R6_80265)}; call(G.lap_2996, undefined, t189046, uint32_t(4)); })); Value x_80266 = element(t189047, 0.0); Value off3_80267 = element(t189047, 1.0); Value h4_80268 = element(t189047, 2.0); double up6_80270 = f13148(x_80266, L5_80264, R6_80265); double dir_80271 = (less(h4_80268, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1948), {x_80266, off3_80267, h4_80268, Value(up6_80270), Value((std::atan((f13148(add(x_80266, Value(dir_80271)), L5_80264, R6_80265) - up6_80270)) * std::fabs(num(h4_80268)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_80266))) / 14.0))))});
}
// beaverpond 94572
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80827 = c[0]; Value i_80828 = c[1]; Value T6_80829 = c[2]; 
Value P15_80830 = ({ const Value t190543[] = {K2_80827, T6_80829}; call(G.kit3_3002, undefined, t190543, uint32_t(2)); }); Value sky3_80831 = ({ const Value t190544 = K2_80827; ({ const Value t190545[] = {({ const Value t190546 = K2_80827; ({ const Value t190547[] = {get(get(K2_80827, NM(207), SITE(120533)), NM(506), SITE(120534)), get(get(K2_80827, NM(207), SITE(120535)), NM(104), SITE(120536)), Value(0.4)}; invoke(t190546, NM(480), SITE(120537), t190547, uint32_t(3)); }); })}; invoke(t190544, NM(479), SITE(120538), t190545, uint32_t(1)); }); });
(void)({ const Value t190548 = P15_80830; ({ const Value t190549[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80831}; invoke(t190548, NM(487), SITE(120539), t190549, uint32_t(2)); }); });
(void)({ const Value t190550 = P15_80830; ({ const Value t190551[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t190552 = K2_80827; ({ const Value t190553[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t190552, NM(512), SITE(120540), t190553, uint32_t(1)); }); }), Value(1.6)}; invoke(t190550, NM(210), SITE(120541), t190551, uint32_t(3)); }); });
{ double e_80832 = 0.0;
for (; (e_80832 < 26.0); (e_80832 = (e_80832 + 1.0))) {
{
double a2_80833 = ((-33.0) + (e_80832 * 2.5));
(void)({ const Value t190555 = P15_80830; ({ const Value t190556[] = {listed({listed({listed({Value((a2_80833 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t190557[] = {Value(e_80832), Value(3.0)}; call(G.hash_268, undefined, t190557, uint32_t(2)); })))))}), listed({Value((a2_80833 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t190558[] = {Value(e_80832), Value(4.0)}; call(G.hash_268, undefined, t190558, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80832) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80830, NM(302), SITE(120542))))))}; invoke(t190555, NM(210), SITE(120543), t190556, uint32_t(3)); }); });
}
} }
(void)({ const Value t190559 = P15_80830; ({ const Value t190560[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t190559, NM(487), SITE(120544), t190560, uint32_t(2)); }); });
(void)({ const Value t190561 = P15_80830; ({ const Value t190562[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t190561, NM(210), SITE(120545), t190562, uint32_t(3)); }); });
for (Walk t190563(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t190563.next();) { const Value t190564 = listOf(t190563.now()); Value a2_80834 = element(t190564, 0.0); Value h4_80835 = element(t190564, 1.0);
(void)({ const Value t190565 = P15_80830; ({ const Value t190566[] = {listed({listed({listed({a2_80834, Value(0.3)}), listed({add(a2_80834, Value(0.2)), h4_80835})}), listed({listed({add(a2_80834, Value(0.1)), Value((num(h4_80835) * 0.6))}), listed({add(a2_80834, Value(1.0)), Value((num(h4_80835) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t190565, NM(210), SITE(120546), t190566, uint32_t(3)); }); });
}
if ((less(get(get(K2_80827, NM(207), SITE(120547)), NM(577), SITE(120548)), Value((-8.0)), 1) && less(get(K2_80827, NM(559), SITE(120549)), Value(0.4), 0))) {
{
Value q2_80836 = ({ const Value t190567[] = {K2_80827, Value(7.0), Value(0.5), ({ const Value t190568 = T6_80829; ({ const Value t190569[] = {Value(3.0)}; invoke(t190568, NM(61), SITE(120550), t190569, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t190567, uint32_t(4)); }); Value a2_80837 = add(get(q2_80836, NM(7), SITE(120551)), Value(3.0));
(void)({ const Value t190570 = P15_80830; ({ const Value t190571[] = {listed({listed({Value((num(a2_80837) - 0.5)), Value(0.9)}), listed({Value((num(a2_80837) - 0.2)), Value(1.15)}), listed({add(a2_80837, Value(0.4)), Value(1.12)}), listed({add(a2_80837, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t190570, NM(487), SITE(120552), t190571, uint32_t(3)); }); });
(void)({ const Value t190572 = P15_80830; ({ const Value t190573[] = {listed({listed({listed({Value((num(a2_80837) - (0.5 * num(get(q2_80836, NM(370), SITE(120553)))))), Value(0.9)}), listed({Value((num(a2_80837) - (4.0 * num(get(q2_80836, NM(370), SITE(120554)))))), Value(0.8)})})}), ({ const Value t190574 = K2_80827; ({ const Value t190575[] = {({ const Value t190576 = K2_80827; ({ const Value t190577[] = {get(get(K2_80827, NM(207), SITE(120555)), NM(104), SITE(120556)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_80827, NM(207), SITE(120557)), NM(502), SITE(120558)))))}; invoke(t190576, NM(480), SITE(120559), t190577, uint32_t(3)); }); }), Value(0.4)}; invoke(t190574, NM(479), SITE(120560), t190575, uint32_t(2)); }); }), Value(1.0)}; invoke(t190572, NM(210), SITE(120561), t190573, uint32_t(3)); }); });
}
}
return undefined;
}
// function 94629
Value w13242(const Call& c) { (void)c;   const Value a2_80856 = c.fn->held_()[0];  Value e_80857 = c[0]; 
return listed({listed({Value((num(a2_80856) - (0.6 * std::cos((num(e_80857) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80857) * 1.047)))))}), listed({add(a2_80856, Value((0.6 * std::cos((num(e_80857) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80857) * 1.047)))))})});
}
// minetown 94943
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81047 = c[0]; Value i_81048 = c[1]; Value T6_81049 = c[2]; 
Value g_81050 = ({ const Value t191173 = K2_81047; ({ const Value t191174[] = {Value(1.0), get(T6_81049, NM(302), SITE(120912))}; invoke(t191173, NM(34), SITE(120913), t191174, uint32_t(2)); }); }); Value P15_81051 = ({ const Value t191175[] = {K2_81047, T6_81049, made(SHAPE(1560), {g_81050, Value((less(({ const Value t191176 = T6_81049; ({ const Value t191177[] = {Value(1.0)}; invoke(t191176, NM(61), SITE(120914), t191177, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191175, uint32_t(3)); }); Value s2_81052 = get(i_81048, NM(516), SITE(120915));
(void)({ const Value t191178 = P15_81051; ({ const Value t191179[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t191180 = K2_81047; ({ const Value t191181[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t191180, NM(512), SITE(120916), t191181, uint32_t(2)); }); })}; invoke(t191178, NM(487), SITE(120917), t191179, uint32_t(2)); }); });

{ double q2_81055 = 3.0;
for (; (q2_81055 >= 0.0); (q2_81055 = (q2_81055 - 1.0))) {
{ double e_81056 = 0.0;
for (; ({ double t191184 = e_81056; (t191184 < (8.0 - q2_81055)); }); (e_81056 = (e_81056 + 1.0))) {
{
double a2_81057 = ({ double t191187 = ({ double t191185 = ((-56.0) + (e_81056 * 14.0)); (t191185 + (q2_81055 * 7.0)); }); (t191187 + (5.0 * num(({ const Value t191186[] = {s2_81052, Value(e_81056), Value(q2_81055)}; call(G.hash_268, undefined, t191186, uint32_t(3)); })))); }); double b_81058 = ((({ double t191189 = ({ Value t191188 = f13272(a2_81057); Jmin(num(t191188), num(f13272((a2_81057 + 8.0)))); }); (t191189 * (q2_81055 + 0.2)); }) / 3.6) - 1.0); double w_81059 = (7.0 + (2.4 * num(({ const Value t191190[] = {s2_81052, Value(e_81056), Value((q2_81055 + 5.0))}; call(G.hash_268, undefined, t191190, uint32_t(3)); })))); Value c2_81060 = ({ Value t191192 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t191192, double(i32((num(({ const Value t191191[] = {s2_81052, Value(e_81056), Value((q2_81055 + 9.0))}; call(G.hash_268, undefined, t191191, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t191193 = P15_81051; ({ const Value t191194[] = {Value(a2_81057), Value((b_81058 - 2.0)), Value(w_81059), Value(5.6), Value(2.2), c2_81060, ({ Value t191196 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t191196, double(i32((num(({ const Value t191195[] = {s2_81052, Value(e_81056), Value((q2_81055 + 11.0))}; call(G.hash_268, undefined, t191195, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t191193, NM(494), SITE(120918), t191194, uint32_t(8)); }); });
(void)({ const Value t191197 = P15_81051; ({ const Value t191198[] = {Value((a2_81057 + 1.0)), Value((b_81058 + 0.8)), Value(2.0), Value(1.0), Value((w_81059 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t191199 = add(s2_81052, Value(e_81056)); add(t191199, Value((q2_81055 * 9.0))); })}; invoke(t191197, NM(495), SITE(120919), t191198, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t191200 = P15_81051; ({ const Value t191201[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t191200, NM(210), SITE(120920), t191201, uint32_t(3)); }); });
(void)({ const Value t191202 = P15_81051; ({ const Value t191203[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t191202, NM(488), SITE(120921), t191203, uint32_t(5)); }); });
(void)({ const Value t191204 = P15_81051; ({ const Value t191205[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t191204, NM(488), SITE(120922), t191205, uint32_t(5)); }); });
(void)({ const Value t191206 = P15_81051; ({ const Value t191207[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_81052, Value(object())}; invoke(t191206, NM(495), SITE(120923), t191207, uint32_t(10)); }); });
(void)({ const Value t191208 = P15_81051; ({ const Value t191209[] = {TX(11673), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t191208, NM(39), SITE(120924), t191209, uint32_t(5)); }); });
(void)({ const Value t191210 = P15_81051; ({ const Value t191211[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191210, NM(488), SITE(120925), t191211, uint32_t(5)); }); });
(void)({ const Value t191212 = P15_81051; ({ const Value t191213[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191212, NM(488), SITE(120926), t191213, uint32_t(5)); }); });
(void)({ const Value t191214 = P15_81051; ({ const Value t191215[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t191214, NM(487), SITE(120927), t191215, uint32_t(2)); }); });
return undefined;
}
// weatherballoon 96107
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81797 = c[0]; Value q2_81798 = c[1]; Value T6_81799 = c[2]; 
Value P15_81800 = f419(K2_81797, T6_81799, undefined); double u_81801 = Jmod((num(get(K2_81797, NM(507), SITE(122080))) * 0.03), 1.0); double b_81802 = (3.0 + (60.0 * Jpow(num(({ const Value t193048[] = {Value(u_81801), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193048, uint32_t(3)); })), 1.4))); double a2_81803 = (16.0 * num(({ const Value t193049[] = {Value(u_81801), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193049, uint32_t(3)); }))); double r4_81804 = 1.1;
if ((u_81801 < 0.97)) {
{
(void)({ const Value t193050 = P15_81800; ({ const Value t193051[] = {Value(a2_81803), Value((b_81802 + r4_81804)), Value(r4_81804), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t193050, NM(349), SITE(122081), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P15_81800; ({ const Value t193053[] = {listed({listed({listed({Value(a2_81803), Value(b_81802)}), listed({Value((a2_81803 - 0.2)), Value((b_81802 - 2.2))})})}), get(P15_81800, NM(190), SITE(122082)), Value(0.7)}; invoke(t193052, NM(210), SITE(122083), t193053, uint32_t(3)); }); });
(void)({ const Value t193054 = P15_81800; ({ const Value t193055[] = {Value((a2_81803 - 0.4)), Value((b_81802 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t193054, NM(488), SITE(122084), t193055, uint32_t(5)); }); });
}
}
(void)({ const Value t193056[] = {K2_81797, q2_81798, Value((-5.0)), TX(1738), Value(5.4), TX(12853)}; call(G.lying2_3033, undefined, t193056, uint32_t(6)); });
(void)({ const Value t193057[] = {K2_81797, q2_81798, Value((-1.4)), made(SHAPE(1574), {Value(1.0), ((u_81801 < 0.25) ? TX(1417) : TX(509))})}; call(G.one7_3028, undefined, t193057, uint32_t(4)); });
(void)({ const Value t193058[] = {K2_81797, q2_81798, Value(1.4), made(SHAPE(1574), {Value((-1.0)), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193058, uint32_t(5)); });
return undefined;
}
// function 97278
Value w13516(const Call& c) { (void)c;     Value R6_82491 = c[0]; 
return Value((truthy(({ const Value t194903 = get(R6_82491, NM(837), SITE(123239)); truthy(t194903) ? t194903 : get(R6_82491, NM(3321), SITE(123240)); })) ? 1.0 : 0.0));
}
// protea 98028
Value w13598(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195262[] = {Value(5.0), G.protea_3100}; call(G.set6_3077, undefined, t195262, uint32_t(2)); });
}
// r4 98414
Value f13644(double e_83009, Value T6_83001, Box* j_83004) { 
return ({ const Value t195536 = T6_83001; ({ const Value t195537[] = {Value(((80.0 + (num(j_83004->v) * 5.0)) + e_83009))}; invoke(t195536, NM(61), SITE(123472), t195537, uint32_t(1)); }); });
}
// function 99579
Value w13790(const Call& c) { (void)c;   const double x_83811 = num(c.fn->held_()[0]); const double w_83813 = num(c.fn->held_()[1]); const double h4_83812 = num(c.fn->held_()[2]);  Value u_83814 = c[0]; 
return listed({listed({Value((x_83811 - (w_83813 * 0.84))), Value((h4_83812 * num(u_83814)))}), listed({Value((x_83811 + (w_83813 * 0.74))), Value((h4_83812 * (num(u_83814) - 0.02)))})});
}
// q2 99593
Value f13792(double n3_83827, Value i_83816, Box* e_83819) { Globals& G = *now_; 
return ({ const Value t198051[] = {get(i_83816, NM(516), SITE(125159)), Value((870.0 + n3_83827)), e_83819->v}; call(G.hash_268, undefined, t198051, uint32_t(3)); });
}
// function 100502
Value w13873(const Call& c) { (void)c;   const double x_84146 = num(c.fn->held_()[0]);  Value __84147 = c[0]; Value k_84148 = c[1]; 
return listed({listed({Value(((x_84146 - 0.46) + (num(k_84148) * 0.23))), Value(0.0)}), listed({Value(((x_84146 - 0.3) + (num(k_84148) * 0.15))), Value(0.66)})});
}
// tea 100572
Value w13883(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84175 = c[0]; 
const Value t199097 = S44_84175; needObject(t199097); Value P15_84176 = get(t199097, NM(892), SITE(125810)); Value mat5_84177 = get(t199097, NM(484), SITE(125811)); Value K2_84178 = get(t199097, NM(1204), SITE(125812));
(void)({ const Value t199098[] = {S44_84175, Value(0.0), Value(3.4), Value(2.15), ({ const Value t199099 = S44_84175; ({ const Value t199100[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199099, NM(1137), SITE(125813), t199100, uint32_t(2)); }); })}; call(G.tarp_7731, undefined, t199098, uint32_t(5)); });
(void)({ const Value t199101[] = {S44_84175, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3167, undefined, t199101, uint32_t(4)); });
(void)({ const Value t199102 = P15_84176; ({ const Value t199103[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t199104[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_84177, undefined, t199104, uint32_t(1)); })}; invoke(t199102, NM(487), SITE(125814), t199103, uint32_t(2)); }); });
(void)({ const Value t199105 = S44_84175; ({ const Value t199106[] = {Value(function(w13884, "", 0, {P15_84176, S44_84175, K2_84178}, 2))}; invoke(t199105, NM(233), SITE(125815), t199106, uint32_t(1)); }); });
(void)f3071(S44_84175, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t199107 = S44_84175; ({ const Value t199108[] = {Value((-0.3)), Value(2.0)}; invoke(t199107, NM(1672), SITE(125816), t199108, uint32_t(2)); }); });
return undefined;
}
// Y 100893
double f13925(Value b_84310, Value y_84302, Value m3_84303) { 
return (num(y_84302) - (num(b_84310) * num(m3_84303)));
}
Value w13925(const Call& c) { (void)c; const Value y_84302 = c.fn->held_()[0]; const Value m3_84303 = c.fn->held_()[1]; return Value(f13925(c[0], y_84302, m3_84303)); }
// wetbush 101264
Value w13987(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200020[] = {Value(4.0), G.thicket_3225}; call(G.set7_3205, undefined, t200020, uint32_t(2)); });
}
// pagoda 102093
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84804 = c[0]; Value i_84805 = c[1]; Value T6_84806 = c[2]; 
const Value t200376 = T6_84806; needObject(t200376); Value r4_84807 = get(t200376, NM(61), SITE(126467)); double n3_84808 = (less(({ const Value t200377[] = {Value(1.0)}; call(r4_84807, undefined, t200377, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84809 = ({ Value t200379 = get(T6_84806, NM(302), SITE(126468)); (num(t200379) * (1.0 + (0.4 * num(({ const Value t200378[] = {Value(2.0)}; call(r4_84807, undefined, t200378, uint32_t(1)); }))))); }); Value P15_84810 = ({ const Value t200380[] = {K2_84804, get(T6_84806, NM(481), SITE(126469)), add(get(T6_84806, NM(8), SITE(126470)), Value(1.0)), Value(m3_84809), get(T6_84806, NM(49), SITE(126471))}; call(G.pen5_3198, undefined, t200380, uint32_t(5)); }); Value wall6_84811 = ({ const Value t200381 = T6_84806; ({ const Value t200382[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t200381, NM(484), SITE(126472), t200382, uint32_t(1)); }); }); Value roof6_84812 = ({ const Value t200383 = T6_84806; ({ const Value t200384[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t200383, NM(484), SITE(126473), t200384, uint32_t(1)); }); }); Value red_84813 = ({ const Value t200385 = T6_84806; ({ const Value t200386[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t200385, NM(484), SITE(126474), t200386, uint32_t(1)); }); }); const Value t200387 = K2_84804; needObject(t200387); Value c2_84814 = get(t200387, NM(186), SITE(126475));
(void)({ const double t200388 = 0.9; set(c2_84814, NM(290), Value(t200388), SITE(126476)); t200388; });
(void)({ const Value t200389 = P15_84810; ({ const Value t200390[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t200391 = T6_84806; ({ const Value t200392[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t200391, NM(484), SITE(126477), t200392, uint32_t(1)); }); })}; invoke(t200389, NM(488), SITE(126478), t200390, uint32_t(5)); }); });
for (Walk t200393(listed({Value((-1.0)), Value(1.0)})); t200393.next();) { Value d_84817 = t200393.now();
{
(void)({ const Value t200394 = P15_84810; ({ const Value t200395[] = {Value(((num(d_84817) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84811}; invoke(t200394, NM(488), SITE(126479), t200395, uint32_t(5)); }); });
(void)({ const Value t200396 = P15_84810; ({ const Value t200397[] = {listed({listed({Value(((num(d_84817) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84817) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84817) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84817) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84817) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84817) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84817) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84817) * 15.0) - 5.4)), Value(2.7)})}), roof6_84812}; invoke(t200396, NM(722), SITE(126480), t200397, uint32_t(2)); }); });
}
}
Box* y_84815 = box(Value(1.2)); Box* w_84816 = box(Value(5.4));
{ double e_84818 = 0.0;
for (; (e_84818 < n3_84808); (e_84818 = (e_84818 + 1.0))) {
{
double h4_84819 = (3.0 - (e_84818 * 0.16));
(void)({ const Value t200399 = P15_84810; ({ const Value t200400[] = {Value((-num(w_84816->v))), y_84815->v, Value((num(w_84816->v) * 2.0)), Value(h4_84819), wall6_84811}; invoke(t200399, NM(488), SITE(126481), t200400, uint32_t(5)); }); });
(void)({ const Value t200401 = P15_84810; ({ const Value t200402[] = {Value(((-num(w_84816->v)) * 0.32)), add(y_84815->v, Value(0.2)), Value((num(w_84816->v) * 0.64)), Value((h4_84819 * 0.72)), ({ const Value t200403[] = {K2_84804, ({ const Value t200404[] = {Value((20.0 + e_84818))}; call(r4_84807, undefined, t200404, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200403, uint32_t(3)); })}; invoke(t200401, NM(488), SITE(126482), t200402, uint32_t(5)); }); });
if ((m3_84809 > 2.0)) {
(void)({ const Value t200405 = P15_84810; ({ const Value t200406[] = {({ const Value t200407 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t200408[] = {Value(function(w14019, "", 1, {Value(reinterpret_cast<uint64_t>(w_84816), 0), Value(reinterpret_cast<uint64_t>(y_84815), 0), Value(h4_84819)}, 2))}; invoke(t200407, NM(16), SITE(126483), t200408, uint32_t(1)); }); }), red_84813, Value(Jmax(1.0, (0.2 * m3_84809)))}; invoke(t200405, NM(210), SITE(126484), t200406, uint32_t(3)); }); });
}
(void)({ const Value t200409 = P15_84810; ({ const Value t200410[] = {listed({listed({Value(((-num(w_84816->v)) - 2.2)), add(add(y_84815->v, Value(h4_84819)), Value(0.9))}), listed({Value(((-num(w_84816->v)) - 0.6)), add(add(y_84815->v, Value(h4_84819)), Value(0.1)), Value(((-num(w_84816->v)) + 0.5)), add(add(y_84815->v, Value(h4_84819)), Value(1.5))}), listed({Value((num(w_84816->v) - 0.5)), add(add(y_84815->v, Value(h4_84819)), Value(1.5))}), listed({add(w_84816->v, Value(0.6)), add(add(y_84815->v, Value(h4_84819)), Value(0.1)), add(w_84816->v, Value(2.2)), add(add(y_84815->v, Value(h4_84819)), Value(0.9))}), listed({add(w_84816->v, Value(0.8)), Value((num(add(y_84815->v, Value(h4_84819))) - 0.3))}), listed({Value(((-num(w_84816->v)) - 0.8)), Value((num(add(y_84815->v, Value(h4_84819))) - 0.3))})}), roof6_84812}; invoke(t200409, NM(722), SITE(126485), t200410, uint32_t(2)); }); });
(void)(y_84815->v = add(y_84815->v, Value((h4_84819 + 1.3))));
(void)(w_84816->v = Value((num(w_84816->v) * 0.84)));
}
} }
(void)({ const Value t200411 = P15_84810; ({ const Value t200412[] = {listed({listed({listed({Value(0.0), y_84815->v}), listed({Value(0.0), add(y_84815->v, Value(4.0))})})}), ({ const Value t200413 = T6_84806; ({ const Value t200414[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200413, NM(484), SITE(126486), t200414, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84809)))}; invoke(t200411, NM(210), SITE(126487), t200412, uint32_t(3)); }); });
(void)({ const Value t200415 = P15_84810; ({ const Value t200416[] = {Value(0.0), add(y_84815->v, Value(1.4)), Value(0.5), ({ const Value t200417 = T6_84806; ({ const Value t200418[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200417, NM(484), SITE(126488), t200418, uint32_t(1)); }); })}; invoke(t200415, NM(349), SITE(126489), t200416, uint32_t(4)); }); });
if (less(get(get(K2_84804, NM(207), SITE(126490)), NM(65), SITE(126491)), Value(0.01), 1)) {
{
(void)({ const Value t200419[] = {K2_84804, ({ const Value t200420 = P15_84810; ({ const Value t200421[] = {Value(0.0)}; invoke(t200420, NM(481), SITE(126492), t200421, uint32_t(1)); }); }), ({ const Value t200422 = P15_84810; ({ const Value t200423[] = {Value((num(y_84815->v) * 0.5))}; invoke(t200422, NM(485), SITE(126493), t200423, uint32_t(1)); }); }), Value(((num(y_84815->v) * 0.6) * m3_84809)), G.WARM15_3189, Value((0.14 * num(get(get(K2_84804, NM(207), SITE(126494)), NM(65), SITE(126495)))))}; call(G.glow3_3199, undefined, t200419, uint32_t(6)); });
}
}
return undefined;
}
// function 102106
Value w14019(const Call& c) { (void)c;   Box* w_84816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84819 = num(c.fn->held_()[2]);  Value a2_84820 = c[0]; 
return listed({listed({Value((num(a2_84820) * num(w_84816->v))), y_84815->v}), listed({Value((num(a2_84820) * num(w_84816->v))), add(y_84815->v, Value(h4_84819))})});
}
// sampans 102368
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84989 = c[0]; Value i_84990 = c[1]; Value T6_84991 = c[2]; 
const Value t201034 = T6_84991; needObject(t201034); Value r4_84992 = get(t201034, NM(61), SITE(126889)); const Value t201035 = K2_84989; needObject(t201035); Value c2_84993 = get(t201035, NM(186), SITE(126890)); double end2_84994 = (less(({ Value t201038; t201038 = ({ const Value t201042 = get(({ Value t201041 = get(K2_84989, NM(619), SITE(126893)); element(t201041, get(({ const Value t201039 = get(K2_84989, NM(515), SITE(126894)); ({ const Value t201040[] = {get(i_84990, NM(103), SITE(126895)), Value(12.0)}; invoke(t201039, NM(81), SITE(126896), t201040, uint32_t(2)); }); }), NM(623), SITE(126897))); }), NM(676), SITE(126898)); if (t201042.none()) goto L201037; get(t201042, NM(677), SITE(126899)); }); L201037: t201038; }), Value(1.0), 1) ? (num(({ const Value t201036[] = {get(K2_84989, NM(515), SITE(126891)), get(i_84990, NM(103), SITE(126892))}; call(G.far3_1114, undefined, t201036, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84994 < 130.0)) {
return undefined;
}
{ double j_84995 = 0.0;
for (; (j_84995 < 4.0); (j_84995 = (j_84995 + 1.0))) {
{
const Value t201048 = listOf((truthy(get(K2_84989, NM(757), SITE(126901))) ? listed({Value(((j_84995 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84995) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t201044[] = {({ Value t201046 = get(K2_84989, NM(507), SITE(126900)); add(t201046, Value((300.0 * num(({ const Value t201045[] = {Value((4.0 + j_84995))}; call(r4_84992, undefined, t201045, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t201047[] = {Value(j_84995)}; call(r4_84992, undefined, t201047, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2996, undefined, t201044, uint32_t(4)); }))); Value run9_84996 = element(t201048, 0.0); Value off3_84997 = element(t201048, 1.0); Value turned3_84998 = element(t201048, 2.0); Value z_84999 = (truthy(get(K2_84989, NM(757), SITE(126903))) ? get(i_84990, NM(522), SITE(126902)) : add(Value((104.0 + (((end2_84994 - 104.0) * j_84995) / 3.0))), off3_84997)); double m3_85000 = ({ Value t201049 = get(K2_84989, NM(116), SITE(126904)); (num(t201049) / num(add(z_84999, get(K2_84989, NM(517), SITE(126905))))); }); Value P15_85001 = ({ const Value t201050[] = {K2_84989, ({ const Value t201051 = K2_84989; ({ const Value t201052[] = {add(get(i_84990, NM(103), SITE(126906)), run9_84996), z_84999}; invoke(t201051, NM(523), SITE(126907), t201052, uint32_t(2)); }); }), ({ const Value t201053 = K2_84989; ({ const Value t201054[] = {({ const Value t201055[] = {K2_84989}; call(G.level_3257, undefined, t201055, uint32_t(1)); }), z_84999}; invoke(t201053, NM(524), SITE(126908), t201054, uint32_t(2)); }); }), Value(m3_85000), get(T6_84991, NM(49), SITE(126909)), ({ const Value t201056[] = {turned3_84998, Value(0.4)}; call(G.broad_2998, undefined, t201056, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201050, uint32_t(6)); });
(void)({ const double t201057 = 0.9; set(c2_84993, NM(290), Value(t201057), SITE(126910)); t201057; });
bool barge_85002 = ((j_84995 == 3.0) && less(({ const Value t201058[] = {Value(9.0)}; call(r4_84992, undefined, t201058, uint32_t(1)); }), Value(0.7), 0));
if (barge_85002) {
{
(void)({ const Value t201059 = P15_85001; ({ const Value t201060[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t201061 = T6_84991; ({ const Value t201062[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t201061, NM(484), SITE(126911), t201062, uint32_t(1)); }); })}; invoke(t201059, NM(722), SITE(126912), t201060, uint32_t(2)); }); });
(void)({ const Value t201063 = P15_85001; ({ const Value t201064[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t201065 = T6_84991; ({ const Value t201066[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t201065, NM(484), SITE(126913), t201066, uint32_t(1)); }); })}; invoke(t201063, NM(488), SITE(126914), t201064, uint32_t(5)); }); });
(void)({ const Value t201067 = P15_85001; ({ const Value t201068[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t201069 = T6_84991; ({ const Value t201070[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t201069, NM(484), SITE(126915), t201070, uint32_t(1)); }); })}; invoke(t201067, NM(487), SITE(126916), t201068, uint32_t(2)); }); });
(void)({ const Value t201071 = P15_85001; ({ const Value t201072[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t201073[] = {K2_84989, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201073, uint32_t(3)); })}; invoke(t201071, NM(488), SITE(126917), t201072, uint32_t(5)); }); });
(void)({ const Value t201074 = P15_85001; ({ const Value t201075[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t201076 = T6_84991; ({ const Value t201077[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t201076, NM(484), SITE(126918), t201077, uint32_t(1)); }); })}; invoke(t201074, NM(349), SITE(126919), t201075, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t201078[] = {K2_84989, P15_85001, Value(0.0), Value(7.0), ({ const Value t201079 = T6_84991; ({ const Value t201080[] = {({ Value t201081 = G.TEAK_3245; element(t201081, j_84995); })}; invoke(t201079, NM(484), SITE(126920), t201080, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t201078, uint32_t(5)); });
if ((m3_85000 > 1.6)) {
{
Value Q6_85003 = ({ const Value t201082[] = {K2_84989, ({ const Value t201083 = P15_85001; ({ const Value t201084[] = {Value((-2.4))}; invoke(t201083, NM(481), SITE(126921), t201084, uint32_t(1)); }); }), ({ const Value t201085 = P15_85001; ({ const Value t201086[] = {Value(0.6)}; invoke(t201085, NM(485), SITE(126922), t201086, uint32_t(1)); }); }), Value(m3_85000), get(T6_84991, NM(49), SITE(126923)), get(P15_85001, NM(370), SITE(126924))}; call(G.pen5_3198, undefined, t201082, uint32_t(6)); }); double w_85004 = (std::sin(({ double t201087 = (num(get(K2_84989, NM(507), SITE(126925))) * 1.6); (t201087 + j_84995); })) * 0.2);
(void)({ const Value t201088 = Q6_85003; ({ const Value t201089[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t201090 = T6_84991; ({ const Value t201091[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t201090, NM(484), SITE(126926), t201091, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_85000)))}; invoke(t201088, NM(210), SITE(126927), t201089, uint32_t(3)); }); });
(void)({ const Value t201092 = Q6_85003; ({ const Value t201093[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_85004 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_85004 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t201094 = T6_84991; ({ const Value t201095[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t201094, NM(484), SITE(126928), t201095, uint32_t(1)); }); })}; invoke(t201092, NM(487), SITE(126929), t201093, uint32_t(2)); }); });
(void)({ const Value t201096 = Q6_85003; ({ const Value t201097[] = {listed({listed({listed({Value((0.2 + (w_85004 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_85004)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_85004)), Value(1.9)}), listed({Value((1.8 - w_85004)), Value((-0.7))})})}), get(T6_84991, NM(49), SITE(126930)), Value(1.0)}; invoke(t201096, NM(210), SITE(126931), t201097, uint32_t(3)); }); });
(void)({ const Value t201098[] = {K2_84989, ({ const Value t201099 = Q6_85003; ({ const Value t201100[] = {Value((0.1 + (w_85004 * 0.4)))}; invoke(t201099, NM(481), SITE(126932), t201100, uint32_t(1)); }); }), ({ const Value t201101 = P15_85001; ({ const Value t201102[] = {Value(0.6)}; invoke(t201101, NM(485), SITE(126933), t201102, uint32_t(1)); }); }), Value(m3_85000), Value(1.62), Value(0.3), z_84999}; call(G.cone4_3247, undefined, t201098, uint32_t(7)); });
}
}
}
}
(void)({ const Value t201103 = P15_85001; ({ const Value t201104[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t201105 = K2_84989; ({ const Value t201106[] = {({ const Value t201107 = K2_84989; ({ const Value t201108[] = {get(get(K2_84989, NM(207), SITE(126934)), NM(49), SITE(126935)), G.WHITE14_3188, Value((0.4 * num(get(get(K2_84989, NM(207), SITE(126936)), NM(502), SITE(126937)))))}; invoke(t201107, NM(480), SITE(126938), t201108, uint32_t(3)); }); }), Value(0.35)}; invoke(t201105, NM(479), SITE(126939), t201106, uint32_t(2)); }); }), Value(0.8)}; invoke(t201103, NM(210), SITE(126940), t201104, uint32_t(3)); }); });
if (less(get(get(K2_84989, NM(207), SITE(126941)), NM(65), SITE(126942)), Value(0.01), 1)) {
(void)({ const Value t201109[] = {K2_84989, P15_85001, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3243, Value(0.9), Value(2.0)}; call(G.lampRow_3258, undefined, t201109, uint32_t(6)); });
}
}
} }
return undefined;
}
// kmstone 102846
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85333 = c[0]; Value q2_85334 = c[1]; Value T6_85335 = c[2]; 
const Value t202167 = T6_85335; needObject(t202167); Value m3_85336 = get(t202167, NM(302), SITE(127628)); Value P15_85337 = ({ const Value t202168[] = {K2_85333, get(T6_85335, NM(7), SITE(127629)), get(T6_85335, NM(8), SITE(127630)), m3_85336, get(T6_85335, NM(190), SITE(127631))}; call(G.pen5_3198, undefined, t202168, uint32_t(5)); }); Value f3_85338 = get(T6_85335, NM(204), SITE(127632)); double km_85339 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_85334, NM(103), SITE(127633))) / 1000.0))), 98.0));
(void)({ const Value t202169 = T6_85335; ({ const Value t202170[] = {get(T6_85335, NM(7), SITE(127634)), get(T6_85335, NM(8), SITE(127635)), Value(0.4)}; invoke(t202169, NM(239), SITE(127636), t202170, uint32_t(3)); }); });
(void)({ const double t202171 = 1.0; set(get(K2_85333, NM(186), SITE(127637)), NM(290), Value(t202171), SITE(127638)); t202171; });
(void)({ const Value t202172 = P15_85337; ({ const Value t202173[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t202174[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_85338, undefined, t202174, uint32_t(1)); })}; invoke(t202172, NM(722), SITE(127639), t202173, uint32_t(2)); }); });
(void)({ const Value t202175 = P15_85337; ({ const Value t202176[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t202177[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_85338, undefined, t202177, uint32_t(1)); })}; invoke(t202175, NM(722), SITE(127640), t202176, uint32_t(2)); }); });
(void)({ const Value t202178 = P15_85337; ({ const Value t202179[] = {Value(toStr(Value(km_85339))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t202180 = K2_85333; ({ const Value t202181[] = {G.BLACK12_3190, Value(0.8)}; invoke(t202180, NM(479), SITE(127641), t202181, uint32_t(2)); }); })}; invoke(t202178, NM(39), SITE(127642), t202179, uint32_t(5)); }); });
if (less(({ const Value t202182 = T6_85335; ({ const Value t202183[] = {Value(1.0)}; invoke(t202182, NM(61), SITE(127643), t202183, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_85340 = 0.0;
for (; (e_85340 < 5.0); (e_85340 = (e_85340 + 1.0))) {
{
double a2_85341 = (0.34 + (e_85340 * 0.07)); double h4_85342 = (0.16 + (0.2 * num(({ const Value t202185[] = {get(q2_85334, NM(532), SITE(127644)), Value(e_85340)}; call(G.hash_268, undefined, t202185, uint32_t(2)); })))); double s2_85343 = ((e_85340 - 2.0) * 0.05);
(void)({ const Value t202186 = P15_85337; ({ const Value t202187[] = {listed({listed({Value((a2_85341 - 0.025)), Value(0.0)}), listed({Value((a2_85341 + s2_85343)), Value(h4_85342)}), listed({Value((a2_85341 + 0.025)), Value(0.0)})}), ({ const Value t202188[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_85338, undefined, t202188, uint32_t(1)); }), Value(false)}; invoke(t202186, NM(487), SITE(127645), t202187, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cones 103685
Value w14130(const Call& c) { (void)c;     Value sd_85760 = c[0]; Value X_85761 = c[1]; 
double i_85762 = std::floor((num(X_85761) / 19000.0));
return ({ const Value t203302 = listed({Value((i_85762 - 1.0)), Value(i_85762), Value((i_85762 + 1.0))}); ({ const Value t203303[] = {Value(function(w14131, "", 1, {sd_85760}, 2))}; invoke(t203302, NM(16), SITE(128459), t203303, uint32_t(1)); }); });
}
// function 106832
Value w14355(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87429 = c.fn->held_()[0]; const Value q2_87430 = c.fn->held_()[1]; const double dir_87432 = num(c.fn->held_()[2]); const Value u_87433 = c.fn->held_()[3]; const Value T6_87431 = c.fn->held_()[4]; const Value f3_87435 = c.fn->held_()[5];   
(void)({ Value t208141 = ({ Value t208140 = get(q2_87430, NM(103), SITE(131346)); add(t208140, Value((dir_87432 * num(add(u_87433, Value(2.2)))))); }); Value t208142 = get(q2_87430, NM(522), SITE(131347)); Value t208143 = get(q2_87430, NM(532), SITE(131348)); f3277(K2_87429, t208141, t208142, t208143, Value(dir_87432), Value((num(u_87433) * 4.0))); });
{ double j_87436 = 0.0;
for (; (j_87436 < 2.0); (j_87436 = (j_87436 + 1.0))) {
{
Value X_87437 = ({ Value t208145 = get(q2_87430, NM(103), SITE(131349)); add(t208145, Value((dir_87432 * (num(u_87433) - (j_87436 * 2.8))))); }); const Value t208147 = listOf(({ const Value t208146[] = {K2_87429, X_87437, get(q2_87430, NM(522), SITE(131350))}; call(G.foot4_3249, undefined, t208146, uint32_t(3)); })); Value x_87438 = element(t208147, 0.0); Value y_87439 = element(t208147, 1.0); Value m3_87440 = element(t208147, 2.0); Value P15_87441 = ({ const Value t208148[] = {K2_87429, x_87438, y_87439, m3_87440, get(T6_87431, NM(190), SITE(131351)), Value(dir_87432)}; call(G.pen5_3198, undefined, t208148, uint32_t(6)); });
(void)({ const Value t208149 = K2_87429; ({ const Value t208150[] = {TX(13054), X_87437, get(q2_87430, NM(522), SITE(131352)), made(SHAPE(2111), {Value(dir_87432), Value(({ double t208151 = (num(u_87433) * 1.8); (t208151 + j_87436); })), ({ Value t208152 = get(K2_87429, NM(507), SITE(131353)); add(t208152, Value(j_87436)); }), (truthy(j_87436) ? TX(13192) : TX(13191)), Value(1.14)})}; invoke(t208149, NM(1161), SITE(131354), t208150, uint32_t(4)); }); });
(void)({ const Value t208153 = P15_87441; ({ const Value t208154[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t208155[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_87435, undefined, t208155, uint32_t(1)); })}; invoke(t208153, NM(722), SITE(131355), t208154, uint32_t(2)); }); });
(void)({ const Value t208156 = P15_87441; ({ const Value t208157[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_87431, NM(190), SITE(131356)), Value(0.7)}; invoke(t208156, NM(210), SITE(131357), t208157, uint32_t(3)); }); });
}
} }
return undefined;
}
// scarp 106916
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value X_87539 = c[0]; Value z_87540 = c[1]; Value base11_87541 = c[2]; Value k_87542 = c[3]; Value sd_87543 = c[4]; 
Value n3_87544 = ({ const Value t208297[] = {sd_87543, k_87542, X_87539, z_87540}; call(G.roll3_3357, undefined, t208297, uint32_t(4)); }); Value side8_87545 = ({ const Value t208298[] = {Value((num(({ const Value t208299[] = {sd_87543, Value(610.0), Value((num(X_87539) / 2300.0))}; call(G.noise_269, undefined, t208299, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208298, uint32_t(3)); }); double off3_87546 = Jmax(0.0, (num(z_87540) - 45.0)); Value near14_87547 = ({ Value t208300 = add(base11_87541, Value((Jmin(off3_87546, 620.0) * (less(side8_87545, Value(0.0), 1) ? (0.3 * num(side8_87545)) : (0.42 * num(side8_87545)))))); add(t208300, Value(((off3_87546 * 0.06) * num(n3_87544)))); });
if (less(z_87540, Value(700.0), 0)) {
return near14_87547;
}
double r4_87548 = (1.0 - std::fabs(num(({ const Value t208301[] = {sd_87543, k_87542, Value((num(X_87539) / ((num(z_87540) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t208301, uint32_t(3)); })))); double r22_87549 = (1.0 - std::fabs(num(({ const Value t208302[] = {sd_87543, add(k_87542, Value(40.0)), Value((num(X_87539) / ((num(z_87540) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t208302, uint32_t(3)); })))); Value wall6_87550 = ({ const Value t208303[] = {sd_87543, add(k_87542, Value(300.0)), Value((num(X_87539) / ((num(z_87540) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t208303, uint32_t(3)); }); Value top3_87551 = ({ const Value t208304[] = {Value(((760.0 + ((260.0 * r4_87548) * r4_87548)) + (90.0 * num(n3_87544)))), Value((((1500.0 + ((560.0 * r4_87548) * r4_87548)) + ((190.0 * r22_87549) * r22_87549)) + (210.0 * num(({ const Value t208305[] = {wall6_87550, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t208305, uint32_t(3)); }))))), ({ const Value t208306[] = {({ const Value t208307[] = {Value((num(({ const Value t208308[] = {sd_87543, Value(610.0), Value((num(X_87539) / (1900.0 + (num(z_87540) * 0.6))))}; call(G.noise_269, undefined, t208308, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t208307, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t208306, uint32_t(3)); })}; call(G.mix3_265, undefined, t208304, uint32_t(3)); });
return ({ const Value t208309[] = {near14_87547, top3_87551, ({ const Value t208310[] = {Value(std::log(num(z_87540))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t208310, uint32_t(3)); })}; call(G.mix3_265, undefined, t208309, uint32_t(3)); });
}
// function 107063
Value w14389(const Call& c) { (void)c;     Value q2_87585 = c[0]; 
return Value(!equal(element(q2_87585, 0.0), TX(13210)));
}
// dry 107556
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value d_87601 = c[0]; 
return Value(((0.22 * num(({ const Value t208342[] = {d_87601}; call(G.capeGreen_3368, undefined, t208342, uint32_t(1)); }))) - 0.06));
}
// conchbar 110897
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88752 = c[0]; Value i_88753 = c[1]; Value T6_88754 = c[2]; 
Value P15_88755 = ({ const Value t211541[] = {K2_88752, i_88753, T6_88754}; call(G.begin_3445, undefined, t211541, uint32_t(3)); }); Value mat5_88756 = ({ const Value t211542[] = {K2_88752}; call(G.near6_3195, undefined, t211542, uint32_t(1)); }); const Value t211543 = T6_88754; needObject(t211543); Value r4_88757 = get(t211543, NM(61), SITE(133231)); const Value t211544 = K2_88752; needObject(t211544); Value L5_88758 = get(t211544, NM(207), SITE(133232)); Value col_88759 = ({ Value t211546 = G.NEON3_3193; element(t211546, ({ Value t211545 = G.TUBES_3440; element(t211545, Jmod(num(get(i_88753, NM(516), SITE(133233))), 7.0)); })); });
(void)({ const Value t211547 = P15_88755; ({ const Value t211548[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t211549[] = {({ Value t211550 = G.CONCH_3444; element(t211550, Jmod(num(get(i_88753, NM(516), SITE(133234))), 6.0)); })}; call(mat5_88756, undefined, t211549, uint32_t(1)); })}; invoke(t211547, NM(488), SITE(133235), t211548, uint32_t(5)); }); });
(void)({ const Value t211551 = P15_88755; ({ const Value t211552[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t211553[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88756, undefined, t211553, uint32_t(1)); })}; invoke(t211551, NM(487), SITE(133236), t211552, uint32_t(2)); }); });
(void)({ const Value t211554 = P15_88755; ({ const Value t211555[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t211556 = K2_88752; ({ const Value t211557[] = {({ const Value t211558 = K2_88752; ({ const Value t211559[] = {({ const Value t211560 = L5_88758; ({ const Value t211561[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t211560, NM(193), SITE(133237), t211561, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88758, NM(65), SITE(133238)))))}; invoke(t211558, NM(480), SITE(133239), t211559, uint32_t(3)); }); })}; invoke(t211556, NM(479), SITE(133240), t211557, uint32_t(1)); }); })}; invoke(t211554, NM(488), SITE(133241), t211555, uint32_t(5)); }); });
(void)({ const Value t211562 = P15_88755; ({ const Value t211563[] = {({ const Value t211564 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t211565[] = {Value(function(w14658, "", 1, {}, 2))}; invoke(t211564, NM(16), SITE(133242), t211565, uint32_t(1)); }); }), ({ const Value t211566[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211566, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88755, NM(302), SITE(133243))))))}; invoke(t211562, NM(210), SITE(133244), t211563, uint32_t(3)); }); });
(void)({ const Value t211567 = P15_88755; ({ const Value t211568[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t211569[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211569, uint32_t(1)); })}; invoke(t211567, NM(488), SITE(133245), t211568, uint32_t(5)); }); });
(void)({ const Value t211570 = P15_88755; ({ const Value t211571[] = {({ Arr* t211572 = array(2); t211572->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t211572, ({ const Value t211573 = global(NM(122), SITE(133246)); ({ const Value t211574[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14659, "", 2, {}, 2))}; invoke(t211573, NM(123), SITE(133247), t211574, uint32_t(2)); }); })); Value{t211572}; }), ({ const Value t211575[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211575, uint32_t(1)); }), Value(0.9)}; invoke(t211570, NM(210), SITE(133248), t211571, uint32_t(3)); }); });
{ double e_88763 = 0.0;
for (; (e_88763 < 4.0); (e_88763 = (e_88763 + 1.0))) {
(void)({ const Value t211577 = P15_88755; ({ const Value t211578[] = {Value(((-8.0) + (e_88763 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t211579[] = {K2_88752, ({ const Value t211580[] = {Value(e_88763)}; call(r4_88757, undefined, t211580, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211579, uint32_t(2)); })}; invoke(t211577, NM(488), SITE(133249), t211578, uint32_t(5)); }); });
} }
(void)({ const Value t211581 = P15_88755; ({ const Value t211582[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t211583[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88756, undefined, t211583, uint32_t(1)); })}; invoke(t211581, NM(488), SITE(133250), t211582, uint32_t(5)); }); });
(void)({ const Value t211584[] = {K2_88752, P15_88755, ({ Value t211585 = listed({TX(13393), TX(13394), TX(13395)}); element(t211585, Jmod(num(get(i_88753, NM(516), SITE(133251))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88759}; call(G.neonText2_3201, undefined, t211584, uint32_t(7)); });
(void)({ const Value t211586[] = {K2_88752, P15_88755, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3193, NM(1116), SITE(133252)), Value(1.2)}; call(G.tube6_3200, undefined, t211586, uint32_t(5)); });
{ double e_88764 = 0.0;
for (; (e_88764 < 5.0); (e_88764 = (e_88764 + 1.0))) {
if (less(({ const Value t211588[] = {Value((20.0 + e_88764))}; call(r4_88757, undefined, t211588, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t211589 = K2_88752; ({ const Value t211590[] = {Value(({ double t211591 = (num(get(i_88753, NM(103), SITE(133253))) - 7.0); (t211591 + (e_88764 * 3.2)); })), Value((num(get(i_88753, NM(522), SITE(133254))) - 1.4)), ({ Obj* t211592 = object(4); copyInto(t211592, ({ const Value t211593 = K2_88752; ({ const Value t211594[] = {Value(({ double t211595 = Jmod(num(get(i_88753, NM(516), SITE(133255))), 90.0); (t211595 + e_88764); }))}; invoke(t211593, NM(578), SITE(133256), t211594, uint32_t(1)); }); })); t211592->put(NM(361), (truthy(double(i32(e_88764) & i32(1.0))) ? TX(1324) : TX(509))); t211592->put(NM(84), TX(1078)); t211592->put(NM(370), Value((less(({ const Value t211596[] = {Value((30.0 + e_88764))}; call(r4_88757, undefined, t211596, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t211592}; })}; invoke(t211589, NM(579), SITE(133257), t211590, uint32_t(3)); }); });
}
} }
(void)({ const Value t211597[] = {K2_88752, P15_88755, ({ const Value t211598 = global(NM(122), SITE(133258)); ({ const Value t211599[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14660, "", 2, {}, 2))}; invoke(t211598, NM(123), SITE(133259), t211599, uint32_t(2)); }); }), G.WARM18_3435, Value(1.0), Value(0.6)}; call(G.lampRow_3258, undefined, t211597, uint32_t(6)); });
{ double e_88767 = 0.0;
for (; (e_88767 < 3.0); (e_88767 = (e_88767 + 1.0))) {
(void)({ const Value t211601[] = {K2_88752, made(SHAPE(521), {TX(259), ({ Value t211602 = add(get(i_88753, NM(103), SITE(133260)), Value(12.4)); add(t211602, Value((e_88767 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t211604 = G.COATS5_3450; element(t211604, Jmod(num(({ Value t211603 = get(i_88753, NM(516), SITE(133261)); add(t211603, Value(e_88767)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88753, NM(522), SITE(133262))) - 3.0)), Value(function(w14661, "", 1, {K2_88752, i_88753}, 2))}; call(G.park_3449, undefined, t211601, uint32_t(4)); });
} }
return undefined;
}
// function 110911
Value w14661(const Call& c) { (void)c;   const Value K2_88752 = c.fn->held_()[0]; const Value i_88753 = c.fn->held_()[1];  Value X_88768 = c[0]; 
return ({ const Value t211605 = get(K2_88752, NM(104), SITE(133263)); ({ const Value t211606[] = {X_88768, Value((num(get(i_88753, NM(522), SITE(133264))) - 3.0))}; invoke(t211605, NM(81), SITE(133265), t211606, uint32_t(2)); }); });
}
// pelicanposts 111280
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89041 = c[0]; Value q2_89042 = c[1]; Value T6_89043 = c[2]; 
Value P15_89044 = ({ const Value t212317[] = {K2_89041, get(T6_89043, NM(7), SITE(133754)), ({ const Value t212318 = K2_89041; ({ const Value t212319[] = {Value(0.0), get(q2_89042, NM(522), SITE(133755))}; invoke(t212318, NM(524), SITE(133756), t212319, uint32_t(2)); }); }), get(T6_89043, NM(302), SITE(133757)), get(T6_89043, NM(190), SITE(133758))}; call(G.pen5_3198, undefined, t212317, uint32_t(5)); });
{ double j_89045 = 0.0;
for (; (j_89045 < 4.0); (j_89045 = (j_89045 + 1.0))) {
{
double a2_89046 = ((-3.6) + (j_89045 * 2.4)); double h4_89047 = (1.6 + (0.5 * num(({ const Value t212321 = T6_89043; ({ const Value t212322[] = {Value(j_89045)}; invoke(t212321, NM(61), SITE(133759), t212322, uint32_t(1)); }); }))));
(void)({ const Value t212323 = P15_89044; ({ const Value t212324[] = {Value((a2_89046 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_89047 + 0.6)), ({ const Value t212325 = T6_89043; ({ const Value t212326[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t212325, NM(204), SITE(133760), t212326, uint32_t(1)); }); })}; invoke(t212323, NM(488), SITE(133761), t212324, uint32_t(5)); }); });
if (less(({ const Value t212327 = T6_89043; ({ const Value t212328[] = {Value((10.0 + j_89045))}; invoke(t212327, NM(61), SITE(133762), t212328, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t212329 = K2_89041; ({ const Value t212330[] = {TX(1251), add(get(q2_89042, NM(103), SITE(133763)), Value(a2_89046)), get(q2_89042, NM(522), SITE(133764)), made(SHAPE(2118), {({ const Value t212331 = P15_89044; ({ const Value t212332[] = {Value(h4_89047)}; invoke(t212331, NM(485), SITE(133765), t212332, uint32_t(1)); }); }), Value((less(({ const Value t212333 = T6_89043; ({ const Value t212334[] = {Value((20.0 + j_89045))}; invoke(t212333, NM(61), SITE(133766), t212334, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t212329, NM(1161), SITE(133767), t212330, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212335 = P15_89044; ({ const Value t212336[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t212337 = T6_89043; ({ const Value t212338[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t212337, NM(204), SITE(133768), t212338, uint32_t(1)); }); }), Value(1.2)}; invoke(t212335, NM(210), SITE(133769), t212336, uint32_t(3)); }); });
return undefined;
}
// w 113247
Value f14834(double y_89942, double H7_89940) { Globals& G = *now_; 
return ({ const Value t214985[] = {Value(4.4), Value(1.7), Value((y_89942 / H7_89940))}; call(G.mix3_265, undefined, t214985, uint32_t(3)); });
}
// tubers 113769
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90319 = c[0]; Value q2_90320 = c[1]; Value T6_90321 = c[2]; 
Value f3_90322 = get(T6_90321, NM(204), SITE(135951)); const Value t216225 = listOf(({ const Value t216224[] = {K2_90319, T6_90321, Value(0.5), Value(30.0)}; call(G.pace3_3551, undefined, t216224, uint32_t(4)); })); Value u_90323 = element(t216225, 0.0); Value a2_90324 = element(t216225, 1.0);
(void)({ const Value t216226[] = {K2_90319, a2_90324, Value(function(w14895, "", 0, {q2_90320, u_90323, K2_90319, T6_90321, f3_90322}, 2))}; call(G.faded2_3552, undefined, t216226, uint32_t(3)); });
return undefined;
}
// function 115000
Value w15006(const Call& c) { (void)c;     Value e_90746 = c[0]; 
return Value(less(get(e_90746, NM(65), SITE(136554)), Value(0.9), 0));
}
// function 115236
Value w15019(const Call& c) { (void)c;     Value k_90759 = c[0]; 
return listed({k_90759, listed({(equal(k_90759, TX(1951)) ? listed({TX(13516), TX(3547), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90759, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90759, TX(4491)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90759, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90759, TX(1951)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// busker 116758
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91572 = c[0]; 
Value k_91573 = (truthy(double(i32(num(get(E2_91572, NM(532), SITE(137426)))) & i32(1.0))) ? TX(1426) : TX(1204));
if (less(get(E2_91572, NM(1141), SITE(137427)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218874 = E2_91572; ({ const Value t218875[] = {Value(1.0), Value(0.0), made(SHAPE(2155), {k_91573, (equal(k_91573, TX(1204)) ? TX(1204) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218874, NM(425), SITE(137428), t218875, uint32_t(3)); }); });
(void)({ const Value t218876 = get(E2_91572, NM(892), SITE(137429)); ({ const Value t218877[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218878 = E2_91572; ({ const Value t218879[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218878, NM(178), SITE(137430), t218879, uint32_t(1)); }); }), Value(true)}; invoke(t218876, NM(488), SITE(137431), t218877, uint32_t(6)); }); });
for (Walk t218880(({ const Value t218882 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218882, NM(71), SITE(137432), nullptr, uint32_t(0)); })); t218880.next();) { const Value t218881 = listOf(t218880.now()); Value i_91574 = element(t218881, 0.0); Value x_91575 = element(t218881, 1.0);
if (less(({ const Value t218883 = E2_91572; ({ const Value t218884[] = {add(Value(10.0), i_91574)}; invoke(t218883, NM(61), SITE(137433), t218884, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218885 = E2_91572; ({ const Value t218886[] = {add(Value(2.0), i_91574), x_91575, ({ Obj* t218887 = object(3); t218887->put(NM(361), element(listed({TX(1432), TX(509), TX(637)}), i_91574)); t218887->put(NM(370), Value((-1.0))); copyInto(t218887, (equal(i_91574, Value(1.0)) ? made(SHAPE(595), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218887}; })}; invoke(t218885, NM(425), SITE(137434), t218886, uint32_t(3)); }); });
}
}
(void)({ const Value t218888[] = {E2_91572, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3691, undefined, t218888, uint32_t(5)); });
return undefined;
}
// function 119914
Value w15344(const Call& c) { (void)c;   const Value l_92074 = c.fn->held_()[0]; Box* i_92075 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_92076 = c[0]; Value j_92077 = c[1]; 
return ({ const Value t219922 = l_92074; ({ const Value t219923[] = {({ Obj* t219924 = object(3); copyInto(t219924, w_92076); t219924->put(NM(221), glue({TX(13641), i_92075->v, TX(254), j_92077})); t219924->put(NM(193), Value(function(w15345, "paint", 1, {w_92076}, 2))); Value{t219924}; })}; invoke(t219922, NM(2), SITE(138084), t219923, uint32_t(1)); }); });
}
// function 121803
Value w15486(const Call& c) { (void)c;   const Value g_92956 = c.fn->held_()[0];  Value q2_92957 = c[0]; 
return ({ const Value t222425[] = {q2_92957}; call(g_92956, undefined, t222425, uint32_t(1)); });
}
// lantern 124246
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93751 = c[0]; Value P15_93752 = c[1]; Value x_93753 = c[2]; Value t223667 = c[3]; if (t223667.undef()) t223667 = Value(1.9); Value h4_93754 = t223667; Value t223668 = c[4]; if (t223668.undef()) t223668 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93755 = t223668; 
Value f3_93756 = ({ const Value t223670 = ({ const Value t223669[] = {K2_93751}; call(G.near6_3195, undefined, t223669, uint32_t(1)); }); ({ const Value t223671[] = {q2_93755}; call(t223670, undefined, t223671, uint32_t(1)); }); }); double k_93757 = (num(h4_93754) / 1.9); Value n3_93758 = ({ const Value t223672[] = {K2_93751}; call(G.eve3_3928, undefined, t223672, uint32_t(1)); });
(void)({ const Value t223673 = P15_93752; ({ const Value t223674[] = {Value((num(x_93753) - (0.34 * k_93757))), Value(0.0), Value((0.68 * k_93757)), Value((0.2 * k_93757)), f3_93756}; invoke(t223673, NM(488), SITE(140161), t223674, uint32_t(5)); }); });
(void)({ const Value t223675 = P15_93752; ({ const Value t223676[] = {Value((num(x_93753) - (0.11 * k_93757))), Value((0.2 * k_93757)), Value((0.22 * k_93757)), Value((0.8 * k_93757)), f3_93756}; invoke(t223675, NM(488), SITE(140162), t223676, uint32_t(5)); }); });
(void)({ const Value t223677 = P15_93752; ({ const Value t223678[] = {Value((num(x_93753) - (0.28 * k_93757))), Value((1.0 * k_93757)), Value((0.56 * k_93757)), Value((0.14 * k_93757)), f3_93756}; invoke(t223677, NM(488), SITE(140163), t223678, uint32_t(5)); }); });
(void)({ const Value t223679 = P15_93752; ({ const Value t223680[] = {Value((num(x_93753) - (0.2 * k_93757))), Value((1.14 * k_93757)), Value((0.4 * k_93757)), Value((0.34 * k_93757)), ({ const Value t223681 = K2_93751; ({ const Value t223682[] = {({ const Value t223683 = K2_93751; ({ const Value t223684[] = {({ const Value t223685 = get(K2_93751, NM(207), SITE(140164)); ({ const Value t223686[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t223685, NM(193), SITE(140165), t223686, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93758}; invoke(t223683, NM(480), SITE(140166), t223684, uint32_t(3)); }); })}; invoke(t223681, NM(479), SITE(140167), t223682, uint32_t(1)); }); })}; invoke(t223679, NM(488), SITE(140168), t223680, uint32_t(5)); }); });
(void)({ const Value t223687 = P15_93752; ({ const Value t223688[] = {listed({listed({Value((num(x_93753) - (0.46 * k_93757))), Value((1.5 * k_93757))}), listed({Value((num(x_93753) - (0.34 * k_93757))), Value((1.5 * k_93757))}), listed({Value((num(x_93753) - (0.08 * k_93757))), Value((1.74 * k_93757))}), listed({x_93753, Value((1.94 * k_93757))}), listed({add(x_93753, Value((0.08 * k_93757))), Value((1.74 * k_93757))}), listed({add(x_93753, Value((0.34 * k_93757))), Value((1.5 * k_93757))}), listed({add(x_93753, Value((0.46 * k_93757))), Value((1.5 * k_93757))}), listed({add(x_93753, Value((0.42 * k_93757))), Value((1.44 * k_93757))}), listed({Value((num(x_93753) - (0.42 * k_93757))), Value((1.44 * k_93757))})}), f3_93756}; invoke(t223687, NM(487), SITE(140169), t223688, uint32_t(2)); }); });
if (less(n3_93758, Value(0.04), 1)) {
(void)({ const Value t223689[] = {K2_93751, ({ const Value t223690 = P15_93752; ({ const Value t223691[] = {x_93753}; invoke(t223690, NM(481), SITE(140170), t223691, uint32_t(1)); }); }), ({ const Value t223692 = P15_93752; ({ const Value t223693[] = {Value((1.3 * k_93757))}; invoke(t223692, NM(485), SITE(140171), t223693, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93752, NM(302), SITE(140172))))), G.WARM25_3909, Value((0.4 * num(n3_93758)))}; call(G.glow3_3199, undefined, t223689, uint32_t(6)); });
}
return undefined;
}
// mast3 126449
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94708 = c[0]; Value P15_94709 = c[1]; Value a2_94710 = c[2]; Value h4_94711 = c[3]; 
return ({ const Value t226244 = P15_94709; ({ const Value t226245[] = {listed({listed({listed({a2_94710, Value(0.0)}), listed({a2_94710, h4_94711})})}), ({ const Value t226247 = ({ const Value t226246[] = {K2_94708}; call(G.near6_3195, undefined, t226246, uint32_t(1)); }); ({ const Value t226248[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t226247, undefined, t226248, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94709, NM(302), SITE(141480))))))}; invoke(t226244, NM(210), SITE(141481), t226245, uint32_t(3)); }); });
}
// hills3 127923
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value X_95641 = c[0]; Value z_95642 = c[1]; Value base11_95643 = c[2]; Value k_95644 = c[3]; Value sd_95645 = c[4]; Value w_95646 = c[5]; 
Value n3_95647 = ({ const Value t228801[] = {sd_95645, k_95644, X_95641, Value(((num(z_95642) * 0.4) + 180.0)), Value(((num(z_95642) * 0.15) + 60.0)), Value(((num(z_95642) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228801, uint32_t(6)); }); double off3_95648 = Jmax(0.0, (num(z_95642) - 42.0)); Value r4_95649 = ({ const Value t228802[] = {sd_95645, add(k_95644, Value(100.0)), X_95641, Value(((num(z_95642) * 0.24) + 190.0))}; call(G.ribs2_4127, undefined, t228802, uint32_t(4)); }); Value view10_95650 = ({ const Value t228803[] = {w_95646, X_95641}; call(G.open6_4133, undefined, t228803, uint32_t(2)); }); double side8_95651 = ({ Value t228806 = ({ const Value t228804[] = {({ const Value t228805[] = {sd_95645, Value(610.0), Value((num(X_95641) / 900.0))}; call(G.noise_269, undefined, t228805, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t228804, uint32_t(3)); }); (num(t228806) * (1.0 - (0.95 * num(view10_95650)))); });
if (less(z_95642, Value(60.0), 0)) {
return add(base11_95643, Value(((off3_95648 * 0.06) * side8_95651)));
}
return ({ Value t228810 = ({ Value t228809 = add(base11_95643, Value((((side8_95651 * Jmin(off3_95648, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95649)))))); add(t228809, Value(({ double t228808 = (less(z_95642, Value(420.0), 1) ? ({ double t228807 = (60.0 + ((Jmin(num(z_95642), 6000.0) * 0.052) * num(r4_95649))); (t228807 + (less(z_95642, Value(8000.0), 1) ? (500.0 * num(r4_95649)) : 0.0)); }) : 0.0); (t228808 * (1.0 - (0.9 * num(view10_95650)))); }))); }); add(t228810, Value(((Jmin(off3_95648, 300.0) * 0.04) * num(n3_95647)))); });
}
// noon2 129114
Value w16038(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95987 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1]; Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95982 = c.fn->held_()[3]; Box* m3_95958 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95983 = num(c.fn->held_()[5]); const double TW_95977 = num(c.fn->held_()[6]); const double kx2_95979 = num(c.fn->held_()[7]); const double oy_95984 = num(c.fn->held_()[8]); const double TH2_95978 = num(c.fn->held_()[9]); const double ky2_95980 = num(c.fn->held_()[10]); Box* form2_95988 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_96054 = get(self, NM(633), SITE(143436));
(void)({ const double t229570 = 12.5; set(self, NM(633), Value(t229570), SITE(143437)); t229570; });
{ Finally fin_229571([&] {
(void)({ const Value t229572 = h5_96054; set(self, NM(633), t229572, SITE(143438)); t229572; });
});
{
(void)call(go4_95987, undefined, nullptr, uint32_t(0));
(void)(form2_95988->v = ({ const Value t229573 = at19_95953; ({ const Value t229574[] = {made(SHAPE(2241), {notes_95961->v, out10_95982, m3_95958->v, Value(((-ox_95983) / num(m3_95958->v))), Value((((TW_95977 / kx2_95979) - ox_95983) / num(m3_95958->v))), Value((oy_95984 / num(m3_95958->v))), Value(((oy_95984 - (TH2_95978 / ky2_95980)) / num(m3_95958->v)))})}; invoke(t229573, NM(1398), SITE(143439), t229574, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 129271
Value w16055(const Call& c) { (void)c;   const Value id_96123 = c.fn->held_()[0]; const Value v_96124 = c.fn->held_()[1];   
return made(SHAPE(411), {id_96123, v_96124});
}
// function 129399
Value w16065(const Call& c) { (void)c; Value self = c.self;    Value a2_96158 = c[0]; Value b_96159 = c[1]; 
Value out10_96160 = Value(array());
(void)({ const Value t229781 = self; ({ const Value t229782[] = {Value((num(add(a2_96158, b_96159)) / 2.0)), Value(function(w16066, "", 1, {a2_96158, b_96159, out10_96160}, 2)), Value(1100.0), Value(4.0)}; invoke(t229781, NM(1937), SITE(143628), t229782, uint32_t(4)); }); });
return out10_96160;
}
// dim6 129910
Value w16085(const Call& c) { (void)c;     Value c2_96206 = c[0]; Value k_96207 = c[1]; 
return listed({Value((num(element(c2_96206, 0.0)) * num(k_96207))), Value((num(element(c2_96206, 1.0)) * num(k_96207))), Value((num(element(c2_96206, 2.0)) * num(k_96207)))});
}
// function 131185
Value w16141(const Call& c) { (void)c;     const Value t230254 = listOf(c[0]); Value x_96526 = element(t230254, 0.0); Value o_96527 = element(t230254, 1.0); 
return listed({Value((-num(x_96526))), o_96527});
}
// function 131206
Value w16147(const Call& c) { (void)c;   const double y2_96542 = num(c.fn->held_()[0]);   
return Value(y2_96542);
}
// clear 131873
Value w16218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96976 = c[0]; Value X_96977 = c[1]; Value z_96978 = c[2]; 
double k_96979 = 1.0;
for (Walk t230946(lines7_96976); t230946.next();) { Value l_96980 = t230946.now();
if (({ double t230947 = std::fabs((num(X_96977) - num(get(l_96980, NM(103), SITE(144295))))); (t230947 < (num(get(l_96980, NM(295), SITE(144296))) - 20.0)); })) {
(void)(k_96979 = ({ double t230949 = k_96979; Jmin(t230949, num(({ const Value t230948[] = {Value(std::fabs((num(z_96978) - num(get(l_96980, NM(522), SITE(144297)))))), add(get(l_96980, NM(62), SITE(144298)), Value(5.0)), add(get(l_96980, NM(62), SITE(144299)), Value(7.0))}; call(G.ease_267, undefined, t230948, uint32_t(3)); }))); }));
}
}
return Value(k_96979);
}
// function 133778
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97915 = c[0]; Value i_97916 = c[1]; Value h4_97917 = c[2]; 
double n3_97918 = (3.0 + double(less(({ const Value t232518[] = {Value(8.0)}; call(h4_97917, undefined, t232518, uint32_t(1)); }), Value(0.45), 0)));
{ double e_97919 = 0.0;
for (; (e_97919 < n3_97918); (e_97919 = (e_97919 + 1.0))) {
{
Value c2_97920 = ({ const Value t232520[] = {(less(({ const Value t232521[] = {Value(e_97919)}; call(h4_97917, undefined, t232521, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t232522[] = {Value(e_97919), Value(1.0)}; call(h4_97917, undefined, t232522, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232520, uint32_t(2)); }); double q2_97921 = (double(i32(e_97919) & i32(1.0)) * 0.33); double k_97922 = (0.1 * num(({ const Value t232523[] = {Value(e_97919), Value(2.0)}; call(h4_97917, undefined, t232523, uint32_t(2)); }))); double y_97923 = (e_97919 * 0.2);
if (!truthy(get(K2_97841, NM(1850), SITE(145090)))) {
{
(void)({ const Value t232524 = K2_97841; ({ const Value t232525[] = {listed({listed({add(add(X_97915, Value(q2_97921)), Value(0.04)), Value(y_97923), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.62)), Value(y_97923), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.6)), Value((y_97923 + 0.19)), Value((0.03 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.06)), Value((y_97923 + 0.19)), Value((0.03 + k_97922))})}), ({ const Value t232526[] = {c2_97920, Value((0.8 + (0.16 * num(({ const Value t232527[] = {Value(e_97919), Value(3.0)}; call(h4_97917, undefined, t232527, uint32_t(2)); })))))}; call(G.dim10_4391, undefined, t232526, uint32_t(2)); })}; invoke(t232524, NM(169), SITE(145091), t232525, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t232528 = K2_97841; ({ const Value t232529[] = {listed({listed({add(add(X_97915, Value(q2_97921)), Value(0.05)), Value(y_97923), Value((0.04 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.6)), Value(y_97923), Value((0.04 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.66)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(X_97915, Value(q2_97921)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))})}), ({ const Value t232530[] = {c2_97920, Value(0.8)}; call(G.dim10_4391, undefined, t232530, uint32_t(2)); })}; invoke(t232528, NM(169), SITE(145092), t232529, uint32_t(2)); }); });
(void)({ const Value t232531 = K2_97841; ({ const Value t232532[] = {listed({listed({add(X_97915, Value(q2_97921)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.66)), Value((y_97923 + 0.12)), Value((0.02 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.58)), Value((y_97923 + 0.21)), Value((0.16 + k_97922))}), listed({add(add(X_97915, Value(q2_97921)), Value(0.08)), Value((y_97923 + 0.21)), Value((0.16 + k_97922))})}), c2_97920}; invoke(t232531, NM(169), SITE(145093), t232532, uint32_t(2)); }); });
(void)({ const Value t232533 = K2_97841; ({ const Value t232534[] = {add(X_97915, Value(q2_97921)), Value((0.03 + k_97922)), Value((0.5 + k_97922)), Value(y_97923), Value((y_97923 + 0.2)), ({ const Value t232535[] = {c2_97920, Value(0.7)}; call(G.dim10_4391, undefined, t232535, uint32_t(2)); })}; invoke(t232533, NM(271), SITE(145094), t232534, uint32_t(6)); }); });
if ((e_97919 == (n3_97918 - 1.0))) {
(void)({ const Value t232536 = K2_97841; ({ const Value t232537[] = {add(add(X_97915, Value(q2_97921)), Value(0.06)), add(add(X_97915, Value(q2_97921)), Value(0.6)), Value((0.14 + k_97922)), Value((0.5 + k_97922)), Value((y_97923 + 0.21)), Value((y_97923 + 0.19)), ({ const Value t232538[] = {c2_97920, Value(1.08)}; call(G.dim10_4391, undefined, t232538, uint32_t(2)); })}; invoke(t232536, NM(675), SITE(145095), t232537, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 134396
Value w16400(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value PAINTS2_98142 = c.fn->held_()[1];  Value q2_98182 = c[0]; 
(void)({ const Value t233576 = K2_98132; ({ const Value t233577[] = {add(q2_98182, Value(1.0)), Value(3.0)}; invoke(t233576, NM(81), SITE(145615), t233577, uint32_t(2)); }); });
(void)({ const Value t233578 = K2_98132; ({ const Value t233579[] = {q2_98182, add(q2_98182, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t233580[] = {element(PAINTS2_98142, 1.0), Value(0.9)}; call(G.dim10_4391, undefined, t233580, uint32_t(2)); })}; invoke(t233578, NM(488), SITE(145616), t233579, uint32_t(7)); }); });
for (Walk t233581(listed({Value(0.2), Value(2.0)})); t233581.next();) { Value e_98183 = t233581.now();
(void)({ const Value t233582 = K2_98132; ({ const Value t233583[] = {Value((num(add(q2_98182, e_98183)) - 0.12)), add(add(q2_98182, e_98183), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t233582, NM(488), SITE(145617), t233583, uint32_t(7)); }); });
}
(void)({ const Value t233584 = K2_98132; ({ const Value t233585[] = {add(q2_98182, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t233584, NM(1785), SITE(145618), t233585, uint32_t(5)); }); });
(void)({ const Value t233586 = K2_98132; ({ const Value t233587[] = {add(q2_98182, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t233586, NM(1785), SITE(145619), t233587, uint32_t(5)); }); });
return undefined;
}
// leave 136275
Value w16523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_98735 = c[0]; 
for (Walk t234736(({ const Value t234737 = get(out10_98735, NM(2810), SITE(146428)); truthy(t234737) ? t234737 : Value(array()); })); t234736.next();) { Value A3_98736 = t234736.now();
if (!truthy(({ const Value t234738 = A3_98736; const Value t234740 = get(t234738, NM(3443), SITE(146429)); const double t234741 = (num(t234740) - 1.0); set(t234738, NM(3443), Value(t234741), SITE(146430)); t234741; }))) {
{
(void)({ const Value t234742 = A3_98736; invoke(t234742, NM(1131), SITE(146431), nullptr, uint32_t(0)); });
(void)({ const Value t234743 = get(self, NM(2810), SITE(146432)); ({ const Value t234744[] = {get(A3_98736, NM(80), SITE(146433))}; invoke(t234743, NM(115), SITE(146434), t234744, uint32_t(1)); }); });
}
}
}
(void)({ const Value t234745 = null; set(out10_98735, NM(2810), t234745, SITE(146435)); t234745; });
return undefined;
}
// function 136405
Value w16563(const Call& c) { (void)c;     Value f3_98905 = c[0]; 
return add(get(f3_98905, NM(770), SITE(146597)), Value(1.4));
}
// hoop 136429
Value f16568(double s2_98927, double wide4_98928, double d_98929, Value q2_98930, Value side8_98931, double kind3_98932, Value F6_98859, double N8_98872, Value L5_98858, Value pt_98860, Value A3_98870) { if (missing(kind3_98932)) kind3_98932 = 18.0; 
Value f3_98933 = ({ const Value t235021[] = {Value(s2_98927)}; call(F6_98859, undefined, t235021, uint32_t(1)); }); Value g_98934 = ({ const Value t235022[] = {Value((s2_98927 + wide4_98928))}; call(F6_98859, undefined, t235022, uint32_t(1)); }); Value h4_98935 = add(get(f3_98933, NM(770), SITE(146607)), Value(1.4));
{ double j_98936 = 0.0;
for (; (j_98936 < N8_98872); (j_98936 = (j_98936 + 1.0))) {
{
double u_98937 = (j_98936 / N8_98872); double v_98938 = ((j_98936 + 1.0) / N8_98872);
(void)({ const Value t235024 = L5_98858; ({ const Value t235025[] = {f16549(f3_98933, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(g_98934, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(g_98934, Value(v_98938), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(d_98929), pt_98860, A3_98870), q2_98930, Value(kind3_98932)}; invoke(t235024, NM(767), SITE(146608), t235025, uint32_t(6)); }); });
if (truthy(side8_98931)) {
(void)({ const Value t235026 = L5_98858; ({ const Value t235027[] = {f16549(f3_98933, Value(u_98937), Value(0.0), pt_98860, A3_98870), f16549(f3_98933, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(0.0), pt_98860, A3_98870), side8_98931, Value(kind3_98932)}; invoke(t235026, NM(767), SITE(146609), t235027, uint32_t(6)); }); });
}
}
} }
for (Walk t235028(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98935, Value((-1.0))})})); t235028.next();) { const Value t235029 = listOf(t235028.now()); Value o_98939 = element(t235029, 0.0); Value i_98940 = element(t235029, 1.0);
{
(void)({ const Value t235030 = L5_98858; ({ const Value t235031[] = {({ const Value t235032[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235032, uint32_t(3)); }), ({ const Value t235033[] = {g_98934, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235033, uint32_t(3)); }), ({ const Value t235034[] = {g_98934, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235034, uint32_t(3)); }), ({ const Value t235035[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235035, uint32_t(3)); }), q2_98930, Value(kind3_98932)}; invoke(t235030, NM(767), SITE(146610), t235031, uint32_t(6)); }); });
if (truthy(side8_98931)) {
(void)({ const Value t235036 = L5_98858; ({ const Value t235037[] = {({ const Value t235038[] = {f3_98933, o_98939, Value(0.2)}; call(pt_98860, undefined, t235038, uint32_t(3)); }), ({ const Value t235039[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235039, uint32_t(3)); }), ({ const Value t235040[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235040, uint32_t(3)); }), ({ const Value t235041[] = {f3_98933, o_98939, Value(3.2)}; call(pt_98860, undefined, t235041, uint32_t(3)); }), side8_98931, Value(kind3_98932)}; invoke(t235036, NM(767), SITE(146611), t235037, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136835
Value w16665(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99507 = c[0]; 
return Value((num(({ const Value t235849[] = {f3_99507}; call(o_99493, undefined, t235849, uint32_t(1)); })) - e_99497));
}
// function 136949
Value w16714(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0]; const Value e_99718 = c.fn->held_()[1];  Value f3_99720 = c[0]; 
return add(({ const Value t236079[] = {f3_99720}; call(o_99709, undefined, t236079, uint32_t(1)); }), e_99718);
}
// outer 141039
Value w16923(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100515 = c[0]; 
return (equal(D11_100515, G.DALED_4709) ? ({ const Value t237594 = D11_100515; ({ const Value t237595[] = {Value(160.0)}; invoke(t237594, NM(229), SITE(148429), t237595, uint32_t(1)); }); }) : ({ const Value t237596 = D11_100515; ({ const Value t237597[] = {Value(95.0)}; invoke(t237596, NM(229), SITE(148430), t237597, uint32_t(1)); }); }));
}
// function 141271
Value w16956(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100607 = c.fn->held_()[0]; const Value z_100608 = c.fn->held_()[1];   
return ({ Value t237920 = get(self, NM(4), SITE(148706)); Value t237921 = get(self, NM(104), SITE(148707)); f817(t237920, t237921, X_100607, z_100608, get(self, NM(548), SITE(148708))); });
}
// fold 141486
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100796 = c[0]; Value k_100797 = c[1]; 
double a2_100798 = (num(k_100797) * G.PIECE_4692);
return Value(({ double t238253 = (truthy(({ const Value t238248 = self; ({ const Value t238249[] = {Value((num(k_100797) - 1.0))}; invoke(t238248, NM(1796), SITE(148942), t238249, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238247[] = {Value((num(s2_100796) - a2_100798)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238247, uint32_t(3)); })))); Jmax(t238253, (truthy(({ const Value t238251 = self; ({ const Value t238252[] = {add(k_100797, Value(1.0))}; invoke(t238251, NM(1796), SITE(148943), t238252, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238250[] = {Value(((a2_100798 + G.PIECE_4692) - num(s2_100796))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238250, uint32_t(3)); }))))); }));
}
// function 141828
Value w17035(const Call& c) { (void)c;     Value a2_101157 = c[0]; Value b_101158 = c[1]; 
return Value(({ Value t239290 = get(a2_101157, NM(103), SITE(149813)); (num(t239290) - num(get(b_101158, NM(103), SITE(149814)))); }));
}
// function 141892
Value w17043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_101173 = c.fn->held_()[0]; const Value side8_101171 = c.fn->held_()[1]; const Value at19_101132 = c.fn->held_()[2]; const Value oy_101110 = c.fn->held_()[3];  Value p_101206 = c[0]; Value i_101207 = c[1]; 
Value l_101208 = element(col_101173, i_101207); Value q2_101209 = element(l_101208, (num(lengthOf(l_101208, SITE(149910))) - 1.0)); Value e_101210 = (less(side8_101171, Value(0.0), 0) ? get(p_101206, NM(768), SITE(149911)) : get(p_101206, NM(774), SITE(149912))); double o02_101211 = std::fabs(num(({ const Value t239388[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, get(q2_101209, NM(473), SITE(149913))))))}; call(G.bow2_4175, undefined, t239388, uint32_t(2)); }))); Value u0_101212 = ({ const Value t239389[] = {Value((num(add(e_101210, get(q2_101209, NM(473), SITE(149914)))) - o02_101211)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t239389, uint32_t(3)); }); Value low9_101213 = ((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149921)), null)) ? ({ const Value t239390 = self; ({ const Value t239391[] = {p_101206, side8_101171, Value(o02_101211), (truthy(get(self, NM(548), SITE(149919))) ? Value((num(get(p_101206, NM(552), SITE(149915))) - 30.0)) : ({ const Value t239392 = self; ({ const Value t239393[] = {get(p_101206, NM(103), SITE(149916)), add(e_101210, get(q2_101209, NM(473), SITE(149917)))}; invoke(t239392, NM(3487), SITE(149918), t239393, uint32_t(2)); }); }))}; invoke(t239390, NM(3508), SITE(149920), t239391, uint32_t(4)); }); }) : Value(0.0)); Value deep4_101214 = ((!equal(get(q2_101209, NM(729), SITE(149925)), null) || !less(u0_101212, Value(0.02), 1)) ? get(q2_101209, NM(140), SITE(149922)) : ({ const Value t239394[] = {get(q2_101209, NM(140), SITE(149923)), Value(Jmin(num(get(q2_101209, NM(140), SITE(149924))), num(low9_101213))), u0_101212}; call(G.mix3_265, undefined, t239394, uint32_t(3)); }));
if (truthy(({ const Value t239397 = ({ const Value t239396 = ({ const Value t239395 = get(self, NM(548), SITE(149926)); !truthy(t239395) ? t239395 : Value(!truthy(get(p_101206, NM(1797), SITE(149927)))); }); !truthy(t239396) ? t239396 : Value(less(u0_101212, Value(0.02), 1)); }); !truthy(t239397) ? t239397 : Value(less(deep4_101214, Value((num(get(q2_101209, NM(140), SITE(149928))) - 4.0)), 0)); }))) {
{ double j_101215 = 1.0;
for (; ({ double t239399 = j_101215; less(Value(t239399), lengthOf(l_101208, SITE(149929)), 0); }); (j_101215 = (j_101215 + 1.0))) {
{
Value g_101216 = element(l_101208, j_101215); double r4_101217 = std::fabs(num(({ const Value t239400[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, get(g_101216, NM(473), SITE(149930))))))}; call(G.bow2_4175, undefined, t239400, uint32_t(2)); }))); Value u_101218 = ({ const Value t239401[] = {Value(r4_101217), Value(Jmax((0.4 * o02_101211), Jmin(460.0, (0.85 * o02_101211)))), Value((0.98 * o02_101211))}; call(G.ease_267, undefined, t239401, uint32_t(3)); });
if (less(u_101218, Value(0.0), 1)) {
{
(void)({ const Value t239403 = ({ const Value t239402[] = {get(g_101216, NM(140), SITE(149931)), Value(Jmin(num(get(g_101216, NM(140), SITE(149932))), num(deep4_101214))), u_101218}; call(G.mix3_265, undefined, t239402, uint32_t(3)); }); set(g_101216, NM(140), t239403, SITE(149933)); t239403; });
(void)({ const Value t239405 = ({ double t239404 = (num(side8_101171) * num(add(e_101210, get(g_101216, NM(473), SITE(149934))))); f17036(p_101206, Value(t239404), get(g_101216, NM(140), SITE(149935)), oy_101110); }); set(g_101216, NM(124), t239405, SITE(149936)); t239405; });
}
}
}
} }
}
(void)({ const Value t239406 = l_101208; ({ const Value t239407[] = {({ Obj* t239408 = object(6); copyInto(t239408, q2_101209); t239408->put(NM(124), f17036(p_101206, Value((num(side8_101171) * num(add(e_101210, get(q2_101209, NM(473), SITE(149937)))))), deep4_101214, oy_101110)); t239408->put(NM(140), deep4_101214); t239408->put(NM(473), add(get(q2_101209, NM(473), SITE(149938)), Value(1.0))); t239408->put(NM(334), Value(0.0)); t239408->put(NM(775), Value((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149939)), null)))); Value{t239408}; })}; invoke(t239406, NM(2), SITE(149940), t239407, uint32_t(1)); }); });
for (Walk t239409(listed({Value(4900.0), Value(7200.0)})); t239409.next();) { Value d_101219 = t239409.now();
{
double u_101220 = (1.0 - num(({ const Value t239410[] = {Value(((std::fabs(num(({ const Value t239411[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, d_101219))))}; call(G.bow2_4175, undefined, t239411, uint32_t(2)); }))) - o02_101211) / 900.0))}; call(G.clamp4_264, undefined, t239410, uint32_t(1)); }))); Value h4_101221 = (!equal(get(q2_101209, NM(729), SITE(149949)), null) ? get(q2_101209, NM(140), SITE(149941)) : (less(u0_101212, Value(0.02), 1) ? Value(Jmin(num(deep4_101214), num(({ const Value t239412[] = {Value(({ double t239413 = (num(get(p_101206, NM(552), SITE(149942))) - 30.0); Jmin(t239413, num(get(q2_101209, NM(140), SITE(149943)))); })), get(q2_101209, NM(140), SITE(149944)), Value(u_101220)}; call(G.mix3_265, undefined, t239412, uint32_t(3)); })))) : ({ const Value t239414 = self; ({ const Value t239415[] = {p_101206, side8_101171, add(e_101210, d_101219), Value(Jmin(num(deep4_101214), num(({ const Value t239416[] = {Value(({ double t239417 = (num(get(p_101206, NM(552), SITE(149945))) - 30.0); Jmin(t239417, num(get(q2_101209, NM(140), SITE(149946)))); })), get(q2_101209, NM(140), SITE(149947)), Value(u_101220)}; call(G.mix3_265, undefined, t239416, uint32_t(3)); }))))}; invoke(t239414, NM(3118), SITE(149948), t239415, uint32_t(4)); }); }))); double o_101222 = (num(side8_101171) * num(add(e_101210, d_101219)));
(void)({ const Value t239418 = l_101208; ({ const Value t239419[] = {({ Obj* t239420 = object(6); copyInto(t239420, q2_101209); t239420->put(NM(124), (less(u0_101212, Value(0.02), 1) ? listed({({ Value t239421 = get(p_101206, NM(7), SITE(149950)); add(t239421, Value((num(get(p_101206, NM(186), SITE(149951))) * o_101222))); }), Value((num(h4_101221) - num(oy_101110))), ({ Value t239422 = get(p_101206, NM(522), SITE(149952)); add(t239422, Value((num(get(p_101206, NM(126), SITE(149953))) * o_101222))); })}) : f17036(p_101206, Value(o_101222), h4_101221, oy_101110))); t239420->put(NM(140), h4_101221); t239420->put(NM(473), d_101219); t239420->put(NM(775), Value((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149954)), null)))); t239420->put(NM(334), Value(({ Value t239423 = get(q2_101209, NM(334), SITE(149955)); (num(t239423) * (((u_101220 > 0.0) && less(u0_101212, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t239420}; })}; invoke(t239418, NM(2), SITE(149956), t239419, uint32_t(1)); }); });
}
}
return undefined;
}
// function 142085
Value w17072(const Call& c) { (void)c;     Value v_101364 = c[0]; 
return Value((num(v_101364) * 0.8));
}
// q42 142365
Value f17131(Value A3_101601, Value B14_101602, Value C7_101603, Value D11_101604, Value c3_101605, Value d_101593, Value L5_101542) { 
return (less(d_101593, Value(0.0), 1) ? ({ const Value t240010 = L5_101542; ({ const Value t240011[] = {A3_101601, B14_101602, C7_101603, D11_101604, c3_101605, Value(3.0)}; invoke(t240010, NM(767), SITE(150450), t240011, uint32_t(6)); }); }) : ({ const Value t240012 = L5_101542; ({ const Value t240013[] = {B14_101602, A3_101601, D11_101604, C7_101603, c3_101605, Value(3.0)}; invoke(t240012, NM(767), SITE(150451), t240013, uint32_t(6)); }); }));
}
// function 142582
Value w17180(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_101829 = c.fn->held_()[0]; const Value out10_101790 = c.fn->held_()[1]; const Value p_101830 = c.fn->held_()[2]; const Value side8_101816 = c.fn->held_()[3]; const Value lat2_101833 = c.fn->held_()[4]; const Value h4_101835 = c.fn->held_()[5]; const Value w_101796 = c.fn->held_()[6];  const Value t240406 = listOf(c[0]); Value a3_101859 = element(t240406, 0.0); Value b2_101860 = element(t240406, 1.0); 
return Value(({ double t240411 = std::fabs((num(({ const Value t240407 = self; ({ const Value t240408[] = {(truthy(b2_101860) ? ({ const Value t240409 = self; ({ const Value t240410[] = {add(X_101829, b2_101860), out10_101790}; invoke(t240409, NM(178), SITE(150807), t240410, uint32_t(2)); }); }) : p_101830), side8_101816, add(Value(std::fabs(num(lat2_101833))), a3_101859), add(X_101829, b2_101860)}; invoke(t240407, NM(775), SITE(150808), t240408, uint32_t(4)); }); })) - num(h4_101835))); (t240411 > (equal(get(get(w_101796, NM(104), SITE(150809)), NM(80), SITE(150810)), TX(48)) ? 4.0 : 7.0)); }));
}
// function 142925
Value w17229(const Call& c) { (void)c;   const Value face7_102168 = c.fn->held_()[0]; const Value st6_102119 = c.fn->held_()[1];  Value K2_102172 = c[0]; 
(void)({ const Value t241312 = ({ const Value t241311 = ({ const Value t241310 = ({ Value t241308; t241308 = ({ const Value t241309 = face7_102168; if (t241309.none()) goto L241307; get(t241309, NM(451), SITE(151847)); }); L241307: t241308; }); truthy(t241310) ? t241310 : get(get(get(st6_102119, NM(4), SITE(151848)), NM(104), SITE(151849)), NM(1491), SITE(151850)); }); truthy(t241311) ? t241311 : get(K2_102172, NM(1491), SITE(151851)); }); ({ const Value t241313[] = {({ Obj* t241314 = object(2); copyInto(t241314, K2_102172); t241314->put(NM(634), Value(true)); Value{t241314}; })}; call(t241312, undefined, t241313, uint32_t(1)); }); });
return undefined;
}
// greats 143424
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102663 = c[0]; 
Value w2_102664 = get(get(self, NM(268), SITE(152509)), NM(4), SITE(152510)); Value out10_102665 = Value(array());
for (Walk t241977(({ const Value t241978 = w2_102664; ({ const Value t241979[] = {Value((num(s2_102663) - 2600.0)), add(s2_102663, Value(26000.0)), TX(587)}; invoke(t241978, NM(100), SITE(152511), t241979, uint32_t(3)); }); })); t241977.next();) { Value i_102666 = t241977.now();
{
if ((({ Value t241980 = get(i_102666, NM(103), SITE(152512)); less(t241980, Value((num(s2_102663) - 100.0)), 0); }) && !truthy(({ const Value t241981 = G.BROAD_4720; ({ const Value t241982[] = {get(i_102666, NM(603), SITE(152513))}; invoke(t241981, NM(84), SITE(152514), t241982, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102666, NM(603), SITE(152515)), TX(599)) || equal(get(i_102666, NM(603), SITE(152516)), TX(1986)))) {
continue;
}
Value g_102667 = ({ const Value t241983 = self; ({ const Value t241984[] = {i_102666}; invoke(t241983, NM(1145), SITE(152517), t241984, uint32_t(1)); }); });
if (truthy(({ const Value t241992 = ({ const bool t241990 = ({ Value t241987 = get(g_102667, NM(522), SITE(152518)); less(t241987, Value((truthy(({ const Value t241985 = G.ALONG_4722; ({ const Value t241986[] = {get(g_102667, NM(603), SITE(152519))}; invoke(t241985, NM(84), SITE(152520), t241986, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241990 ? Value(t241990) : ({ const Value t241989 = get(self, NM(342), SITE(152521)); !truthy(t241989) ? t241989 : ({ const Value t241988[] = {g_102667}; call(G.isTrain_1278, undefined, t241988, uint32_t(1)); }); }); }); truthy(t241992) ? t241992 : Value(({ double t241991 = (num(get(g_102667, NM(103), SITE(152522))) - num(s2_102663)); (t241991 > ((num(get(g_102667, NM(522), SITE(152523))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102668 = ({ const Value t241993 = get(self, NM(696), SITE(152524)); ({ const Value t241994[] = {get(g_102667, NM(103), SITE(152525))}; invoke(t241993, NM(75), SITE(152526), t241994, uint32_t(1)); }); });
if ((less(get(g_102667, NM(103), SITE(152527)), s2_102663, 0) && !truthy((truthy(({ const Value t242008 = ({ Value t242006; t242006 = ({ const Value t242007 = q2_102668; if (t242007.none()) goto L242005; get(t242007, NM(212), SITE(152536)); }); L242005: t242006; }); !truthy(t242008) ? t242008 : get(q2_102668, NM(778), SITE(152537)); })) ? Value(({ Value t241996 = ({ Value t241995 = get(g_102667, NM(103), SITE(152528)); add(t241995, get(get(q2_102668, NM(778), SITE(152529)), NM(322), SITE(152530))); }); less(t241996, Value((num(s2_102663) - 50.0)), 1); })) : ({ const Value t242004 = ({ const bool t241999 = !truthy(q2_102668); !t241999 ? Value(t241999) : ({ const Value t241997 = G.BROAD_4720; ({ const Value t241998[] = {get(g_102667, NM(603), SITE(152531))}; invoke(t241997, NM(84), SITE(152532), t241998, uint32_t(1)); }); }); }); !truthy(t242004) ? t242004 : Value(!truthy(({ Value t242001; t242001 = ({ const Value t242002 = get(self, NM(3036), SITE(152533)); if (t242002.none()) goto L242000; ({ const Value t242003[] = {get(g_102667, NM(103), SITE(152534))}; invoke(t242002, NM(84), SITE(152535), t242003, uint32_t(1)); }); }); L242000: t242001; }))); }))))) {
continue;
}
if (!truthy(q2_102668)) {
(void)({ const Value t242009 = get(self, NM(696), SITE(152538)); ({ const Value t242010[] = {get(g_102667, NM(103), SITE(152539)), (q2_102668 = made(SHAPE(2351), {g_102667, get(g_102667, NM(103), SITE(152540)), get(g_102667, NM(522), SITE(152541))}))}; invoke(t242009, NM(76), SITE(152542), t242010, uint32_t(2)); }); });
}
(void)({ const Value t242011 = out10_102665; ({ const Value t242012[] = {q2_102668}; invoke(t242011, NM(2), SITE(152543), t242012, uint32_t(1)); }); });
}
}
for (Walk t242013(f4960(self, w2_102664, s2_102663)); t242013.next();) { Value g_102669 = t242013.now();
{
Value q2_102670 = ({ const Value t242014 = get(self, NM(696), SITE(152544)); ({ const Value t242015[] = {get(g_102669, NM(221), SITE(152545))}; invoke(t242014, NM(75), SITE(152546), t242015, uint32_t(1)); }); });
if (!truthy(q2_102670)) {
{
if (truthy(({ Value t242017; t242017 = ({ const Value t242018 = get(self, NM(3036), SITE(152547)); if (t242018.none()) goto L242016; ({ const Value t242019[] = {get(g_102669, NM(221), SITE(152548))}; invoke(t242018, NM(84), SITE(152549), t242019, uint32_t(1)); }); }); L242016: t242017; }))) {
continue;
}
(void)({ const Value t242020 = get(self, NM(696), SITE(152550)); ({ const Value t242021[] = {get(g_102669, NM(221), SITE(152551)), (q2_102670 = made(SHAPE(2352), {g_102669, get(g_102669, NM(103), SITE(152552)), get(g_102669, NM(522), SITE(152553)), Value((num(element(get(g_102669, NM(111), SITE(152554)), 0.0)) / 2.0))}))}; invoke(t242020, NM(76), SITE(152555), t242021, uint32_t(2)); }); });
}
}
(void)({ const Value t242022 = out10_102665; ({ const Value t242023[] = {q2_102670}; invoke(t242022, NM(2), SITE(152556), t242023, uint32_t(1)); }); });
}
}
for (Walk t242024(get(self, NM(696), SITE(152557))); t242024.next();) { const Value t242025 = listOf(t242024.now()); Value k_102671 = element(t242025, 0.0); Value q2_102672 = element(t242025, 1.0);
if (({ Value t242029 = ({ Value t242028 = get(q2_102672, NM(481), SITE(152558)); add(t242028, ({ const Value t242027 = get(q2_102672, NM(62), SITE(152559)); truthy(t242027) ? t242027 : (truthy(({ const Value t242026 = get(q2_102672, NM(212), SITE(152562)); !truthy(t242026) ? t242026 : get(q2_102672, NM(778), SITE(152563)); })) ? get(get(q2_102672, NM(778), SITE(152560)), NM(322), SITE(152561)) : Value(0.0)); })); }); less(t242029, Value((num(s2_102663) - 50.0)), 0); })) {
{
(void)({ Value t242031; t242031 = ({ const Value t242032 = get(q2_102672, NM(778), SITE(152564)); if (t242032.none()) goto L242030; invoke(t242032, NM(710), SITE(152565), nullptr, uint32_t(0)); }); L242030: t242031; });
(void)({ const Value t242033 = get(self, NM(537), SITE(152566)); ({ const Value t242034[] = {get(q2_102672, NM(688), SITE(152567))}; invoke(t242033, NM(710), SITE(152568), t242034, uint32_t(1)); }); });
(void)({ const Value t242035 = get(self, NM(537), SITE(152569)); ({ const Value t242036[] = {get(q2_102672, NM(302), SITE(152570))}; invoke(t242035, NM(710), SITE(152571), t242036, uint32_t(1)); }); });
(void)({ const bool t242037 = true; set(q2_102672, NM(1144), Value(t242037), SITE(152572)); t242037; });
(void)({ const Value t242038 = get(self, NM(696), SITE(152573)); ({ const Value t242039[] = {k_102671}; invoke(t242038, NM(115), SITE(152574), t242039, uint32_t(1)); }); });
(void)({ const Value t242042 = ({ const Value t242041 = self; Value t242040 = get(t242041, NM(3036), SITE(152575)); if (!truthy(t242040)) { t242040 = construct(global(NM(306), SITE(152577)), nullptr, uint32_t(0)); set(t242041, NM(3036), t242040, SITE(152576)); } t242040; }); ({ const Value t242043[] = {k_102671}; invoke(t242042, NM(307), SITE(152578), t242043, uint32_t(1)); }); });
}
}
}
for (Walk t242044(out10_102665); t242044.next();) { Value q2_102673 = t242044.now();
if (truthy(({ const bool t242045 = !truthy(get(q2_102673, NM(862), SITE(152579))); t242045 ? Value(t242045) : get(q2_102673, NM(584), SITE(152580)); }))) {
{
(void)({ const bool t242046 = true; set(q2_102673, NM(862), Value(t242046), SITE(152581)); t242046; });
(void)({ const bool t242047 = false; set(q2_102673, NM(584), Value(t242047), SITE(152582)); t242047; });
{ try {
Value g_102674 = get(q2_102673, NM(779), SITE(152583)); Value H7_102675 = ({ const Value t242051 = get(g_102674, NM(552), SITE(152584)); !t242051.none() ? t242051 : ({ const Value t242049 = get(self, NM(3404), SITE(152585)); ({ const Value t242050[] = {get(g_102674, NM(103), SITE(152586)), get(g_102674, NM(522), SITE(152587))}; invoke(t242049, NM(81), SITE(152588), t242050, uint32_t(2)); }); }); }); Value was_102676 = get(q2_102673, NM(778), SITE(152589));
if (truthy(get(g_102674, NM(57), SITE(152590)))) {
{
(void)({ const Value t242052 = H7_102675; set(q2_102673, NM(552), t242052, SITE(152591)); t242052; });
(void)({ const Value t242055 = ({ const Value t242053 = get(self, NM(268), SITE(152592)); ({ const Value t242054[] = {made(SHAPE(2353), {get(g_102674, NM(103), SITE(152593)), get(g_102674, NM(522), SITE(152594)), H7_102675, Value(2.0), Value(1536.0), Value(1024.0), get(g_102674, NM(111), SITE(152595)), get(self, NM(559), SITE(152596))}), get(g_102674, NM(193), SITE(152597))}; invoke(t242053, NM(193), SITE(152598), t242054, uint32_t(2)); }); }); set(q2_102673, NM(778), t242055, SITE(152599)); t242055; });
if (truthy(get(q2_102673, NM(778), SITE(152600)))) {
{
(void)({ Value t242057 = get(q2_102673, NM(778), SITE(152603)); ({ const Value t242056 = get(get(self, NM(268), SITE(152601)), NM(66), SITE(152602)); set(t242057, NM(66), t242056, SITE(152604)); t242056; }); });
(void)({ const bool t242059 = ({ double t242058 = (num(element(get(g_102674, NM(111), SITE(152605)), 0.0)) / 2.0); (t242058 > (num(get(g_102674, NM(522), SITE(152606))) * 0.15)); }); set(q2_102673, NM(212), Value(t242059), SITE(152607)); t242059; });
(void)({ const Value t242060 = get(self, NM(537), SITE(152608)); ({ const Value t242061[] = {get(q2_102673, NM(302), SITE(152609))}; invoke(t242060, NM(710), SITE(152610), t242061, uint32_t(1)); }); });
(void)({ const Value t242062 = null; set(q2_102673, NM(302), t242062, SITE(152611)); t242062; });
}
}
(void)({ Value t242064; t242064 = ({ const Value t242065 = was_102676; if (t242065.none()) goto L242063; invoke(t242065, NM(710), SITE(152612), nullptr, uint32_t(0)); }); L242063: t242064; });
return Value(1.0);
}
}
(void)({ const Value t242070 = (!equal(({ const Value t242068 = self; ({ const Value t242069[] = {get(g_102674, NM(103), SITE(152616)), get(g_102674, NM(522), SITE(152617)), H7_102675}; invoke(t242068, NM(777), SITE(152618), t242069, uint32_t(3)); }); }), null) ? H7_102675 : ({ const Value t242066 = self; ({ const Value t242067[] = {get(g_102674, NM(103), SITE(152613)), Value((30.0 - num(get(g_102674, NM(522), SITE(152614)))))}; invoke(t242066, NM(3532), SITE(152615), t242067, uint32_t(2)); }); })); set(q2_102673, NM(552), t242070, SITE(152619)); t242070; });
(void)({ const Value t242083 = ({ const Value t242071 = get(self, NM(268), SITE(152620)); ({ const Value t242072[] = {made(SHAPE(2354), {get(g_102674, NM(103), SITE(152621)), get(g_102674, NM(522), SITE(152622)), H7_102675, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102674, NM(522), SITE(152623)))) * 1.5))), Value(({ double t242073 = G.SHARP4_4698; (t242073 / num(get(g_102674, NM(522), SITE(152624)))); })), Value(3.0), Value((truthy(({ const Value t242074 = G.BROAD_4720; ({ const Value t242075[] = {get(g_102674, NM(603), SITE(152625))}; invoke(t242074, NM(84), SITE(152626), t242075, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(559), SITE(152627)), Value((((less(get(g_102674, NM(522), SITE(152628)), Value(1800.0), 0) && !truthy(({ const Value t242076 = G.BROAD_4720; ({ const Value t242077[] = {get(g_102674, NM(603), SITE(152629))}; invoke(t242076, NM(84), SITE(152630), t242077, uint32_t(1)); }); }))) && !truthy(({ const Value t242078 = G.ALONG_4722; ({ const Value t242079[] = {get(g_102674, NM(603), SITE(152631))}; invoke(t242078, NM(84), SITE(152632), t242079, uint32_t(1)); }); }))) && !truthy(get(({ const Value t242080[] = {get(g_102674, NM(603), SITE(152633))}; call(G.hintOf_4551, undefined, t242080, uint32_t(1)); }), NM(212), SITE(152634))))), ({ const bool t242082 = !truthy(get(q2_102673, NM(628), SITE(152635))); !t242082 ? Value(t242082) : ({ const Value t242081[] = {get(g_102674, NM(603), SITE(152636))}; call(G.read4_4550, undefined, t242081, uint32_t(1)); }); })}), Value(function(w17288, "", 1, {g_102674}, 2))}; invoke(t242071, NM(193), SITE(152637), t242072, uint32_t(2)); }); }); set(q2_102673, NM(778), t242083, SITE(152638)); t242083; });
(void)({ const Value t242084 = get(self, NM(537), SITE(152639)); ({ const Value t242085[] = {get(q2_102673, NM(688), SITE(152640))}; invoke(t242084, NM(710), SITE(152641), t242085, uint32_t(1)); }); });
(void)({ const Value t242086 = get(self, NM(537), SITE(152642)); ({ const Value t242087[] = {get(q2_102673, NM(302), SITE(152643))}; invoke(t242086, NM(710), SITE(152644), t242087, uint32_t(1)); }); });
(void)({ const Value t242089 = ({ const Value t242088 = null; set(q2_102673, NM(302), t242088, SITE(152645)); t242088; }); set(q2_102673, NM(688), t242089, SITE(152646)); t242089; });
if (truthy(({ const Value t242093 = ({ Value t242091; t242091 = ({ const Value t242092 = get(q2_102673, NM(778), SITE(152647)); if (t242092.none()) goto L242090; get(t242092, NM(1884), SITE(152648)); }); L242090: t242091; }); !truthy(t242093) ? t242093 : f4726(q2_102673, get(g_102674, NM(603), SITE(152649)), undefined); }))) {
{
(void)f4771(self, q2_102673, null, ({ Value t242096 = get(({ const Value t242094 = get(self, NM(174), SITE(152650)); ({ const Value t242095[] = {get(g_102674, NM(103), SITE(152651)), Value(object())}; invoke(t242094, NM(81), SITE(152652), t242095, uint32_t(2)); }); }), NM(60), SITE(152653)); f4742(q2_102673, t242096, get(g_102674, NM(603), SITE(152654))); }));
(void)({ const bool t242097 = true; set(q2_102673, NM(1194), Value(t242097), SITE(152655)); t242097; });
}
}
if (truthy(get(q2_102673, NM(778), SITE(152656)))) {
{
(void)({ Value t242099 = get(q2_102673, NM(778), SITE(152659)); ({ const Value t242098 = get(get(self, NM(268), SITE(152657)), NM(66), SITE(152658)); set(t242099, NM(66), t242098, SITE(152660)); t242098; }); });
(void)({ const bool t242102 = ({ double t242101 = ({ double t242100 = (-num(get(get(q2_102673, NM(778), SITE(152661)), NM(321), SITE(152662)))); Jmax(t242100, num(get(get(q2_102673, NM(778), SITE(152663)), NM(322), SITE(152664)))); }); (t242101 > (num(get(g_102674, NM(522), SITE(152665))) * 0.45)); }); set(q2_102673, NM(212), Value(t242102), SITE(152666)); t242102; });
}
}
(void)({ Value t242104; t242104 = ({ const Value t242105 = was_102676; if (t242105.none()) goto L242103; invoke(t242105, NM(710), SITE(152667), nullptr, uint32_t(0)); }); L242103: t242104; });
}
 catch (Thrown& t242048) { (void)t242048; Value e_102678 = t242048.v;
(void)({ const Value t242106 = global(NM(2510), SITE(152668)); ({ const Value t242107[] = {TX(13924), get(get(q2_102673, NM(779), SITE(152669)), NM(603), SITE(152670)), get(e_102678, NM(2831), SITE(152671))}; invoke(t242106, NM(32), SITE(152672), t242107, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// map 143863
Value f17313(Value e_102819, Value yaw_102798) { Globals& G = *now_; 
return listed({({ const Value t242708[] = {Value((num(yaw_102798) - num(get(e_102819, NM(60), SITE(153348)))))}; call(G.wrap_4736, undefined, t242708, uint32_t(1)); }), Value(0.0), Value(({ Value t242709 = get(e_102819, NM(514), SITE(153349)); (num(t242709) / num(get(e_102819, NM(1013), SITE(153350)))); })), Value(({ Value t242710 = get(e_102819, NM(514), SITE(153351)); (num(t242710) / num(get(e_102819, NM(552), SITE(153352)))); }))});
}
// at13 145479
Value w17408(const Call& c) { (void)c;     Value x_103165 = c[0]; Value tail4_103166 = c[1]; 
return Value(((num(x_103165) - num(tail4_103166)) * 100.0));
}
// back6 146019
Value f17483(Value k_103412, Value s2_103413) { 
if (!truthy(k_103412)) {
return s2_103413;
}
if (truthy(s2_103413)) {
{
(void)({ const Value t243879 = k_103412; invoke(t243879, NM(3578), SITE(154334), nullptr, uint32_t(0)); });
return s2_103413;
}
}
(void)({ const Value t243881 = ({ const Value t243880 = null; set(k_103412, NM(3581), t243880, SITE(154335)); t243880; }); set(k_103412, NM(3577), t243881, SITE(154336)); t243881; });
(void)({ const Value t243882 = k_103412; ({ const Value t243883[] = {made(SHAPE(2386), {Value(1.0)})}; invoke(t243882, NM(2819), SITE(154337), t243883, uint32_t(1)); }); });
return k_103412;
}
// quad2 146839
Value f17579(Value a2_103912, Value b_103913, Value c2_103914, Value d_103915, Value col_103916, double k_103917, Box* n3_103910, Value v_103909) { 
if (({ Value t245060 = add(n3_103910->v, Value(54.0)); less(t245060, lengthOf(v_103909, SITE(155323)), 1); })) {
return undefined;
}
for (Walk t245061(listed({a2_103912, b_103913, c2_103914, a2_103912, c2_103914, d_103915})); t245061.next();) { Value p_103918 = t245061.now();
{
(void)({ double t245064 = ({ const double t245062 = num(n3_103910->v); n3_103910->v = Value((t245062 + 1.0)); t245062; }); ({ const Value t245063 = element(p_103918, 0.0); put(v_103909, Value(t245064), t245063); t245063; }); });
(void)({ double t245067 = ({ const double t245065 = num(n3_103910->v); n3_103910->v = Value((t245065 + 1.0)); t245065; }); ({ const Value t245066 = element(p_103918, 1.0); put(v_103909, Value(t245067), t245066); t245066; }); });
(void)({ double t245070 = ({ const double t245068 = num(n3_103910->v); n3_103910->v = Value((t245068 + 1.0)); t245068; }); ({ const Value t245069 = element(p_103918, 2.0); put(v_103909, Value(t245070), t245069); t245069; }); });
(void)({ const double t245072 = 0.0; put(v_103909, Value(({ const double t245071 = num(n3_103910->v); n3_103910->v = Value((t245071 + 1.0)); t245071; })), Value(t245072)); t245072; });
(void)({ const double t245074 = 0.0; put(v_103909, Value(({ const double t245073 = num(n3_103910->v); n3_103910->v = Value((t245073 + 1.0)); t245073; })), Value(t245074)); t245074; });
(void)({ double t245077 = ({ const double t245075 = num(n3_103910->v); n3_103910->v = Value((t245075 + 1.0)); t245075; }); ({ const double t245076 = (num(element(col_103916, 0.0)) / 255.0); put(v_103909, Value(t245077), Value(t245076)); t245076; }); });
(void)({ double t245080 = ({ const double t245078 = num(n3_103910->v); n3_103910->v = Value((t245078 + 1.0)); t245078; }); ({ const double t245079 = (num(element(col_103916, 1.0)) / 255.0); put(v_103909, Value(t245080), Value(t245079)); t245079; }); });
(void)({ double t245083 = ({ const double t245081 = num(n3_103910->v); n3_103910->v = Value((t245081 + 1.0)); t245081; }); ({ const double t245082 = (num(element(col_103916, 2.0)) / 255.0); put(v_103909, Value(t245083), Value(t245082)); t245082; }); });
(void)({ const double t245085 = k_103917; put(v_103909, Value(({ const double t245084 = num(n3_103910->v); n3_103910->v = Value((t245084 + 1.0)); t245084; })), Value(t245085)); t245085; });
}
}
return undefined;
}
// edge8 148666
Value f17697(Value side8_104735, Value R6_104726) { 
return (less(side8_104735, Value(0.0), 1) ? element(get(R6_104726, NM(762), SITE(157232)), 0.0) : element(get(R6_104726, NM(762), SITE(157233)), 1.0));
}
// before 148996
Value w17700(const Call& c) { (void)c;     Value q2_104780 = c[0]; 
return ({ Obj* t247286 = object(14); copyInto(t247286, q2_104780); t247286->put(NM(683), ({ 0.0; undefined; })); t247286->put(NM(547), Value(14.0)); t247286->put(NM(295), Value(0.0)); t247286->put(NM(551), Value(1.0)); t247286->put(NM(612), Value(0.1)); t247286->put(NM(542), Value(0.0)); t247286->put(NM(729), Value(0.0)); t247286->put(NM(564), Value(0.0)); t247286->put(NM(227), Value(0.0)); t247286->put(NM(548), Value(0.0)); t247286->put(NM(559), Value(0.0)); t247286->put(NM(730), Value(900.0)); t247286->put(NM(215), Value(0.0)); Value{t247286}; });
}
// front7 150002
Value f17812(Value q2_105419) { 
Value l_105420 = ({ const Value t249348 = ({ Value t249345; t249345 = ({ const Value t249346 = get(get(q2_105419, NM(124), SITE(159112)), NM(149), SITE(159113)); if (t249346.none()) goto L249344; ({ const Value t249347[] = {Value(function(w17813, "", 1, {}, 2))}; invoke(t249346, NM(70), SITE(159114), t249347, uint32_t(1)); }); }); L249344: t249345; }); truthy(t249348) ? t249348 : Value(array()); }); Value low9_105421 = ({ const Value t249351 = ({ const Value t249349 = l_105420; ({ const Value t249350[] = {Value(function(w17814, "", 1, {}, 2))}; invoke(t249349, NM(208), SITE(159115), t249350, uint32_t(1)); }); }); truthy(t249351) ? t249351 : element(l_105420, 0.0); });
return (truthy(low9_105421) ? made(SHAPE(2413), {Value(((std::fabs(num(get(low9_105421, NM(7), SITE(159117)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_105421, NM(7), SITE(159116)))))), get(low9_105421, NM(8), SITE(159118)), Value((num(get(get(q2_105419, NM(124), SITE(159119)), NM(85), SITE(159120))) / 2.0))}) : made(SHAPE(2413), {Value((num(get(get(q2_105419, NM(124), SITE(159121)), NM(4), SITE(159122))) * 0.36)), Value(0.66), Value((num(get(get(q2_105419, NM(124), SITE(159123)), NM(85), SITE(159124))) / 2.0))}));
}
// settles 152671
Value w18025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106622 = c[0]; Value h4_106623 = c[1]; 
return Value((((less(h4_106623, Value(0.35), 1) && (std::sin(((num(kmh_106622) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t252115 = listed({TX(776), TX(4198), TX(529)}); ({ const Value t252116[] = {get(self, NM(83), SITE(161403))}; invoke(t252115, NM(443), SITE(161404), t252116, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106622) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106623)))) : (-1.0)));
}
// function 154725
Value w18153(const Call& c) { (void)c;   const double r4_107760 = num(c.fn->held_()[0]);  Value k_107762 = c[0]; 
return Value((num(k_107762) * r4_107760));
}
// engine 154749
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107767 = get(self, NM(744), SITE(164347));
return Value(({ Value t255563 = (truthy(get(self, NM(459), SITE(164357))) ? ({ Value t255560 = get(get(self, NM(124), SITE(164348)), NM(615), SITE(164349)); add(t255560, get(get(self, NM(186), SITE(164350)), NM(2149), SITE(164351))); }) : Value(({ Value t255562 = ({ Value t255561 = get(f3_107767, NM(321), SITE(164352)); add(t255561, get(get(self, NM(186), SITE(164353)), NM(2149), SITE(164354))); }); (num(t255562) - num(get(get(self, NM(186), SITE(164355)), NM(148), SITE(164356)))); }))); (num(t255563) - (num(get(get(self, NM(124), SITE(164358)), NM(1991), SITE(164359))) * 0.5)); }));
}
// clamp23 154970
Value w18167(const Call& c) { (void)c;     Value x_107864 = c[0]; Value t255744 = c[1]; if (t255744.undef()) t255744 = Value(0.0); Value a2_107865 = t255744; Value t255745 = c[2]; if (t255745.undef()) t255745 = Value(1.0); Value b_107866 = t255745; 
return (less(x_107864, a2_107865, 0) ? a2_107865 : (less(x_107864, b_107866, 1) ? b_107866 : x_107864));
}
// full 155039
Value w18178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255817 = ({ const Value t255815 = ({ const Value t255814 = ({ const Value t255813 = get(G.CHIP_48, NM(220), SITE(164589)); !truthy(t255813) ? t255813 : Value(less(get(self, NM(152), SITE(164590)), Value(1.0), 3)); }); !truthy(t255814) ? t255814 : Value(!!truthy(get(self, NM(1510), SITE(164591)))); }); !truthy(t255815) ? t255815 : Value(!truthy(get(self, NM(2373), SITE(164592)))); }); !truthy(t255817) ? t255817 : ({ const Value t255816 = self; invoke(t255816, NM(1530), SITE(164593), nullptr, uint32_t(0)); }); });
}
// down 155070
Value w18181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2514), SITE(164644)))) {
{
(void)({ const Value t255855 = get(self, NM(2514), SITE(164645)); invoke(t255855, NM(2593), SITE(164646), nullptr, uint32_t(0)); });
(void)({ const Value t255856 = null; set(self, NM(2514), t255856, SITE(164647)); t255856; });
}
}
if (truthy(get(self, NM(159), SITE(164648)))) {
{
(void)({ const Value t255857 = TX(2); set(get(get(self, NM(159), SITE(164649)), NM(22), SITE(164650)), NM(3858), t255857, SITE(164651)); t255857; });
(void)({ const Value t255858 = null; set(self, NM(159), t255858, SITE(164652)); t255858; });
}
}
return undefined;
}
// free 155142
Value w18196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107949 = c[0]; Value t_107950 = c[1]; Value r4_107951 = c[2]; Value b_107952 = c[3]; Value words2_107953 = c[4]; 
return (truthy(get(self, NM(2642), SITE(164734))) ? ({ const Value t255946 = ({ Arr* t255943 = array(2); spread(t255943, ({ const Value t255944 = get(get(self, NM(1582), SITE(164729)), NM(1037), SITE(164730)); truthy(t255944) ? t255944 : Value(array()); })); spread(t255943, (truthy(words2_107953) ? Value(array()) : ({ const Value t255945 = get(get(self, NM(1582), SITE(164731)), NM(3735), SITE(164732)); truthy(t255945) ? t255945 : Value(array()); }))); Value{t255943}; }); ({ const Value t255947[] = {Value(function(w18197, "", 2, {t_107950, b_107952, r4_107951}, 2)), l_107949}; invoke(t255946, NM(132), SITE(164733), t255947, uint32_t(2)); }); }) : l_107949);
}
// speaks 155287
Value w18208(const Call& c) { (void)c;      
Value c2_108040 = ({ const Value t256315 = global(NM(5), SITE(165110)); ({ const Value t256316[] = {TX(14090)}; invoke(t256315, NM(2586), SITE(165111), t256316, uint32_t(1)); }); });
return Value((!truthy(get(c2_108040, NM(1167), SITE(165112))) && !!truthy(get(c2_108040, NM(109), SITE(165113)))));
}
// flat12 155519
Value w18237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_108116 = c.fn->held_()[0]; const Value dt_108115 = c.fn->held_()[1]; const Value mo_108143 = c.fn->held_()[2]; const double k_108152 = num(c.fn->held_()[3]); const double high4_108135 = num(c.fn->held_()[4]); const Value w_108117 = c.fn->held_()[5]; const Value hh_108119 = c.fn->held_()[6]; const Value lane3_108156 = c.fn->held_()[7]; const Value ve_108158 = c.fn->held_()[8]; const Value t_108113 = c.fn->held_()[9]; const Value top3_108134 = c.fn->held_()[10]; const double eye5_108153 = num(c.fn->held_()[11]); const bool on14_108141 = truthy(c.fn->held_()[12]); const Value cam_108142 = c.fn->held_()[13]; const double k0_108139 = num(c.fn->held_()[14]); const Value FIN_108120 = c.fn->held_()[15]; const Value X_108154 = c.fn->held_()[16]; const Value end2_108121 = c.fn->held_()[17]; const Value sky3_108138 = c.fn->held_()[18]; const Value wide4_108124 = c.fn->held_()[19]; const Value h4_108118 = c.fn->held_()[20]; const Value f3_108123 = c.fn->held_()[21]; const double H7_108136 = num(c.fn->held_()[22]); const Value rival_108114 = c.fn->held_()[23]; const Value pos_108122 = c.fn->held_()[24]; const Value sc_108140 = c.fn->held_()[25]; const bool help_108157 = truthy(c.fn->held_()[26]); const Value a2_108144 = c.fn->held_()[27];   
if (less(get(self, NM(2450), SITE(165889)), Value(0.01), 1)) {
{
(void)({ const Value t257037 = x_108116; invoke(t257037, NM(35), SITE(165890), nullptr, uint32_t(0)); });
(void)({ const Value t257038 = x_108116; ({ const Value t257039[] = {Value((({ double t257041 = std::sin((num(({ const Value t257040 = G.TICK_248; invoke(t257040, NM(219), SITE(165891), nullptr, uint32_t(0)); })) * 0.09)); (t257041 * num(get(self, NM(2450), SITE(165892)))); }) * 7.0)), Value((({ double t257043 = std::cos((num(({ const Value t257042 = G.TICK_248; invoke(t257042, NM(219), SITE(165893), nullptr, uint32_t(0)); })) * 0.13)); (t257043 * num(get(self, NM(2450), SITE(165894)))); }) * 5.0))}; invoke(t257038, NM(187), SITE(165895), t257039, uint32_t(2)); }); });
(void)({ const Value t257044 = self; const Value t257046 = get(t257044, NM(2450), SITE(165896)); const double t257047 = (num(t257046) * (1.0 - (num(dt_108115) * 3.0))); set(t257044, NM(2450), Value(t257047), SITE(165897)); t257047; });
}
} else {
{
(void)({ const Value t257048 = x_108116; invoke(t257048, NM(35), SITE(165898), nullptr, uint32_t(0)); });
if (truthy(get(mo_108143, NM(220), SITE(165899)))) {
(void)({ const Value t257049 = x_108116; ({ const Value t257050[] = {get(mo_108143, NM(482), SITE(165900)), get(mo_108143, NM(483), SITE(165901))}; invoke(t257049, NM(187), SITE(165902), t257050, uint32_t(2)); }); });
}
}
}
Value smear_108198 = ({ const Value t257051 = mo_108143; ({ const Value t257052[] = {Value(k_108152)}; invoke(t257051, NM(618), SITE(165903), t257052, uint32_t(1)); }); }); double thin4_108199 = (1.0 / (1.0 + (num(smear_108198) / 9.0)));
(void)({ const Value t257053 = x_108116; invoke(t257053, NM(119), SITE(165904), nullptr, uint32_t(0)); });
(void)({ const Value t257054 = x_108116; ({ const Value t257055[] = {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}; invoke(t257054, NM(120), SITE(165905), t257055, uint32_t(4)); }); });
(void)({ const Value t257056 = x_108116; invoke(t257056, NM(121), SITE(165906), nullptr, uint32_t(0)); });
double foot8_108200 = (num(element(lane3_108156, 0.0)) - (0.85 * k_108152));
if (truthy(ve_108158)) {
{
(void)({ const Value t257058 = ({ const Value t257057 = get(t_108113, NM(1527), SITE(165907)); !t257057.none() ? t257057 : Value((num(get(t_108113, NM(1992), SITE(165908))) / 3.6)); }); set(ve_108158, NM(296), t257058, SITE(165909)); t257058; });
Value b_108205 = made(SHAPE(2235), {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}); double ms_108206 = Jmin(1.0, ((0.5 * (foot8_108200 - num(top3_108134))) / (1.92 * k_108152)));
(void)({ const Value t257059 = ve_108158; ({ const Value t257060[] = {x_108116, b_108205, made(SHAPE(2517), {element(lane3_108156, 1.0), Value((foot8_108200 - (0.25 * k_108152))), Value(k_108152), Value(eye5_108153), (on14_108141 ? get(cam_108142, NM(81), SITE(165910)) : Value(0.36)), Value(k0_108139)})}; invoke(t257059, NM(158), SITE(165911), t257060, uint32_t(3)); }); });
(void)({ const Value t257061 = ve_108158; ({ const Value t257062[] = {Value(foot8_108200), FIN_108120, Value((k_108152 * ms_108206))}; invoke(t257061, NM(1851), SITE(165912), t257062, uint32_t(3)); }); });
(void)({ const Value t257063 = ve_108158; ({ const Value t257064[] = {Value(foot8_108200), hh_108119}; invoke(t257063, NM(175), SITE(165913), t257064, uint32_t(2)); }); });
(void)({ const Value t257065 = ve_108158; ({ const Value t257066[] = {FIN_108120, Value(k_108152)}; invoke(t257065, NM(1224), SITE(165914), t257066, uint32_t(2)); }); });
(void)({ const Value t257067 = ve_108158; ({ const Value t257068[] = {listed({listed({element(lane3_108156, 0.0), Value(5.0)}), listed({element(lane3_108156, 1.0), Value(6.0)})}), Value(k_108152)}; invoke(t257067, NM(1978), SITE(165915), t257068, uint32_t(2)); }); });
(void)({ const Value t257069 = ve_108158; ({ const Value t257070[] = {x_108116, Value(0.0), Value(k_108152), Value(foot8_108200)}; invoke(t257069, NM(1622), SITE(165916), t257070, uint32_t(4)); }); });
}
}
double m0_108201 = (std::floor((eye5_108153 / 5.0)) * 5.0);
if (truthy(get(mo_108143, NM(220), SITE(165917)))) {
{
(void)({ const Value t257071 = mo_108143; ({ const Value t257072[] = {x_108116, X_108154, Value(eye5_108153), Value(k_108152), w_108117, add(element(lane3_108156, 0.0), Value(9.0)), Value((num(element(lane3_108156, 1.0)) - 9.0)), (truthy(ve_108158) ? get(ve_108158, NM(1170), SITE(165918)) : TX(14096)), Value(7.0)}; invoke(t257071, NM(611), SITE(165919), t257072, uint32_t(9)); }); });
(void)({ const Value t257073 = mo_108143; ({ const Value t257074[] = {x_108116, X_108154, Value(eye5_108153), Value(k_108152), w_108117, add(element(lane3_108156, 1.0), Value(9.0)), add(hh_108119, Value(4.0)), (truthy(ve_108158) ? get(ve_108158, NM(1170), SITE(165920)) : TX(14096)), Value(3.0)}; invoke(t257073, NM(611), SITE(165921), t257074, uint32_t(9)); }); });
}
}
Value plain12_108202 = ({ const Value t257079 = ({ Value t257076; t257076 = ({ const Value t257078 = get(({ const Value t257077 = ve_108158; if (t257077.none()) goto L257075; get(t257077, NM(1204), SITE(165922)); }), NM(1903), SITE(165923)); if (t257078.none()) goto L257075; get(t257078, NM(1520), SITE(165924)); }); L257075: t257076; }); !truthy(t257079) ? t257079 : get(get(ve_108158, NM(1204), SITE(165925)), NM(1903), SITE(165926)); });
(void)({ const Value t257080 = lane3_108156; ({ const Value t257081[] = {Value(function(w18238, "", 2, {ve_108158, x_108116, plain12_108202, X_108154, w_108117, end2_108121, Value(k_108152), Value(m0_108201), Value(eye5_108153), Value(thin4_108199), smear_108198, FIN_108120}, 2))}; invoke(t257080, NM(21), SITE(165927), t257081, uint32_t(1)); }); });

(void)({ Value t257082 = get(G.C_30, NM(215), SITE(165928)); f18239(Value(0.0), t257082, TX(2927), listed({Value(2.0), Value(3.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
(void)({ Value t257083 = get(G.C_30, NM(39), SITE(165929)); f18239(FIN_108120, t257083, TX(2910), listed({Value(5.0), Value(4.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
(void)({ Value t257084 = add(FIN_108120, Value((num(get(get(self, NM(1565), SITE(165930)), NM(2024), SITE(165931))) * 0.6))); Value t257085 = get(G.C_30, NM(32), SITE(165932)); f18239(t257084, t257085, TX(14097), listed({Value(2.0), Value(5.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
if (({ double t257086 = f18236(end2_108121, eye5_108153, k_108152); less(Value(t257086), add(w_108117, Value(40.0)), 0); })) {
{
double p_108217 = f18236(end2_108121, eye5_108153, k_108152); Value low9_108218 = (on14_108141 ? add(element(lane3_108156, 0.0), Value(1.0)) : h4_108118); Value under13_108219 = ({ const Value t257087 = wide4_108124; !truthy(t257087) ? t257087 : Value(((p_108217 + 14.0) > (num(w_108117) - num(get(f3_108123, NM(1683), SITE(165933)))))); });
if (!truthy(ve_108158)) {
{
(void)({ const Value t257088 = get(G.C_30, NM(602), SITE(165934)); set(x_108116, NM(27), t257088, SITE(165935)); t257088; });
(void)({ const Value t257089 = x_108116; ({ const Value t257090[] = {Value(p_108217), Value((num(top3_108134) - 4.0)), w_108117, Value((H7_108136 + 8.0))}; invoke(t257089, NM(46), SITE(165936), t257090, uint32_t(4)); }); });
}
}
if (on14_108141) {
{
(void)({ const Value t257091 = TX(796); set(x_108116, NM(27), t257091, SITE(165937)); t257091; });
(void)({ const Value t257092 = x_108116; ({ const Value t257093[] = {Value(p_108217), element(lane3_108156, 1.0), w_108117, Value(1.0)}; invoke(t257092, NM(46), SITE(165938), t257093, uint32_t(4)); }); });
}
}
(void)({ const Value t257094 = get(G.C_30, NM(24), SITE(165939)); set(x_108116, NM(289), t257094, SITE(165940)); t257094; });
(void)({ const double t257095 = 2.0; set(x_108116, NM(290), Value(t257095), SITE(165941)); t257095; });
if (truthy(under13_108219)) {
(void)({ const double t257096 = 0.25; set(x_108116, NM(30), Value(t257096), SITE(165942)); t257096; });
}
(void)({ const Value t257097 = x_108116; invoke(t257097, NM(119), SITE(165943), nullptr, uint32_t(0)); });
(void)({ const Value t257098 = x_108116; ({ const Value t257099[] = {Value(p_108217), sky3_108138}; invoke(t257098, NM(326), SITE(165944), t257099, uint32_t(2)); }); });
(void)({ const Value t257100 = x_108116; ({ const Value t257101[] = {Value(p_108217), low9_108218}; invoke(t257100, NM(276), SITE(165945), t257101, uint32_t(2)); }); });
{ Value y_108221 = sky3_108138;
for (; ({ Value t257103 = y_108221; less(t257103, Value((num(low9_108218) - 8.0)), 0); }); (void)(y_108221 = add(y_108221, Value(9.0)))) {
{
(void)({ const Value t257104 = x_108116; ({ const Value t257105[] = {Value(p_108217), add(y_108221, Value(9.0))}; invoke(t257104, NM(326), SITE(165946), t257105, uint32_t(2)); }); });
(void)({ const Value t257106 = x_108116; ({ const Value t257107[] = {Value((p_108217 + 9.0)), y_108221}; invoke(t257106, NM(276), SITE(165947), t257107, uint32_t(2)); }); });
}
} }
(void)({ const Value t257108 = x_108116; invoke(t257108, NM(291), SITE(165948), nullptr, uint32_t(0)); });
(void)({ const double t257109 = 1.0; set(x_108116, NM(30), Value(t257109), SITE(165949)); t257109; });
(void)({ const Value t257111 = ({ const Value t257110[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257110, uint32_t(2)); }); set(x_108116, NM(26), t257111, SITE(165950)); t257111; });
(void)({ const Value t257112 = get(G.C_30, NM(24), SITE(165951)); set(x_108116, NM(27), t257112, SITE(165952)); t257112; });
bool late3_108220 = ((p_108217 + 62.0) > (num(w_108117) - num(get(f3_108123, NM(61), SITE(165953)))));
if (late3_108220) {
(void)({ const Value t257113 = TX(9); set(x_108116, NM(31), t257113, SITE(165954)); t257113; });
}
if (truthy(under13_108219)) { (void)0.0;
 } else { if (truthy(ve_108158)) { (void)({ const Value t257114 = ve_108158; ({ const Value t257115[] = {x_108116, TX(14098), Value((late3_108220 ? (p_108217 - 6.0) : (p_108217 + 14.0))), add(sky3_108138, Value(12.0)), get(G.C_30, NM(24), SITE(165955))}; invoke(t257114, NM(39), SITE(165956), t257115, uint32_t(5)); }); });
 } else { (void)({ const Value t257116 = x_108116; ({ const Value t257117[] = {TX(14098), Value((late3_108220 ? (p_108217 - 6.0) : (p_108217 + 14.0))), add(sky3_108138, Value(12.0))}; invoke(t257116, NM(33), SITE(165957), t257117, uint32_t(3)); }); });
 }
 }
(void)({ const Value t257118 = TX(13); set(x_108116, NM(31), t257118, SITE(165958)); t257118; });
}
}
if ((f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152) > (-40.0))) {
{
double p_108222 = f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152); Value low9_108223 = (on14_108141 ? element(lane3_108156, 1.0) : h4_108118);
if (!truthy(ve_108158)) {
{
(void)({ const Value t257119 = get(G.C_30, NM(602), SITE(165959)); set(x_108116, NM(27), t257119, SITE(165960)); t257119; });
(void)({ const Value t257120 = x_108116; ({ const Value t257121[] = {Value(0.0), Value((num(top3_108134) - 4.0)), Value(Jmax(0.0, p_108222)), Value((H7_108136 + 8.0))}; invoke(t257120, NM(46), SITE(165961), t257121, uint32_t(4)); }); });
}
}
(void)({ const Value t257122 = get(G.C_30, NM(24), SITE(165962)); set(x_108116, NM(289), t257122, SITE(165963)); t257122; });
(void)({ const double t257123 = 2.0; set(x_108116, NM(290), Value(t257123), SITE(165964)); t257123; });
(void)({ const Value t257124 = x_108116; invoke(t257124, NM(119), SITE(165965), nullptr, uint32_t(0)); });
(void)({ const Value t257125 = x_108116; ({ const Value t257126[] = {Value(p_108222), sky3_108138}; invoke(t257125, NM(326), SITE(165966), t257126, uint32_t(2)); }); });
(void)({ const Value t257127 = x_108116; ({ const Value t257128[] = {Value(p_108222), low9_108223}; invoke(t257127, NM(276), SITE(165967), t257128, uint32_t(2)); }); });
{ Value y_108224 = sky3_108138;
for (; ({ Value t257130 = y_108224; less(t257130, Value((num(low9_108223) - 8.0)), 0); }); (void)(y_108224 = add(y_108224, Value(9.0)))) {
{
(void)({ const Value t257131 = x_108116; ({ const Value t257132[] = {Value(p_108222), y_108224}; invoke(t257131, NM(326), SITE(165968), t257132, uint32_t(2)); }); });
(void)({ const Value t257133 = x_108116; ({ const Value t257134[] = {Value((p_108222 - 9.0)), add(y_108224, Value(9.0))}; invoke(t257133, NM(276), SITE(165969), t257134, uint32_t(2)); }); });
}
} }
(void)({ const Value t257135 = x_108116; invoke(t257135, NM(291), SITE(165970), nullptr, uint32_t(0)); });
(void)({ const Value t257137 = ({ const Value t257136[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257136, uint32_t(2)); }); set(x_108116, NM(26), t257137, SITE(165971)); t257137; });
(void)({ const Value t257138 = get(G.C_30, NM(24), SITE(165972)); set(x_108116, NM(27), t257138, SITE(165973)); t257138; });
if (truthy(ve_108158)) { (void)({ const Value t257139 = ve_108158; ({ const Value t257140[] = {x_108116, TX(14099), Value((p_108222 + 6.0)), add(sky3_108138, Value(12.0)), get(G.C_30, NM(24), SITE(165974))}; invoke(t257139, NM(39), SITE(165975), t257140, uint32_t(5)); }); });
 } else { (void)({ const Value t257141 = x_108116; ({ const Value t257142[] = {TX(14099), Value((p_108222 + 6.0)), add(sky3_108138, Value(12.0))}; invoke(t257141, NM(33), SITE(165976), t257142, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_108114)) {
{
(void)({ Value t257159 = get(rival_108114, NM(83), SITE(165977)); double t257160 = f18236(get(rival_108114, NM(1912), SITE(165978)), eye5_108153, k_108152); Value t257161 = element(lane3_108156, 0.0); Value t257162 = get(rival_108114, NM(1912), SITE(165979)); f5390(x_108116, t257159, t257160, t257161, k_108152, t257162, made(SHAPE(2518), {Value(true), ({ const Value t257144 = rival_108114; Value t257143 = get(t257144, NM(3828), SITE(165980)); if (!truthy(t257143)) { t257143 = ({ const Value t257145[] = {get(rival_108114, NM(83), SITE(165982)), get(({ const Value t257147 = rival_108114; Value t257146 = get(t257147, NM(1232), SITE(165983)); if (!truthy(t257146)) { t257146 = ({ const Value t257148[] = {get(rival_108114, NM(83), SITE(165985)), ({ const Value t257149[] = {get(rival_108114, NM(91), SITE(165986))}; call(G.idOf_384, undefined, t257149, uint32_t(1)); })}; call(G.other_387, undefined, t257148, uint32_t(2)); }); set(t257147, NM(1232), t257146, SITE(165984)); } t257146; }), NM(186), SITE(165987))}; call(G.racer_729, undefined, t257145, uint32_t(2)); }); set(t257144, NM(3828), t257143, SITE(165981)); } t257143; }), (truthy(ve_108158) ? ({ 0.0; undefined; }) : TX(14100)), ({ const Value t257151 = rival_108114; Value t257150 = get(t257151, NM(1232), SITE(165988)); if (!truthy(t257150)) { t257150 = ({ const Value t257152[] = {get(rival_108114, NM(83), SITE(165990)), ({ const Value t257153[] = {get(rival_108114, NM(91), SITE(165991))}; call(G.idOf_384, undefined, t257153, uint32_t(1)); })}; call(G.other_387, undefined, t257152, uint32_t(2)); }); set(t257151, NM(1232), t257150, SITE(165989)); } t257150; }), (truthy(get(mo_108143, NM(220), SITE(165998))) ? ({ const Value t257154 = mo_108143; ({ const Value t257155[] = {({ const Value t257156 = mo_108143; ({ const Value t257157[] = {get(rival_108114, NM(1912), SITE(165992)), dt_108115}; invoke(t257156, NM(721), SITE(165993), t257157, uint32_t(2)); }); }), get(element(get(({ Value t257158 = G.ART2_708; element(t257158, get(rival_108114, NM(83), SITE(165994))); }), NM(236), SITE(165995)), 0.0), NM(61), SITE(165996))}; invoke(t257154, NM(1589), SITE(165997), t257155, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t257164 = ({ const Value t257163[] = {Value(12.0)}; call(G.F_31, undefined, t257163, uint32_t(1)); }); set(x_108116, NM(26), t257164, SITE(165999)); t257164; });
(void)({ const Value t257165 = get(G.C_30, NM(215), SITE(166000)); set(x_108116, NM(27), t257165, SITE(166001)); t257165; });
double rx_108225 = f18236(get(rival_108114, NM(1912), SITE(166002)), eye5_108153, k_108152);
if (((!truthy(get(G.HUD_71, NM(474), SITE(166003))) && ((rx_108225 < 0.0) || less(Value(rx_108225), add(w_108117, Value(60.0)), 1))) && less(get(t_108113, NM(1913), SITE(166004)), Value(3.0), 0))) {
{
(void)({ const Value t257166 = ((rx_108225 < 0.0) ? TX(13) : TX(9)); set(x_108116, NM(31), t257166, SITE(166005)); t257166; });
if (truthy(ve_108158)) {
(void)({ const Value t257167 = ve_108158; ({ const Value t257168[] = {x_108116, glue({get(rival_108114, NM(91), SITE(166006)), TX(67), ({ const Value t257169 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(166007))) - num(pos_108122)))); ({ const Value t257170[] = {Value(0.0)}; invoke(t257169, NM(437), SITE(166008), t257170, uint32_t(1)); }); }), TX(14092), ((rx_108225 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257172 = ((rx_108225 < 0.0) ? get(f3_108123, NM(3879), SITE(166009)) : Value(({ double t257171 = (num(w_108117) - ((less(get(t_108113, NM(1913), SITE(166010)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0)) ? (truthy(wide4_108124) ? 70.0 : 90.0) : 0.0)); (t257171 - num(get(f3_108123, NM(1683), SITE(166011)))); }))); (num(t257172) - num((truthy(get(mo_108143, NM(220), SITE(166013))) ? get(mo_108143, NM(482), SITE(166012)) : Value(0.0)))); })), Value(({ double t257173 = (num(element(lane3_108156, 0.0)) - 8.0); (t257173 - num((truthy(get(mo_108143, NM(220), SITE(166015))) ? get(mo_108143, NM(483), SITE(166014)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(166016))}; invoke(t257167, NM(39), SITE(166017), t257168, uint32_t(5)); }); });
} else {
(void)({ const Value t257174 = x_108116; ({ const Value t257175[] = {glue({get(rival_108114, NM(91), SITE(166018)), TX(67), ({ const Value t257176 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(166019))) - num(pos_108122)))); ({ const Value t257177[] = {Value(0.0)}; invoke(t257176, NM(437), SITE(166020), t257177, uint32_t(1)); }); }), TX(14092), ((rx_108225 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257179 = ((rx_108225 < 0.0) ? get(f3_108123, NM(3879), SITE(166021)) : Value(({ double t257178 = (num(w_108117) - ((less(get(t_108113, NM(1913), SITE(166022)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0)) ? (truthy(wide4_108124) ? 70.0 : 90.0) : 0.0)); (t257178 - num(get(f3_108123, NM(1683), SITE(166023)))); }))); (num(t257179) - num((truthy(get(mo_108143, NM(220), SITE(166025))) ? get(mo_108143, NM(482), SITE(166024)) : Value(0.0)))); })), Value(({ double t257180 = (num(element(lane3_108156, 0.0)) - 8.0); (t257180 - num((truthy(get(mo_108143, NM(220), SITE(166027))) ? get(mo_108143, NM(483), SITE(166026)) : Value(0.0)))); }))}; invoke(t257174, NM(33), SITE(166028), t257175, uint32_t(3)); }); });
}
(void)({ const Value t257181 = TX(13); set(x_108116, NM(31), t257181, SITE(166029)); t257181; });
}
}
}
}
Value v_108204 = get(self, NM(545), SITE(166030));
(void)({ const double t257182 = eye5_108153; set(self, NM(287), Value(t257182), SITE(166031)); t257182; });
(void)({ const double t257183 = k_108152; set(v_108204, NM(152), Value(t257183), SITE(166032)); t257183; });
(void)({ const Value t257184 = element(lane3_108156, 1.0); set(v_108204, NM(8), t257184, SITE(166033)); t257184; });
(void)({ const Value t257185 = w_108117; set(v_108204, NM(4), t257185, SITE(166034)); t257185; });
(void)({ const Value t257186 = h4_108118; set(v_108204, NM(140), t257186, SITE(166035)); t257186; });
(void)({ const Value t257187 = sc_108140; ({ const Value t257188[] = {x_108116, v_108204}; invoke(t257187, NM(1507), SITE(166036), t257188, uint32_t(2)); }); });
(void)({ const Value t257189 = sc_108140; ({ const Value t257190[] = {x_108116, v_108204, made(SHAPE(2519), {get(mo_108143, NM(448), SITE(166037)), get(mo_108143, NM(698), SITE(166038))})}; invoke(t257189, NM(1146), SITE(166039), t257190, uint32_t(3)); }); });
(void)({ const Value t257191 = sc_108140; ({ const Value t257192[] = {x_108116, v_108204}; invoke(t257191, NM(149), SITE(166040), t257192, uint32_t(2)); }); });
if (help_108157) {
{
(void)({ const Value t257193 = x_108116; invoke(t257193, NM(35), SITE(166041), nullptr, uint32_t(0)); });
(void)({ double t257195 = f18236(get(get(self, NM(1924), SITE(166042)), NM(103), SITE(166043)), eye5_108153, k_108152); Value t257196 = ({ Value t257194 = element(lane3_108156, 1.0); add(t257194, Value((truthy(wide4_108124) ? 15.0 : 9.0))); }); f4790(x_108116, t257195, t257196, (k_108152 * 1.1), get(self, NM(1924), SITE(166044)), undefined); });
(void)({ const Value t257197 = x_108116; invoke(t257197, NM(40), SITE(166045), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_108158)) {
(void)({ const Value t257198 = ve_108158; ({ const Value t257199[] = {Value(({ double t257200 = f18236(pos_108122, eye5_108153, k_108152); (t257200 - ((num(lengthOf(a2_108144, SITE(166046))) / 2.0) * k_108152)); })), element(lane3_108156, 1.0), Value(k_108152), lengthOf(a2_108144, SITE(166047)), Value((less(get(get(ve_108158, NM(1204), SITE(166048)), NM(66), SITE(166049)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t257198, NM(149), SITE(166050), t257199, uint32_t(5)); }); });
}
(void)({ const Value t257201 = x_108116; invoke(t257201, NM(40), SITE(166051), nullptr, uint32_t(0)); });
return Value(true);
}
// tree 155935
Value w18256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108367 = c[0]; Value l_108368 = c[1]; Value r4_108369 = c[2]; Value y_108370 = c[3]; Value H7_108371 = c[4]; Value t_108372 = c[5]; Value rival_108373 = c[6]; Value pos_108374 = c[7]; Value w_108375 = c[8]; Value h4_108376 = c[9]; 
Value low9_108377 = ({ const Value t257551 = ({ const bool t257548 = ((less(w_108375, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(474), SITE(166373)))) && !truthy(get(({ const Value t257545 = self; invoke(t257545, NM(386), SITE(166374), nullptr, uint32_t(0)); }), NM(260), SITE(166375)))); !t257548 ? Value(t257548) : ({ const Value t257546 = get(get(global(NM(5), SITE(166376)), NM(6), SITE(166377)), NM(18), SITE(166378)); ({ const Value t257547[] = {TX(5119)}; invoke(t257546, NM(2097), SITE(166379), t257547, uint32_t(1)); }); }); }); !truthy(t257551) ? t257551 : ({ const Value t257549 = get(get(global(NM(5), SITE(166380)), NM(6), SITE(166381)), NM(18), SITE(166382)); ({ const Value t257550[] = {TX(5117)}; invoke(t257549, NM(2097), SITE(166383), t257550, uint32_t(1)); }); }); });
if (truthy(low9_108377)) {
(void)(r4_108369 = add(r4_108369, Value(11.0)));
}
if (truthy(({ const Value t257554 = get(self, NM(1603), SITE(166384)); !truthy(t257554) ? t257554 : ({ const Value t257552 = get(get(global(NM(5), SITE(166385)), NM(6), SITE(166386)), NM(18), SITE(166387)); ({ const Value t257553[] = {TX(5117)}; invoke(t257552, NM(2097), SITE(166388), t257553, uint32_t(1)); }); }); }))) {
(void)(H7_108371 = Value(({ Value t257561 = H7_108371; Value t257562 = (truthy(({ const bool t257556 = less(w_108375, h4_108376, 1); t257556 ? Value(t257556) : get(({ const Value t257555 = self; invoke(t257555, NM(386), SITE(166389), nullptr, uint32_t(0)); }), NM(260), SITE(166390)); })) ? H7_108371 : Value(136.0)); Jmin(Jmin(num(t257561), num(t257562)), ({ double t257560 = (truthy(low9_108377) ? 70.0 : 88.0); Jmax(t257560, ((num(({ const Value t257557 = get(self, NM(1603), SITE(166391)); ({ const Value t257558[] = {Value(({ Value t257559 = r4_108369; (num(t257559) - (num(H7_108371) * 0.37)); })), r4_108369}; invoke(t257557, NM(1960), SITE(166392), t257558, uint32_t(2)); }); })) - num(y_108370)) - 5.0)); })); })));
}
{
Value o_108382 = get(({ const Value t257563 = self; invoke(t257563, NM(386), SITE(166393), nullptr, uint32_t(0)); }), NM(159), SITE(166394));
if (less(o_108382, Value(0.0), 1)) {
(void)(H7_108371 = Value(({ Value t257564 = H7_108371; Jmin(num(t257564), Jmax(88.0, ((num(o_108382) - num(y_108370)) - 8.0))); })));
}
}
(void)({ const Value t257566 = listed({Value(({ Value t257565 = r4_108369; (num(t257565) - (num(H7_108371) * 0.37)); })), y_108370, r4_108369, add(y_108370, H7_108371)}); set(self, NM(2526), t257566, SITE(166395)); t257566; });
double W9_108378 = Jround((num(H7_108371) * 0.37)); bool up6_108379 = (equal(get(t_108372, NM(1913), SITE(166396)), Value(0.0)) && ({ Value t257567 = get(t_108372, NM(2634), SITE(166397)); !equal(t257567, ({ 0.0; undefined; })); })); double L5_108380 = ({ double t257576 = (num(r4_108369) - W9_108378); Value t257577 = H7_108371; f4780(x_108367, t257576, y_108370, t257577, made(SHAPE(2522), {({ const Value t257568[] = {pos_108374, get(t_108372, NM(1913), SITE(166398)), get(t_108372, NM(1911), SITE(166399))}; call(G.beams2_4561, undefined, t257568, uint32_t(3)); }), (truthy(rival_108373) ? ({ const Value t257569[] = {get(rival_108373, NM(1912), SITE(166400)), ({ const Value t257570 = get(rival_108373, NM(1913), SITE(166401)); !t257570.none() ? t257570 : get(t_108372, NM(1913), SITE(166402)); })}; call(G.beams2_4561, undefined, t257569, uint32_t(2)); }) : null), ({ const Value t257571 = get(t_108372, NM(500), SITE(166403)); truthy(t257571) ? t257571 : Value(0.0); }), get(self, NM(1895), SITE(166404)), Value((up6_108379 ? (less(w_108375, h4_108376, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_108379 && less(H7_108371, Value(100.0), 3)) && !truthy(({ const bool t257575 = (equal(get(self, NM(1583), SITE(166405)), Value(2.0)) && !truthy(get(({ const Value t257572 = self; invoke(t257572, NM(386), SITE(166406), nullptr, uint32_t(0)); }), NM(62), SITE(166407)))); !t257575 ? Value(t257575) : ({ const Value t257573 = get(get(global(NM(5), SITE(166408)), NM(6), SITE(166409)), NM(18), SITE(166410)); ({ const Value t257574[] = {TX(5117)}; invoke(t257573, NM(2097), SITE(166411), t257574, uint32_t(1)); }); }); }))))})); });
(void)({ L5_108380; undefined; });
double slim4_108381 = (truthy(({ const bool t257579 = !truthy(get(({ const Value t257578 = self; invoke(t257578, NM(386), SITE(166412), nullptr, uint32_t(0)); }), NM(62), SITE(166413))); !t257579 ? Value(t257579) : get(self, NM(1850), SITE(166414)); })) ? 22.0 : 0.0);
(void)({ const double t257584 = ((132.0 - slim4_108381) - (truthy(({ const Value t257583 = ({ const double t257580 = slim4_108381; !truthy(t257580) ? Value(t257580) : Value(less(w_108375, Value(380.0), 0)); }); !truthy(t257583) ? t257583 : ({ const Value t257581 = get(get(global(NM(5), SITE(166415)), NM(6), SITE(166416)), NM(18), SITE(166417)); ({ const Value t257582[] = {TX(5117)}; invoke(t257581, NM(2097), SITE(166418), t257582, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t257584), SITE(166419)); t257584; });
if ((up6_108379 && equal(get(self, NM(1583), SITE(166420)), Value(2.0)))) {
(void)({ Value t257593 = ({ Value t257585 = add(l_108368, Value(10.0)); add(t257585, get(self, NM(146), SITE(166421))); }); double t257594 = ({ double t257592 = ({ Value t257587 = add(y_108370, Value(24.0)); (num(t257587) - num(({ const Value t257586 = get(self, NM(898), SITE(166422)); truthy(t257586) ? t257586 : Value(0.0); }))); }); (t257592 + (truthy(({ const Value t257591 = get(({ const Value t257588 = self; invoke(t257588, NM(386), SITE(166424), nullptr, uint32_t(0)); }), NM(260), SITE(166425)); !truthy(t257591) ? t257591 : ({ const Value t257590 = get(self, NM(1850), SITE(166426)); truthy(t257590) ? t257590 : Value(!truthy(get(({ const Value t257589 = self; invoke(t257589, NM(386), SITE(166427), nullptr, uint32_t(0)); }), NM(159), SITE(166428)))); }); })) ? ((less(w_108375, h4_108376, 0) && less(global(NM(10), SITE(166423)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_108375, h4_108376, 1) ? 9.0 : 0.0))); }); f4784(x_108367, t257593, t257594, get(self, NM(146), SITE(166429)), pos_108374); });
}
return undefined;
}
// list 156156
Value w18290(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257673 = get(G.D8_5169, NM(100), SITE(166482)); ({ const Value t257674[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t257673, NM(16), SITE(166483), t257674, uint32_t(1)); }); });
}
// hand 159033
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109428 = c[0]; 
const Value t260647 = get(self, NM(60), SITE(169442)); needObject(t260647); Value S44_109429 = get(t260647, NM(863), SITE(169443)); Value venue2_109430 = get(t260647, NM(3869), SITE(169444)); double his2_109431 = (num(({ const Value t260648 = n3_109428; ({ const Value t260649[] = {TX(14380)}; invoke(t260648, NM(2029), SITE(169445), t260649, uint32_t(1)); }); })) / 1000.0); Value late3_109432 = (truthy(({ const Value t260652 = get(self, NM(255), SITE(169448)); !truthy(t260652) ? t260652 : Value(!looseEqual(get(n3_109428, NM(2028), SITE(169449)), null)); })) ? ({ const Value t260650[] = {({ const Value t260651 = get(self, NM(60), SITE(169446)); invoke(t260651, NM(2022), SITE(169447), nullptr, uint32_t(0)); }), Value(his2_109431)}; call(G.headStart_5341, undefined, t260650, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_109433 = get(({ Value t260654 = G.DIST2_24; element(t260654, ({ const Value t260653 = get(venue2_109430, NM(382), SITE(169450)); !t260653.none() ? t260653 : get(S44_109429, NM(57), SITE(169451)); })); }), NM(302), SITE(169452)); Value w_109434 = ({ const Value t260655 = self; ({ const Value t260656[] = {n3_109428}; invoke(t260655, NM(477), SITE(169453), t260656, uint32_t(1)); }); }); Value q2_109435 = ({ const Value t260657 = self; invoke(t260657, NM(633), SITE(169454), nullptr, uint32_t(0)); }); Value race2_109436 = (equal(get(w_109434, NM(83), SITE(169458)), TX(3356)) ? glue({TX(14381), get(w_109434, NM(1831), SITE(169455)), TX(14382), get(w_109434, NM(2181), SITE(169456)), TX(14383), get(w_109434, NM(677), SITE(169457))}) : TX(2)); Value text2_109437 = glue({TX(14384), get(w_109434, NM(83), SITE(169459)), TX(14385), get(venue2_109430, NM(80), SITE(169460)), TX(14386), get(q2_109435, NM(140), SITE(169461)), TX(14387), get(q2_109435, NM(4), SITE(169462)), race2_109436}); Value all6_109438 = ({ const Value t260658 = listed({get(S44_109429, NM(1895), SITE(169463)), finish2_109433, late3_109432, text2_109437}); ({ const Value t260659[] = {TX(254)}; invoke(t260658, NM(17), SITE(169464), t260659, uint32_t(1)); }); });
if (truthy(({ const bool t260662 = !equal(all6_109438, get(self, NM(2334), SITE(169465))); !t260662 ? Value(t260662) : ({ const Value t260660 = n3_109428; ({ const Value t260661[] = {Value(!!truthy(get(S44_109429, NM(1895), SITE(169466)))), finish2_109433, element(late3_109432, 0.0), element(late3_109432, 1.0), text2_109437}; invoke(t260660, NM(76), SITE(169467), t260661, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t260663 = all6_109438; set(self, NM(2334), t260663, SITE(169468)); t260663; });
if (!equal(race2_109436, get(self, NM(2506), SITE(169469)))) {
{
(void)({ const Value t260664 = race2_109436; set(self, NM(2506), t260664, SITE(169470)); t260664; });
(void)({ const Value t260665 = get(self, NM(670), SITE(169471)); invoke(t260665, NM(3898), SITE(169472), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// on 159267
Value w18579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_109500 = c[0]; Value t260868 = c[1]; if (t260868.undef()) t260868 = Value(object()); Value d_109501 = t260868; 
Value k_109502 = ({ const Value t260869 = element(G.NAMES10_5357, e_109500); truthy(t260869) ? t260869 : e_109500; });
if (!truthy(({ const Value t260870 = self; invoke(t260870, NM(4016), SITE(169758), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t260871 = self; invoke(t260871, NM(504), SITE(169759), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109503 = get(self, NM(219), SITE(169760)); Value p_109504 = get(self, NM(3036), SITE(169761)); Value W9_109505 = get(self, NM(110), SITE(169762)); bool first4_109506 = !truthy(element(get(n3_109503, NM(2251), SITE(169763)), k_109502));
(void)({ const double t260872 = 1.0; put(get(n3_109503, NM(2251), SITE(169764)), k_109502, Value(t260872)); t260872; });
(void)({ const Value t260873 = get(self, NM(174), SITE(169765)); set(self, NM(4019), t260873, SITE(169766)); t260873; });
{ const Value t260874 = k_109502; int t260875 = -1; if (t260875 < 0 && equal(t260874, TX(5055))) t260875 = 0; if (t260875 < 0 && equal(t260874, TX(3027))) t260875 = 1; if (t260875 < 0 && equal(t260874, TX(5349))) t260875 = 2; if (t260875 < 0 && equal(t260874, TX(14410))) t260875 = 3; if (t260875 < 0 && equal(t260874, TX(149))) t260875 = 4; if (t260875 < 0 && equal(t260874, TX(57))) t260875 = 5; if (t260875 < 0 && equal(t260874, TX(3504))) t260875 = 6; if (t260875 < 0 && equal(t260874, TX(14411))) t260875 = 7; if (t260875 < 0 && equal(t260874, TX(4829))) t260875 = 8; if (t260875 < 0 && equal(t260874, TX(14412))) t260875 = 9; if (t260875 < 0 && equal(t260874, TX(14413))) t260875 = 10; if (t260875 < 0 && equal(t260874, TX(14414))) t260875 = 11; if (t260875 < 0 && equal(t260874, TX(3366))) t260875 = 12; if (t260875 < 0 && equal(t260874, TX(14415))) t260875 = 13; if (t260875 < 0 && equal(t260874, TX(2876))) t260875 = 14; if (t260875 < 0 && equal(t260874, TX(4700))) t260875 = 15; if (t260875 < 0 && equal(t260874, TX(3006))) t260875 = 16; if (t260875 < 0 && equal(t260874, TX(14416))) t260875 = 17; if (t260875 < 0 && equal(t260874, TX(2936))) t260875 = 18; if (t260875 < 0 && equal(t260874, TX(5347))) t260875 = 19; if (t260875 < 0 && equal(t260874, TX(12666))) t260875 = 20; if (t260875 < 0 && equal(t260874, TX(14417))) t260875 = 21; if (t260875 < 0 && equal(t260874, TX(638))) t260875 = 22; if (t260875 < 0 && equal(t260874, TX(5480))) t260875 = 23; if (t260875 < 0 && equal(t260874, TX(5065))) t260875 = 24; if (t260875 < 0 && equal(t260874, TX(13564))) t260875 = 25; if (t260875 < 0 && equal(t260874, TX(3021))) t260875 = 26; if (t260875 < 0 && equal(t260874, TX(14418))) t260875 = 27; switch (t260875) {
case 0: {
{
Value stay_109507 = ({ const Value t260876[] = {({ Arr* t260877 = array(2); spread(t260877, ({ const Value t260878 = get(self, NM(1482), SITE(169767)); ({ const Value t260879[] = {Value(function(w18580, "", 1, {}, 2))}; invoke(t260878, NM(16), SITE(169768), t260879, uint32_t(1)); }); })); spread(t260877, ({ const Value t260880 = get(self, NM(142), SITE(169769)); ({ const Value t260881[] = {Value(function(w18581, "", 1, {}, 2))}; invoke(t260880, NM(16), SITE(169770), t260881, uint32_t(1)); }); })); Value{t260877}; })}; construct(global(NM(306), SITE(169771)), t260876, uint32_t(1)); });
(void)({ const Value t260889 = ({ const Value t260882 = global(NM(50), SITE(169772)); ({ const Value t260883[] = {({ const Value t260887 = ({ const Value t260884 = global(NM(50), SITE(169773)); ({ const Value t260885[] = {({ const Value t260886 = get(self, NM(818), SITE(169774)); truthy(t260886) ? t260886 : Value(object()); })}; invoke(t260884, NM(71), SITE(169775), t260885, uint32_t(1)); }); }); ({ const Value t260888[] = {Value(function(w18582, "", 1, {stay_109507}, 2))}; invoke(t260887, NM(70), SITE(169776), t260888, uint32_t(1)); }); })}; invoke(t260882, NM(1388), SITE(169777), t260883, uint32_t(1)); }); }); set(self, NM(818), t260889, SITE(169778)); t260889; });
}
(void)({ const Value t260890 = self; invoke(t260890, NM(1763), SITE(169779), nullptr, uint32_t(0)); });
(void)({ const Value t260891 = self; invoke(t260891, NM(822), SITE(169780), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_109506 && ({ Value t260892 = get(self, NM(2875), SITE(169781)); equal(t260892, Value(G.READY2_5343)); })) && less(get(self, NM(4018), SITE(169782)), Value(0.75), 1))) {
{
(void)({ const Value t260893 = self; ({ const Value t260894[] = {Value(0.12)}; invoke(t260893, NM(3679), SITE(169783), t260894, uint32_t(1)); }); });
(void)({ const Value t260895 = self; ({ const Value t260896[] = {Value(0.3), Value(0.0), listed({TX(1676), TX(14419), TX(1432)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260895, NM(4020), SITE(169784), t260896, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_109506 && ({ Value t260897 = get(self, NM(2875), SITE(169785)); equal(t260897, Value(G.RUN5_5345)); }))) {
{
(void)({ const Value t260898 = self; ({ const Value t260899[] = {Value(0.25)}; invoke(t260898, NM(3679), SITE(169786), t260899, uint32_t(1)); }); });
(void)({ const Value t260900 = self; ({ const Value t260901[] = {Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t260900, NM(3055), SITE(169787), t260901, uint32_t(3)); }); });
(void)({ const Value t260902 = self; ({ const Value t260903[] = {Value(0.7), Value(1.0), TX(14421), made(SHAPE(2568), {Value(0.9)})}; invoke(t260902, NM(4020), SITE(169788), t260903, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t260904 = 1.0; set(self, NM(4007), Value(t260904), SITE(169789)); t260904; });
(void)({ const Value t260905 = self; ({ const Value t260906[] = {Value(3.0), Value(0.9)}; invoke(t260905, NM(2349), SITE(169790), t260906, uint32_t(2)); }); });
if (first4_109506) {
(void)({ const Value t260907 = self; ({ const Value t260908[] = {Value(0.45), Value(0.0), TX(14422), made(SHAPE(2569), {Value(0.5), Value(true)})}; invoke(t260907, NM(4020), SITE(169791), t260908, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t260909 = 1.0; set(self, NM(4007), Value(t260909), SITE(169792)); t260909; });
(void)({ const Value t260910 = self; ({ const Value t260911[] = {Value(1.0), Value(0.5)}; invoke(t260910, NM(2349), SITE(169793), t260911, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t260912 = self; invoke(t260912, NM(1973), SITE(169794), nullptr, uint32_t(0)); });
(void)({ const double t260913 = 0.0; set(self, NM(4007), Value(t260913), SITE(169795)); t260913; });
(void)({ const Value t260914 = self; ({ const Value t260915[] = {Value(0.3)}; invoke(t260914, NM(3679), SITE(169796), t260915, uint32_t(1)); }); });
(void)({ const Value t260916 = get(self, NM(174), SITE(169797)); set(n3_109503, NM(4022), t260916, SITE(169798)); t260916; });
(void)({ const Value t260917 = self; ({ const Value t260918[] = {Value(0.3), Value(1.0), TX(2897), made(SHAPE(2568), {Value(0.25)})}; invoke(t260917, NM(4020), SITE(169799), t260918, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t260919 = self; invoke(t260919, NM(1973), SITE(169800), nullptr, uint32_t(0)); });
(void)({ const double t260920 = 0.0; set(self, NM(4007), Value(t260920), SITE(169801)); t260920; });
({ const Value t260921 = p_109504; const Value t260923 = get(t260921, NM(4009), SITE(169802)); const double t260924 = (num(t260923) + 1.0); set(t260921, NM(4009), Value(t260924), SITE(169803)); t260924; });
(void)({ const Value t260925 = self; ({ const Value t260926[] = {Value(0.2)}; invoke(t260925, NM(3679), SITE(169804), t260926, uint32_t(1)); }); });
(void)({ const Value t260927 = self; ({ const Value t260928[] = {Value(1.0), (less(get(p_109504, NM(4009), SITE(169805)), Value(2.0), 1) ? listed({TX(1183), TX(14423)}) : listed({TX(14423), TX(14420), TX(14424)})), made(SHAPE(2566), {Value(0.5)})}; invoke(t260927, NM(3055), SITE(169806), t260928, uint32_t(3)); }); });
(void)({ const Value t260929 = self; ({ const Value t260930[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2568), {add(Value(1.1), ({ const Value t260931 = self; invoke(t260931, NM(1391), SITE(169807), nullptr, uint32_t(0)); }))})}; invoke(t260929, NM(4020), SITE(169808), t260930, uint32_t(4)); }); });
if (less(get(p_109504, NM(4009), SITE(169809)), Value(1.0), 1)) {
(void)({ const Value t260932 = self; ({ const Value t260933[] = {Value((0.4 + (num(W9_109505) * 0.5))), Value(1.0), (less(W9_109505, Value(0.6), 1) ? listed({TX(14425), TX(1183)}) : TX(1183)), made(SHAPE(2570), {Value(1.6), Value(0.4)})}; invoke(t260932, NM(4020), SITE(169810), t260933, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_109506) {
{
(void)({ const Value t260934 = self; ({ const Value t260935[] = {Value(0.1)}; invoke(t260934, NM(3679), SITE(169811), t260935, uint32_t(1)); }); });
(void)({ const Value t260936 = self; ({ const Value t260937[] = {Value(0.75), Value(1.0), listed({TX(14420), TX(14423)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t260936, NM(4020), SITE(169812), t260937, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_109506) {
(void)({ const Value t260938 = self; ({ const Value t260939[] = {Value(0.3), Value(1.0), listed({TX(14423), TX(14420), TX(1183)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260938, NM(4020), SITE(169813), t260939, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_109506) {
(void)({ const Value t260940 = self; ({ const Value t260941[] = {Value(0.3), Value(1.0), TX(14420), made(SHAPE(2566), {Value(0.3)})}; invoke(t260940, NM(4020), SITE(169814), t260941, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_109506 && ({ Value t260942 = get(self, NM(2875), SITE(169815)); equal(t260942, Value(G.RUN5_5345)); }))) {
(void)({ const Value t260943 = self; ({ const Value t260944[] = {Value(0.3), Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260943, NM(4020), SITE(169816), t260944, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_109506) {
(void)({ const Value t260945 = self; ({ const Value t260946[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4023), SITE(169817))) ? TX(1183) : listed({TX(14420), TX(1183), TX(1240)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t260945, NM(4020), SITE(169818), t260946, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_109506) {
(void)({ const Value t260947 = self; ({ const Value t260948[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2566), {Value(0.3)})}; invoke(t260947, NM(4020), SITE(169819), t260948, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t260949 = self; ({ const Value t260950[] = {Value(2.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t260949, NM(3055), SITE(169820), t260950, uint32_t(3)); }); });
(void)({ const Value t260951 = self; ({ const Value t260952[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.9)})}; invoke(t260951, NM(4020), SITE(169821), t260952, uint32_t(4)); }); });
(void)({ const Value t260953 = self; ({ const Value t260954[] = {Value(0.3)}; invoke(t260953, NM(3679), SITE(169822), t260954, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t260955 = self; ({ const Value t260956[] = {Value(0.6), Value(1.0), listed({TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260955, NM(4020), SITE(169823), t260956, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t260957 = self; ({ const Value t260958[] = {Value(2.0), Value(0.3)}; invoke(t260957, NM(2349), SITE(169824), t260958, uint32_t(2)); }); });
(void)({ const Value t260959 = self; ({ const Value t260960[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.9), Value(true)})}; invoke(t260959, NM(3055), SITE(169825), t260960, uint32_t(3)); }); });
(void)({ const Value t260961 = self; ({ const Value t260962[] = {Value(0.7), Value(2.0), listed({TX(14423), TX(14424)}), made(SHAPE(2570), {Value(2.2), Value(0.7)})}; invoke(t260961, NM(4020), SITE(169826), t260962, uint32_t(4)); }); });
(void)({ const Value t260963 = self; ({ const Value t260964[] = {Value(0.5), Value(2.0), TX(14427), made(SHAPE(2568), {Value(3.0)})}; invoke(t260963, NM(4020), SITE(169827), t260964, uint32_t(4)); }); });
(void)({ const double t260965 = 0.75; set(self, NM(4006), Value(t260965), SITE(169828)); t260965; });
(void)({ const bool t260966 = true; set(n3_109503, NM(2162), Value(t260966), SITE(169829)); t260966; });
break;
}
case 16: {
(void)({ const Value t260967 = self; ({ const Value t260968[] = {Value(1.0), Value(0.4)}; invoke(t260967, NM(2349), SITE(169830), t260968, uint32_t(2)); }); });
(void)({ const Value t260969 = self; ({ const Value t260970[] = {Value(2.0), listed({TX(14423), TX(14420), TX(14424)}), made(SHAPE(2566), {Value(0.6)})}; invoke(t260969, NM(3055), SITE(169831), t260970, uint32_t(3)); }); });
(void)({ const Value t260971 = self; ({ const Value t260972[] = {Value(0.3), Value(2.0), TX(14427), made(SHAPE(2568), {Value(1.4)})}; invoke(t260971, NM(4020), SITE(169832), t260972, uint32_t(4)); }); });
(void)({ const bool t260973 = true; set(n3_109503, NM(2162), Value(t260973), SITE(169833)); t260973; });
break;
}
case 17: {
(void)({ const Value t260974 = self; ({ const Value t260975[] = {Value(2.0), Value(0.3)}; invoke(t260974, NM(2349), SITE(169834), t260975, uint32_t(2)); }); });
(void)({ const Value t260976 = self; ({ const Value t260977[] = {Value(3.0), TX(1444), made(SHAPE(2567), {Value(1.0), Value(true)})}; invoke(t260976, NM(3055), SITE(169835), t260977, uint32_t(3)); }); });
(void)({ const Value t260978 = self; ({ const Value t260979[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2570), {Value(1.3), Value(0.7)})}; invoke(t260978, NM(4020), SITE(169836), t260979, uint32_t(4)); }); });
(void)({ const Value t260980 = self; ({ const Value t260981[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.8)})}; invoke(t260980, NM(4020), SITE(169837), t260981, uint32_t(4)); }); });
(void)({ const double t260982 = 0.8; set(self, NM(4006), Value(t260982), SITE(169838)); t260982; });
(void)({ const bool t260983 = true; set(n3_109503, NM(1169), Value(t260983), SITE(169839)); t260983; });
break;
}
case 18: {
(void)({ const bool t260984 = true; set(n3_109503, NM(1326), Value(t260984), SITE(169840)); t260984; });
(void)({ const bool t260986 = ({ const bool t260985 = false; set(n3_109503, NM(4024), Value(t260985), SITE(169841)); t260985; }); set(n3_109503, NM(2640), Value(t260986), SITE(169842)); t260986; });
if (truthy(get(get(n3_109503, NM(2251), SITE(169843)), NM(2210), SITE(169844)))) {
{
(void)({ const Value t260987 = self; invoke(t260987, NM(1455), SITE(169845), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t260988 = self; ({ const Value t260989[] = {Value(2.0), Value(0.4)}; invoke(t260988, NM(2349), SITE(169846), t260989, uint32_t(2)); }); });
(void)({ const Value t260990 = self; ({ const Value t260991[] = {Value(3.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t260990, NM(3055), SITE(169847), t260991, uint32_t(3)); }); });
(void)({ const Value t260992 = self; ({ const Value t260993[] = {Value(0.8), Value(3.0), TX(14426), made(SHAPE(2568), {Value((1.3 + (0.8 * num(({ const Value t260994 = self; invoke(t260994, NM(1391), SITE(169848), nullptr, uint32_t(0)); })))))})}; invoke(t260992, NM(4020), SITE(169849), t260993, uint32_t(4)); }); });
(void)({ const Value t260995 = self; ({ const Value t260996[] = {Value(0.7), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.0 + (2.0 * num(({ const Value t260997 = self; invoke(t260997, NM(1391), SITE(169850), nullptr, uint32_t(0)); })))))})}; invoke(t260995, NM(4020), SITE(169851), t260996, uint32_t(4)); }); });
(void)({ const double t260998 = 0.5; set(self, NM(4006), Value(t260998), SITE(169852)); t260998; });
(void)({ const bool t260999 = true; set(n3_109503, NM(1169), Value(t260999), SITE(169853)); t260999; });
(void)({ const Value t261000 = self; invoke(t261000, NM(4025), SITE(169854), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t261001 = self; invoke(t261001, NM(2640), SITE(169855), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t261002 = self; invoke(t261002, NM(4026), SITE(169856), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t261003 = p_109504; const Value t261005 = get(t261003, NM(4011), SITE(169857)); const double t261006 = (num(t261005) + 1.0); set(t261003, NM(4011), Value(t261006), SITE(169858)); t261006; });
(void)({ const Value t261007 = self; ({ const Value t261008[] = {Value(1.0), (less(get(p_109504, NM(4011), SITE(169859)), Value(1.0), 1) ? TX(1183) : listed({TX(14424), TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.4)})}; invoke(t261007, NM(3055), SITE(169860), t261008, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t261009 = self; invoke(t261009, NM(4027), SITE(169861), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t261010 = get(self, NM(174), SITE(169862)); set(n3_109503, NM(159), t261010, SITE(169863)); t261010; });
(void)({ const Value t261011 = get(d_109501, NM(60), SITE(169864)); set(n3_109503, NM(2105), t261011, SITE(169865)); t261011; });
(void)({ const Value t261012 = get(d_109501, NM(129), SITE(169866)); set(n3_109503, NM(2023), t261012, SITE(169867)); t261012; });
break;
}
case 24: {
(void)({ const Value t261013 = self; ({ const Value t261014[] = {d_109501}; invoke(t261013, NM(4028), SITE(169868), t261014, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t261015 = self; ({ const Value t261016[] = {({ const Value t261018 = ({ const Value t261017 = get(d_109501, NM(60), SITE(169869)); !t261017.none() ? t261017 : get(d_109501, NM(1992), SITE(169870)); }); !t261018.none() ? t261018 : Value(100.0); })}; invoke(t261015, NM(4029), SITE(169871), t261016, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t261019 = self; ({ const Value t261020[] = {d_109501}; invoke(t261019, NM(4030), SITE(169872), t261020, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t261021 = self; ({ const Value t261022[] = {({ const Value t261023 = get(d_109501, NM(129), SITE(169873)); !t261023.none() ? t261023 : Value(99.0); })}; invoke(t261021, NM(4031), SITE(169874), t261022, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 160262
Value w18723(const Call& c) { Globals& G = *now_; (void)c;     Value e_109864 = c[0]; 
return Value((({ Value t262688 = ({ const Value t262685[] = {e_109864, TX(2109), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262685, uint32_t(4)); }); (num(t262688) * num(({ const Value t262686 = e_109864; ({ const Value t262687[] = {Value(0.0), Value(5.0)}; invoke(t262686, NM(624), SITE(171316), t262687, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160369
Value w18821(const Call& c) { Globals& G = *now_; (void)c;     Value e_109962 = c[0]; 
return Value((({ double t263397 = ({ double t263395 = ({ double t263392 = ({ Value t263390 = ({ const Value t263386 = e_109962; ({ const Value t263387[] = {TX(265)}; invoke(t263386, NM(81), SITE(171635), t263387, uint32_t(1)); }); }); (num(t263390) * (truthy(({ const Value t263388 = e_109962; ({ const Value t263389[] = {TX(571)}; invoke(t263388, NM(81), SITE(171636), t263389, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t263392 * num(({ const Value t263391[] = {e_109962, Value(10.5), Value(21.8)}; call(G.hours_5368, undefined, t263391, uint32_t(3)); }))); }); (t263395 * num(({ const Value t263393 = e_109962; ({ const Value t263394[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t263393, NM(652), SITE(171637), t263394, uint32_t(3)); }); }))); }); (t263397 * num(({ const Value t263396[] = {get(e_109962, NM(608), SITE(171638)), Value(15.0), Value(20.0)}; call(G.up3_5365, undefined, t263396, uint32_t(3)); }))); }) * 0.6));
}
// function 160396
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value e_109988 = c[0]; 
return Value(({ double t263605 = ({ Value t263603 = ({ Value t263601 = ({ Value t263599 = ({ const Value t263596[] = {e_109988, TX(2110)}; call(G.at16_5367, undefined, t263596, uint32_t(2)); }); add(t263599, ({ const Value t263597 = e_109988; ({ const Value t263598[] = {TX(12757), Value(5000.0)}; invoke(t263597, NM(2429), SITE(171733), t263598, uint32_t(2)); }); })); }); add(t263601, Value((equal(get(e_109988, NM(104), SITE(171734)), TX(49)) ? (0.4 * num(({ const Value t263600[] = {e_109988, TX(11661), TX(13074)}; call(G.at16_5367, undefined, t263600, uint32_t(3)); }))) : 0.0))); }); (num(t263603) * num(({ const Value t263602[] = {e_109988}; call(G.week_5369, undefined, t263602, uint32_t(1)); }))); }); (t263605 * num(({ const Value t263604[] = {e_109988, Value(11.0), Value(15.5)}; call(G.hours_5368, undefined, t263604, uint32_t(3)); }))); }));
}
// function 160410
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value e_109999 = c[0]; 
return Value(({ double t263636 = ({ double t263633 = ({ double t263630 = ({ Value t263628 = ({ const Value t263624 = e_109999; ({ const Value t263625[] = {Value(186.0), Value(276.0)}; invoke(t263624, NM(652), SITE(171754), t263625, uint32_t(2)); }); }); (num(t263628) * num(({ const Value t263626 = e_109999; ({ const Value t263627[] = {Value(14.0), Value(28.0)}; invoke(t263626, NM(624), SITE(171755), t263627, uint32_t(2)); }); }))); }); (t263630 * num(({ const Value t263629[] = {get(e_109999, NM(608), SITE(171756)), Value(17.0), Value(22.0)}; call(G.up3_5365, undefined, t263629, uint32_t(3)); }))); }); (t263633 * num(({ const Value t263631 = e_109999; ({ const Value t263632[] = {TX(265), TX(14449), TX(14445), TX(179)}; invoke(t263631, NM(81), SITE(171757), t263632, uint32_t(4)); }); }))); }); (t263636 * (0.4 + (0.6 * num(({ const Value t263634 = e_109999; ({ const Value t263635[] = {Value(37.0)}; invoke(t263634, NM(96), SITE(171758), t263635, uint32_t(1)); }); }))))); }));
}
// function 160583
Value w18972(const Call& c) { (void)c;     Value e_110121 = c[0]; 
return Value((({ Value t264283 = ({ const Value t264279 = e_110121; ({ const Value t264280[] = {TX(600), TX(179), TX(13078)}; invoke(t264279, NM(81), SITE(172087), t264280, uint32_t(3)); }); }); (num(t264283) * num(({ const Value t264281 = e_110121; ({ const Value t264282[] = {Value((-2.0)), Value(3.0)}; invoke(t264281, NM(624), SITE(172088), t264282, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160641
Value w19037(const Call& c) { Globals& G = *now_; (void)c;     Value e_110186 = c[0]; 
return Value(({ double t264740 = ({ double t264737 = ({ double t264736 = ({ double t264733 = ({ Value t264730 = ({ const Value t264727 = e_110186; ({ const Value t264728[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t264727, NM(652), SITE(172337), t264728, uint32_t(3)); }); }); (num(t264730) * num(({ const Value t264729[] = {get(e_110186, NM(608), SITE(172338)), Value(23.0), Value(28.0)}; call(G.up4_5387, undefined, t264729, uint32_t(3)); }))); }); (t264733 * num(({ const Value t264731 = e_110186; ({ const Value t264732[] = {Value(2.0), Value(12.0)}; invoke(t264731, NM(624), SITE(172339), t264732, uint32_t(2)); }); }))); }); (t264736 * num(({ const Value t264734 = e_110186; ({ const Value t264735[] = {TX(2057), TX(600), TX(486)}; invoke(t264734, NM(81), SITE(172340), t264735, uint32_t(3)); }); }))); }); (t264737 * (equal(get(e_110186, NM(623), SITE(172341)), TX(14476)) ? 0.3 : 1.0)); }); (t264740 * num(({ const Value t264738 = e_110186; ({ const Value t264739[] = {Value(41.0)}; invoke(t264738, NM(96), SITE(172342), t264739, uint32_t(1)); }); }))); }));
}
// function 160913
Value w19079(const Call& c) { (void)c;   const Value r4_110306 = c.fn->held_()[0];  Value k_110312 = c[0]; 
return Value(({ Value t265296 = ({ const Value t265294 = k_110312; ({ const Value t265295[] = {regex(TX(14498), ""), TX(2)}; invoke(t265294, NM(1662), SITE(172822), t265295, uint32_t(2)); }); }); equal(t265296, get(r4_110306, NM(425), SITE(172823))); }));
}
// vacuum 161153
Value w19112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110449 = c[0]; 
Value t_110450 = get(self, NM(174), SITE(173245));
if (truthy(({ const Value t265737 = ({ const bool t265736 = less(get(self, NM(757), SITE(173246)), Value(40.0), 0); t265736 ? Value(t265736) : get(o_110449, NM(2543), SITE(173247)); }); truthy(t265737) ? t265737 : Value(less(get(o_110449, NM(450), SITE(173248)), Value(0.0), 1)); }))) {
{
(void)({ const double t265739 = ({ Value t265738 = get(self, NM(634), SITE(173249)); Jmax(num(t265738), num(add(t_110450, Value(30.0)))); }); set(self, NM(634), Value(t265739), SITE(173250)); t265739; });
return undefined;
}
}
if (less(t_110450, get(self, NM(634), SITE(173251)), 0)) {
return undefined;
}
Value k_110451 = (less(({ const Value t265741 = self; invoke(t265741, NM(1391), SITE(173253), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14508) : (less(({ const Value t265740 = self; invoke(t265740, NM(1391), SITE(173252), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14509) : TX(14510))); Value L5_110452 = ({ const Value t265742 = self; ({ const Value t265743[] = {k_110451}; invoke(t265742, NM(4111), SITE(173254), t265743, uint32_t(1)); }); });
(void)({ const Value t265746 = ({ Value t265745 = add(t_110450, Value(75.0)); add(t265745, Value((150.0 * num(({ const Value t265744 = self; invoke(t265744, NM(1391), SITE(173255), nullptr, uint32_t(0)); }))))); }); set(self, NM(634), t265746, SITE(173256)); t265746; });
if (!truthy(lengthOf(L5_110452, SITE(173257)))) {
return undefined;
}
Value c2_110453 = element(L5_110452, double(i32(({ Value t265748 = ({ const Value t265747 = self; invoke(t265747, NM(1391), SITE(173258), nullptr, uint32_t(0)); }); (num(t265748) * num(lengthOf(L5_110452, SITE(173259)))); })) | i32(0.0)));
(void)({ Value t265750; t265750 = ({ const Value t265751 = get(self, NM(171), SITE(173260)); const Value t265752 = get(t265751, NM(4045), SITE(173261)); if (t265752.none()) goto L265749; ({ const Value t265753[] = {c2_110453, element(made(SHAPE(2605), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_110451), Value(!equal(k_110451, TX(14508)))}; call(t265752, t265751, t265753, uint32_t(3)); }); }); L265749: t265750; });
(void)({ Value t265755; t265755 = ({ const Value t265756 = self; const Value t265757 = get(t265756, NM(2104), SITE(173262)); if (t265757.none()) goto L265754; ({ const Value t265758[] = {made(SHAPE(2606), {t_110450, c2_110453})}; call(t265757, t265756, t265758, uint32_t(1)); }); }); L265754: t265755; });
return undefined;
}
// takes 161468
Value w19145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110583 = c[0]; 
Value L5_110584 = ({ const Value t266258 = get(self, NM(4127), SITE(173747)); ({ const Value t266259[] = {name_110583}; invoke(t266258, NM(75), SITE(173748), t266259, uint32_t(1)); }); });
if (!truthy(L5_110584)) {
(void)({ const Value t266260 = get(self, NM(4127), SITE(173749)); ({ const Value t266261[] = {name_110583, (L5_110584 = ({ const Value t266264 = ({ const Value t266262 = global(NM(50), SITE(173750)); ({ const Value t266263[] = {get(self, NM(4001), SITE(173751))}; invoke(t266262, NM(112), SITE(173752), t266263, uint32_t(1)); }); }); ({ const Value t266265[] = {Value(function(w19146, "", 1, {name_110583, self}, 2))}; invoke(t266264, NM(70), SITE(173753), t266265, uint32_t(1)); }); }))}; invoke(t266260, NM(76), SITE(173754), t266261, uint32_t(2)); }); });
}
return L5_110584;
}
// drop 161852
Value w19189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110740 = c[0]; Value t266855 = c[1]; if (t266855.undef()) t266855 = Value(0.3); Value s2_110741 = t266855; 
Value i_110742 = ({ const Value t266856 = get(self, NM(1482), SITE(174320)); ({ const Value t266857[] = {v_110740}; invoke(t266856, NM(229), SITE(174321), t266857, uint32_t(1)); }); });
if (less(i_110742, Value(0.0), 3)) {
(void)({ const Value t266858 = get(self, NM(1482), SITE(174322)); ({ const Value t266859[] = {i_110742, Value(1.0)}; invoke(t266858, NM(540), SITE(174323), t266859, uint32_t(2)); }); });
}
(void)({ const bool t266860 = true; set(v_110740, NM(2373), Value(t266860), SITE(174324)); t266860; });
if (truthy(get(v_110740, NM(886), SITE(174325)))) {
{ try {
Value a2_110743 = get(get(self, NM(2220), SITE(174326)), NM(4048), SITE(174327));
(void)({ const Value t266862 = get(get(v_110740, NM(886), SITE(174328)), NM(886), SITE(174329)); ({ const Value t266863[] = {a2_110743}; invoke(t266862, NM(4049), SITE(174330), t266863, uint32_t(1)); }); });
(void)({ const Value t266864 = get(get(v_110740, NM(886), SITE(174331)), NM(886), SITE(174332)); ({ const Value t266865[] = {Value(0.0), a2_110743, Value((num(s2_110741) / 4.0))}; invoke(t266864, NM(4050), SITE(174333), t266865, uint32_t(3)); }); });
(void)({ const Value t266866 = get(v_110740, NM(1076), SITE(174334)); ({ const Value t266867[] = {add(a2_110743, Value((num(s2_110741) * 1.3)))}; invoke(t266866, NM(1159), SITE(174335), t266867, uint32_t(1)); }); });
}
 catch (Thrown& t266861) { (void)t266861; 
} }
}
return undefined;
}
// function 161895
Value w19196(const Call& c) { (void)c;   const Value c2_110751 = c.fn->held_()[0];  Value b_110752 = c[0]; 
return ({ const Value t266919 = b_110752; !truthy(t266919) ? t266919 : ({ const Value t266918[] = {Value(function(w19197, "", 2, {c2_110751, b_110752}, 2))}; construct(global(NM(3257), SITE(174381)), t266918, uint32_t(1)); }); });
}
// function 162202
Value w19219(const Call& c) { (void)c;   const Value b_110874 = c.fn->held_()[0];  Value q2_110885 = c[0]; 
return Value(({ Value t267399 = element(q2_110885, 0.0); equal(t267399, get(b_110874, NM(152), SITE(174886))); }));
}
// function 162882
Value w19317(const Call& c) { (void)c;   Box* g_111228 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_111246 = c[0]; 
return Value(({ Value t268466 = get(c3_111246, NM(91), SITE(175775)); equal(t268466, g_111228->v); }));
}
// busy 162910
Value w19330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t268479 = ({ const Value t268478 = global(NM(218), SITE(175791)); invoke(t268478, NM(219), SITE(175792), nullptr, uint32_t(0)); }); less(t268479, get(self, NM(1151), SITE(175793)), 0); }));
}
// function 163050
Value w19375(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111375 = c.fn->held_()[0];  Value x_111379 = c[0]; 
return (equal(Value(kindOf(x_111379)), TX(1963)) ? x_111379 : ({ Value t268823; t268823 = ({ const Value t268825 = ({ const Value t268824 = element(get(self, NM(219), SITE(176051)), who3_111375); if (t268824.none()) goto L268822; element(t268824, x_111379); }); if (t268825.none()) goto L268822; element(t268825, 0.0); }); L268822: t268823; }));
}
// paint 164202
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111841 = c[0]; Value light5_111842 = c[1]; 
Value x_111843 = ({ const Value t270252 = get(self, NM(103), SITE(177245)); invoke(t270252, NM(1293), SITE(177246), nullptr, uint32_t(0)); });
if ((!truthy(x_111843) || ({ Value t270253 = get(self, NM(532), SITE(177247)); equal(t270253, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t270254 = get(self, NM(103), SITE(177248)); needObject(t270254); Value w_111844 = get(t270254, NM(4), SITE(177249)); Value h4_111845 = get(t270254, NM(140), SITE(177250)); Value v_111846 = get(self, NM(296), SITE(177251));
(void)({ const Value t270255 = self; ({ const Value t270256[] = {w_111844, h4_111845}; invoke(t270255, NM(142), SITE(177252), t270256, uint32_t(2)); }); });
Value s2_111847 = get(self, NM(103), SITE(177253)); Value F6_111848 = (equal(get(x_111843, NM(537), SITE(177255)), Value(true)) ? get(x_111843, NM(514), SITE(177254)) : null); double PW2_111849 = Jround(({ Value t270257 = get(s2_111847, NM(4), SITE(177256)); (num(t270257) * num(get(s2_111847, NM(473), SITE(177257)))); })); double PH2_111850 = Jround(({ Value t270258 = get(s2_111847, NM(140), SITE(177258)); (num(t270258) * num(get(s2_111847, NM(473), SITE(177259)))); })); Value fresh5_111851 = ({ const Value t270261 = ({ const Value t270260 = ({ const Value t270259 = get(s2_111847, NM(2580), SITE(177260)); truthy(t270259) ? t270259 : Value(!truthy(get(self, NM(1962), SITE(177261)))); }); truthy(t270260) ? t270260 : Value(!equal(get(get(self, NM(1962), SITE(177262)), NM(29), SITE(177263)), Value(PW2_111849))); }); truthy(t270261) ? t270261 : Value(!equal(get(get(self, NM(1962), SITE(177264)), NM(42), SITE(177265)), Value(PH2_111850))); });
if (truthy(fresh5_111851)) {
{
(void)({ const bool t270262 = false; set(s2_111847, NM(2580), Value(t270262), SITE(177266)); t270262; });
(void)({ const Value t270265 = ({ const Value t270263 = global(NM(5), SITE(177267)); ({ const Value t270264[] = {TX(19)}; invoke(t270263, NM(41), SITE(177268), t270264, uint32_t(1)); }); }); set(self, NM(1962), t270265, SITE(177269)); t270265; });
(void)({ const double t270266 = PW2_111849; set(get(self, NM(1962), SITE(177270)), NM(29), Value(t270266), SITE(177271)); t270266; });
(void)({ const double t270267 = PH2_111850; set(get(self, NM(1962), SITE(177272)), NM(42), Value(t270267), SITE(177273)); t270267; });
Value b_111857 = ({ const Value t270268 = get(self, NM(1962), SITE(177274)); ({ const Value t270269[] = {TX(20)}; invoke(t270268, NM(43), SITE(177275), t270269, uint32_t(1)); }); });
(void)({ const Value t270270 = b_111857; ({ const Value t270271[] = {get(s2_111847, NM(473), SITE(177276)), Value(0.0), Value(0.0), get(s2_111847, NM(473), SITE(177277)), Value(0.0), Value(0.0)}; invoke(t270270, NM(118), SITE(177278), t270271, uint32_t(6)); }); });
(void)({ const Value t270272 = self; ({ const Value t270273[] = {b_111857, w_111844, h4_111845}; invoke(t270272, NM(647), SITE(177279), t270273, uint32_t(3)); }); });
(void)({ const double t270274 = 0.0; set(self, NM(2989), Value(t270274), SITE(177280)); t270274; });
}
}
if (truthy(({ const bool t270281 = (({ Value t270275 = get(self, NM(507), SITE(177281)); less(t270275, get(self, NM(2989), SITE(177282)), 3); }) || ({ Value t270276 = get(self, NM(2989), SITE(177283)); less(t270276, add(get(self, NM(507), SITE(177284)), Value(1.0)), 1); })); t270281 ? Value(t270281) : ({ const Value t270280 = F6_111848; !truthy(t270280) ? t270280 : Value(({ Value t270279 = ({ const Value t270277 = get(F6_111848, NM(1442), SITE(177285)); ({ const Value t270278[] = {get(self, NM(1962), SITE(177286))}; invoke(t270277, NM(75), SITE(177287), t270278, uint32_t(1)); }); }); !equal(t270279, get(self, NM(1528), SITE(177288))); })); }); }))) {
{
(void)({ const Value t270282 = add(get(self, NM(507), SITE(177289)), Value(0.08)); set(self, NM(2989), t270282, SITE(177290)); t270282; });
if (truthy(F6_111848)) {
(void)({ const Value t270283 = self; ({ const Value t270284[] = {F6_111848, t_111841}; invoke(t270283, NM(2962), SITE(177291), t270284, uint32_t(2)); }); });
} else {
(void)({ const Value t270285 = self; ({ Arr* t270286 = array(3); t270286->push(({ const Value t270287 = get(self, NM(1962), SITE(177292)); ({ const Value t270288[] = {TX(20)}; invoke(t270287, NM(43), SITE(177293), t270288, uint32_t(1)); }); })); t270286->push(t_111841); spread(t270286, get(self, NM(568), SITE(177294))); const Value t270286r = invoke(t270285, NM(2185), SITE(177295), t270286->a, uint32_t(t270286->n)); keep(t270286); t270286r; }); });
}
}
}
(void)({ const Value t270289 = x_111843; invoke(t270289, NM(35), SITE(177296), nullptr, uint32_t(0)); });
(void)({ const Value t270290 = x_111843; ({ const Value t270291[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270290, NM(118), SITE(177297), t270291, uint32_t(6)); }); });
(void)({ const Value t270292 = x_111843; ({ const Value t270293[] = {get(self, NM(1962), SITE(177298)), Value(0.0), Value(0.0)}; invoke(t270292, NM(47), SITE(177299), t270293, uint32_t(3)); }); });
(void)({ const Value t270294 = x_111843; invoke(t270294, NM(40), SITE(177300), nullptr, uint32_t(0)); });
(void)({ const Value t270295 = self; ({ const Value t270296[] = {x_111843}; invoke(t270295, NM(2227), SITE(177301), t270296, uint32_t(1)); }); });
(void)({ const Value t270297 = self; ({ const Value t270298[] = {x_111843}; invoke(t270297, NM(3413), SITE(177302), t270298, uint32_t(1)); }); });
Value A3_111852 = ({ Value t270299 = G.ART2_708; element(t270299, get(self, NM(532), SITE(177303))); }); Value X_111853 = get(v_111846, NM(481), SITE(177304)); bool bike3_111854 = equal(get(get(self, NM(2217), SITE(177305)), NM(83), SITE(177306)), TX(776)); Value whirl_111855 = ({ const Value t270300[] = {Value(((num(get(self, NM(1119), SITE(177307))) - 12.0) / 20.0))}; call(G.clamp29_5442, undefined, t270300, uint32_t(1)); });
(void)({ Value t270304 = ({ const Value t270301[] = {Value((num(({ Value t270302 = get(A3_111852, NM(394), SITE(177308)); add(t270302, get(A3_111852, NM(166), SITE(177309))); })) / 2.0))}; call(X_111853, undefined, t270301, uint32_t(1)); }); double t270305 = (num(get(v_111846, NM(8), SITE(177310))) - 1.0); double t270306 = ({ double t270303 = (num(lengthOf(A3_111852, SITE(177311))) * 0.55); (t270303 * num(get(v_111846, NM(152), SITE(177312)))); }); double t270307 = (0.13 * num(get(v_111846, NM(152), SITE(177313)))); f2046(x_111843, t270304, Value(t270305), Value(t270306), Value(t270307), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t270308 = self; ({ const Value t270309[] = {x_111843}; invoke(t270308, NM(175), SITE(177314), t270309, uint32_t(1)); }); });
(void)({ const Value t270310 = self; ({ const Value t270311[] = {x_111843, t_111841}; invoke(t270310, NM(4186), SITE(177315), t270311, uint32_t(2)); }); });
(void)({ const Value t270312 = self; ({ const Value t270313[] = {x_111843, Value(true)}; invoke(t270312, NM(945), SITE(177316), t270313, uint32_t(2)); }); });
(void)({ const Value t270314 = self; ({ const Value t270315[] = {x_111843}; invoke(t270314, NM(4187), SITE(177317), t270315, uint32_t(1)); }); });
Value sc_111856 = get(self, NM(2217), SITE(177318));
(void)({ const Value t270316 = sc_111856; ({ const Value t270317[] = {x_111843, v_111846}; invoke(t270316, NM(1507), SITE(177319), t270317, uint32_t(2)); }); });
if (less(get(sc_111856, NM(677), SITE(177320)), Value(1.0), 1)) {
(void)({ const Value t270318 = sc_111856; ({ const Value t270319[] = {x_111843, ({ const Value t270320[] = {get(sc_111856, NM(321), SITE(177321))}; call(X_111853, undefined, t270320, uint32_t(1)); }), get(v_111846, NM(8), SITE(177322)), get(v_111846, NM(152), SITE(177323)), get(self, NM(1962), SITE(177324))}; invoke(t270318, NM(743), SITE(177325), t270319, uint32_t(5)); }); });
}
(void)({ const Value t270321 = sc_111856; ({ const Value t270322[] = {x_111843, v_111846, made(SHAPE(2678), {light5_111842, whirl_111855, Value(0.0)})}; invoke(t270321, NM(1146), SITE(177326), t270322, uint32_t(3)); }); });
(void)({ const Value t270323 = sc_111856; ({ const Value t270324[] = {x_111843, v_111846}; invoke(t270323, NM(149), SITE(177327), t270324, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1785), SITE(177328)), NM(1964), SITE(177329)))) {
(void)({ const Value t270325 = self; ({ const Value t270326[] = {x_111843}; invoke(t270325, NM(2207), SITE(177330), t270326, uint32_t(1)); }); });
}
(void)({ const Value t270327 = self; ({ const Value t270328[] = {x_111843, Value(false)}; invoke(t270327, NM(945), SITE(177331), t270328, uint32_t(2)); }); });
if ((bike3_111854 || equal(get(sc_111856, NM(83), SITE(177332)), TX(529)))) {
for (Walk t270329(listed({({ const Value t270330 = get(A3_111852, NM(236), SITE(177333)); ({ const Value t270331[] = {Value((-1.0))}; invoke(t270330, NM(81), SITE(177334), t270331, uint32_t(1)); }); })})); t270329.next();) { Value a2_111858 = t270329.now();
for (Walk t270332(listed({Value((-1.0)), Value(1.0)})); t270332.next();) { Value d_111859 = t270332.now();
{
Value q2_111860 = ({ const Value t270333[] = {({ Value t270335 = ({ Value t270334 = get(a2_111858, NM(7), SITE(177335)); add(t270334, (bike3_111854 ? Value(0.0) : get(sc_111856, NM(321), SITE(177336)))); }); add(t270335, Value(((num(d_111859) * num(get(a2_111858, NM(61), SITE(177337)))) * 0.82))); })}; call(X_111853, undefined, t270333, uint32_t(1)); }); double s3_111861 = (0.2 * num(get(v_111846, NM(152), SITE(177338))));
(void)({ const Value t270336 = (bike3_111854 ? TX(4224) : TX(14593)); set(x_111843, NM(27), t270336, SITE(177339)); t270336; });
(void)({ const Value t270337 = G.INK8_5445; set(x_111843, NM(289), t270337, SITE(177340)); t270337; });
(void)({ const double t270338 = 0.9; set(x_111843, NM(290), Value(t270338), SITE(177341)); t270338; });
(void)({ const Value t270339 = x_111843; invoke(t270339, NM(119), SITE(177342), nullptr, uint32_t(0)); });
(void)({ const Value t270340 = x_111843; ({ const Value t270341[] = {Value((num(q2_111860) - ({ double t270342 = (num(d_111859) * 0.02); (t270342 * num(get(v_111846, NM(152), SITE(177343)))); }))), get(v_111846, NM(8), SITE(177344))}; invoke(t270340, NM(326), SITE(177345), t270341, uint32_t(2)); }); });
(void)({ const Value t270343 = x_111843; ({ const Value t270344[] = {add(q2_111860, Value((num(d_111859) * s3_111861))), get(v_111846, NM(8), SITE(177346))}; invoke(t270343, NM(276), SITE(177347), t270344, uint32_t(2)); }); });
(void)({ const Value t270345 = x_111843; ({ const Value t270346[] = {add(q2_111860, Value((num(d_111859) * s3_111861))), Value(({ Value t270347 = get(v_111846, NM(8), SITE(177348)); (num(t270347) - (0.05 * num(get(v_111846, NM(152), SITE(177349))))); }))}; invoke(t270345, NM(276), SITE(177350), t270346, uint32_t(2)); }); });
(void)({ const Value t270348 = x_111843; ({ const Value t270349[] = {add(q2_111860, Value(({ double t270350 = (num(d_111859) * 0.06); (t270350 * num(get(v_111846, NM(152), SITE(177351)))); }))), Value(({ Value t270351 = get(v_111846, NM(8), SITE(177352)); (num(t270351) - (0.17 * num(get(v_111846, NM(152), SITE(177353))))); }))}; invoke(t270348, NM(276), SITE(177354), t270349, uint32_t(2)); }); });
(void)({ const Value t270352 = x_111843; invoke(t270352, NM(277), SITE(177355), nullptr, uint32_t(0)); });
(void)({ const Value t270353 = x_111843; invoke(t270353, NM(204), SITE(177356), nullptr, uint32_t(0)); });
(void)({ const Value t270354 = x_111843; invoke(t270354, NM(291), SITE(177357), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270355 = self; ({ const Value t270356[] = {x_111843}; invoke(t270355, NM(4188), SITE(177358), t270356, uint32_t(1)); }); });
(void)({ const Value t270357 = self; ({ const Value t270358[] = {x_111843, w_111844}; invoke(t270357, NM(2338), SITE(177359), t270358, uint32_t(2)); }); });
return undefined;
}
// function 164953
Value w19548(const Call& c) { (void)c;     Value v_112397 = c[0]; 
return Value((num(v_112397) * 40.0));
}
// rival 166502
Value w19675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113001 = c[0]; Value n3_113002 = c[1]; 
Value k_113003 = ({ const Value t273230[] = {get(f3_113001, NM(532), SITE(180001))}; call(G.bodyOf_127, undefined, t273230, uint32_t(1)); }); Value A3_113004 = ({ const Value t273231 = element(G.ART2_708, k_113003); truthy(t273231) ? t273231 : element(G.ART2_708, 21.0); });
Value coat3_113005 = ({ const Value t273234 = get(f3_113001, NM(1232), SITE(180002)); truthy(t273234) ? t273234 : ({ const Value t273232[] = {k_113003, ({ double t273233 = (num(n3_113002) * 3.0); add(Value(t273233), get(f3_113001, NM(532), SITE(180003))); })}; call(G.other_387, undefined, t273232, uint32_t(2)); }); });
return made(SHAPE(2711), {Value(true), k_113003, add(Value(G.IDS_5538), n3_113002), Value(1.0), Value(true), get(f3_113001, NM(91), SITE(180004)), coat3_113005, get(coat3_113005, NM(186), SITE(180005)), lengthOf(A3_113004, SITE(180006)), Value(0.0), Value(0.0), get(f3_113001, NM(103), SITE(180007)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t273238 = ({ Value t273236; t273236 = ({ const Value t273237 = element(G.CAN_1716, k_113003); if (t273237.none()) goto L273235; element(t273237, 0.0); }); L273235: t273236; }); truthy(t273238) ? t273238 : Value(150.0); }), Value((num(({ const Value t273242 = ({ Value t273240; t273240 = ({ const Value t273241 = element(G.CAN_1716, k_113003); if (t273241.none()) goto L273239; element(t273241, 1.0); }); L273239: t273240; }); truthy(t273242) ? t273242 : Value(220.0); })) / 3.6)), Value(true)});
}
// constructor 167399
Value w19737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274521 = self; invoke(t274521, NM(1398), SITE(181252), nullptr, uint32_t(0)); });
return self;
}
// constructor 167560
Value w19754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274770 = Value(object()); set(self, NM(2253), t274770, SITE(181453)); t274770; });
(void)({ const double t274771 = 0.0; set(self, NM(2450), Value(t274771), SITE(181454)); t274771; });
(void)({ const bool t274772 = false; set(self, NM(520), Value(t274772), SITE(181455)); t274772; });
(void)({ const double t274773 = 0.0; set(self, NM(126), Value(t274773), SITE(181456)); t274773; });
(void)({ const double t274775 = ({ const double t274774 = 0.0; set(self, NM(4228), Value(t274774), SITE(181457)); t274774; }); set(self, NM(245), Value(t274775), SITE(181458)); t274775; });
(void)({ const Value t274776 = construct(G.Rough_5561, nullptr, uint32_t(0)); set(self, NM(92), t274776, SITE(181459)); t274776; });
(void)({ const double t274777 = 0.0; set(self, NM(1852), Value(t274777), SITE(181460)); t274777; });
(void)({ const Value t274778 = construct(G.Jolt_5582, nullptr, uint32_t(0)); set(self, NM(3197), t274778, SITE(181461)); t274778; });
return self;
}
// step 168200
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113640 = c[0]; Value dt_113641 = c[1]; 
(void)({ const Value t275588 = self; invoke(t275588, NM(834), SITE(182376), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275592 = ({ const bool t275589 = !truthy(get(self, NM(1850), SITE(182377))); !t275589 ? Value(t275589) : get(self, NM(1603), SITE(182378)); }); !truthy(t275592) ? t275592 : Value(!truthy(({ const Value t275590 = get(self, NM(1603), SITE(182379)); ({ const Value t275591[] = {dt_113641}; invoke(t275590, NM(698), SITE(182380), t275591, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275593 = self; invoke(t275593, NM(2592), SITE(182381), nullptr, uint32_t(0)); });
}
(void)({ const Value t275594 = self; invoke(t275594, NM(137), SITE(182382), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275596 = get(self, NM(632), SITE(182383)); !truthy(t275596) ? t275596 : Value(({ Value t275595 = get(self, NM(2251), SITE(182384)); !equal(t275595, get(self, NM(80), SITE(182385))); })); }))) {
{
(void)({ const Value t275597 = get(self, NM(80), SITE(182386)); set(self, NM(2251), t275597, SITE(182387)); t275597; });
Value n3_113659 = get(self, NM(632), SITE(182388));
(void)({ const Value t275598[] = {({ const Value t275604 = ({ const Value t275603 = element(n3_113659, ({ Value t275600; t275600 = ({ const Value t275602 = get(({ Value t275601 = G.LANDS2_4153; element(t275601, get(get(self, NM(76), SITE(182389)), NM(104), SITE(182390))); }), NM(843), SITE(182391)); if (t275602.none()) goto L275599; get(t275602, NM(844), SITE(182392)); }); L275599: t275600; })); truthy(t275603) ? t275603 : element(n3_113659, get(self, NM(80), SITE(182393))); }); truthy(t275604) ? t275604 : get(n3_113659, NM(816), SITE(182394)); })}; call(G.useHorns_1701, undefined, t275598, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2594), SITE(182395)), null)) {
(void)f2028();
}
Value q2_113642 = ({ const Value t275608 = ({ const Value t275605[] = {Value(({ Value t275607 = get(t_113640, NM(174), SITE(182396)); (num(t275607) - num(({ const Value t275606 = get(self, NM(2594), SITE(182397)); !t275606.none() ? t275606 : get(t_113640, NM(174), SITE(182398)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp38_5600, undefined, t275605, uint32_t(3)); }); truthy(t275608) ? t275608 : Value(0.0); });
(void)({ const Value t275611 = (truthy(({ const Value t275609 = global(NM(305), SITE(182401)); ({ const Value t275610[] = {get(t_113640, NM(174), SITE(182402))}; invoke(t275609, NM(1343), SITE(182403), t275610, uint32_t(1)); }); })) ? get(t_113640, NM(174), SITE(182399)) : get(self, NM(2594), SITE(182400))); set(self, NM(2594), t275611, SITE(182404)); t275611; });
(void)({ const Value t275612 = self; const Value t275614 = get(t275612, NM(507), SITE(182405)); const Value t275615 = add(t275614, ({ const Value t275618 = ({ const Value t275617 = self; Value t275616 = get(t275617, NM(1054), SITE(182406)); if (!truthy(t275616)) { t275616 = construct(G.Beat2_5526, nullptr, uint32_t(0)); set(t275617, NM(1054), t275616, SITE(182407)); } t275616; }); ({ const Value t275619[] = {dt_113641, q2_113642}; invoke(t275618, NM(655), SITE(182408), t275619, uint32_t(2)); }); })); set(t275612, NM(507), t275615, SITE(182409)); t275615; });
Value a2_113643 = get(self, NM(1912), SITE(182410)); Value v_113644 = ({ const Value t275621 = ({ const Value t275620 = get(t_113640, NM(1527), SITE(182411)); !t275620.none() ? t275620 : Value((num(get(t_113640, NM(1992), SITE(182412))) / 3.6)); }); truthy(t275621) ? t275621 : Value(0.0); }); Value i_113645 = ({ const Value t275622 = get(self, NM(3876), SITE(182413)); invoke(t275622, NM(1146), SITE(182414), nullptr, uint32_t(0)); });
(void)({ const Value t275623 = self; ({ const Value t275624[] = {v_113644, dt_113641}; invoke(t275623, NM(2245), SITE(182415), t275624, uint32_t(2)); }); });
(void)({ const Value t275625 = self; const Value t275627 = get(t275625, NM(1912), SITE(182416)); const Value t275628 = add(t275627, ({ const Value t275629 = self; ({ const Value t275630[] = {v_113644, q2_113642}; invoke(t275629, NM(214), SITE(182417), t275630, uint32_t(2)); }); })); set(t275625, NM(1912), t275628, SITE(182418)); t275628; });
(void)({ const Value t275631 = self; const Value t275633 = get(t275631, NM(2603), SITE(182419)); const Value t275634 = add(t275633, Value((std::fabs(num(v_113644)) * num(q2_113642)))); set(t275631, NM(2603), t275634, SITE(182420)); t275634; });
if (!truthy(get(self, NM(2540), SITE(182421)))) {
(void)({ Value t275636; t275636 = ({ const Value t275637 = get(self, NM(2653), SITE(182422)); if (t275637.none()) goto L275635; ({ const Value t275638[] = {get(self, NM(1107), SITE(182423))}; invoke(t275637, NM(3518), SITE(182424), t275638, uint32_t(1)); }); }); L275635: t275636; });
}
{
Value M7_113660 = get(self, NM(2652), SITE(182425));
if (truthy(({ const Value t275639 = get(self, NM(2540), SITE(182426)); truthy(t275639) ? t275639 : M7_113660; }))) {
{
(void)({ const Value t275643 = ({ const Value t275641 = self; Value t275640 = get(t275641, NM(2653), SITE(182427)); if (!truthy(t275640)) { t275640 = ({ const Value t275642[] = {self}; construct(G.Reins_5554, t275642, uint32_t(1)); }); set(t275641, NM(2653), t275640, SITE(182428)); } t275640; }); ({ const Value t275644[] = {t_113640, q2_113642, v_113644}; invoke(t275643, NM(655), SITE(182429), t275644, uint32_t(3)); }); });
if (truthy(M7_113660)) {
if (truthy(get(get(self, NM(1107), SITE(182430)), NM(638), SITE(182431)))) { (void)({ const Value t275645 = get(self, NM(2653), SITE(182432)); ({ const Value t275646[] = {get(self, NM(1107), SITE(182433))}; invoke(t275645, NM(4214), SITE(182434), t275646, uint32_t(1)); }); });
 } else { (void)({ const Value t275647 = get(self, NM(2653), SITE(182435)); ({ const Value t275648[] = {get(self, NM(1107), SITE(182436)), v_113644}; invoke(t275647, NM(4241), SITE(182437), t275648, uint32_t(2)); }); });
 }
}
}
} else {
if (truthy(({ Value t275650; t275650 = ({ const Value t275651 = get(self, NM(2653), SITE(182438)); if (t275651.none()) goto L275649; get(t275651, NM(807), SITE(182439)); }); L275649: t275650; }))) {
(void)({ const Value t275652 = get(self, NM(2653), SITE(182440)); invoke(t275652, NM(1131), SITE(182441), nullptr, uint32_t(0)); });
}
}
}
if (!equal(get(self, NM(555), SITE(182442)), i_113645)) {
{
(void)({ const Value t275653 = i_113645; set(self, NM(555), t275653, SITE(182443)); t275653; });
(void)({ const Value t275654 = ({ 0.0; undefined; }); set(self, NM(1519), t275654, SITE(182444)); t275654; });
(void)({ const Value t275655 = get(self, NM(2217), SITE(182445)); ({ const Value t275656[] = {i_113645, ({ Obj* t275657 = object(2); copyInto(t275657, ({ const Value t275658 = get(self, NM(3876), SITE(182446)); invoke(t275658, NM(2444), SITE(182447), nullptr, uint32_t(0)); })); t275657->put(NM(1565), null); Value{t275657}; })}; invoke(t275655, NM(2538), SITE(182448), t275656, uint32_t(2)); }); });
}
}
{
Value T6_113661 = ({ const Value t275660 = get(self, NM(515), SITE(182449)); !truthy(t275660) ? t275660 : get(({ const Value t275659[] = {get(self, NM(515), SITE(182450))}; call(G.liveOf_2693, undefined, t275659, uint32_t(1)); }), NM(843), SITE(182451)); }); Value d_113662 = ({ const Value t275664 = ({ Value t275662; t275662 = ({ const Value t275663 = get(self, NM(1107), SITE(182452)); if (t275663.none()) goto L275661; get(t275663, NM(442), SITE(182453)); }); L275661: t275662; }); truthy(t275664) ? t275664 : Value(0.0); }); Value e_113663 = ({ const Value t275665[] = {Value(((num(d_113662) - 0.5) / 6.5))}; call(G.clamp38_5600, undefined, t275665, uint32_t(1)); });
(void)({ Value t275673 = get(self, NM(2217), SITE(182458)); ({ const double t275672 = (truthy(T6_113661) ? (({ double t275671 = G.OURS_289; (t275671 + ({ Value t275670 = ({ const Value t275666[] = {({ const Value t275667 = get(self, NM(515), SITE(182454)); ({ const Value t275668[] = {get(self, NM(1912), SITE(182455))}; invoke(t275667, NM(661), SITE(182456), t275668, uint32_t(1)); }); }), get(T6_113661, NM(143), SITE(182457))}; call(G.oursAt_297, undefined, t275666, uint32_t(2)); }); (num(t275670) * (1.0 - ({ double t275669 = (num(e_113663) * num(e_113663)); (t275669 * (3.0 - (2.0 * num(e_113663)))); }))); })); }) - num(d_113662)) : G.OURS_289); set(t275673, NM(522), Value(t275672), SITE(182459)); t275672; }); });
Value S44_113664 = get(self, NM(2217), SITE(182460));
(void)({ const double t275675 = ({ double t275674 = G.OURS_289; (t275674 - num(get(S44_113664, NM(522), SITE(182461)))); }); set(S44_113664, NM(271), Value(t275675), SITE(182462)); t275675; });
(void)({ const double t275676 = (num(lengthOf(element(G.ART2_708, i_113645), SITE(182463))) / 2.0); set(S44_113664, NM(295), Value(t275676), SITE(182464)); t275676; });
(void)({ const Value t275681 = (truthy(({ const Value t275680 = get(self, NM(1850), SITE(182469)); !truthy(t275680) ? t275680 : ({ Value t275678; t275678 = ({ const Value t275679 = get(self, NM(1603), SITE(182470)); if (t275679.none()) goto L275677; get(t275679, NM(1510), SITE(182471)); }); L275677: t275678; }); })) ? get(get(get(get(self, NM(1603), SITE(182465)), NM(1510), SITE(182466)), NM(1195), SITE(182467)), NM(610), SITE(182468)) : Value(0.0)); set(S44_113664, NM(610), t275681, SITE(182472)); t275681; });
(void)({ const Value t275684 = ({ const Value t275682 = self; ({ const Value t275683[] = {get(S44_113664, NM(271), SITE(182473))}; invoke(t275682, NM(4242), SITE(182474), t275683, uint32_t(1)); }); }); set(S44_113664, NM(1512), t275684, SITE(182475)); t275684; });
{
Value R6_113665 = ({ Value t275686; t275686 = ({ const Value t275687 = T6_113661; if (t275687.none()) goto L275685; get(t275687, NM(92), SITE(182476)); }); L275685: t275686; });
(void)({ const double t275690 = (truthy(({ const Value t275689 = ({ const Value t275688 = R6_113665; !truthy(t275688) ? t275688 : Value(!truthy(d_113662)); }); !truthy(t275689) ? t275689 : Value(less(get(R6_113665, NM(143), SITE(182478)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_113665, NM(1538), SITE(182477))))) : 0.0); set(S44_113664, NM(3818), Value(t275690), SITE(182479)); t275690; });
}
}
(void)({ const Value t275691 = get(self, NM(2217), SITE(182480)); ({ const Value t275692[] = {t_113640, dt_113641, get(self, NM(1912), SITE(182481))}; invoke(t275691, NM(655), SITE(182482), t275692, uint32_t(3)); }); });
(void)({ const Value t275693 = self; ({ const Value t275694[] = {t_113640, dt_113641, i_113645}; invoke(t275693, NM(4243), SITE(182483), t275694, uint32_t(3)); }); });
(void)({ const Value t275695 = self; const Value t275697 = get(t275695, NM(150), SITE(182484)); const Value t275698 = add(t275697, Value(((num(({ const Value t275699 = get(t_113640, NM(2788), SITE(182485)); truthy(t275699) ? t275699 : get(t_113640, NM(1992), SITE(182486)); })) / 3.6) * num(q2_113642)))); set(t275695, NM(150), t275698, SITE(182487)); t275698; });
Value rate_113646 = ({ Value t275700 = get(self, NM(515), SITE(182488)); Value t275701 = get(get(self, NM(76), SITE(182489)), NM(721), SITE(182490)); f2041(t275700, t275701, get(self, NM(633), SITE(182491))); });
(void)({ const Value t275703 = ({ const Value t275702[] = {get(self, NM(633), SITE(182492)), rate_113646, dt_113641}; call(G.clock2_1422, undefined, t275702, uint32_t(3)); }); set(self, NM(633), t275703, SITE(182493)); t275703; });
(void)({ const Value t275704 = self; ({ const Value t275705[] = {dt_113641}; invoke(t275704, NM(4244), SITE(182494), t275705, uint32_t(1)); }); });
(void)({ const Value t275706 = get(self, NM(2475), SITE(182495)); ({ const Value t275707[] = {dt_113641, made(SHAPE(1231), {get(self, NM(1912), SITE(182496)), v_113644, get(self, NM(633), SITE(182497)), rate_113646, get(get(self, NM(2217), SITE(182498)), NM(271), SITE(182499))})}; invoke(t275706, NM(655), SITE(182500), t275707, uint32_t(2)); }); });
Value tank4_113647 = ({ const Value t275708 = get(self, NM(3876), SITE(182501)); invoke(t275708, NM(752), SITE(182502), nullptr, uint32_t(0)); }); double left_113648 = (num(tank4_113647) - num(get(t_113640, NM(2596), SITE(182503)))); double space2_113649 = Jmax(0.0, Jmin(left_113648, ({ Value t275711 = ({ const Value t275709 = (less(get(self, NM(2269), SITE(182505)), Value(0.0), 1) ? get(self, NM(1472), SITE(182504)) : Value(left_113648)); set(self, NM(1472), t275709, SITE(182506)); t275709; }); (num(t275711) - num(({ const Value t275710 = get(self, NM(2269), SITE(182507)); truthy(t275710) ? t275710 : Value(0.0); }))); })));
if ((left_113648 > 0.6)) {
(void)({ const bool t275712 = false; set(self, NM(4245), Value(t275712), SITE(182508)); t275712; });
} else {
if (((space2_113649 < 0.05) || !less(get(self, NM(1275), SITE(182509)), Value(0.0), 1))) {
(void)({ const bool t275713 = true; set(self, NM(4245), Value(t275713), SITE(182510)); t275713; });
}
}
Value low9_113650 = ({ const bool t275716 = !truthy(get(self, NM(2540), SITE(182511))); !t275716 ? Value(t275716) : ({ const Value t275714 = self; ({ const Value t275715[] = {t_113640, v_113644, i_113645}; invoke(t275714, NM(575), SITE(182512), t275715, uint32_t(3)); }); }); });
if (truthy(low9_113650)) {
(void)({ const bool t275717 = true; set(self, NM(2597), Value(t275717), SITE(182513)); t275717; });
}
if (truthy(get(self, NM(2540), SITE(182514)))) {
(void)({ const bool t275719 = ({ const bool t275718 = false; set(self, NM(2597), Value(t275718), SITE(182515)); t275718; }); set(self, NM(751), Value(t275719), SITE(182516)); t275719; });
}
Value D11_113651 = get(self, NM(1107), SITE(182517)); Value booked_113652 = get(D11_113651, NM(610), SITE(182518)); Value inside13_113653 = get(D11_113651, NM(638), SITE(182519)); Value missed_113654 = get(D11_113651, NM(3178), SITE(182520)); Value pressed2_113655 = ({ const Value t275721 = ({ const Value t275720 = get(self, NM(751), SITE(182521)); truthy(t275720) ? t275720 : get(self, NM(2597), SITE(182522)); }); !truthy(t275721) ? t275721 : Value(!truthy(get(D11_113651, NM(1313), SITE(182523)))); }); Value f3_113656 = ({ const Value t275739 = ({ const Value t275722 = D11_113651; ({ const Value t275723[] = {made(SHAPE(2752), {Value((0.95 * ({ double t275728 = (1.0 - (0.32 * num(({ const Value t275724[] = {({ const Value t275725 = get(self, NM(4246), SITE(182524)); truthy(t275725) ? t275725 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275724, uint32_t(1)); })))); (t275728 - (0.5 * num(({ const Value t275726[] = {({ const Value t275727 = get(self, NM(4247), SITE(182525)); truthy(t275727) ? t275727 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275726, uint32_t(1)); })))); }))), get(self, NM(1912), SITE(182526)), v_113644, q2_113642, ({ const Value t275729 = get(self, NM(751), SITE(182527)); truthy(t275729) ? t275729 : get(self, NM(2597), SITE(182528)); }), ({ const Value t275730 = get(t_113640, NM(1520), SITE(182529)); !t275730.none() ? t275730 : Value(1.0); }), Value((truthy(get(self, NM(4245), SITE(182530))) ? 0.0 : space2_113649)), tank4_113647, Value((truthy(({ Value t275732; t275732 = ({ const Value t275734 = get(({ const Value t275733 = get(self, NM(3876), SITE(182531)); invoke(t275733, NM(4223), SITE(182532), nullptr, uint32_t(0)); }), NM(2548), SITE(182533)); if (t275734.none()) goto L275731; get(t275734, NM(1107), SITE(182534)); }); L275731: t275732; })) ? 1.0 : 0.0)), Value(less(get(t_113640, NM(2628), SITE(182535)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_113645), SITE(182536)), ({ const Value t275736 = get(({ const Value t275735[] = {get(self, NM(515), SITE(182537))}; call(G.liveOf_2693, undefined, t275735, uint32_t(1)); }), NM(1524), SITE(182538)); invoke(t275736, NM(1195), SITE(182539), nullptr, uint32_t(0)); }), (truthy(get(get(D11_113651, NM(2467), SITE(182543)), NM(2193), SITE(182544))) ? ({ const Value t275738 = get(({ const Value t275737[] = {get(self, NM(515), SITE(182540))}; call(G.liveOf_2693, undefined, t275737, uint32_t(1)); }), NM(1524), SITE(182541)); invoke(t275738, NM(3142), SITE(182542), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t275722, NM(655), SITE(182545), t275723, uint32_t(1)); }); }); set(self, NM(685), t275739, SITE(182546)); t275739; });
(void)({ a2_113643; undefined; });
(void)({ const Value t275740 = tank4_113647; set(self, NM(752), t275740, SITE(182547)); t275740; });
(void)({ const double t275742 = (less(get(f3_113656, NM(755), SITE(182549)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t275741 = get(self, NM(1275), SITE(182548)); truthy(t275741) ? t275741 : Value(0.0); })) - num(dt_113641)))); set(self, NM(1275), Value(t275742), SITE(182550)); t275742; });
(void)({ const bool t275743 = false; set(self, NM(2597), Value(t275743), SITE(182551)); t275743; });
{
Value lit8_113666 = ({ const Value t275746 = ({ const Value t275745 = ({ const Value t275744 = get(self, NM(4248), SITE(182552)); !truthy(t275744) ? t275744 : Value((std::fabs(num(v_113644)) > 0.3)); }); !truthy(t275745) ? t275745 : Value(!less(get(t_113640, NM(449), SITE(182553)), Value(0.0), 2)); }); !truthy(t275746) ? t275746 : Value((Jmod(num(get(self, NM(507), SITE(182554))), 0.76) < 0.38)); });
if (!equal(lit8_113666, Value(!!truthy(get(self, NM(4249), SITE(182555)))))) {
{
(void)({ const Value t275747 = lit8_113666; set(self, NM(4249), t275747, SITE(182556)); t275747; });
(void)({ const Value t275748 = get(self, NM(3876), SITE(182557)); ({ const Value t275749[] = {TX(3010), made(SHAPE(1211), {Value(122.0), Value((truthy(lit8_113666) ? 1.0 : 0.0))})}; invoke(t275748, NM(2539), SITE(182558), t275749, uint32_t(2)); }); });
}
}
}
{
Value g_113667 = ({ const Value t275750 = get(self, NM(3876), SITE(182559)); invoke(t275750, NM(4223), SITE(182560), nullptr, uint32_t(0)); }); Value lead_113668 = ({ const Value t275751[] = {D11_113651, get(({ const Value t275752[] = {get(self, NM(515), SITE(182561))}; call(G.liveOf_2693, undefined, t275752, uint32_t(1)); }), NM(843), SITE(182562)), v_113644}; call(G.keepRight_5505, undefined, t275751, uint32_t(3)); }); Value a__113669 = ({ const Value t275755 = ({ const Value t275754 = self; Value t275753 = get(t275754, NM(4250), SITE(182563)); if (!truthy(t275753)) { t275753 = construct(G.Aid_5521, nullptr, uint32_t(0)); set(t275754, NM(4250), t275753, SITE(182564)); } t275753; }); ({ const Value t275756[] = {(truthy(({ const bool t275759 = (!truthy(get(self, NM(143), SITE(182581))) && !truthy(get(self, NM(2540), SITE(182582)))); !t275759 ? Value(t275759) : ({ const Value t275758[] = {get(g_113667, NM(2548), SITE(182583))}; call(G.helps_5527, undefined, t275758, uint32_t(1)); }); })) ? made(SHAPE(2753), {v_113644, q2_113642, D11_113651, lead_113668, Value(less(get(g_113667, NM(677), SITE(182565)), Value(1.0), 1)), get(g_113667, NM(2027), SITE(182566)), get(g_113667, NM(392), SITE(182567)), get(get(g_113667, NM(2548), SITE(182568)), NM(488), SITE(182569)), Value(less(get(get(g_113667, NM(2548), SITE(182570)), NM(1840), SITE(182571)), Value(0.0), 1)), get(t_113640, NM(38), SITE(182572)), get(t_113640, NM(0), SITE(182573)), get(({ const Value t275757 = get(self, NM(3876), SITE(182574)); invoke(t275757, NM(2444), SITE(182575), nullptr, uint32_t(0)); }), NM(2025), SITE(182576)), get(t_113640, NM(2006), SITE(182577)), get(t_113640, NM(2608), SITE(182578)), get(t_113640, NM(2622), SITE(182579)), get(t_113640, NM(820), SITE(182580))}) : made(SHAPE(2754), {made(SHAPE(2755), {null})}))}; invoke(t275755, NM(655), SITE(182584), t275756, uint32_t(1)); }); });
Value a3_113670 = a__113669;
Value T6_113671 = get(({ const Value t275760[] = {get(self, NM(515), SITE(182585))}; call(G.liveOf_2693, undefined, t275760, uint32_t(1)); }), NM(843), SITE(182586));
(void)({ const bool t275761 = false; set(T6_113671, NM(3023), Value(t275761), SITE(182587)); t275761; });
if (truthy(get(self, NM(2540), SITE(182588)))) {
{
(void)(a3_113670 = get(get(self, NM(2653), SITE(182589)), NM(1583), SITE(182590)));
(void)({ Value t275763; t275763 = ({ const Value t275764 = get(self, NM(2658), SITE(182591)); if (t275764.none()) goto L275762; invoke(t275764, NM(478), SITE(182592), nullptr, uint32_t(0)); }); L275762: t275763; });
(void)({ const double t275765 = 0.0; set(self, NM(4251), Value(t275765), SITE(182593)); t275765; });
(void)({ const bool t275766 = false; set(T6_113671, NM(2218), Value(t275766), SITE(182594)); t275766; });
(void)({ const double t275767 = 0.0; set(T6_113671, NM(3057), Value(t275767), SITE(182595)); t275767; });
}
} else {
if (truthy(({ const Value t275772 = ({ const Value t275771 = ({ const Value t275770 = ({ const bool t275769 = !truthy(a3_113670); !t275769 ? Value(t275769) : ({ const Value t275768[] = {get(g_113667, NM(2548), SITE(182596))}; call(G.helps_5527, undefined, t275768, uint32_t(1)); }); }); !truthy(t275770) ? t275770 : Value(!truthy(get(self, NM(143), SITE(182597)))); }); !truthy(t275771) ? t275771 : Value(!truthy(get(D11_113651, NM(610), SITE(182598)))); }); !truthy(t275772) ? t275772 : Value(!truthy(get(D11_113651, NM(638), SITE(182599)))); }))) {
{
Value E2_113672 = (truthy(({ const bool t275778 = !truthy(get(self, NM(2652), SITE(182602))); !t275778 ? Value(t275778) : ({ const bool t275777 = less(v_113644, Value(0.5), 1); t275777 ? Value(t275777) : ({ Value t275775; t275775 = ({ const Value t275776 = get(self, NM(4252), SITE(182603)); if (t275776.none()) goto L275774; get(t275776, NM(220), SITE(182604)); }); L275774: t275775; }); }); })) ? ({ const Value t275773 = get(T6_113671, NM(1520), SITE(182600)); invoke(t275773, NM(4240), SITE(182601), nullptr, uint32_t(0)); }) : null); Value e_113673 = ({ const Value t275781 = ({ const Value t275780 = self; Value t275779 = get(t275780, NM(4252), SITE(182605)); if (!truthy(t275779)) { t275779 = construct(G.Ease_5522, nullptr, uint32_t(0)); set(t275780, NM(4252), t275779, SITE(182606)); } t275779; }); ({ const Value t275782[] = {made(SHAPE(2756), {v_113644, q2_113642, (truthy(({ const bool t275786 = less(v_113644, Value(0.5), 1); t275786 ? Value(t275786) : get(get(self, NM(4252), SITE(182609)), NM(220), SITE(182610)); })) ? ({ const Value t275783[] = {E2_113672, ({ const Value t275784 = T6_113671; ({ const Value t275785[] = {get(self, NM(1912), SITE(182607))}; invoke(t275784, NM(4240), SITE(182608), t275785, uint32_t(1)); }); })}; call(G.ahead2_5523, undefined, t275783, uint32_t(2)); }) : null), (truthy(E2_113672) ? Value(0.0) : get(g_113667, NM(2027), SITE(182611))), (truthy(E2_113672) ? Value(0.0) : get(g_113667, NM(392), SITE(182612))), (truthy(E2_113672) ? Value(0.0) : get(t_113640, NM(2622), SITE(182613))), get(get(g_113667, NM(2548), SITE(182614)), NM(488), SITE(182615)), get(t_113640, NM(38), SITE(182616)), get(t_113640, NM(0), SITE(182617)), get(({ const Value t275787 = get(self, NM(3876), SITE(182618)); invoke(t275787, NM(2444), SITE(182619), nullptr, uint32_t(0)); }), NM(2025), SITE(182620)), get(t_113640, NM(2006), SITE(182621)), get(t_113640, NM(2608), SITE(182622))})}; invoke(t275781, NM(655), SITE(182623), t275782, uint32_t(1)); }); });
(void)({ const bool t275788 = !!truthy(e_113673); set(T6_113671, NM(3023), Value(t275788), SITE(182624)); t275788; });
(void)(a3_113670 = e_113673);
Value F6_113674 = ({ const Value t275790 = self; Value t275789 = get(t275790, NM(2658), SITE(182625)); if (!truthy(t275789)) { t275789 = construct(G.Follow_5525, nullptr, uint32_t(0)); set(t275790, NM(2658), t275789, SITE(182626)); } t275789; });
if (truthy(({ const bool t275791 = !truthy(a3_113670); !t275791 ? Value(t275791) : get(D11_113651, NM(638), SITE(182627)); }))) {
{
(void)(a3_113670 = (truthy(({ const Value t275792 = get(F6_113674, NM(220), SITE(182628)); !truthy(t275792) ? t275792 : Value(less(get(F6_113674, NM(1316), SITE(182629)), Value(0.0), 1)); })) ? made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})}) : null));
(void)({ const Value t275793 = F6_113674; invoke(t275793, NM(478), SITE(182630), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_113670)) {
(void)(a3_113670 = ({ const Value t275794 = F6_113674; ({ const Value t275795[] = {made(SHAPE(2757), {v_113644, q2_113642, (truthy(({ const Value t275802 = ({ const bool t275800 = less(v_113644, Value(0.5), 1); t275800 ? Value(t275800) : ({ const Value t275799 = get(F6_113674, NM(220), SITE(182635)); !truthy(t275799) ? t275799 : Value(less(get(F6_113674, NM(1316), SITE(182636)), Value(0.0), 1)); }); }); !truthy(t275802) ? t275802 : Value(!truthy(({ const Value t275801 = get(self, NM(2652), SITE(182637)); !truthy(t275801) ? t275801 : Value(!(less(get(t_113640, NM(2622), SITE(182638)), Value(0.0), 1) || less(get(F6_113674, NM(1316), SITE(182639)), Value(0.0), 1))); }))); })) ? ({ const Value t275796[] = {(less(v_113644, Value(23.0), 0) ? ({ const Value t275797 = T6_113671; invoke(t275797, NM(1143), SITE(182631), nullptr, uint32_t(0)); }) : null), ((less(get(t_113640, NM(2622), SITE(182633)), Value(0.0), 1) || less(get(F6_113674, NM(1316), SITE(182634)), Value(0.0), 1)) ? ({ const Value t275798 = T6_113671; invoke(t275798, NM(1228), SITE(182632), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5523, undefined, t275796, uint32_t(2)); }) : null), get(g_113667, NM(2027), SITE(182640)), get(g_113667, NM(392), SITE(182641)), get(t_113640, NM(2622), SITE(182642)), get(t_113640, NM(820), SITE(182643)), get(t_113640, NM(392), SITE(182644)), ({ Value t275804; t275804 = ({ const Value t275805 = get(self, NM(3876), SITE(182645)); const Value t275806 = get(t275805, NM(1771), SITE(182646)); if (t275806.none()) goto L275803; call(t275806, t275805, nullptr, uint32_t(0)); }); L275803: t275804; })})}; invoke(t275794, NM(655), SITE(182647), t275795, uint32_t(1)); }); }));
} else {
(void)({ const Value t275807 = F6_113674; invoke(t275807, NM(698), SITE(182648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275808 = get(F6_113674, NM(1521), SITE(182649)); set(self, NM(4251), t275808, SITE(182650)); t275808; });
(void)({ const Value t275809 = get(F6_113674, NM(220), SITE(182651)); set(T6_113671, NM(2218), t275809, SITE(182652)); t275809; });
(void)({ const Value t275812 = ({ const Value t275811 = ({ const Value t275810 = get(t_113640, NM(2622), SITE(182653)); truthy(t275810) ? t275810 : get(F6_113674, NM(1316), SITE(182654)); }); truthy(t275811) ? t275811 : Value(0.0); }); set(T6_113671, NM(3057), t275812, SITE(182655)); t275812; });
}
} else {
{
(void)({ Value t275814; t275814 = ({ const Value t275815 = get(self, NM(2658), SITE(182656)); if (t275815.none()) goto L275813; invoke(t275815, NM(478), SITE(182657), nullptr, uint32_t(0)); }); L275813: t275814; });
(void)({ const double t275816 = 0.0; set(self, NM(4251), Value(t275816), SITE(182658)); t275816; });
(void)({ const bool t275817 = false; set(T6_113671, NM(2218), Value(t275817), SITE(182659)); t275817; });
(void)({ const Value t275819 = ({ const Value t275818 = get(t_113640, NM(2622), SITE(182660)); truthy(t275818) ? t275818 : Value(0.0); }); set(T6_113671, NM(3057), t275819, SITE(182661)); t275819; });
}
}
}
(void)({ const Value t275820 = a3_113670; set(self, NM(4253), t275820, SITE(182662)); t275820; });
(void)({ Value t275822; t275822 = ({ const Value t275823 = get(self, NM(3876), SITE(182663)); const Value t275824 = get(t275823, NM(4253), SITE(182664)); if (t275824.none()) goto L275821; ({ const Value t275825[] = {a3_113670}; call(t275824, t275823, t275825, uint32_t(1)); }); }); L275821: t275822; });
}
(void)({ const Value t275826 = self; ({ const Value t275827[] = {t_113640, v_113644, made(SHAPE(2758), {booked_113652, missed_113654, inside13_113653, pressed2_113655, low9_113650})}; invoke(t275826, NM(762), SITE(182665), t275827, uint32_t(3)); }); });
if (less(get(f3_113656, NM(755), SITE(182666)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2269), SITE(182667)), Value(0.0), 1)) {
(void)({ const Value t275828 = get(t_113640, NM(2596), SITE(182668)); set(self, NM(3027), t275828, SITE(182669)); t275828; });
}
(void)({ const Value t275829 = self; const Value t275831 = get(t275829, NM(2269), SITE(182670)); const Value t275832 = add(t275831, get(f3_113656, NM(755), SITE(182671))); set(t275829, NM(2269), t275832, SITE(182672)); t275832; });
(void)({ const Value t275835 = ({ Value t275834 = ({ const Value t275833 = get(self, NM(4255), SITE(182673)); truthy(t275833) ? t275833 : Value(0.0); }); add(t275834, get(f3_113656, NM(755), SITE(182674))); }); set(self, NM(4255), t275835, SITE(182675)); t275835; });
if (less(get(self, NM(4255), SITE(182676)), Value(0.15), 1)) {
{
(void)({ const Value t275836 = get(self, NM(3876), SITE(182677)); ({ const Value t275837[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182678))})}; invoke(t275836, NM(2539), SITE(182679), t275837, uint32_t(2)); }); });
(void)({ const double t275838 = 0.0; set(self, NM(4255), Value(t275838), SITE(182680)); t275838; });
}
}
}
} else {
{
if (less(get(self, NM(4255), SITE(182681)), Value(0.0), 1)) {
{
(void)({ const Value t275839 = get(self, NM(3876), SITE(182682)); ({ const Value t275840[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182683))})}; invoke(t275839, NM(2539), SITE(182684), t275840, uint32_t(2)); }); });
(void)({ const double t275841 = 0.0; set(self, NM(4255), Value(t275841), SITE(182685)); t275841; });
}
}
if (((std::fabs(num(v_113644)) > 1.0) || !truthy(({ const Value t275842 = regex(TX(14695), ""); ({ const Value t275843[] = {get(f3_113656, NM(754), SITE(182686))}; invoke(t275842, NM(72), SITE(182687), t275843, uint32_t(1)); }); })))) {
(void)({ const double t275844 = 0.0; set(self, NM(2269), Value(t275844), SITE(182688)); t275844; });
}
}
}
double see3_113657 = (less(v_113644, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_113656, NM(754), SITE(182689)), TX(55)) || equal(get(f3_113656, NM(754), SITE(182690)), TX(490))) || equal(get(f3_113656, NM(754), SITE(182691)), TX(1108))) || equal(get(f3_113656, NM(754), SITE(182692)), TX(1107))) ? 0.44 : 0.34));
(void)({ const Value t275845 = self; const Value t275847 = get(t275845, NM(81), SITE(182693)); const Value t275848 = add(t275847, Value(({ double t275849 = (see3_113657 - num(get(self, NM(81), SITE(182694)))); (t275849 * (1.0 - std::exp(((-num(dt_113641)) * 1.1)))); }))); set(t275845, NM(81), t275848, SITE(182695)); t275848; });
{
Value A3_113675 = element(G.ART2_708, i_113645); Value w_113676 = ({ const Value t275850 = get(get(self, NM(103), SITE(182696)), NM(4), SITE(182697)); truthy(t275850) ? t275850 : Value(440.0); });
(void)({ const Value t275851 = dt_113641; set(self, NM(4256), t275851, SITE(182698)); t275851; });
(void)({ const Value t275852 = get(self, NM(1460), SITE(182699)); ({ const Value t275853[] = {t_113640, dt_113641, made(SHAPE(2759), {get(self, NM(81), SITE(182700)), Value(Jmin(0.25, ((num(lengthOf(A3_113675, SITE(182701))) * 7.0) / num(w_113676)))), Value((Jmin(0.3, ((num(lengthOf(A3_113675, SITE(182702))) * 7.0) / num(w_113676))) + 0.04)), get(element(get(A3_113675, NM(236), SITE(182703)), 0.0), NM(61), SITE(182704)), get(self, NM(92), SITE(182705)), get(self, NM(520), SITE(182706)), ({ Value t275855; t275855 = ({ const Value t275856 = get(self, NM(2201), SITE(182707)); if (t275856.none()) goto L275854; get(t275856, NM(2450), SITE(182708)); }); L275854: t275855; })})}; invoke(t275852, NM(655), SITE(182709), t275853, uint32_t(3)); }); });
(void)({ Value t275868 = get(self, NM(2217), SITE(182716)); ({ const Value t275867 = ({ Value t275866 = ({ const Value t275860 = ({ Value t275858; t275858 = ({ const Value t275859 = get(self, NM(2201), SITE(182710)); if (t275859.none()) goto L275857; get(t275859, NM(245), SITE(182711)); }); L275857: t275858; }); truthy(t275860) ? t275860 : Value(0.0); }); add(t275866, ({ const Value t275865 = ({ Value t275862; t275862 = ({ const Value t275864 = get(get(({ const Value t275863[] = {get(self, NM(515), SITE(182712))}; call(G.liveOf_2693, undefined, t275863, uint32_t(1)); }), NM(843), SITE(182713)), NM(92), SITE(182714)); if (t275864.none()) goto L275861; get(t275864, NM(898), SITE(182715)); }); L275861: t275862; }); truthy(t275865) ? t275865 : Value(0.0); })); }); set(t275868, NM(3827), t275867, SITE(182717)); t275867; }); });
(void)({ Value t275873 = get(self, NM(2217), SITE(182720)); ({ const Value t275872 = ({ Value t275870; t275870 = ({ const Value t275871 = get(self, NM(2201), SITE(182718)); if (t275871.none()) goto L275869; get(t275871, NM(3197), SITE(182719)); }); L275869: t275870; }); set(t275873, NM(3197), t275872, SITE(182721)); t275872; }); });
}
Value live3_113658 = ({ const Value t275874[] = {get(self, NM(515), SITE(182722))}; call(G.liveOf_2693, undefined, t275874, uint32_t(1)); });
if (({ Value t275875 = get(get(live3_113658, NM(1093), SITE(182723)), NM(3170), SITE(182724)); !equal(t275875, get(self, NM(4257), SITE(182725))); })) {
{
(void)({ Value t275879 = get(live3_113658, NM(1093), SITE(182729)); ({ const Value t275878 = ({ const Value t275876 = get(get(self, NM(3876), SITE(182726)), NM(1645), SITE(182727)); ({ const Value t275877[] = {TX(14541), Value(object())}; invoke(t275876, NM(75), SITE(182728), t275877, uint32_t(2)); }); }); set(t275879, NM(2131), t275878, SITE(182730)); t275878; }); });
(void)({ Value t275883 = get(live3_113658, NM(1093), SITE(182733)); ({ const Value t275882 = ({ const Value t275881 = self; Value t275880 = get(t275881, NM(4257), SITE(182731)); if (!truthy(t275880)) { t275880 = Value(function(w19821, "", 1, {self}, 2)); set(t275881, NM(4257), t275880, SITE(182732)); } t275880; }); set(t275883, NM(3170), t275882, SITE(182734)); t275882; }); });
}
}
(void)({ const Value t275884 = get(live3_113658, NM(1093), SITE(182735)); set(self, NM(1093), t275884, SITE(182736)); t275884; });
{
Value k_113678 = get(get(get(live3_113658, NM(843), SITE(182737)), NM(1194), SITE(182738)), NM(1852), SITE(182739));
if (({ Value t275885 = k_113678; equal(t275885, get(self, NM(3966), SITE(182740))); })) {
(void)(k_113678 = null);
} else {
(void)({ const Value t275886 = k_113678; set(self, NM(3966), t275886, SITE(182741)); t275886; });
}
if (truthy(get(get(live3_113658, NM(1524), SITE(182742)), NM(1852), SITE(182743)))) {
{
(void)(k_113678 = get(get(live3_113658, NM(1524), SITE(182744)), NM(1852), SITE(182745)));
(void)({ const Value t275887 = null; set(get(live3_113658, NM(1524), SITE(182746)), NM(1852), t275887, SITE(182747)); t275887; });
}
}
if (truthy(k_113678)) {
{
(void)({ const Value t275888 = get(self, NM(3876), SITE(182748)); ({ const Value t275889[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ Value t275890 = get(k_113678, NM(271), SITE(182749)); (num(t275890) * (3.0 + (8.0 * num(get(k_113678, NM(203), SITE(182750)))))); }))})}; invoke(t275888, NM(2539), SITE(182751), t275889, uint32_t(2)); }); });
(void)({ const Value t275891 = get(self, NM(1460), SITE(182752)); ({ const Value t275892[] = {Value((1.0 + (2.2 * num(get(k_113678, NM(203), SITE(182753))))))}; invoke(t275891, NM(860), SITE(182754), t275892, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182755)))) {
(void)({ Value t275894 = get(self, NM(2201), SITE(182757)); ({ const Value t275893 = get(k_113678, NM(203), SITE(182756)); set(t275894, NM(1852), t275893, SITE(182758)); t275893; }); });
}
}
}
}
for (Walk t275895(listed({get(get(live3_113658, NM(843), SITE(182759)), NM(1457), SITE(182760)), get(get(live3_113658, NM(732), SITE(182761)), NM(1457), SITE(182762)), get(live3_113658, NM(1457), SITE(182763))})); t275895.next();) { Value l_113679 = t275895.now();
while (truthy(lengthOf(l_113679, SITE(182764)))) {
(void)({ const Value t275896 = get(self, NM(1457), SITE(182765)); ({ const Value t275897[] = {({ const Value t275898 = l_113679; invoke(t275898, NM(224), SITE(182766), nullptr, uint32_t(0)); })}; invoke(t275896, NM(2), SITE(182767), t275897, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1457), SITE(182768)), SITE(182769)), Value(40.0), 1)) {
(void)({ const Value t275899 = get(self, NM(1457), SITE(182770)); invoke(t275899, NM(224), SITE(182771), nullptr, uint32_t(0)); });
}
(void)({ const Value t275900 = get(get(live3_113658, NM(843), SITE(182772)), NM(450), SITE(182773)); set(self, NM(450), t275900, SITE(182774)); t275900; });
if ((Jmod(({ const Value t275901 = self; const double t275903 = num(get(t275901, NM(126), SITE(182775))); const double t275904 = (t275903 + 1.0); set(t275901, NM(126), Value(t275904), SITE(182776)); t275903; }), 3.0) == 0.0)) {
{
Value c2_113680 = ({ const Value t275907 = ({ const Value t275905 = get(self, NM(515), SITE(182777)); ({ const Value t275906[] = {get(self, NM(1912), SITE(182778)), get(self, NM(633), SITE(182779))}; invoke(t275905, NM(655), SITE(182780), t275906, uint32_t(2)); }); }); set(self, NM(504), t275907, SITE(182781)); t275907; });
(void)({ const Value t275908 = get(self, NM(3876), SITE(182782)); ({ const Value t275909[] = {TX(3063), made(SHAPE(2760), {element(c2_113680, 0.0), element(c2_113680, 1.0), element(c2_113680, 2.0), element(c2_113680, 3.0), element(c2_113680, 4.0)})}; invoke(t275908, NM(2539), SITE(182783), t275909, uint32_t(2)); }); });
{
Value e_113681 = ({ Value t275910 = get(self, NM(515), SITE(182784)); f5530(t275910, get(self, NM(1912), SITE(182785))); }); Value o_113682 = ({ const Value t275912 = self; Value t275911 = get(t275912, NM(802), SITE(182786)); if (!truthy(t275911)) { t275911 = Value(array()); set(t275912, NM(802), t275911, SITE(182787)); } t275911; });
if (truthy(({ const bool t275915 = (Jmod(num(get(self, NM(126), SITE(182788))), 60.0) == 1.0); t275915 ? Value(t275915) : ({ const Value t275913 = e_113681; ({ const Value t275914[] = {Value(function(w19822, "", 2, {o_113682}, 2))}; invoke(t275913, NM(73), SITE(182789), t275914, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t275916 = e_113681; set(self, NM(802), t275916, SITE(182790)); t275916; });
(void)({ const Value t275917 = get(self, NM(3876), SITE(182791)); ({ const Value t275918[] = {TX(5350), made(SHAPE(1247), {element(e_113681, 0.0), element(e_113681, 1.0), element(e_113681, 2.0), element(e_113681, 3.0)})}; invoke(t275917, NM(2539), SITE(182792), t275918, uint32_t(2)); }); });
}
}
if (truthy(element(e_113681, 4.0))) {
(void)({ const Value t275919 = get(self, NM(3876), SITE(182793)); ({ const Value t275920[] = {TX(3010), made(SHAPE(1211), {Value(126.0), Value(({ Value t275924 = element(e_113681, 4.0); (num(t275924) - ({ Value t275923 = ({ double t275922 = ({ Value t275921 = get(self, NM(1912), SITE(182794)); Jmod(num(t275921), num(element(e_113681, 4.0))); }); add(Value(t275922), element(e_113681, 4.0)); }); Jmod(num(t275923), num(element(e_113681, 4.0))); })); }))})}; invoke(t275919, NM(2539), SITE(182795), t275920, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(182796))), 600.0) == 1.0)) {
(void)({ const Value t275925 = self; invoke(t275925, NM(1339), SITE(182797), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(182798))), 6.0) == 1.0)) {
(void)({ const Value t275926 = get(self, NM(2475), SITE(182799)); ({ const Value t275927[] = {Value(function(w19823, "", 2, {self}, 2)), made(SHAPE(2761), {Value((truthy(({ const Value t275928 = regex(TX(14696), ""); ({ const Value t275929[] = {get(f3_113656, NM(754), SITE(182800))}; invoke(t275928, NM(72), SITE(182801), t275929, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t275930 = get(self, NM(3876), SITE(182802)); invoke(t275930, NM(4223), SITE(182803), nullptr, uint32_t(0)); }), NM(677), SITE(182804)), Value(0.0)))})}; invoke(t275926, NM(2356), SITE(182805), t275927, uint32_t(2)); }); });
}
(void)({ const Value t275931 = self; invoke(t275931, NM(35), SITE(182806), nullptr, uint32_t(0)); });
return undefined;
}
// shade10 168770
Value f19869(double y02_113984, Value y12_113985, double a0_113986, Value a1_113987, Value x_113866, Value w_113867) { 
Value q2_113988 = ({ const Value t277194 = x_113866; ({ const Value t277195[] = {Value(0.0), Value(y02_113984), Value(0.0), y12_113985}; invoke(t277194, NM(301), SITE(184463), t277195, uint32_t(4)); }); });
(void)({ const Value t277196 = q2_113988; ({ const Value t277197[] = {Value(0.0), glue({TX(21), Value(a0_113986), TX(22)})}; invoke(t277196, NM(45), SITE(184464), t277197, uint32_t(2)); }); });
(void)({ const Value t277198 = q2_113988; ({ const Value t277199[] = {Value(1.0), glue({TX(21), a1_113987, TX(22)})}; invoke(t277198, NM(45), SITE(184465), t277199, uint32_t(2)); }); });
(void)({ const Value t277200 = q2_113988; set(x_113866, NM(27), t277200, SITE(184466)); t277200; });
(void)({ const Value t277201 = x_113866; ({ const Value t277202[] = {Value(0.0), Value(Jmin(y02_113984, num(y12_113985))), w_113867, Value(std::fabs((num(y12_113985) - y02_113984)))}; invoke(t277201, NM(46), SITE(184467), t277202, uint32_t(4)); }); });
return undefined;
}
// function 169627
Value w19970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_114358 = c[0]; Value i_114359 = c[1]; 
return ({ const Value t277913 = get(u_114358, NM(18), SITE(185052)); ({ const Value t277914[] = {TX(2613), Value(equal(i_114359, get(self, NM(2140), SITE(185053))))}; invoke(t277913, NM(19), SITE(185054), t277914, uint32_t(2)); }); });
}
// clamp40 170088
Value w20008(const Call& c) { (void)c;     Value x_114568 = c[0]; 
return (less(x_114568, Value(0.0), 0) ? Value(0.0) : (less(x_114568, Value(1.0), 1) ? Value(1.0) : x_114568));
}
// log 172301
Value w20173(const Call& c) { (void)c;     Value x_115144 = c[0]; Value k_115145 = c[1]; 
return (equal(k_115145, TX(630)) ? TX(15053) : TX(15054));
}
// then 172350
Value w20187(const Call& c) { (void)c;     Value x_115153 = c[0]; Value k_115154 = c[1]; 
return (equal(k_115154, TX(15099)) ? listed({listed({TX(2), TX(15104)}), listed({TX(3493), TX(15105), TX(14318)}), listed({TX(2), TX(15106)})}) : listed({listed({TX(3493), TX(15107), TX(15098)}), listed({TX(2), TX(15108)})}));
}
// act 172759
Value w20317(const Call& c) { (void)c;     Value x_115272 = c[0]; Value k_115273 = c[1]; Value D11_115274 = c[2]; 
(void)({ const Value t280420 = TX(3239); set(get(get(x_115272, NM(103), SITE(187702)), NM(2212), SITE(187703)), NM(101), t280420, SITE(187704)); t280420; });
(void)({ const double t280421 = 1.0; set(get(x_115272, NM(116), SITE(187705)), NM(133), Value(t280421), SITE(187706)); t280421; });
(void)({ const Value t280422 = D11_115274; ({ const Value t280423[] = {get(x_115272, NM(103), SITE(187707))}; invoke(t280422, NM(2744), SITE(187708), t280423, uint32_t(1)); }); });
if (equal(k_115273, TX(265))) {
{
(void)({ const double t280424 = 0.0; set(get(x_115272, NM(116), SITE(187709)), NM(1899), Value(t280424), SITE(187710)); t280424; });
(void)({ const double t280425 = 1.0; set(get(x_115272, NM(116), SITE(187711)), NM(4343), Value(t280425), SITE(187712)); t280425; });
(void)({ const Value t280426 = D11_115274; ({ const Value t280427[] = {get(x_115272, NM(103), SITE(187713)), TX(14995)}; invoke(t280426, NM(2267), SITE(187714), t280427, uint32_t(2)); }); });
}
}
return undefined;
}
// log 172769
Value w20318(const Call& c) { (void)c;      
return TX(15615);
}
// function 173085
Value w20408(const Call& c) { (void)c;     Value x_115364 = c[0]; 
return Value((equal(get(get(get(x_115364, NM(103), SITE(187898)), NM(2212), SITE(187899)), NM(101), SITE(187900)), TX(3238)) || equal(get(get(get(x_115364, NM(103), SITE(187901)), NM(2212), SITE(187902)), NM(101), SITE(187903)), TX(2595))));
}
// pick4 173594
Value w20449(const Call& c) { (void)c;     Value s2_115414 = c[0]; Value a2_115415 = c[1]; 
return element(a2_115415, std::floor(({ double t280554 = f5762(s2_115414); (t280554 * num(lengthOf(a2_115415, SITE(187957)))); })));
}
// ok 174525
Value w20633(const Call& c) { (void)c;     Value s2_115739 = c[0]; 
return lengthOf(get(s2_115739, NM(1516), SITE(188348)), SITE(188349));
}
// title 174540
Value w20680(const Call& c) { (void)c;      
return TX(16015);
}
// nosponsor 175097
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115977 = c[0]; 
(void)({ const Value t281943[] = {s2_115977}; call(G.free2_5944, undefined, t281943, uint32_t(1)); });
(void)({ const Value t281944 = Value(array()); set(s2_115977, NM(2159), t281944, SITE(188932)); t281944; });
return undefined;
}
// fieldOf 175765
Value w20841(const Call& c) { (void)c;     Value e_116155 = c[0]; Value id_116156 = c[1]; 
return ({ Value t282556; t282556 = ({ const Value t282557 = get(e_116155, NM(2353), SITE(189452)); if (t282557.none()) goto L282555; element(t282557, id_116156); }); L282555: t282556; });
}
// function 176712
Value w20920(const Call& c) { (void)c;     Value x_116340 = c[0]; 
return Value(!truthy(get(x_116340, NM(442), SITE(190251))));
}
// function 176993
Value w21071(const Call& c) { Globals& G = *now_; (void)c;   const Value land3_116606 = c.fn->held_()[0];  Value l_116608 = c[0]; 
return Value(equal(({ const Value t284309[] = {get(l_116608, NM(80), SITE(191311))}; call(G.landOf3_5903, undefined, t284309, uint32_t(1)); }), land3_116606));
}
// dying 177806
Value w21127(const Call& c) { (void)c;     Value t_116754 = c[0]; 
double q2_116755 = Jmod(num(t_116754), 11.0);
return Value(((q2_116755 < 1.6) ? (((std::sin((q2_116755 * 41.0)) * std::sin((q2_116755 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116755 < 7.5) ? 1.0 : ((q2_116755 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116755 * 60.0))))) : 1.0))));
}
// coated 177997
Value w21179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116856 = c[0]; Value V5_116857 = c[1]; Value s2_116858 = c[2]; 
Value q2_116859 = get(s2_116858, NM(1804), SITE(192269)); Value to2_116860 = get(self, NM(1232), SITE(192270)); Value rest5_116861 = ({ Obj* t285059 = object(2); copyInto(t285059, s2_116858); t285059->put(NM(1804), null); Value{t285059}; }); Value M7_116862 = ({ const Value t285064 = get(q2_116859, NM(1069), SITE(192271)); !truthy(t285064) ? t285064 : ({ Value t285061; t285061 = ({ const Value t285062 = x_116856; const Value t285063 = get(t285062, NM(471), SITE(192272)); if (t285063.none()) goto L285060; call(t285063, t285062, nullptr, uint32_t(0)); }); L285060: t285061; }); }); Value k_116863 = get(V5_116857, NM(152), SITE(192273)); Value X_116864 = ({ const Value t285065 = V5_116857; ({ const Value t285066[] = {get(get(self, NM(1254), SITE(192274)), NM(321), SITE(192275))}; invoke(t285065, NM(481), SITE(192276), t285066, uint32_t(1)); }); });
if (truthy(get(q2_116859, NM(1069), SITE(192277)))) {
{
(void)({ const Value t285067 = get(q2_116859, NM(123), SITE(192278)); set(self, NM(1232), t285067, SITE(192279)); t285067; });
(void)({ const Value t285068 = self; ({ const Value t285069[] = {x_116856, V5_116857, rest5_116861}; invoke(t285068, NM(451), SITE(192280), t285069, uint32_t(3)); }); });
(void)({ const Value t285070 = to2_116860; set(self, NM(1232), t285070, SITE(192281)); t285070; });
}
} else {
(void)({ const Value t285071 = self; ({ const Value t285072[] = {x_116856, V5_116857, rest5_116861}; invoke(t285071, NM(451), SITE(192282), t285072, uint32_t(3)); }); });
}
if (truthy(({ const Value t285073 = M7_116862; !truthy(t285073) ? t285073 : lengthOf(get(q2_116859, NM(1069), SITE(192283)), SITE(192284)); }))) {
{
Value W9_116865 = get(get(x_116856, NM(1626), SITE(192285)), NM(29), SITE(192286)); Value H7_116866 = get(get(x_116856, NM(1626), SITE(192287)), NM(42), SITE(192288)); Value page4_116867 = Value(function(w21180, "page4", 1, {W9_116865, H7_116866, M7_116862, self}, 2)); Value a2_116868 = ({ const Value t285074[] = {Value(0.0)}; call(page4_116867, undefined, t285074, uint32_t(1)); }); Value b_116869 = ({ const Value t285075[] = {Value(1.0)}; call(page4_116867, undefined, t285075, uint32_t(1)); });
(void)({ const Value t285076 = self; ({ const Value t285077[] = {a2_116868, V5_116857, rest5_116861}; invoke(t285076, NM(451), SITE(192289), t285077, uint32_t(3)); }); });
(void)({ const Value t285078 = TX(15); set(b_116869, NM(27), t285078, SITE(192290)); t285078; });
(void)({ const double t285079 = 0.34; set(b_116869, NM(30), Value(t285079), SITE(192291)); t285079; });
for (Walk t285080(get(q2_116859, NM(1069), SITE(192292))); t285080.next();) { const Value t285081 = listOf(t285080.now()); Value x02_116872 = element(t285081, 0.0); Value x12_116873 = element(t285081, 1.0); Value y02_116874 = element(t285081, 2.0); Value y12_116875 = element(t285081, 3.0);
{ double n3_116876 = 0.0;
for (; (n3_116876 < 8.0); (n3_116876 = (n3_116876 + 1.0))) {
{
double e_116877 = (((n3_116876 - 5.0) * 0.022) * num(k_116863));
(void)({ const Value t285083 = b_116869; ({ const Value t285084[] = {Value((num(add(X_116864, Value((num(x02_116872) * num(k_116863))))) - e_116877)), Value((({ Value t285085 = get(V5_116857, NM(8), SITE(192293)); (num(t285085) - (num(y12_116875) * num(k_116863))); }) - e_116877)), Value((((num(x12_116873) - num(x02_116872)) * num(k_116863)) + (2.0 * e_116877))), Value((((num(y12_116875) - num(y02_116874)) * num(k_116863)) + (2.0 * e_116877)))}; invoke(t285083, NM(46), SITE(192294), t285084, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t285086 = a2_116868; ({ const Value t285087[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285086, NM(118), SITE(192295), t285087, uint32_t(6)); }); });
(void)({ const Value t285088 = TX(2071); set(a2_116868, NM(468), t285088, SITE(192296)); t285088; });
(void)({ const Value t285089 = a2_116868; ({ const Value t285090[] = {get(b_116869, NM(1626), SITE(192297)), Value(0.0), Value(0.0)}; invoke(t285089, NM(47), SITE(192298), t285090, uint32_t(3)); }); });
(void)({ const Value t285091 = x_116856; invoke(t285091, NM(35), SITE(192299), nullptr, uint32_t(0)); });
(void)({ const Value t285092 = x_116856; ({ const Value t285093[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285092, NM(118), SITE(192300), t285093, uint32_t(6)); }); });
(void)({ const Value t285094 = x_116856; ({ const Value t285095[] = {get(a2_116868, NM(1626), SITE(192301)), Value(0.0), Value(0.0)}; invoke(t285094, NM(47), SITE(192302), t285095, uint32_t(3)); }); });
(void)({ const Value t285096 = x_116856; invoke(t285096, NM(40), SITE(192303), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116859, NM(1078), SITE(192304)))) {
(void)({ const Value t285097 = self; ({ const Value t285098[] = {x_116856, V5_116857, get(q2_116859, NM(1078), SITE(192305))}; invoke(t285097, NM(1078), SITE(192306), t285098, uint32_t(3)); }); });
}
return undefined;
}
// function 178361
Value w21213(const Call& c) { (void)c;   const Value c2_116993 = c.fn->held_()[0];  Value p_116994 = c[0]; 
return ({ const Value t285419 = p_116994; ({ const Value t285420[] = {Value(0.17), Value(0.0), Value(function(w21214, "", 1, {c2_116993}, 2))}; invoke(t285419, NM(638), SITE(192584), t285420, uint32_t(3)); }); });
}
// stove 178534
Value w21273(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6125;
}
// function 179522
Value w21388(const Call& c) { (void)c;     Value q2_117407 = c[0]; 
return listed({q2_117407, TX(4816), Value((-4.0)), Value(0.5), add(q2_117407, Value(0.6))});
}
// function 179590
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117423 = c[0]; 
return ({ const Value t286391[] = {p2_117423, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t286391, uint32_t(2)); });
}
// DIM 179756
Value w21469(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6175;
}
// function 180397
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117666 = c[0]; 
return ({ const Value t287124[] = {p2_117666}; call(G.turbo_2452, undefined, t287124, uint32_t(1)); });
}
// function 180864
Value w21567(const Call& c) { (void)c;   const Value q2_117740 = c.fn->held_()[0]; const Value c2_117739 = c.fn->held_()[1]; const Value d_117724 = c.fn->held_()[2];  Value p3_117741 = c[0]; 
return ({ const Value t287401 = p3_117741; ({ const Value t287402[] = {q2_117740, f21563(c2_117739, d_117724), Value(0.0)}; invoke(t287401, NM(473), SITE(194012), t287402, uint32_t(3)); }); });
}
// function 180930
Value w21586(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117783 = c.fn->held_()[0];  Value p_117784 = c[0]; 
return ({ const Value t287479[] = {p_117784, get(c2_117783, NM(174), SITE(194078)), made(SHAPE(1165), {get(get(c2_117783, NM(103), SITE(194079)), NM(4415), SITE(194080))})}; call(G.cold2_6209, undefined, t287479, uint32_t(3)); });
}
// function 181250
Value w21660(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181675
Value w21719(const Call& c) { (void)c;   const double L5_118119 = num(c.fn->held_()[0]); const Value R6_118117 = c.fn->held_()[1];  Value p2_118123 = c[0]; 
{ double a2_118124 = (-0.3);
for (; (a2_118124 < L5_118119); (void)(a2_118124 = (a2_118124 + 0.7))) {
(void)({ const Value t288502 = p2_118123; ({ const Value t288503[] = {Value(a2_118124), Value((0.25 + (num(call(R6_118117, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17205), Value(0.0)}; invoke(t288502, NM(171), SITE(194782), t288503, uint32_t(5)); }); });
} }
(void)({ const Value t288504 = p2_118123; ({ const Value t288505[] = {Value(0.0), Value(0.0), Value(L5_118119), Value(0.45), TX(17206), Value(0.0)}; invoke(t288504, NM(61), SITE(194783), t288505, uint32_t(6)); }); });
{ double a2_118125 = 0.2;
for (; (a2_118125 < L5_118119); (void)(a2_118125 = (a2_118125 + 1.3))) {
(void)({ const Value t288507 = p2_118123; ({ const Value t288508[] = {Value(a2_118125), Value(0.3), Value(0.07), Value(0.62), TX(17207), Value(0.0)}; invoke(t288507, NM(61), SITE(194784), t288508, uint32_t(6)); }); });
} }
for (Walk t288509(listed({Value(0.5), Value(0.74)})); t288509.next();) { Value y_118126 = t288509.now();
(void)({ const Value t288510 = p2_118123; ({ const Value t288511[] = {listed({listed({Value(0.0), y_118126}), listed({Value(L5_118119), y_118126})}), TX(17159), Value(0.008)}; invoke(t288510, NM(117), SITE(194785), t288511, uint32_t(3)); }); });
}
(void)({ const Value t288512 = p2_118123; ({ const Value t288513[] = {Value((L5_118119 - 0.95)), Value(0.42), Value(function(w21720, "", 1, {}, 2))}; invoke(t288512, NM(638), SITE(194786), t288513, uint32_t(3)); }); });
return undefined;
}
// play 181807
Value w21760(const Call& c) { (void)c;   const Value d_118232 = c.fn->held_()[0];  Value c2_118233 = c[0]; 
return f6461(c2_118233, d_118232);
}
// function 183379
Value w21863(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118502 = c[0]; 
const Value t289206 = c2_118502; needObject(t289206); Value P15_118503 = get(t289206, NM(892), SITE(195220)); Value near14_118504 = add(get(P15_118503, NM(690), SITE(195221)), Value(1.0)); Value w_118505 = ({ const Value t289207[] = {get(c2_118502, NM(1128), SITE(195222)), Value((num(get(P15_118503, NM(12), SITE(195223))) - 0.4))}; construct(G.Way2_6083, t289207, uint32_t(2)); }); Value h4_118506 = ({ const Value t289208[] = {TX(3159), get(P15_118503, NM(690), SITE(195224))}; construct(G.Way2_6083, t289208, uint32_t(2)); });
(void)({ const Value t289211 = ({ const Value t289209 = w_118505; ({ const Value t289210[] = {Value((num(get(P15_118503, NM(690), SITE(195225))) - 0.78)), Value(1.3)}; invoke(t289209, NM(1136), SITE(195226), t289210, uint32_t(2)); }); }); ({ const Value t289212[] = {Value(1.0)}; invoke(t289211, NM(169), SITE(195227), t289212, uint32_t(1)); }); });
Value t_118507 = get(w_118505, NM(174), SITE(195228));
(void)({ const Value t289221 = ({ const Value t289219 = ({ const Value t289217 = ({ const Value t289215 = ({ const Value t289213 = w_118505; ({ const Value t289214[] = {TX(635), Value(3.2)}; invoke(t289213, NM(1140), SITE(195229), t289214, uint32_t(2)); }); }); ({ const Value t289216[] = {TX(1199), Value(3.0)}; invoke(t289215, NM(1140), SITE(195230), t289216, uint32_t(2)); }); }); ({ const Value t289218[] = {TX(1241), Value(1.6)}; invoke(t289217, NM(1140), SITE(195231), t289218, uint32_t(2)); }); }); ({ const Value t289220[] = {Value((num(get(P15_118503, NM(12), SITE(195232))) - 0.5)), Value(1.3)}; invoke(t289219, NM(1136), SITE(195233), t289220, uint32_t(2)); }); }); ({ const Value t289222[] = {Value(1.0)}; invoke(t289221, NM(101), SITE(195234), t289222, uint32_t(1)); }); });
(void)({ const Value t289231 = ({ const Value t289229 = ({ const Value t289227 = ({ const Value t289225 = ({ const Value t289223 = h4_118506; ({ const Value t289224[] = {Value((num(t_118507) - 0.4))}; invoke(t289223, NM(1151), SITE(195235), t289224, uint32_t(1)); }); }); ({ const Value t289226[] = {Value((-1.0))}; invoke(t289225, NM(169), SITE(195236), t289226, uint32_t(1)); }); }); ({ const Value t289228[] = {TX(1400), Value(6.0)}; invoke(t289227, NM(1140), SITE(195237), t289228, uint32_t(2)); }); }); ({ const Value t289230[] = {TX(1446), Value(2.0)}; invoke(t289229, NM(1140), SITE(195238), t289230, uint32_t(2)); }); }); invoke(t289231, NM(101), SITE(195239), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(({ const Value t289232[] = {w_118505, h4_118506}; call(G.long2_6330, undefined, t289232, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_118507, Value(0.2)), TX(3637), TX(17261)}), listed({add(t_118507, Value(4.2)), TX(3159), TX(17261)})}), Value(array()), Value(function(w21864, "at", 1, {h4_118506, w_118505}, 2))});
}
// function 183821
Value w21977(const Call& c) { (void)c;   const Value file2_118781 = c.fn->held_()[0];  Value r4_118785 = c[0]; 
if (!truthy(get(r4_118785, NM(1336), SITE(195831)))) {
throw Thrown{({ Value t289930 = add(file2_118781, TX(67)); add(t289930, get(r4_118785, NM(2865), SITE(195832))); })};
}
return ({ const Value t289931 = r4_118785; invoke(t289931, NM(4053), SITE(195833), nullptr, uint32_t(0)); });
}
// hush 183944
Value w21987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118838 = c[0]; 
Value q2_118839 = ({ const Value t290115 = get(self, NM(220), SITE(195986)); ({ const Value t290116[] = {who3_118838}; invoke(t290115, NM(75), SITE(195987), t290116, uint32_t(1)); }); });
if (!truthy(q2_118839)) {
return undefined;
}
(void)({ const Value t290117 = get(self, NM(220), SITE(195988)); ({ const Value t290118[] = {who3_118838}; invoke(t290117, NM(115), SITE(195989), t290118, uint32_t(1)); }); });
{ try {
Value t_118840 = get(get(self, NM(2220), SITE(195990)), NM(4048), SITE(195991));
(void)({ const Value t290120 = get(get(q2_118839, NM(296), SITE(195992)), NM(886), SITE(195993)); ({ const Value t290121[] = {Value(0.0), t_118840, Value(0.02)}; invoke(t290120, NM(4050), SITE(195994), t290121, uint32_t(3)); }); });
(void)({ const Value t290122 = get(q2_118839, NM(103), SITE(195995)); ({ const Value t290123[] = {add(t_118840, Value(0.12))}; invoke(t290122, NM(1159), SITE(195996), t290123, uint32_t(1)); }); });
}
 catch (Thrown& t290119) { (void)t290119; 
} }
return undefined;
}
// go4 184470
Value w22047(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_119001 = c.fn->held_()[0];   
(void)({ const Value t290748 = null; set(self, NM(563), t290748, SITE(196610)); t290748; });
(void)({ const Value t290749 = null; set(self, NM(428), t290749, SITE(196611)); t290749; });
(void)({ Value t290751; t290751 = ({ const Value t290752 = o_119001; const Value t290753 = get(t290752, NM(862), SITE(196612)); if (t290753.none()) goto L290750; call(t290753, t290752, nullptr, uint32_t(0)); }); L290750: t290751; });
return undefined;
}
// bonnet 184953
Value w22127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119256 = c[0]; Value V5_119257 = c[1]; Value G23_119258 = c[2]; Value rudy_119259 = c[3]; Value R6_119260 = c[4]; 
Value L5_119261 = get(get(get(self, NM(1146), SITE(197586)), NM(1254), SITE(197587)), NM(1082), SITE(197588)); Value q2_119262 = ({ const Value t291721 = L5_119261; !truthy(t291721) ? t291721 : (truthy(get(G23_119258, NM(148), SITE(197591))) ? get(L5_119261, NM(408), SITE(197589)) : get(L5_119261, NM(164), SITE(197590))); });
if ((!truthy(q2_119262) || less(lengthOf(q2_119262, SITE(197592)), Value(3.0), 0))) {
return undefined;
}
double w_119263 = ({ Value t291724 = element(({ const Value t291722 = q2_119262; ({ const Value t291723[] = {Value((-1.0))}; invoke(t291722, NM(81), SITE(197593), t291723, uint32_t(1)); }); }), 0.0); (num(t291724) - num(element(element(q2_119262, 0.0), 0.0))); }); Value m3_119264 = (truthy(R6_119260) ? get(get(self, NM(142), SITE(197594)), NM(160), SITE(197595)) : (truthy(rudy_119259) ? Value((num(get(get(get(get(self, NM(142), SITE(197596)), NM(81), SITE(197597)), NM(1620), SITE(197598)), NM(7), SITE(197599))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(197600)), NM(81), SITE(197601)), NM(891), SITE(197602)), NM(7), SITE(197603)), Value(0.1))));
(void)({ const Value t291725 = p_119256; ({ const Value t291726[] = {({ const Value t291727 = V5_119257; ({ const Value t291728[] = {m3_119264}; invoke(t291727, NM(481), SITE(197604), t291728, uint32_t(1)); }); }), ({ Value t291729 = get(V5_119257, NM(456), SITE(197605)); add(t291729, Value((0.05 * num(get(V5_119257, NM(152), SITE(197606)))))); }), Value(function(w22128, "", 1, {Value(w_119263), self}, 2))}; invoke(t291725, NM(81), SITE(197607), t291726, uint32_t(3)); }); });
return undefined;
}
// label 185164
Value w22186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_119398 = !!truthy(get(get(self, NM(606), SITE(197975)), NM(563), SITE(197976)));
(void)({ const Value t292138 = get(get(self, NM(488), SITE(197977)), NM(18), SITE(197978)); ({ const Value t292139[] = {TX(17354), Value(!!run9_119398)}; invoke(t292138, NM(19), SITE(197979), t292139, uint32_t(2)); }); });
(void)({ const Value t292140 = get(self, NM(4457), SITE(197980)); ({ const Value t292141[] = {TX(64), (run9_119398 ? TX(17355) : glue({({ const Value t292143 = ({ Value t292142 = G.ROOM17_6371; element(t292142, get(get(self, NM(606), SITE(197981)), NM(647), SITE(197982))); }); truthy(t292143) ? t292143 : TX(17356); }), TX(17357)}))}; invoke(t292140, NM(106), SITE(197983), t292141, uint32_t(2)); }); });
return undefined;
}
// at 185714
Value w22264(const Call& c) { (void)c;   const Value was_119605 = c.fn->held_()[0]; const Value own9_119604 = c.fn->held_()[1];  Value t_119606 = c[0]; 
Value r4_119607 = ({ const Value t292519[] = {t_119606}; call(was_119605, undefined, t292519, uint32_t(1)); });
(void)({ const Value t292523 = ({ const Value t292521 = ({ const Value t292520 = get(r4_119607, NM(2426), SITE(198287)); truthy(t292520) ? t292520 : Value(array()); }); ({ const Value t292522[] = {Value(function(w22265, "", 1, {own9_119604}, 2))}; invoke(t292521, NM(16), SITE(198288), t292522, uint32_t(1)); }); }); set(r4_119607, NM(2426), t292523, SITE(198289)); t292523; });
return r4_119607;
}
// function 186331
Value w22355(const Call& c) { (void)c;   const Value t_119919 = c.fn->held_()[0]; const Value ex_119923 = c.fn->held_()[1]; const Value p_119916 = c.fn->held_()[2];  const Value t293366 = listOf(c[0]); Value b_119949 = element(t293366, 0.0); Value d_119950 = element(t293366, 1.0); Value i_119951 = c[1]; 
{ double n3_119952 = 0.0;
for (; (n3_119952 < 7.0); (n3_119952 = (n3_119952 + 1.0))) {
(void)({ Value t293370 = ({ Value t293368 = add(b_119949, Value(0.12)); add(t293368, Value(((n3_119952 * num(d_119950)) / 7.0))); }); double t293371 = ({ double t293369 = n3_119952; (t293369 + (num(i_119951) * 9.0)); }); f22353(t293370, t293371, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_119919, ex_119923, p_119916); });
} }
return undefined;
}
// heap5 187517
Value w22496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L5_120577 = c.fn->held_()[0];  Value s2_120596 = c[0]; Value m3_120597 = c[1]; 
const Value t295216 = listOf(({ const Value t295214 = self; ({ const Value t295215[] = {s2_120596}; invoke(t295214, NM(1807), SITE(200327), t295215, uint32_t(1)); }); })); Value X_120598 = element(t295216, 0.0); Value Y_120599 = element(t295216, 1.0);
(void)({ Value t295218 = get(self, NM(7), SITE(200328)); Value t295219 = add(X_120598, Value(2.0)); Value t295220 = add(Y_120599, Value(3.0)); double t295221 = (0.1 * num(get(L5_120577, NM(152), SITE(200329)))); double t295222 = ({ double t295217 = (0.05 * num(get(L5_120577, NM(152), SITE(200330)))); (t295217 * G.F5_6499); }); Value t295223 = listed({Value(18.0), Value(9.0), Value(4.0)}); f2046(t295218, t295219, t295220, Value(t295221), Value(t295222), t295223, Value((0.5 * Jmin(1.0, (num(m3_120597) / 4.0))))); });
{ Box* i_120600 = box(Value(0.0));
for (bool t295224 = false;; t295224 = true) { if (t295224) { i_120600 = box(i_120600->v); (i_120600->v = Value((num(i_120600->v) + 1.0)));
 } if (!less(i_120600->v, m3_120597, 0)) break;
{
const Value t295226 = listOf(f22495(num(({ double t295225 = (num(s2_120596) * 10.0); add(Value(t295225), i_120600->v); })))); Value r4_120601 = element(t295226, 0.0); Value u_120602 = element(t295226, 1.0); Value v_120603 = element(t295226, 2.0);
if (truthy(({ const bool t295228 = ({ Value t295227 = i_120600->v; less(t295227, Value((num(m3_120597) - 1.0)), 0); }); !t295228 ? Value(t295228) : Value(Jmod(num(i_120600->v), 2.0)); }))) {
continue;
}
(void)({ const Value t295229 = self; ({ const Value t295230[] = {listed({X_120598, Y_120599}), Value((num(i_120600->v) * 0.0011)), Value(function(w22497, "", 1, {u_120602, v_120603, Value(reinterpret_cast<uint64_t>(i_120600), 0), m3_120597, r4_120601, self}, 2))}; invoke(t295229, NM(1309), SITE(200331), t295230, uint32_t(3)); }); });
}
} }
return undefined;
}
// put 187884
Value w22555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120778 = c[0]; 
Value say6_120779 = glue({(truthy(lengthOf(get(d_120778, NM(2254), SITE(200599)), SITE(200600))) ? add(({ const Value t295590 = ({ const Value t295588 = get(d_120778, NM(2254), SITE(200596)); ({ const Value t295589[] = {Value(function(w22556, "", 1, {d_120778}, 2))}; invoke(t295588, NM(16), SITE(200597), t295589, uint32_t(1)); }); }); ({ const Value t295591[] = {TX(2835)}; invoke(t295590, NM(17), SITE(200598), t295591, uint32_t(1)); }); }), TX(3039)) : TX(2)), TX(17754), ({ const Value t295592 = d_120778; ({ const Value t295593[] = {get(d_120778, NM(219), SITE(200601))}; invoke(t295592, NM(2121), SITE(200602), t295593, uint32_t(1)); }); })});
(void)({ const Value t295594 = get(self, NM(488), SITE(200603)); ({ const Value t295595[] = {TX(64), say6_120779}; invoke(t295594, NM(106), SITE(200604), t295595, uint32_t(2)); }); });
if (({ Value t295599 = ({ Value t295597; t295597 = ({ const Value t295598 = get(self, NM(473), SITE(200605)); if (t295598.none()) goto L295596; get(t295598, NM(221), SITE(200606)); }); L295596: t295597; }); equal(t295599, get(d_120778, NM(221), SITE(200607))); })) {
{
(void)({ const Value t295600 = d_120778; set(self, NM(473), t295600, SITE(200608)); t295600; });
(void)({ const Value t295601 = self; invoke(t295601, NM(1973), SITE(200609), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t295602 = self; ({ const Value t295603[] = {d_120778, ({ Value t295605 = get(d_120778, NM(123), SITE(200610)); f6772(t295605, ({ const Value t295604[] = {get(d_120778, NM(2254), SITE(200611))}; call(G.slipsOf_6539, undefined, t295604, uint32_t(1)); })); }), lengthOf(get(d_120778, NM(2254), SITE(200612)), SITE(200613))}; invoke(t295602, NM(1293), SITE(200614), t295603, uint32_t(3)); }); });
return undefined;
}
// function 188257
Value w22608(const Call& c) { (void)c;     Value m3_120971 = c[0]; Value n3_120972 = c[1]; 
return Value((num(m3_120971) - num(n3_120972)));
}
// steam3 188520
Value w22642(const Call& c) { Globals& G = *now_; (void)c;     Value p_121169 = c[0]; Value t_121170 = c[1]; Value a2_121171 = c[2]; Value y_121172 = c[3]; Value t296528 = c[4]; if (t296528.undef()) t296528 = Value(3.0); Value n3_121173 = t296528; 
return ({ const Value t296529[] = {p_121169, t_121170, a2_121171, y_121172, n3_121173, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6584, undefined, t296529, uint32_t(12)); });
}
// fore 188568
Value w22651(const Call& c) { Globals& G = *now_; (void)c;     Value p_121214 = c[0]; Value w_121215 = c[1]; Value h4_121216 = c[2]; Value t296609 = c[3]; if (t296609.undef()) t296609 = Value(object()); Value o_121217 = t296609; 
(void)({ const Value t296610[] = {p_121214, w_121215, h4_121216, TX(17851), TX(17852)}; call(G.night10_6586, undefined, t296610, uint32_t(5)); });
{ double i_121219 = 0.0;
for (; (i_121219 < 14.0); (i_121219 = (i_121219 + 1.0))) {
(void)({ const Value t296612 = p_121214; ({ const Value t296613[] = {Value(({ double t296615 = ((i_121219 * 0.9) - 0.2); (t296615 + (0.4 * num(({ const Value t296614[] = {Value(6.0), Value(i_121219)}; call(G.hash_268, undefined, t296614, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t296616[] = {Value(7.0), Value(i_121219)}; call(G.hash_268, undefined, t296616, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t296617[] = {Value(8.0), Value(i_121219)}; call(G.hash_268, undefined, t296617, uint32_t(2)); }))))), TX(17853), Value(0.0)}; invoke(t296612, NM(171), SITE(201245), t296613, uint32_t(5)); }); });
} }
Value a2_121218 = ({ const Value t296618 = get(o_121217, NM(606), SITE(201246)); !t296618.none() ? t296618 : Value(6.2); });
(void)({ const Value t296619 = p_121214; ({ const Value t296620[] = {a2_121218, Value(0.0), Value(((num(w_121215) - num(a2_121218)) + 0.2)), h4_121216, TX(16781), G.INK21_6567}; invoke(t296619, NM(61), SITE(201247), t296620, uint32_t(6)); }); });
(void)({ const Value t296621 = p_121214; ({ const Value t296622[] = {a2_121218, Value(0.0), Value(((num(w_121215) - num(a2_121218)) + 0.2)), Value(0.5), TX(17854), Value(0.0)}; invoke(t296621, NM(61), SITE(201248), t296622, uint32_t(6)); }); });
(void)({ const Value t296623 = p_121214; ({ const Value t296624[] = {add(a2_121218, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17855), G.INK21_6567}; invoke(t296623, NM(61), SITE(201249), t296624, uint32_t(6)); }); });
for (Walk t296625(listed({Value(0.6), Value(1.0), Value(1.4)})); t296625.next();) { Value y_121220 = t296625.now();
{
(void)({ const Value t296626 = p_121214; ({ const Value t296627[] = {add(a2_121218, Value(0.34)), y_121220, Value(2.82), Value(0.03), TX(4385), Value(0.0)}; invoke(t296626, NM(61), SITE(201250), t296627, uint32_t(6)); }); });
{ double i_121221 = 0.0;
for (; (i_121221 < 17.0); (i_121221 = (i_121221 + 1.0))) {
(void)({ const Value t296629 = p_121214; ({ const Value t296630[] = {({ Value t296631 = add(a2_121218, Value(0.38)); add(t296631, Value((i_121221 * 0.163))); }), add(y_121220, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t296632[] = {Value(double(i32((num(y_121220) * 9.0)) | i32(0.0))), Value(i_121221)}; call(G.hash_268, undefined, t296632, uint32_t(2)); }))))), ({ Value t296634 = listed({TX(17856), TX(17857), TX(17123), TX(17858), TX(4166), TX(17859)}); element(t296634, double(i32((num(({ const Value t296633[] = {Value(i_121221), Value(double(i32((num(y_121220) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t296633, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t296629, NM(61), SITE(201251), t296630, uint32_t(6)); }); });
} }
}
}
for (Walk t296635(listed({Value(1.0), Value(2.0)})); t296635.next();) { Value b_121222 = t296635.now();
(void)({ const Value t296636 = p_121214; ({ const Value t296637[] = {add(add(a2_121218, Value(0.3)), b_121222), Value(0.55), Value(0.05), Value(1.5), TX(17860), Value(0.0)}; invoke(t296636, NM(61), SITE(201252), t296637, uint32_t(6)); }); });
}
(void)({ const Value t296638 = p_121214; ({ const Value t296639[] = {add(a2_121218, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17861), G.INK21_6567}; invoke(t296638, NM(61), SITE(201253), t296639, uint32_t(6)); }); });
(void)({ const Value t296640 = p_121214; ({ const Value t296641[] = {add(a2_121218, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17862), Value(0.0)}; invoke(t296640, NM(61), SITE(201254), t296641, uint32_t(6)); }); });
(void)({ const Value t296642 = p_121214; ({ const Value t296643[] = {add(a2_121218, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17863), Value(0.0)}; invoke(t296642, NM(61), SITE(201255), t296643, uint32_t(6)); }); });
(void)({ const Value t296644 = p_121214; ({ const Value t296645[] = {TX(12843), add(a2_121218, Value(3.92)), Value(1.6), Value(0.16), TX(17435)}; invoke(t296644, NM(174), SITE(201256), t296645, uint32_t(5)); }); });
(void)({ const Value t296646[] = {p_121214, w_121215, TX(17864)}; call(G.tarmac2_6588, undefined, t296646, uint32_t(3)); });
for (Walk t296647(({ const Value t296648 = get(o_121217, NM(1098), SITE(201257)); truthy(t296648) ? t296648 : listed({Value(2.05), Value(5.9)}); })); t296647.next();) { Value b_121223 = t296647.now();
{
(void)({ const Value t296649 = p_121214; ({ const Value t296650[] = {Value((num(b_121223) - 0.1)), Value((G.BACK7_6571 - 0.04)), Value(0.2), h4_121216, ({ const Value t296651 = p_121214; ({ const Value t296652[] = {Value((num(b_121223) - 0.1)), Value(0.0), add(b_121223, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17865)}), listed({Value(0.4), TX(17866)}), listed({Value(1.0), TX(17867)})}; invoke(t296651, NM(127), SITE(201258), t296652, uint32_t(7)); }); }), G.INK21_6567}; invoke(t296649, NM(61), SITE(201259), t296650, uint32_t(6)); }); });
(void)({ const Value t296653 = p_121214; ({ const Value t296654[] = {Value((num(b_121223) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17435), Value(0.0)}; invoke(t296653, NM(61), SITE(201260), t296654, uint32_t(6)); }); });
}
}
for (Walk t296655(({ const Value t296657 = get(o_121217, NM(1102), SITE(201261)); truthy(t296657) ? t296657 : listed({listed({Value(3.0), Value(3.3)})}); })); t296655.next();) { const Value t296656 = listOf(t296655.now()); Value n3_121224 = element(t296656, 0.0); Value b_121225 = element(t296656, 1.0);
(void)({ const Value t296658[] = {p_121214, b_121225, n3_121224}; call(G.pumpAt_6590, undefined, t296658, uint32_t(3)); });
}
return undefined;
}
// counter 188592
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p_121226 = c[0]; Value w_121227 = c[1]; Value y02_121228 = c[2]; Value y12_121229 = c[3]; 
(void)({ const Value t296659 = p_121226; ({ const Value t296660[] = {Value((-0.1)), y02_121228, add(w_121227, Value(0.2)), Value(((num(y12_121229) - num(y02_121228)) + 0.1)), TX(17868), Value(0.0)}; invoke(t296659, NM(61), SITE(201262), t296660, uint32_t(6)); }); });
for (Walk t296661(listed({Value(1.2), Value(1.56)})); t296661.next();) { Value y_121230 = t296661.now();
{
(void)({ const Value t296662 = p_121226; ({ const Value t296663[] = {Value(0.2), y_121230, Value(2.3), Value(0.03), TX(17869)}; invoke(t296662, NM(61), SITE(201263), t296663, uint32_t(5)); }); });
{ double i_121231 = 0.0;
for (; (i_121231 < 15.0); (i_121231 = (i_121231 + 1.0))) {
(void)({ const Value t296665 = p_121226; ({ const Value t296666[] = {Value((0.25 + (i_121231 * 0.15))), add(y_121230, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t296667[] = {Value(double(i32((num(y_121230) * 9.0)) | i32(0.0))), Value(i_121231), Value(2.0)}; call(G.hash_268, undefined, t296667, uint32_t(3)); }))))), ({ Value t296669 = listed({TX(17856), TX(17857), TX(17123), TX(17858), TX(4166), TX(17859)}); element(t296669, double(i32((num(({ const Value t296668[] = {Value(i_121231), Value(double(i32((num(y_121230) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296668, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6567, Value(0.01)}; invoke(t296665, NM(61), SITE(201264), t296666, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t296670 = p_121226; ({ const Value t296671[] = {Value(3.5), Value(0.99), Value(function(w22653, "", 1, {}, 2))}; invoke(t296670, NM(638), SITE(201265), t296671, uint32_t(3)); }); });
return undefined;
}
// heardshop 188916
Value w22697(const Call& c) { (void)c;     Value q2_121373 = c[0]; 
return made(SHAPE(3099), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4714), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3140), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1143), Value((-3.0)), Value(0.3)})}), Value(function(w22698, "back", 3, {}, 2)), Value(function(w22701, "live", 2, {q2_121373}, 2))});
}
// function 189075
Value w22729(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121445 = c.fn->held_()[0];  Value p2_121454 = c[0]; 
(void)({ const Value t297240 = p2_121454; ({ const Value t297241[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17952), Value(0.0)}; invoke(t297240, NM(61), SITE(201498), t297241, uint32_t(6)); }); });
(void)({ const Value t297242 = p2_121454; ({ const Value t297243[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17953), G.INK21_6567, Value(0.002), Value(0.003)}; invoke(t297242, NM(61), SITE(201499), t297243, uint32_t(8)); }); });
{ double i_121455 = 1.0;
for (; (i_121455 < 6.0); (i_121455 = (i_121455 + 1.0))) {
(void)({ const Value t297245 = p2_121454; ({ const Value t297246[] = {Value(0.0), Value((0.045 * i_121455)), Value(0.36), Value(0.0012), TX(17954), Value(0.0)}; invoke(t297245, NM(61), SITE(201500), t297246, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t297248; t297248 = ({ const Value t297249 = get(q2_121445, NM(1615), SITE(201501)); if (t297249.none()) goto L297247; get(t297249, NM(532), SITE(201502)); }); L297247: t297248; }), null)) {
{
Value L5_121456 = ({ const Value t297250[] = {get(q2_121445, NM(1615), SITE(201503))}; call(G.long3_6579, undefined, t297250, uint32_t(1)); });
(void)({ const Value t297251 = p2_121454; ({ const Value t297252[] = {get(get(q2_121445, NM(1615), SITE(201504)), NM(532), SITE(201505)), Value((0.18 - ((num(({ const Value t297253[] = {get(q2_121445, NM(1615), SITE(201506))}; call(G.mid5_6580, undefined, t297253, uint32_t(1)); })) * 0.27) / num(L5_121456)))), Value(0.1), Value((0.27 / num(L5_121456))), made(SHAPE(3111), {TX(308), TX(4702), Value(1.0), Value(0.0)})}; invoke(t297251, NM(1146), SITE(201507), t297252, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t297254 = p2_121454; ({ const Value t297255[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297254, NM(124), SITE(201508), t297255, uint32_t(4)); }); });
(void)({ const Value t297256 = p2_121454; ({ const Value t297257[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4702), Value(0.004)}; invoke(t297256, NM(124), SITE(201509), t297257, uint32_t(4)); }); });
(void)({ const Value t297258 = p2_121454; ({ const Value t297259[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4702), Value(0.004)}; invoke(t297258, NM(117), SITE(201510), t297259, uint32_t(3)); }); });
(void)({ const Value t297260 = p2_121454; ({ const Value t297261[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4702), Value(0.003)}; invoke(t297260, NM(117), SITE(201511), t297261, uint32_t(3)); }); });
}
}
(void)({ const Value t297262 = p2_121454; ({ const Value t297263[] = {({ const Value t297267 = ({ Value t297265; t297265 = ({ const Value t297266 = get(q2_121445, NM(1615), SITE(201512)); if (t297266.none()) goto L297264; get(t297266, NM(1085), SITE(201513)); }); L297264: t297265; }); truthy(t297267) ? t297267 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17435), TX(11), Value(600.0)}; invoke(t297262, NM(174), SITE(201514), t297263, uint32_t(7)); }); });
(void)({ const Value t297268 = p2_121454; ({ const Value t297269[] = {({ const Value t297273 = ({ Value t297271; t297271 = ({ const Value t297272 = get(q2_121445, NM(1615), SITE(201515)); if (t297272.none()) goto L297270; get(t297272, NM(255), SITE(201516)); }); L297270: t297271; }); truthy(t297273) ? t297273 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4702), TX(11), Value(600.0)}; invoke(t297268, NM(174), SITE(201517), t297269, uint32_t(7)); }); });
return undefined;
}
// school 189474
Value w22793(const Call& c) { (void)c;     Value q2_121613 = c[0]; 
return made(SHAPE(3120), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(18015), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14506), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1392), Value((-13.0)), Value(0.6)})}), Value(function(w22794, "back", 3, {}, 2)), Value(function(w22796, "live", 2, {}, 2))});
}
// doomoffer 189587
Value w22813(const Call& c) { (void)c;     Value q2_121671 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4710), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4722), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12013), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22814, "back", 3, {}, 2)), Value(function(w22817, "live", 2, {q2_121671}, 2))});
}
// function 189650
Value w22821(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121681 = c.fn->held_()[0]; const bool T6_121682 = truthy(c.fn->held_()[1]); const Value y02_121684 = c.fn->held_()[2]; const Value draw5_121683 = c.fn->held_()[3]; const Value big4_121685 = c.fn->held_()[4]; const Value t_121699 = c.fn->held_()[5]; const double foot8_121688 = num(c.fn->held_()[6]); const Value bw_121686 = c.fn->held_()[7]; const Value bh_121687 = c.fn->held_()[8];  Value p2_121700 = c[0]; 
(void)({ const Value t298024 = p2_121700; ({ const Value t298025[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t298024, NM(239), SITE(201786), t298025, uint32_t(3)); }); });
if (equal(get(q2_121681, NM(2161), SITE(201787)), TX(2748))) {
{
(void)({ const Value t298026 = p2_121700; ({ const Value t298027[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18035)}; invoke(t298026, NM(124), SITE(201788), t298027, uint32_t(2)); }); });
(void)({ const Value t298028 = p2_121700; ({ const Value t298029[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18035)}; invoke(t298028, NM(124), SITE(201789), t298029, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_121681, NM(2161), SITE(201790)), TX(4700))) {
for (Walk t298030(listed({Value((-0.42)), Value(0.42)})); t298030.next();) { Value a2_121701 = t298030.now();
{
(void)({ const Value t298031 = p2_121700; ({ const Value t298032[] = {Value((num(a2_121701) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2711), G.INK21_6567, Value(0.06)}; invoke(t298031, NM(61), SITE(201791), t298032, uint32_t(7)); }); });
{ double i_121702 = 0.0;
for (; (i_121702 < 9.0); (i_121702 = (i_121702 + 1.0))) {
(void)({ const Value t298034 = p2_121700; ({ const Value t298035[] = {Value(({ double t298036 = (num(a2_121701) - 0.28); (t298036 + (i_121702 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18059), Value(0.0)}; invoke(t298034, NM(61), SITE(201792), t298035, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t298037(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t298037.next();) { Value a2_121703 = t298037.now();
(void)({ const Value t298038 = p2_121700; ({ const Value t298039[] = {a2_121703, Value(0.0), Value(0.14), Value(0.09), TX(18035)}; invoke(t298038, NM(61), SITE(201793), t298039, uint32_t(5)); }); });
}
(void)({ const Value t298040 = p2_121700; ({ const Value t298041[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17178)}; invoke(t298040, NM(61), SITE(201794), t298041, uint32_t(5)); }); });
}
}
}
if (T6_121682) {
(void)({ const Value t298042 = p2_121700; ({ const Value t298043[] = {Value(0.0), Value(0.13), Value(function(w22822, "", 1, {}, 2))}; invoke(t298042, NM(638), SITE(201795), t298043, uint32_t(3)); }); });
} else {
{
(void)({ const Value t298044 = p2_121700; ({ const Value t298045[] = {Value(0.0), y02_121684, Value(function(w22823, "", 1, {draw5_121683}, 2)), Value(0.0), big4_121685}; invoke(t298044, NM(638), SITE(201796), t298045, uint32_t(5)); }); });
Value u_121705 = ({ const Value t298046[] = {Value(((num(t_121699) - 2.4) / 2.0))}; call(G.clamp64_6568, undefined, t298046, uint32_t(1)); });
if (less(u_121705, Value(1.0), 0)) {
(void)({ const Value t298047 = p2_121700; ({ const Value t298048[] = {Value(0.0), Value(foot8_121688), Value(function(w22824, "", 1, {bw_121686, bh_121687, u_121705, big4_121685, t_121699}, 2)), Value(0.0), big4_121685}; invoke(t298047, NM(638), SITE(201797), t298048, uint32_t(5)); }); });
} else {
(void)({ const Value t298049 = p2_121700; ({ const Value t298050[] = {Value(1.35), Value(0.0), Value(function(w22825, "", 1, {}, 2))}; invoke(t298049, NM(638), SITE(201798), t298050, uint32_t(3)); }); });
}
}
}
return undefined;
}
// count 189810
Value w22851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t298221 = get(self, NM(488), SITE(201880)); ({ const bool t298220 = !truthy(get(self, NM(1141), SITE(201879))); set(t298221, NM(2613), Value(t298220), SITE(201881)); t298220; }); });
return undefined;
}
// hand5 190555
Value w22941(const Call& c) { (void)c;     Value p_122116 = c[0]; Value s2_122117 = c[1]; Value a2_122118 = c[2]; Value b_122119 = c[3]; Value size2_122120 = c[4]; Value t298964 = c[5]; if (t298964.undef()) t298964 = TX(18214); Value c2_122121 = t298964; Value t298965 = c[6]; if (t298965.undef()) t298965 = Value(0.0); Value rot_122122 = t298965; 
return ({ const Value t298966 = p_122116; ({ const Value t298967[] = {a2_122118, b_122119, Value(function(w22942, "", 1, {size2_122120, c2_122121, s2_122117}, 2)), rot_122122}; invoke(t298966, NM(638), SITE(202324), t298967, uint32_t(4)); }); });
}
// fence 190750
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122195 = c[0]; 
Value n3_122196 = ({ const Value t299269 = ({ Value t299267; t299267 = ({ const Value t299268 = get(q2_122195, NM(267), SITE(202453)); if (t299268.none()) goto L299266; get(t299268, NM(126), SITE(202454)); }); L299266: t299267; }); truthy(t299269) ? t299269 : Value(3.0); }); bool late3_122197 = less(n3_122196, Value(14.0), 3);
return ({ const Value t299270[] = {({ Obj* t299271 = object(3); t299271->put(NM(584), Value(!truthy(({ const Value t299276 = ({ Value t299273; t299273 = ({ const Value t299275 = ({ const Value t299274 = get(q2_122195, NM(267), SITE(202455)); if (t299274.none()) goto L299272; get(t299274, NM(116), SITE(202456)); }); if (t299275.none()) goto L299272; get(t299275, NM(100), SITE(202457)); }); L299272: t299273; }); !truthy(t299276) ? t299276 : Value(less(n3_122196, Value(10.0), 1)); })))); copyInto(t299271, (late3_122197 ? made(SHAPE(3146), {listed({TX(18269), TX(18270)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t299271->put(NM(780), (less(n3_122196, Value(6.0), 0) ? Value(function(w22977, "", 2, {}, 2)) : Value(0.0))); Value{t299271}; })}; call(G.FENCE2_6660, undefined, t299270, uint32_t(1)); });
}
// lightout 190983
Value w23020(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18240), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23021, "back", 3, {}, 2)), Value(function(w23022, "live", 3, {}, 2)), Value(function(w23023, "over", 1, {}, 2))});
}
// boards11 191468
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value p_122479 = c[0]; Value w_122480 = c[1]; Value h4_122481 = c[2]; Value t300145 = c[3]; if (t300145.undef()) t300145 = TX(17879); Value c2_122482 = t300145; 
(void)({ const Value t300146 = p_122479; ({ const Value t300147[] = {Value((-0.1)), Value((-0.2)), add(w_122480, Value(0.2)), add(h4_122481, Value(0.4)), c2_122482, Value(0.0)}; invoke(t300146, NM(61), SITE(202828), t300147, uint32_t(6)); }); });
{ double i_122483 = 0.0;
for (; (i_122483 < 6.0); (i_122483 = (i_122483 + 1.0))) {
{
(void)({ const Value t300149 = p_122479; ({ const Value t300150[] = {listed({listed({Value((-0.1)), Value((((num(h4_122481) * i_122483) / 5.0) - 0.02))}), listed({add(w_122480, Value(0.1)), Value((((num(h4_122481) * i_122483) / 5.0) - 0.02))})}), TX(18416), Value(0.003)}; invoke(t300149, NM(117), SITE(202829), t300150, uint32_t(3)); }); });
{ double n3_122484 = 0.0;
for (; (n3_122484 < 7.0); (n3_122484 = (n3_122484 + 1.0))) {
(void)({ const Value t300152 = p_122479; ({ const Value t300153[] = {listed({listed({Value((num(({ const Value t300154[] = {Value(i_122483), Value(n3_122484)}; call(G.hash_268, undefined, t300154, uint32_t(2)); })) * num(w_122480))), Value(({ double t300157 = (((num(h4_122481) * i_122483) / 5.0) + 0.02); (t300157 + ({ double t300156 = (0.1 * num(h4_122481)); (t300156 * num(({ const Value t300155[] = {Value(n3_122484), Value(i_122483)}; call(G.hash_268, undefined, t300155, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t300158[] = {Value(i_122483), Value(n3_122484)}; call(G.hash_268, undefined, t300158, uint32_t(2)); })) * num(w_122480)) + 0.12)), Value(({ double t300161 = (((num(h4_122481) * i_122483) / 5.0) + 0.02); (t300161 + ({ double t300160 = (0.1 * num(h4_122481)); (t300160 * num(({ const Value t300159[] = {Value(n3_122484), Value(i_122483)}; call(G.hash_268, undefined, t300159, uint32_t(2)); }))); })); }))})}), TX(18417), Value(0.0016)}; invoke(t300152, NM(117), SITE(202830), t300153, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 191701
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122661 = c[0]; 
(void)({ const Value t300577 = p3_122661; ({ const Value t300578[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17755), G.INK22_6622, Value(0.003)}; invoke(t300577, NM(472), SITE(203025), t300578, uint32_t(7)); }); });
(void)({ const Value t300579 = p3_122661; ({ const Value t300580[] = {TX(18503), TX(17755), G.INK22_6622, Value(0.003)}; invoke(t300579, NM(473), SITE(203026), t300580, uint32_t(4)); }); });
(void)({ const Value t300581 = p3_122661; ({ const Value t300582[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4033), Value(0.0)}; invoke(t300581, NM(61), SITE(203027), t300582, uint32_t(6)); }); });
return undefined;
}
// live 191831
Value w23174(const Call& c) { Globals& G = *now_; (void)c;     Value p_122750 = c[0]; Value t_122751 = c[1]; Value q3_122752 = c[2]; 
double y_122753 = (num(get(q3_122752, NM(552), SITE(203119))) / 2.0); double j_122754 = ({ double t300794 = (0.003 * num(({ const Value t300793[] = {Value((num(t_122751) * 17.0))}; call(G.sin12_6625, undefined, t300793, uint32_t(1)); }))); (t300794 * (truthy(get(q3_122752, NM(757), SITE(203120))) ? 0.0 : 1.0)); });
(void)f6786(p_122750, TX(265), Value((0.42 + j_122754)), Value((y_122753 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6675, NM(2223), SITE(203121)));
(void)({ const Value t300795 = p_122750; ({ const Value t300796[] = {listed({listed({Value(0.42), Value((y_122753 - 0.07))}), listed({Value(0.52), Value((y_122753 - 0.1))}), listed({Value(0.53), Value((y_122753 - 0.02))}), listed({Value(0.43), Value((y_122753 + 0.02))})}), TX(18535), Value(0.0)}; invoke(t300795, NM(124), SITE(203122), t300796, uint32_t(3)); }); });
(void)f6786(p_122750, TX(4985), Value((0.5 + j_122754)), Value((y_122753 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t300797 = object(1); copyInto(t300797, get(G.CUFF_6675, NM(2223), SITE(203123))); Value{t300797}; }));
return undefined;
}
// function 191991
Value w23213(const Call& c) { Globals& G = *now_; (void)c;     Value p_122864 = c[0]; Value w_122865 = c[1]; Value h4_122866 = c[2]; Value q3_122867 = c[3]; 
(void)({ const Value t301045[] = {p_122864, w_122865, h4_122866, TX(18569)}; call(G.boards11_6678, undefined, t301045, uint32_t(4)); });
(void)({ const Value t301046 = p_122864; ({ const Value t301047[] = {Value(0.42), Value((num(h4_122866) / 2.0)), Value(function(w23214, "", 1, {q3_122867}, 2)), Value((-0.05))}; invoke(t301046, NM(638), SITE(203251), t301047, uint32_t(4)); }); });
return undefined;
}
// function 192056
Value w23220(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122899 = c[0]; 
(void)({ const Value t301162 = p2_122899; ({ const Value t301163[] = {TX(18585), TX(4033), G.INK22_6622, Value(0.003)}; invoke(t301162, NM(473), SITE(203306), t301163, uint32_t(4)); }); });
{ double i_122900 = 0.0;
for (; (i_122900 < 4.0); (i_122900 = (i_122900 + 1.0))) {
(void)({ const Value t301165 = p2_122899; ({ const Value t301166[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122900 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122900 * 0.022)))})}), TX(18586), Value(0.004)}; invoke(t301165, NM(117), SITE(203307), t301166, uint32_t(3)); }); });
} }
return undefined;
}
// function 192440
Value w23296(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_123122 = c.fn->held_()[0]; const Value t_123124 = c.fn->held_()[1];  Value p2_123129 = c[0]; 
return ({ const Value t301715 = E2_123122; ({ const Value t301716[] = {p2_123129, t_123124, self}; invoke(t301715, NM(159), SITE(203673), t301716, uint32_t(3)); }); });
}
// line 192581
Value w23312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123169 = c[0]; 
(void)({ const Value t301915 = ({ const Value t301913 = get(self, NM(2338), SITE(203883)); ({ const Value t301914[] = {TX(18654)}; invoke(t301913, NM(2590), SITE(203884), t301914, uint32_t(1)); }); }); ({ const Value t301916[] = {Value(function(w23313, "", 1, {}, 2))}; invoke(t301915, NM(21), SITE(203885), t301916, uint32_t(1)); }); });
Value p_123170 = ({ const Value t301917 = global(NM(5), SITE(203886)); ({ const Value t301918[] = {TX(2594)}; invoke(t301917, NM(41), SITE(203887), t301918, uint32_t(1)); }); });
(void)({ const Value t301920 = glue({TX(5281), (truthy(element(q2_123169, 0.0)) ? (({ Value t301919 = element(q2_123169, 0.0); equal(t301919, get(self, NM(1313), SITE(203888))); }) ? TX(14340) : TX(2)) : (equal(element(q2_123169, 3.0), TX(16074)) ? TX(18655) : TX(18656)))}); set(p_123170, NM(2566), t301920, SITE(203889)); t301920; });
(void)({ const Value t301928 = glue({(truthy(({ const Value t301925 = element(q2_123169, 0.0); !truthy(t301925) ? t301925 : Value(({ Value t301924 = element(q2_123169, 0.0); !equal(t301924, get(self, NM(1313), SITE(203891))); })); })) ? glue({TX(14165), ({ const Value t301921 = self; ({ const Value t301922[] = {({ const Value t301923[] = {element(q2_123169, 0.0)}; call(G.NAME3_6690, undefined, t301923, uint32_t(1)); })}; invoke(t301921, NM(140), SITE(203890), t301922, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t301926 = self; ({ const Value t301927[] = {element(q2_123169, 1.0)}; invoke(t301926, NM(140), SITE(203892), t301927, uint32_t(1)); }); })}); set(p_123170, NM(108), t301928, SITE(203893)); t301928; });
(void)({ const Value t301929 = get(self, NM(2338), SITE(203894)); ({ const Value t301930[] = {p_123170}; invoke(t301929, NM(2565), SITE(203895), t301930, uint32_t(1)); }); });
(void)({ const Value t301931 = element(q2_123169, 0.0); set(self, NM(1313), t301931, SITE(203896)); t301931; });
if (!truthy(get(self, NM(765), SITE(203897)))) {
(void)({ Value t301933; t301933 = ({ const Value t301934 = get(get(self, NM(3876), SITE(203898)), NM(2398), SITE(203899)); if (t301934.none()) goto L301932; ({ const Value t301935[] = {get(self, NM(80), SITE(203900)), element(q2_123169, 0.0), element(q2_123169, 1.0), get(self, NM(76), SITE(203901))}; invoke(t301934, NM(1182), SITE(203902), t301935, uint32_t(4)); }); }); L301932: t301933; });
}
(void)({ const Value t301936 = get(self, NM(1518), SITE(203903)); ({ const Value t301937[] = {element(q2_123169, 0.0), Value((1.0 + (num(lengthOf(element(q2_123169, 1.0), SITE(203904))) * 0.055)))}; invoke(t301936, NM(1182), SITE(203905), t301937, uint32_t(2)); }); });
if (truthy(({ const bool t301938 = !truthy(element(q2_123169, 0.0)); !t301938 ? Value(t301938) : element(q2_123169, 2.0); }))) {
(void)({ const Value t301939 = get(self, NM(1518), SITE(203906)); ({ const Value t301940[] = {element(q2_123169, 2.0)}; invoke(t301939, NM(1834), SITE(203907), t301940, uint32_t(1)); }); });
}
(void)({ Value t301942 = get(self, NM(2338), SITE(203910)); ({ const Value t301941 = get(get(self, NM(2338), SITE(203908)), NM(4486), SITE(203909)); set(t301942, NM(2587), t301941, SITE(203911)); t301941; }); });
return undefined;
}
// function 192727
Value w23331(const Call& c) { (void)c;     Value p_123205 = c[0]; 
return element(p_123205, 1.0);
}
// live 193281
Value w23452(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123634 = c.fn->held_()[0]; const Value W9_123635 = c.fn->held_()[1]; const double c2_123636 = num(c.fn->held_()[2]); const Value e_123637 = c.fn->held_()[3];  Value p_123639 = c[0]; Value t_123640 = c[1]; 
(void)({ const Value t303025 = ({ const Value t303023 = get(q2_123634, NM(2211), SITE(204670)); ({ const Value t303024[] = {Value(0.0), Value(2.0)}; invoke(t303023, NM(74), SITE(204671), t303024, uint32_t(2)); }); }); ({ const Value t303026[] = {Value(function(w23453, "", 2, {W9_123635, t_123640, p_123639}, 2))}; invoke(t303025, NM(21), SITE(204672), t303026, uint32_t(1)); }); });
(void)({ const Value t303027[] = {p_123639, q2_123634, Value(c2_123636), t_123640, made(SHAPE(988), {Value(1.0)})}; call(G.mine5_6755, undefined, t303027, uint32_t(5)); });
(void)({ const Value t303028[] = {p_123639, add(e_123637, Value(0.6)), TX(3155), made(SHAPE(1202), {t_123640, (less(t_123640, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t303028, uint32_t(4)); });
(void)({ const Value t303029[] = {p_123639, add(e_123637, Value(2.0)), q2_123634, made(SHAPE(3101), {t_123640, Value((-1.0)), TX(4998)})}; call(G.host3_6754, undefined, t303029, uint32_t(4)); });
return undefined;
}
// function 194167
Value w23645(const Call& c) { (void)c;     Value g_124040 = c[0]; 
return get(g_124040, NM(2183), SITE(206204));
}
// function 196391
Value w23973(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124522 = c[0]; const Value t306651 = listOf(c[1]); Value t_124523 = element(t306651, 1.0); 
return add(add(a2_124522, ({ const Value t306652[] = {Value(toStr(t_124523))}; call(G.widthOf_4803, undefined, t306652, uint32_t(1)); })), Value(23.0));
}
// function 196501
Value w24036(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124623 = c.fn->held_()[0];  const Value t307040 = listOf(c[0]); Value a2_124626 = element(t307040, 0.0); 
return ({ const Value t307042 = ({ const Value t307041[] = {element(get(G.pad2_7200, NM(16), SITE(208523)), a2_124626)}; call(G.codes_5630, undefined, t307041, uint32_t(1)); }); ({ const Value t307043[] = {add(c2_124623, TX(979))}; invoke(t307042, NM(443), SITE(208524), t307043, uint32_t(1)); }); });
}
// level 197287
Value w24167(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(677), SITE(209180));
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w94, "traffic.js:27 function"},
{(const void*)f109, "traffic.js:150 big"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)f420, "germanykit.js:7 X"}, {(const void*)w420, "germanykit.js:7 X"},
{(const void*)w427, "germanykit.js:12 lines"},
{(const void*)w436, "germanykit.js:22 long"},
{(const void*)f467, "waterface.js:8 at19"},
{(const void*)w515, "germanydom.js:26 function"},
{(const void*)f520, "germanydom.js:38 modern"},
{(const void*)f535, "alpsview.js:10 flag"},
{(const void*)w561, "window.js:7 goods"},
{(const void*)w590, "germanyland.js:119 function"},
{(const void*)f610, "bends.js:14 bend4"},
{(const void*)f639, "road.js:115 bend4"}, {(const void*)w639, "road.js:115 bend4"},
{(const void*)f640, "road.js:122 place9"},
{(const void*)w654, "road.js:134 function"},
{(const void*)f690, "road.js:172 lights4"},
{(const void*)f693, "road.js:19 has10"},
{(const void*)f735, "road.js:173 chapter2"},
{(const void*)f751, "road.js:198 of4"}, {(const void*)w751, "road.js:198 of4"},
{(const void*)w774, "road.js:222 lanesEach"},
{(const void*)w848, "townfolk.js:76 function"},
{(const void*)f868, "roadlean.js:21 ride2"},
{(const void*)f897, "roadcars.js:107 dot4"},
{(const void*)f992, "figure.js:200 ln"},
{(const void*)w1042, "figure.js:212 flowers"},
{(const void*)w1119, "fauna.js:196 function"},
{(const void*)w1146, "wildkin.js:18 draw"},
{(const void*)f1226, "stationkinds.js:138 face7"},
{(const void*)w1260, "roadstop.js:37 lines"},
{(const void*)w1274, "roadstop.js:56 function"},
{(const void*)w1289, "restplace.js:24 function"},
{(const void*)w1317, "restplace.js:52 function"},
{(const void*)w1374, "stationlocal.js:65 function"},
{(const void*)w1476, "stationlocal.js:128 function"},
{(const void*)g1655, "stationwild.js:58 function"}, {(const void*)w1655, "stationwild.js:58 function"},
{(const void*)g1822, "stationplays.js:26 pickup"}, {(const void*)w1822, "stationplays.js:26 pickup"},
{(const void*)w1853, "stationmoon.js:17 function"},
{(const void*)f1991, "skylight.js:9 above"},
{(const void*)f2076, "crops.js:20 h4"}, {(const void*)w2076, "crops.js:20 h4"},
{(const void*)w2086, "roadcut.js:18 function"},
{(const void*)w2097, "roadcut.js:26 function"},
{(const void*)f2113, "groundwork.js:8 groundwork"},
{(const void*)w2207, "roadpaint.js:80 function"},
{(const void*)w2235, "roadpaint.js:111 function"},
{(const void*)w2327, "roadview.js:406 function"},
{(const void*)f2357, "roadview.js:467 T7"},
{(const void*)w2376, "roadview.js:491 function"},
{(const void*)f2503, "roadview.js:745 z"},
{(const void*)f2552, "roadview.js:829 more8"},
{(const void*)f2709, "roadview.js:866 x"},
{(const void*)f2795, "nevadaview.js:106 relief"},
{(const void*)f2797, "nevadaview.js:107 footAt2"},
{(const void*)w2849, "nevadaland.js:45 function"},
{(const void*)f2854, "nevadaland.js:51 at19"},
{(const void*)f2915, "nevadaland.js:167 stucco"},
{(const void*)w2988, "africahouses.js:15 rondavel"},
{(const void*)w2998, "africahouses.js:31 back"},
{(const void*)w3064, "stalls.js:36 tarp"},
{(const void*)f3161, "asiaview.js:418 f3"},
{(const void*)f3235, "africaplaces.js:41 R6"},
{(const void*)w3236, "africaplaces.js:42 function"},
{(const void*)f3241, "africaplaces.js:50 vinerows"},
{(const void*)f3279, "asiabazaar.js:44 q2"},
{(const void*)w3316, "floridaview.js:307 function"},
{(const void*)f3412, "moonlock.js:72 P15"},
{(const void*)w3428, "moontown.js:143 tree"},
{(const void*)f3434, "mooncity.js:26 design"},
{(const void*)w3496, "mooncity.js:108 function"},
{(const void*)f3518, "mooncity.js:118 robots"},
{(const void*)f3576, "mooncity.js:188 r4"},
{(const void*)w3582, "mooncity.js:193 function"},
{(const void*)f3588, "mooncity.js:199 P15"},
{(const void*)f3868, "japantokyo.js:142 oldshop_"}, {(const void*)w3868, "japantokyo.js:142 oldshop_"},
{(const void*)f3889, "japantokyo.js:174 top3"},
{(const void*)f3895, "japantokyo.js:176 up6"},
{(const void*)f3952, "japantowns.js:32 r4"},
{(const void*)w4038, "japancars.js:29 function"},
{(const void*)f4042, "stamps.js:64 bounds"},
{(const void*)f4046, "stamps.js:73 leaf4"},
{(const void*)w4093, "bridges.js:10 function"},
{(const void*)w4169, "earth.js:82 function"},
{(const void*)w4170, "earth.js:82 function"},
{(const void*)f4381, "portal.js:37 one11"},
{(const void*)f4520, "mend.js:26 on_"},
{(const void*)w4581, "form3.js:28 function"},
{(const void*)w4652, "form3.js:158 function"},
{(const void*)w4683, "form3.js:136 function"},
{(const void*)f4860, "meet.js:27 hall5"},
{(const void*)f4969, "cliffs.js:13 v"},
{(const void*)w4983, "wetland.js:24 function"},
{(const void*)w5004, "scene.js:31 function"},
{(const void*)w5065, "solid.js:12 function"},
{(const void*)w5089, "solid.js:37 function"},
{(const void*)w5173, "solid.js:82 function"},
{(const void*)w5248, "solid.js:147 function"},
{(const void*)w5256, "solid.js:154 function"},
{(const void*)w5289, "rows.js:10 function"},
{(const void*)w5292, "rows.js:12 function"},
{(const void*)w5348, "fork.js:15 P15"},
{(const void*)w5502, "board.js:70 function"},
{(const void*)w5566, "builder.js:66 function"},
{(const void*)f5659, "builder.js:95 seen4"}, {(const void*)w5659, "builder.js:95 seen4"},
{(const void*)w5843, "career.js:428 function"},
{(const void*)f5844, "career.js:435 offer"},
{(const void*)f5861, "career.js:534 finish"},
{(const void*)f5915, "career.js:763 p"},
{(const void*)w5991, "career.js:933 function"},
{(const void*)f6096, "shopmarta.js:9 plan5"}, {(const void*)w6096, "shopmarta.js:9 plan5"},
{(const void*)f6114, "shopmarta.js:47 cat"}, {(const void*)w6114, "shopmarta.js:47 cat"},
{(const void*)w6134, "shopunder.js:33 function"},
{(const void*)f6166, "shopollie.js:64 at19"},
{(const void*)w6181, "shopollie.js:70 function"},
{(const void*)w6205, "shopollie.js:129 function"},
{(const void*)w6233, "shopdrive.js:31 function"},
{(const void*)w6299, "shophome.js:57 function"},
{(const void*)w6338, "shophome.js:110 function"},
{(const void*)f6420, "shopshed.js:198 sink"},
{(const void*)f6489, "shopshed.js:268 push"},
{(const void*)w6518, "shopshed.js:296 function"},
{(const void*)w6620, "shopacts.js:103 at"},
{(const void*)w6645, "shopacts.js:162 function"},
{(const void*)f6665, "shopvoice.js:21 at19"},
{(const void*)w6730, "shopbig.js:24 at"},
{(const void*)w6750, "shopbig.js:52 at"},
{(const void*)w6919, "main.js:799 function"},
{(const void*)w6973, "draw.js:18 step"},
{(const void*)w7045, "draw.js:205 group"},
{(const void*)w7046, "draw.js:210 ownOf"},
{(const void*)w7197, "dials2.js:72 function"},
{(const void*)w7231, "dials2.js:182 live"},
{(const void*)w7241, "dials2.js:206 live"},
{(const void*)w7254, "dials2.js:235 back"},
{(const void*)w7483, "dials.js:245 live"},
{(const void*)w7492, "dials.js:276 top"},
{(const void*)w7500, "dials.js:289 live"},
{(const void*)w7541, "dials.js:381 X"},
{(const void*)w7639, "dials.js:533 function"},
{(const void*)w7842, "report.js:42 function"},
{(const void*)w8153, "traffic.js:173 back"},
{(const void*)w8205, "traffic.js:269 function"},
{(const void*)w8223, "traffic.js:290 nose"},
{(const void*)w8237, "traffic.js:316 back"},
{(const void*)w8275, "traffic.js:402 lamps"},
{(const void*)w8313, "traffic.js:467 back"},
{(const void*)w8321, "traffic.js:471 back"},
{(const void*)w8345, "traffic.js:510 face"},
{(const void*)w8506, "eight.js:425 dash"},
{(const void*)w8592, "dusk.js:16 closed"},
{(const void*)w8634, "carpipes.js:32 round5"},
{(const void*)w8651, "carart.js:1445 VISOR2"},
{(const void*)w8688, "carart.js:1498 function"},
{(const void*)w8832, "bikes.js:181 rear"},
{(const void*)w8964, "icons.js:317 rear"},
{(const void*)w8993, "icons.js:651 draw"},
{(const void*)w9114, "groupc.js:13 rgb5"},
{(const void*)w9152, "hoods.js:29 between"},
{(const void*)f9204, "hoods.js:100 d"},
{(const void*)w9341, "cars2.js:2 speaker4"},
{(const void*)w9445, "water.js:44 constructor"},
{(const void*)w9452, "water.js:57 function"},
{(const void*)w9831, "alpsview.js:130 cows"},
{(const void*)w9837, "alpsview.js:135 woodpile"},
{(const void*)w9839, "alpsview.js:137 stadel"},
{(const void*)w9850, "alpsview.js:148 cattledrive"},
{(const void*)w9913, "germanysights.js:83 fairycastle"},
{(const void*)w10021, "germanyland.js:71 function"},
{(const void*)w10178, "road.js:244 altaz"},
{(const void*)w10179, "road.js:246 clock2"},
{(const void*)w10307, "townside.js:30 function"},
{(const void*)w10537, "roadyard.js:20 beside2"},
{(const void*)w10558, "roadyard.js:77 step"},
{(const void*)w10633, "roadroom.js:17 rate"},
{(const void*)w10752, "roadpast.js:25 three"},
{(const void*)w10767, "roadpast.js:85 room"},
{(const void*)w10788, "traffic.js:33 column"},
{(const void*)w10793, "traffic.js:38 home"},
{(const void*)w10893, "roadage.js:59 function"},
{(const void*)w10967, "roadage.js:162 function"},
{(const void*)w11051, "figure.js:74 up"},
{(const void*)w11088, "figure.js:111 juggle"},
{(const void*)g11409, "stationplays.js:74 function"}, {(const void*)w11409, "stationplays.js:74 function"},
{(const void*)g11411, "stationplays.js:76 function"}, {(const void*)w11411, "stationplays.js:76 function"},
{(const void*)g11415, "stationplays.js:80 function"}, {(const void*)w11415, "stationplays.js:80 function"},
{(const void*)g11456, "stationplays.js:106 function"}, {(const void*)w11456, "stationplays.js:106 function"},
{(const void*)w11466, "stationplays.js:112 function"},
{(const void*)g11481, "stationplays.js:118 function"}, {(const void*)w11481, "stationplays.js:118 function"},
{(const void*)g11487, "stationplays.js:123 function"}, {(const void*)w11487, "stationplays.js:123 function"},
{(const void*)w11524, "stationlife.js:50 look"},
{(const void*)w11539, "stationlife.js:73 pick"},
{(const void*)w11574, "stationlife.js:110 function"},
{(const void*)w11603, "stationlife.js:152 quiet"},
{(const void*)w11713, "stationlife.js:263 ball"},
{(const void*)w11766, "roadsky.js:75 helicopter"},
{(const void*)w11773, "africabeasts.js:10 function"},
{(const void*)w11791, "roadherd.js:29 step"},
{(const void*)w11825, "shopthings.js:1 SIZE"},
{(const void*)w11895, "cloudpaint.js:73 within3"},
{(const void*)w11929, "cloudpaint.js:182 function"},
{(const void*)w11938, "cloudpaint.js:194 deck"},
{(const void*)w12001, "weather.js:74 mine"},
{(const void*)w12060, "wild.js:27 constructor"},
{(const void*)w12180, "weatherview.js:122 mirror"},
{(const void*)w12288, "shopthings.js:130 head3"},
{(const void*)w12347, "shopwrecks.js:102 sack"},
{(const void*)w12370, "cropforms.js:4 tuft"},
{(const void*)w12626, "alpssights.js:100 function"},
{(const void*)w12745, "alpsregions.js:5 chest"},
{(const void*)w12793, "alpslittles.js:43 cheesefire"},
{(const void*)w12798, "alpslittles.js:49 function"},
{(const void*)w12839, "alps.js:65 function"},
{(const void*)w12853, "tow.js:17 hexed"},
{(const void*)w12913, "nevadaview.js:162 function"},
{(const void*)w12937, "nevadaview.js:224 function"},
{(const void*)w13042, "nevadaland.js:23 function"},
{(const void*)w13087, "nevadaland.js:147 function"},
{(const void*)w13147, "lap.js:13 duster"},
{(const void*)w13237, "nevadasights.js:98 beaverpond"},
{(const void*)w13242, "nevadasights.js:104 function"},
{(const void*)w13271, "nevadasights.js:137 minetown"},
{(const void*)w13408, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13516, "nevadacity.js:146 function"},
{(const void*)w13598, "africaplants.js:35 protea"},
{(const void*)f13644, "africalittles.js:39 r4"},
{(const void*)w13790, "africaview.js:69 function"},
{(const void*)f13792, "africaview.js:71 q2"},
{(const void*)w13873, "africamarket.js:23 function"},
{(const void*)w13883, "africamarket.js:31 tea"},
{(const void*)f13925, "asiaview.js:11 Y"}, {(const void*)w13925, "asiaview.js:11 Y"},
{(const void*)w13987, "asiaview.js:65 wetbush"},
{(const void*)w14018, "asiaview.js:253 pagoda"},
{(const void*)w14019, "asiaview.js:255 function"},
{(const void*)w14035, "asiaview.js:300 sampans"},
{(const void*)w14070, "asiaview.js:358 kmstone"},
{(const void*)w14130, "asiaplaces.js:21 cones"},
{(const void*)w14355, "africaplaces.js:233 function"},
{(const void*)w14376, "africa.js:24 scarp"},
{(const void*)w14389, "africa.js:56 function"},
{(const void*)w14405, "africa.js:111 dry"},
{(const void*)w14657, "floridaview.js:213 conchbar"},
{(const void*)w14661, "floridaview.js:213 function"},
{(const void*)w14697, "floridaview.js:257 pelicanposts"},
{(const void*)f14834, "floridaplaces.js:206 w"},
{(const void*)w14894, "floridaplaces.js:258 tubers"},
{(const void*)w15006, "florida.js:84 function"},
{(const void*)w15019, "florida.js:121 function"},
{(const void*)w15188, "moontown.js:91 busker"},
{(const void*)w15344, "moonlockview.js:123 function"},
{(const void*)w15486, "dreamview.js:192 function"},
{(const void*)w15651, "japantowns.js:8 lantern"},
{(const void*)w15782, "japanlittles.js:30 mast3"},
{(const void*)w15945, "japan.js:19 hills3"},
{(const void*)w16038, "stamps.js:32 noon2"},
{(const void*)w16055, "stamps.js:59 function"},
{(const void*)w16065, "stamps.js:78 function"},
{(const void*)w16085, "earth.js:8 dim6"},
{(const void*)w16141, "roofs.js:43 function"},
{(const void*)w16147, "roofs.js:47 function"},
{(const void*)w16218, "rails.js:48 clear"},
{(const void*)w16357, "sites.js:143 function"},
{(const void*)w16400, "sites.js:228 function"},
{(const void*)w16523, "moon.js:42 leave"},
{(const void*)w16563, "moon.js:74 function"},
{(const void*)f16568, "moon.js:81 hoop"},
{(const void*)w16665, "moon.js:155 function"},
{(const void*)w16714, "moon.js:167 function"},
{(const void*)w16923, "scene.js:11 outer"},
{(const void*)w16956, "scene.js:59 function"},
{(const void*)w16984, "scene.js:114 fold"},
{(const void*)w17035, "scene.js:194 function"},
{(const void*)w17043, "scene.js:201 function"},
{(const void*)w17072, "scene.js:221 function"},
{(const void*)f17131, "scene.js:277 q42"},
{(const void*)w17180, "scene.js:313 function"},
{(const void*)w17229, "scene.js:384 function"},
{(const void*)w17287, "scene.js:478 greats"},
{(const void*)f17313, "sky.js:69 map"},
{(const void*)w17408, "out.js:36 at13"},
{(const void*)f17483, "mirror.js:24 back6"},
{(const void*)f17579, "moonview.js:89 quad2"},
{(const void*)f17697, "rear.js:40 edge8"},
{(const void*)w17700, "hall.js:6 before"},
{(const void*)f17812, "view.js:175 front7"},
{(const void*)w18025, "scene.js:331 settles"},
{(const void*)w18153, "crash.js:104 function"},
{(const void*)w18154, "crash.js:108 engine"},
{(const void*)w18167, "ride.js:6 clamp23"},
{(const void*)w18178, "ride.js:24 full"},
{(const void*)w18181, "ride.js:29 down"},
{(const void*)w18196, "ride.js:59 free"},
{(const void*)w18208, "strip.js:4 speaks"},
{(const void*)w18237, "strip.js:47 flat12"},
{(const void*)w18256, "strip.js:119 tree"},
{(const void*)w18290, "profile.js:12 list"},
{(const void*)w18556, "evening.js:95 hand"},
{(const void*)w18579, "crowd.js:63 on"},
{(const void*)w18723, "surroundlife.js:56 function"},
{(const void*)w18821, "surroundlife.js:160 function"},
{(const void*)w18847, "surroundlife.js:187 function"},
{(const void*)w18858, "surroundlife.js:199 function"},
{(const void*)w18972, "surround.js:107 function"},
{(const void*)w19037, "surround.js:165 function"},
{(const void*)w19079, "surround.js:224 function"},
{(const void*)w19112, "surround.js:273 vacuum"},
{(const void*)w19145, "station.js:67 takes"},
{(const void*)w19189, "station.js:147 drop"},
{(const void*)w19196, "station.js:155 function"},
{(const void*)w19219, "station.js:207 function"},
{(const void*)w19317, "announcer.js:78 function"},
{(const void*)w19330, "announcer.js:86 busy"},
{(const void*)w19375, "announcer.js:128 function"},
{(const void*)w19447, "stage.js:168 paint"},
{(const void*)w19548, "venue.js:157 function"},
{(const void*)w19675, "cast.js:12 rival"},
{(const void*)w19737, "offroad.js:10 constructor"},
{(const void*)w19754, "roadfeel.js:7 constructor"},
{(const void*)w19820, "tour.js:122 step"},
{(const void*)f19869, "tour.js:253 shade10"},
{(const void*)w19970, "hello.js:42 function"},
{(const void*)w20008, "pad.js:28 clamp40"},
{(const void*)w20173, "story.js:81 log"},
{(const void*)w20187, "story.js:107 then"},
{(const void*)w20317, "story.js:334 act"},
{(const void*)w20318, "story.js:335 log"},
{(const void*)w20408, "story.js:498 function"},
{(const void*)w20449, "career.js:21 pick4"},
{(const void*)w20633, "career.js:491 ok"},
{(const void*)w20680, "career.js:503 title"},
{(const void*)w20762, "career.js:595 nosponsor"},
{(const void*)w20841, "career.js:741 fieldOf"},
{(const void*)w20920, "career.js:1008 function"},
{(const void*)w21071, "careerrun.js:51 function"},
{(const void*)w21127, "shoprudy.js:58 dying"},
{(const void*)w21179, "shopcar.js:16 coated"},
{(const void*)w21213, "shopmarta.js:40 function"},
{(const void*)w21273, "shopollie.js:1 stove"},
{(const void*)w21388, "shopollie.js:150 function"},
{(const void*)w21396, "shopollie.js:177 function"},
{(const void*)w21469, "shopdrive.js:1 DIM"},
{(const void*)w21541, "shophome.js:27 function"},
{(const void*)w21567, "shophome.js:80 function"},
{(const void*)w21586, "shophome.js:93 function"},
{(const void*)w21660, "shophome.js:146 function"},
{(const void*)w21719, "shopshed.js:83 function"},
{(const void*)w21760, "shopshed.js:115 play"},
{(const void*)w21863, "shoplife.js:26 function"},
{(const void*)w21977, "shopvoice.js:46 function"},
{(const void*)w21987, "shopvoice.js:70 hush"},
{(const void*)w22047, "shop.js:29 go4"},
{(const void*)w22127, "shop.js:107 bonnet"},
{(const void*)w22186, "shopview.js:50 label"},
{(const void*)w22264, "shopbig.js:60 at"},
{(const void*)w22355, "firstplaces.js:93 function"},
{(const void*)w22496, "firstevening.js:176 heap5"},
{(const void*)w22555, "tin.js:70 put"},
{(const void*)w22608, "lastweek.js:54 function"},
{(const void*)w22642, "weekcard.js:31 steam3"},
{(const void*)w22651, "weekcard.js:41 fore"},
{(const void*)w22652, "weekcard.js:47 counter"},
{(const void*)w22697, "weekcard.js:100 heardshop"},
{(const void*)w22729, "weekcard.js:120 function"},
{(const void*)w22793, "weekcard.js:163 school"},
{(const void*)w22813, "weekcard.js:177 doomoffer"},
{(const void*)w22821, "weekcard.js:182 function"},
{(const void*)w22851, "weekcard.js:201 count"},
{(const void*)w22941, "storyart.js:85 hand5"},
{(const void*)w22976, "storyart.js:101 fence"},
{(const void*)w23020, "storyart.js:123 lightout"},
{(const void*)w23091, "storyart.js:164 boards11"},
{(const void*)w23145, "storyart.js:189 function"},
{(const void*)w23174, "storyart.js:197 live"},
{(const void*)w23213, "storyart.js:212 function"},
{(const void*)w23220, "storyart.js:214 function"},
{(const void*)w23296, "storyart.js:268 function"},
{(const void*)w23312, "storyview.js:45 line"},
{(const void*)w23331, "roadpages.js:19 function"},
{(const void*)w23452, "roadcards.js:83 live"},
{(const void*)w23645, "careerview.js:212 function"},
{(const void*)w23973, "main.js:391 function"},
{(const void*)w24036, "main.js:435 function"},
{(const void*)w24167, "main.js:553 level"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
