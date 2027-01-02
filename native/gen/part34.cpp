#include "game.hpp"
// function 9582
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_9038 = element(t615, 0.0); Value p_9039 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_9039, Value(0.0), 1) && less(p_9039, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_9038); });
}
// tubeMesh 19872
Value f200(Value S03_10091, Value k0_10092, Value face7_10093, Value n0_10094, Value m0_10095, Value end2_10096) { if (missing(n0_10094)) n0_10094 = Value(8.0); if (missing(m0_10095)) m0_10095 = Value(1.0); if (missing(end2_10096)) end2_10096 = Value(0.7); 


(void)f203(S03_10091, k0_10092, n0_10094, m0_10095, face7_10093, end2_10096);
return undefined;
}
// seam 24235
Value f321(Value q2_10932, double w_10933, double al_10934, Value lit8_10813, Value lum2_10799, Value ctx_10778, Value o_10783, double u_10804, Value base11_10806, Value topL_10809, Value footL_10810, Value fill_10798, Value d_10785) { 
if ((!truthy(q2_10932) || !truthy(lengthOf(lit8_10813, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10799, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10778, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10933), Value((al_10934 * 0.85)), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4574 = ctx_10778; ({ const Value t4575[] = {q2_10932}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10783, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10933 > 1.3)); }))) {
(void)f320(q2_10932, (w_10933 * 0.8), (al_10934 * 0.38), 0.0, lit8_10813, ctx_10778, u_10804, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785, base11_10806);
}
return undefined;
}
// crease 24242
Value f322(Value q2_10935, double al_10936, Value lit8_10813, Value ctx_10778, Value lum2_10799, double u_10804, Value base11_10806, Value topL_10809, Value footL_10810, Value fill_10798, Value d_10785) { 
if ((!truthy(q2_10935) || !truthy(lengthOf(lit8_10813, SITE(2602))))) {
return undefined;
}
(void)({ const Value t4577 = TX(371); set(ctx_10778, NM(289), t4577, SITE(2603)); t4577; });
(void)f303(Value(1.0), Value((al_10936 * 0.8)), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4578 = ctx_10778; ({ const Value t4579[] = {q2_10935}; invoke(t4578, NM(291), SITE(2604), t4579, uint32_t(1)); }); });
(void)f320(q2_10935, 0.9, (al_10936 * (less(lum2_10799, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit8_10813, ctx_10778, u_10804, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785, base11_10806);
return undefined;
}
// long 38184
Value w436(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11615 = c[0]; Value b_11616 = c[1]; Value w_11617 = c[2]; Value h4_11618 = c[3]; Value rise_11619 = c[4]; Value wall6_11620 = c[5]; Value roof6_11621 = c[6]; Value t6208 = c[7]; if (t6208.undef()) t6208 = Value(0.0); Value hip_11622 = t6208; Value t6209 = c[8]; if (t6209.undef()) t6209 = Value(0.5); Value ov5_11623 = t6209; 
(void)({ const Value t6210 = P15_11547->v; ({ const Value t6211[] = {a2_11615, b_11616, w_11617, h4_11618, wall6_11620}; invoke(t6210, NM(488), SITE(3739), t6211, uint32_t(5)); }); });
(void)({ const Value t6212 = P15_11547->v; ({ const Value t6213[] = {listed({listed({Value((num(a2_11615) - num(ov5_11623))), Value((num(add(b_11616, h4_11618)) - 0.2))}), listed({add(Value((num(a2_11615) - (num(ov5_11623) * 0.4))), hip_11622), add(add(b_11616, h4_11618), rise_11619)}), listed({Value((num(({ Value t6214 = add(a2_11615, w_11617); add(t6214, Value((num(ov5_11623) * 0.4))); })) - num(hip_11622))), add(add(b_11616, h4_11618), rise_11619)}), listed({add(add(a2_11615, w_11617), ov5_11623), Value((num(add(b_11616, h4_11618)) - 0.2))})}), ({ const Value t6215 = P15_11547->v; ({ const Value t6216[] = {roof6_11621}; invoke(t6215, NM(491), SITE(3740), t6216, uint32_t(1)); }); })}; invoke(t6212, NM(487), SITE(3741), t6213, uint32_t(2)); }); });
return undefined;
}
// trend 47668
Value w626(const Call& c) { (void)c;   Box* top3_13235 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13227 = c.fn->held_()[1]; Box* peak3_13234 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13292 = c.fn->held_()[3]; const Value Hb_13228 = c.fn->held_()[4];  Value x2_13297 = c[0]; 
return (less(x2_13297, top3_13235->v, 0) ? f624(x2_13297, Ha_13227, peak3_13234, top3_13235, run9_13292) : f625(x2_13297, Hb_13228, peak3_13234, top3_13235, run9_13292));
}
// function 47865
Value w652(const Call& c) { (void)c;     Value o_13429 = c[0]; 
return get(o_13429, NM(418), SITE(6185));
}
// function 47909
Value w666(const Call& c) { (void)c;   Box* x2_13458 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13470 = c[0]; 
return ({ const Value t10178 = ({ const Value t10175 = get(q2_13470, NM(137), SITE(6211)); !truthy(t10175) ? t10175 : Value(({ Value t10174 = x2_13458->v; less(t10174, Value((num(get(q2_13470, NM(7), SITE(6212))) - 90.0)), 1); })); }); !truthy(t10178) ? t10178 : Value(({ Value t10177 = x2_13458->v; less(t10177, add(({ Value t10176 = get(q2_13470, NM(7), SITE(6213)); add(t10176, get(q2_13470, NM(85), SITE(6214))); }), Value(90.0)), 0); })); });
}
// function 47641
Value w725(const Call& c) { (void)c;   Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13651 = c.fn->held_()[1];  Value c2_13652 = c[0]; 
return ({ const Value t10391 = ({ const Value t10390 = get(element(REG_13156->v, get(c2_13652, NM(199), SITE(6392))), NM(696), SITE(6393)); truthy(t10390) ? t10390 : Value(array()); }); ({ const Value t10392[] = {Value(function(w726, "", 1, {key7_13651}, 2))}; invoke(t10391, NM(73), SITE(6394), t10392, uint32_t(1)); }); });
}
// profile2 48228
Value f771(Value a2_13801, Value b_13802, Value n3_13803, Value height_13196, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189) { 
Value l_13804 = ({ const Value t10587[] = {add(n3_13803, Value(1.0))}; construct(global(NM(205), SITE(6571)), t10587, uint32_t(1)); });
{ double i_13805 = 0.0;
for (; less(Value(i_13805), n3_13803, 2); (i_13805 = (i_13805 + 1.0))) {
(void)({ double t10591 = i_13805; ({ const Value t10590 = f738(add(a2_13801, Value((({ double t10589 = (num(b_13802) - num(a2_13801)); (t10589 * i_13805); }) / num(n3_13803)))), find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); put(l_13804, Value(t10591), t10590); t10590; }); });
} }
return l_13804;
}
Value w771(const Call& c) { (void)c; const Value height_13196 = c.fn->held_()[0]; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f771(c[0], c[1], c[2], height_13196, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189)); }
// wires 48236
Value w775(const Call& c) { (void)c;   Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13815 = c[0]; 
Value c2_13816 = f736(s2_13815, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double x_13817 = (num(s2_13815) - num(get(c2_13816, NM(461), SITE(6575))));
return ({ const Value t10599 = ({ const Value t10597 = get(c2_13816, NM(156), SITE(6576)); ({ const Value t10598[] = {Value(function(w776, "", 1, {Value(x_13817)}, 2))}; invoke(t10597, NM(208), SITE(6577), t10598, uint32_t(1)); }); }); truthy(t10599) ? t10599 : null; });
}
// townPieces 49379
Value f831(Value K2_14242) { 
const Value t11155 = K2_14242; needObject(t11155); Value X0_14243 = get(t11155, NM(613), SITE(6966)); Value X1_14244 = get(t11155, NM(614), SITE(6967)); Value w_14245 = get(t11155, NM(515), SITE(6968)); Value here3_14246 = get(t11155, NM(504), SITE(6969)); Value q2_14247 = made(SHAPE(128), {get(get(K2_14242, NM(268), SITE(6970)), NM(174), SITE(6971)), ({ const Value t11156 = get(here3_14246, NM(542), SITE(6972)); truthy(t11156) ? t11156 : Value(0.0); }), get(here3_14246, NM(608), SITE(6973))});
return (truthy(get(K2_14242, NM(528), SITE(6977))) ? Value(array()) : ({ const Value t11159 = ({ double t11157 = (num(X0_14243) - 2.0); Value t11158 = add(X1_14244, Value(2.0)); f823(w_14245, Value(t11157), t11158, get(get(K2_14242, NM(268), SITE(6974)), NM(507), SITE(6975)), q2_14247); }); ({ const Value t11160[] = {Value(function(w832, "", 1, {K2_14242, w_14245, q2_14247}, 2))}; invoke(t11159, NM(16), SITE(6976), t11160, uint32_t(1)); }); }));
}
// kindOf4 50826
Value f884(Value k_14690, Value rear2_14691) { Globals& G = *now_; if (missing(rear2_14691)) rear2_14691 = TX(2); 
Value id_14692 = add(k_14690, rear2_14691);
Value q2_14693 = ({ const Value t11985 = G.kinds2_1687; ({ const Value t11986[] = {id_14692}; invoke(t11985, NM(75), SITE(7612), t11986, uint32_t(1)); }); });
if (!truthy(q2_14693)) {
{
Value p_14694 = (truthy(element(G.JOINT2_1685, k_14690)) ? ({ const Value t11987 = G.JOINT2_1685; const Value t11988 = element(t11987, k_14690); ({ const Value t11989[] = {({ const Value t11990 = rear2_14691; truthy(t11990) ? t11990 : TX(178); })}; call(t11988, t11987, t11989, uint32_t(1)); }); }) : listed({element(G.CARS_1682, k_14690)})); Value nose2_14695 = get(element(p_14694, 0.0), NM(166), SITE(7613)); Value back6_14696 = (truthy(element(p_14694, 1.0)) ? ({ Value t11991 = element(get(element(p_14694, 0.0), NM(418), SITE(7614)), 0.0); add(t11991, get(element(p_14694, 1.0), NM(158), SITE(7615))); }) : get(element(p_14694, 0.0), NM(158), SITE(7616)));
(void)({ const Value t11992 = G.kinds2_1687; ({ const Value t11993[] = {id_14692, (q2_14693 = made(SHAPE(151), {p_14694, Value((num(nose2_14695) - num(back6_14696))), Value((num(add(nose2_14695, back6_14696)) / 2.0)), ({ const Value t11994 = global(NM(14), SITE(7617)); ({ Arr* t11995 = array(1); spread(t11995, ({ const Value t11996 = p_14694; ({ const Value t11997[] = {Value(function(w885, "", 1, {}, 2))}; invoke(t11996, NM(16), SITE(7618), t11997, uint32_t(1)); }); })); const Value t11995r = invoke(t11994, NM(130), SITE(7619), t11995->a, uint32_t(t11995->n)); keep(t11995); t11995r; }); }), element(p_14694, 0.0)}))}; invoke(t11992, NM(76), SITE(7620), t11993, uint32_t(2)); }); });
}
}
return q2_14693;
}
// lightAt2 56797
double f950(double d_15356, Value z_15357, double y_15358, Value a2_15359, Value b_15360) { Globals& G = *now_; 
(void)(d_15356 = std::fabs(({ double t13518 = d_15356; (t13518 - ({ double t13517 = G.APART3_1884; (t13517 * Jround(({ double t13516 = d_15356; (t13516 / G.APART3_1884); }))); })); })));
return ({ double t13523 = ({ double t13520 = d_15356; f949(t13520, ({ double t13519 = ((num(z_15357) - num(a2_15359)) - 0.4); Jhypot(t13519, (G.HIGH3_1885 - y_15358)); })); }); (t13523 + ({ double t13522 = d_15356; f949(t13522, ({ double t13521 = ((num(z_15357) - num(b_15360)) + 0.4); Jhypot(t13521, (G.HIGH3_1885 - y_15358)); })); })); });
}
// arm3 57811
Value f978(Value q2_15525, Value far8_15526, Value S44_15438, Value P15_15430, Value bone2_15448, Value o_15422, Value skin4_15442, Value sleeve2_15459, Value tp_15441, bool big4_15431, Value tint4_15427, double M7_15424, Value disc2_15451, Box* few2_15444, Value got_15445, Value c2_15418, Value line10_15428, double w_15425) { Globals& G = *now_; 
Value a2_15527 = listed({Value(({ Value t13905 = element(S44_15438, 0.0); (num(t13905) - (truthy(far8_15526) ? 0.03 : 0.0)); })), element(S44_15438, 1.0)}); const Value t13909 = listOf(({ const Value t13906[] = {a2_15527, q2_15525, Value(0.28), Value(0.27), Value((truthy(get(P15_15430, NM(158), SITE(9071))) ? 1.0 : ((2.0 * num(({ const Value t13907[] = {Value(({ Value t13908 = element(q2_15525, 1.0); (num(t13908) - num(element(S44_15438, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1942, undefined, t13907, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1948, undefined, t13906, uint32_t(5)); })); Value e_15528 = element(t13909, 0.0); Value b_15529 = element(t13909, 1.0);
(void)({ Value t13910 = listed({a2_15527, e_15528, b_15529}); f970(t13910, Value(0.075), (truthy(get(o_15422, NM(594), SITE(9072))) ? skin4_15442 : sleeve2_15459), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
if (truthy(get(o_15422, NM(594), SITE(9073)))) {
(void)f970(listed({a2_15527, ({ const Value t13911[] = {a2_15527, e_15528, Value(0.55)}; call(G.mid2_1944, undefined, t13911, uint32_t(3)); })}), Value(0.095), tp_15441, few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425);
}
if (truthy(({ const Value t13916 = ({ const Value t13915 = ({ Value t13913; t13913 = ({ const Value t13914 = get(o_15422, NM(896), SITE(9074)); if (t13914.none()) goto L13912; get(t13914, NM(348), SITE(9075)); }); L13912: t13913; }); !truthy(t13915) ? t13915 : Value(!truthy(far8_15526)); }); !truthy(t13916) ? t13916 : Value(big4_15431); }))) {
(void)({ Value t13918 = listed({a2_15527, e_15528, b_15529}); f972(t13918, 0.026, ({ const Value t13917[] = {get(get(o_15422, NM(896), SITE(9076)), NM(348), SITE(9077))}; call(tint4_15427, undefined, t13917, uint32_t(1)); }), c2_15418, w_15425); });
}
if (((((M7_15424 > G.NEAR4_1950) && !truthy(get(o_15422, NM(896), SITE(9078)))) && !truthy(get(o_15422, NM(594), SITE(9079)))) && !truthy(get(o_15422, NM(294), SITE(9080))))) {
(void)f972(listed({listed({Value((num(({ const Value t13919[] = {element(e_15528, 0.0), element(b_15529, 0.0), Value(0.86)}; call(G.mix6_1941, undefined, t13919, uint32_t(3)); })) - 0.001)), ({ const Value t13920[] = {element(e_15528, 1.0), element(b_15529, 1.0), Value(0.86)}; call(G.mix6_1941, undefined, t13920, uint32_t(3)); })}), listed({({ const Value t13921[] = {element(e_15528, 0.0), element(b_15529, 0.0), Value(0.9)}; call(G.mix6_1941, undefined, t13921, uint32_t(3)); }), ({ const Value t13922[] = {element(e_15528, 1.0), element(b_15529, 1.0), Value(0.9)}; call(G.mix6_1941, undefined, t13922, uint32_t(3)); })})}), 0.082, tp_15441, c2_15418, w_15425);
}
if (!truthy(get(P15_15430, NM(910), SITE(9081)))) {
(void)({ Value t13925 = element(b_15529, 0.0); Value t13926 = element(b_15529, 1.0); double t13927 = (truthy(get(o_15422, NM(896), SITE(9082))) ? 0.042 : 0.036); f976(t13925, t13926, Value(t13927), (truthy(get(o_15422, NM(896), SITE(9087))) ? ({ const Value t13923[] = {get(get(o_15422, NM(896), SITE(9083)), NM(405), SITE(9084))}; call(tint4_15427, undefined, t13923, uint32_t(1)); }) : (truthy(get(o_15422, NM(405), SITE(9086))) ? ({ const Value t13924[] = {get(o_15422, NM(405), SITE(9085))}; call(tint4_15427, undefined, t13924, uint32_t(1)); }) : skin4_15442)), Value(false), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
}
if (truthy(({ const Value t13929 = ({ const Value t13928 = get(o_15422, NM(911), SITE(9088)); !truthy(t13928) ? t13928 : Value(!truthy(far8_15526)); }); !truthy(t13929) ? t13929 : Value((M7_15424 > 40.0)); }))) {
{
Value q3_15530 = ({ const Value t13930[] = {a2_15527, e_15528, Value(0.42)}; call(G.mid2_1944, undefined, t13930, uint32_t(3)); });
(void)({ Value t13932 = element(q3_15530, 0.0); Value t13933 = element(q3_15530, 1.0); f976(t13932, t13933, Value(0.044), ({ const Value t13931[] = {TX(783)}; call(tint4_15427, undefined, t13931, uint32_t(1)); }), undefined, few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
(void)({ Value t13935 = element(q3_15530, 0.0); Value t13936 = element(q3_15530, 1.0); f976(t13935, t13936, Value(0.029), ({ const Value t13934[] = {get(o_15422, NM(911), SITE(9089))}; call(tint4_15427, undefined, t13934, uint32_t(1)); }), Value(false), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
}
}
return b_15529;
}
// beer 58242
Value w1003(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
(void)({ double t14309 = (num(x_15594) - 0.035); double t14310 = (num(y_15595) - 0.04); f991(Value(t14309), Value(t14310), 0.08, 0.13, ({ const Value t14308[] = {TX(810)}; call(tint4_15586, undefined, t14308, uint32_t(1)); }), undefined, area6_15589); });
(void)({ double t14312 = (num(x_15594) - 0.035); Value t14313 = add(y_15595, Value(0.09)); f991(Value(t14312), t14313, 0.08, 0.035, ({ const Value t14311[] = {TX(811)}; call(tint4_15586, undefined, t14311, uint32_t(1)); }), Value(false), area6_15589); });
return undefined;
}
// grinder 58410
Value w1049(const Call& c) { (void)c;   const Value bone2_15588 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value disc2_15590 = c.fn->held_()[4]; const Value line10_15587 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
(void)({ const Value t14494[] = {listed({listed({Value((num(x_15594) - 0.09)), add(y_15595, Value(0.005))}), listed({add(x_15594, Value(0.12)), Value((num(y_15595) - 0.012))})}), Value(0.062), ({ const Value t14495[] = {TX(857)}; call(tint4_15586, undefined, t14495, uint32_t(1)); })}; call(bone2_15588, undefined, t14494, uint32_t(3)); });
(void)({ Value t14497 = listed({listed({add(x_15594, Value(0.05)), add(y_15595, Value(0.03))}), listed({add(x_15594, Value(0.06)), add(y_15595, Value(0.1))})}); f992(t14497, 0.026, ({ const Value t14496[] = {TX(649)}; call(tint4_15586, undefined, t14496, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14498[] = {add(x_15594, Value(0.135)), Value((num(y_15595) - 0.022)), Value(0.034), ({ const Value t14499[] = {TX(858)}; call(tint4_15586, undefined, t14499, uint32_t(1)); })}; call(disc2_15590, undefined, t14498, uint32_t(4)); });
(void)({ Value t14501 = listed({listed({add(x_15594, Value(0.085)), Value((num(y_15595) - 0.056))}), listed({add(x_15594, Value(0.2)), Value((num(y_15595) - 0.062))})}); f992(t14501, 0.014, ({ const Value t14500[] = {TX(859)}; call(tint4_15586, undefined, t14500, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14503 = listed({listed({Value((num(x_15594) - 0.09)), y_15595}), listed({Value((num(x_15594) - 0.2)), Value((num(y_15595) - 0.12))}), listed({Value((num(x_15594) - 0.3)), Value((num(y_15595) - 0.4))})}); f992(t14503, 0.012, ({ const Value t14502[] = {TX(860)}; call(tint4_15586, undefined, t14502, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// bar 58488
Value w1068(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
return ({ Value t14603 = listed({listed({Value((num(x_15594) - 0.3)), Value((num(y_15595) - 0.12))}), listed({add(x_15594, Value(0.2)), add(y_15595, Value(0.1))})}); f992(t14603, 0.024, ({ const Value t14602[] = {TX(856)}; call(tint4_15586, undefined, t14602, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// eye 60552
Value w1148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_16219 = num(c.fn->held_()[0]); Box* c2_16214 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_16229 = truthy(c.fn->held_()[2]);  Value X_16240 = c[0]; Value Y_16241 = c[1]; Value r4_16242 = c[2]; Value iris_16243 = c[3]; 
if (((num(r4_16242) * m3_16219) < 0.2)) {
return undefined;
}
Value R6_16244 = ({ const Value t17070[] = {Value((num(r4_16242) * 1.5)), ({ const Value t17071[] = {r4_16242, Value((0.5 / m3_16219))}; call(G.max6_2008, undefined, t17071, uint32_t(2)); })}; call(G.min6_2009, undefined, t17070, uint32_t(2)); });
(void)({ const Value t17072 = c2_16214->v; invoke(t17072, NM(119), SITE(10858), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1066), SITE(10859)))) {
{
(void)({ const Value t17073 = c2_16214->v; ({ const Value t17074[] = {Value((num(X_16240) - num(R6_16244))), Y_16241}; invoke(t17073, NM(326), SITE(10860), t17074, uint32_t(2)); }); });
(void)({ const Value t17075 = c2_16214->v; ({ const Value t17076[] = {X_16240, Value((num(Y_16241) - (num(R6_16244) * 0.7))), add(X_16240, R6_16244), Y_16241}; invoke(t17075, NM(327), SITE(10861), t17076, uint32_t(4)); }); });
(void)({ const Value t17077 = self; ({ const Value t17078[] = {TX(1024), Value((num(R6_16244) * 0.5))}; invoke(t17077, NM(451), SITE(10862), t17078, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t17079 = c2_16214->v; ({ const Value t17080[] = {X_16240, Y_16241, R6_16244, Value(0.0), Value(G.TAU18_2005)}; invoke(t17079, NM(275), SITE(10863), t17080, uint32_t(5)); }); });
if (truthy(({ const Value t17081 = iris_16243; !truthy(t17081) ? t17081 : Value(close3_16229); }))) {
{
(void)({ const Value t17082 = self; ({ const Value t17083[] = {iris_16243}; invoke(t17082, NM(204), SITE(10864), t17083, uint32_t(1)); }); });
(void)({ const Value t17084 = c2_16214->v; invoke(t17084, NM(119), SITE(10865), nullptr, uint32_t(0)); });
(void)({ const Value t17085 = c2_16214->v; ({ const Value t17086[] = {add(X_16240, Value((num(r4_16242) * 0.12))), Y_16241, Value((num(r4_16242) * 0.62)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17085, NM(275), SITE(10866), t17086, uint32_t(5)); }); });
}
}
(void)({ const Value t17087 = self; ({ const Value t17088[] = {TX(1024)}; invoke(t17087, NM(204), SITE(10867), t17088, uint32_t(1)); }); });
if (((num(r4_16242) * m3_16219) > 1.1)) {
{
(void)({ const Value t17089 = c2_16214->v; invoke(t17089, NM(119), SITE(10868), nullptr, uint32_t(0)); });
(void)({ const Value t17090 = c2_16214->v; ({ const Value t17091[] = {add(X_16240, Value((num(r4_16242) * 0.3))), add(Y_16241, Value((num(r4_16242) * 0.36))), Value((num(r4_16242) * 0.28)), Value(0.0), Value(G.TAU18_2005)}; invoke(t17090, NM(275), SITE(10869), t17091, uint32_t(5)); }); });
(void)({ const Value t17092 = self; ({ const Value t17093[] = {TX(1025)}; invoke(t17092, NM(204), SITE(10870), t17093, uint32_t(1)); }); });
}
}
return undefined;
}
// near14 63604
Value f1285(Value X_17227, Value i_17201) { Globals& G = *now_; 
return ({ const Value t19777[] = {Value((num(X_17227) - num(get(i_17201, NM(103), SITE(12596)))))}; call(G.tarmac_1753, undefined, t19777, uint32_t(1)); });
}
Value w1285(const Call& c) { (void)c; const Value i_17201 = c.fn->held_()[0]; return Value(f1285(c[0], i_17201)); }
// function 64663
static Sleeper g1427(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17667 = c[0]; 
(void)(co_await Each{({ const Value t21583 = ({ const Value t21582[] = {TX(1455), made(SHAPE(194), {(equal(get(get(S44_17667, NM(219), SITE(13649)), NM(104), SITE(13650)), TX(49)) ? listed({TX(1457)}) : listed({TX(1458)}))})}; call(G.roofBird_2151, undefined, t21582, uint32_t(2)); }); ({ const Value t21584[] = {S44_17667}; call(t21583, undefined, t21584, uint32_t(1)); }); })});
co_return undefined;
}
Value w1427(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1427(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65761
Value w1594(const Call& c) { (void)c;   const Value S44_18029 = c.fn->held_()[0];  Value r4_18038 = c[0]; 
return Value(({ const double t24040 = (truthy(({ const Value t24038 = S44_18029; ({ const Value t24039[] = {Value(0.8)}; invoke(t24038, NM(124), SITE(15316), t24039, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_18038, NM(1006), Value(t24040), SITE(15317)); t24040; }));
}
// function 67356
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18505 = c[0]; 
Value o_18506 = ({ const Value t27273 = S44_18505; ({ const Value t27274[] = {({ const Value t27275 = S44_18505; ({ const Value t27276[] = {TX(1169), TX(1123), TX(1172)}; invoke(t27275, NM(1137), SITE(17473), t27276, uint32_t(3)); }); }), TX(13)}; invoke(t27273, NM(1138), SITE(17474), t27274, uint32_t(2)); }); }); Value d_18507 = ({ const Value t27277 = S44_18505; ({ const Value t27278[] = {({ const Value t27279 = S44_18505; ({ const Value t27280[] = {TX(1414), TX(1591), TX(1722)}; invoke(t27279, NM(1137), SITE(17475), t27280, uint32_t(3)); }); }), o_18506, made(SHAPE(274), {Value(false)})}; invoke(t27277, NM(1139), SITE(17476), t27278, uint32_t(3)); }); }); Value b_18508 = ({ const Value t27281 = S44_18505; ({ const Value t27282[] = {TX(1404), Value(0.0), Value((num(get(S44_18505, NM(522), SITE(17477))) - 0.04)), made(SHAPE(280), {TX(1420)})}; invoke(t27281, NM(411), SITE(17478), t27282, uint32_t(4)); }); });
(void)({ const bool t27283 = true; set(b_18508, NM(1167), Value(t27283), SITE(17479)); t27283; });
(void)(co_await Each{({ const Value t27284 = o_18506; ({ const Value t27285[] = {Value((num(get(S44_18505, NM(7), SITE(17480))) - 3.0)), get(S44_18505, NM(522), SITE(17481)), G.slow2_2169}; invoke(t27284, NM(1136), SITE(17482), t27285, uint32_t(3)); }); })});
(void)({ const double t27286 = 1.0; set(o_18506, NM(370), Value(t27286), SITE(17483)); t27286; });
{ double i_18509 = 0.0;
for (; ({ double t27290 = i_18509; less(Value(t27290), ({ const Value t27288 = S44_18505; ({ const Value t27289[] = {Value(2.0), Value(3.0)}; invoke(t27288, NM(1137), SITE(17484), t27289, uint32_t(2)); }); }), 0); }); (i_18509 = (i_18509 + 1.0))) {
{
(void)({ const Value t27291 = add(get(o_18506, NM(7), SITE(17485)), Value(0.3)); set(b_18508, NM(7), t27291, SITE(17486)); t27291; });
(void)({ const double t27292 = 1.1; set(b_18508, NM(145), Value(t27292), SITE(17487)); t27292; });
(void)({ const bool t27293 = false; set(b_18508, NM(1167), Value(t27293), SITE(17488)); t27293; });
Value to2_18510 = ({ Value t27296 = get(S44_18505, NM(7), SITE(17489)); add(t27296, ({ const Value t27294 = S44_18505; ({ const Value t27295[] = {Value(1.6), Value(3.2)}; invoke(t27294, NM(126), SITE(17490), t27295, uint32_t(2)); }); })); }); Value high4_18511 = ({ const Value t27297 = S44_18505; ({ const Value t27298[] = {Value(1.6), Value(2.6)}; invoke(t27297, NM(126), SITE(17491), t27298, uint32_t(2)); }); });
(void)({ const bool t27299 = true; set(d_18507, NM(1141), Value(t27299), SITE(17492)); t27299; });
(void)(co_await Each{({ const Value t27300 = o_18506; ({ const Value t27301[] = {TX(1394), Value(0.5)}; invoke(t27300, NM(1140), SITE(17493), t27301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27302 = S44_18505; ({ const Value t27303[] = {({ const Value t27304[] = {S44_18505, b_18508, to2_18510, Value(0.0), high4_18511}; call(G.lob_7551, undefined, t27304, uint32_t(5)); }), ({ const Value t27305 = d_18507; ({ const Value t27306[] = {Value((num(to2_18510) - 1.0)), Value((num(get(S44_18505, NM(522), SITE(17494))) - 0.1)), made(SHAPE(271), {Value(Jmax(1.2, ({ double t27308 = (num(to2_18510) - num(get(d_18507, NM(7), SITE(17495)))); (t27308 / num(({ const Value t27307[] = {Value(1.1), Value(0.0), high4_18511}; call(G.flight_2172, undefined, t27307, uint32_t(3)); }))); })))})}; invoke(t27305, NM(1136), SITE(17496), t27306, uint32_t(3)); }); })}; invoke(t27302, NM(292), SITE(17497), t27303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27309 = d_18507; ({ const Value t27310[] = {Value((num(to2_18510) - 0.3)), Value((num(get(S44_18505, NM(522), SITE(17498))) - 0.1))}; invoke(t27309, NM(1136), SITE(17499), t27310, uint32_t(2)); }); })});
(void)({ const double t27311 = 0.9; set(d_18507, NM(1006), Value(t27311), SITE(17500)); t27311; });
(void)(co_await Each{({ const Value t27312 = S44_18505; ({ const Value t27313[] = {Value(0.6)}; invoke(t27312, NM(859), SITE(17501), t27313, uint32_t(1)); }); })});
(void)({ const double t27314 = 0.0; set(d_18507, NM(1006), Value(t27314), SITE(17502)); t27314; });
(void)({ const bool t27315 = true; set(b_18508, NM(1167), Value(t27315), SITE(17503)); t27315; });
(void)(co_await Each{({ const Value t27316 = d_18507; ({ const Value t27317[] = {add(get(o_18506, NM(7), SITE(17504)), Value(0.7)), Value((num(get(S44_18505, NM(522), SITE(17505))) - 0.1)), made(SHAPE(271), {Value(2.4)})}; invoke(t27316, NM(1136), SITE(17506), t27317, uint32_t(3)); }); })});
(void)({ const double t27318 = (-1.0); set(d_18507, NM(370), Value(t27318), SITE(17507)); t27318; });
(void)(co_await Each{({ const Value t27319 = o_18506; ({ const Value t27320[] = {TX(1239), Value(1.6)}; invoke(t27319, NM(1140), SITE(17508), t27320, uint32_t(2)); }); })});
}
} }
(void)({ const bool t27321 = true; set(b_18508, NM(1144), Value(t27321), SITE(17509)); t27321; });
(void)({ const bool t27322 = false; set(d_18507, NM(1141), Value(t27322), SITE(17510)); t27322; });
(void)(co_await Each{({ const Value t27323 = o_18506; ({ const Value t27324[] = {Value((-1.0)), G.slow2_2169}; invoke(t27323, NM(143), SITE(17511), t27324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67494
static Sleeper g1783(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18542 = c[0]; 
Value l_18543 = ({ const Value t27554[] = {S44_18542, listed({TX(1346), TX(1123), TX(1172), TX(53)}), ({ const Value t27555 = S44_18542; ({ const Value t27556[] = {Value(2.0), Value(3.0)}; invoke(t27555, NM(1137), SITE(17656), t27556, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27554, uint32_t(3)); });
(void)(co_await Each{({ const Value t27557 = S44_18542; ({ Arr* t27558 = array(1); spread(t27558, ({ const Value t27559 = l_18543; ({ const Value t27560[] = {Value(function(w1784, "", 2, {l_18543, S44_18542}, 2))}; invoke(t27559, NM(16), SITE(17657), t27560, uint32_t(1)); }); })); const Value t27558r = invoke(t27557, NM(292), SITE(17658), t27558->a, uint32_t(t27558->n)); keep(t27558); t27558r; }); })});
co_return undefined;
}
Value w1783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67530
static Sleeper g1788(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18550 = c[0]; 
Value l_18551 = ({ const Value t27635[] = {S44_18550, listed({TX(1123), TX(1346), TX(53), TX(1169)}), ({ const Value t27636 = S44_18550; ({ const Value t27637[] = {Value(1.0), Value(2.0)}; invoke(t27636, NM(1137), SITE(17704), t27637, uint32_t(2)); }); })}; call(G.group4_2171, undefined, t27635, uint32_t(3)); });
(void)(co_await Each{({ const Value t27638 = S44_18550; ({ Arr* t27639 = array(1); spread(t27639, ({ const Value t27640 = l_18551; ({ const Value t27641[] = {Value(function(w1789, "", 2, {}, 2))}; invoke(t27640, NM(16), SITE(17705), t27641, uint32_t(1)); }); })); const Value t27639r = invoke(t27638, NM(292), SITE(17706), t27639->a, uint32_t(t27639->n)); keep(t27639); t27639r; }); })});
(void)({ const Value t27642 = l_18551; ({ const Value t27643[] = {Value(function(w1790, "", 2, {}, 2))}; invoke(t27642, NM(21), SITE(17707), t27643, uint32_t(1)); }); });
{ double i_18556 = 0.0;
for (; (i_18556 < 3.0); (i_18556 = (i_18556 + 1.0))) {
(void)(co_await Each{({ const Value t27645 = S44_18550; ({ Arr* t27646 = array(1); spread(t27646, ({ const Value t27647 = l_18551; ({ const Value t27648[] = {Value(function(w1791, "", 2, {S44_18550}, 2))}; invoke(t27647, NM(16), SITE(17708), t27648, uint32_t(1)); }); })); const Value t27646r = invoke(t27645, NM(292), SITE(17709), t27646->a, uint32_t(t27646->n)); keep(t27646); t27646r; }); })});
} }
(void)(co_await Each{({ const Value t27649 = S44_18550; ({ Arr* t27650 = array(1); spread(t27650, ({ const Value t27651 = l_18551; ({ const Value t27652[] = {Value(function(w1792, "", 1, {}, 2))}; invoke(t27651, NM(16), SITE(17710), t27652, uint32_t(1)); }); })); const Value t27650r = invoke(t27649, NM(292), SITE(17711), t27650->a, uint32_t(t27650->n)); keep(t27650); t27650r; }); })});
co_return undefined;
}
Value w1788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67962
static Sleeper g1833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18689 = c[0]; Value car3_18690 = c[1]; Value i_18691 = c[2]; Value driver3_18692 = c[3]; 
(void)(co_await Each{({ const Value t28457 = S44_18689; ({ const Value t28458[] = {({ Value t28463 = ({ const Value t28459 = S44_18689; ({ const Value t28460[] = {Value(2.0), Value(9.0)}; invoke(t28459, NM(126), SITE(18242), t28460, uint32_t(2)); }); }); add(t28463, Value((num(i_18691) * num(({ const Value t28461 = S44_18689; ({ const Value t28462[] = {Value(4.0), Value(12.0)}; invoke(t28461, NM(126), SITE(18243), t28462, uint32_t(2)); }); }))))); })}; invoke(t28457, NM(859), SITE(18244), t28458, uint32_t(1)); }); })});
Value a2_18693 = ({ const Value t28464 = car3_18690; ({ const Value t28465[] = {({ const Value t28466 = S44_18689; ({ const Value t28467[] = {TX(1346), TX(1123), TX(1169), TX(1403), TX(1172), TX(1403), TX(53), TX(1122)}; invoke(t28466, NM(1137), SITE(18245), t28467, uint32_t(8)); }); }), Value((0.5 + (num(i_18691) * 0.4)))}; invoke(t28464, NM(143), SITE(18246), t28465, uint32_t(2)); }); }); bool kid3_18694 = less(get(a2_18693, NM(152), SITE(18247)), Value(0.8), 0); Value z_18695 = ({ Value t28472 = get(car3_18690, NM(271), SITE(18248)); add(t28472, (less(get(car3_18690, NM(522), SITE(18251)), Value(18.0), 1) ? Value((-num(({ const Value t28468 = S44_18689; ({ const Value t28469[] = {Value(0.2), Value(0.8)}; invoke(t28468, NM(126), SITE(18249), t28469, uint32_t(2)); }); })))) : ({ const Value t28470 = S44_18689; ({ const Value t28471[] = {Value(0.2), Value(0.8)}; invoke(t28470, NM(126), SITE(18250), t28471, uint32_t(2)); }); }))); });
Value x_18696 = ({ Value t28475 = get(car3_18690, NM(7), SITE(18252)); add(t28475, ({ const Value t28473 = S44_18689; ({ const Value t28474[] = {Value((-3.5)), Value(3.5)}; invoke(t28473, NM(126), SITE(18253), t28474, uint32_t(2)); }); })); }); Value k_18697 = (kid3_18694 ? ({ const Value t28476 = S44_18689; ({ const Value t28477[] = {TX(1593), TX(1744), TX(1404), TX(1745), TX(1746), TX(597)}; invoke(t28476, NM(1137), SITE(18254), t28477, uint32_t(6)); }); }) : ({ const Value t28478 = S44_18689; ({ const Value t28479[] = {TX(1593), TX(636), TX(1182), TX(1214), TX(1075), TX(1747), TX(1667), TX(1126), TX(1745), TX(1748), TX(597)}; invoke(t28478, NM(1137), SITE(18255), t28479, uint32_t(11)); }); }));
if (equal(k_18697, TX(1593))) {
{
(void)(co_await Each{({ const Value t28480 = a2_18693; ({ const Value t28481[] = {({ const Value t28482 = S44_18689; ({ const Value t28483[] = {Value(10.0), Value(30.0)}; invoke(t28482, NM(126), SITE(18256), t28483, uint32_t(2)); }); })}; invoke(t28480, NM(606), SITE(18257), t28481, uint32_t(1)); }); })});
const Value t28485 = listOf(({ const Value t28484[] = {S44_18689}; call(G.snack_2183, undefined, t28484, uint32_t(1)); })); Value has10_18698 = element(t28485, 0.0); Value pose4_18699 = element(t28485, 1.0);
(void)({ const Value t28486 = has10_18698; set(a2_18693, NM(84), t28486, SITE(18258)); t28486; });
(void)(co_await Each{({ const Value t28487 = a2_18693; ({ const Value t28488[] = {x_18696, z_18695, Value(object())}; invoke(t28487, NM(1136), SITE(18259), t28488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28489 = a2_18693; ({ const Value t28490[] = {pose4_18699, ({ const Value t28491 = S44_18689; ({ const Value t28492[] = {Value(6.0), Value(18.0)}; invoke(t28491, NM(126), SITE(18260), t28492, uint32_t(2)); }); }), made(SHAPE(280), {({ const Value t28493 = S44_18689; ({ const Value t28494[] = {TX(813), TX(891), TX(869), TX(899)}; invoke(t28493, NM(1137), SITE(18261), t28494, uint32_t(4)); }); })})}; invoke(t28489, NM(1140), SITE(18262), t28490, uint32_t(3)); }); })});
(void)({ const Value t28495 = ({ 0.0; undefined; }); set(a2_18693, NM(84), t28495, SITE(18263)); t28495; });
}
} else {
if (equal(k_18697, TX(1744))) {
{
(void)(co_await Each{({ const Value t28496 = a2_18693; ({ const Value t28497[] = {x_18696, z_18695}; invoke(t28496, NM(1136), SITE(18264), t28497, uint32_t(2)); }); })});
{ double n3_18700 = 0.0;
for (; (n3_18700 < 4.0); (n3_18700 = (n3_18700 + 1.0))) {
{
(void)(co_await Each{({ const Value t28499 = a2_18693; ({ const Value t28500[] = {TX(1408), ({ const Value t28501 = S44_18689; ({ const Value t28502[] = {Value(1.5), Value(4.0)}; invoke(t28501, NM(126), SITE(18265), t28502, uint32_t(2)); }); })}; invoke(t28499, NM(1140), SITE(18266), t28500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28503 = a2_18693; ({ const Value t28504[] = {add(x_18696, ({ const Value t28505 = S44_18689; ({ const Value t28506[] = {Value((-1.5)), Value(1.5)}; invoke(t28505, NM(126), SITE(18267), t28506, uint32_t(2)); }); })), z_18695, made(SHAPE(282), {({ const Value t28507 = S44_18689; ({ const Value t28508[] = {Value(0.5)}; invoke(t28507, NM(124), SITE(18268), t28508, uint32_t(1)); }); })})}; invoke(t28503, NM(1136), SITE(18269), t28504, uint32_t(3)); }); })});
if (truthy(({ const Value t28509 = S44_18689; ({ const Value t28510[] = {Value(0.2)}; invoke(t28509, NM(124), SITE(18270), t28510, uint32_t(1)); }); }))) {
(void)({ const Value t28511 = S44_18689; ({ const Value t28512[] = {TX(1416), Value((-20.0)), a2_18693}; invoke(t28511, NM(1122), SITE(18271), t28512, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18697, TX(1404))) {
{
(void)(co_await Each{({ const Value t28513 = a2_18693; ({ const Value t28514[] = {x_18696, z_18695}; invoke(t28513, NM(1136), SITE(18272), t28514, uint32_t(2)); }); })});
Value b_18701 = ({ const Value t28515 = S44_18689; ({ const Value t28516[] = {TX(1404), add(get(a2_18693, NM(7), SITE(18273)), Value(0.4)), z_18695}; invoke(t28515, NM(411), SITE(18274), t28516, uint32_t(3)); }); });
{ double n3_18702 = 0.0;
for (; (n3_18702 < 5.0); (n3_18702 = (n3_18702 + 1.0))) {
{
(void)({ const double t28518 = 0.0; set(b_18701, NM(145), Value(t28518), SITE(18275)); t28518; });
(void)({ const Value t28519 = S44_18689; ({ const Value t28520[] = {TX(1404), Value((-24.0)), b_18701}; invoke(t28519, NM(1122), SITE(18276), t28520, uint32_t(3)); }); });
Value to2_18703 = ({ Value t28523 = get(a2_18693, NM(7), SITE(18277)); add(t28523, ({ const Value t28521 = S44_18689; ({ const Value t28522[] = {Value((-2.0)), Value(2.0)}; invoke(t28521, NM(126), SITE(18278), t28522, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28524 = a2_18693; ({ const Value t28525[] = {TX(1216), Value(0.8)}; invoke(t28524, NM(1140), SITE(18279), t28525, uint32_t(2)); }); })});
(void)({ const Value t28526 = to2_18703; set(b_18701, NM(7), t28526, SITE(18280)); t28526; });
(void)(co_await Each{({ const Value t28527 = a2_18693; ({ const Value t28528[] = {Value((num(to2_18703) - 0.4)), z_18695, made(SHAPE(282), {Value(true)})}; invoke(t28527, NM(1136), SITE(18281), t28528, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28529 = true; set(b_18701, NM(1144), Value(t28529), SITE(18282)); t28529; });
}
} else {
if (equal(k_18697, TX(1745))) {
{
(void)(co_await Each{({ const Value t28530 = a2_18693; ({ const Value t28531[] = {TX(1158), Value(1.2)}; invoke(t28530, NM(1140), SITE(18283), t28531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28532 = a2_18693; ({ const Value t28533[] = {({ const Value t28534 = get(get(S44_18689, NM(1145), SITE(18284)), NM(1083), SITE(18285)); !t28534.none() ? t28534 : x_18696; }), get(G.Z_2175, NM(568), SITE(18286)), made(SHAPE(282), {Value(true)})}; invoke(t28532, NM(1136), SITE(18287), t28533, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28535 = a2_18693; ({ const Value t28536[] = {({ const Value t28537 = S44_18689; ({ const Value t28538[] = {Value(20.0), Value(45.0)}; invoke(t28537, NM(126), SITE(18288), t28538, uint32_t(2)); }); }), made(SHAPE(362), {Value(true)})}; invoke(t28535, NM(606), SITE(18289), t28536, uint32_t(2)); }); })});
}
} else {
if (equal(k_18697, TX(1746))) {
{
(void)(co_await Each{({ const Value t28539 = a2_18693; ({ const Value t28540[] = {x_18696, ((less(get(car3_18690, NM(522), SITE(18292)), Value(18.0), 1) && equal(get(get(S44_18689, NM(1145), SITE(18293)), NM(83), SITE(18294)), TX(55))) ? get(G.Z_2175, NM(784), SITE(18290)) : get(G.Z_2175, NM(1189), SITE(18291)))}; invoke(t28539, NM(1136), SITE(18295), t28540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28541 = a2_18693; ({ const Value t28542[] = {TX(1083), ({ const Value t28543 = S44_18689; ({ const Value t28544[] = {Value(12.0), Value(35.0)}; invoke(t28543, NM(126), SITE(18296), t28544, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28541, NM(1140), SITE(18297), t28542, uint32_t(3)); }); })});
}
} else {
if (equal(k_18697, TX(1214))) {
{
(void)(co_await Each{({ const Value t28545 = a2_18693; ({ const Value t28546[] = {add(element(get(S44_18689, NM(545), SITE(18298)), 0.0), Value(2.0)), add(get(G.Z_2175, NM(1189), SITE(18299)), Value(0.3))}; invoke(t28545, NM(1136), SITE(18300), t28546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28547[] = {S44_18689, a2_18693, ({ const Value t28548 = S44_18689; ({ const Value t28549[] = {Value(12.0), Value(26.0)}; invoke(t28548, NM(126), SITE(18301), t28549, uint32_t(2)); }); })}; call(G.smoker_7560, undefined, t28547, uint32_t(3)); })});
}
} else {
if (equal(k_18697, TX(1075))) {
{
(void)(co_await Each{({ const Value t28550 = a2_18693; ({ const Value t28551[] = {x_18696, z_18695}; invoke(t28550, NM(1136), SITE(18302), t28551, uint32_t(2)); }); })});
if (truthy(({ const Value t28554 = ({ const Value t28552 = S44_18689; ({ const Value t28553[] = {Value(0.5)}; invoke(t28552, NM(124), SITE(18303), t28553, uint32_t(1)); }); }); !truthy(t28554) ? t28554 : get(S44_18689, NM(1077), SITE(18304)); }))) {
{
(void)(co_await Each{({ const Value t28555 = a2_18693; ({ const Value t28556[] = {({ Value t28559 = get(get(S44_18689, NM(1077), SITE(18305)), NM(7), SITE(18306)); add(t28559, ({ const Value t28557 = S44_18689; ({ const Value t28558[] = {Value((-1.0)), Value(1.0)}; invoke(t28557, NM(126), SITE(18307), t28558, uint32_t(2)); }); })); }), Value((num(get(get(S44_18689, NM(1077), SITE(18308)), NM(522), SITE(18309))) - 1.8))}; invoke(t28555, NM(1136), SITE(18310), t28556, uint32_t(2)); }); })});
(void)({ const double t28562 = (truthy(({ const Value t28560 = S44_18689; ({ const Value t28561[] = {Value(0.5)}; invoke(t28560, NM(124), SITE(18311), t28561, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18693, NM(370), Value(t28562), SITE(18312)); t28562; });
}
}
(void)(co_await Each{({ const Value t28563 = a2_18693; ({ const Value t28564[] = {TX(1075), ({ const Value t28565 = S44_18689; ({ const Value t28566[] = {Value(2.0), Value(4.0)}; invoke(t28565, NM(126), SITE(18313), t28566, uint32_t(2)); }); }), made(SHAPE(182), {TX(1079)})}; invoke(t28563, NM(1140), SITE(18314), t28564, uint32_t(3)); }); })});
(void)({ const Value t28567 = S44_18689; ({ const Value t28568[] = {TX(1668), Value((-26.0)), a2_18693}; invoke(t28567, NM(1122), SITE(18315), t28568, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28569 = a2_18693; ({ const Value t28570[] = {TX(1449), ({ const Value t28571 = S44_18689; ({ const Value t28572[] = {Value(2.0), Value(5.0)}; invoke(t28571, NM(126), SITE(18316), t28572, uint32_t(2)); }); }), made(SHAPE(182), {TX(636)})}; invoke(t28569, NM(1140), SITE(18317), t28570, uint32_t(3)); }); })});
}
} else {
if (equal(k_18697, TX(1747))) {
{
(void)(co_await Each{({ const Value t28573 = a2_18693; ({ const Value t28574[] = {Value((num(get(car3_18690, NM(158), SITE(18318))) - 0.5)), get(car3_18690, NM(271), SITE(18319))}; invoke(t28573, NM(1136), SITE(18320), t28574, uint32_t(2)); }); })});
(void)({ const double t28575 = 1.0; set(a2_18693, NM(370), Value(t28575), SITE(18321)); t28575; });
(void)(co_await Each{({ const Value t28576 = a2_18693; ({ const Value t28577[] = {TX(117), ({ const Value t28578 = S44_18689; ({ const Value t28579[] = {Value(4.0), Value(9.0)}; invoke(t28578, NM(126), SITE(18322), t28579, uint32_t(2)); }); })}; invoke(t28576, NM(1140), SITE(18323), t28577, uint32_t(2)); }); })});
Value c2_18704 = ({ const Value t28580 = S44_18689; ({ const Value t28581[] = {({ const Value t28582 = S44_18689; ({ const Value t28583[] = {TX(568), TX(178), TX(1749), TX(784)}; invoke(t28582, NM(1137), SITE(18324), t28583, uint32_t(4)); }); }), Value((num(get(car3_18690, NM(158), SITE(18325))) - 1.0)), Value((num(get(car3_18690, NM(271), SITE(18326))) - 0.1))}; invoke(t28580, NM(411), SITE(18327), t28581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28584 = a2_18693; ({ const Value t28585[] = {TX(1213), Value(2.0)}; invoke(t28584, NM(1140), SITE(18328), t28585, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28586 = a2_18693; ({ const Value t28587[] = {TX(1238), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t28586, NM(1140), SITE(18329), t28587, uint32_t(3)); }); })});
(void)({ const bool t28588 = true; set(c2_18704, NM(1144), Value(t28588), SITE(18330)); t28588; });
(void)(co_await Each{({ const Value t28589 = a2_18693; ({ const Value t28590[] = {TX(117), Value(2.5), made(SHAPE(273), {Value(1.0)})}; invoke(t28589, NM(1140), SITE(18331), t28590, uint32_t(3)); }); })});
(void)({ const Value t28591 = S44_18689; ({ const Value t28592[] = {TX(204), Value((-15.0)), a2_18693}; invoke(t28591, NM(1122), SITE(18332), t28592, uint32_t(3)); }); });
}
} else {
if (equal(k_18697, TX(1667))) {
{
(void)(co_await Each{({ const Value t28593 = a2_18693; ({ const Value t28594[] = {x_18696, z_18695}; invoke(t28593, NM(1136), SITE(18333), t28594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28595 = a2_18693; ({ const Value t28596[] = {TX(1385), ({ const Value t28597 = S44_18689; ({ const Value t28598[] = {Value(6.0), Value(14.0)}; invoke(t28597, NM(126), SITE(18334), t28598, uint32_t(2)); }); }), made(SHAPE(182), {TX(1667)})}; invoke(t28595, NM(1140), SITE(18335), t28596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28599 = a2_18693; ({ const Value t28600[] = {TX(929), Value(2.0)}; invoke(t28599, NM(1140), SITE(18336), t28600, uint32_t(2)); }); })});
if (truthy(({ const Value t28601 = S44_18689; ({ const Value t28602[] = {Value(0.4)}; invoke(t28601, NM(124), SITE(18337), t28602, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28603 = a2_18693; ({ const Value t28604[] = {TX(1241), Value(2.5)}; invoke(t28603, NM(1140), SITE(18338), t28604, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18697, TX(1126))) {
{
(void)(co_await Each{({ const Value t28605 = a2_18693; ({ const Value t28606[] = {x_18696, z_18695}; invoke(t28605, NM(1136), SITE(18339), t28606, uint32_t(2)); }); })});
const Value t28608 = listOf(({ const Value t28607[] = {S44_18689}; call(G.snack_2183, undefined, t28607, uint32_t(1)); })); Value has10_18705 = element(t28608, 0.0); Value pose4_18706 = element(t28608, 1.0);
(void)(co_await Each{({ const Value t28609 = a2_18693; ({ const Value t28610[] = {pose4_18706, ({ const Value t28611 = S44_18689; ({ const Value t28612[] = {Value(10.0), Value(25.0)}; invoke(t28611, NM(126), SITE(18340), t28612, uint32_t(2)); }); }), made(SHAPE(182), {has10_18705})}; invoke(t28609, NM(1140), SITE(18341), t28610, uint32_t(3)); }); })});
}
} else {
if (equal(k_18697, TX(1748))) {
{
(void)(co_await Each{({ const Value t28613 = a2_18693; ({ const Value t28614[] = {x_18696, z_18695}; invoke(t28613, NM(1136), SITE(18342), t28614, uint32_t(2)); }); })});
for (Walk t28615(listed({({ const Value t28616 = S44_18689; ({ const Value t28617[] = {TX(700), TX(1493), TX(1498)}; invoke(t28616, NM(1137), SITE(18343), t28617, uint32_t(3)); }); }), TX(1182), TX(1511)})); t28615.next();) { Value p_18707 = t28615.now();
(void)(co_await Each{({ const Value t28618 = a2_18693; ({ const Value t28619[] = {p_18707, Value(3.3)}; invoke(t28618, NM(1140), SITE(18344), t28619, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28620 = equal(k_18697, TX(597)); !t28620 ? Value(t28620) : get(S44_18689, NM(1077), SITE(18345)); }))) {
{
(void)(co_await Each{({ const Value t28621 = a2_18693; ({ const Value t28622[] = {({ Value t28625 = get(get(S44_18689, NM(1077), SITE(18346)), NM(7), SITE(18347)); add(t28625, ({ const Value t28623 = S44_18689; ({ const Value t28624[] = {Value((-1.6)), Value(1.6)}; invoke(t28623, NM(126), SITE(18348), t28624, uint32_t(2)); }); })); }), ({ Value t28628 = get(get(S44_18689, NM(1077), SITE(18349)), NM(522), SITE(18350)); add(t28628, Value((truthy(({ const Value t28626 = S44_18689; ({ const Value t28627[] = {Value(0.5)}; invoke(t28626, NM(124), SITE(18351), t28627, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28621, NM(1136), SITE(18352), t28622, uint32_t(2)); }); })});
(void)({ const Value t28629 = a2_18693; ({ const Value t28630[] = {get(S44_18689, NM(1077), SITE(18353))}; invoke(t28629, NM(256), SITE(18354), t28630, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28631 = a2_18693; ({ const Value t28632[] = {({ const Value t28633 = S44_18689; ({ const Value t28634[] = {TX(1213), TX(929), TX(1265), TX(1075)}; invoke(t28633, NM(1137), SITE(18355), t28634, uint32_t(4)); }); }), ({ const Value t28635 = S44_18689; ({ const Value t28636[] = {Value(2.0), Value(5.0)}; invoke(t28635, NM(126), SITE(18356), t28636, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t28631, NM(1140), SITE(18357), t28632, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28637[] = {S44_18689, a2_18693, ({ const Value t28638 = S44_18689; ({ const Value t28639[] = {Value(3.0), Value(9.0)}; invoke(t28638, NM(126), SITE(18358), t28639, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28637, uint32_t(3)); })});
}
} else {
if (equal(k_18697, TX(1182))) {
{
(void)(co_await Each{({ const Value t28640 = a2_18693; ({ const Value t28641[] = {x_18696, z_18695}; invoke(t28640, NM(1136), SITE(18359), t28641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28642 = a2_18693; ({ const Value t28643[] = {TX(1182), Value(3.4)}; invoke(t28642, NM(1140), SITE(18360), t28643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28644 = a2_18693; ({ const Value t28645[] = {TX(1511), Value(3.0)}; invoke(t28644, NM(1140), SITE(18361), t28645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28646[] = {S44_18689, a2_18693, ({ const Value t28647 = S44_18689; ({ const Value t28648[] = {Value(6.0), Value(20.0)}; invoke(t28647, NM(126), SITE(18362), t28648, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28646, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28649 = a2_18693; ({ const Value t28650[] = {x_18696, z_18695}; invoke(t28649, NM(1136), SITE(18363), t28650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28651[] = {S44_18689, a2_18693, ({ const Value t28652 = S44_18689; ({ const Value t28653[] = {Value(12.0), Value(40.0)}; invoke(t28652, NM(126), SITE(18364), t28653, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t28651, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t28654 = car3_18690; ({ const Value t28655[] = {a2_18693, Value(0.5)}; invoke(t28654, NM(1147), SITE(18365), t28655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69281
static Sleeper g1866(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18803 = c[0]; 
Value v_18804 = ({ const Value t29184 = S44_18803; ({ const Value t29185[] = {({ Obj* t29186 = object(4); copyInto(t29186, ({ const Value t29187 = S44_18803; ({ const Value t29188[] = {TX(1123)}; invoke(t29187, NM(425), SITE(18709), t29188, uint32_t(1)); }); })); t29186->put(NM(297), Value(0.0)); t29186->put(NM(786), Value(0.0)); t29186->put(NM(787), Value(0.0)); Value{t29186}; }), TX(9)}; invoke(t29184, NM(1138), SITE(18710), t29185, uint32_t(2)); }); });
(void)({ const double t29189 = 0.82; set(v_18804, NM(152), Value(t29189), SITE(18711)); t29189; });
(void)({ const double t29190 = 1.0; set(v_18804, NM(1185), Value(t29190), SITE(18712)); t29190; });
(void)(co_await Each{({ const Value t29191 = v_18804; ({ const Value t29192[] = {add(get(S44_18803, NM(7), SITE(18713)), Value(1.6)), get(S44_18803, NM(522), SITE(18714)), made(SHAPE(271), {Value(0.5)})}; invoke(t29191, NM(1136), SITE(18715), t29192, uint32_t(3)); }); })});
(void)({ const double t29193 = (-1.0); set(v_18804, NM(370), Value(t29193), SITE(18716)); t29193; });
Value a2_18805 = ({ const Value t29194 = S44_18803; ({ const Value t29195[] = {TX(1130), TX(13), Value(14.1)}; invoke(t29194, NM(1138), SITE(18717), t29195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29196 = S44_18803; ({ const Value t29197[] = {({ const Value t29198 = v_18804; ({ const Value t29199[] = {TX(509), Value(9.0)}; invoke(t29198, NM(1140), SITE(18718), t29199, uint32_t(2)); }); }), ({ const Value t29200 = a2_18805; ({ const Value t29201[] = {Value((num(get(S44_18803, NM(7), SITE(18719))) - 3.0)), Value(14.1), G.slow3_2187}; invoke(t29200, NM(1136), SITE(18720), t29201, uint32_t(3)); }); })}; invoke(t29196, NM(292), SITE(18721), t29197, uint32_t(2)); }); })});
(void)({ const double t29202 = 1.0; set(a2_18805, NM(370), Value(t29202), SITE(18722)); t29202; });
(void)(co_await Each{({ const Value t29203 = a2_18805; ({ const Value t29204[] = {TX(1386), Value(1.6)}; invoke(t29203, NM(1140), SITE(18723), t29204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29205 = S44_18803; ({ const Value t29206[] = {({ const Value t29207 = v_18804; ({ const Value t29208[] = {TX(286), Value(2.6)}; invoke(t29207, NM(1140), SITE(18724), t29208, uint32_t(2)); }); }), ({ const Value t29209 = a2_18805; ({ const Value t29210[] = {TX(637), Value(3.0)}; invoke(t29209, NM(1140), SITE(18725), t29210, uint32_t(2)); }); })}; invoke(t29205, NM(292), SITE(18726), t29206, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29211 = a2_18805; ({ const Value t29212[] = {TX(1417), Value(2.4)}; invoke(t29211, NM(1140), SITE(18727), t29212, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29213 = v_18804; ({ const Value t29214[] = {TX(1368), Value(2.2)}; invoke(t29213, NM(1140), SITE(18728), t29214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29215 = a2_18805; ({ const Value t29216[] = {TX(1187), Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(636)})}; invoke(t29215, NM(1140), SITE(18729), t29216, uint32_t(3)); }); })});
(void)({ const double t29217 = 1.0; set(v_18804, NM(370), Value(t29217), SITE(18730)); t29217; });
(void)(co_await Each{({ const Value t29218 = v_18804; ({ const Value t29219[] = {add(element(get(S44_18803, NM(545), SITE(18731)), 1.0), Value(3.0)), get(S44_18803, NM(522), SITE(18732)), made(SHAPE(271), {Value(0.9)})}; invoke(t29218, NM(1136), SITE(18733), t29219, uint32_t(3)); }); })});
(void)({ const bool t29220 = true; set(v_18804, NM(1144), Value(t29220), SITE(18734)); t29220; });
(void)(co_await Each{({ const Value t29221 = a2_18805; ({ const Value t29222[] = {TX(1133), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29221, NM(1140), SITE(18735), t29222, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29223 = a2_18805; ({ const Value t29224[] = {TX(1446), Value(2.4)}; invoke(t29223, NM(1140), SITE(18736), t29224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29225 = a2_18805; ({ const Value t29226[] = {TX(1241), Value(2.0)}; invoke(t29225, NM(1140), SITE(18737), t29226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29227 = a2_18805; ({ const Value t29228[] = {Value((-1.0)), G.slow3_2187}; invoke(t29227, NM(143), SITE(18738), t29228, uint32_t(2)); }); })});
co_return undefined;
}
Value w1866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69499
Value w1908(const Call& c) { (void)c;     Value a2_18899 = c[0]; 
return ({ const Value t29723 = a2_18899; ({ const Value t29724[] = {Value(0.0)}; invoke(t29723, NM(143), SITE(19067), t29724, uint32_t(1)); }); });
}
// forget 75786
Value f2028() { Globals& G = *now_; 
for (Keys t32663(G.TOLD2_2388); t32663.next();) { Value k_20393 = t32663.now();
(void)eraseAt(G.TOLD2_2388, k_20393);
}
return undefined;
}
// shape12 79312
Value f2093(Value l_20758, Value c2_20700) { 
return ({ const Value t33691 = l_20758; ({ const Value t33692[] = {Value(function(w2094, "", 2, {c2_20700}, 2))}; invoke(t33691, NM(21), SITE(21658), t33692, uint32_t(1)); }); });
}
// function 79600
Value w2120(const Call& c) { (void)c;   const Value c2_20931 = c.fn->held_()[0];  Value p_21026 = c[0]; Value x_21027 = c[1]; Value y_21028 = c[2]; Value k_21029 = c[3]; 
if (equal(get(p_21026, NM(152), SITE(21792)), TX(1952))) {
(void)f2119(p_21026, x_21027, y_21028, k_21029, ((-0.08) * num(k_21029)), 1.06, c2_20931);
}
return undefined;
}
// wide4 80124
Value f2148(Value open11_21138, double sm_21139, Value c2_21097, Value PX_21098, Value PY_21099, Value H7_21107) { 
for (Walk t34279(open11_21138); t34279.next();) { Value m3_21190 = t34279.now();
{
(void)f2146(m3_21190, sm_21139, c2_21097, PX_21098, PY_21099, H7_21107);
(void)({ const Value t34280 = c2_21097; invoke(t34280, NM(277), SITE(22097), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80431
Value w2222(const Call& c) { (void)c;     Value q2_21501 = c[0]; 
return Value((f2211(q2_21501) + 0.6));
}
// dazzle 81485
Value f2275(Value K2_22152, double d_22153) { 
if ((std::fabs(d_22153) < 0.012)) {
return undefined;
}
const Value t35908 = K2_22152; needObject(t35908); Value c2_22154 = get(t35908, NM(186), SITE(22883)); Value css12_22155 = get(t35908, NM(479), SITE(22884)); Value box11_22156 = get(t35908, NM(488), SITE(22885)); Value L5_22157 = get(t35908, NM(207), SITE(22886)); Value mixc18_22158 = get(t35908, NM(480), SITE(22887)); Value WHITE36_22159 = get(t35908, NM(1234), SITE(22888));
(void)({ const Value t35912 = ((d_22153 > 0.0) ? ({ const Value t35909[] = {({ const Value t35910[] = {get(L5_22157, NM(506), SITE(22889)), WHITE36_22159, Value(0.55)}; call(mixc18_22158, undefined, t35910, uint32_t(3)); }), Value(Jmin(0.42, (d_22153 * 0.55)))}; call(css12_22155, undefined, t35909, uint32_t(2)); }) : ({ const Value t35911[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_22153) * 0.62)))}; call(css12_22155, undefined, t35911, uint32_t(2)); })); set(c2_22154, NM(27), t35912, SITE(22890)); t35912; });
(void)({ const Value t35913 = c2_22154; ({ const Value t35914[] = {get(box11_22156, NM(7), SITE(22891)), get(box11_22156, NM(8), SITE(22892)), get(box11_22156, NM(4), SITE(22893)), get(box11_22156, NM(140), SITE(22894))}; invoke(t35913, NM(46), SITE(22895), t35914, uint32_t(4)); }); });
return undefined;
}
// mouth2 83546
Value f2339(Value X_22960, Value za_22961, Value zb_22962, Value Ha_22963, Value Hb_22964, Box* PX_22223, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { 

return listed({f2340((-3.4), za_22961, ({ const Value t38363[] = {Value((num(X_22960) - 3.4))}; call(Ha_22963, undefined, t38363, uint32_t(1)); }), PX_22223, X_22960, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217), f2340(3.4, za_22961, ({ const Value t38364[] = {add(X_22960, Value(3.4))}; call(Ha_22963, undefined, t38364, uint32_t(1)); }), PX_22223, X_22960, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217), f2340(3.4, zb_22962, ({ const Value t38365[] = {add(X_22960, Value(3.4))}; call(Hb_22964, undefined, t38365, uint32_t(1)); }), PX_22223, X_22960, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217), f2340((-3.4), zb_22962, ({ const Value t38366[] = {Value((num(X_22960) - 3.4))}; call(Hb_22964, undefined, t38366, uint32_t(1)); }), PX_22223, X_22960, PY_22224, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)});
}
// function 83730
Value w2352(const Call& c) { Globals& G = *now_; (void)c;   const double q0_23071 = num(c.fn->held_()[0]); const double w2_23072 = num(c.fn->held_()[1]); Box* e_23086 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_23074 = num(c.fn->held_()[3]); const Value world_22189 = c.fn->held_()[4]; const Value zz_23070 = c.fn->held_()[5];  Value k2_23088 = c[0]; Value i_23089 = c[1]; 
double X_23090 = (num(add(Value(q0_23071), i_23089)) * w2_23072);
return Value((less(k2_23088, Value(0.0), 1) ? ({ double t38697 = ((num(k2_23088) * (truthy(e_23086->v) ? 0.66 : 1.0)) * tall2_23074); (t38697 * Jmax(0.0, ({ double t38696 = (2.1 + (1.5 * num(({ const Value t38694[] = {get(world_22189, NM(516), SITE(24675)), add(Value(780.0), e_23086->v), add(Value((X_23090 / 11.0)), zz_23070)}; call(G.noise_269, undefined, t38694, uint32_t(3)); })))); (t38696 + (0.9 * num(({ const Value t38695[] = {get(world_22189, NM(516), SITE(24676)), add(Value(782.0), e_23086->v), add(Value((X_23090 / 2.7)), zz_23070)}; call(G.noise_269, undefined, t38695, uint32_t(3)); })))); }))); }) : 0.0));
}
// foam 83824
double f2361(double i_23145, Value world_22189, double n3_23120, double i0_23123, Box* time_22202, Value z_23121) { Globals& G = *now_; 
return ({ Value t38816 = ({ const Value t38812[] = {Value(({ double t38814 = (0.35 + (0.9 * num(({ const Value t38813[] = {get(world_22189, NM(516), SITE(24718)), Value((759.0 + n3_23120)), Value(((i0_23123 + i_23145) * 0.83))}; call(G.noise_269, undefined, t38813, uint32_t(3)); })))); (t38814 + (0.35 * std::sin(((num(time_22202->v) * 0.8) + ((i0_23123 + i_23145) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_264, undefined, t38812, uint32_t(3)); }); (num(t38816) * num(({ const Value t38815[] = {Value((1500.0 / num(z_23121))), Value(0.5), Value(1.5)}; call(G.clamp4_264, undefined, t38815, uint32_t(3)); }))); });
}
// function 84135
Value w2391(const Call& c) { (void)c;     Value q2_23358 = c[0]; 
return Value(({ Value t39337 = get(q2_23358, NM(1502), SITE(25004)); !equal(t39337, ({ 0.0; undefined; })); }));
}
// function 84345
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23483 = c.fn->held_()[0]; Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23484 = c.fn->held_()[2]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23510 = c[0]; 
if (truthy(get(element(l_23483, i_23510), NM(486), SITE(25271)))) {
{
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39737 = WX_22246->v; ({ const Value t39738[] = {element(l_23483, add(i_23510, Value(1.0))), element(l_23483, add(i_23510, Value(4.0))), name_23484}; invoke(t39737, NM(683), SITE(25272), t39738, uint32_t(3)); }); }));
}
for (Walk t39739(get(element(l_23483, i_23510), NM(486), SITE(25273))); t39739.next();) { Value q2_23511 = t39739.now();
(void)({ const Value t39740[] = {c2_22187->v, q2_23511, element(l_23483, add(i_23510, Value(1.0))), element(l_23483, add(i_23510, Value(2.0))), element(l_23483, add(i_23510, Value(3.0)))}; call(G.poly_2696, undefined, t39740, uint32_t(5)); });
}
}
}
return undefined;
}
// function 84354
Value w2410(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23483 = c.fn->held_()[0]; Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23484 = c.fn->held_()[2]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23427 = num(c.fn->held_()[4]);  Value i_23512 = c[0]; 
if (truthy(get(element(l_23483, i_23512), NM(53), SITE(25274)))) {
{
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39741 = WX_22246->v; ({ const Value t39742[] = {element(l_23483, add(i_23512, Value(1.0))), element(l_23483, add(i_23512, Value(4.0))), name_23484}; invoke(t39741, NM(683), SITE(25275), t39742, uint32_t(3)); }); }));
}
for (Walk t39743(get(element(l_23483, i_23512), NM(53), SITE(25276))); t39743.next();) { Value q2_23513 = t39743.now();
(void)({ const Value t39744[] = {c2_22187->v, q2_23513, element(l_23483, add(i_23512, Value(1.0))), element(l_23483, add(i_23512, Value(2.0))), element(l_23483, add(i_23512, Value(3.0))), Value((1.0 + (blur3_23427 / ((num(element(l_23483, add(i_23512, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2696, undefined, t39744, uint32_t(6)); });
}
}
}
return undefined;
}
// eachTree 84391
Value f2412(Value l_23521, Value draw5_23522, Value line11_23523, Box* c2_22187) { Globals& G = *now_; 

{ double i_23527 = 0.0;
for (; ({ double t39754 = i_23527; less(Value(t39754), lengthOf(l_23521, SITE(25280)), 0); }); (void)(i_23527 = (i_23527 + 5.0))) {
if (less(element(l_23521, (i_23527 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t39755 = c2_22187->v; invoke(t39755, NM(119), SITE(25281), nullptr, uint32_t(0)); });
(void)({ const Value t39756[] = {Value(i_23527)}; call(draw5_23522, undefined, t39756, uint32_t(1)); });
(void)({ const Value t39757 = c2_22187->v; invoke(t39757, NM(204), SITE(25282), nullptr, uint32_t(0)); });
}
}
} }
(void)f2413(34.0, c2_22187, l_23521, draw5_23522);
(void)({ const Value t39758[] = {Value(function(w2414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t39758, uint32_t(1)); });
if (truthy(line11_23523)) {
(void)f2413(1000000000.0, c2_22187, l_23521, draw5_23522);
}
return undefined;
}
// folk4 85289
Value f2467(Value X_23962, Value z_23963, Value o_23964, Box* note2_22293, Box* c2_22187, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* WX_22246, Box* f3_22208, Box* dz_22200, Box* PY_22224, Value world_22189, Box* land3_22205, Box* tone3_22288, Box* L5_22245, Box* line10_22284, Box* airy2_22286, Box* time_22202, Box* carX_22218, Box* s2_22210, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* k_22207, Box* H0_22217, Box* yh_22220, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* across4_22371, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* smear_22289, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
if (truthy(note2_22293->v)) {
return ({ ({ const Value t41069 = note2_22293->v; ({ const Value t41070[] = {listed({TX(2023), X_23962, z_23963, o_23964, get(c2_22187->v, NM(30), SITE(26041))})}; invoke(t41069, NM(2), SITE(26042), t41070, uint32_t(1)); }); }); undefined; });
}
Value x_23965 = f2592(X_23962, z_23963, carX_22218, s2_22210, f3_22208, dz_22200);
if ((less(x_23965, Value((num(get(box11_22188, NM(7), SITE(26043))) - 25.0)), 0) || less(x_23965, add(right3_22222->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t41073 = WX_22246->v; !truthy(t41073) ? t41073 : Value(!truthy((o_23964 = ({ const Value t41071 = WX_22246->v; ({ const Value t41072[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), X_23962, o_23964}; invoke(t41071, NM(1575), SITE(26044), t41072, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23966 = ({ double t41074 = (num(f3_22208->v) / num(add(z_23963, dz_22200->v))); (t41074 * num(get(G.FINE_1949, NM(302), SITE(26045)))); }); double y_23967 = ({ double t41079 = f2593((less(z_23963, Value(52.0), 0) ? ({ const Value t41075 = world_22189; ({ const Value t41076[] = {X_23962}; invoke(t41075, NM(42), SITE(26046), t41076, uint32_t(1)); }); }) : ({ const Value t41077 = land3_22205->v; ({ const Value t41078[] = {X_23962, z_23963}; invoke(t41077, NM(81), SITE(26047), t41078, uint32_t(2)); }); })), z_23963, yh_22220, H0_22217, f3_22208, dz_22200); (t41079 + (less(z_23963, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22245->v, NM(501), SITE(26048)), Value(0.05), 1)) {
{
(void)({ Value t41082 = c2_22187->v; ({ const Value t41081 = ({ const Value t41080[] = {G.BLACK8_2658, Value((0.28 * num(get(L5_22245->v, NM(501), SITE(26049)))))}; call(G.css2_2578, undefined, t41080, uint32_t(2)); }); set(t41082, NM(27), t41081, SITE(26050)); t41081; }); });
(void)({ const Value t41083 = c2_22187->v; invoke(t41083, NM(119), SITE(26051), nullptr, uint32_t(0)); });
(void)({ const Value t41084 = c2_22187->v; ({ const Value t41085[] = {x_23965, Value(y_23967), Value((0.35 * m3_23966)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41084, NM(324), SITE(26052), t41085, uint32_t(7)); }); });
(void)({ const Value t41086 = c2_22187->v; invoke(t41086, NM(204), SITE(26053), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41087 = get(o_23964, NM(818), SITE(26054)); !truthy(t41087) ? t41087 : Value((m3_23966 > 3.0)); }))) {
{
Value T7_23970 = ({ const Value t41089 = ({ Value t41088 = G.SEAT3_2687; element(t41088, get(o_23964, NM(818), SITE(26055))); }); truthy(t41089) ? t41089 : get(G.SEAT3_2687, NM(990), SITE(26056)); }); Value k2_23971 = ({ const Value t41090 = get(o_23964, NM(152), SITE(26057)); truthy(t41090) ? t41090 : Value(1.0); });
(void)({ Value t41096 = c2_22187->v; ({ const Value t41095 = ({ const Value t41091[] = {({ const Value t41092[] = {f2613(z_23963, ({ const Value t41093 = L5_22245->v; ({ const Value t41094[] = {element(T7_23970, 0.0)}; invoke(t41093, NM(193), SITE(26058), t41094, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(26059)), Value((0.3 * num(get(L5_22245->v, NM(65), SITE(26060)))))}; call(G.mixc3_2579, undefined, t41092, uint32_t(3)); })}; call(G.css2_2578, undefined, t41091, uint32_t(1)); }); set(t41096, NM(27), t41095, SITE(26061)); t41095; }); });
(void)({ Value t41099 = c2_22187->v; ({ const Value t41098 = ({ const Value t41097[] = {line10_22284->v, Value((0.6 * (1.0 - f2611(z_23963, st6_22190, here3_22215))))}; call(G.css2_2578, undefined, t41097, uint32_t(2)); }); set(t41099, NM(289), t41098, SITE(26062)); t41098; }); });
(void)({ const double t41100 = 0.8; set(c2_22187->v, NM(290), Value(t41100), SITE(26063)); t41100; });
(void)({ const Value t41101 = c2_22187->v; invoke(t41101, NM(119), SITE(26064), nullptr, uint32_t(0)); });
(void)({ const Value t41102 = c2_22187->v; ({ const Value t41103[] = {Value((num(x_23965) - ((num(element(T7_23970, 1.0)) * num(k2_23971)) * m3_23966))), Value((y_23967 - ((0.41 * num(k2_23971)) * m3_23966))), Value((((num(element(T7_23970, 1.0)) * 2.0) * num(k2_23971)) * m3_23966)), Value(((0.41 * num(k2_23971)) * m3_23966))}; invoke(t41102, NM(120), SITE(26065), t41103, uint32_t(4)); }); });
(void)({ const Value t41104 = c2_22187->v; invoke(t41104, NM(204), SITE(26066), nullptr, uint32_t(0)); });
(void)({ const Value t41105 = c2_22187->v; invoke(t41105, NM(291), SITE(26067), nullptr, uint32_t(0)); });
if (truthy(element(T7_23970, 2.0))) {
{
(void)({ const Value t41106 = c2_22187->v; invoke(t41106, NM(119), SITE(26068), nullptr, uint32_t(0)); });
(void)({ const Value t41107 = c2_22187->v; ({ const Value t41108[] = {Value((num(x_23965) - ((num(element(T7_23970, 1.0)) * num(k2_23971)) * m3_23966))), Value((y_23967 - ((0.2 * num(k2_23971)) * m3_23966)))}; invoke(t41107, NM(326), SITE(26069), t41108, uint32_t(2)); }); });
(void)({ const Value t41109 = c2_22187->v; ({ const Value t41110[] = {add(x_23965, Value(((num(element(T7_23970, 1.0)) * num(k2_23971)) * m3_23966))), Value((y_23967 - ((0.2 * num(k2_23971)) * m3_23966)))}; invoke(t41109, NM(276), SITE(26070), t41110, uint32_t(2)); }); });
(void)({ const Value t41111 = c2_22187->v; invoke(t41111, NM(291), SITE(26071), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t41119 = c2_22187->v; f1176(t41119, x_23965, Value(y_23967), Value(m3_23966), ({ Obj* t41112 = object(10); copyInto(t41112, o_23964); t41112->put(NM(1077), ({ const Value t41113[] = {o_23964}; call(G.own4_2052, undefined, t41113, uint32_t(1)); })); t41112->put(NM(507), time_22202->v); t41112->put(NM(588), f2468(({ const Value t41114 = get(o_23964, NM(588), SITE(26072)); truthy(t41114) ? t41114 : element(G.SHIRTS_2704, 0.0); }), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(258), f2468(({ const Value t41115 = get(o_23964, NM(258), SITE(26073)); truthy(t41115) ? t41115 : element(G.TROUSERS_2705, 0.0); }), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(283), f2468(get(o_23964, NM(283), SITE(26074)), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(597), f2468(get(o_23964, NM(597), SITE(26075)), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(284), f2468(({ const Value t41116 = get(o_23964, NM(284), SITE(26076)); truthy(t41116) ? t41116 : TX(374); }), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(790), f2468(({ const Value t41117 = get(o_23964, NM(790), SITE(26077)); truthy(t41117) ? t41117 : TX(1422); }), tone3_22288, z_23963, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); t41112->put(NM(49), ({ const Value t41118[] = {line10_22284->v, Value((0.7 * (1.0 - f2611(z_23963, st6_22190, here3_22215))))}; call(G.css2_2578, undefined, t41118, uint32_t(2)); })); Value{t41112}; })); });
(void)({ Value t41121; t41121 = ({ const Value t41122 = WX_22246->v; if (t41122.none()) goto L41120; ({ const Value t41123[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), x_23965, Value(y_23967), Value(m3_23966), o_23964}; invoke(t41122, NM(1576), SITE(26078), t41123, uint32_t(5)); }); }); L41120: t41121; });
return undefined;
}
Value w2467(const Call& c) { (void)c; Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22188 = c.fn->held_()[3]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22189 = c.fn->held_()[9]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22190 = c.fn->held_()[18]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2467(c[0], c[1], c[2], note2_22293, c2_22187, PX_22223, box11_22188, right3_22222, WX_22246, f3_22208, dz_22200, PY_22224, world_22189, land3_22205, tone3_22288, L5_22245, line10_22284, airy2_22286, time_22202, carX_22218, s2_22210, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, across4_22371, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295)); }
// function 82902
Value w2654(const Call& c) { (void)c;   Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25020 = c[0]; 
return ({ const Value t43577 = get(element(RG_22201->v, q2_25020), NM(699), SITE(27545)); !truthy(t43577) ? t43577 : get(element(RG_22201->v, q2_25020), NM(676), SITE(27546)); });
}
// inTown2 86051
Value f2698(Value X_25252, Box* near14_22339) { 
return ({ const Value t43732 = near14_22339->v; ({ const Value t43733[] = {Value(function(w2699, "", 1, {X_25252}, 2))}; invoke(t43732, NM(73), SITE(27620), t43733, uint32_t(1)); }); });
}
// end2 86954
Value f2722(Value s2_25419, double D11_25377, Value H7_25382, double i0_25379, double R6_25378) { 
double q2_25420 = std::floor((num(s2_25419) / D11_25377)); double f3_25421 = ((num(s2_25419) / D11_25377) - q2_25420);
return ({ Value t44140 = f2721(q2_25420, H7_25382, i0_25379, R6_25378); add(t44140, Value((({ Value t44139 = f2721((q2_25420 + 1.0), H7_25382, i0_25379, R6_25378); (num(t44139) - num(f2721(q2_25420, H7_25382, i0_25379, R6_25378))); }) * f3_25421))); });
}
// function 87014
Value w2739(const Call& c) { (void)c;   const Value stops2_25414 = c.fn->held_()[0]; const double per_25396 = num(c.fn->held_()[1]);  Value q2_25461 = c[0]; Value i_25462 = c[1]; 
Value o_25463 = element(stops2_25414, add(i_25462, Value(1.0))); double d_25464 = (truthy(o_25463) ? (11.5 - (({ Value t44171 = get(o_25463, NM(103), SITE(28023)); (num(t44171) - num(get(q2_25461, NM(103), SITE(28024)))); }) / per_25396)) : 0.0);
if ((d_25464 > 0.0)) {
{
(void)({ const Value t44172 = q2_25461; const Value t44174 = get(t44172, NM(1633), SITE(28025)); const double t44175 = (num(t44174) - (d_25464 / 2.0)); set(t44172, NM(1633), Value(t44175), SITE(28026)); t44175; });
(void)({ const Value t44176 = o_25463; const Value t44178 = get(t44176, NM(1633), SITE(28027)); const Value t44179 = add(t44178, Value((d_25464 / 2.0))); set(t44176, NM(1633), t44179, SITE(28028)); t44179; });
}
}
return undefined;
}
// e 88152
Value f2747(double d_25518, Value zs_25509, Value K2_25501, Value R6_25507) { 
return ({ const Value t44367 = zs_25509; ({ const Value t44368[] = {Value(function(w2748, "", 1, {K2_25501, R6_25507, Value(d_25518)}, 2))}; invoke(t44367, NM(16), SITE(28142), t44368, uint32_t(1)); }); });
}
// fronts3 88717
Value f2767(Value K2_25616) { Globals& G = *now_; 
(void)({ const Value t44506[] = {K2_25616}; call(G.squares2_2762, undefined, t44506, uint32_t(1)); });
const Value t44507 = K2_25616; needObject(t44507); Value world_25617 = get(t44507, NM(515), SITE(28237)); Value items_25618 = get(t44507, NM(450), SITE(28238)); Value f3_25619 = get(t44507, NM(116), SITE(28239)); Value dz_25620 = get(t44507, NM(517), SITE(28240)); double z_25621 = 60.0; double m3_25622 = (num(f3_25619) / num(add(Value(z_25621), dz_25620))); Value sd_25623 = get(world_25617, NM(516), SITE(28241)); double G23_25624 = 60.0; Value towns2_25625 = ({ const Value t44508 = items_25618; ({ const Value t44509[] = {Value(function(w2768, "", 1, {}, 2))}; invoke(t44508, NM(70), SITE(28242), t44509, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25625, SITE(28243)))) {
return undefined;
}
Value looks_25626 = ({ const Value t44510 = towns2_25625; ({ const Value t44511[] = {Value(function(w2769, "", 1, {world_25617}, 2))}; invoke(t44510, NM(16), SITE(28244), t44511, uint32_t(1)); }); });
if (truthy(({ const Value t44512 = looks_25626; ({ const Value t44513[] = {Value(function(w2770, "", 1, {}, 2))}; invoke(t44512, NM(529), SITE(28245), t44513, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25616, NM(634), SITE(28246)))) {
for (Walk t44514(towns2_25625); t44514.next();) { Value t_25632 = t44514.now();
(void)f2764(K2_25616, t_25632);
}
}
return ({ const Value t44515 = G.view2_1301; ({ const Value t44516[] = {K2_25616}; invoke(t44515, NM(1491), SITE(28247), t44516, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25616, NM(634), SITE(28248)))) {
for (Walk t44517(towns2_25625); t44517.next();) { Value t_25633 = t44517.now();
(void)f2764(K2_25616, t_25633);
}
}
double a2_25627 = std::floor(((({ Value t44519 = get(K2_25616, NM(103), SITE(28249)); (num(t44519) - (({ Value t44518 = get(K2_25616, NM(103), SITE(28250)); (num(t44518) - num(get(K2_25616, NM(613), SITE(28251)))); }) * 1.4)); }) - 40.0) / G23_25624)); double b_25628 = std::ceil((num(({ Value t44521 = get(K2_25616, NM(103), SITE(28252)); add(t44521, Value((({ Value t44520 = get(K2_25616, NM(614), SITE(28253)); (num(t44520) - num(get(K2_25616, NM(103), SITE(28254)))); }) * 1.4))); })) / G23_25624));
{ Box* g_25634 = box(Value(a2_25627));
for (bool t44522 = false;; t44522 = true) { if (t44522) { g_25634 = box(g_25634->v); (g_25634->v = Value((num(g_25634->v) + 1.0)));
 } if (!less(g_25634->v, Value(b_25628), 2)) break;
{
double A3_25635 = (num(g_25634->v) * G23_25624); Value j_25636 = ({ const Value t44523 = towns2_25625; ({ const Value t44524[] = {({ const Value t44525[] = {K2_25616, Value(A3_25635), Value((A3_25635 + G23_25624))}; call(G.homeAt_996, undefined, t44525, uint32_t(3)); })}; invoke(t44523, NM(229), SITE(28255), t44524, uint32_t(1)); }); }); Value t_25637 = element(towns2_25625, j_25636); Value look7_25638 = element(looks_25626, j_25636);
if ((!truthy(t_25637) || !truthy(({ const Value t44526 = K2_25616; ({ const Value t44527[] = {Value((A3_25635 + (G23_25624 / 2.0))), Value(46.0)}; invoke(t44526, NM(530), SITE(28256), t44527, uint32_t(2)); }); })))) {
continue;
}
Value ski_25640 = ({ const Value t44530 = get(({ Value t44528 = get(K2_25616, NM(619), SITE(28257)); element(t44528, get(K2_25616, NM(620), SITE(28258))); }), NM(1636), SITE(28259)); truthy(t44530) ? t44530 : get(({ Value t44529 = get(K2_25616, NM(619), SITE(28260)); element(t44529, get(K2_25616, NM(622), SITE(28261))); }), NM(1636), SITE(28262)); });
double mid6_25641 = Jround(((num(({ Value t44531 = get(t_25637, NM(103), SITE(28263)); add(t44531, get(t_25637, NM(101), SITE(28264))); })) / 2.0) / G23_25624)); bool dense_25642 = equal(look7_25638, TX(2077));
if ((!truthy(ski_25640) && equal(g_25634->v, Value(mid6_25641)))) {
continue;
}
double at19_25644 = (A3_25635 + (dense_25642 ? 0.0 : (3.0 * num(f2773(3.0, sd_25623, g_25634))))); Box* e_25645 = box(Value(0.0));
while ((at19_25644 < ((A3_25635 + G23_25624) - 7.0))) {
{
Value r4_25649 = Value(function(w2774, "r4", 1, {sd_25623, Value(reinterpret_cast<uint64_t>(g_25634), 0), Value(reinterpret_cast<uint64_t>(e_25645), 0)}, 2)); bool big4_25650 = equal(look7_25638, TX(2078)); double w_25651 = ({ double t44534 = ((A3_25635 + G23_25624) - at19_25644); Jmin(t44534, ({ double t44533 = (truthy(ski_25640) ? 10.0 : (big4_25650 ? 14.0 : (dense_25642 ? 7.6 : (equal(look7_25638, TX(2079)) ? 11.5 : 9.0)))); (t44533 + ({ double t44532 = ((big4_25650 && !truthy(ski_25640)) ? 8.0 : 4.6); (t44532 * num(f2774(Value(2.0), sd_25623, g_25634, e_25645))); })); })); }); Value x_25652 = ({ const Value t44535 = K2_25616; ({ const Value t44536[] = {Value(at19_25644), Value(z_25621)}; invoke(t44535, NM(523), SITE(28265), t44536, uint32_t(2)); }); }); Value y_25653 = add(({ const Value t44537 = K2_25616; ({ const Value t44538[] = {({ const Value t44539 = world_25617; ({ const Value t44540[] = {Value((at19_25644 + (w_25651 / 2.0)))}; invoke(t44539, NM(42), SITE(28266), t44540, uint32_t(1)); }); }), Value(z_25621)}; invoke(t44537, NM(524), SITE(28267), t44538, uint32_t(2)); }); }), Value(2.0));
if ((w_25651 < 6.4)) {
break;
}
(e_25645->v = Value((num(e_25645->v) + 1.0)));
double gap3_25654 = (dense_25642 ? (less(f2774(Value(3.0), sd_25623, g_25634, e_25645), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25640) ? (0.9 + ({ double t44541 = (less(f2774(Value(3.0), sd_25623, g_25634, e_25645), Value(0.16), 0) ? 6.0 : 1.4); (t44541 * num(f2774(Value(4.0), sd_25623, g_25634, e_25645))); })) : (1.6 + (4.0 * num(f2774(Value(4.0), sd_25623, g_25634, e_25645)))))); Value seed2_25655 = add(Value(({ double t44542 = (num(g_25634->v) * 31.0); (t44542 + (num(e_25645->v) * 7.0)); })), sd_25623);
(void)(at19_25644 = (at19_25644 + (w_25651 + gap3_25654)));
if (truthy(({ const bool t44544 = (less(x_25652, add(get(K2_25616, NM(526), SITE(28268)), Value(10.0)), 1) || ({ Value t44543 = add(x_25652, Value(((w_25651 + 4.0) * m3_25622))); less(t44543, Value((num(get(get(K2_25616, NM(488), SITE(28269)), NM(7), SITE(28270))) - 10.0)), 0); })); t44544 ? Value(t44544) : f2771(((at19_25644 - gap3_25654) - (w_25651 / 2.0)), items_25618); }))) {
continue;
}

if (equal(look7_25638, TX(2079))) {
(void)({ const Value t44545[] = {K2_25616, x_25652, y_25653, Value(m3_25622), made(SHAPE(504), {Value(w_25651), seed2_25655, ({ double t44546 = (num(g_25634->v) * 5.0); add(Value(t44546), e_25645->v); }), Value(less(f2774(Value(8.0), sd_25623, g_25634, e_25645), Value(0.3), 0))})}; call(G.engadin_2790, undefined, t44545, uint32_t(5)); });
} else {
if (big4_25650) {
{
(void)f536(K2_25616, x_25652, y_25653, Value(m3_25622), made(SHAPE(74), {Value(w_25651), Value((2.0 + double(i32((num(f2774(Value(1.0), sd_25623, g_25634, e_25645)) * 2.6)) | i32(0.0)))), seed2_25655, Value(({ Value t44547 = f2774(Value(7.0), sd_25623, g_25634, e_25645); less(t44547, Value((truthy(ski_25640) ? 0.88 : 0.8)), 0); })), Value(less(f2774(Value(8.0), sd_25623, g_25634, e_25645), Value(0.6), 0))}));
if (less(f2774(Value(8.0), sd_25623, g_25634, e_25645), Value(0.6), 0)) {
{
Value l_25658 = get(get(G.DIALECT_1355, NM(1534), SITE(28271)), NM(1637), SITE(28272)); Value t2_25659 = element(l_25658, ({ Value t44551 = ({ double t44550 = ({ Value t44549 = ({ double t44548 = (num(g_25634->v) * 6.0); add(Value(t44548), e_25645->v); }); Jmod(num(t44549), num(lengthOf(l_25658, SITE(28273)))); }); add(Value(t44550), lengthOf(l_25658, SITE(28274))); }); Jmod(num(t44551), num(lengthOf(l_25658, SITE(28275)))); }));
(void)({ const Value t44552[] = {K2_25616, f2775(K2_25616, x_25652, y_25653, m3_25622, r4_25649), t2_25659, Value(w_25651), Value(2.5)}; call(G.sign2_2789, undefined, t44552, uint32_t(5)); });
if (truthy(({ const Value t44555 = ski_25640; !truthy(t44555) ? t44555 : ({ const Value t44553 = regex(TX(2080), ""); ({ const Value t44554[] = {t2_25659}; invoke(t44553, NM(72), SITE(28276), t44554, uint32_t(1)); }); }); }))) {
(void)({ const Value t44556[] = {K2_25616, f2775(K2_25616, x_25652, y_25653, m3_25622, r4_25649), Value(w_25651), r4_25649}; call(G.outside3_2763, undefined, t44556, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25616, NM(207), SITE(28277)), NM(65), SITE(28278)), Value(0.01), 1) && less(get(K2_25616, NM(559), SITE(28279)), Value(0.5), 1))) {
{
Value Q6_25660 = f2775(K2_25616, x_25652, y_25653, m3_25622, r4_25649);
{ double q2_25661 = 0.0;
for (; (q2_25661 <= 14.0); (q2_25661 = (q2_25661 + 1.0))) {
(void)({ const Value t44558 = Q6_25660; ({ const Value t44559[] = {Value(((w_25651 * q2_25661) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25661 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44558, NM(133), SITE(28280), t44559, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25638, TX(25)) && less(f2774(Value(7.0), sd_25623, g_25634, e_25645), Value(0.45), 0))) {
{
Value Q6_25662 = f2775(K2_25616, x_25652, y_25653, m3_25622, r4_25649);
(void)({ const Value t44560 = Q6_25662; ({ const Value t44561[] = {Value(0.6), Value(0.9), Value((w_25651 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44560, NM(488), SITE(28281), t44561, uint32_t(5)); }); });
for (Walk t44562(listed({Value(0.9), Value((w_25651 * 0.5)), Value((w_25651 - 1.2))})); t44562.next();) { Value u_25663 = t44562.now();
{
(void)({ const Value t44563 = Q6_25662; ({ const Value t44564[] = {Value((num(u_25663) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44563, NM(488), SITE(28282), t44564, uint32_t(5)); }); });
(void)({ const Value t44565 = Q6_25662; ({ const Value t44566[] = {Value((num(u_25663) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44565, NM(488), SITE(28283), t44566, uint32_t(5)); }); });
}
}
(void)({ const Value t44567 = Q6_25662; ({ const Value t44568[] = {({ const Value t44569 = global(NM(122), SITE(28284)); ({ const Value t44570[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2776, "", 2, {Value(w_25651)}, 2))}; invoke(t44569, NM(123), SITE(28285), t44570, uint32_t(2)); }); }), ({ const Value t44571 = K2_25616; ({ const Value t44572[] = {G.BLACK3_1032, Value(0.3)}; invoke(t44571, NM(479), SITE(28286), t44572, uint32_t(2)); }); }), Value(0.6)}; invoke(t44567, NM(210), SITE(28287), t44568, uint32_t(3)); }); });
(void)({ const Value t44573 = Q6_25662; ({ const Value t44574[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25651 / 2.0)), Value((6.0 + (w_25651 * 0.24)))}), listed({Value(w_25651), Value(6.0)}), listed({Value((w_25651 + 0.7)), Value(6.1)}), listed({Value((w_25651 / 2.0)), Value((6.8 + (w_25651 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44575 = Q6_25662; ({ const Value t44576[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44575, NM(491), SITE(28288), t44576, uint32_t(1)); }); })}; invoke(t44573, NM(487), SITE(28289), t44574, uint32_t(2)); }); });
(void)({ const Value t44577 = Q6_25662; ({ const Value t44578[] = {Value((w_25651 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25651 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25655}; invoke(t44577, NM(495), SITE(28290), t44578, uint32_t(9)); }); });
}
} else {
if (equal(look7_25638, TX(2081))) {
(void)f536(K2_25616, x_25652, y_25653, Value(m3_25622), made(SHAPE(505), {Value(w_25651), Value((1.0 + (less(f2774(Value(1.0), sd_25623, g_25634, e_25645), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25655, Value(less(f2774(Value(7.0), sd_25623, g_25634, e_25645), Value(0.6), 0))}));
} else {
(void)f585(K2_25616, x_25652, y_25653, m3_25622, made(SHAPE(506), {(equal(look7_25638, TX(25)) ? TX(741) : look7_25638), Value((w_25651 - (dense_25642 ? 0.0 : 0.2))), Value((dense_25642 ? (3.0 + double(i32((num(f2774(Value(1.0), sd_25623, g_25634, e_25645)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2774(Value(1.0), sd_25623, g_25634, e_25645)) * 2.0)) | i32(0.0))))), seed2_25655, ({ double t44579 = (num(g_25634->v) * 7.0); add(Value(t44579), e_25645->v); }), ({ Value t44581 = element(made(SHAPE(507), {listed({TX(578), TX(2082), TX(578), TX(577)}), listed({TX(574), TX(2082), TX(575), TX(574)}), listed({TX(574), TX(2082)})}), look7_25638); element(t44581, double(i32(({ Value t44580 = f2774(Value(7.0), sd_25623, g_25634, e_25645); (num(t44580) * (equal(look7_25638, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2774(Value(8.0), sd_25623, g_25634, e_25645), Value((dense_25642 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25642 ? add(Value(1.5), f2774(Value(3.0), sd_25623, g_25634, e_25645)) : Value(0.0))}));
}
}
}
}
if (((gap3_25654 > 3.0) && less(f2774(Value(9.0), sd_25623, g_25634, e_25645), Value(0.7), 0))) {
{
Value Q6_25666 = ({ const Value t44582 = global(NM(50), SITE(28291)); ({ const Value t44583[] = {f2775(K2_25616, x_25652, y_25653, m3_25622, r4_25649), made(SHAPE(508), {K2_25616})}; invoke(t44582, NM(55), SITE(28292), t44583, uint32_t(2)); }); });
if (equal(look7_25638, TX(2077))) {
(void)({ const Value t44584[] = {Q6_25666, Value((w_25651 + (gap3_25654 / 2.0))), Value(0.0), Value(13.0), e_25645->v}; call(G.cypress_2726, undefined, t44584, uint32_t(5)); });
} else {
if ((equal(look7_25638, TX(2079)) || big4_25650)) {
(void)({ const Value t44585 = Q6_25666; ({ const Value t44586[] = {Value((w_25651 + (gap3_25654 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2774(Value(1.0), sd_25623, g_25634, e_25645))))), TX(499), e_25645->v}; invoke(t44585, NM(500), SITE(28293), t44586, uint32_t(5)); }); });
} else {
(void)({ const Value t44587 = Q6_25666; ({ const Value t44588[] = {Value((w_25651 + (gap3_25654 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2774(Value(1.0), sd_25623, g_25634, e_25645))))), TX(225), e_25645->v}; invoke(t44587, NM(500), SITE(28294), t44588, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2767(const Call& c) { (void)c;  return Value(f2767(c[0])); }
// function 92492
Value w2906(const Call& c) { (void)c;     Value q2_26565 = c[0]; 
return Value(equal(get(q2_26565, NM(83), SITE(29406)), TX(486)));
}
// function 92642
Value w2924(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26644 = c.fn->held_()[0];  Value P15_26645 = c[0]; Value r4_26646 = c[1]; Value i_26647 = c[2]; Value X_26648 = c[3]; Value Q6_26649 = c[4]; Value K3_26650 = c[5]; Value on14_26651 = c[6]; 
Value k_26652 = ({ const Value t46637[] = {Value(0.0)}; call(r4_26646, undefined, t46637, uint32_t(1)); }); double s2_26653 = double(i32(num(i_26647)) & i32(1023.0));
if (less(k_26652, Value(0.74), 0)) {
{
(void)({ const Value t46638 = P15_26645; ({ const Value t46639[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46640[] = {Value(1.0)}; call(r4_26646, undefined, t46640, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46638, NM(487), SITE(29519), t46639, uint32_t(3)); }); });
(void)({ const Value t46641 = P15_26645; ({ const Value t46642[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46641, NM(487), SITE(29520), t46642, uint32_t(3)); }); });
(void)({ const Value t46643 = get(get(P15_26645, NM(1204), SITE(29521)), NM(186), SITE(29522)); invoke(t46643, NM(35), SITE(29523), nullptr, uint32_t(0)); });
(void)({ Value t46647 = ({ const Value t46644 = global(NM(50), SITE(29524)); ({ const Value t46645[] = {P15_26645, Value(object())}; invoke(t46644, NM(55), SITE(29525), t46645, uint32_t(2)); }); }); f2917(t46647, 19.5, s2_26653, less(({ const Value t46646[] = {Value(2.0)}; call(r4_26646, undefined, t46646, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46648 = get(get(P15_26645, NM(1204), SITE(29526)), NM(186), SITE(29527)); invoke(t46648, NM(40), SITE(29528), nullptr, uint32_t(0)); });
if (less(({ const Value t46649[] = {Value(3.0)}; call(r4_26646, undefined, t46649, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46650[] = {P15_26645, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46651[] = {Value(4.0)}; call(r4_26646, undefined, t46651, uint32_t(1)); }))))), Value(double(i32(s2_26653) & i32(15.0)))}; call(G.palm2_2727, undefined, t46650, uint32_t(5)); });
} else {
if (less(({ const Value t46652[] = {Value(3.0)}; call(r4_26646, undefined, t46652, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46653 = P15_26645; ({ const Value t46654[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26653)}; invoke(t46653, NM(500), SITE(29529), t46654, uint32_t(5)); }); });
}
}
{ double e_26654 = 0.0;
for (; (e_26654 < 3.0); (e_26654 = (e_26654 + 1.0))) {
if (less(({ const Value t46656[] = {Value((10.0 + e_26654))}; call(r4_26646, undefined, t46656, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46657 = P15_26645; ({ const Value t46658[] = {Value((3.2 + (e_26654 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46659[] = {Value((14.0 + e_26654))}; call(r4_26646, undefined, t46659, uint32_t(1)); }))))), TX(24), Value(e_26654)}; invoke(t46657, NM(500), SITE(29530), t46658, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46660[] = {Value(7.0)}; call(r4_26646, undefined, t46660, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46661 = P15_26645; ({ const Value t46662[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26645, NM(190), SITE(29531)), Value(1.0)}; invoke(t46661, NM(210), SITE(29532), t46662, uint32_t(3)); }); });
(void)({ const Value t46663 = P15_26645; ({ const Value t46664[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46663, NM(488), SITE(29533), t46664, uint32_t(5)); }); });
(void)({ const Value t46665 = P15_26645; ({ const Value t46666[] = {TX(2134), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46665, NM(39), SITE(29534), t46666, uint32_t(5)); }); });
}
}
if (less(({ const Value t46667[] = {K3_26650}; call(G.doyOf_1039, undefined, t46667, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26655 = 0.0;
for (; (e_26655 < 14.0); (e_26655 = (e_26655 + 1.0))) {
(void)({ const Value t46669 = P15_26645; ({ const Value t46670[] = {Value(e_26655), Value((3.1 + (less(({ const Value t46671[] = {Value(3.0)}; call(r4_26646, undefined, t46671, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46672 = G.HUES2_2935; element(t46672, Jmod(e_26655, 7.0)); })}; invoke(t46669, NM(133), SITE(29535), t46670, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26652, Value(0.9), 0)) {
{
(void)({ const Value t46673 = P15_26645; ({ const Value t46674[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46673, NM(488), SITE(29536), t46674, uint32_t(5)); }); });
(void)({ const Value t46675 = P15_26645; ({ const Value t46676[] = {({ const Value t46677 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46678[] = {Value(function(w2925, "", 1, {}, 2))}; invoke(t46677, NM(16), SITE(29537), t46678, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46675, NM(210), SITE(29538), t46676, uint32_t(3)); }); });
for (Walk t46679(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46679.next();) { Value a2_26657 = t46679.now();
(void)({ const Value t46680 = P15_26645; ({ const Value t46681[] = {a2_26657, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46680, NM(488), SITE(29539), t46681, uint32_t(5)); }); });
}
{ double e_26658 = 0.0;
for (; (e_26658 < 4.0); (e_26658 = (e_26658 + 1.0))) {
(void)({ const Value t46683 = P15_26645; ({ const Value t46684[] = {Value((2.0 + (e_26658 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26658)}; invoke(t46683, NM(500), SITE(29540), t46684, uint32_t(5)); }); });
} }
(void)({ const Value t46685[] = {P15_26645, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26653) & i32(15.0)))}; call(G.palm2_2727, undefined, t46685, uint32_t(5)); });
(void)({ const Value t46686[] = {P15_26645, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26653 + 4.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46686, uint32_t(5)); });
(void)({ const Value t46687 = P15_26645; ({ const Value t46688[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2956, Jmod(s2_26653, 5.0)), element(G.ROOFS3_2957, Jmod(s2_26653, 4.0)), Value(2.0), Value(0.5)}; invoke(t46687, NM(282), SITE(29541), t46688, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46689 = P15_26645; ({ const Value t46690[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46689, NM(488), SITE(29542), t46690, uint32_t(5)); }); });
(void)({ const Value t46691 = P15_26645; ({ const Value t46692[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46691, NM(488), SITE(29543), t46692, uint32_t(6)); }); });
(void)({ const Value t46693 = P15_26645; ({ const Value t46694[] = {element(listed({TX(2135), TX(2136), TX(2137), TX(2138)}), double(i32(s2_26653) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46693, NM(39), SITE(29544), t46694, uint32_t(5)); }); });
(void)({ const Value t46695 = P15_26645; ({ const Value t46696[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_1031, Value(0.3)}; invoke(t46695, NM(498), SITE(29545), t46696, uint32_t(5)); }); });
(void)({ const Value t46697[] = {P15_26645, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26653) & i32(15.0)))}; call(G.palm2_2727, undefined, t46697, uint32_t(5)); });
(void)({ const Value t46698[] = {P15_26645, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26653 + 6.0)) & i32(15.0)))}; call(G.palm2_2727, undefined, t46698, uint32_t(5)); });
{ double e_26659 = 0.0;
for (; (e_26659 < 3.0); (e_26659 = (e_26659 + 1.0))) {
(void)({ const Value t46700 = P15_26645; ({ const Value t46701[] = {Value((17.0 + (e_26659 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26659)}; invoke(t46700, NM(500), SITE(29546), t46701, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26644; undefined; });
(void)({ Q6_26649; undefined; });
(void)({ X_26648; undefined; });
return undefined;
}
// function 92685
Value w2928(const Call& c) { (void)c;   const double X_26670 = num(c.fn->held_()[0]); const double G23_26664 = num(c.fn->held_()[1]);  Value q2_26674 = c[0]; 
return Value((((equal(get(q2_26674, NM(83), SITE(29575)), TX(587)) && less(get(q2_26674, NM(522), SITE(29576)), Value(210.0), 0)) && ((X_26670 + G23_26664) > (num(get(q2_26674, NM(103), SITE(29577))) - 46.0))) && less(Value(X_26670), add(get(q2_26674, NM(103), SITE(29578)), Value(60.0)), 0)));
}
// function 95225
Value w2951(const Call& c) { (void)c;   const Value x_26895 = c.fn->held_()[0]; const double d_26897 = num(c.fn->held_()[1]); const double y_26896 = num(c.fn->held_()[2]);  const Value t47165 = listOf(c[0]); Value a2_26902 = element(t47165, 0.0); Value b_26903 = element(t47165, 1.0); 
return listed({add(x_26895, Value((num(a2_26902) * d_26897))), add(Value(y_26896), b_26903)});
}
// heap3 100313
Value f3068(Value S44_27723, double x_27724, double y_27725, double w_27726, double h4_27727, Value col_27728, double n3_27729, double s2_27730) { if (missing(n3_27729)) n3_27729 = 5.0; if (missing(s2_27730)) s2_27730 = 0.0; 
const Value t48975 = S44_27723; needObject(t48975); Value P15_27731 = get(t48975, NM(892), SITE(30932)); Value mat5_27732 = get(t48975, NM(484), SITE(30933)); Value r4_27733 = get(t48975, NM(61), SITE(30934)); Value l_27734 = listed({listed({Value((x_27724 - (w_27726 / 2.0))), Value(y_27725)})});
{ double e_27735 = 0.0;
for (; (e_27735 <= (n3_27729 * 2.0)); (e_27735 = (e_27735 + 1.0))) {
{
double u_27736 = (e_27735 / (n3_27729 * 2.0)); double a2_27737 = Jpow(std::sin((u_27736 * M_PI)), 0.7);
(void)({ const Value t48977 = l_27734; ({ const Value t48978[] = {listed({Value(((x_27724 - (w_27726 / 2.0)) + (w_27726 * u_27736))), Value(({ double t48980 = (y_27725 + ((h4_27727 * a2_27737) * (0.92 + (0.16 * num(({ const Value t48979[] = {Value(((50.0 + e_27735) + s2_27730))}; call(r4_27733, undefined, t48979, uint32_t(1)); })))))); (t48980 + (truthy(double(i32(e_27735) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48977, NM(2), SITE(30935), t48978, uint32_t(1)); }); });
}
} }
(void)({ const Value t48981 = l_27734; ({ const Value t48982[] = {listed({Value((x_27724 + (w_27726 / 2.0))), Value(y_27725)})}; invoke(t48981, NM(2), SITE(30936), t48982, uint32_t(1)); }); });
(void)({ const Value t48983 = P15_27731; ({ const Value t48984[] = {l_27734, ({ const Value t48985[] = {col_27728}; call(mat5_27732, undefined, t48985, uint32_t(1)); }), get(S44_27723, NM(34), SITE(30937))}; invoke(t48983, NM(487), SITE(30938), t48984, uint32_t(3)); }); });
if (truthy(get(S44_27723, NM(34), SITE(30939)))) {
{ double e_27738 = 0.0;
for (; (e_27738 < 3.0); (e_27738 = (e_27738 + 1.0))) {
(void)({ const Value t48987 = P15_27731; ({ const Value t48988[] = {Value((x_27724 + (w_27726 * ((0.5 * num(({ const Value t48989[] = {Value(((60.0 + e_27738) + s2_27730))}; call(r4_27733, undefined, t48989, uint32_t(1)); }))) - 0.25)))), Value((y_27725 + (h4_27727 * (0.3 + (0.4 * num(({ const Value t48990[] = {Value(((64.0 + e_27738) + s2_27730))}; call(r4_27733, undefined, t48990, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27727 * 0.2))), ({ const Value t48991[] = {({ const Value t48992 = col_27728; ({ const Value t48993[] = {Value(function(w3069, "", 1, {}, 2))}; invoke(t48992, NM(16), SITE(30940), t48993, uint32_t(1)); }); })}; call(mat5_27732, undefined, t48991, uint32_t(1)); }), Value(false)}; invoke(t48987, NM(349), SITE(30941), t48988, uint32_t(5)); }); });
} }
}
return undefined;
}
// strip6 101611
Value f3124(Value l_28149, double a2_28150, double b_28151, Value c2_28057) { 
(void)({ const Value t49839 = c2_28057; invoke(t49839, NM(119), SITE(31436), nullptr, uint32_t(0)); });
for (Walk t49840(l_28149); t49840.next();) { const Value t49841 = listOf(t49840.now()); Value tk_28152 = element(t49841, 0.0); Value q2_28153 = element(t49841, 1.0);
{
double A3_28154 = (a2_28150 * num(tk_28152)); double B14_28155 = ((b_28151 < 0.0) ? (-b_28151) : (b_28151 * num(tk_28152)));
(void)({ const Value t49842 = q2_28153; ({ const Value t49843[] = {Value(function(w3125, "", 2, {c2_28057, Value(A3_28154)}, 2))}; invoke(t49842, NM(21), SITE(31437), t49843, uint32_t(1)); }); });
{ double i_28158 = (num(lengthOf(q2_28153, SITE(31438))) - 1.0);
for (; (i_28158 >= 0.0); (i_28158 = (i_28158 - 1.0))) {
(void)({ const Value t49845 = c2_28057; ({ const Value t49846[] = {element(element(q2_28153, i_28158), 0.0), ({ Value t49847 = element(element(q2_28153, i_28158), 1.0); add(t49847, Value((num(element(element(q2_28153, i_28158), 3.0)) * B14_28155))); })}; invoke(t49845, NM(276), SITE(31439), t49846, uint32_t(2)); }); });
} }
(void)({ const Value t49848 = c2_28057; invoke(t49848, NM(277), SITE(31440), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101810
Value w3145(const Call& c) { (void)c;     Value q2_28343 = c[0]; 
return Value((truthy(get(q2_28343, NM(1416), SITE(31721))) ? 1.0 : 0.0));
}
// sodalakes 105489
Value f3232(Value K2_29129) { Globals& G = *now_; 
const Value t52002 = K2_29129; needObject(t52002); Value c2_29130 = get(t52002, NM(186), SITE(32642)); Value css12_29131 = get(t52002, NM(479), SITE(32643)); Value mixc18_29132 = get(t52002, NM(480), SITE(32644)); Value L5_29133 = get(t52002, NM(207), SITE(32645)); Value PX_29134 = get(t52002, NM(523), SITE(32646)); Value PY_29135 = get(t52002, NM(524), SITE(32647)); Value world_29136 = get(t52002, NM(515), SITE(32648)); Value on14_29137 = ({ const Value t52003 = world_29136; ({ const Value t52004[] = {get(K2_29129, NM(103), SITE(32649)), Value(function(w3233, "", 1, {}, 2))}; invoke(t52003, NM(267), SITE(32650), t52004, uint32_t(2)); }); });
if (less(on14_29137, Value(0.1), 0)) {
return undefined;
}
Value H7_29138 = ({ const Value t52005 = get(K2_29129, NM(104), SITE(32651)); ({ const Value t52006[] = {get(K2_29129, NM(103), SITE(32652)), Value(1300.0)}; invoke(t52005, NM(81), SITE(32653), t52006, uint32_t(2)); }); });
(void)({ const Value t52007 = c2_29130; invoke(t52007, NM(35), SITE(32654), nullptr, uint32_t(0)); });
(void)({ const Value t52008 = c2_29130; const Value t52010 = get(t52008, NM(30), SITE(32655)); const double t52011 = (num(t52010) * num(on14_29137)); set(t52008, NM(30), Value(t52011), SITE(32656)); t52011; });
for (Walk t52012(({ const Value t52014[] = {get(world_29136, NM(516), SITE(32657)), get(K2_29129, NM(103), SITE(32658))}; call(G.lakes_3326, undefined, t52014, uint32_t(2)); })); t52012.next();) { const Value t52013 = listOf(t52012.now()); Value cx_29143 = element(t52013, 0.0); Value a2_29144 = element(t52013, 1.0); Value b_29145 = element(t52013, 2.0);
{
Value zc_29146 = add(Value(1000.0), b_29145);
if ((({ Value t52015 = element(f3234(add(cx_29143, Value((num(a2_29144) * 1.2))), zc_29146, PX_29134, PY_29135, H7_29138), 0.0); less(t52015, get(get(K2_29129, NM(488), SITE(32659)), NM(7), SITE(32660)), 0); }) || ({ Value t52016 = element(f3234(Value((num(cx_29143) - (num(a2_29144) * 1.2))), zc_29146, PX_29134, PY_29135, H7_29138), 0.0); less(t52016, get(K2_29129, NM(526), SITE(32661)), 1); }))) {
continue;
}
(void)f3235(1.07, c2_29130, world_29136, cx_29143, a2_29144, zc_29146, b_29145, PX_29134, PY_29135, H7_29138);
(void)({ const Value t52021 = ({ const Value t52017[] = {({ const Value t52018[] = {({ const Value t52019 = L5_29133; ({ const Value t52020[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t52019, NM(193), SITE(32662), t52020, uint32_t(1)); }); }), get(L5_29133, NM(104), SITE(32663)), Value((0.3 * (1.0 - num(get(L5_29133, NM(502), SITE(32664))))))}; call(mixc18_29132, undefined, t52018, uint32_t(3)); })}; call(css12_29131, undefined, t52017, uint32_t(1)); }); set(c2_29130, NM(27), t52021, SITE(32665)); t52021; });
(void)({ const Value t52022 = c2_29130; invoke(t52022, NM(204), SITE(32666), nullptr, uint32_t(0)); });
(void)f3235(1.0, c2_29130, world_29136, cx_29143, a2_29144, zc_29146, b_29145, PX_29134, PY_29135, H7_29138);
Value y02_29148 = element(f3234(cx_29143, add(zc_29146, b_29145), PX_29134, PY_29135, H7_29138), 1.0); Value y12_29149 = element(f3234(cx_29143, Value((num(zc_29146) - num(b_29145))), PX_29134, PY_29135, H7_29138), 1.0); Value g_29150 = ({ const Value t52023 = c2_29130; ({ const Value t52024[] = {Value(0.0), y02_29148, Value(0.0), y12_29149}; invoke(t52023, NM(301), SITE(32667), t52024, uint32_t(4)); }); });
(void)({ const Value t52025 = g_29150; ({ const Value t52026[] = {Value(0.0), ({ const Value t52027[] = {({ const Value t52028[] = {get(L5_29133, NM(506), SITE(32668)), get(L5_29133, NM(13), SITE(32669)), Value(0.3)}; call(mixc18_29132, undefined, t52028, uint32_t(3)); })}; call(css12_29131, undefined, t52027, uint32_t(1)); })}; invoke(t52025, NM(45), SITE(32670), t52026, uint32_t(2)); }); });
(void)({ const Value t52029 = g_29150; ({ const Value t52030[] = {Value(1.0), ({ const Value t52031[] = {({ const Value t52032[] = {({ const Value t52033[] = {get(L5_29133, NM(506), SITE(32671)), get(L5_29133, NM(13), SITE(32672)), Value(0.5)}; call(mixc18_29132, undefined, t52033, uint32_t(3)); }), ({ const Value t52034 = L5_29133; ({ const Value t52035[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t52034, NM(193), SITE(32673), t52035, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29132, undefined, t52032, uint32_t(3)); })}; call(css12_29131, undefined, t52031, uint32_t(1)); })}; invoke(t52029, NM(45), SITE(32674), t52030, uint32_t(2)); }); });
(void)({ const Value t52036 = g_29150; set(c2_29130, NM(27), t52036, SITE(32675)); t52036; });
(void)({ const Value t52037 = c2_29130; invoke(t52037, NM(204), SITE(32676), nullptr, uint32_t(0)); });
Value pink_29151 = ({ const Value t52038[] = {({ const Value t52039 = L5_29133; ({ const Value t52040[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t52039, NM(193), SITE(32677), t52040, uint32_t(1)); }); }), get(L5_29133, NM(104), SITE(32678)), Value((0.1 + (0.5 * (1.0 - num(get(L5_29133, NM(502), SITE(32679)))))))}; call(mixc18_29132, undefined, t52038, uint32_t(3)); });
{ double j_29158 = 0.0;
for (; (j_29158 < 3.0); (j_29158 = (j_29158 + 1.0))) {
{
(void)({ const Value t52042 = c2_29130; invoke(t52042, NM(119), SITE(32680), nullptr, uint32_t(0)); });
{ double e_29159 = 0.0;
for (; (e_29159 < 190.0); (e_29159 = (e_29159 + 1.0))) {
{
Value u_29160 = ({ const Value t52044[] = {Value(double(i32(num(cx_29143)) | i32(0.0))), Value(j_29158), Value(e_29159)}; call(G.hash_268, undefined, t52044, uint32_t(3)); }); double gz_29161 = ({ double t52046 = (M_PI * ((j_29158 == 2.0) ? (1.12 + (0.76 * num(u_29160))) : (0.1 + (0.8 * num(u_29160))))); (t52046 + (0.004 * std::sin(({ double t52045 = (num(get(K2_29129, NM(507), SITE(32681))) * 0.13); (t52045 + e_29159); })))); }); double q2_29162 = ({ Value t52049 = ({ Value t52047 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t52047, j_29158); }); (num(t52049) - (0.06 * num(({ const Value t52048[] = {Value(e_29159), Value(j_29158), Value(3.0)}; call(G.hash_268, undefined, t52048, uint32_t(3)); })))); }); Value dens_29163 = ({ const Value t52050[] = {get(world_29136, NM(516), SITE(32682)), Value(2515.0), Value(({ double t52051 = (num(u_29160) * 9.0); (t52051 + j_29158); }))}; call(G.noise_269, undefined, t52050, uint32_t(3)); });
if (less(dens_29163, Value((-0.25)), 0)) {
continue;
}
const Value t52053 = listOf(({ Value t52052 = add(cx_29143, Value(((num(a2_29144) * q2_29162) * std::cos(gz_29161)))); f3234(t52052, add(zc_29146, Value(((num(b_29145) * q2_29162) * std::sin(gz_29161)))), PX_29134, PY_29135, H7_29138); })); Value x_29164 = element(t52053, 0.0); Value y_29165 = element(t52053, 1.0);
if ((less(x_29164, Value((num(get(get(K2_29129, NM(488), SITE(32683)), NM(7), SITE(32684))) - 4.0)), 0) || less(x_29164, add(get(K2_29129, NM(526), SITE(32685)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52054 = c2_29130; ({ const Value t52055[] = {Value((num(x_29164) - 1.7)), Value((num(y_29165) - 1.6)), Value(3.4), Value(1.7)}; invoke(t52054, NM(120), SITE(32686), t52055, uint32_t(4)); }); });
}
} }
(void)({ const Value t52057 = ({ const Value t52056[] = {pink_29151, Value((0.9 - (0.2 * j_29158)))}; call(css12_29131, undefined, t52056, uint32_t(2)); }); set(c2_29130, NM(27), t52057, SITE(32687)); t52057; });
(void)({ const Value t52058 = c2_29130; invoke(t52058, NM(204), SITE(32688), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_29133, NM(548), SITE(32689)), Value(0.05), 1)) {
{
(void)f3235(0.98, c2_29130, world_29136, cx_29143, a2_29144, zc_29146, b_29145, PX_29134, PY_29135, H7_29138);
(void)({ const Value t52060 = ({ const Value t52059[] = {get(L5_29133, NM(49), SITE(32690)), Value((0.06 * num(get(L5_29133, NM(548), SITE(32691)))))}; call(css12_29131, undefined, t52059, uint32_t(2)); }); set(c2_29130, NM(27), t52060, SITE(32692)); t52060; });
(void)({ const Value t52061 = c2_29130; invoke(t52061, NM(204), SITE(32693), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t52062 = c2_29130; invoke(t52062, NM(40), SITE(32694), nullptr, uint32_t(0)); });
return undefined;
}
// grass 109999
Value f3303(Value K2_29831, Value n3_29832, Value z_29833, Value i0_29834, Value N8_29835, Value x02_29836, Value dx_29837, Value SP_29838, Value Y_29839) { Globals& G = *now_; 
const Value t53419 = K2_29831; needObject(t53419); Value c2_29840 = get(t53419, NM(186), SITE(33454)); Value css12_29841 = get(t53419, NM(479), SITE(33455)); Value L5_29842 = get(t53419, NM(207), SITE(33456)); Value world_29843 = get(t53419, NM(515), SITE(33457)); Value PX_29844 = get(t53419, NM(523), SITE(33458)); Value PY_29845 = get(t53419, NM(524), SITE(33459)); Value land3_29846 = get(t53419, NM(104), SITE(33460)); Value G23_29847 = element(G.BLADES_3472, z_29833); double m3_29848 = ({ Value t53420 = get(K2_29831, NM(116), SITE(33461)); (num(t53420) / num(add(z_29833, get(K2_29831, NM(517), SITE(33462))))); }); double a2_29849 = std::floor(((num(i0_29834) * num(dx_29837)) / num(G23_29847))); double b_29850 = std::ceil(((num(add(i0_29834, N8_29835)) * num(dx_29837)) / num(G23_29847))); double deep4_29851 = ({ Value t53423 = ({ const Value t53421[] = {Value(0.0), Value((num(z_29833) * 0.7))}; call(PY_29845, undefined, t53421, uint32_t(2)); }); (num(t53423) - num(({ const Value t53422[] = {Value(0.0), z_29833}; call(PY_29845, undefined, t53422, uint32_t(2)); }))); }); double wind_29852 = ({ double t53424 = (std::sin((num(get(K2_29831, NM(507), SITE(33463))) * 0.9)) * 0.06); (t53424 + ((0.05 * num(get(get(K2_29831, NM(504), SITE(33464)), NM(505), SITE(33465)))) / 10.0)); });
for (Walk t53425(listed({Value(0.0), Value(1.0)})); t53425.next();) { Value two11_29853 = t53425.now();
{
(void)({ const Value t53426 = c2_29840; invoke(t53426, NM(119), SITE(33466), nullptr, uint32_t(0)); });
{ double i_29854 = a2_29849;
for (; (i_29854 <= b_29850); (i_29854 = (i_29854 + 1.0))) {
{
if (!equal(Value(double(i32(i_29854) & i32(1.0))), two11_29853)) {
continue;
}
Value r4_29855 = ({ const Value t53428[] = {get(world_29843, NM(516), SITE(33467)), add(Value(1720.0), n3_29832), Value(i_29854)}; call(G.hash_268, undefined, t53428, uint32_t(3)); }); double X_29856 = (num(add(Value(i_29854), r4_29855)) * num(G23_29847));
if ((({ Value t53430 = ({ const Value t53429[] = {get(world_29843, NM(516), SITE(33468)), add(Value(1724.0), n3_29832), Value((X_29856 / (num(G23_29847) * 9.0)))}; call(G.noise_269, undefined, t53429, uint32_t(3)); }); less(t53430, Value(((num(r4_29855) * 1.1) - 0.5)), 0); }) || less(({ const Value t53431[] = {K2_29831, Value(X_29856), TX(2239)}; call(G.share5_3469, undefined, t53431, uint32_t(3)); }), r4_29855, 0))) {
continue;
}
Value h0_29857 = ({ Value t53434 = get(element(get(land3_29846, NM(871), SITE(33469)), n3_29832), NM(140), SITE(33470)); element(t53434, ({ const Value t53432 = land3_29846; ({ const Value t53433[] = {n3_29832, get(K2_29831, NM(116), SITE(33471)), Value(Jround((X_29856 / num(dx_29837))))}; invoke(t53432, NM(1502), SITE(33472), t53433, uint32_t(3)); }); })); }); Value lev_29858 = ({ const Value t53439 = ({ Value t53436; t53436 = ({ const Value t53438 = get(({ Value t53437 = get(K2_29831, NM(619), SITE(33473)); element(t53437, get(K2_29831, NM(620), SITE(33474))); }), NM(676), SITE(33475)); if (t53438.none()) goto L53435; get(t53438, NM(677), SITE(33476)); }); L53435: t53436; }); truthy(t53439) ? t53439 : Value(0.0); });
if (less(h0_29857, add(lev_29858, Value(0.1)), 0)) {
continue;
}
Value x_29859 = ({ const Value t53440[] = {Value(X_29856), z_29833}; call(PX_29844, undefined, t53440, uint32_t(2)); }); Value y_29860 = ({ Value t53443 = ({ const Value t53441[] = {h0_29857, z_29833}; call(PY_29845, undefined, t53441, uint32_t(2)); }); add(t53443, Value(((deep4_29851 * Jpow(num(({ const Value t53442[] = {Value(i_29854), Value(5.0), n3_29832}; call(G.hash_268, undefined, t53442, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29861 = ({ double t53445 = ((0.55 + (1.1 * num(({ const Value t53444[] = {Value(i_29854), Value(3.0), n3_29832}; call(G.hash_268, undefined, t53444, uint32_t(3)); })))) * m3_29848); (t53445 * (less(z_29833, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53446 = c2_29840; ({ const Value t53447[] = {x_29859, y_29860}; invoke(t53446, NM(326), SITE(33477), t53447, uint32_t(2)); }); });
(void)({ const Value t53448 = c2_29840; ({ const Value t53449[] = {add(x_29859, Value((T6_29861 * ((wind_29852 * 3.0) + (0.5 * (num(({ const Value t53450[] = {Value(i_29854), Value(7.0), n3_29832}; call(G.hash_268, undefined, t53450, uint32_t(3)); })) - 0.5)))))), Value((num(y_29860) - T6_29861))}; invoke(t53448, NM(276), SITE(33478), t53449, uint32_t(2)); }); });
if (less(z_29833, Value(200.0), 0)) {
{
(void)({ const Value t53451 = c2_29840; ({ const Value t53452[] = {add(x_29859, Value(1.5)), y_29860}; invoke(t53451, NM(326), SITE(33479), t53452, uint32_t(2)); }); });
(void)({ const Value t53453 = c2_29840; ({ const Value t53454[] = {({ Value t53456 = add(x_29859, Value(1.5)); add(t53456, Value((T6_29861 * ((wind_29852 * 3.0) + (0.7 * (num(({ const Value t53455[] = {Value(i_29854), Value(8.0), n3_29832}; call(G.hash_268, undefined, t53455, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29860) - (T6_29861 * 0.7)))}; invoke(t53453, NM(276), SITE(33480), t53454, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53466 = ({ const Value t53457[] = {(truthy(two11_29853) ? ({ const Value t53458 = K2_29831; ({ const Value t53459[] = {z_29833, ({ const Value t53460 = L5_29842; ({ const Value t53461[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53460, NM(193), SITE(33481), t53461, uint32_t(1)); }); })}; invoke(t53458, NM(372), SITE(33482), t53459, uint32_t(2)); }); }) : ({ const Value t53462 = K2_29831; ({ const Value t53463[] = {z_29833, ({ const Value t53464 = L5_29842; ({ const Value t53465[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53464, NM(193), SITE(33483), t53465, uint32_t(1)); }); })}; invoke(t53462, NM(372), SITE(33484), t53463, uint32_t(2)); }); })), Value(0.8)}; call(css12_29841, undefined, t53457, uint32_t(2)); }); set(c2_29840, NM(289), t53466, SITE(33485)); t53466; });
(void)({ const double t53467 = 0.9; set(c2_29840, NM(290), Value(t53467), SITE(33486)); t53467; });
(void)({ const Value t53468 = c2_29840; invoke(t53468, NM(291), SITE(33487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117864
Value w3533(const Call& c) { (void)c;   const Value K2_31495 = c.fn->held_()[0]; const Value Q6_31496 = c.fn->held_()[1];   
return f3543(K2_31495, Q6_31496, 51.4, (-1.0), 3.6, 96.0);
}
// P15 118048
Value f3549(Value q2_31659, Value mixc18_31640, Value L5_31638) { 
return ({ const Value t57793[] = {({ const Value t57794 = L5_31638; ({ const Value t57795[] = {q2_31659}; invoke(t57794, NM(193), SITE(36016), t57795, uint32_t(1)); }); }), get(L5_31638, NM(104), SITE(36017)), Value(0.12)}; call(mixc18_31640, undefined, t57793, uint32_t(3)); });
}
// F6 118048
Value f3550(double z_31660, Value q2_31661, double u_31662, Value mixc18_31640, Value fog_31652, Value L5_31638) { 
return ({ const Value t57796[] = {f3549(q2_31661, mixc18_31640, L5_31638), fog_31652, Value(u_31662)}; call(mixc18_31640, undefined, t57796, uint32_t(3)); });
}
// before 118800
Value w3631(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32182 = c.fn->held_()[0]; const double v_32179 = num(c.fn->held_()[1]);  Value q2_32183 = c[0]; 
return ({ Obj* t58942 = object(13); copyInto(t58942, q2_32183); t58942->put(NM(683), ({ 0.0; undefined; })); t58942->put(NM(1754), get(q2_32183, NM(547), SITE(36771))); t58942->put(NM(547), ({ const Value t58943[] = {({ const Value t58944[] = {Value((-12.0)), Value(Jmax(num(get(q2_32183, NM(547), SITE(36772))), 34.0)), ({ const Value t58945[] = {get(q2_32183, NM(547), SITE(36773)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58945, uint32_t(3)); })}; call(G.mix3_265, undefined, t58944, uint32_t(3)); }), sun_32182, Value(v_32179)}; call(G.mix3_265, undefined, t58943, uint32_t(3)); })); t58942->put(NM(551), Value((0.9 * v_32179))); t58942->put(NM(612), Value(0.1)); t58942->put(NM(542), Value(0.0)); t58942->put(NM(729), Value(0.0)); t58942->put(NM(1255), Value(0.0)); t58942->put(NM(564), Value(0.0)); t58942->put(NM(227), Value(0.0)); t58942->put(NM(548), ({ const Value t58946[] = {Value(Jmax(num(({ const Value t58947 = get(q2_32183, NM(548), SITE(36774)); truthy(t58947) ? t58947 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32179)}; call(G.mix3_265, undefined, t58946, uint32_t(3)); })); t58942->put(NM(730), get(q2_32183, NM(730), SITE(36775))); Value{t58942}; });
}
// live 119544
Value f3663(Value K2_32519, Value q2_32520, Value S44_32521, Value i_32522, Value k_32523, Value X_32524, Value x_32525, Value y_32526, double m3_32527, Value p_32528, Value T6_32529) { Globals& G = *now_; 
Value P15_32530 = ({ const Value t59584[] = {K2_32519, x_32525, y_32526, Value(m3_32527), ({ const Value t59585 = K2_32519; ({ const Value t59586[] = {G.BLACK18_3776, Value(0.5)}; invoke(t59585, NM(479), SITE(37176), t59586, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t59584, uint32_t(5)); }); const Value t59587 = K2_32519; needObject(t59587); Value c2_32531 = get(t59587, NM(186), SITE(37177)); Value time_32532 = get(t59587, NM(507), SITE(37178)); Value d_32533 = element(get(S44_32521, NM(473), SITE(37179)), i_32522); bool pump_32534 = (std::fabs(num(d_32533)) > 0.012); double h4_32535 = Jround((1013.0 * num(p_32528)));
(void)({ const double t59588 = 0.8; set(c2_32531, NM(290), Value(t59588), SITE(37180)); t59588; });
if (equal(k_32523, TX(2357))) {
{
bool on14_32536 = ((pump_32534 && (Jmod((num(time_32532) * 2.0), 1.0) < 0.7)) || !pump_32534); Value u_32537 = ({ const Value t59589[] = {q2_32520, i_32522}; call(G.role_3783, undefined, t59589, uint32_t(2)); }); Value t1_32538 = (truthy(get(q2_32520, NM(271), SITE(37181))) ? add(Value(h4_32535), TX(2294)) : TX(2359)); Value t2_32539 = (truthy(get(q2_32520, NM(271), SITE(37183))) ? (pump_32534 ? (less(d_32533, Value(0.0), 1) ? TX(2360) : TX(2361)) : (less(p_32528, Value(0.97), 1) ? TX(2362) : (less(p_32528, Value(0.06), 0) ? TX(2363) : TX(2364)))) : (less(element(get(S44_32521, NM(1725), SITE(37182)), i_32522), Value(0.3), 1) ? TX(2365) : TX(2364)));
(void)({ const Value t59590 = P15_32530; ({ const Value t59591[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t59592 = K2_32519; ({ const Value t59593[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t59592, NM(479), SITE(37184), t59593, uint32_t(2)); }); }), Value(true)}; invoke(t59590, NM(488), SITE(37185), t59591, uint32_t(6)); }); });
if (on14_32536) {
(void)({ const Value t59594 = P15_32530; ({ const Value t59595[] = {t2_32539, Value(3.15), Value(2.1), Value(0.56), ({ const Value t59596 = K2_32519; ({ const Value t59597[] = {T6_32529}; invoke(t59596, NM(479), SITE(37186), t59597, uint32_t(1)); }); })}; invoke(t59594, NM(39), SITE(37187), t59595, uint32_t(5)); }); });
}
(void)({ const Value t59598 = P15_32530; ({ const Value t59599[] = {t1_32538, Value(3.15), Value(3.45), Value(0.86), ({ const Value t59600 = K2_32519; ({ const Value t59601[] = {({ const Value t59602 = K2_32519; ({ const Value t59603[] = {T6_32529, G.WHITE21_3775, Value(0.4)}; invoke(t59602, NM(480), SITE(37188), t59603, uint32_t(3)); }); })}; invoke(t59600, NM(479), SITE(37189), t59601, uint32_t(1)); }); })}; invoke(t59598, NM(39), SITE(37190), t59599, uint32_t(5)); }); });
double w_32540 = 3.7;
(void)({ const Value t59604 = P15_32530; ({ const Value t59605[] = {Value(1.3), Value(3.0), Value(w_32540), Value(0.18), ({ const Value t59606 = K2_32519; ({ const Value t59607[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t59606, NM(479), SITE(37191), t59607, uint32_t(1)); }); }), Value(false)}; invoke(t59604, NM(488), SITE(37192), t59605, uint32_t(6)); }); });
(void)({ const Value t59608 = P15_32530; ({ const Value t59609[] = {Value(1.3), Value(3.0), Value((w_32540 * num(({ const Value t59610[] = {p_32528}; call(G.clamp4_264, undefined, t59610, uint32_t(1)); })))), Value(0.18), ({ const Value t59611 = K2_32519; ({ const Value t59612[] = {T6_32529}; invoke(t59611, NM(479), SITE(37193), t59612, uint32_t(1)); }); }), Value(false)}; invoke(t59608, NM(488), SITE(37194), t59609, uint32_t(6)); }); });
(void)({ u_32537; undefined; });
Value dark5_32542 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_32543 = (less(get(q2_32520, NM(271), SITE(37195)), Value(0.0), 0) ? ({ const Value t59613[] = {K2_32519, q2_32520}; call(G.nextAir_3797, undefined, t59613, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t59615 = less(({ const Value t59614[] = {q2_32520, i_32522}; call(G.role_3783, undefined, t59614, uint32_t(2)); }), Value(2.0), 0); !t59615 ? Value(t59615) : get(q2_32520, NM(271), SITE(37196)); }))) {
(void)f3664((less(get(q2_32520, NM(271), SITE(37199)), Value(0.0), 1) ? ({ const Value t59616 = get(q2_32520, NM(91), SITE(37197)); invoke(t59616, NM(1697), SITE(37198), nullptr, uint32_t(0)); }) : ({ const Value t59617 = far8_32543; truthy(t59617) ? t59617 : TX(2366); })), 0.6, dark5_32542, P15_32530, K2_32519);
} else {
(void)f3664((less(get(q2_32520, NM(271), SITE(37207)), Value(0.0), 0) ? (equal(u_32537, Value(3.0)) ? TX(2367) : TX(2366)) : (truthy(get(q2_32520, NM(271), SITE(37206))) ? add(TX(2368), ({ const Value t59618 = get(q2_32520, NM(91), SITE(37200)); invoke(t59618, NM(1697), SITE(37201), nullptr, uint32_t(0)); })) : (equal(({ Value t59624; t59624 = ({ const Value t59625 = get(q2_32520, NM(1717), SITE(37204)); if (t59625.none()) goto L59623; get(t59625, NM(83), SITE(37205)); }); L59623: t59624; }), TX(1995)) ? TX(2369) : add(TX(2370), ({ Value t59622 = made(SHAPE(589), {TX(2371), TX(2372), TX(2373)}); element(t59622, ({ Value t59620; t59620 = ({ const Value t59621 = get(q2_32520, NM(1717), SITE(37202)); if (t59621.none()) goto L59619; get(t59621, NM(83), SITE(37203)); }); L59619: t59620; })); }))))), 0.54, dark5_32542, P15_32530, K2_32519);
}
}
} else {
if (equal(k_32523, TX(2374))) {
{
double a2_32547 = (M_PI * (1.25 - (1.5 * num(({ const Value t59626[] = {Value((num(p_32528) * 1.013))}; call(G.clamp4_264, undefined, t59626, uint32_t(1)); }))))); double sh4_32548 = (pump_32534 ? (0.012 * std::sin((num(time_32532) * 31.0))) : 0.0);
(void)({ const Value t59627 = P15_32530; ({ const Value t59628[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_32547)))), Value((3.2 - (0.25 * std::sin(a2_32547))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_32547 + sh4_32548))))), Value((3.2 + (1.18 * std::sin((a2_32547 + sh4_32548)))))})})}), ({ const Value t59629 = K2_32519; ({ const Value t59630[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t59629, NM(479), SITE(37208), t59630, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_32527)))}; invoke(t59627, NM(210), SITE(37209), t59628, uint32_t(3)); }); });
(void)({ const Value t59631 = P15_32530; ({ const Value t59632[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t59633 = K2_32519; ({ const Value t59634[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t59633, NM(479), SITE(37210), t59634, uint32_t(1)); }); }), Value(false)}; invoke(t59631, NM(349), SITE(37211), t59632, uint32_t(5)); }); });
for (Walk t59635(listed({listed({Value(0.0), Value(less(p_32528, Value(0.1), 0)), G.RED16_3777}), listed({Value(1.0), Value(pump_32534), G.AMBER_3652}), listed({Value(2.0), Value(less(p_32528, Value(0.95), 1)), G.GREEN6_3778})})); t59635.next();) { const Value t59636 = listOf(t59635.now()); Value e_32549 = element(t59636, 0.0); Value on14_32550 = element(t59636, 1.0); Value q__32551 = element(t59636, 2.0);
{
(void)({ const Value t59637 = P15_32530; ({ const Value t59638[] = {add(Value(2.2), e_32549), Value(3.9), Value(0.22), ({ const Value t59639 = K2_32519; ({ const Value t59640[] = {q__32551, Value((truthy(on14_32550) ? 1.0 : 0.22))}; invoke(t59639, NM(479), SITE(37212), t59640, uint32_t(2)); }); }), Value(false)}; invoke(t59637, NM(349), SITE(37213), t59638, uint32_t(5)); }); });
if (truthy(on14_32550)) {
(void)({ const Value t59641[] = {K2_32519, ({ const Value t59642 = P15_32530; ({ const Value t59643[] = {add(Value(2.2), e_32549)}; invoke(t59642, NM(481), SITE(37214), t59643, uint32_t(1)); }); }), ({ const Value t59644 = P15_32530; ({ const Value t59645[] = {Value(3.9)}; invoke(t59644, NM(485), SITE(37215), t59645, uint32_t(1)); }); }), Value((1.1 * m3_32527)), q__32551, Value(0.5)}; call(G.glow3_3199, undefined, t59641, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_32523, TX(2375))) {
for (Walk t59646(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t59646.next();) { Value e_32552 = t59646.now();
{
Value a2_32553 = add(Value((num(time_32532) * (pump_32534 ? 16.0 : 1.2))), e_32552);
(void)({ const Value t59647 = P15_32530; ({ const Value t59648[] = {listed({listed({listed({Value((num(e_32552) - (0.5 * std::cos(num(a2_32553))))), Value((2.5 - (0.5 * std::sin(num(a2_32553)))))}), listed({add(e_32552, Value((0.5 * std::cos(num(a2_32553))))), Value((2.5 + (0.5 * std::sin(num(a2_32553)))))})})}), ({ const Value t59649 = K2_32519; ({ const Value t59650[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t59649, NM(479), SITE(37216), t59650, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_32527)))}; invoke(t59647, NM(210), SITE(37217), t59648, uint32_t(3)); }); });
}
}
} else {
if (equal(k_32523, TX(2376))) {
{
Value id_32554 = add(Value((num(({ const Value t59651[] = {q2_32520}; call(G.sum2_3795, undefined, t59651, uint32_t(1)); })) * 7.0)), i_32522); bool near14_32555 = (std::fabs((num(get(K2_32519, NM(1077), SITE(37218))) - num(X_32524))) < 16.0); Value L5_32556 = f3462(id_32554);
(void)({ const Value t59652 = c2_32531; invoke(t59652, NM(35), SITE(37219), nullptr, uint32_t(0)); });
(void)({ const Value t59653 = c2_32531; invoke(t59653, NM(119), SITE(37220), nullptr, uint32_t(0)); });
(void)({ const Value t59654 = c2_32531; ({ const Value t59655[] = {({ const Value t59656 = P15_32530; ({ const Value t59657[] = {Value((-4.2))}; invoke(t59656, NM(481), SITE(37221), t59657, uint32_t(1)); }); }), ({ const Value t59658 = P15_32530; ({ const Value t59659[] = {Value(4.3)}; invoke(t59658, NM(485), SITE(37222), t59659, uint32_t(1)); }); }), Value((8.4 * m3_32527)), Value((2.86 * m3_32527))}; invoke(t59654, NM(120), SITE(37223), t59655, uint32_t(4)); }); });
(void)({ const Value t59660 = c2_32531; invoke(t59660, NM(121), SITE(37224), nullptr, uint32_t(0)); });
(void)({ Value t59668 = ({ const Value t59661 = P15_32530; ({ const Value t59662[] = {Value((-0.7))}; invoke(t59661, NM(481), SITE(37225), t59662, uint32_t(1)); }); }); Value t59669 = ({ const Value t59663 = P15_32530; ({ const Value t59664[] = {Value(0.62)}; invoke(t59663, NM(485), SITE(37226), t59664, uint32_t(1)); }); }); f959(c2_32531, t59668, t59669, Value(m3_32527), ({ Obj* t59665 = object(9); copyInto(t59665, L5_32556); t59665->put(NM(152), Value(1.0)); t59665->put(NM(370), Value(1.0)); t59665->put(NM(361), (near14_32555 ? TX(1417) : TX(1125))); t59665->put(NM(84), (near14_32555 ? ({ 0.0; undefined; }) : TX(1078))); t59665->put(NM(168), Value(function(w3665, "tint", 1, {K2_32519}, 2))); t59665->put(NM(49), ({ const Value t59666 = K2_32519; ({ const Value t59667[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t59666, NM(479), SITE(37227), t59667, uint32_t(2)); }); })); t59665->put(NM(174), add(time_32532, id_32554)); t59665->put(NM(507), add(time_32532, id_32554)); Value{t59665}; })); });
(void)({ const Value t59670 = c2_32531; invoke(t59670, NM(40), SITE(37228), nullptr, uint32_t(0)); });
if (less(({ const Value t59671[] = {id_32554, Value(3.0)}; call(G.hash_268, undefined, t59671, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t59676 = ({ const Value t59672 = P15_32530; ({ const Value t59673[] = {Value(2.9)}; invoke(t59672, NM(481), SITE(37229), t59673, uint32_t(1)); }); }); f3470(K2_32519, t59676, (num(({ const Value t59674 = P15_32530; ({ const Value t59675[] = {Value(1.44)}; invoke(t59674, NM(485), SITE(37230), t59675, uint32_t(1)); }); })) - (0.8 * m3_32527)), m3_32527, id_32554); });
}
}
} else {
if ((equal(k_32523, TX(2377)) && pump_32534)) {
for (Walk t59677(listed({Value((-2.6)), Value(2.4)})); t59677.next();) { Value e_32558 = t59677.now();
(void)({ const Value t59678 = P15_32530; ({ const Value t59679[] = {Value((num(e_32558) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t59680 = K2_32519; ({ const Value t59681[] = {G.AMBER_3652, Value(((Jmod((num(time_32532) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t59680, NM(479), SITE(37231), t59681, uint32_t(2)); }); }), Value(false)}; invoke(t59678, NM(488), SITE(37232), t59679, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// lockPanels 119906
Value f3694(Value q2_32771) { Globals& G = *now_; 
Value l_32772 = Value(array());
{ Box* i_32773 = box(Value(0.0));
for (bool t60199 = false;; t60199 = true) { if (t60199) { i_32773 = box(i_32773->v); (i_32773->v = Value((num(i_32773->v) + 1.0)));
 } if (!({ Value t60200 = i_32773->v; less(t60200, get(q2_32771, NM(1719), SITE(37516)), 0); })) break;
{
Value x02_32774 = ({ Value t60201 = get(q2_32771, NM(1718), SITE(37517)); element(t60201, i_32773->v); }); Value x12_32775 = ({ Value t60202 = get(q2_32771, NM(1718), SITE(37518)); element(t60202, add(i_32773->v, Value(1.0))); }); double n3_32776 = Jround(({ double t60203 = (num(x12_32775) - num(x02_32774)); (t60203 / G.P12_3779); })); double W9_32777 = ((num(x12_32775) - num(x02_32774)) / n3_32776);
{ double j_32778 = 0.0;
for (; (j_32778 < n3_32776); (j_32778 = (j_32778 + 1.0))) {
{
Value k_32779 = ({ const Value t60205[] = {q2_32771, i_32773->v, Value(j_32778)}; call(G.panelAt_3794, undefined, t60205, uint32_t(3)); }); double raw_32780 = ({ double t60212 = Jmod(num(({ Value t60208 = ({ Value t60207 = ({ const Value t60206[] = {q2_32771}; call(G.sum2_3795, undefined, t60206, uint32_t(1)); }); add(t60207, Value((num(i_32773->v) * 5.0))); }); add(t60208, Value(j_32778)); })), 8.0); (t60212 + (!equal(k_32779, TX(2356)) ? 0.0 : (equal(({ Value t60210; t60210 = ({ const Value t60211 = get(q2_32771, NM(1717), SITE(37520)); if (t60211.none()) goto L60209; get(t60211, NM(83), SITE(37521)); }); L60209: t60210; }), TX(1995)) ? 8.0 : (less(get(q2_32771, NM(271), SITE(37519)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_32781 = num((equal(k_32779, TX(2357)) ? i_32773->v : Value(((equal(k_32779, TX(2356)) || equal(k_32779, TX(2376))) ? raw_32780 : (equal(k_32779, TX(2381)) ? Jmod(raw_32780, 2.0) : (equal(k_32779, TX(2380)) ? Jmod(raw_32780, 5.0) : 0.0))))));
(void)({ const Value t60213 = l_32772; ({ const Value t60214[] = {made(SHAPE(597), {i_32773->v, Value(j_32778), add(x02_32774, Value(((j_32778 + 0.5) * W9_32777))), Value(W9_32777), k_32779, glue({k_32779, TX(254), Value(sd_32781)}), Value(function(w3695, "paint", 1, {k_32779, Value(sd_32781), q2_32771, Value(reinterpret_cast<uint64_t>(i_32773), 0)}, 2))})}; invoke(t60213, NM(2), SITE(37522), t60214, uint32_t(1)); }); });
}
} }
}
} }
return l_32772;
}
// r4 121007
Value f3728(double q2_33042, Value sd_32957, Value n3_32930, Box* e_33034, Box* i_33033) { Globals& G = *now_; 
return ({ const Value t60792[] = {sd_32957, add(({ double t60793 = (3030.0 + (num(n3_32930) * 4.0)); add(Value(t60793), e_33034->v); }), Value((q2_33042 * 50.0))), i_33033->v}; call(G.hash_268, undefined, t60792, uint32_t(3)); });
}
// function 122632
Value w3775(const Call& c) { (void)c;   const Value c2_33294 = c.fn->held_()[0]; const Value x_33305 = c.fn->held_()[1]; const double u_33306 = num(c.fn->held_()[2]); const Value far8_33301 = c.fn->held_()[3]; const Value base11_33309 = c.fn->held_()[4];  Value r4_33342 = c[0]; Value i_33343 = c[1]; 
return ({ const Value t61435 = c2_33294; const Value t61436 = element(t61435, (truthy(i_33343) ? TX(257) : TX(258))); ({ const Value t61437[] = {add(x_33305, Value((num(r4_33342) * u_33306))), Value((f3771((f3772(r4_33342, far8_33301) - 380.0), base11_33309, u_33306) - 0.3))}; call(t61436, t61435, t61437, uint32_t(2)); }); });
}
// function 124707
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34759 = num(c.fn->held_()[0]); const Value st6_34763 = c.fn->held_()[1]; const Value P15_34758 = c.fn->held_()[2]; const Value K2_34757 = c.fn->held_()[3]; const Value f3_34762 = c.fn->held_()[4];  Value q2_34764 = c[0]; Value e_34765 = c[1]; 
double x_34766 = ((a2_34759 + 1.44) + (num(e_34765) * 0.46)); bool on14_34767 = equal(st6_34763, e_34765);
(void)({ const Value t64906 = P15_34758; ({ const Value t64907[] = {Value(x_34766), Value(5.53), Value(0.16), (on14_34767 ? ({ const Value t64908 = K2_34757; ({ const Value t64909[] = {q2_34764}; invoke(t64908, NM(479), SITE(40028), t64909, uint32_t(1)); }); }) : ({ const Value t64910[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34762, undefined, t64910, uint32_t(1)); })), Value(false)}; invoke(t64906, NM(349), SITE(40029), t64907, uint32_t(5)); }); });
if (on14_34767) {
(void)({ const Value t64911[] = {K2_34757, ({ const Value t64912 = P15_34758; ({ const Value t64913[] = {Value(x_34766)}; invoke(t64912, NM(481), SITE(40030), t64913, uint32_t(1)); }); }), ({ const Value t64914 = P15_34758; ({ const Value t64915[] = {Value(5.53)}; invoke(t64914, NM(485), SITE(40031), t64915, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34758, NM(302), SITE(40032))))), q2_34764, Value((0.25 + (0.4 * num(({ const Value t64916[] = {K2_34757}; call(G.eve3_3928, undefined, t64916, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t64911, uint32_t(6)); });
}
return undefined;
}
// parched 129954
double f4128(Value sc_36109, Value W9_36110, Value l_36111, double j_36112, Value p_36113, Value side8_36114, double up6_36115, double on14_36116) { Globals& G = *now_; 
Value e_36117 = element(l_36111, j_36112); Value X_36118 = get(p_36113, NM(103), SITE(41502)); Value sd_36119 = get(get(sc_36109, NM(4), SITE(41503)), NM(516), SITE(41504)); double y_36120 = ({ double t67668 = (num(get(e_36117, NM(473), SITE(41505))) * num(side8_36114)); (t67668 + (less(side8_36114, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_36121 = (1.0 + (num(get(e_36117, NM(473), SITE(41506))) / 260.0)); double D11_36122 = (9.0 + (0.12 * num(get(e_36117, NM(473), SITE(41507))))); Value k_36123 = ({ const Value t67669[] = {Value(((3.2 * ({ double t67673 = ({ double t67671 = (2.0 * num(get(e_36117, NM(140), SITE(41508)))); (t67671 - num(({ const Value t67670[] = {l_36111, Value(Jmax(0.0, (num(get(e_36117, NM(473), SITE(41509))) - D11_36122)))}; call(G.across2_4226, undefined, t67670, uint32_t(2)); }))); }); (t67673 - num(({ const Value t67672[] = {l_36111, add(get(e_36117, NM(473), SITE(41510)), Value(D11_36122))}; call(G.across2_4226, undefined, t67672, uint32_t(2)); }))); })) / D11_36122)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67669, uint32_t(3)); }); Value H7_36124 = get(get(sc_36109, NM(4), SITE(41511)), NM(42), SITE(41512)); Value crest3_36125 = ({ const Value t67674[] = {Value((({ double t67680 = ({ double t67677 = (2.0 * num(get(p_36113, NM(552), SITE(41513)))); (t67677 - num(({ const Value t67675 = H7_36124; ({ const Value t67676[] = {get(sc_36109, NM(4), SITE(41514)), Value((num(X_36118) - 60.0))}; invoke(t67675, NM(467), SITE(41515), t67676, uint32_t(2)); }); }))); }); (t67680 - num(({ const Value t67678 = H7_36124; ({ const Value t67679[] = {get(sc_36109, NM(4), SITE(41516)), add(X_36118, Value(60.0))}; invoke(t67678, NM(467), SITE(41517), t67679, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67674, uint32_t(3)); });
double s2_36126 = (less(({ const Value t67681 = get(get(get(sc_36109, NM(4), SITE(41518)), NM(104), SITE(41519)), NM(651), SITE(41520)); !t67681.none() ? t67681 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_36127 = ((-s2_36126) * ({ double t67683 = ({ double t67682 = (up6_36115 * num(side8_36114)); (t67682 * num(get(p_36113, NM(126), SITE(41521)))); }); (t67683 - (on14_36116 * num(get(p_36113, NM(186), SITE(41522))))); })); Value sunny_36128 = ({ const Value t67684[] = {Value((south_36127 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67684, uint32_t(3)); }); double damp_36129 = (truthy(({ const Value t67687 = ({ const double t67685 = j_36112; !truthy(t67685) ? Value(t67685) : Value(!equal(get(element(l_36111, (j_36112 - 1.0)), NM(729), SITE(41523)), null)); }); truthy(t67687) ? t67687 : ({ const Value t67686 = element(l_36111, (j_36112 + 1.0)); !truthy(t67686) ? t67686 : Value(!equal(get(element(l_36111, (j_36112 + 1.0)), NM(729), SITE(41524)), null)); }); })) ? 1.0 : 0.0); double wave2_36130 = ({ double t67692 = (1.3 * num(({ const Value t67688[] = {sd_36119, Value(83.0), Value((num(X_36118) / (47.0 * far8_36121))), Value((y_36120 / (39.0 * far8_36121)))}; call(G.noise2_270, undefined, t67688, uint32_t(4)); }))); (t67692 + ({ double t67691 = (0.6 * num(({ const Value t67689[] = {sd_36119, Value(84.0), Value((num(X_36118) / 23.0)), Value((y_36120 / 19.0))}; call(G.noise2_270, undefined, t67689, uint32_t(4)); }))); (t67691 * (1.0 - num(({ const Value t67690[] = {get(e_36117, NM(473), SITE(41525)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67690, uint32_t(3)); })))); })); });
return ({ Value t67698 = ({ const Value t67693[] = {Value(({ double t67696 = ({ Value t67695 = element(W9_36110, 0.0); (num(t67695) * ((({ double t67694 = (wave2_36130 + (0.8 * num(k_36123))); (t67694 + (0.4 * num(crest3_36125))); }) + 0.1) - (1.6 * damp_36129))); }); (t67696 + ((num(element(W9_36110, 1.0)) * 0.5) * num(sunny_36128))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67693, uint32_t(3)); }); (num(t67698) * num(({ const Value t67697[] = {get(e_36117, NM(473), SITE(41526)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67697, uint32_t(3)); }))); });
}
// function 130055
Value w4134(const Call& c) { (void)c;     Value e_36219 = c[0]; 
return get(get(e_36219, NM(1204), SITE(41771)), NM(61), SITE(41772));
}
// share9 130248
Value f4204(Value e_36426, Value o_36399) { Globals& G = *now_; 
return (truthy(get(e_36426, NM(58), SITE(42166))) ? Value(0.97) : (truthy(get(o_36399, NM(48), SITE(42165))) ? ({ const Value t68347[] = {Value((1.1 - (({ Value t68348 = get(e_36426, NM(140), SITE(42163)); (num(t68348) - num(get(o_36399, NM(677), SITE(42164)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68347, uint32_t(3)); }) : Value(0.0)));
}
Value w4204(const Call& c) { (void)c; const Value o_36399 = c.fn->held_()[0]; return Value(f4204(c[0], o_36399)); }
// function 132456
Value w4415(const Call& c) { (void)c;     Value u_38191 = c[0]; 
return u_38191;
}
// blob3 132674
Value f4436(double x_38409, double y_38410, double rx_38411, double ry_38412, Value col_38413, Value L5_38378) { 
return ({ const Value t71575 = L5_38378; ({ const Value t71576[] = {listed({Value(1.0), listed({Value(x_38409), Value(y_38410), Value(rx_38411), Value(ry_38412)}), Value(0.0), col_38413})}; invoke(t71575, NM(2), SITE(44104), t71576, uint32_t(1)); }); });
}
// function 134914
Value w4472(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value R6_38558 = c.fn->held_()[1]; const Value out10_38556 = c.fn->held_()[2];  Value i_38654 = c[0]; Value X_38655 = c[1]; Value h4_38656 = c[2]; 
double l_38657 = (13.0 + (17.0 * num(({ const Value t71960[] = {Value(0.0)}; call(h4_38656, undefined, t71960, uint32_t(1)); })))); Value a3_38658 = add(X_38655, Value((20.0 * num(({ const Value t71961[] = {Value(1.0)}; call(h4_38656, undefined, t71961, uint32_t(1)); }))))); Value v_38659 = ({ Value t71962 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71962, Jmod((Jmod(num(i_38654), 5.0) + 5.0), 5.0)); });
if (!equal(i_38654, Value(0.0))) {
(void)f4468(a3_38658, l_38657, L5_38557, (num(R6_38558) - num(L5_38557)), v_38659, h4_38656, 0.55, out10_38556);
}
return undefined;
}
// line10 135222
Value f4517(Value p_38934, Value wide4_38935, Value f3_38936, Value shut3_38937, double step5_38843, double S03_38838, Value S110_38839, Value V5_38842, Value P15_38836, Value at19_38837) { Globals& G = *now_; 
Value l_38938 = Value(array());
for (Walk t72339(({ const Value t72341 = p_38934; invoke(t72341, NM(71), SITE(44383), nullptr, uint32_t(0)); })); t72339.next();) { const Value t72340 = listOf(t72339.now()); Value i_38943 = element(t72340, 0.0); Value q2_38944 = element(t72340, 1.0);
{
if (truthy(i_38943)) {
{
Value r4_38945 = element(p_38934, (num(i_38943) - 1.0)); double d_38946 = ({ Value t72342 = element(q2_38944, 0.0); (num(t72342) - num(element(r4_38945, 0.0))); }); Value n3_38947 = ({ const Value t72343[] = {Value(1.0), ({ const Value t72344[] = {Value((std::fabs(d_38946) / step5_38843))}; call(G.ceil_4421, undefined, t72344, uint32_t(1)); }), Value(((std::fabs(({ Value t72345 = element(q2_38944, 1.0); (num(t72345) - num(element(r4_38945, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4419, undefined, t72343, uint32_t(3)); });
{ double k_38948 = 1.0;
for (; less(Value(k_38948), n3_38947, 0); (k_38948 = (k_38948 + 1.0))) {
(void)({ const Value t72347 = l_38938; ({ const Value t72348[] = {listed({({ Value t72349 = element(r4_38945, 0.0); add(t72349, Value(((d_38946 * k_38948) / num(n3_38947)))); }), ({ Value t72352 = element(r4_38945, 1.0); add(t72352, Value((({ double t72351 = ({ Value t72350 = element(q2_38944, 1.0); (num(t72350) - num(element(r4_38945, 1.0))); }); (t72351 * k_38948); }) / num(n3_38947)))); })})}; invoke(t72347, NM(2), SITE(44384), t72348, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72353 = l_38938; ({ const Value t72354[] = {q2_38944}; invoke(t72353, NM(2), SITE(44385), t72354, uint32_t(1)); }); });
}
}
if (truthy(shut3_38937)) {
(void)({ const Value t72355 = l_38938; ({ const Value t72356[] = {element(l_38938, 0.0)}; invoke(t72355, NM(2), SITE(44386), t72356, uint32_t(1)); }); });
}
Value c2_38939 = f4504(f3_38936, undefined); Value N8_38940 = lengthOf(l_38938, SITE(44387)); Value X_38941 = ({ const Value t72357 = l_38938; ({ const Value t72358[] = {Value(function(w4518, "", 1, {Value(S03_38838), S110_38839, P15_38836, Value(step5_38843), at19_38837}, 2))}; invoke(t72357, NM(16), SITE(44388), t72358, uint32_t(1)); }); });
{ Box* i_38957 = box(Value(1.0));
for (bool t72359 = false;; t72359 = true) { if (t72359) { i_38957 = box(i_38957->v); (i_38957->v = Value((num(i_38957->v) + 1.0)));
 } if (!less(i_38957->v, N8_38940, 0)) break;
{
Value a2_38958 = element(X_38941, (num(i_38957->v) - 1.0)); Value b_38959 = element(X_38941, i_38957->v); Value n3_38960 = ({ double t72360 = (num(i_38957->v) - 1.0); f4519(t72360, num(i_38957->v), X_38941); });
if (!truthy(n3_38960)) {
continue;
}
Value p2_38962 = f4520((num(i_38957->v) - 1.0), N8_38940, i_38957, n3_38960, X_38941); Value q2_38963 = f4520(num(i_38957->v), N8_38940, i_38957, n3_38960, X_38941); double h4_38964 = (num(wide4_38935) / 2.0);
for (Walk t72361(listed({listed({a2_38958, p2_38962, Value((-1.0))}), listed({a2_38958, p2_38962, Value(1.0)}), listed({b_38959, q2_38963, Value(1.0)}), listed({a2_38958, p2_38962, Value((-1.0))}), listed({b_38959, q2_38963, Value(1.0)}), listed({b_38959, q2_38963, Value((-1.0))})})); t72361.next();) { const Value t72362 = listOf(t72361.now()); Value v_38970 = element(t72362, 0.0); Value m3_38971 = element(t72362, 1.0); Value e_38972 = element(t72362, 2.0);
(void)({ double t72363 = (num(element(m3_38971, 0.0)) * num(e_38972)); double t72364 = (num(element(m3_38971, 1.0)) * num(e_38972)); f4503(v_38970, t72363, t72364, (h4_38964 * (less(e_38972, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38939, V5_38842); });
}
}
} }
return undefined;
}
// function 137917
Value w4615(const Call& c) { (void)c;     Value q2_39738 = c[0]; 
return Value((Jround((num(get(q2_39738, NM(368), SITE(45667))) * 2.0)) / 2.0));
}
// function 137917
Value w4617(const Call& c) { (void)c;   const Value ys_39726 = c.fn->held_()[0];  Value y_39741 = c[0]; Value i_39742 = c[1]; 
return Value((!truthy(i_39742) || ((num(y_39741) - num(element(ys_39726, (num(i_39742) - 1.0)))) > 1.6)));
}
// uv 137966
Value f4632(Value x_39815, Value y_39816, Value r5_39794, double g_39806, Value rise_39801) { 
return listed({x_39815, Value((((num(y_39816) - num(get(r5_39794, NM(368), SITE(45882)))) * g_39806) / num(rise_39801)))});
}
Value w4632(const Call& c) { (void)c; const Value r5_39794 = c.fn->held_()[0]; const double g_39806 = num(c.fn->held_()[1]); const Value rise_39801 = c.fn->held_()[2]; return Value(f4632(c[0], c[1], r5_39794, g_39806, rise_39801)); }
// e 138353
double f4717(Value z_40260, Value card5_40223, double k_40229, double q2_40235) { 
return Jround((((num(z_40260) - num(get(card5_40223, NM(321), SITE(46334)))) * k_40229) / q2_40235));
}
// sheet 138662
Value w4757(const Call& c) { (void)c;   const Value at19_40477 = c.fn->held_()[0]; const Value out10_40467 = c.fn->held_()[1]; const Value off3_40469 = c.fn->held_()[2]; const Value sg_40473 = c.fn->held_()[3]; const Value cols3_40475 = c.fn->held_()[4]; const Value sc_40465 = c.fn->held_()[5]; const Value M7_40474 = c.fn->held_()[6]; const Value lots_40479 = c.fn->held_()[7]; const Value drawn2_40471 = c.fn->held_()[8]; const Value ground9_40470 = c.fn->held_()[9];  Value x_40518 = c[0]; Value b_40519 = c[1]; 
Value q2_40520 = f4750(x_40518, b_40519, off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474, out10_40467);
return listed({element(q2_40520, 0.0), Value(({ Value t75008 = element(f4752(x_40518, lots_40479, drawn2_40471, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467), 0.0); (num(t75008) - num(get(out10_40467, NM(8), SITE(46562)))); })), element(q2_40520, 1.0)});
}
// plate6 138908
Value f4785(double i_40700, double n3_40701, Value wide4_40702, Value x_40672, double X_40673, double s2_40678, Value Y_40674) { 
(void)({ const Value t75318 = TX(2634); set(x_40672, NM(27), t75318, SITE(46859)); t75318; });
(void)({ const Value t75319 = x_40672; invoke(t75319, NM(119), SITE(46860), nullptr, uint32_t(0)); });
(void)({ const Value t75320 = x_40672; ({ const Value t75321[] = {Value(((X_40673 - num(wide4_40702)) - 13.0)), Value((num(f4783(Value(i_40700), Y_40674, s2_40678)) - 10.0)), add(wide4_40702, Value(11.0)), Value(((s2_40678 * (n3_40701 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75320, NM(1634), SITE(46861), t75321, uint32_t(5)); }); });
(void)({ const Value t75322 = x_40672; invoke(t75322, NM(204), SITE(46862), nullptr, uint32_t(0)); });
return undefined;
}
// people6 139416
Value f4797(Value w_40798, Value week2_40799) { Globals& G = *now_; 
Value has10_40800 = ({ const Value t75547[] = {({ const Value t75549 = ({ const Value t75548 = week2_40799; truthy(t75548) ? t75548 : TX(2); }); ({ const Value t75550[] = {TX(67)}; invoke(t75549, NM(20), SITE(46998), t75550, uint32_t(1)); }); })}; construct(global(NM(306), SITE(46999)), t75547, uint32_t(1)); }); Value F6_40801 = get(w_40798, NM(1853), SITE(47000)); Value l_40802 = Value(array());
if (truthy(({ const Value t75551 = has10_40800; ({ const Value t75552[] = {TX(2650)}; invoke(t75551, NM(84), SITE(47001), t75552, uint32_t(1)); }); }))) {
(void)({ const Value t75553 = l_40802; ({ const Value t75554[] = {made(SHAPE(715), {Value((-4.5)), Value(2.3), G.kiosk_8159})}; invoke(t75553, NM(2), SITE(47002), t75554, uint32_t(1)); }); });
}
if (truthy(({ const Value t75555 = has10_40800; ({ const Value t75556[] = {TX(2651)}; invoke(t75555, NM(84), SITE(47003), t75556, uint32_t(1)); }); }))) {
(void)({ const Value t75557 = l_40802; ({ const Value t75558[] = {made(SHAPE(715), {Value((-0.4)), Value(11.2), G.small9_8160})}; invoke(t75557, NM(2), SITE(47004), t75558, uint32_t(1)); }); });
}
if (truthy(({ const Value t75559 = has10_40800; ({ const Value t75560[] = {TX(2652)}; invoke(t75559, NM(84), SITE(47005), t75560, uint32_t(1)); }); }))) {
{
double n3_40803 = std::ceil(({ double t75561 = ((num(F6_40801) - 1.5) - 1.0); (t75561 / G.G13_4390); }));
(void)({ const Value t75562 = l_40802; ({ const Value t75563[] = {made(SHAPE(716), {Value(({ double t75564 = (((n3_40803 * G.G13_4390) + 1.5) - 1.4); Jmin(t75564, num(add(F6_40801, Value(6.0)))); })), Value(0.75), G.carla_8158, Value(1.0)})}; invoke(t75562, NM(2), SITE(47006), t75563, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t75565 = has10_40800; ({ const Value t75566[] = {TX(2653)}; invoke(t75565, NM(84), SITE(47007), t75566, uint32_t(1)); }); }))) {
(void)({ const Value t75567 = l_40802; ({ const Value t75568[] = {made(SHAPE(716), {Value(3.1), Value(0.75), G.carla_8158, Value(1.0)})}; invoke(t75567, NM(2), SITE(47008), t75568, uint32_t(1)); }); });
}
return l_40802;
}
// h4 140442
Value f4903(double a2_41470, Value w_41448, Value e_41456, Value side8_41458, Box* n3_41459, Box* r4_41467, Box* i_41468) { Globals& G = *now_; 
return ({ const Value t76941[] = {get(w_41448, NM(516), SITE(47865)), add(Value((num(e_41456) * 7.0)), side8_41458), ({ double t76943 = ({ double t76942 = (num(n3_41459->v) * 9.0); (t76942 + (num(r4_41467->v) * 4.0)); }); add(Value(t76943), i_41468->v); }), Value(a2_41470)}; call(G.hash_268, undefined, t76941, uint32_t(4)); });
}
// face7 140463
Value f4909(Value X0_41505, Value X1_41506, Value o0_41507, Value o1_41508, Value y02_41509, Value y12_41510, Value c2_41511, double k_41512, Value L5_41472, Value out10_41473, Value cache2_41478, Value sc_41471) { if (missing(k_41512)) k_41512 = 3.0; 
return ({ const Value t77077 = L5_41472; ({ const Value t77078[] = {f4906(X0_41505, o0_41507, y02_41509, out10_41473, cache2_41478, sc_41471), f4906(X1_41506, o1_41508, y02_41509, out10_41473, cache2_41478, sc_41471), f4906(X1_41506, o1_41508, y12_41510, out10_41473, cache2_41478, sc_41471), f4906(X0_41505, o0_41507, y12_41510, out10_41473, cache2_41478, sc_41471), c2_41511, Value(k_41512)}; invoke(t77077, NM(767), SITE(47938), t77078, uint32_t(6)); }); });
}
// near14 140808
double f4950(Value p_41829, Value hh_41823, double H7_41807, Value a0_41819, Value b0_41820) { Globals& G = *now_; 
return ({ double t77413 = ((-num(get(p_41829, NM(768), SITE(48166)))) - 1.6); (t77413 - (5.5 * (1.0 - num(({ const Value t77412[] = {Value(f4949(get(p_41829, NM(103), SITE(48167)), H7_41807, a0_41819, b0_41820)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77412, uint32_t(3)); }))))); });
}
Value w4950(const Call& c) { (void)c; const Value hh_41823 = c.fn->held_()[0]; const double H7_41807 = num(c.fn->held_()[1]); const Value a0_41819 = c.fn->held_()[2]; const Value b0_41820 = c.fn->held_()[3]; return Value(f4950(c[0], hh_41823, H7_41807, a0_41819, b0_41820)); }
// f3 144862
Value w5151(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 145305
Value w5254(const Call& c) { (void)c;   const Value g_43547 = c.fn->held_()[0];  Value p_43551 = c[0]; 
return ({ const Value t79932 = p_43551; ({ const Value t79933[] = {Value(function(w5255, "", 2, {g_43547}, 2))}; invoke(t79932, NM(16), SITE(49551), t79933, uint32_t(1)); }); });
}
// function 145305
Value w5255(const Call& c) { (void)c;   const Value g_43547 = c.fn->held_()[0];  Value v_43552 = c[0]; Value i_43553 = c[1]; 
return Value((num(v_43552) - (num(element(g_43547, i_43553)) * 0.6)));
}
// edge8 151312
Value f5357(double e_44292, Value L5_44282, Value P15_44222) { 
return ({ const Value t81398 = L5_44282; ({ const Value t81399[] = {Value(function(w5358, "", 1, {P15_44222, Value(e_44292)}, 2))}; invoke(t81398, NM(16), SITE(50621), t81399, uint32_t(1)); }); });
}
// portrait2 156293
Value f5414(Value el2_44701, Value i_44702, Value o_44703) { Globals& G = *now_; if (missing(o_44703)) o_44703 = Value(object()); 
Value out10_44704 = element(G.OUT2_2516, i_44702);
if (truthy(({ const Value t82235 = out10_44704; !truthy(t82235) ? t82235 : Value(!truthy(call(G.ready4_2524, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t82236 = call(G.fetchOut_2520, undefined, nullptr, uint32_t(0)); ({ const Value t82237[] = {Value(function(w5415, "", 0, {el2_44701, o_44703, i_44702}, 2))}; invoke(t82236, NM(1340), SITE(51147), t82237, uint32_t(1)); }); });
}
Value r4_44705 = ({ const Value t82238 = el2_44701; invoke(t82238, NM(11), SITE(51148), nullptr, uint32_t(0)); }); double d_44706 = Jmin(3.0, num(({ const Value t82239 = global(NM(422), SITE(51149)); truthy(t82239) ? t82239 : Value(1.0); }))); Value w_44707 = get(r4_44705, NM(29), SITE(51150)); Value h4_44708 = get(r4_44705, NM(42), SITE(51151));
if ((!truthy(w_44707) || !truthy(h4_44708))) {
return undefined;
}
(void)({ const double t82240 = Jround((num(w_44707) * d_44706)); set(el2_44701, NM(29), Value(t82240), SITE(51152)); t82240; });
(void)({ const double t82241 = Jround((num(h4_44708) * d_44706)); set(el2_44701, NM(42), Value(t82241), SITE(51153)); t82241; });
Value x_44709 = ({ const Value t82242 = el2_44701; ({ const Value t82243[] = {TX(20)}; invoke(t82242, NM(43), SITE(51154), t82243, uint32_t(1)); }); }); Value a2_44710 = element(G.ART2_708, i_44702); Value q2_44711 = ({ Value t82249 = ({ const Value t82244 = get(a2_44710, NM(1993), SITE(51155)); !t82244.none() ? t82244 : get(a2_44710, NM(166), SITE(51156)); }); add(t82249, ({ const Value t82248 = ({ Value t82246; t82246 = ({ const Value t82247 = out10_44704; if (t82247.none()) goto L82245; element(t82247, 2.0); }); L82245: t82246; }); truthy(t82248) ? t82248 : Value(0.0); })); }); double l_44712 = ({ Value t82259 = ({ const Value t82250 = global(NM(14), SITE(51157)); ({ Arr* t82251 = array(2); t82251->push(({ const Value t82252 = get(a2_44710, NM(2016), SITE(51158)); !t82252.none() ? t82252 : get(a2_44710, NM(394), SITE(51159)); })); spread(t82251, ({ const Value t82253 = get(a2_44710, NM(313), SITE(51160)); ({ const Value t82254[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t82253, NM(16), SITE(51161), t82254, uint32_t(1)); }); })); const Value t82251r = invoke(t82250, NM(134), SITE(51162), t82251->a, uint32_t(t82251->n)); keep(t82251); t82251r; }); }); (num(t82259) - num(({ const Value t82258 = ({ Value t82256; t82256 = ({ const Value t82257 = out10_44704; if (t82257.none()) goto L82255; element(t82257, 1.0); }); L82255: t82256; }); truthy(t82258) ? t82258 : Value(0.0); }))); }); double tall2_44713 = ({ double t82266 = ({ Value t82261 = get(a2_44710, NM(42), SITE(51163)); (num(t82261) * (({ Value t82260 = get(a2_44710, NM(13), SITE(51164)); less(t82260, get(a2_44710, NM(42), SITE(51165)), 1); }) ? 1.1 : 1.03)); }); Jmax(t82266, (truthy(get(a2_44710, NM(411), SITE(51174))) ? ({ double t82265 = ({ double t82264 = ({ Value t82262 = get(get(a2_44710, NM(411), SITE(51166)), NM(8), SITE(51167)); (num(t82262) * std::cos(num(get(a2_44710, NM(244), SITE(51168))))); }); (t82264 + ({ Value t82263 = get(get(a2_44710, NM(411), SITE(51169)), NM(7), SITE(51170)); (num(t82263) * std::sin(num(get(a2_44710, NM(244), SITE(51171))))); })); }); (t82265 + (num(get(get(a2_44710, NM(411), SITE(51172)), NM(61), SITE(51173))) * 1.02)); }) : 0.0)); }); double k_44714 = ({ Value t82271 = ({ const Value t82267 = get(o_44703, NM(152), SITE(51175)); truthy(t82267) ? t82267 : Value(1000000000.0); }); double t82272 = ({ double t82268 = (truthy(get(o_44703, NM(233), SITE(51176))) ? (num(w_44707) * 0.95) : (num(w_44707) - 4.0)); (t82268 / (num(q2_44711) - l_44712)); }); Jmin(Jmin(num(t82271), t82272), (({ double t82270 = (num(h4_44708) - 1.5); (t82270 - num(({ const Value t82269 = get(o_44703, NM(175), SITE(51177)); truthy(t82269) ? t82269 : Value(1.5); }))); }) / tall2_44713)); });
(void)({ const Value t82273 = x_44709; ({ const Value t82274[] = {Value(d_44706), Value(d_44706)}; invoke(t82273, NM(188), SITE(51178), t82274, uint32_t(2)); }); });
double X_44715 = (((num(w_44707) - ((num(q2_44711) - l_44712) * k_44714)) / 2.0) - (l_44712 * k_44714)); double Y_44716 = (num(h4_44708) - num(({ const Value t82275 = get(o_44703, NM(175), SITE(51179)); truthy(t82275) ? t82275 : Value(1.5); }))); Value opt_44717 = made(SHAPE(795), {get(o_44703, NM(49), SITE(51180)), get(o_44703, NM(371), SITE(51181)), Value(false), ({ const Value t82277 = get(o_44703, NM(193), SITE(51182)); truthy(t82277) ? t82277 : ({ const Value t82276[] = {i_44702}; call(G.worn_383, undefined, t82276, uint32_t(1)); }); }), Value(!!truthy(get(o_44703, NM(233), SITE(51183)))), Value(less(({ const Value t82278 = get(o_44703, NM(152), SITE(51184)); truthy(t82278) ? t82278 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t82279 = get(o_44703, NM(152), SITE(51185)); truthy(t82279) ? t82279 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_44703, NM(233), SITE(51186)))) {
(void)f5412(x_44709, i_44702, X_44715, Y_44716, k_44714, w_44707, d_44706, opt_44717, get(o_44703, NM(175), SITE(51187)));
}
if (truthy(out10_44704)) {
(void)f2073(x_44709, i_44702, Value(X_44715), Value(Y_44716), Value(k_44714), made(SHAPE(793), {({ Value t82281; t82281 = ({ const Value t82284 = ({ const Value t82283 = get(o_44703, NM(193), SITE(51188)); truthy(t82283) ? t82283 : ({ const Value t82282[] = {i_44702}; call(G.worn_383, undefined, t82282, uint32_t(1)); }); }); if (t82284.none()) goto L82280; get(t82284, NM(186), SITE(51189)); }); L82280: t82281; })}));
}
(void)f301(x_44709, i_44702, Value(X_44715), Value(Y_44716), Value(k_44714), opt_44717);
return made(SHAPE(796), {x_44709, Value(k_44714), w_44707, h4_44708, a2_44710, q2_44711, Value(l_44712)});
}
// retune 171711
Value f5548(Value s2_45652) { Globals& G = *now_; 
(void)({ const Value t84048 = s2_45652; Value t84047 = get(t84048, NM(2102), SITE(52564)); if (!truthy(t84047)) { t84047 = Value(object()); set(t84048, NM(2102), t84047, SITE(52565)); } t84047; });
Value all6_45653 = ({ const Value t84054 = ({ Arr* t84049 = array(3); spread(t84049, ({ const Value t84050 = get(s2_45652, NM(1516), SITE(52566)); truthy(t84050) ? t84050 : Value(array()); })); t84049->push(get(s2_45652, NM(2103), SITE(52567))); spread(t84049, ({ const Value t84052 = ({ const Value t84051 = get(s2_45652, NM(1318), SITE(52568)); truthy(t84051) ? t84051 : Value(array()); }); ({ const Value t84053[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t84052, NM(16), SITE(52569), t84053, uint32_t(1)); }); })); Value{t84049}; }); ({ const Value t84055[] = {global(NM(332), SITE(52570))}; invoke(t84054, NM(70), SITE(52571), t84055, uint32_t(1)); }); });
for (Keys t84056(G.RETUNED_5701); t84056.next();) { Value key7_45655 = t84056.now();
{
double i_45656 = num(key7_45655); const Value t84057 = listOf(element(G.RETUNED_5701, key7_45655)); Value v_45657 = element(t84057, 0.0); Value k_45658 = element(t84057, 1.0);
if (less(({ const Value t84058 = element(get(s2_45652, NM(2102), SITE(52572)), i_45656); truthy(t84058) ? t84058 : Value(0.0); }), v_45657, 3)) {
continue;
}
(void)({ const Value t84059 = v_45657; put(get(s2_45652, NM(2102), SITE(52573)), Value(i_45656), t84059); t84059; });

for (Walk t84060(all6_45653); t84060.next();) { Value c2_45660 = t84060.now();
if (equal(get(c2_45660, NM(532), SITE(52574)), Value(i_45656))) {
{
for (Walk t84061(({ const Value t84062 = get(c2_45660, NM(2104), SITE(52575)); truthy(t84062) ? t84062 : Value(array()); })); t84061.next();) { Value l_45661 = t84061.now();
if (truthy(get(l_45661, NM(2105), SITE(52576)))) {
(void)({ const double t84065 = (Jround((({ Value t84064 = get(l_45661, NM(2105), SITE(52577)); (num(t84064) * num(({ const Value t84063 = element(k_45658, get(l_45661, NM(473), SITE(52578))); truthy(t84063) ? t84063 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45661, NM(2105), Value(t84065), SITE(52579)); t84065; });
}
}
}
}
}
if (truthy(({ Value t84067; t84067 = ({ const Value t84068 = get(s2_45652, NM(555), SITE(52580)); if (t84068.none()) goto L84066; element(t84068, i_45656); }); L84066: t84067; }))) {
(void)({ Value t84071 = get(s2_45652, NM(555), SITE(52582)); ({ const double t84070 = (Jround((({ Value t84069 = element(get(s2_45652, NM(555), SITE(52581)), i_45656); (num(t84069) * num(element(k_45658, 2.0))); }) * 1000.0)) / 1000.0); put(t84071, Value(i_45656), Value(t84070)); t84070; }); });
}
{
Value t_45662 = ({ const Value t84078 = ({ Value t84073; t84073 = ({ const Value t84074 = get(get(s2_45652, NM(2104), SITE(52583)), NM(2086), SITE(52584)); if (t84074.none()) goto L84072; element(t84074, i_45656); }); L84072: t84073; }); truthy(t84078) ? t84078 : ({ Value t84076; t84076 = ({ const Value t84077 = get(get(s2_45652, NM(2104), SITE(52585)), NM(57), SITE(52586)); if (t84077.none()) goto L84075; element(t84077, i_45656); }); L84075: t84076; }); });
if (truthy(t_45662)) {
(void)({ const Value t84079 = f5550(s2_45652, i_45656); ({ const Value t84080[] = {t_45662}; invoke(t84079, NM(1190), SITE(52587), t84080, uint32_t(1)); }); });
}
for (Walk t84081(listed({TX(3004), TX(2689)})); t84081.next();) { Value q2_45663 = t84081.now();
if (truthy(element(get(s2_45652, NM(2104), SITE(52588)), q2_45663))) {
(void)eraseAt(element(get(s2_45652, NM(2104), SITE(52589)), q2_45663), Value(i_45656));
}
}
}
for (Keys t84082(k_45658); t84082.next();) { Value d_45664 = t84082.now();
{
Value m3_45665 = ({ Value t84084; t84084 = ({ const Value t84085 = get(s2_45652, NM(1224), SITE(52590)); if (t84085.none()) goto L84083; element(t84085, glue({Value(i_45656), TX(2884), d_45664})); }); L84083: t84084; });
if (truthy(({ Value t84087; t84087 = ({ const Value t84088 = m3_45665; if (t84088.none()) goto L84086; get(t84088, NM(2105), SITE(52591)); }); L84086: t84087; }))) {
{
(void)({ const Value t84091 = ({ Arr* t84089 = array(2); t84089->push(get(m3_45665, NM(2105), SITE(52592))); spread(t84089, ({ const Value t84090 = get(m3_45665, NM(1313), SITE(52593)); truthy(t84090) ? t84090 : Value(array()); })); Value{t84089}; }); set(m3_45665, NM(1313), t84091, SITE(52594)); t84091; });
(void)eraseName(m3_45665, NM(2105));
}
}
}
}
if (truthy(({ Value t84093; t84093 = ({ const Value t84094 = get(s2_45652, NM(2090), SITE(52595)); if (t84094.none()) goto L84092; get(t84094, NM(2086), SITE(52596)); }); L84092: t84093; }))) {
{
for (Keys t84095(get(get(s2_45652, NM(2090), SITE(52597)), NM(2086), SITE(52598))); t84095.next();) { Value id_45666 = t84095.now();
if (equal(element(element(get(get(s2_45652, NM(2090), SITE(52599)), NM(2086), SITE(52600)), id_45666), 1.0), Value(i_45656))) {
{
(void)({ const Value t84101 = ({ const Value t84097 = ({ const Value t84100 = get(s2_45652, NM(2090), SITE(52603)); Value t84099 = get(t84100, NM(1313), SITE(52601)); if (!truthy(t84099)) { t84099 = Value(object()); set(t84100, NM(1313), t84099, SITE(52602)); } t84099; }); const Value t84098 = id_45666; Value t84096 = element(t84097, t84098); if (!truthy(t84096)) { t84096 = Value(array()); put(t84097, t84098, t84096); } t84096; }); ({ const Value t84102[] = {element(get(get(s2_45652, NM(2090), SITE(52604)), NM(2086), SITE(52605)), id_45666)}; invoke(t84101, NM(1190), SITE(52606), t84102, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45652, NM(2090), SITE(52607)), NM(2086), SITE(52608)), id_45666);
}
}
}
}
}
}
}
return s2_45652;
}
// function 172171
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45868 = c.fn->held_()[1]; Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45871 = c.fn->held_()[3]; Box* cond2_45689 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45873 = c.fn->held_()[5];  Value e_45878 = c[0]; 
return ({ const Value t84499[] = {(truthy(({ Value t84504; t84504 = ({ const Value t84505 = get(e_45878, NM(391), SITE(53091)); if (t84505.none()) goto L84503; get(t84505, NM(292), SITE(53092)); }); L84503: t84504; })) ? TX(3127) : (truthy(({ Value t84501; t84501 = lengthOf(({ const Value t84502 = get(e_45878, NM(391), SITE(53088)); if (t84502.none()) goto L84500; get(t84502, NM(862), SITE(53089)); }), SITE(53090)); L84500: t84501; })) ? TX(3128) : TX(3129))), listed({TX(3130), get(c2_45868, NM(80), SITE(53093)), get(e_45878, NM(80), SITE(53094))}), made(SHAPE(851), {Value((truthy(({ Value t84507; t84507 = ({ const Value t84508 = get(e_45878, NM(391), SITE(53095)); if (t84508.none()) goto L84506; get(t84508, NM(292), SITE(53096)); }); L84506: t84507; })) ? G.GASKETS_5705 : 0.0)), Value((truthy(({ Value t84510; t84510 = ({ const Value t84511 = get(e_45878, NM(391), SITE(53097)); if (t84511.none()) goto L84509; get(t84511, NM(292), SITE(53098)); }); L84509: t84510; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84512[] = {get(q2_45871, NM(594), SITE(53099))}; call(cap5_45698->v, undefined, t84512, uint32_t(1)); }), TX(2835), (truthy(get(e_45878, NM(662), SITE(53101))) ? TX(3131) : ({ const Value t84513[] = {get(e_45878, NM(2150), SITE(53100))}; call(cond2_45689->v, undefined, t84513, uint32_t(1)); })), TX(2884)}), ({ const Value t84514 = off3_45873; truthy(t84514) ? t84514 : (truthy(get(c2_45868, NM(288), SITE(53102))) ? TX(3132) : TX(2)); })})}; call(ch2_45687->v, undefined, t84499, uint32_t(3)); });
}
// ok 172042
Value w5655(const Call& c) { (void)c;      
return Value(true);
}
// begin4 173200
Value f5680(Value s2_46121, Box* CATCH_46091, Value D11_46086, Box* SPARE2_46093, Box* TELL_46092, Box* FIXED_46094) { 
if (truthy(get(s2_46121, NM(2212), SITE(53679)))) {
return undefined;
}
bool early3_46122 = less(get(s2_46121, NM(2136), SITE(53680)), CATCH_46091->v, 2);
(void)({ const Value t85103 = made(SHAPE(880), {Value((({ Value t85102 = (early3_46122 ? Value((num(get(s2_46121, NM(652), SITE(53681))) - 1.0)) : get(s2_46121, NM(652), SITE(53682))); (num(t85102) * num(get(D11_46086, NM(2224), SITE(53683)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_46121, NM(2212), t85103, SITE(53684)); t85103; });
if ((early3_46122 && less(get(s2_46121, NM(2136), SITE(53685)), Value(1.0), 1))) {
{
const Value t85104 = f5678(get(s2_46121, NM(2136), SITE(53686)), SPARE2_46093, TELL_46092, FIXED_46094); needObject(t85104); Value plan9_46123 = get(t85104, NM(142), SITE(53687)); Value gone2_46124 = get(t85104, NM(1144), SITE(53688));
(void)({ const Value t85105 = plan9_46123; set(get(s2_46121, NM(2212), SITE(53689)), NM(142), t85105, SITE(53690)); t85105; });
for (Walk t85106(gone2_46124); t85106.next();) { Value id_46125 = t85106.now();
(void)({ const Value t85107 = TX(2); put(get(get(s2_46121, NM(2212), SITE(53691)), NM(2138), SITE(53692)), id_46125, t85107); t85107; });
}
if (truthy(({ const Value t85108 = gone2_46124; ({ const Value t85109[] = {TX(3247)}; invoke(t85108, NM(443), SITE(53693), t85109, uint32_t(1)); }); }))) {
(void)({ const double t85110 = 0.0; set(get(get(s2_46121, NM(2212), SITE(53694)), NM(116), SITE(53695)), NM(154), Value(t85110), SITE(53696)); t85110; });
}
}
}
if (!early3_46122) {
{
(void)({ const Value t85111 = D11_46086; ({ const Value t85112[] = {s2_46121, TX(3252)}; invoke(t85111, NM(717), SITE(53697), t85112, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5680(const Call& c) { (void)c; Box* CATCH_46091 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46086 = c.fn->held_()[1]; Box* SPARE2_46093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_46092 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_46094 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5680(c[0], CATCH_46091, D11_46086, SPARE2_46093, TELL_46092, FIXED_46094)); }
// done 173602
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46244 = c.fn->held_()[0]; const Value D11_46228 = c.fn->held_()[1]; const Value cap5_46248 = c.fn->held_()[2];  Value s2_46407 = c[0]; 
Value e_46408 = get(s2_46407, NM(2255), SITE(54343)); Value c2_46409 = ({ const Value t85762[] = {s2_46407, get(e_46408, NM(2252), SITE(54344))}; call(own9_46244, undefined, t85762, uint32_t(2)); }); Value C7_46410 = ({ Value t85763 = G.CIRCLES_5733; element(t85763, get(e_46408, NM(104), SITE(54345))); }); Value r4_46411 = get(e_46408, NM(1320), SITE(54346));
return made(SHAPE(902), {TX(3338), ({ const Value t85764[] = {get(e_46408, NM(80), SITE(54347))}; call(G.courseIn_5748, undefined, t85764, uint32_t(1)); }), C7_46410, get(e_46408, NM(104), SITE(54348)), get(e_46408, NM(532), SITE(54349)), (truthy(c2_46409) ? ({ const Value t85765 = D11_46228; ({ const Value t85766[] = {c2_46409}; invoke(t85765, NM(2187), SITE(54350), t85766, uint32_t(1)); }); }) : Value(0.0)), r4_46411, get(e_46408, NM(2254), SITE(54351)), Value(!!truthy(get(e_46408, NM(2152), SITE(54352)))), (truthy(get(r4_46411, NM(2271), SITE(54357))) ? TX(3339) : (truthy(get(r4_46411, NM(143), SITE(54356))) ? TX(3340) : (equal(get(r4_46411, NM(1145), SITE(54355)), Value(1.0)) ? TX(2882) : glue({({ const Value t85767[] = {({ const Value t85769 = ({ Value t85768 = G.NTH2_5732; element(t85768, get(r4_46411, NM(1145), SITE(54353))); }); truthy(t85769) ? t85769 : TX(3308); })}; call(cap5_46248, undefined, t85767, uint32_t(1)); }), TX(2938), get(r4_46411, NM(267), SITE(54354))})))), get(e_46408, NM(91), SITE(54358)), (truthy(get(r4_46411, NM(2271), SITE(54366))) ? get(C7_46410, NM(143), SITE(54359)) : (truthy(get(r4_46411, NM(143), SITE(54365))) ? TX(3341) : (equal(get(r4_46411, NM(1145), SITE(54364)), Value(1.0)) ? get(C7_46410, NM(154), SITE(54360)) : (truthy(get(r4_46411, NM(2269), SITE(54363))) ? get(C7_46410, NM(2165), SITE(54361)) : get(C7_46410, NM(1294), SITE(54362)))))), get(e_46408, NM(1914), SITE(54367)), ({ const Value t85770 = get(e_46408, NM(2265), SITE(54368)); truthy(t85770) ? t85770 : TX(2); }), ({ const Value t85771 = get(e_46408, NM(1449), SITE(54369)); truthy(t85771) ? t85771 : null; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t85772 = D11_46228; ({ const Value t85773[] = {TX(3342), listed({TX(3336)}), made(SHAPE(903), {Value(true)})}; invoke(t85772, NM(1261), SITE(54370), t85773, uint32_t(3)); }); })})})})});
}
// on14 174025
Value f5784(Value k_46499, Value mine7_46490, Value car3_46487, Value out10_46494) { 
if (truthy(({ const Value t86065 = mine7_46490; !truthy(t86065) ? t86065 : Value(!truthy(element(get(car3_46487, NM(2074), SITE(54609)), k_46499))); }))) {
(void)({ const Value t86066 = out10_46494; ({ const Value t86067[] = {k_46499}; invoke(t86066, NM(2), SITE(54610), t86067, uint32_t(1)); }); });
}
return undefined;
}
// ladderWithout 174083
Value f5795(Value s2_46543, Value cls_46544) { Globals& G = *now_; 
Value l_46545 = ({ const Value t86155[] = {s2_46543, f5789(s2_46543, cls_46544)}; call(G.shuffle_5764, undefined, t86155, uint32_t(2)); }); double n3_46546 = 0.0;
Value got_46547 = Value(object());
(void)({ const Value t86156 = l_46545; ({ const Value t86157[] = {Value(function(w5796, "", 1, {got_46547}, 2))}; invoke(t86156, NM(21), SITE(54681), t86157, uint32_t(1)); }); });
while (less(lengthOf(l_46545, SITE(54682)), Value(1.0), 1)) {
{
Value next3_46549 = Value(array());
{ double k_46550 = 0.0;
for (; ({ double t86159 = k_46550; less(Value(t86159), lengthOf(l_46545, SITE(54683)), 0); }); (void)(k_46550 = (k_46550 + 2.0))) {
{
Value w_46551 = (truthy(({ Value t86164 = l_46545; element(t86164, (k_46550 + 1.0)); })) ? ({ const Value t86160[] = {s2_46543, ({ Value t86161 = l_46545; element(t86161, k_46550); }), ({ Value t86162 = l_46545; element(t86162, (k_46550 + 1.0)); }), Value(true)}; call(G.beats_5877, undefined, t86160, uint32_t(4)); }) : ({ Value t86163 = l_46545; element(t86163, k_46550); }));
(void)({ const Value t86165 = got_46547; const Value t86166 = w_46551; const Value t86167 = element(t86165, t86166); const Value t86168 = add(t86167, Value(10.0)); put(t86165, t86166, t86168); t86168; });
(void)({ const Value t86169 = next3_46549; ({ const Value t86170[] = {w_46551}; invoke(t86169, NM(2), SITE(54684), t86170, uint32_t(1)); }); });
if (equal(lengthOf(l_46545, SITE(54685)), Value(2.0))) {
{
(void)({ const Value t86171 = got_46547; const Value t86172 = w_46551; const Value t86173 = element(t86171, t86172); const Value t86174 = add(t86173, Value(5.0)); put(t86171, t86172, t86174); t86174; });
(void)({ const Value t86175 = got_46547; const Value t86176 = (equal(w_46551, ({ Value t86181 = l_46545; element(t86181, k_46550); })) ? ({ Value t86179 = l_46545; element(t86179, (k_46550 + 1.0)); }) : ({ Value t86180 = l_46545; element(t86180, k_46550); })); const Value t86177 = element(t86175, t86176); const Value t86178 = add(t86177, Value(2.0)); put(t86175, t86176, t86178); t86178; });
}
}
}
} }
(void)(l_46545 = next3_46549);
(n3_46546 = (n3_46546 + 1.0));
}
}
for (Keys t86182(got_46547); t86182.next();) { Value id_46552 = t86182.now();
(void)({ const Value t86183[] = {s2_46543, cls_46544, id_46552, element(got_46547, id_46552)}; call(G.score_5878, undefined, t86183, uint32_t(4)); });
}
return element(l_46545, 0.0);
}
// age 174142
Value f5797(Value s2_46553, Value car3_46554, Value k_46555) { Globals& G = *now_; 
if (truthy(({ const Value t86186 = get(car3_46554, NM(2182), SITE(54686)); truthy(t86186) ? t86186 : Value(!truthy(({ Value t86185 = G.CARS6_5767; element(t86185, get(car3_46554, NM(532), SITE(54687))); }))); }))) {
return undefined;
}
for (Walk t86187(get(car3_46554, NM(2147), SITE(54688))); t86187.next();) { Value x_46556 = t86187.now();
if (!looseEqual(get(x_46556, NM(127), SITE(54689)), null)) {
(void)({ const double t86190 = Jmin(1.0, num(({ const Value t86188[] = {({ Value t86189 = get(x_46556, NM(127), SITE(54690)); add(t86189, Value((0.035 * num(k_46555)))); })}; call(G.r3_5754, undefined, t86188, uint32_t(1)); }))); set(x_46556, NM(127), Value(t86190), SITE(54691)); t86190; });
}
}
if (truthy(({ const bool t86192 = less(lengthOf(get(car3_46554, NM(2147), SITE(54692)), SITE(54693)), Value(3.0), 0); !t86192 ? Value(t86192) : ({ const Value t86191[] = {s2_46553, Value((0.035 * num(k_46555)))}; call(G.hit_5763, undefined, t86191, uint32_t(2)); }); }))) {
{
Value f3_46557 = ({ const Value t86193[] = {s2_46553, ({ const Value t86195 = ({ const Value t86194[] = {get(car3_46554, NM(532), SITE(54694))}; call(G.canHave_5794, undefined, t86194, uint32_t(1)); }); ({ const Value t86196[] = {Value(function(w5798, "", 1, {car3_46554}, 2))}; invoke(t86195, NM(70), SITE(54695), t86196, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86193, uint32_t(2)); });
if (truthy(f3_46557)) {
(void)({ const Value t86197 = get(car3_46554, NM(2147), SITE(54696)); ({ const Value t86198[] = {made(SHAPE(920), {f3_46557, Value(false), Value(0.1)})}; invoke(t86197, NM(2), SITE(54697), t86198, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5797(const Call& c) { (void)c;  return Value(f5797(c[0], c[1], c[2])); }
// function 174463
Value w5848(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46704 = c.fn->held_()[0];  Value c2_46708 = c[0]; 
return ({ const Value t86786 = ({ const Value t86785[] = {s2_46704, c2_46708}; call(G.ready6_5868, undefined, t86785, uint32_t(2)); }); !truthy(t86786) ? t86786 : Value(!truthy(get(c2_46708, NM(2161), SITE(55214)))); });
}
// function 174605
Value w5862(const Call& c) { (void)c;   const Value what_46758 = c.fn->held_()[0];  Value x_46775 = c[0]; 
return Value(equal(get(x_46775, NM(116), SITE(55359)), what_46758));
}
// function 175636
Value w5883(const Call& c) { (void)c;     Value l_46846 = c[0]; 
return get(l_46846, NM(2105), SITE(55605));
}
// function 175743
Value w5897(const Call& c) { (void)c;   const Value q2_46854 = c.fn->held_()[0];  Value g_46882 = c[0]; 
return Value(!equal(g_46882, get(q2_46854, NM(127), SITE(55814))));
}
// function 177742
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47486 = c[0]; 
return ({ const Value t89619[] = {p2_47486}; call(G.radio_2470, undefined, t89619, uint32_t(1)); });
}
// at 178666
Value w6139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47743 = c.fn->held_()[0]; const double x_47749 = num(c.fn->held_()[1]); const double d_47748 = num(c.fn->held_()[2]); const double y02_47747 = num(c.fn->held_()[3]); const double X_47746 = num(c.fn->held_()[4]); const Value HITS_47751 = c.fn->held_()[5]; const Value up6_47745 = c.fn->held_()[6]; const double fl_47750 = num(c.fn->held_()[7]);  Value t_47752 = c[0]; 
Value f3_47753 = ({ const Value t90143[] = {Value(((num(t_47752) - 0.75) / 0.33))}; call(G.clamp48_6087, undefined, t90143, uint32_t(1)); }); Value u_47754 = ({ const Value t90144[] = {t_47752, Value(1.9), Value(2.8)}; call(G.S24_6089, undefined, t90144, uint32_t(3)); }); Value m3_47755 = ({ const Value t90145[] = {t_47752, get(c2_47743, NM(425), SITE(58228)), Value(x_47749), Value(d_47748), made(SHAPE(182), {(less(t_47752, Value(0.75), 0) ? TX(4248) : (less(t_47752, Value(2.9), 1) ? TX(4242) : ({ 0.0; undefined; })))})}; call(G.lies2_6096, undefined, t90145, uint32_t(5)); }); Value y_47756 = (less(t_47752, Value(1.7), 0) ? ({ const Value t90146[] = {Value(y02_47747), Value(0.02), Value((num(f3_47753) * num(f3_47753)))}; call(G.mix20_6086, undefined, t90146, uint32_t(3)); }) : ({ const Value t90147[] = {Value(0.1), Value(y02_47747), u_47754}; call(G.mix20_6086, undefined, t90147, uint32_t(3)); }));
if (less(t_47752, Value(0.75), 0)) {
(void)({ const Value t90148[] = {m3_47755, Value((X_47746 + 0.3)), Value(((y02_47747 - 0.04) - num(({ const Value t90149[] = {t_47752, HITS_47751, Value(0.14)}; call(G.blow2_6081, undefined, t90149, uint32_t(3)); }))))}; call(G.reach7_6092, undefined, t90148, uint32_t(3)); });
} else {
if (less(t_47752, Value(2.9), 1)) {
(void)({ const Value t90150[] = {m3_47755, Value((X_47746 + 0.3)), Value(((y02_47747 + 0.04) + (0.03 * num(({ const Value t90151[] = {t_47752, Value(2.95)}; call(G.swing2_6077, undefined, t90151, uint32_t(2)); })))))}; call(G.reach7_6092, undefined, t90150, uint32_t(3)); });
} else {
if (less(t_47752, Value(1.7), 0)) {
(void)({ const Value t90152[] = {m3_47755, Value((X_47746 + 0.36)), Value(0.34)}; call(G.reach7_6092, undefined, t90152, uint32_t(3)); });
} else {
(void)({ const Value t90153[] = {m3_47755, Value((X_47746 + 0.34)), add(y_47756, Value(0.08)), Value(1.0)}; call(G.reach7_6092, undefined, t90153, uint32_t(4)); });
}
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47745}), listed({m3_47755}), listed({({ const Value t90154[] = {Value(x_47749), Value(d_47748)}; call(G.board8_6093, undefined, t90154, uint32_t(2)); })}), listed({Value(function(w6140, "", 1, {Value(X_47746), Value(fl_47750), t_47752, y_47756, f3_47753, HITS_47751}, 2))})});
}
// function 180857
Value w6331(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48372 = c[0]; 
return ({ const Value t92026[] = {p2_48372, Value(object())}; call(G.compressor_2458, undefined, t92026, uint32_t(2)); });
}
// function 181386
Value w6360(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48467 = c.fn->held_()[0]; const Value n3_48472 = c.fn->held_()[1]; const double x_48468 = num(c.fn->held_()[2]); const Value t_48470 = c.fn->held_()[3]; const double y_48469 = num(c.fn->held_()[4]);  const Value t92278 = listOf(c[0]); Value a2_48474 = element(t92278, 0.0); Value b_48475 = element(t92278, 1.0); Value i_48476 = c[1]; 
Value e_48477 = ({ const Value t92279[] = {Value(({ double t92280 = (num(u_48467) * 1.6); (t92280 - ((1.0 - (less(i_48476, Value(9.0), 0) ? (num(i_48476) / 8.0) : ((num(n3_48472) - num(i_48476)) / 5.0))) * 0.6)); }))}; call(G.clamp52_6238, undefined, t92279, uint32_t(1)); }); double g_48478 = ((num(i_48476) * num(G.TAU76_6240)) / num(n3_48472)); Value f3_48479 = ({ const Value t92281[] = {e_48477}; call(G.ease22_6239, undefined, t92281, uint32_t(1)); });
return listed({({ Value t92284 = ({ const Value t92282[] = {a2_48474, Value((x_48468 + (0.17 * std::cos(g_48478)))), f3_48479}; call(G.mix24_6237, undefined, t92282, uint32_t(3)); }); add(t92284, Value((({ double t92283 = ((0.02 * std::sin(num(add(Value((num(t_48470) * 7.0)), i_48476)))) * num(u_48467)); (t92283 * (1.0 - num(u_48467))); }) * 4.0))); }), ({ Value t92286 = ({ const Value t92285[] = {b_48475, Value(((y_48469 - 0.16) + ((0.3 * std::sin(g_48478)) * 0.8))), f3_48479}; call(G.mix24_6237, undefined, t92285, uint32_t(3)); }); add(t92286, Value((0.34 * std::sin((M_PI * num(f3_48479)))))); })});
}
// roll6 182299
Value f6501(Value n3_48881, Value a2_48882, Value t_48883, Value X_48878, Value P15_48876) { Globals& G = *now_; 
Value u_48884 = ({ const Value t93077[] = {Value(((num(t_48883) - num(a2_48882)) / 5.6))}; call(G.clamp52_6238, undefined, t93077, uint32_t(1)); });
return listed({({ const Value t93078[] = {add(X_48878, Value(4.6)), Value((num(get(P15_48876, NM(12), SITE(59858))) - 0.8)), u_48884}; call(G.mix24_6237, undefined, t93078, uint32_t(3)); }), u_48884});
}
// function 185243
Value w6675(const Call& c) { (void)c;   const Value cx_49597 = c.fn->held_()[0]; const Value cy_49598 = c.fn->held_()[1];  Value a2_49604 = c[0]; Value r4_49605 = c[1]; 
return listed({add(cx_49597, Value((std::cos(num(a2_49604)) * num(r4_49605)))), add(cy_49598, Value((std::sin(num(a2_49604)) * num(r4_49605))))});
}
// function 198727
Value w6920(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97917 = G.tour_7129; ({ const Value t97918[] = {t_50564->v}; invoke(t97917, NM(451), SITE(64208), t97918, uint32_t(1)); }); });
}
// createElement 11
Value w6938(const Call& c) { (void)c;   const Value el2_50592 = c.fn->held_()[0]; const Value no_50591 = c.fn->held_()[1];  Value k_50593 = c[0]; 
return (equal(k_50593, TX(19)) ? ({ const Value t98002[] = {Value(1.0), Value(1.0)}; construct(global(NM(2095), SITE(64275)), t98002, uint32_t(2)); }) : f6935(no_50591));
}
// end 388
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50686 = get(G.CHIP_48, NM(514), SITE(64637));
if (equal(({ Value t98350; t98350 = ({ const Value t98351 = F6_50686; if (t98351.none()) goto L98349; get(t98351, NM(2428), SITE(64638)); }); L98349: t98350; }), self)) {
(void)({ const Value t98352 = F6_50686; invoke(t98352, NM(101), SITE(64639), nullptr, uint32_t(0)); });
}
return undefined;
}
// nitrous 724
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value t_50837 = c[0]; 
return listed({TX(2916), Value(toStr(Value(std::ceil((num(({ const Value t98678[] = {Value((num(({ const Value t98679 = get(t_50837, NM(924), SITE(64985)); !t98679.none() ? t98679 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98678, uint32_t(1)); })) * 100.0))))), TX(5114), (less(get(t_50837, NM(924), SITE(64988)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64986)) : get(G.C_30, NM(32), SITE(64987))), TX(2919)});
}
// function 971
Value w7087(const Call& c) { (void)c;     Value c2_51030 = c[0]; 
return element(c2_51030, 0.0);
}
// at 976
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51031 = c[0]; 
Value k_51032 = element(c2_51031, 0.0);
return ({ const Value t99096 = G.GROUPED_118; ({ const Value t99097[] = {((equal(k_51032, TX(5228)) || equal(k_51032, TX(1667))) ? TX(2681) : k_51032)}; invoke(t99096, NM(229), SITE(65275), t99097, uint32_t(1)); }); });
}
// function 1109
Value w7108(const Call& c) { (void)c;   const double dot4_51140 = num(c.fn->held_()[0]); const double minus_51141 = num(c.fn->held_()[1]); const double n3_51139 = num(c.fn->held_()[2]); const double fs_51134 = num(c.fn->held_()[3]); const Value cw_51130 = c.fn->held_()[4]; const Value x_51124 = c.fn->held_()[5];  const Value t99317 = listOf(c[0]); Value unit5_51142 = element(t99317, 2.0); Value dec_51143 = element(t99317, 3.0); Value top3_51144 = element(t99317, 4.0); Value t99318 = element(t99317, 7.0); if (t99318.undef()) t99318 = Value(0.0); Value low9_51145 = t99318; 

return Value(Jmin(fs_51134, ({ double t99322 = ((num(cw_51130) - num(get(({ const Value t99319 = x_51124; ({ const Value t99320[] = {unit5_51142}; invoke(t99319, NM(28), SITE(65562), t99320, uint32_t(1)); }); }), NM(29), SITE(65563)))) - 11.0); (t99322 / ({ Value t99321 = f7109(top3_51144, dec_51143, dot4_51140, minus_51141, n3_51139); Jmax(num(t99321), num(f7109(low9_51145, dec_51143, dot4_51140, minus_51141, n3_51139))); })); })));
}
// function 1821
Value w7199(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51634 = c.fn->held_()[0];  Value f3_51639 = c[0]; Value i_51640 = c[1]; 
return ({ const Value t100397 = p_51634; ({ Arr* t100398 = array(6); spread(t100398, element(get(self, NM(552), SITE(66347)), i_51640)); t100398->push(Value(20.0)); t100398->push(Value((-125.0))); t100398->push(Value(125.0)); t100398->push(f3_51639); t100398->push(TX(5655)); const Value t100398r = invoke(t100397, NM(2753), SITE(66348), t100398->a, uint32_t(t100398->n)); keep(t100398); t100398r; }); });
}
// back 1879
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51423 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51653 = c[0]; Value S44_51654 = c[1]; Value D11_51655 = c[2]; 
Value W9_51656 = TX(5679);
(void)({ const Value t100467 = p_51653; ({ const Value t100468[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(685), TX(5680), Value(1.4)}; invoke(t100467, NM(509), SITE(66388), t100468, uint32_t(5)); }); });
(void)({ const Value t100469 = p_51653; ({ const Value t100470[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4446), TX(5544), Value(1.0)}; invoke(t100469, NM(509), SITE(66389), t100470, uint32_t(5)); }); });
for (Walk t100471(listed({Value((-60.0)), Value(60.0)})); t100471.next();) { Value x_51657 = t100471.now();
(void)({ const Value t100472 = p_51653; ({ const Value t100473[] = {x_51657, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100472, NM(930), SITE(66390), t100473, uint32_t(5)); }); });
}
for (Walk t100474(get(self, NM(481), SITE(66391))); t100474.next();) { Value x_51658 = t100474.now();
(void)({ const Value t100475 = p_51653; ({ const Value t100476[] = {x_51658, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100475, NM(930), SITE(66392), t100476, uint32_t(5)); }); });
}
(void)({ const Value t100477 = p_51653; ({ const Value t100478[] = {S44_51654, Value(56.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51656, W9_51656, W9_51656})})}; invoke(t100477, NM(2748), SITE(66393), t100478, uint32_t(3)); }); });
(void)({ const Value t100479 = p_51653; ({ const Value t100480[] = {S44_51654, get(S44_51654, NM(24), SITE(66394)), get(S44_51654, NM(130), SITE(66395)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100479, NM(1121), SITE(66396), t100480, uint32_t(6)); }); });
(void)({ const Value t100481 = p_51653; ({ const Value t100482[] = {S44_51654, Value(39.0), Value(12.0), W9_51656, made(SHAPE(1313), {DIN3_51423})}; invoke(t100481, NM(2749), SITE(66397), t100482, uint32_t(5)); }); });
(void)({ const Value t100483 = p_51653; ({ const Value t100484[] = {add(TX(5584), get(S44_51654, NM(2750), SITE(66398))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100483, NM(440), SITE(66399), t100484, uint32_t(5)); }); });
(void)({ Value t100485 = f7163(D11_51655, TOP17_51432, bodyOf3_51422); f7174(p_51653, (-60.0), (-14.0), 61.0, t100485, made(SHAPE(1309), {Value(20.0), W9_51656, Value((-128.0)), Value(128.0)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100486 = p_51653; ({ const Value t100487[] = {get(U2_51421, NM(126), SITE(66400)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100486, NM(440), SITE(66401), t100487, uint32_t(5)); }); });
{ double i_51659 = 0.0;
for (; (i_51659 <= 10.0); (i_51659 = (i_51659 + 1.0))) {
{
Value a2_51660 = ({ const Value t100489[] = {Value((218.0 - (i_51659 * 7.6)))}; call(clk2_51410, undefined, t100489, uint32_t(1)); }); double c2_51661 = std::cos(num(a2_51660)); double s2_51662 = std::sin(num(a2_51660)); double l_51663 = (truthy(Jmod(i_51659, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100490 = p_51653; ({ const Value t100491[] = {W9_51656, Value((truthy(Jmod(i_51659, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51661 * 56.0))), Value(((-14.0) + (s2_51662 * 56.0))), Value((60.0 + (c2_51661 * (56.0 - l_51663)))), Value(((-14.0) + (s2_51662 * (56.0 - l_51663))))}; invoke(t100490, NM(49), SITE(66402), t100491, uint32_t(6)); }); });
}
} }
(void)({ const Value t100492 = p_51653; ({ const Value t100493[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100492, NM(440), SITE(66403), t100493, uint32_t(6)); }); });
for (Walk t100494(({ const Value t100496 = get(self, NM(481), SITE(66404)); invoke(t100496, NM(71), SITE(66405), nullptr, uint32_t(0)); })); t100494.next();) { const Value t100495 = listOf(t100494.now()); Value i_51664 = element(t100495, 0.0); Value x_51665 = element(t100495, 1.0);
{
{ double k_51666 = 0.0;
for (; (k_51666 <= 4.0); (k_51666 = (k_51666 + 1.0))) {
{
Value w_51667 = ({ const Value t100498[] = {Value(((-56.0) + (k_51666 * 28.0)))}; call(clk2_51410, undefined, t100498, uint32_t(1)); }); double c2_51668 = std::cos(num(w_51667)); double s2_51669 = std::sin(num(w_51667)); bool hot3_51670 = (truthy(i_51664) ? (k_51666 == 4.0) : (k_51666 == 0.0));
(void)({ const Value t100499 = p_51653; ({ const Value t100500[] = {(hot3_51670 ? TX(5682) : (truthy(({ const Value t100501 = i_51664; !truthy(t100501) ? t100501 : Value((k_51666 == 0.0)); })) ? TX(5684) : W9_51656)), Value((truthy(Jmod(k_51666, 4.0)) ? 1.2 : 3.0)), add(x_51665, Value((c2_51668 * 20.0))), Value((26.0 + (s2_51669 * 20.0))), add(x_51665, Value((c2_51668 * 14.5))), Value((26.0 + (s2_51669 * 14.5)))}; invoke(t100499, NM(49), SITE(66406), t100500, uint32_t(6)); }); });
}
} }
(void)({ const Value t100502 = p_51653; ({ const Value t100503[] = {(truthy(i_51664) ? TX(5494) : TX(5491)), x_51665, Value(41.0), Value(7.0), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100502, NM(440), SITE(66407), t100503, uint32_t(6)); }); });
}
}
(void)({ const Value t100504 = p_51653; ({ const Value t100505[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100504, NM(488), SITE(66408), t100505, uint32_t(7)); }); });
{ double i_51671 = 0.0;
for (; (i_51671 < 6.0); (i_51671 = (i_51671 + 1.0))) {
(void)({ const Value t100507 = p_51653; ({ const Value t100508[] = {Value((44.0 + (i_51671 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100507, NM(488), SITE(66409), t100508, uint32_t(8)); }); });
} }
(void)({ const Value t100509 = p_51653; ({ const Value t100510[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100509, NM(154), SITE(66410), t100510, uint32_t(7)); }); });
return undefined;
}
// back 1930
Value w7204(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51424 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51683 = c[0]; Value S44_51684 = c[1]; Value D11_51685 = c[2]; 
Value W9_51686 = TX(5695); Value dim15_51687 = TX(5696);
(void)({ const Value t100542 = p_51683; ({ const Value t100543[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5697), TX(5698), Value(1.4)}; invoke(t100542, NM(509), SITE(66430), t100543, uint32_t(5)); }); });
(void)({ const Value t100544 = p_51683; ({ const Value t100545[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5699), TX(5700)}; invoke(t100544, NM(488), SITE(66431), t100545, uint32_t(7)); }); });
for (Walk t100546(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t100546.next();) { const Value t100547 = listOf(t100546.now()); Value x_51689 = element(t100547, 0.0); Value r4_51690 = element(t100547, 1.0);
{
(void)({ const Value t100548 = p_51683; ({ const Value t100549[] = {x_51689, Value((-38.0)), r4_51690, TX(5701)}; invoke(t100548, NM(349), SITE(66432), t100549, uint32_t(4)); }); });
(void)({ const Value t100550 = p_51683; ({ const Value t100551[] = {x_51689, Value((-38.0)), Value((num(r4_51690) - 1.4)), TX(5702), TX(5703)}; invoke(t100550, NM(930), SITE(66433), t100551, uint32_t(5)); }); });
}
}
(void)({ const Value t100552 = p_51683; ({ const Value t100553[] = {S44_51684, Value(51.0), made(SHAPE(1297), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_51686, W9_51686, W9_51686}), TX(5704)})}; invoke(t100552, NM(2748), SITE(66434), t100553, uint32_t(3)); }); });
(void)({ const Value t100554 = p_51683; ({ const Value t100555[] = {S44_51684, get(S44_51684, NM(24), SITE(66435)), get(S44_51684, NM(130), SITE(66436)), Value(49.0), Value(4.6), TX(5705)}; invoke(t100554, NM(1121), SITE(66437), t100555, uint32_t(6)); }); });
(void)({ const Value t100556 = p_51683; ({ const Value t100557[] = {S44_51684, Value(35.0), Value(12.0), W9_51686, made(SHAPE(1313), {SANS3_51424})}; invoke(t100556, NM(2749), SITE(66438), t100557, uint32_t(5)); }); });
(void)({ const Value t100558 = p_51683; ({ const Value t100559[] = {add(TX(5534), get(S44_51684, NM(2750), SITE(66439))), Value(97.0), Value((-55.0)), Value(7.0), dim15_51687, made(SHAPE(1311), {Value(5.4), Value(26.0)})}; invoke(t100558, NM(440), SITE(66440), t100559, uint32_t(6)); }); });
(void)({ Value t100560 = f7163(D11_51685, TOP17_51432, bodyOf3_51422); f7174(p_51683, (-11.0), (-38.0), 54.0, t100560, made(SHAPE(1309), {Value(20.0), W9_51686, Value((-124.0)), Value(124.0)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100561 = p_51683; ({ const Value t100562[] = {get(U2_51421, NM(126), SITE(66441)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_51687}; invoke(t100561, NM(440), SITE(66442), t100562, uint32_t(5)); }); });

(void)f7205((-90.0), TX(5494), 4.0, clk2_51410, p_51683, W9_51686, dim15_51687);
(void)f7205(0.0, TX(5491), 0.0, clk2_51410, p_51683, W9_51686, dim15_51687);
(void)f7205(90.0, TX(4147), 4.0, clk2_51410, p_51683, W9_51686, dim15_51687);
(void)({ const Value t100563 = p_51683; ({ const Value t100564[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5597), TX(4418), Value(1.3)}; invoke(t100563, NM(488), SITE(66443), t100564, uint32_t(8)); }); });
for (Walk t100565(get(self, NM(1204), SITE(66444))); t100565.next();) { const Value t100566 = listOf(t100565.now()); Value x_51699 = element(t100566, 0.0); Value n3_51700 = element(t100566, 1.0);
{
(void)({ const Value t100567 = p_51683; ({ const Value t100568[] = {x_51699, Value(65.0), Value(29.0), TX(5517)}; invoke(t100567, NM(349), SITE(66445), t100568, uint32_t(4)); }); });
(void)({ const Value t100569 = p_51683; ({ const Value t100570[] = {x_51699, Value(65.0), Value(28.0), Value(1.6), TX(5706)}; invoke(t100569, NM(48), SITE(66446), t100570, uint32_t(5)); }); });
(void)({ const Value t100571 = p_51683; ({ const Value t100572[] = {x_51699, Value(65.0), Value(26.0), Value((truthy(x_51699) ? (-120.0) : 0.0)), Value((truthy(x_51699) ? 120.0 : 360.0)), made(SHAPE(1299), {Value((truthy(x_51699) ? 6.0 : 12.0)), n3_51700, TX(5707), Value(1.2), W9_51686, Value(6.8), Value(0.5), (less(x_51699, Value(0.0), 0) ? TX(5704) : null)})}; invoke(t100571, NM(589), SITE(66447), t100572, uint32_t(6)); }); });
}
}
for (Walk t100573(listed({Value((-132.0)), Value(132.0)})); t100573.next();) { Value x_51701 = t100573.now();
(void)({ const Value t100574 = p_51683; ({ const Value t100575[] = {Value((num(x_51701) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5597), TX(5686), Value(1.0)}; invoke(t100574, NM(488), SITE(66448), t100575, uint32_t(8)); }); });
}
return undefined;
}
// function 3503
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value p_52638 = c.fn->held_()[2]; const Value N8_52643 = c.fn->held_()[3];  Value f3_52646 = c[0]; Value i_52647 = c[1]; 
const Value t102930 = listOf(element(get(self, NM(1262), SITE(67817)), i_52647)); Value X_52648 = element(t102930, 0.0); Value y_52649 = element(t102930, 1.0); Value d_52650 = element(t102930, 2.0); Value w_52651 = ({ const Value t102931[] = {Value((num(d_52650) * (134.0 - (88.0 * num(({ const Value t102932[] = {f3_52646, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102932, uint32_t(3)); }))))))}; call(clk2_51410, undefined, t102931, uint32_t(1)); }); double c2_52652 = std::cos(num(w_52651)); double s2_52653 = std::sin(num(w_52651));
(void)({ const Value t102933 = p_52638; ({ const Value t102934[] = {N8_52643, Value(1.9), add(X_52648, Value((c2_52652 * 17.0))), add(y_52649, Value((s2_52653 * 17.0))), add(X_52648, Value((c2_52652 * 31.5))), add(y_52649, Value((s2_52653 * 31.5)))}; invoke(t102933, NM(49), SITE(67818), t102934, uint32_t(6)); }); });
return undefined;
}
// back 3527
Value w7339(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51410 = c.fn->held_()[0]; const Value figured_51440 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2];  Value p_52660 = c[0]; Value S44_52661 = c[1]; Value D11_52662 = c[2]; 
Value W9_52663 = TX(6102); Value st6_52664 = made(SHAPE(1271), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102938 = p_52660; ({ const Value t102939[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102940 = p_52660; ({ const Value t102941[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(685)}; invoke(t102940, NM(335), SITE(67820), t102941, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102938, NM(509), SITE(67821), t102939, uint32_t(5)); }); });
(void)({ const Value t102942 = p_52660; ({ const Value t102943[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102942, NM(509), SITE(67822), t102943, uint32_t(5)); }); });
Value top3_52665 = f7166(Value(240.0), U2_51421); double every2_52666 = (less(top3_52665, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52667 = 0.0;
for (; ({ double t102945 = k_52667; (t102945 <= (num(top3_52665) / 2.0)); }); (k_52667 = (k_52667 + 1.0))) {
if (truthy(Jmod(k_52667, 5.0))) {
{
Value a2_52668 = ({ const Value t102946[] = {Value(((-110.0) + ((440.0 * k_52667) / num(top3_52665))))}; call(clk2_51410, undefined, t102946, uint32_t(1)); }); double c2_52669 = std::cos(num(a2_52668)); double s2_52670 = std::sin(num(a2_52668));
(void)({ const Value t102947 = p_52660; ({ const Value t102948[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52669 * 57.0))), Value((14.0 + (s2_52670 * 57.0))), Value(((-62.0) + (c2_52669 * 53.0))), Value((14.0 + (s2_52670 * 53.0)))}; invoke(t102947, NM(49), SITE(67823), t102948, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102949[] = {p_52660, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1336), {Value((-110.0)), Value(110.0), Value(6.4), st6_52664, Value(every2_52666), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51440, undefined, t102949, uint32_t(6)); });
(void)({ const Value t102950 = p_52660; ({ const Value t102951[] = {get(U2_51421, NM(126), SITE(67824)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52663}; invoke(t102950, NM(440), SITE(67825), t102951, uint32_t(5)); }); });
{ double r4_52671 = 0.0;
for (; ({ double t102953 = r4_52671; less(Value(t102953), get(S44_52661, NM(130), SITE(67826)), 2); }); (void)(r4_52671 = (r4_52671 + 100.0))) {
if (truthy(Jmod(r4_52671, 500.0))) {
{
Value a2_52672 = ({ const Value t102954 = p_52660; ({ const Value t102955[] = {S44_52661, Value(r4_52671)}; invoke(t102954, NM(1510), SITE(67827), t102955, uint32_t(2)); }); }); double c2_52673 = std::cos(num(a2_52672)); double s2_52674 = std::sin(num(a2_52672));
(void)({ const Value t102956 = p_52660; ({ const Value t102957[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52673 * 57.0))), Value((14.0 + (s2_52674 * 57.0))), Value((62.0 + (c2_52673 * 53.0))), Value((14.0 + (s2_52674 * 53.0)))}; invoke(t102956, NM(49), SITE(67828), t102957, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102958 = p_52660; ({ const Value t102959[] = {S44_52661, Value(57.0), made(SHAPE(1300), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52663, W9_52663, W9_52663})})}; invoke(t102958, NM(2748), SITE(67829), t102959, uint32_t(3)); }); });
(void)({ const Value t102960 = p_52660; ({ const Value t102961[] = {S44_52661, get(S44_52661, NM(24), SITE(67830)), get(S44_52661, NM(130), SITE(67831)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102960, NM(1121), SITE(67832), t102961, uint32_t(6)); }); });
(void)({ const Value t102962 = p_52660; ({ const Value t102963[] = {S44_52661, Value(40.0), Value(8.4), W9_52663, made(SHAPE(1313), {st6_52664})}; invoke(t102962, NM(2749), SITE(67833), t102963, uint32_t(5)); }); });
(void)({ const Value t102964 = p_52660; ({ const Value t102965[] = {add(add(TX(5534), get(S44_52661, NM(2750), SITE(67834))), TX(2829)), Value(62.0), Value((-7.0)), Value(6.0), W9_52663, made(SHAPE(1301), {Value(46.0)})}; invoke(t102964, NM(440), SITE(67835), t102965, uint32_t(6)); }); });
(void)({ const Value t102966 = get(self, NM(1262), SITE(67836)); ({ const Value t102967[] = {Value(function(w7340, "", 2, {clk2_51410, p_52660, W9_52663, st6_52664}, 2))}; invoke(t102966, NM(21), SITE(67837), t102967, uint32_t(1)); }); });
return undefined;
}
// rnd5 4741
double f7406(Box* s2_53092) { 
return (num((s2_53092->v = Value(Jmod((num(s2_53092->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5379
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value p_53454 = c[0]; Value S44_53455 = c[1]; Value D11_53456 = c[2]; 
Value x_53457 = get(p_53454, NM(7), SITE(68977));
(void)({ const Value t104705 = p_53454; ({ const Value t104706[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1916), TX(5848), Value(1.4)}; invoke(t104705, NM(488), SITE(68978), t104706, uint32_t(8)); }); });
(void)({ const Value t104707 = p_53454; ({ const Value t104708[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(686)}; invoke(t104707, NM(2757), SITE(68979), t104708, uint32_t(5)); }); });
for (Walk t104709(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104709.next();) { const Value t104710 = listOf(t104709.now()); Value a2_53458 = element(t104710, 0.0); Value b_53459 = element(t104710, 1.0);
(void)({ const Value t104711 = p_53454; ({ const Value t104712[] = {a2_53458, b_53459, Value(4.6), Value((num(a2_53458) * num(b_53459)))}; invoke(t104711, NM(2759), SITE(68980), t104712, uint32_t(4)); }); });
}
for (Walk t104713(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104715[] = {D11_53456}; call(G.two_160, undefined, t104715, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104713.next();) { const Value t104714 = listOf(t104713.now()); Value px3_53460 = element(t104714, 0.0); Value py2_53461 = element(t104714, 1.0); Value name_53462 = element(t104714, 2.0); Value yel_53463 = element(t104714, 3.0);
{
(void)({ const Value t104716 = p_53454; ({ const Value t104717[] = {px3_53460, py2_53461, Value(26.0), TX(5726)}; invoke(t104716, NM(349), SITE(68981), t104717, uint32_t(4)); }); });
(void)({ const Value t104718 = p_53454; ({ const Value t104719[] = {px3_53460, py2_53461, Value(25.4), Value(1.4), TX(6288)}; invoke(t104718, NM(48), SITE(68982), t104719, uint32_t(5)); }); });
(void)({ const Value t104720 = p_53454; ({ const Value t104721[] = {px3_53460, py2_53461, Value(23.4), TX(6289)}; invoke(t104720, NM(349), SITE(68983), t104721, uint32_t(4)); }); });
if (truthy(yel_53463)) {
{
(void)({ const Value t104722 = TX(6290); set(x_53457, NM(27), t104722, SITE(68984)); t104722; });
(void)({ const Value t104723 = x_53457; invoke(t104723, NM(119), SITE(68985), nullptr, uint32_t(0)); });
(void)({ const Value t104724 = x_53457; ({ const Value t104725[] = {px3_53460, py2_53461, Value(23.4), ({ const Value t104726[] = {Value(118.0)}; call(G.clk_137, undefined, t104726, uint32_t(1)); }), ({ const Value t104727[] = {Value(242.0)}; call(G.clk_137, undefined, t104727, uint32_t(1)); })}; invoke(t104724, NM(275), SITE(68986), t104725, uint32_t(5)); }); });
(void)({ const Value t104728 = x_53457; invoke(t104728, NM(204), SITE(68987), nullptr, uint32_t(0)); });
}
}
{ double i_53464 = 0.0;
for (; (i_53464 <= 6.0); (i_53464 = (i_53464 + 1.0))) {
{
Value a2_53465 = ({ const Value t104730[] = {Value(((-116.0) + (i_53464 * 38.7)))}; call(G.clk_137, undefined, t104730, uint32_t(1)); }); double c2_53466 = std::cos(num(a2_53465)); double s2_53467 = std::sin(num(a2_53465));
(void)({ const Value t104731 = p_53454; ({ const Value t104732[] = {TX(5546), Value((truthy(Jmod(i_53464, 2.0)) ? 1.2 : 2.2)), add(px3_53460, Value((c2_53466 * 22.0))), add(py2_53461, Value((s2_53467 * 22.0))), add(px3_53460, Value((c2_53466 * 16.5))), add(py2_53461, Value((s2_53467 * 16.5)))}; invoke(t104731, NM(49), SITE(68988), t104732, uint32_t(6)); }); });
}
} }
(void)({ const Value t104733 = p_53454; ({ const Value t104734[] = {name_53462, px3_53460, add(py2_53461, Value(15.5)), Value(7.0), (truthy(yel_53463) ? TX(994) : TX(6291)), made(SHAPE(1352), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104733, NM(440), SITE(68989), t104734, uint32_t(6)); }); });
}
}
(void)({ const Value t104735 = p_53454; ({ const Value t104736[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4853)}; invoke(t104735, NM(349), SITE(68990), t104736, uint32_t(4)); }); });
(void)({ const Value t104737 = p_53454; ({ const Value t104738[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104737, NM(48), SITE(68991), t104738, uint32_t(5)); }); });
(void)({ const Value t104739 = p_53454; ({ const Value t104740[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104739, NM(930), SITE(68992), t104740, uint32_t(5)); }); });
(void)({ const Value t104741 = p_53454; ({ const Value t104742[] = {S44_53455, Value(78.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104741, NM(2748), SITE(68993), t104742, uint32_t(3)); }); });
(void)({ const Value t104743 = p_53454; ({ const Value t104744[] = {S44_53455, get(S44_53455, NM(24), SITE(68994)), get(S44_53455, NM(130), SITE(68995)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104743, NM(1121), SITE(68996), t104744, uint32_t(6)); }); });
(void)({ const Value t104745 = p_53454; ({ const Value t104746[] = {S44_53455, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1298), {G.WERKS_165, TX(6296)})}; invoke(t104745, NM(2749), SITE(68997), t104746, uint32_t(5)); }); });
(void)({ const Value t104747 = p_53454; ({ const Value t104748[] = {add(add(TX(5534), get(S44_53455, NM(2750), SITE(68998))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1345), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104747, NM(39), SITE(68999), t104748, uint32_t(6)); }); });
(void)({ const Value t104749 = p_53454; ({ const Value t104750[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104749, NM(154), SITE(69000), t104750, uint32_t(8)); }); });
return undefined;
}
// live 5588
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value p_53521 = c[0]; Value S44_53522 = c[1]; Value D11_53523 = c[2]; Value v_53524 = c[3]; 
for (Walk t105042(listed({listed({Value((-35.0)), TX(6130), Value(less(get(get(v_53524, NM(174), SITE(69175)), NM(2711), SITE(69176)), Value(0.7), 0))}), listed({Value(35.0), TX(6131), Value(equal(get(v_53524, NM(38), SITE(69177)), TX(18)))})})); t105042.next();) { const Value t105043 = listOf(t105042.now()); Value px3_53525 = element(t105043, 0.0); Value c2_53526 = element(t105043, 1.0); Value on14_53527 = element(t105043, 2.0);
(void)({ const Value t105044 = p_53521; ({ const Value t105045[] = {px3_53525, Value(74.0), Value(6.0), c2_53526, ({ const Value t105046 = get(v_53524, NM(220), SITE(69178)); !truthy(t105046) ? t105046 : on14_53527; }), TX(4417)}; invoke(t105044, NM(133), SITE(69179), t105045, uint32_t(6)); }); });
}
(void)({ const Value t105047 = p_53521; ({ const Value t105048[] = {get(v_53524, NM(38), SITE(69180)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t105049 = v_53524; ({ const Value t105050[] = {TX(6353), TX(6359)}; invoke(t105049, NM(190), SITE(69181), t105050, uint32_t(2)); }); }), ({ Obj* t105051 = object(3); copyInto(t105051, G.DECO_162); t105051->put(NM(4), Value(0.6)); t105051->put(NM(1961), Value(14.0)); Value{t105051}; })}; invoke(t105047, NM(2747), SITE(69182), t105048, uint32_t(6)); }); });
(void)({ const Value t105052 = p_53521; ({ const Value t105053[] = {get(v_53524, NM(1119), SITE(69183)), Value(10.5), Value(19.5), Value(12.0), TX(6353), ({ Obj* t105054 = object(4); copyInto(t105054, G.DECO_162); t105054->put(NM(4), Value(0.6)); t105054->put(NM(359), Value(0.34)); t105054->put(NM(1961), Value(29.0)); Value{t105054}; })}; invoke(t105052, NM(2747), SITE(69184), t105053, uint32_t(6)); }); });
(void)({ const Value t105055 = p_53521; ({ const Value t105056[] = {get(v_53524, NM(2755), SITE(69185)), Value(0.0), Value(35.0), Value(6.0), TX(6353), made(SHAPE(1303), {Value(1.0), Value(30.0)})}; invoke(t105055, NM(39), SITE(69186), t105056, uint32_t(6)); }); });
(void)({ const Value t105057 = p_53521; ({ const Value t105058[] = {Value(0.0), Value((-23.0)), ({ const Value t105059 = p_53521; ({ const Value t105060[] = {S44_53522, get(v_53524, NM(0), SITE(69187))}; invoke(t105059, NM(1510), SITE(69188), t105060, uint32_t(2)); }); }), TX(6157), Value(63.0), Value(6.4), TX(4333), Value(14.0)}; invoke(t105057, NM(1520), SITE(69189), t105058, uint32_t(8)); }); });
(void)({ const Value t105061 = p_53521; ({ const Value t105062[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t105063 = p_53521; ({ const Value t105064[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t105063, NM(312), SITE(69190), t105064, uint32_t(3)); }); })}; invoke(t105061, NM(349), SITE(69191), t105062, uint32_t(4)); }); });
return undefined;
}
// function 6370
Value w7559(const Call& c) { (void)c;   const double top3_53878 = num(c.fn->held_()[0]);  Value q2_53882 = c[0]; 
return Value(((top3_53878 / num(q2_53882)) <= 6.5));
}
// back 6449
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53915 = c[0]; Value S44_53916 = c[1]; Value D11_53917 = c[2]; 
(void)({ const Value t106298 = p_53915; ({ const Value t106299[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t106298, NM(509), SITE(69978), t106299, uint32_t(5)); }); });
(void)({ const Value t106300 = p_53915; ({ const Value t106301[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t106300, NM(488), SITE(69979), t106301, uint32_t(7)); }); });
(void)({ const Value t106302 = p_53915; ({ const Value t106303[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t106304 = p_53915; ({ const Value t106305[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t106304, NM(335), SITE(69980), t106305, uint32_t(6)); }); }), TX(4365)}; invoke(t106302, NM(509), SITE(69981), t106303, uint32_t(4)); }); });
(void)({ const Value t106306 = get(p_53915, NM(7), SITE(69982)); invoke(t106306, NM(35), SITE(69983), nullptr, uint32_t(0)); });
(void)({ const Value t106307 = get(p_53915, NM(7), SITE(69984)); invoke(t106307, NM(121), SITE(69985), nullptr, uint32_t(0)); });
for (Walk t106308(listed({Value((-1.0)), Value(1.0)})); t106308.next();) { Value m3_53920 = t106308.now();
(void)({ const Value t106309 = p_53915; ({ const Value t106310[] = {TX(6578), Value(1.4), Value((num(m3_53920) * 12.0)), Value((-32.0)), Value((num(m3_53920) * 66.0)), Value(92.0)}; invoke(t106309, NM(49), SITE(69986), t106310, uint32_t(6)); }); });
}
(void)({ const Value t106311 = p_53915; ({ const Value t106312[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t106311, NM(49), SITE(69987), t106312, uint32_t(6)); }); });
(void)({ const Value t106313 = get(p_53915, NM(7), SITE(69988)); invoke(t106313, NM(40), SITE(69989), nullptr, uint32_t(0)); });
(void)({ const Value t106314[] = {Value(26.0), Value(function(w7571, "", 2, {p_53915, S44_53916, self}, 2))}; call(G.rowOf_175, undefined, t106314, uint32_t(2)); });
(void)({ const Value t106315[] = {Value(14.0), Value(function(w7572, "", 2, {p_53915, self}, 2))}; call(G.rowOf_175, undefined, t106315, uint32_t(2)); });
double n3_53918 = ({ Value t106316 = get(S44_53916, NM(130), SITE(69990)); (num(t106316) / num(get(S44_53916, NM(2770), SITE(69991)))); }); double e_53919 = Jmax(num(({ const Value t106317 = p_53915; ({ const Value t106318[] = {S44_53916, Value((108.0 / n3_53918)), Value(9.0), Value(0.75)}; invoke(t106317, NM(529), SITE(69992), t106318, uint32_t(4)); }); })), 1.0);
{ double i_53925 = 0.0;
for (; (i_53925 <= n3_53918); (void)(i_53925 = (i_53925 + e_53919))) {
(void)({ const Value t106320 = p_53915; ({ const Value t106321[] = {Value(({ double t106323 = ({ double t106322 = i_53925; (t106322 * num(get(S44_53916, NM(2770), SITE(69993)))); }); (t106323 / num(get(S44_53916, NM(2750), SITE(69994)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53925 / n3_53918)))) - 13.0)), Value((79.0 - (98.0 * (i_53925 / n3_53918)))), Value(9.0), (({ double t106325 = ({ double t106324 = i_53925; (t106324 * num(get(S44_53916, NM(2770), SITE(69995)))); }); less(Value(t106325), get(S44_53916, NM(24), SITE(69996)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t106326 = object(2); copyInto(t106326, G.SQUARE_169); t106326->put(NM(265), Value(1.0)); Value{t106326}; })}; invoke(t106320, NM(2747), SITE(69997), t106321, uint32_t(6)); }); });
} }
(void)({ const Value t106327 = p_53915; ({ const Value t106328[] = {({ const Value t106329[] = {D11_53917}; call(G.two_160, undefined, t106329, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1301), {Value(32.0)})}; invoke(t106327, NM(440), SITE(69998), t106328, uint32_t(6)); }); });
return undefined;
}
// function 6492
Value w7577(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53945 = c.fn->held_()[0]; const Value S44_53943 = c.fn->held_()[1]; const Value p_53942 = c.fn->held_()[2];  Value i_53953 = c[0]; Value f3_53954 = c[1]; 
if (truthy(({ const Value t106387 = v_53945; ({ const Value t106388[] = {Value((num(f3_53954) * num(get(S44_53943, NM(130), SITE(70038)))))}; invoke(t106387, NM(66), SITE(70039), t106388, uint32_t(1)); }); }))) {
(void)({ const Value t106389 = self; ({ const Value t106390[] = {p_53942, Value((-1.0)), f3_53954, (({ double t106391 = (num(f3_53954) * num(get(S44_53943, NM(130), SITE(70040)))); less(Value(t106391), get(S44_53943, NM(24), SITE(70041)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106389, NM(1734), SITE(70042), t106390, uint32_t(4)); }); });
}
return undefined;
}
// live 6670
Value w7602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54034 = c[0]; Value S44_54035 = c[1]; Value D11_54036 = c[2]; Value v_54037 = c[3]; 
Value x_54038 = get(p_54034, NM(7), SITE(70199));
(void)({ const Value t106625 = x_54038; invoke(t106625, NM(35), SITE(70200), nullptr, uint32_t(0)); });
(void)({ const Value t106626 = x_54038; invoke(t106626, NM(119), SITE(70201), nullptr, uint32_t(0)); });
(void)({ const Value t106627 = x_54038; ({ const Value t106628[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106627, NM(120), SITE(70202), t106628, uint32_t(4)); }); });
(void)({ const Value t106629 = x_54038; invoke(t106629, NM(121), SITE(70203), nullptr, uint32_t(0)); });
(void)({ const Value t106630 = p_54034; ({ const Value t106631[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106632 = p_54034; ({ const Value t106633[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106632, NM(335), SITE(70204), t106633, uint32_t(9)); }); })}; invoke(t106630, NM(120), SITE(70205), t106631, uint32_t(5)); }); });
{ double q2_54039 = 0.0;
for (; ({ double t106636 = q2_54039; less(Value(t106636), add(get(S44_54035, NM(130), SITE(70207)), Value(1.0)), 2); }); (void)(q2_54039 = ({ double t106634 = q2_54039; (t106634 + (num(get(S44_54035, NM(2770), SITE(70206))) / 5.0)); }))) {
{
const Value t106639 = listOf(({ const Value t106637 = self; ({ const Value t106638[] = {S44_54035, Value(q2_54039), get(v_54037, NM(0), SITE(70208))}; invoke(t106637, NM(485), SITE(70209), t106638, uint32_t(3)); }); })); Value a2_54040 = element(t106639, 0.0); Value y_54041 = element(t106639, 1.0);
if ((std::fabs(num(a2_54040)) > 1.4)) {
continue;
}
double c2_54042 = std::cos(num(a2_54040)); bool b_54043 = (Jmod(Jround(({ double t106640 = q2_54039; (t106640 / (num(get(S44_54035, NM(2770), SITE(70210))) / 5.0)); })), 5.0) == 0.0); bool red_54044 = ({ double t106641 = q2_54039; (t106641 >= (num(get(S44_54035, NM(24), SITE(70211))) - 1.0)); });
(void)({ const double t106642 = (0.25 + (0.75 * c2_54042)); set(x_54038, NM(30), Value(t106642), SITE(70212)); t106642; });
(void)({ const Value t106643 = p_54034; ({ const Value t106644[] = {Value((-83.0)), Value((num(y_54041) - (1.4 * c2_54042))), Value((b_54043 ? 22.0 : 11.0)), Value((2.8 * c2_54042)), (red_54044 ? TX(5856) : TX(6634))}; invoke(t106643, NM(120), SITE(70213), t106644, uint32_t(5)); }); });
if ((b_54043 && (((c2_54042 * 34.0) * num(get(p_54034, NM(152), SITE(70214)))) > 9.0))) {
{
(void)({ const Value t106645 = x_54038; invoke(t106645, NM(35), SITE(70215), nullptr, uint32_t(0)); });
(void)({ const Value t106646 = x_54038; ({ const Value t106647[] = {Value((-16.0)), y_54041}; invoke(t106646, NM(187), SITE(70216), t106647, uint32_t(2)); }); });
(void)({ const Value t106648 = x_54038; ({ const Value t106649[] = {Value(1.0), Value(c2_54042)}; invoke(t106648, NM(188), SITE(70217), t106649, uint32_t(2)); }); });
(void)({ const Value t106650 = p_54034; ({ const Value t106651[] = {Value(({ double t106652 = q2_54039; (t106652 / num(get(S44_54035, NM(2750), SITE(70218)))); })), Value(0.0), Value(0.0), Value(34.0), (red_54044 ? TX(6635) : TX(6634)), ({ Obj* t106653 = object(2); copyInto(t106653, G.SANS_166); t106653->put(NM(1961), Value(46.0)); Value{t106653}; })}; invoke(t106650, NM(2747), SITE(70219), t106651, uint32_t(6)); }); });
(void)({ const Value t106654 = x_54038; invoke(t106654, NM(40), SITE(70220), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106655 = 1.0; set(x_54038, NM(30), Value(t106655), SITE(70221)); t106655; });
(void)({ const Value t106656 = x_54038; invoke(t106656, NM(40), SITE(70222), nullptr, uint32_t(0)); });
(void)({ const Value t106657 = p_54034; ({ const Value t106658[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106657, NM(49), SITE(70223), t106658, uint32_t(6)); }); });
(void)({ const Value t106659 = p_54034; ({ const Value t106660[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106659, NM(509), SITE(70224), t106660, uint32_t(3)); }); });
(void)({ const Value t106661 = p_54034; ({ const Value t106662[] = {get(v_54037, NM(38), SITE(70225)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106663 = v_54037; ({ const Value t106664[] = {TX(6634), TX(6633)}; invoke(t106663, NM(190), SITE(70226), t106664, uint32_t(2)); }); }), ({ Obj* t106665 = object(2); copyInto(t106665, G.SANS_166); t106665->put(NM(1961), Value(40.0)); Value{t106665}; })}; invoke(t106661, NM(2747), SITE(70227), t106662, uint32_t(6)); }); });
(void)({ const Value t106666 = p_54034; ({ const Value t106667[] = {get(v_54037, NM(1119), SITE(70228)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106668 = object(2); copyInto(t106668, G.SANS_166); t106668->put(NM(1961), Value(52.0)); Value{t106668}; })}; invoke(t106666, NM(2747), SITE(70229), t106667, uint32_t(6)); }); });
(void)({ const Value t106669 = p_54034; ({ const Value t106670[] = {get(v_54037, NM(2755), SITE(70230)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1301), {Value(50.0)})}; invoke(t106669, NM(39), SITE(70231), t106670, uint32_t(6)); }); });
return undefined;
}
// tank 8022
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value i_54713 = c[0]; Value C7_54714 = c[1]; 
Value c2_54715 = ({ const Value t108179 = ({ const Value t108178[] = {i_54713}; call(G.norm_225, undefined, t108178, uint32_t(1)); }); ({ const Value t108180[] = {Value(function(w7747, "", 1, {}, 2))}; invoke(t108179, NM(208), SITE(71686), t108180, uint32_t(1)); }); }); Value D11_54716 = ({ const Value t108181[] = {i_54713, C7_54714}; call(G.chief_236, undefined, t108181, uint32_t(2)); });
return (truthy(c2_54715) ? listed({Value(({ Value t108182 = get(c2_54715, NM(7), SITE(71687)); (num(t108182) - num((truthy(get(c2_54715, NM(488), SITE(71690))) ? Value((num(element(get(c2_54715, NM(488), SITE(71688)), 0.0)) / 2.0)) : get(c2_54715, NM(61), SITE(71689))))); })), ({ Value t108183 = get(c2_54715, NM(7), SITE(71691)); add(t108183, (truthy(get(c2_54715, NM(488), SITE(71694))) ? Value((num(element(get(c2_54715, NM(488), SITE(71692)), 0.0)) / 2.0)) : get(c2_54715, NM(61), SITE(71693)))); })}) : (truthy(({ const Value t108184 = G.TOLD_232; ({ const Value t108185[] = {i_54713}; invoke(t108184, NM(84), SITE(71697), t108185, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54716, NM(7), SITE(71695))) - 4.0)), add(get(D11_54716, NM(7), SITE(71696)), Value(4.0))}) : null));
}
// wantOf 9571
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value land3_55377 = c[0]; Value R6_55378 = c[1]; Value road7_55379 = c[2]; 
Value a2_55380 = ({ const Value t109856 = ({ Value t109853; t109853 = ({ const Value t109855 = ({ Value t109854 = G.USE_301; element(t109854, get(land3_55377, NM(80), SITE(73189))); }); if (t109855.none()) goto L109852; element(t109855, road7_55379); }); L109852: t109853; }); truthy(t109856) ? t109856 : Value(object()); }); Value b_55381 = ({ const Value t109858 = get(R6_55378, NM(2870), SITE(73190)); truthy(t109858) ? t109858 : ((equal(get(R6_55378, NM(666), SITE(73192)), Value(3.0)) && equal(road7_55379, TX(593))) ? made(SHAPE(1412), {Value(1.0)}) : ((equal(get(R6_55378, NM(666), SITE(73191)), Value(2.0)) && !equal(road7_55379, TX(593))) ? ({ Obj* t109857 = object(1); { const Name k_ = nameOf((equal(road7_55379, TX(486)) ? TX(2303) : TX(6828))); t109857->put(k_, Value(1.0)); } Value{t109857}; }) : null)); });
return (truthy(b_55381) ? b_55381 : a2_55380);
}
// rod 10744
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56065 = c[0]; Value w_56066 = c[1]; Value h4_56067 = c[2]; 
(void)({ const Value t111161 = P15_56065; ({ const Value t111162[] = {({ const Value t111163[] = {Value((-9.0)), Value((-9.0)), add(w_56066, Value(9.0)), add(h4_56067, Value(9.0))}; call(G.bx_400, undefined, t111163, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t111161, NM(116), SITE(74091), t111162, uint32_t(2)); }); });
return undefined;
}
// beam 11863
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56451 = c[0]; Value x_56452 = c[1]; Value y02_56453 = c[2]; Value y12_56454 = c[3]; Value l_56455 = c[4]; Value t112028 = c[5]; if (t112028.undef()) t112028 = l_56455; Value r4_56456 = t112028; 
(void)({ const Value t112029 = P15_56451; ({ const Value t112030[] = {({ const Value t112031[] = {Value((-num(x_56452))), Value((num(y02_56453) - 3.0)), x_56452, add(y02_56453, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112031, uint32_t(5)); }), TX(119)}; invoke(t112029, NM(116), SITE(74341), t112030, uint32_t(2)); }); });
for (Walk t112032(listed({listed({Value((-1.0)), l_56455}), listed({Value(1.0), r4_56456})})); t112032.next();) { const Value t112033 = listOf(t112032.now()); Value k_56457 = element(t112033, 0.0); Value col_56458 = element(t112033, 1.0);
{
Value d_56459 = (less(k_56457, Value(0.0), 0) ? ({ const Value t112034[] = {Value((-num(x_56452))), y02_56453, Value((-6.0)), y12_56454, Value(3.0)}; call(G.bx3_445, undefined, t112034, uint32_t(5)); }) : ({ const Value t112035[] = {Value(6.0), y02_56453, x_56452, y12_56454, Value(3.0)}; call(G.bx3_445, undefined, t112035, uint32_t(5)); }));
(void)({ const Value t112036 = P15_56451; ({ const Value t112037[] = {d_56459, col_56458}; invoke(t112036, NM(116), SITE(74342), t112037, uint32_t(2)); }); });
(void)({ const Value t112038 = P15_56451; ({ const Value t112039[] = {d_56459, y02_56453, y12_56454, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t112038, NM(127), SITE(74343), t112039, uint32_t(4)); }); });
(void)({ const Value t112040 = P15_56451; ({ const Value t112041[] = {d_56459, Value(0.4), TX(70), Value(0.7)}; invoke(t112040, NM(117), SITE(74344), t112041, uint32_t(4)); }); });
}
}
(void)({ const Value t112042 = P15_56451; ({ const Value t112043[] = {({ const Value t112044[] = {Value((-6.0)), y02_56453, Value(6.0), Value((num(y12_56454) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t112044, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t112042, NM(116), SITE(74345), t112043, uint32_t(3)); }); });
return undefined;
}
// function 12917
Value w8204(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56637 = c.fn->held_()[0]; const Value back6_56638 = c.fn->held_()[1]; const Value hats_56641 = c.fn->held_()[2];  const Value t113186 = listOf(c[0]); Value x_56642 = element(t113186, 0.0); Value y_56643 = element(t113186, 1.0); Value col_56644 = element(t113186, 2.0); Value i_56645 = c[1]; 
if (truthy(get(get(P15_56637, NM(171), SITE(74676)), NM(172), SITE(74677)))) {
return undefined;
}
(void)({ Value t113187 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56645); Value t113188 = ({ 0.0; undefined; }); f108(P15_56637, x_56642, y_56643, 1.0, col_56644, t113187, t113188, Value(!truthy(back6_56638))); });
Value h4_56646 = element(hats_56641, i_56645);
(void)({ const Value t113189 = P15_56637; ({ const Value t113190[] = {({ const Value t113191[] = {x_56642, add(y_56643, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t113191, uint32_t(4)); }), h4_56646}; invoke(t113189, NM(116), SITE(74678), t113190, uint32_t(2)); }); });
(void)({ const Value t113192 = P15_56637; ({ const Value t113193[] = {glue({TX(89), Value((num(x_56642) - 8.6)), TX(1), add(y_56643, Value(5.0)), TX(124), Value((num(x_56642) - 8.0)), TX(1), add(y_56643, Value(15.0)), TX(67), add(x_56642, Value(8.0)), TX(1), add(y_56643, Value(15.0)), TX(67), add(x_56642, Value(8.6)), TX(1), add(y_56643, Value(5.0)), TX(91)}), h4_56646}; invoke(t113192, NM(116), SITE(74679), t113193, uint32_t(2)); }); });
(void)({ const Value t113194 = P15_56637; ({ const Value t113195[] = {glue({TX(89), Value((num(x_56642) - 8.6)), TX(1), add(y_56643, Value(5.0)), TX(124), Value((num(x_56642) - 8.0)), TX(1), add(y_56643, Value(15.0)), TX(67), add(x_56642, Value(8.0)), TX(1), add(y_56643, Value(15.0)), TX(67), add(x_56642, Value(8.6)), TX(1), add(y_56643, Value(5.0)), TX(91)}), add(y_56643, Value(5.0)), add(y_56643, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113194, NM(127), SITE(74680), t113195, uint32_t(4)); }); });
return undefined;
}
// back 13662
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56770 = c[0]; 
(void)f125(P15_56770, MISSING);
(void)({ const Value t114005 = P15_56770; ({ const Value t114006[] = {({ const Value t114007[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t114007, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t114005, NM(116), SITE(74904), t114006, uint32_t(2)); }); });
(void)({ const Value t114008 = P15_56770; ({ const Value t114009[] = {({ const Value t114010[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t114010, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t114008, NM(116), SITE(74905), t114009, uint32_t(2)); }); });
(void)({ const Value t114011 = P15_56770; ({ const Value t114012[] = {({ const Value t114013[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t114013, uint32_t(5)); }), TX(129)}; invoke(t114011, NM(129), SITE(74906), t114012, uint32_t(2)); }); });
(void)f118(P15_56770, 132.0, undefined);
(void)({ const Value t114014[] = {P15_56770, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t114014, uint32_t(3)); });
return undefined;
}
// back 14061
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56827 = c[0]; 
(void)({ const Value t114309 = P15_56827; ({ const Value t114310[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114309, NM(116), SITE(75001), t114310, uint32_t(2)); }); });
for (Walk t114311(listed({Value(40.0), Value(84.0)})); t114311.next();) { Value x_56830 = t114311.now();
(void)({ const Value t114312 = P15_56827; ({ const Value t114313[] = {glue({TX(89), x_56830, TX(7104), Value((num(x_56830) - 4.0)), TX(7105), add(x_56830, Value(5.0)), TX(7106), x_56830, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t114312, NM(128), SITE(75002), t114313, uint32_t(4)); }); });
}
double y02_56828 = 98.0; double y12_56829 = 254.0;
{ double i_56831 = 0.0;
for (; (i_56831 < 6.0); (i_56831 = (i_56831 + 1.0))) {
{
Value y_56832 = ({ const Value t114315[] = {Value(y02_56828), Value(y12_56829), Value((i_56831 / 6.0))}; call(G.I_443, undefined, t114315, uint32_t(3)); }); Value d_56833 = ({ const Value t114316[] = {Value((-114.0)), add(y_56832, Value(1.5)), Value(114.0), add(y_56832, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t114316, uint32_t(5)); });
(void)({ const Value t114317 = P15_56827; ({ const Value t114318[] = {d_56833, (truthy(Jmod(i_56831, 2.0)) ? TX(120) : TX(113))}; invoke(t114317, NM(116), SITE(75003), t114318, uint32_t(2)); }); });
(void)({ const Value t114319 = P15_56827; ({ const Value t114320[] = {d_56833, y_56832, add(y_56832, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114319, NM(127), SITE(75004), t114320, uint32_t(4)); }); });
}
} }
for (Walk t114321(listed({Value(0.0), Value(78.0), Value(114.0)})); t114321.next();) { Value x_56834 = t114321.now();
(void)({ const Value t114322 = P15_56827; ({ const Value t114323[] = {({ const Value t114324[] = {Value((num(x_56834) - (truthy(x_56834) ? 4.0 : 0.0))), Value(y02_56828), add(x_56834, Value(4.0)), Value(y12_56829), Value(1.0)}; call(G.bx3_445, undefined, t114324, uint32_t(5)); }), TX(165)}; invoke(t114322, NM(129), SITE(75005), t114323, uint32_t(2)); }); });
}
for (Walk t114325(listed({Value(40.0)})); t114325.next();) { Value x_56835 = t114325.now();
{
(void)({ const Value t114326 = P15_56827; ({ const Value t114327[] = {({ const Value t114328[] = {x_56835, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t114328, uint32_t(3)); }), TX(165)}; invoke(t114326, NM(129), SITE(75006), t114327, uint32_t(2)); }); });
(void)({ const Value t114329 = P15_56827; ({ const Value t114330[] = {({ const Value t114331[] = {x_56835, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t114331, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114329, NM(129), SITE(75007), t114330, uint32_t(2)); }); });
(void)({ const Value t114332 = P15_56827; ({ const Value t114333[] = {({ const Value t114334[] = {x_56835, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t114334, uint32_t(3)); }), TX(165)}; invoke(t114332, NM(129), SITE(75008), t114333, uint32_t(2)); }); });
}
}
(void)f131(P15_56827, 96.0, made(SHAPE(1427), {Value(116.0), TX(53)}));
{ double x_56836 = 12.0;
for (; (x_56836 < 110.0); (void)(x_56836 = (x_56836 + 24.0))) {
(void)({ const Value t114336 = P15_56827; ({ const Value t114337[] = {({ const Value t114338[] = {Value(x_56836), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t114338, uint32_t(3)); }), ((Jmod(x_56836, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t114336, NM(129), SITE(75009), t114337, uint32_t(2)); }); });
} }
return undefined;
}
// bars2 14991
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57049 = c[0]; Value y_57050 = c[1]; Value w_57051 = c[2]; Value t115371 = c[3]; if (t115371.undef()) t115371 = Value(118.0); Value m3_57052 = t115371; 
(void)({ const Value t115372 = P15_57049; ({ const Value t115373[] = {glue({TX(89), Value((-num(w_57051))), TX(1), y_57050, TX(7164), Value((num(y_57050) - 3.0)), TX(7165), Value((num(y_57050) - 3.0)), TX(69), w_57051, TX(1), y_57050}), Value(3.0), TX(119), Value(1.0)}; invoke(t115372, NM(117), SITE(75354), t115373, uint32_t(4)); }); });
if (truthy(m3_57052)) {
{
(void)({ const Value t115374 = P15_57049; ({ const Value t115375[] = {glue({TX(89), Value((num(w_57051) * 0.74)), TX(1), y_57050, TX(69), Value((num(w_57051) * 0.92)), TX(1), Value((num(m3_57052) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115374, NM(128), SITE(75355), t115375, uint32_t(4)); }); });
(void)({ const Value t115376 = P15_57049; ({ const Value t115377[] = {({ const Value t115378[] = {Value((num(w_57051) * 0.98)), m3_57052, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115378, uint32_t(4)); }), TX(119)}; invoke(t115376, NM(129), SITE(75356), t115377, uint32_t(2)); }); });
}
}
return undefined;
}
// dash 26417
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58610 = c[0]; 
(void)({ const Value t124379 = P15_58610; ({ const Value t124380[] = {({ const Value t124381[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t124381, uint32_t(5)); }), TX(70)}; invoke(t124379, NM(116), SITE(78661), t124380, uint32_t(2)); }); });
(void)({ const Value t124382 = P15_58610; ({ const Value t124383[] = {({ const Value t124384[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t124384, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124382, NM(127), SITE(78662), t124383, uint32_t(4)); }); });
(void)({ const Value t124385 = P15_58610; ({ const Value t124386[] = {({ const Value t124387[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124387, uint32_t(4)); }), TX(70)}; invoke(t124385, NM(116), SITE(78663), t124386, uint32_t(2)); }); });
Value d_58611 = ({ const Value t124388[] = {TX(8574)}; call(G.shut_739, undefined, t124388, uint32_t(1)); });
(void)({ const Value t124389 = P15_58610; ({ const Value t124390[] = {d_58611, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t124389, NM(116), SITE(78664), t124390, uint32_t(2)); }); });
(void)({ const Value t124391 = P15_58610; ({ const Value t124392[] = {d_58611, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t124391, NM(127), SITE(78665), t124392, uint32_t(4)); }); });
(void)({ const Value t124393 = P15_58610; ({ const Value t124394[] = {({ const Value t124395[] = {TX(8575)}; call(G.shut_739, undefined, t124395, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t124393, NM(127), SITE(78666), t124394, uint32_t(4)); }); });
(void)({ const Value t124396 = P15_58610; ({ const Value t124397[] = {({ const Value t124398[] = {TX(8576)}; call(G.run2_740, undefined, t124398, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124396, NM(117), SITE(78667), t124397, uint32_t(4)); }); });
(void)({ const Value t124399 = P15_58610; ({ const Value t124400[] = {({ const Value t124401[] = {TX(8577)}; call(G.run2_740, undefined, t124401, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t124399, NM(117), SITE(78668), t124400, uint32_t(4)); }); });
(void)({ const Value t124402 = P15_58610; ({ const Value t124403[] = {({ const Value t124404[] = {TX(8578)}; call(G.shut_739, undefined, t124404, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t124402, NM(127), SITE(78669), t124403, uint32_t(4)); }); });
(void)({ const Value t124405 = P15_58610; ({ const Value t124406[] = {({ const Value t124407[] = {TX(8579)}; call(G.shut_739, undefined, t124407, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t124405, NM(116), SITE(78670), t124406, uint32_t(2)); }); });
(void)({ const Value t124408 = P15_58610; ({ const Value t124409[] = {({ const Value t124410[] = {TX(8580)}; call(G.run2_740, undefined, t124410, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t124408, NM(117), SITE(78671), t124409, uint32_t(4)); }); });
(void)({ const Value t124411 = P15_58610; ({ const Value t124412[] = {({ const Value t124413[] = {TX(8581)}; call(G.shut_739, undefined, t124413, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t124411, NM(127), SITE(78672), t124412, uint32_t(4)); }); });
(void)({ const Value t124414[] = {P15_58610, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124414, uint32_t(7)); });
(void)({ const Value t124415[] = {P15_58610, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124415, uint32_t(7)); });
for (Walk t124416(listed({Value(39.0), Value(51.4)})); t124416.next();) { Value x_58612 = t124416.now();
{
(void)({ const Value t124417 = P15_58610; ({ const Value t124418[] = {({ const Value t124419[] = {x_58612, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124419, uint32_t(3)); }), TX(70)}; invoke(t124417, NM(116), SITE(78673), t124418, uint32_t(2)); }); });
(void)({ const Value t124420 = P15_58610; ({ const Value t124421[] = {({ const Value t124422[] = {x_58612, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t124422, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t124420, NM(117), SITE(78674), t124421, uint32_t(4)); }); });
(void)({ const Value t124423 = P15_58610; ({ const Value t124424[] = {glue({TX(89), Value((num(x_58612) - 2.0)), TX(8582)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t124423, NM(117), SITE(78675), t124424, uint32_t(4)); }); });
}
}
(void)({ const Value t124425 = P15_58610; ({ const Value t124426[] = {({ const Value t124427[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t124427, uint32_t(5)); }), TX(70)}; invoke(t124425, NM(116), SITE(78676), t124426, uint32_t(2)); }); });
for (Walk t124428(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t124428.next();) { Value x_58613 = t124428.now();
(void)({ const Value t124429 = P15_58610; ({ const Value t124430[] = {({ const Value t124431[] = {x_58613, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t124431, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t124429, NM(116), SITE(78677), t124430, uint32_t(2)); }); });
}
(void)({ const Value t124432 = P15_58610; ({ const Value t124433[] = {({ const Value t124434[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t124434, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t124432, NM(116), SITE(78678), t124433, uint32_t(2)); }); });
(void)({ const Value t124435[] = {P15_58610, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t124435, uint32_t(7)); });
return undefined;
}
// draw 27281
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58759 = c[0]; 
for (Walk t126080(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t126080.next();) { const Value t126081 = listOf(t126080.now()); Value x_58760 = element(t126081, 0.0); Value y_58761 = element(t126081, 1.0);
(void)({ const Value t126082 = P15_58759; ({ const Value t126083[] = {({ const Value t126084[] = {glue({x_58760, TX(1), y_58761, TX(8869)})}; call(G.run2_740, undefined, t126084, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t126082, NM(128), SITE(79230), t126083, uint32_t(4)); }); });
}
(void)({ const Value t126085[] = {P15_58759, ({ const Value t126086[] = {TX(8870)}; call(G.run2_740, undefined, t126086, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t126085, uint32_t(4)); });
(void)({ const Value t126087 = P15_58759; ({ const Value t126088[] = {TX(8871), Value(2.0), TX(70), Value(0.8)}; invoke(t126087, NM(117), SITE(79231), t126088, uint32_t(4)); }); });
(void)({ const Value t126089 = P15_58759; ({ const Value t126090[] = {TX(8871), Value(1.5), TX(128), Value(1.0)}; invoke(t126089, NM(117), SITE(79232), t126090, uint32_t(4)); }); });
(void)({ const Value t126091[] = {P15_58759, ({ const Value t126092[] = {TX(8872)}; call(G.run2_740, undefined, t126092, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t126091, uint32_t(5)); });
(void)({ const Value t126093 = P15_58759; ({ const Value t126094[] = {({ const Value t126095[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t126095, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t126093, NM(129), SITE(79233), t126094, uint32_t(2)); }); });
(void)({ const Value t126096 = P15_58759; ({ const Value t126097[] = {({ const Value t126098[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t126098, uint32_t(3)); }), TX(59)}; invoke(t126096, NM(129), SITE(79234), t126097, uint32_t(2)); }); });
(void)({ const Value t126099[] = {P15_58759, TX(8873), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126099, uint32_t(5)); });
{ double x_58762 = 41.0;
for (; (x_58762 < 57.0); (void)(x_58762 = (x_58762 + 2.0))) {
(void)({ const Value t126101 = P15_58759; ({ const Value t126102[] = {glue({TX(89), Value(x_58762), TX(1), ({ const Value t126103[] = {Value((6.2 - ((x_58762 - 39.0) * 0.21)))}; call(G.R_733, undefined, t126103, uint32_t(1)); }), TX(8874)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t126101, NM(128), SITE(79235), t126102, uint32_t(4)); }); });
} }
return undefined;
}
// function 28240
Value w8855(const Call& c) { (void)c;   const Value w_58984 = c.fn->held_()[0]; const Value p_58978 = c.fn->held_()[1];  Value j_58985 = c[0]; 
return Value((Jround((num(({ const Value t126961 = w_58984; ({ const Value t126962[] = {Value(function(w8856, "", 3, {p_58978, j_58985}, 2)), Value(0.0)}; invoke(t126961, NM(132), SITE(79564), t126962, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// bonnet 28737
Value w8880(const Call& c) { (void)c;     Value P15_59129 = c[0]; 
(void)({ const Value t127715 = P15_59129; ({ const Value t127716[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127715, NM(127), SITE(79869), t127716, uint32_t(4)); }); });
(void)({ const Value t127717 = P15_59129; ({ const Value t127718[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127717, NM(117), SITE(79870), t127718, uint32_t(4)); }); });
return undefined;
}
// rear 33381
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60361 = c[0]; 
(void)({ const Value t135680 = P15_60361; ({ const Value t135681[] = {({ const Value t135682[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135682, uint32_t(4)); }), TX(70)}; invoke(t135680, NM(116), SITE(82981), t135681, uint32_t(2)); }); });
(void)({ const Value t135683 = P15_60361; ({ const Value t135684[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135683, NM(150), SITE(82982), t135684, uint32_t(3)); }); });
(void)({ const Value t135685 = P15_60361; ({ const Value t135686[] = {({ const Value t135687[] = {TX(10743)}; call(G.half_737, undefined, t135687, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135685, NM(127), SITE(82983), t135686, uint32_t(4)); }); });
(void)({ const Value t135688 = P15_60361; ({ const Value t135689[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135688, NM(153), SITE(82984), t135689, uint32_t(5)); }); });
(void)({ const Value t135690[] = {P15_60361, ({ const Value t135691[] = {G.E47r_892}; call(G.half_737, undefined, t135691, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135690, uint32_t(6)); });
{
Value q2_60362 = ({ const Value t135692[] = {TX(10744)}; call(G.half_737, undefined, t135692, uint32_t(1)); });
(void)({ const Value t135693 = P15_60361; ({ const Value t135694[] = {q2_60362, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135693, NM(116), SITE(82985), t135694, uint32_t(2)); }); });
(void)({ const Value t135695 = P15_60361; ({ const Value t135696[] = {q2_60362, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135695, NM(127), SITE(82986), t135696, uint32_t(4)); }); });
}
(void)({ const Value t135697 = P15_60361; ({ const Value t135698[] = {({ const Value t135699[] = {TX(10745)}; call(G.half_737, undefined, t135699, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135697, NM(127), SITE(82987), t135698, uint32_t(4)); }); });
(void)({ const Value t135700 = P15_60361; ({ const Value t135701[] = {({ const Value t135702[] = {TX(10746)}; call(G.half_737, undefined, t135702, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135700, NM(116), SITE(82988), t135701, uint32_t(2)); }); });
(void)({ const Value t135703 = P15_60361; ({ const Value t135704[] = {({ const Value t135705[] = {TX(10747)}; call(G.half_737, undefined, t135705, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135703, NM(127), SITE(82989), t135704, uint32_t(4)); }); });
(void)({ const Value t135706 = P15_60361; ({ const Value t135707[] = {({ const Value t135708[] = {TX(10748)}; call(G.shut_739, undefined, t135708, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135706, NM(135), SITE(82990), t135707, uint32_t(4)); }); });
(void)({ const Value t135709 = P15_60361; ({ const Value t135710[] = {({ const Value t135711[] = {TX(10749)}; call(G.run2_740, undefined, t135711, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135709, NM(128), SITE(82991), t135710, uint32_t(4)); }); });
(void)({ const Value t135712 = P15_60361; ({ const Value t135713[] = {({ const Value t135714[] = {TX(10750)}; call(G.half_737, undefined, t135714, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135712, NM(127), SITE(82992), t135713, uint32_t(4)); }); });
for (Walk t135715(listed({Value(89.2), Value(90.6)})); t135715.next();) { Value y_60363 = t135715.now();
(void)({ const Value t135716 = P15_60361; ({ const Value t135717[] = {({ const Value t135718[] = {glue({TX(8485), add(y_60363, Value(0.3)), TX(10751), y_60363, TX(10752), Value((num(y_60363) - 0.3))})}; call(G.arch_738, undefined, t135718, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135716, NM(117), SITE(82993), t135717, uint32_t(4)); }); });
}
(void)({ const Value t135719 = P15_60361; ({ const Value t135720[] = {({ const Value t135721[] = {TX(10753)}; call(G.half_737, undefined, t135721, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135719, NM(127), SITE(82994), t135720, uint32_t(4)); }); });
(void)({ const Value t135722 = P15_60361; ({ const Value t135723[] = {({ const Value t135724[] = {TX(10754)}; call(G.run2_740, undefined, t135724, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135722, NM(117), SITE(82995), t135723, uint32_t(4)); }); });
(void)({ const Value t135725 = P15_60361; ({ const Value t135726[] = {({ const Value t135727[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135727, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135725, NM(129), SITE(82996), t135726, uint32_t(3)); }); });
(void)({ const Value t135728 = P15_60361; ({ const Value t135729[] = {TX(143), ({ const Value t135730[] = {TX(10755)}; call(G.shut_739, undefined, t135730, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135728, NM(133), SITE(82997), t135729, uint32_t(3)); }); });
(void)({ const Value t135731 = P15_60361; ({ const Value t135732[] = {TX(60), ({ const Value t135733[] = {TX(10756)}; call(G.shut_739, undefined, t135733, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135731, NM(133), SITE(82998), t135732, uint32_t(3)); }); });
(void)({ const Value t135734 = P15_60361; ({ const Value t135735[] = {TX(144), ({ const Value t135736[] = {TX(10757)}; call(G.shut_739, undefined, t135736, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135734, NM(133), SITE(82999), t135735, uint32_t(3)); }); });
(void)({ const Value t135737[] = {P15_60361, ({ const Value t135738[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135738, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135737, uint32_t(4)); });
for (Walk t135739(listed({Value(61.6), Value(64.6)})); t135739.next();) { Value y_60364 = t135739.now();
(void)({ const Value t135740 = P15_60361; ({ const Value t135741[] = {glue({TX(7505), y_60364, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135740, NM(128), SITE(83000), t135741, uint32_t(4)); }); });
}
(void)({ const Value t135742 = P15_60361; ({ const Value t135743[] = {({ const Value t135744[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135744, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135742, NM(116), SITE(83001), t135743, uint32_t(3)); }); });
(void)({ const Value t135745 = P15_60361; ({ const Value t135746[] = {({ const Value t135747[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135747, uint32_t(3)); }), TX(70)}; invoke(t135745, NM(116), SITE(83002), t135746, uint32_t(2)); }); });
(void)({ const Value t135748 = P15_60361; ({ const Value t135749[] = {({ const Value t135750[] = {TX(10759)}; call(G.half_737, undefined, t135750, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135748, NM(127), SITE(83003), t135749, uint32_t(4)); }); });
(void)({ const Value t135751 = P15_60361; ({ const Value t135752[] = {({ const Value t135753[] = {TX(10760)}; call(G.half_737, undefined, t135753, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135751, NM(127), SITE(83004), t135752, uint32_t(4)); }); });
(void)({ const Value t135754 = P15_60361; ({ const Value t135755[] = {({ const Value t135756[] = {TX(10759)}; call(G.half_737, undefined, t135756, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135754, NM(117), SITE(83005), t135755, uint32_t(4)); }); });
(void)({ const Value t135757 = P15_60361; ({ const Value t135758[] = {({ const Value t135759[] = {TX(10761)}; call(G.half_737, undefined, t135759, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135757, NM(116), SITE(83006), t135758, uint32_t(3)); }); });
(void)({ const Value t135760 = P15_60361; ({ const Value t135761[] = {({ const Value t135762[] = {TX(10762)}; call(G.half_737, undefined, t135762, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135760, NM(127), SITE(83007), t135761, uint32_t(4)); }); });
(void)({ const Value t135763 = P15_60361; ({ const Value t135764[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135763, NM(136), SITE(83008), t135764, uint32_t(4)); }); });
(void)({ const Value t135765 = P15_60361; ({ const Value t135766[] = {({ const Value t135767[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135767, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135765, NM(129), SITE(83009), t135766, uint32_t(3)); }); });
(void)({ const Value t135768 = P15_60361; ({ const Value t135769[] = {({ const Value t135770[] = {TX(10763)}; call(G.arch_738, undefined, t135770, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135768, NM(117), SITE(83010), t135769, uint32_t(4)); }); });
(void)({ const Value t135771 = P15_60361; ({ const Value t135772[] = {({ const Value t135773[] = {TX(10764)}; call(G.run2_740, undefined, t135773, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135771, NM(128), SITE(83011), t135772, uint32_t(4)); }); });
return undefined;
}
// top 35651
Value w9228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61237 = c[0]; 
const Value t139953 = listOf(get(self, NM(49), SITE(84314))); Value a2_61238 = element(t139953, 0.0); Value b_61239 = element(t139953, 1.0); Value c2_61240 = element(t139953, 2.0);
if ((({ Value t139954 = element(b_61239, 0.0); (num(t139954) - num(element(a2_61238, 0.0))); }) < 1.0)) {
return ({ const Value t139955[] = {element(b_61239, 1.0), element(c2_61240, 1.0), Value(({ double t139957 = (num(u_61237) - num(element(b_61239, 0.0))); (t139957 / ({ Value t139956 = element(c2_61240, 0.0); (num(t139956) - num(element(b_61239, 0.0))); })); }))}; call(G.mix5_947, undefined, t139955, uint32_t(3)); });
}
return (less(u_61237, element(b_61239, 0.0), 0) ? ({ const Value t139958[] = {element(a2_61238, 1.0), element(b_61239, 1.0), Value(({ double t139960 = (num(u_61237) - num(element(a2_61238, 0.0))); (t139960 / ({ Value t139959 = element(b_61239, 0.0); (num(t139959) - num(element(a2_61238, 0.0))); })); }))}; call(G.mix5_947, undefined, t139958, uint32_t(3)); }) : ({ const Value t139961[] = {element(b_61239, 1.0), element(c2_61240, 1.0), Value(({ double t139963 = (num(u_61237) - num(element(b_61239, 0.0))); (t139963 / ({ Value t139962 = element(c2_61240, 0.0); (num(t139962) - num(element(b_61239, 0.0))); })); }))}; call(G.mix5_947, undefined, t139961, uint32_t(3)); }));
}
// edge 35708
Value w9244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61310 = c[0]; 
Value q2_61311 = get(self, NM(779), SITE(84352)); const Value t140052 = listOf(get(q2_61311, NM(191), SITE(84353))); Value uf_61312 = element(t140052, 0.0); Value vf_61313 = element(t140052, 1.0); const Value t140053 = listOf(get(q2_61311, NM(13), SITE(84354))); Value ut_61314 = element(t140053, 0.0); Value vt_61315 = element(t140053, 1.0); const Value t140055 = listOf(({ const Value t140054 = get(q2_61311, NM(62), SITE(84355)); truthy(t140054) ? t140054 : listed({Value(9.0), Value(12.0)}); })); Value wf_61316 = element(t140055, 0.0); Value wt_61317 = element(t140055, 1.0); double m3_61318 = ({ double t140056 = (num(add(vt_61315, Value(4.0))) - num(vf_61313)); (t140056 / (num(vt_61315) - num(vf_61313))); }); Value up6_61319 = listed({({ Value t140060 = ({ const Value t140057[] = {add(uf_61312, Value((num(wf_61316) / 2.0))), add(ut_61314, Value((num(wt_61317) / 2.0))), Value(m3_61318)}; call(G.mix5_947, undefined, t140057, uint32_t(3)); }); add(t140060, Value(({ double t140059 = ({ double t140058 = (90.0 - num(vt_61315)); (t140058 * (num(ut_61314) - num(uf_61312))); }); (t140059 / (num(vt_61315) - num(vf_61313))); }))); }), Value(94.0)});
return (equal(kind3_61310, TX(1566)) ? listed({up6_61319, listed({add(uf_61312, Value((num(wf_61316) / 2.0))), vf_61313}), listed({add(uf_61312, Value((num(wf_61316) / 2.0))), Value((-120.0))})}) : ({ Arr* t140061 = array(5); t140061->push(up6_61319); t140061->push(listed({add(uf_61312, Value((num(wf_61316) / 2.0))), vf_61313})); t140061->push(listed({add(uf_61312, Value((num(wf_61316) / 2.0))), ({ const Value t140062 = self; ({ const Value t140063[] = {add(uf_61312, Value((num(wf_61316) / 2.0)))}; invoke(t140062, NM(13), SITE(84356), t140063, uint32_t(1)); }); })})); spread(t140061, ({ const Value t140065 = ({ const Value t140064[] = {get(self, NM(1009), SITE(84357))}; call(G.list2_948, undefined, t140064, uint32_t(1)); }); ({ const Value t140066[] = {Value(function(w9245, "", 1, {uf_61312}, 2))}; invoke(t140065, NM(70), SITE(84358), t140066, uint32_t(1)); }); })); t140061->push(listed({element(({ const Value t140068 = ({ const Value t140067[] = {get(self, NM(1009), SITE(84359))}; call(G.list2_948, undefined, t140067, uint32_t(1)); }); ({ const Value t140069[] = {Value((-1.0))}; invoke(t140068, NM(81), SITE(84360), t140069, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t140061}; }));
}
// constructor 37479
Value w9362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61762 = c[0]; const Value t142216 = listOf(c[1]); Value B14_61763 = element(t142216, 0.0); Value T6_61764 = element(t142216, 1.0); Value G23_61765 = element(t142216, 2.0); Value steep3_61766 = element(t142216, 3.0); Value W9_61767 = element(t142216, 4.0); 
Value C7_61768 = get(element(G.ENDS_940, i_61762), NM(1582), SITE(85422)); Value S44_61769 = element(G.SIDES_971, i_61762); double s2_61770 = (equal(get(C7_61768, NM(271), SITE(85423)), TX(9)) ? 1.0 : (-1.0)); Value n3_61771 = get(S44_61769, NM(450), SITE(85424)); Value f3_61772 = ((!truthy(get(S44_61769, NM(57), SITE(85427))) || equal(get(S44_61769, NM(57), SITE(85428)), TX(472))) ? (truthy(get(S44_61769, NM(57), SITE(85425))) ? n3_61771 : made(SHAPE(1506), {listed({Value(71.0), Value((-22.0))}), listed({Value(98.0), Value(24.0)})})) : get(S44_61769, NM(57), SITE(85426)));
(void)({ const Value t142217 = i_61762; set(self, NM(1146), t142217, SITE(85429)); t142217; });
(void)({ const double t142218 = s2_61770; set(self, NM(103), Value(t142218), SITE(85430)); t142218; });
(void)({ const Value t142219 = B14_61763; set(self, NM(365), t142219, SITE(85431)); t142219; });
(void)({ const Value t142220 = T6_61764; set(self, NM(807), t142220, SITE(85432)); t142220; });
(void)({ const Value t142221 = G23_61765; set(self, NM(678), t142221, SITE(85433)); t142221; });
(void)({ const double t142222 = std::sin((num(steep3_61766) * G.RAD2_974)); set(self, NM(2063), Value(t142222), SITE(85434)); t142222; });
(void)({ const double t142223 = std::cos((num(steep3_61766) * G.RAD2_974)); set(self, NM(2908), Value(t142223), SITE(85435)); t142223; });
Value edge8_61773 = Value(function(w9363, "edge8", 2, {}, 2)); double y02_61774 = (num(({ Value t142224 = element(get(n3_61771, NM(191), SITE(85436)), 1.0); add(t142224, element(get(f3_61772, NM(191), SITE(85437)), 1.0)); })) / 2.0);
(void)({ const double t142225 = y02_61774; set(self, NM(368), Value(t142225), SITE(85438)); t142225; });
(void)({ const Value t142226 = Value(function(w9364, "", 1, {Value(s2_61770), edge8_61773, n3_61771}, 2)); set(self, NM(450), t142226, SITE(85439)); t142226; });
(void)({ const Value t142227 = Value(function(w9365, "", 1, {Value(s2_61770), edge8_61773, f3_61772}, 2)); set(self, NM(57), t142227, SITE(85440)); t142227; });
Value P15_61775 = listed({listed({Value(((-num(B14_61763)) / 2.0)), Value(0.0)}), listed({Value((num(B14_61763) / 2.0)), Value(0.0)}), listed({Value((num(T6_61764) / 2.0)), G23_61765}), listed({Value(((-num(T6_61764)) / 2.0)), G23_61765})}); Value Q6_61776 = listed({listed({({ const Value t142228 = self; ({ const Value t142229[] = {Value(y02_61774)}; invoke(t142228, NM(450), SITE(85441), t142229, uint32_t(1)); }); }), Value(y02_61774)}), listed({({ const Value t142230 = self; ({ const Value t142231[] = {Value(y02_61774)}; invoke(t142230, NM(57), SITE(85442), t142231, uint32_t(1)); }); }), Value(y02_61774)}), listed({({ const Value t142232 = self; ({ const Value t142233[] = {Value(G.HEAD_975)}; invoke(t142232, NM(57), SITE(85443), t142233, uint32_t(1)); }); }), Value(G.HEAD_975)}), listed({({ const Value t142234 = self; ({ const Value t142235[] = {Value(G.HEAD_975)}; invoke(t142234, NM(450), SITE(85444), t142235, uint32_t(1)); }); }), Value(G.HEAD_975)})});
(void)({ const Value t142237 = ({ const Value t142236[] = {P15_61775, Q6_61776}; call(G.lay_979, undefined, t142236, uint32_t(2)); }); set(self, NM(552), t142237, SITE(85445)); t142237; });
(void)({ const Value t142239 = ({ const Value t142238[] = {Q6_61776, P15_61775}; call(G.lay_979, undefined, t142238, uint32_t(2)); }); set(self, NM(1302), t142239, SITE(85446)); t142239; });
(void)({ const double t142241 = ({ const double t142240 = 1.0; set(self, NM(2909), Value(t142240), SITE(85447)); t142240; }); set(self, NM(2910), Value(t142241), SITE(85448)); t142241; });
(void)({ const double t142243 = ({ const double t142242 = 0.0; set(self, NM(485), Value(t142242), SITE(85449)); t142242; }); set(self, NM(481), Value(t142243), SITE(85450)); t142243; });
Value X_61777 = Value(array()); double lo_61778 = ({ Value t142244 = element(element(Q6_61776, 0.0), 0.0); Jmin(num(t142244), num(element(element(Q6_61776, 1.0), 0.0))); }); double hi_61779 = ({ Value t142245 = element(element(Q6_61776, 0.0), 0.0); Jmax(num(t142245), num(element(element(Q6_61776, 1.0), 0.0))); });
{ double x_61787 = lo_61778;
for (; (x_61787 < hi_61779); (void)(x_61787 = (x_61787 + 2.0))) {
(void)({ const Value t142247 = X_61777; ({ const Value t142248[] = {listed({Value(x_61787), ({ const Value t142249 = self; ({ const Value t142250[] = {Value(x_61787)}; invoke(t142249, NM(813), SITE(85451), t142250, uint32_t(1)); }); })})}; invoke(t142247, NM(2), SITE(85452), t142248, uint32_t(1)); }); });
} }
(void)({ const Value t142251 = X_61777; ({ const Value t142252[] = {listed({Value(hi_61779), ({ const Value t142253 = self; ({ const Value t142254[] = {Value(hi_61779)}; invoke(t142253, NM(813), SITE(85453), t142254, uint32_t(1)); }); })})}; invoke(t142251, NM(2), SITE(85454), t142252, uint32_t(1)); }); });
(void)({ const Value t142256 = ({ Arr* t142255 = array(2); spread(t142255, X_61777); spread(t142255, ((s2_61770 < 0.0) ? listed({element(Q6_61776, 2.0), element(Q6_61776, 3.0)}) : listed({element(Q6_61776, 3.0), element(Q6_61776, 2.0)}))); Value{t142255}; }); set(self, NM(192), t142256, SITE(85455)); t142256; });
(void)({ const Value t142259 = ({ const Value t142257 = self; ({ const Value t142258[] = {W9_61767}; invoke(t142257, NM(1961), SITE(85456), t142258, uint32_t(1)); }); }); set(self, NM(257), t142259, SITE(85457)); t142259; });
return self;
}
// burg 39400
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62281 = c[0]; Value i_62282 = c[1]; Value T6_62283 = c[2]; 
const Value t143090 = T6_62283; needObject(t143090); Value r4_62284 = get(t143090, NM(61), SITE(86139)); double m3_62285 = (Jmax(num(get(T6_62283, NM(302), SITE(86140))), 0.4) * 1.45); double flip4_62286 = (less(({ const Value t143091[] = {Value(1.0)}; call(r4_62284, undefined, t143091, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62287 = ({ const Value t143092[] = {K2_62281, get(T6_62283, NM(481), SITE(86141)), add(get(T6_62283, NM(8), SITE(86142)), Value(3.0)), Value(m3_62285), get(T6_62283, NM(49), SITE(86143)), Value(flip4_62286)}; call(G.pen_1102, undefined, t143092, uint32_t(6)); }); Value stone3_62288 = listed({({ const Value t143093 = T6_62283; ({ const Value t143094[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143093, NM(484), SITE(86144), t143094, uint32_t(1)); }); }), ({ const Value t143095 = K2_62281; ({ const Value t143096[] = {G.WARM4_1099, Value((0.32 * num(({ const Value t143097 = get(K2_62281, NM(207), SITE(86145)); ({ const Value t143098[] = {({ const Value t143099[] = {Value(8.0)}; call(r4_62284, undefined, t143099, uint32_t(1)); })}; invoke(t143097, NM(503), SITE(86146), t143098, uint32_t(1)); }); }))))}; invoke(t143095, NM(479), SITE(86147), t143096, uint32_t(2)); }); })}); Value slate_62289 = (less(get(K2_62281, NM(559), SITE(86150)), Value(0.4), 1) ? ({ const Value t143100 = T6_62283; ({ const Value t143101[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143100, NM(484), SITE(86148), t143101, uint32_t(1)); }); }) : ({ const Value t143102 = T6_62283; ({ const Value t143103[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143102, NM(484), SITE(86149), t143103, uint32_t(1)); }); }));
(void)({ const double t143104 = 0.8; set(get(K2_62281, NM(186), SITE(86151)), NM(290), Value(t143104), SITE(86152)); t143104; });
(void)({ const Value t143105 = P15_62287; ({ const Value t143106[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62283, NM(1413), SITE(86153))}; invoke(t143105, NM(487), SITE(86154), t143106, uint32_t(2)); }); });
(void)({ const Value t143107 = P15_62287; ({ const Value t143108[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62288}; invoke(t143107, NM(487), SITE(86155), t143108, uint32_t(2)); }); });
(void)({ const Value t143109 = P15_62287; ({ const Value t143110[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62288}; invoke(t143109, NM(488), SITE(86156), t143110, uint32_t(5)); }); });
(void)({ const Value t143111 = P15_62287; ({ const Value t143112[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62289}; invoke(t143111, NM(487), SITE(86157), t143112, uint32_t(2)); }); });
(void)({ const Value t143113 = P15_62287; ({ const Value t143114[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62288}; invoke(t143113, NM(488), SITE(86158), t143114, uint32_t(5)); }); });
(void)({ const Value t143115 = P15_62287; ({ const Value t143116[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62289}; invoke(t143115, NM(487), SITE(86159), t143116, uint32_t(2)); }); });
(void)({ const Value t143117 = P15_62287; ({ const Value t143118[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62288}; invoke(t143117, NM(488), SITE(86160), t143118, uint32_t(5)); }); });
for (Walk t143119(listed({Value((-9.3)), Value(0.6)})); t143119.next();) { Value a2_62290 = t143119.now();
{
(void)({ const Value t143120 = P15_62287; ({ const Value t143121[] = {a2_62290, Value(29.0), Value(3.2), Value(6.5), stone3_62288}; invoke(t143120, NM(488), SITE(86161), t143121, uint32_t(5)); }); });
(void)({ const Value t143122 = P15_62287; ({ const Value t143123[] = {listed({listed({Value((num(a2_62290) - 0.4)), Value(35.5)}), listed({add(a2_62290, Value(1.6)), Value(42.5)}), listed({add(a2_62290, Value(3.6)), Value(35.5)})}), slate_62289}; invoke(t143122, NM(487), SITE(86162), t143123, uint32_t(2)); }); });
}
}
(void)({ const Value t143124 = P15_62287; ({ const Value t143125[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62289}; invoke(t143124, NM(487), SITE(86163), t143125, uint32_t(2)); }); });
(void)({ const Value t143126 = P15_62287; ({ const Value t143127[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62288}; invoke(t143126, NM(488), SITE(86164), t143127, uint32_t(5)); }); });
(void)({ const Value t143128 = P15_62287; ({ const Value t143129[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62289}; invoke(t143128, NM(487), SITE(86165), t143129, uint32_t(2)); }); });
(void)({ Value t143142 = get(K2_62281, NM(186), SITE(86175)); ({ const Value t143141 = ({ const Value t143130 = K2_62281; ({ const Value t143131[] = {({ const Value t143132 = K2_62281; ({ const Value t143133[] = {({ const Value t143134 = K2_62281; ({ const Value t143135[] = {({ const Value t143136 = get(K2_62281, NM(207), SITE(86166)); ({ const Value t143137[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143136, NM(193), SITE(86167), t143137, uint32_t(1)); }); }), get(get(K2_62281, NM(207), SITE(86168)), NM(104), SITE(86169)), Value(0.4)}; invoke(t143134, NM(480), SITE(86170), t143135, uint32_t(3)); }); }), G.WARM4_1099, Value((0.8 * num(({ const Value t143138 = get(K2_62281, NM(207), SITE(86171)); ({ const Value t143139[] = {({ const Value t143140[] = {Value(9.0)}; call(r4_62284, undefined, t143140, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143138, NM(220), SITE(86172), t143139, uint32_t(4)); }); }))))}; invoke(t143132, NM(480), SITE(86173), t143133, uint32_t(3)); }); })}; invoke(t143130, NM(479), SITE(86174), t143131, uint32_t(1)); }); }); set(t143142, NM(27), t143141, SITE(86176)); t143141; }); });
for (Walk t143143(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143143.next();) { const Value t143144 = listOf(t143143.now()); Value a2_62291 = element(t143144, 0.0); Value b_62292 = element(t143144, 1.0);
(void)({ const Value t143145 = get(K2_62281, NM(186), SITE(86177)); ({ const Value t143146[] = {({ const Value t143147 = P15_62287; ({ const Value t143148[] = {a2_62291}; invoke(t143147, NM(481), SITE(86178), t143148, uint32_t(1)); }); }), ({ const Value t143149 = P15_62287; ({ const Value t143150[] = {b_62292}; invoke(t143149, NM(485), SITE(86179), t143150, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62285))), Value(Jmax(1.1, (1.5 * m3_62285)))}; invoke(t143145, NM(46), SITE(86180), t143146, uint32_t(4)); }); });
}
return undefined;
}
// oldfront 40412
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62812 = c[0]; Value l_62813 = c[1]; Value T6_62814 = c[2]; 
Value p_62815 = element(l_62813, 0.0); Value P15_62816 = f419(K2_62812, made(SHAPE(76), {get(p_62815, NM(7), SITE(87017)), get(p_62815, NM(8), SITE(87018)), get(T6_62814, NM(302), SITE(87019)), ({ const Value t144521[] = {K2_62812, get(T6_62814, NM(522), SITE(87020))}; call(G.matAt_1150, undefined, t144521, uint32_t(2)); }), get(T6_62814, NM(190), SITE(87021)), get(T6_62814, NM(61), SITE(87022))}), undefined); double G23_62817 = 58.0;
double a2_62818 = 0.0; Box* e_62819 = box(Value(0.0));
if (less(({ const Value t144522 = T6_62814; ({ const Value t144523[] = {Value(3.0)}; invoke(t144522, NM(61), SITE(87023), t144523, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144524 = P15_62816; ({ const Value t144525[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144524, NM(500), SITE(87024), t144525, uint32_t(5)); }); });
(void)({ const Value t144526 = P15_62816; ({ const Value t144527[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144526, NM(500), SITE(87025), t144527, uint32_t(5)); }); });
(void)({ const Value t144528 = P15_62816; ({ const Value t144529[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144528, NM(500), SITE(87026), t144529, uint32_t(5)); }); });
(void)({ const Value t144530 = P15_62816; ({ const Value t144531[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144530, NM(500), SITE(87027), t144531, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_62818 < (G23_62817 - 6.0))) {
{
double w_62821 = ({ double t144532 = (G23_62817 - a2_62818); Jmin(t144532, (5.6 + (3.0 * num(f9572(1.0, T6_62814, e_62819))))); });
if (less(f9572(5.0, T6_62814, e_62819), Value(0.13), 0)) {
{
(void)({ double t144534 = a2_62818; double t144535 = Jmin((G23_62817 - a2_62818), 14.0); double t144536 = (15.0 + (4.0 * num(f9572(2.0, T6_62814, e_62819)))); double t144537 = double(i32(num(({ double t144533 = (num(get(T6_62814, NM(127), SITE(87028))) * 9.0); add(Value(t144533), e_62819->v); }))) & i32(1023.0)); f520(P15_62816, t144534, t144535, t144536, t144537, get(T6_62814, NM(302), SITE(87029)), undefined); });
(void)(a2_62818 = ({ double t144538 = a2_62818; (t144538 + Jmin((G23_62817 - a2_62818), 14.0)); }));
}
} else {
{
(void)({ double t144541 = a2_62818; double t144542 = (13.0 + (5.5 * num(f9572(2.0, T6_62814, e_62819)))); Value t144543 = ({ Value t144539 = G.TINTS_1158; element(t144539, double(i32((num(f9572(3.0, T6_62814, e_62819)) * 9.0)) | i32(0.0))); }); double t144544 = double(i32(num(({ double t144540 = (num(get(T6_62814, NM(127), SITE(87030))) * 13.0); add(Value(t144540), e_62819->v); }))) & i32(4095.0)); f518(P15_62816, t144541, w_62821, t144542, t144543, t144544, get(T6_62814, NM(302), SITE(87031))); });
(void)(a2_62818 = (a2_62818 + w_62821));
}
}
(e_62819->v = Value((num(e_62819->v) + 1.0)));
}
}
(void)({ const Value t144545 = P15_62816; ({ const Value t144546[] = {Value((-1.0)), Value((-6.0)), Value((G23_62817 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144545, NM(488), SITE(87032), t144546, uint32_t(5)); }); });
(void)({ const Value t144547 = P15_62816; ({ const Value t144548[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM3_1031, Value(0.2)}; invoke(t144547, NM(498), SITE(87033), t144548, uint32_t(5)); }); });
{ double q2_62823 = 0.0;
for (; (q2_62823 < 6.0); (q2_62823 = (q2_62823 + 1.0))) {
(void)({ const Value t144550 = P15_62816; ({ const Value t144551[] = {Value((3.0 + (q2_62823 * 10.0))), Value(2.6), Value(1.6), G.WARM3_1031, Value(0.9), Value((0.2 + (0.1 * q2_62823)))}; invoke(t144550, NM(133), SITE(87034), t144551, uint32_t(6)); }); });
} }
return undefined;
}
// rect 41265
Value w9699(const Call& c) { (void)c;   const Value B14_63239 = c.fn->held_()[0]; const Value y_63256 = c.fn->held_()[1];  Value x_63287 = c[0]; Value u_63288 = c[1]; Value w_63289 = c[2]; Value h4_63290 = c[3]; Value f3_63291 = c[4]; Value s2_63292 = c[5]; 
return ({ const Value t145640 = B14_63239; ({ const Value t145641[] = {Value((3.0 + (num(x_63287) * 1.5))), ({ Value t145642 = add(y_63256, Value(0.2)); add(t145642, Value((num(u_63288) * 1.5))); }), Value((num(w_63289) * 1.5)), Value((num(h4_63290) * 1.5)), f3_63291, s2_63292}; invoke(t145640, NM(120), SITE(87743), t145641, uint32_t(6)); }); });
}
// boathouses 44491
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64883 = c[0]; Value i_64884 = c[1]; Value T6_64885 = c[2]; 
Value R6_64886 = ({ const Value t150401[] = {K2_64883}; call(G.river2_1313, undefined, t150401, uint32_t(1)); });
if (!truthy(R6_64886)) {
return undefined;
}
double n3_64887 = (5.0 + double(i32((num(({ const Value t150402 = T6_64885; ({ const Value t150403[] = {Value(1.0)}; invoke(t150402, NM(61), SITE(90955), t150403, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_64888 = ({ const Value t150404 = K2_64883; ({ const Value t150405[] = {get(R6_64886, NM(677), SITE(90956)), get(i_64884, NM(522), SITE(90957))}; invoke(t150404, NM(524), SITE(90958), t150405, uint32_t(2)); }); });
{ double e_64890 = 0.0;
for (; (e_64890 < n3_64887); (e_64890 = (e_64890 + 1.0))) {
{
Value P16_64891 = ({ Value t150408 = ({ Obj* t150407 = object(2); copyInto(t150407, T6_64885); t150407->put(NM(8), y_64888); Value{t150407}; }); f419(K2_64883, t150408, made(SHAPE(1085), {Value(((e_64890 - (n3_64887 / 2.0)) * 7.6))})); }); Value s2_64892 = ({ Value t150409 = get(i_64884, NM(516), SITE(90959)); add(t150409, Value(e_64890)); }); Value q2_64893 = ({ Value t150411 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150411, double(i32((num(({ const Value t150410[] = {s2_64892, Value(1.0)}; call(G.hash_268, undefined, t150410, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_64894 = less(({ const Value t150412[] = {s2_64892, Value(2.0)}; call(G.hash_268, undefined, t150412, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150413 = P16_64891; ({ const Value t150414[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_64891, NM(190), SITE(90960)), Value(1.0)}; invoke(t150413, NM(210), SITE(90961), t150414, uint32_t(3)); }); });
(void)({ const Value t150415 = P16_64891; ({ const Value t150416[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_64893, (reed3_64894 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150415, NM(494), SITE(90962), t150416, uint32_t(8)); }); });
(void)({ const Value t150417 = P16_64891; ({ const Value t150418[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150417, NM(488), SITE(90963), t150418, uint32_t(5)); }); });
(void)({ const Value t150419 = P16_64891; ({ const Value t150420[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150419, NM(488), SITE(90964), t150420, uint32_t(6)); }); });
if (less(({ const Value t150421[] = {s2_64892, Value(3.0)}; call(G.hash_268, undefined, t150421, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150422 = P16_64891; ({ const Value t150423[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_1031, Value(0.7), ({ const Value t150424[] = {s2_64892, Value(4.0)}; call(G.hash_268, undefined, t150424, uint32_t(2)); })}; invoke(t150422, NM(133), SITE(90965), t150423, uint32_t(6)); }); });
}
}
} }
Value P15_64889 = f419(K2_64883, ({ Obj* t150425 = object(2); copyInto(t150425, T6_64885); t150425->put(NM(8), y_64888); Value{t150425}; }), undefined);
(void)({ const Value t150426 = P15_64889; ({ const Value t150427[] = {Value((((-n3_64887) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150426, NM(488), SITE(90966), t150427, uint32_t(5)); }); });
(void)({ const Value t150428 = P15_64889; ({ const Value t150429[] = {({ const Value t150430 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150431[] = {Value(function(w9936, "", 1, {Value(n3_64887)}, 2))}; invoke(t150430, NM(16), SITE(90967), t150431, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150428, NM(210), SITE(90968), t150429, uint32_t(3)); }); });
(void)({ const Value t150432[] = {K2_64883, P15_64889, Value(((-n3_64887) * 3.8)), Value((n3_64887 * 3.8)), Value(2.0)}; call(G.mirror3_1042, undefined, t150432, uint32_t(5)); });
return undefined;
}
// pigeons 46375
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65705 = c[0]; Value q2_65706 = c[1]; Value T6_65707 = c[2]; 
Value P15_65708 = f419(K2_65705, T6_65707, undefined);
(void)({ const Value t152370 = P15_65708; ({ const Value t152371[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152370, NM(494), SITE(92157), t152371, uint32_t(8)); }); });
(void)({ const Value t152372 = P15_65708; ({ const Value t152373[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65706, NM(532), SITE(92158))}; invoke(t152372, NM(495), SITE(92159), t152373, uint32_t(9)); }); });
if (!truthy(({ const Value t152374[] = {K2_65705}; call(G.out_1386, undefined, t152374, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152375[] = {K2_65705, q2_65706, Value(3.4), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(1.0), TX(11744)})}; call(G.one4_1388, undefined, t152375, uint32_t(4)); });
const Value t152376 = K2_65705; needObject(t152376); Value c2_65709 = get(t152376, NM(186), SITE(92160));
(void)({ const Value t152377 = c2_65709; invoke(t152377, NM(119), SITE(92161), nullptr, uint32_t(0)); });
{ double e_65710 = 0.0;
for (; (e_65710 < 14.0); (e_65710 = (e_65710 + 1.0))) {
{
double a2_65711 = ({ double t152380 = ({ double t152379 = (num(get(K2_65705, NM(507), SITE(92162))) * 0.7); (t152379 + (e_65710 * 0.19)); }); (t152380 + (0.3 * std::sin((e_65710 * 3.0)))); }); double R6_65712 = (7.0 + (1.6 * std::sin((e_65710 * 2.1))));
(void)({ const Value t152381 = K2_65705; ({ const Value t152382[] = {c2_65709, ({ const Value t152383 = P15_65708; ({ const Value t152384[] = {Value((std::cos(a2_65711) * R6_65712))}; invoke(t152383, NM(481), SITE(92163), t152384, uint32_t(1)); }); }), ({ const Value t152385 = P15_65708; ({ const Value t152386[] = {Value((9.0 + (2.4 * std::sin(((a2_65711 * 1.02) + (e_65710 * 0.1))))))}; invoke(t152385, NM(485), SITE(92164), t152386, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65708, NM(302), SITE(92165)))))), Value(({ double t152387 = (num(get(K2_65705, NM(507), SITE(92166))) * 35.0); (t152387 + (e_65710 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152381, NM(1612), SITE(92167), t152382, uint32_t(8)); }); });
}
} }
(void)({ const Value t152388 = get(T6_65707, NM(190), SITE(92168)); set(c2_65709, NM(289), t152388, SITE(92169)); t152388; });
(void)({ const double t152389 = 1.0; set(c2_65709, NM(290), Value(t152389), SITE(92170)); t152389; });
(void)({ const Value t152390 = c2_65709; invoke(t152390, NM(291), SITE(92171), nullptr, uint32_t(0)); });
return undefined;
}
// cranes 46631
Value w10112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65845 = c[0]; Value q2_65846 = c[1]; Value T6_65847 = c[2]; 
Value doy_65848 = ({ const Value t152758[] = {K2_65845}; call(G.doyOf_1039, undefined, t152758, uint32_t(1)); });
double n3_65849 = (((less(doy_65848, Value(250.0), 1) && less(doy_65848, Value(320.0), 0)) || (less(doy_65848, Value(60.0), 1) && less(doy_65848, Value(95.0), 0))) ? 12.0 : 3.0); const Value t152759 = K2_65845; needObject(t152759); Value c2_65850 = get(t152759, NM(186), SITE(92406));
{ double e_65851 = 0.0;
for (; (e_65851 < n3_65849); (e_65851 = (e_65851 + 1.0))) {
{
Value X_65852 = ({ Value t152764 = ({ Value t152761 = get(q2_65846, NM(103), SITE(92407)); add(t152761, Value(((e_65851 - (n3_65849 / 2.0)) * 3.0))); }); add(t152764, Value((2.0 * num(({ const Value t152762 = T6_65847; ({ const Value t152763[] = {Value(e_65851)}; invoke(t152762, NM(61), SITE(92408), t152763, uint32_t(1)); }); }))))); }); const Value t152767 = listOf(({ const Value t152765 = T6_65847; ({ const Value t152766[] = {X_65852}; invoke(t152765, NM(81), SITE(92409), t152766, uint32_t(1)); }); })); Value x_65853 = element(t152767, 0.0); Value y_65854 = element(t152767, 1.0); Value P15_65855 = ({ Value t152771 = ({ Obj* t152768 = object(3); copyInto(t152768, T6_65847); t152768->put(NM(7), x_65853); t152768->put(NM(8), y_65854); Value{t152768}; }); f419(K2_65845, t152771, made(SHAPE(273), {Value((less(({ const Value t152769 = T6_65847; ({ const Value t152770[] = {Value((e_65851 + 20.0))}; invoke(t152769, NM(61), SITE(92410), t152770, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65856 = ((std::sin(({ double t152772 = (num(get(K2_65845, NM(507), SITE(92411))) * 0.3); (t152772 + (e_65851 * 2.2)); })) > 0.2) && !(e_65851 == 1.0));
(void)({ const Value t152773 = P15_65855; ({ const Value t152774[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t152773, NM(210), SITE(92412), t152774, uint32_t(3)); }); });
(void)({ const Value t152775 = P15_65855; ({ const Value t152776[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t152775, NM(490), SITE(92413), t152776, uint32_t(5)); }); });
(void)({ const Value t152777 = P15_65855; ({ const Value t152778[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t152777, NM(487), SITE(92414), t152778, uint32_t(3)); }); });
(void)({ const Value t152779 = P15_65855; ({ const Value t152780[] = {listed({(eat_65856 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t152779, NM(210), SITE(92415), t152780, uint32_t(3)); }); });
(void)({ const Value t152781 = P15_65855; ({ const Value t152782[] = {Value((eat_65856 ? 0.62 : 0.43)), Value((eat_65856 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t152781, NM(349), SITE(92416), t152782, uint32_t(5)); }); });
}
} }
(void)({ c2_65850; undefined; });
return undefined;
}
// juniper 47117
Value w10154(const Call& c) { (void)c;     Value set8_66125 = c[0]; Value h4_66126 = c[1]; 
return ({ const Value t153593[] = {Value(5.0), Value(function(w10155, "", 1, {h4_66126}, 2))}; call(set8_66125, undefined, t153593, uint32_t(2)); });
}
// feelOf 47487
Value w10170(const Call& c) { (void)c;     Value R6_66169 = c[0]; 
return (truthy(get(R6_66169, NM(2201), SITE(92940))) ? get(R6_66169, NM(2201), SITE(92936)) : (truthy(({ const Value t153641 = get(R6_66169, NM(681), SITE(92938)); truthy(t153641) ? t153641 : get(R6_66169, NM(674), SITE(92939)); })) ? TX(364) : (less(get(R6_66169, NM(682), SITE(92937)), Value(0.64), 3) ? TX(11793) : TX(265))));
}
// rampOf 47489
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66170 = c[0]; 
return ({ const Value t153642[] = {Value(((0.36 * num(r4_66170)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153642, uint32_t(3)); });
}
// function 48547
Value w10203(const Call& c) { (void)c;   const Value s2_66248 = c.fn->held_()[0];  Value g_66249 = c[0]; 
return Value((less(s2_66248, get(g_66249, NM(103), SITE(93031)), 1) && less(s2_66248, get(g_66249, NM(101), SITE(93032)), 0)));
}
// placeNear 49341
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value w_66689 = c[0]; Value a2_66690 = c[1]; Value b_66691 = c[2]; 
return ({ const Value t154609 = ({ const Value t154607 = w_66689; ({ const Value t154608[] = {Value((num(a2_66690) - G.APART_1554)), add(b_66691, Value(G.APART_1554))}; invoke(t154607, NM(100), SITE(93597), t154608, uint32_t(2)); }); }); ({ const Value t154610[] = {Value(function(w10292, "", 1, {a2_66690, b_66691}, 2))}; invoke(t154609, NM(73), SITE(93598), t154610, uint32_t(1)); }); });
}
// function 50086
Value w10366(const Call& c) { (void)c;   const Value n3_67081 = c.fn->held_()[0];  Value _2_67082 = c[0]; Value j_67083 = c[1]; 
return Value((less(n3_67081, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_67083, Value(0.5)))) / num(n3_67081)) - 1.0))) / (M_PI / 2.0))));
}
// function 50934
Value w10443(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67311 = c.fn->held_()[0];  Value k2_67313 = c[0]; 
return Value(equal(element(G.CARS_1682, k2_67313), q2_67311));
}
// side 51487
Value w10458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67337 = c[0]; 
Value T6_67338 = get(self, NM(807), SITE(94291));
if (({ Value t155696 = get(o_67337, NM(522), SITE(94292)); !equal(t155696, ({ 0.0; undefined; })); })) {
return ({ double t155697 = (num(get(o_67337, NM(522), SITE(94293))) - 30.0); add(Value(t155697), get(T6_67338, NM(224), SITE(94294))); });
}
return Value(({ Value t155703 = ({ double t155700 = (num(({ const Value t155698 = get(T6_67338, NM(4), SITE(94295)); ({ const Value t155699[] = {get(o_67337, NM(103), SITE(94296)), get(o_67337, NM(81), SITE(94297)), get(o_67337, NM(370), SITE(94298))}; invoke(t155698, NM(522), SITE(94299), t155699, uint32_t(3)); }); })) - 30.0); add(Value(t155700), get(T6_67338, NM(224), SITE(94300))); }); (num(t155703) - (less(get(T6_67338, NM(143), SITE(94304)), Value(0.0), 1) ? (3.7 * num(({ const Value t155701 = T6_67338; ({ const Value t155702[] = {get(T6_67338, NM(143), SITE(94301))}; invoke(t155701, NM(159), SITE(94302), t155702, uint32_t(1)); }); }))) : (2.4 * num(get(T6_67338, NM(143), SITE(94303)))))); }));
}
// rnd 52527
Value w10571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156892 = get(self, NM(807), SITE(95492)); invoke(t156892, NM(1391), SITE(95493), nullptr, uint32_t(0)); });
}
// constructor 52922
Value w10606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67976 = c[0]; 
(void)({ const Value t157407 = T6_67976; set(self, NM(807), t157407, SITE(96090)); t157407; });
(void)({ const Value t157408 = Value(array()); set(self, NM(117), t157408, SITE(96091)); t157408; });
(void)({ const Value t157409 = listed({Value(0.0), Value(0.0)}); set(self, NM(3025), t157409, SITE(96092)); t157409; });
(void)({ const double t157410 = 0.0; set(self, NM(158), Value(t157410), SITE(96093)); t157410; });
return self;
}
// step 52953
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67984 = c[0]; Value s2_67985 = c[1]; Value v_67986 = c[2]; Value R6_67987 = c[3]; Value back6_67988 = c[4]; 
Value T6_67989 = get(self, NM(807), SITE(96123)); Value l_67990 = get(self, NM(117), SITE(96124));
if (!truthy(lengthOf(l_67990, SITE(96125)))) {
return undefined;
}
{ double i_67991 = (num(lengthOf(l_67990, SITE(96126))) - 1.0);
for (; (i_67991 >= 0.0); (i_67991 = (i_67991 - 1.0))) {
{
Value o_67992 = element(l_67990, i_67991);
if ((({ const Value t157439 = o_67992; const Value t157441 = get(t157439, NM(1315), SITE(96127)); const double t157442 = (num(t157441) - num(dt_67984)); set(t157439, NM(1315), Value(t157442), SITE(96128)); t157442; }) <= 0.0)) {
{
(void)({ const double t157443 = 0.4; set(o_67992, NM(1315), Value(t157443), SITE(96129)); t157443; });
(void)({ const Value t157446 = ({ const Value t157444 = T6_67989; ({ const Value t157445[] = {o_67992, get(o_67992, NM(103), SITE(96130))}; invoke(t157444, NM(3026), SITE(96131), t157445, uint32_t(2)); }); }); set(o_67992, NM(2537), t157446, SITE(96132)); t157446; });
}
}
(void)({ const Value t157447 = o_67992; const Value t157449 = get(t157447, NM(296), SITE(96133)); const Value t157450 = add(t157449, ({ const Value t157451[] = {Value(({ Value t157452 = get(o_67992, NM(2537), SITE(96134)); (num(t157452) - num(get(o_67992, NM(296), SITE(96135)))); })), Value(((-2.4) * num(dt_67984))), Value((0.9 * num(dt_67984)))}; call(G.clamp4_264, undefined, t157451, uint32_t(3)); })); set(t157447, NM(296), t157450, SITE(96136)); t157450; });
(void)({ const Value t157453 = o_67992; const Value t157455 = get(t157453, NM(103), SITE(96137)); const Value t157456 = add(t157455, Value((num(get(o_67992, NM(296), SITE(96138))) * num(dt_67984)))); set(t157453, NM(103), t157456, SITE(96139)); t157456; });
(void)({ const Value t157457 = o_67992; const Value t157459 = get(t157457, NM(374), SITE(96140)); const Value t157460 = add(t157459, Value((num(get(o_67992, NM(296), SITE(96141))) * num(dt_67984)))); set(t157457, NM(374), t157460, SITE(96142)); t157460; });
(void)({ const Value t157461 = o_67992; const Value t157463 = get(t157461, NM(1245), SITE(96143)); const Value t157464 = add(t157463, dt_67984); set(t157461, NM(1245), t157464, SITE(96144)); t157464; });
double d_67993 = (num(get(o_67992, NM(103), SITE(96145))) - num(s2_67985));
if ((std::fabs(d_67993) > G.REACH3_1785)) {
{
(void)({ const Value t157465 = l_67990; ({ const Value t157466[] = {Value(i_67991), Value(1.0)}; invoke(t157465, NM(540), SITE(96146), t157466, uint32_t(2)); }); });
continue;
}
}
double dv3_67994 = (num(get(o_67992, NM(296), SITE(96147))) - num(v_67986)); bool ahead3_67995 = (d_67993 > 0.0); double edge8_67996 = (ahead3_67995 ? ({ Value t157468 = add(R6_67987, Value(20.0)); Jmax(num(t157468), (num(({ const Value t157467 = get(o_67992, NM(57), SITE(96148)); truthy(t157467) ? t157467 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67988) - 6.0), ((dv3_67994 > 14.0) ? (40.0 + (dv3_67994 * 9.0)) : 0.0))));
if ((ahead3_67995 ? (d_67993 > edge8_67996) : (d_67993 < edge8_67996))) {
continue;
}
Value q2_67997 = ({ const Value t157469 = get(T6_67989, NM(4), SITE(96149)); ({ const Value t157470[] = {get(o_67992, NM(103), SITE(96150))}; invoke(t157469, NM(661), SITE(96151), t157470, uint32_t(1)); }); });
(void)({ const Value t157471 = q2_67997; set(o_67992, NM(779), t157471, SITE(96152)); t157471; });
(void)({ const Value t157473 = ({ const Value t157472[] = {q2_67997, Value(1.0)}; call(G.lanesOf_300, undefined, t157472, uint32_t(2)); }); set(o_67992, NM(3027), t157473, SITE(96153)); t157473; });
(void)({ const double t157474 = 0.0; set(o_67992, NM(753), Value(t157474), SITE(96154)); t157474; });
(void)({ const Value t157478 = ({ const Value t157477 = ({ const Value t157475 = T6_67989; ({ const Value t157476[] = {o_67992, Value(0.0), q2_67997}; invoke(t157475, NM(690), SITE(96155), t157476, uint32_t(3)); }); }); set(o_67992, NM(428), t157477, SITE(96156)); t157477; }); set(o_67992, NM(81), t157478, SITE(96157)); t157478; });
(void)({ const Value t157481 = ({ const Value t157479 = T6_67989; ({ const Value t157480[] = {o_67992, get(o_67992, NM(103), SITE(96158))}; invoke(t157479, NM(3026), SITE(96159), t157480, uint32_t(2)); }); }); set(o_67992, NM(2537), t157481, SITE(96160)); t157481; });
(void)({ const double t157483 = ({ Value t157482 = get(o_67992, NM(296), SITE(96161)); Jmin(num(t157482), num(get(o_67992, NM(2537), SITE(96162)))); }); set(o_67992, NM(296), Value(t157483), SITE(96163)); t157483; });
if (!truthy(({ const Value t157484 = T6_67989; ({ const Value t157485[] = {o_67992}; invoke(t157484, NM(2941), SITE(96164), t157485, uint32_t(1)); }); }))) {
{
(void)({ const double t157486 = 1.0; set(o_67992, NM(753), Value(t157486), SITE(96165)); t157486; });
if ((less(get(o_67992, NM(3027), SITE(96166)), Value(2.0), 0) || ({ ({ const Value t157490 = ({ const Value t157489 = ({ const Value t157487 = T6_67989; ({ const Value t157488[] = {o_67992, Value(1.0), q2_67997}; invoke(t157487, NM(690), SITE(96167), t157488, uint32_t(3)); }); }); set(o_67992, NM(428), t157489, SITE(96168)); t157489; }); set(o_67992, NM(81), t157490, SITE(96169)); t157490; }); (!truthy(({ const Value t157491 = T6_67989; ({ const Value t157492[] = {o_67992}; invoke(t157491, NM(2941), SITE(96170), t157492, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t157493 = add(add(s2_67985, Value(edge8_67996)), Value((ahead3_67995 ? 1.0 : (-1.0)))); set(o_67992, NM(103), t157493, SITE(96171)); t157493; });
continue;
}
}
}
}
if ((!ahead3_67995 && (dv3_67994 > 14.0))) {
(void)({ const double t157495 = Jmax(num(({ const Value t157494 = get(o_67992, NM(57), SITE(96172)); truthy(t157494) ? t157494 : Value(0.0); })), (90.0 + (dv3_67994 * 9.0))); set(o_67992, NM(57), Value(t157495), SITE(96173)); t157495; });
}
(void)({ const Value t157496 = global(NM(50), SITE(96174)); ({ const Value t157497[] = {o_67992, made(SHAPE(1649), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67992, NM(3027), SITE(96175))) - 1.0)), Value(false)})}; invoke(t157496, NM(55), SITE(96176), t157497, uint32_t(2)); }); });
(void)({ const Value t157498 = l_67990; ({ const Value t157499[] = {Value(i_67991), Value(1.0)}; invoke(t157498, NM(540), SITE(96177), t157499, uint32_t(2)); }); });
(void)({ const Value t157500 = get(T6_67989, NM(117), SITE(96178)); ({ const Value t157501[] = {o_67992}; invoke(t157500, NM(2), SITE(96179), t157501, uint32_t(1)); }); });
(void)({ Value t157503 = get(self, NM(3025), SITE(96181)); ({ const double t157502 = Jmin(6.0, num(add(element(get(self, NM(3025), SITE(96180)), (ahead3_67995 ? 0.0 : 1.0)), Value(1.0)))); put(t157503, Value((ahead3_67995 ? 0.0 : 1.0)), Value(t157502)); t157502; }); });
({ const Value t157504 = self; const Value t157506 = get(t157504, NM(158), SITE(96182)); const double t157507 = (num(t157506) + 1.0); set(t157504, NM(158), Value(t157507), SITE(96183)); t157507; });
}
} }
return undefined;
}
// mine2 53055
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value T6_68007 = c[0]; Value t157517 = c[1]; if (t157517.undef()) t157517 = get(T6_68007, NM(707), SITE(96196)); Value q2_68008 = t157517; 
return made(SHAPE(1651), {Value(true), get(T6_68007, NM(103), SITE(96197)), ({ double t157520 = (-num(({ const Value t157518[] = {q2_68008, get(T6_68007, NM(143), SITE(96198))}; call(G.oursAt_297, undefined, t157518, uint32_t(2)); }))); add(Value(t157520), ({ const Value t157519 = get(T6_68007, NM(224), SITE(96199)); truthy(t157519) ? t157519 : Value(0.0); })); }), (truthy(get(T6_68007, NM(639), SITE(96202))) ? get(get(T6_68007, NM(639), SITE(96200)), NM(857), SITE(96201)) : Value(0.0)), Value(((num(get(T6_68007, NM(85), SITE(96203))) / 2.0) - 0.1)), Value((num(({ const Value t157521[] = {T6_68007}; call(G.halfOf_1802, undefined, t157521, uint32_t(1)); })) - 0.02))});
}
// beside 54878
Value w10759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68942 = c[0]; Value at0_68943 = c[1]; 
Value T6_68944 = get(self, NM(807), SITE(98853)); Value w_68945 = add(({ const Value t160135[] = {o_68942}; call(G.halfOf_1802, undefined, t160135, uint32_t(1)); }), Value(0.03)); Value near14_68946 = Value(function(w10760, "near14", 1, {w_68945, self}, 2));
if ((({ Value t160136 = get(self, NM(12), SITE(98854)); less(t160136, Value((G.GONE_1829 + 1.0)), 2); }) || ({ double t160142 = std::fabs(({ Value t160137 = get(T6_68944, NM(103), SITE(98855)); (num(t160137) - num(get(o_68942, NM(103), SITE(98856)))); })); (t160142 > ({ double t160141 = ((num(({ Value t160138 = get(T6_68944, NM(85), SITE(98857)); add(t160138, get(o_68942, NM(85), SITE(98858))); })) / 2.0) + 0.3); (t160141 + (({ Value t160140 = get(o_68942, NM(103), SITE(98861)); less(t160140, get(T6_68944, NM(103), SITE(98862)), 0); }) ? (Jmax(0.0, ({ Value t160139 = get(o_68942, NM(296), SITE(98859)); (num(t160139) - num(get(T6_68944, NM(296), SITE(98860)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68947 = ({ const Value t160143[] = {get(o_68942, NM(81), SITE(98863))}; call(near14_68946, undefined, t160143, uint32_t(1)); });
if (((less(get(T6_68944, NM(296), SITE(98864)), Value((-0.3)), 0) && less(get(o_68942, NM(296), SITE(98865)), Value(3.0), 0)) && less(n3_68947, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68947, Value(0.0), 1) && less(n3_68947, ({ const Value t160144[] = {at0_68943}; call(near14_68946, undefined, t160144, uint32_t(1)); }), 1)));
}
// zips 55413
Value w10815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69173 = c[0]; Value a2_69174 = c[1]; 
Box* x_69175 = box(null);
for (Walk t160806(get(self, NM(117), SITE(99552))); t160806.next();) { Value q2_69179 = t160806.now();
if (((((less(get(q2_69179, NM(3099), SITE(99553)), Value(3.0), 1) && ({ Value t160807 = get(q2_69179, NM(753), SITE(99554)); equal(t160807, Value((num(get(o_69173, NM(753), SITE(99555))) - 1.0))); })) && ({ Value t160808 = get(q2_69179, NM(103), SITE(99556)); less(t160808, get(o_69173, NM(103), SITE(99557)), 1); })) && (({ Value t160809 = get(q2_69179, NM(103), SITE(99558)); (num(t160809) - num(get(o_69173, NM(103), SITE(99559)))); }) < 60.0)) && (!truthy(x_69175->v) || ({ Value t160810 = get(q2_69179, NM(103), SITE(99560)); less(t160810, get(x_69175->v, NM(103), SITE(99561)), 1); })))) {
(void)(x_69175->v = q2_69179);
}
}
if (!truthy(x_69175->v)) {
{
(void)({ const Value t160811 = ({ 0.0; undefined; }); set(o_69173, NM(3100), t160811, SITE(99562)); t160811; });
return a2_69174;
}
}
double g_69176 = ({ double t160814 = ({ Value t160812 = get(x_69175->v, NM(103), SITE(99563)); (num(t160812) - num(get(o_69173, NM(103), SITE(99564)))); }); (t160814 - (num(({ Value t160813 = get(x_69175->v, NM(85), SITE(99565)); add(t160813, get(o_69173, NM(85), SITE(99566))); })) / 2.0)); }); double u_69177 = ({ Value t160815 = get(o_69173, NM(296), SITE(99567)); (num(t160815) - num(get(x_69175->v, NM(296), SITE(99568)))); });
if (({ Value t160816 = get(o_69173, NM(3100), SITE(99569)); !equal(t160816, x_69175->v); })) {
{
if (truthy(({ const bool t160819 = ((g_69176 < 5.0) || ((u_69177 > 0.0) && (((u_69177 * u_69177) / 4.4) > ((g_69176 - 4.5) - (0.35 * num(get(x_69175->v, NM(296), SITE(99570)))))))); t160819 ? Value(t160819) : ({ const Value t160817 = get(self, NM(117), SITE(99571)); ({ const Value t160818[] = {Value(function(w10816, "", 1, {Value(reinterpret_cast<uint64_t>(x_69175), 0), o_69173}, 2))}; invoke(t160817, NM(73), SITE(99572), t160818, uint32_t(1)); }); }); }))) {
return a2_69174;
}
(void)({ const Value t160820 = x_69175->v; set(o_69173, NM(3100), t160820, SITE(99573)); t160820; });
(void)({ const Value t160821 = add(get(self, NM(507), SITE(99574)), Value(9.0)); set(o_69173, NM(3101), t160821, SITE(99575)); t160821; });
}
}
if (({ Value t160822 = get(self, NM(507), SITE(99576)); less(t160822, get(o_69173, NM(3101), SITE(99577)), 1); })) {
return a2_69174;
}
double va_69178 = ({ double t160823 = Jmax(0.0, num(get(x_69175->v, NM(296), SITE(99578)))); (t160823 + std::sqrt((3.2 * Jmax(0.0, ((g_69176 - 5.0) - (0.35 * num(get(o_69173, NM(296), SITE(99579))))))))); });
return (less(Value(va_69178), add(get(o_69173, NM(296), SITE(99581)), Value(1.0)), 0) ? Value(Jmin(num(a2_69174), num(({ const Value t160824[] = {Value(((va_69178 - num(get(o_69173, NM(296), SITE(99580)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t160824, uint32_t(3)); })))) : a2_69174);
}
// patience 55471
Value w10824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69217 = c[0]; Value t_69218 = c[1]; 
bool back6_69219 = ((less(get(self, NM(809), SITE(99673)), Value(0.3), 0) || ({ Value t160912 = get(self, NM(809), SITE(99674)); equal(t160912, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(99675)), Value(0.75), 0)); Value alone_69220 = ({ const Value t160916 = ({ const Value t160913 = get(get(self, NM(1520), SITE(99676)), NM(220), SITE(99677)); !truthy(t160913) ? t160913 : get(get(self, NM(1520), SITE(99678)), NM(3039), SITE(99679)); }); !truthy(t160916) ? t160916 : Value(!truthy(({ const Value t160914 = get(self, NM(117), SITE(99680)); ({ const Value t160915[] = {Value(function(w10825, "", 1, {self}, 2))}; invoke(t160914, NM(73), SITE(99681), t160915, uint32_t(1)); }); }))); });
return Value(less(t_69218, Value((back6_69219 ? 1.0 : ({ double t160918 = (1.7 + (0.8 * num(({ const Value t160917[] = {Value(double(i32(num(get(o_69217, NM(80), SITE(99682)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t160917, uint32_t(2)); })))); (t160918 + (truthy(alone_69220) ? 0.6 : 0.0)); }))), 0));
}
// aims 55587
Value w10828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1931), SITE(99932))) ? Value((-1.0)) : (truthy(get(get(self, NM(1520), SITE(99930)), NM(220), SITE(99931))) ? (truthy(({ const bool t161096 = !equal(get(get(self, NM(1520), SITE(99924)), NM(152), SITE(99925)), null); !t161096 ? Value(t161096) : get(get(self, NM(1520), SITE(99926)), NM(3030), SITE(99927)); })) ? Value(99.0) : get(get(self, NM(1520), SITE(99922)), NM(753), SITE(99923))) : Value((truthy(({ const Value t161097 = get(self, NM(12), SITE(99928)); truthy(t161097) ? t161097 : Value(less(get(self, NM(1136), SITE(99929)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// function 56962
Value w10888(const Call& c) { (void)c;     Value i_69654 = c[0]; 
return Value(equal(get(i_69654, NM(83), SITE(101716)), TX(616)));
}
// function 57077
Value w10921(const Call& c) { (void)c;   const Value a2_69798 = c.fn->held_()[0]; const double m3_69800 = num(c.fn->held_()[1]); const Value b_69799 = c.fn->held_()[2];  Value i_69801 = c[0]; 
return Value((less(a2_69798, add(get(i_69801, NM(103), SITE(101924)), Value(m3_69800)), 0) && less(b_69799, Value((num(get(i_69801, NM(103), SITE(101925))) - m3_69800)), 1)));
}
// ease3 57423
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value x_70178 = c[0]; Value a2_70179 = c[1]; Value b_70180 = c[2]; 
Value u_70181 = ({ const Value t163458[] = {Value(({ double t163459 = (num(x_70178) - num(a2_70179)); (t163459 / (num(b_70180) - num(a2_70179))); }))}; call(G.lim_1940, undefined, t163458, uint32_t(1)); });
return Value(({ double t163460 = (num(u_70181) * num(u_70181)); (t163460 * (3.0 - (2.0 * num(u_70181)))); }));
}
// yawn 57470
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value t_70215 = c[0]; 
double a2_70216 = ({ Value t163521 = ({ const Value t163519[] = {t_70215, Value(0.2), Value(0.9)}; call(G.ease3_1942, undefined, t163519, uint32_t(3)); }); (num(t163521) * (1.0 - num(({ const Value t163520[] = {t_70215, Value(2.4), Value(3.2)}; call(G.ease3_1942, undefined, t163520, uint32_t(3)); })))); });
return made(SHAPE(1706), {Value(((-0.1) * a2_70216)), ({ const Value t163522[] = {G.D4_1945, listed({Value(0.13), Value(0.08)}), Value(a2_70216)}; call(G.mid2_1944, undefined, t163522, uint32_t(3)); }), ({ const Value t163523[] = {G.E_1946, listed({Value((-0.22)), Value(0.4)}), Value(a2_70216)}; call(G.mid2_1944, undefined, t163523, uint32_t(3)); }), Value(((-0.35) * a2_70216))});
}
// slap 57617
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value t_70314 = c[0]; 
Value u_70315 = ({ const Value t163685[] = {t_70314, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1943, undefined, t163685, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t163686[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_70315}; call(G.mid2_1944, undefined, t163686, uint32_t(3)); }), ({ const Value t163687[] = {G.E_1946, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_70315)))}; call(G.mid2_1944, undefined, t163687, uint32_t(3)); }), Value((0.1 * num(u_70315)))});
}
// P8 67729
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value id_71514 = c[0]; Value r4_71515 = c[1]; Value o_71516 = c[2]; Value play_71517 = c[3]; 
return ({ const Value t167390 = G.PLAYS_2173; ({ const Value t167391[] = {({ Obj* t167392 = object(4); t167392->put(NM(80), id_71514); t167392->put(NM(61), r4_71515); copyInto(t167392, o_71516); t167392->put(NM(1112), play_71517); Value{t167392}; })}; invoke(t167390, NM(2), SITE(104732), t167391, uint32_t(1)); }); });
}
// function 68243
static Sleeper g11424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71568 = c[0]; 
Value o_71569 = ({ const Value t167713 = S44_71568; ({ const Value t167714[] = {TX(1135), ({ const Value t167715 = S44_71568; ({ const Value t167716[] = {TX(13), TX(9)}; invoke(t167715, NM(1137), SITE(104970), t167716, uint32_t(2)); }); })}; invoke(t167713, NM(1138), SITE(104971), t167714, uint32_t(2)); }); }); Value k_71570 = ({ const Value t167717[] = {S44_71568}; call(G.breed_2178, undefined, t167717, uint32_t(1)); }); Value d_71571 = ({ const Value t167718 = S44_71568; ({ const Value t167719[] = {k_71570, o_71569}; invoke(t167718, NM(1139), SITE(104972), t167719, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167720 = o_71569; ({ const Value t167721[] = {Value(({ Value t167722 = get(S44_71568, NM(7), SITE(104973)); (num(t167722) - num(get(o_71569, NM(370), SITE(104974)))); })), get(S44_71568, NM(522), SITE(104975))}; invoke(t167720, NM(1136), SITE(104976), t167721, uint32_t(2)); }); })});
(void)({ const Value t167723 = TX(637); set(o_71569, NM(361), t167723, SITE(104977)); t167723; });
(void)(co_await Each{({ const Value t167724[] = {S44_71568, d_71571, ({ const Value t167725 = S44_71568; ({ const Value t167726[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167725, NM(1137), SITE(104978), t167726, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167724, uint32_t(3)); })});
(void)({ const double t167727 = (-num(get(d_71571, NM(370), SITE(104979)))); set(d_71571, NM(370), Value(t167727), SITE(104980)); t167727; });
Value p_71572 = (co_await Each{({ const Value t167728[] = {S44_71568, d_71571, Value((truthy(({ const Value t167729 = G.SMALL3_2177; ({ const Value t167730[] = {k_71570}; invoke(t167729, NM(84), SITE(104981), t167730, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7558, undefined, t167728, uint32_t(3)); })});
(void)({ const Value t167731 = TX(509); set(o_71569, NM(361), t167731, SITE(104982)); t167731; });
if (!truthy((co_await Each{({ const Value t167732[] = {S44_71568, o_71569, p_71572, ({ const Value t167733 = S44_71568; ({ const Value t167734[] = {Value(0.72)}; invoke(t167733, NM(124), SITE(104983), t167734, uint32_t(1)); }); })}; call(G.pickup_7559, undefined, t167732, uint32_t(4)); })}))) {
{
Value w_71573 = ({ const Value t167735 = S44_71568; ({ const Value t167736[] = {({ const Value t167737 = S44_71568; ({ const Value t167738[] = {TX(1122), TX(53), TX(1367)}; invoke(t167737, NM(1137), SITE(104984), t167738, uint32_t(3)); }); }), ({ const Value t167739 = S44_71568; ({ const Value t167740[] = {TX(13), TX(9)}; invoke(t167739, NM(1137), SITE(104985), t167740, uint32_t(2)); }); })}; invoke(t167735, NM(1138), SITE(104986), t167736, uint32_t(2)); }); });
(void)({ const Value t167741 = S44_71568; ({ const Value t167742[] = {({ const Value t167743 = o_71569; invoke(t167743, NM(143), SITE(104987), nullptr, uint32_t(0)); })}; invoke(t167741, NM(453), SITE(104988), t167742, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167744 = w_71573; ({ const Value t167745[] = {add(get(S44_71568, NM(7), SITE(104989)), Value(1.4)), get(S44_71568, NM(522), SITE(104990))}; invoke(t167744, NM(1136), SITE(104991), t167745, uint32_t(2)); }); })});
(void)({ const Value t167746 = w_71573; ({ const Value t167747[] = {o_71569}; invoke(t167746, NM(256), SITE(104992), t167747, uint32_t(1)); }); });
(void)({ const Value t167748 = S44_71568; ({ const Value t167749[] = {TX(1510), Value((-18.0)), w_71573}; invoke(t167748, NM(1122), SITE(104993), t167749, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167750 = w_71573; ({ const Value t167751[] = {TX(1383), Value(4.0)}; invoke(t167750, NM(1140), SITE(104994), t167751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167752 = w_71573; ({ const Value t167753[] = {TX(1213), Value(3.0)}; invoke(t167752, NM(1140), SITE(104995), t167753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167754 = w_71573; invoke(t167754, NM(143), SITE(104996), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t167755 = o_71569; ({ const Value t167756[] = {Value((equal(get(o_71569, NM(123), SITE(104997)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167755, NM(143), SITE(104998), t167756, uint32_t(1)); }); })});
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68711
Value w11461(const Call& c) { (void)c;     Value a2_71684 = c[0]; 
return Value(({ const double t168699 = 1.0; set(a2_71684, NM(370), Value(t168699), SITE(105663)); t168699; }));
}
// function 68802
Value w11473(const Call& c) { (void)c;   const Value q2_71709 = c.fn->held_()[0]; const Value S44_71700 = c.fn->held_()[1];   
return ({ const Value t168873 = ({ const Value t168872 = ({ const Value t168870 = q2_71709; ({ const Value t168871[] = {Value(function(w11474, "", 1, {}, 2))}; invoke(t168870, NM(529), SITE(105779), t168871, uint32_t(1)); }); }); truthy(t168872) ? t168872 : get(get(S44_71700, NM(219), SITE(105780)), NM(1028), SITE(105781)); }); truthy(t168873) ? t168873 : Value(less(get(get(S44_71700, NM(219), SITE(105782)), NM(1162), SITE(105783)), Value(0.6), 1)); });
}
// p 70075
Value w11540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71946 = c[0]; 
return Value(less(({ const Value t169855 = self; invoke(t169855, NM(61), SITE(106557), nullptr, uint32_t(0)); }), q2_71946, 0));
}
// all 70517
Value w11599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_72131 = Value(array());
for (Walk t170577(get(self, NM(3166), SITE(107222))); t170577.next();) { Value S44_72132 = t170577.now();
(void)({ const Value t170578 = l_72131; ({ Arr* t170579 = array(1); spread(t170579, get(S44_72132, NM(117), SITE(107223))); const Value t170579r = invoke(t170578, NM(2), SITE(107224), t170579->a, uint32_t(t170579->n)); keep(t170579); t170579r; }); });
}
if (truthy(get(self, NM(3168), SITE(107225)))) {
(void)({ const Value t170580 = l_72131; ({ Arr* t170581 = array(1); spread(t170581, get(get(self, NM(3168), SITE(107226)), NM(117), SITE(107227))); const Value t170581r = invoke(t170580, NM(2), SITE(107228), t170581->a, uint32_t(t170581->n)); keep(t170581); t170581r; }); });
}
return l_72131;
}
// hat 71083
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72644 = c[0]; Value a2_72645 = c[1]; Value x_72646 = c[2]; Value y_72647 = c[3]; Value m3_72648 = c[4]; Value t_72649 = c[5]; Value line10_72650 = c[6]; 
Value P15_72651 = ({ const Value t171526[] = {K2_72644, a2_72645, x_72646, y_72647, m3_72648, line10_72650}; call(G.pen2_2236, undefined, t171526, uint32_t(6)); });
(void)({ const Value t171527 = P15_72651; ({ const Value t171528[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t171529[] = {({ const Value t171530 = get(a2_72645, NM(792), SITE(107950)); truthy(t171530) ? t171530 : TX(825); })}; call(t_72649, undefined, t171529, uint32_t(1)); })}; invoke(t171527, NM(509), SITE(107951), t171528, uint32_t(2)); }); });
return undefined;
}
// clamp 72936
Value w11839(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp9_2422;
}
// laptop 72957
Value w11860(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2485;
}
// u 75690
Value f12036(double n3_74337, double a2_74338, double b_74339, Value h4_74313) { Globals& G = *now_; 
return ({ const Value t175443[] = {Value(a2_74338), Value(b_74339), ({ const Value t175444[] = {Value(n3_74337)}; call(h4_74313, undefined, t175444, uint32_t(1)); })}; call(G.mix3_265, undefined, t175443, uint32_t(3)); });
}
// turbo 78269
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value p_75915 = c[0]; Value t178973 = c[1]; if (t178973.undef()) t178973 = Value(object()); Value s2_75916 = t178973; 
Value C7_75917 = (truthy(get(s2_75916, NM(1398), SITE(113548))) ? TX(1838) : TX(12100)); Value H7_75918 = (truthy(get(s2_75916, NM(1398), SITE(113549))) ? TX(12101) : G.RUST_2431);
(void)({ const Value t178974 = p_75915; ({ const Value t178975[] = {TX(12102), H7_75918}; invoke(t178974, NM(473), SITE(113550), t178975, uint32_t(2)); }); });
(void)({ const Value t178976 = p_75915; ({ const Value t178977[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12103)}; invoke(t178976, NM(171), SITE(113551), t178977, uint32_t(4)); }); });
(void)({ const Value t178978 = p_75915; ({ const Value t178979[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1843)}; invoke(t178978, NM(61), SITE(113552), t178979, uint32_t(5)); }); });
(void)({ const Value t178980 = p_75915; ({ const Value t178981[] = {Value(0.085), Value(0.1), Value(0.085), C7_75917}; invoke(t178980, NM(171), SITE(113553), t178981, uint32_t(4)); }); });
(void)({ const Value t178982 = p_75915; ({ const Value t178983[] = {Value(0.085), Value(0.1), Value(0.045), TX(1836)}; invoke(t178982, NM(171), SITE(113554), t178983, uint32_t(4)); }); });
(void)({ const Value t178984 = p_75915; ({ const Value t178985[] = {Value(0.085), Value(0.1), Value(function(w12246, "", 1, {}, 2)), ({ const Value t178986 = get(s2_75916, NM(412), SITE(113555)); truthy(t178986) ? t178986 : Value(0.0); })}; invoke(t178984, NM(638), SITE(113556), t178985, uint32_t(4)); }); });
(void)({ const Value t178987 = p_75915; ({ const Value t178988[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75917}; invoke(t178987, NM(124), SITE(113557), t178988, uint32_t(2)); }); });
return undefined;
}
// roll 79722
Value w12399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76392 = c[0]; Value kind3_76393 = c[1]; Value X_76394 = c[2]; Value z_76395 = c[3]; Value v_76396 = c[4]; Value ds_76397 = c[5]; Value much2_76398 = c[6]; Value col_76399 = c[7]; Value dir_76400 = c[8]; Value t180158 = c[9]; if (t180158.undef()) t180158 = Value(1.0); Value soft9_76401 = t180158; 
Value rnd5_76402 = get(self, NM(1391), SITE(114158)); Value H7_76403 = element(G.HOW4_2552, kind3_76393); double a2_76404 = std::fabs(num(v_76396)); double q2_76405 = (num(({ const Value t180159[] = {Value(((a2_76404 - 3.0) / 16.0))}; call(G.clamp11_2547, undefined, t180159, uint32_t(1)); })) * num(much2_76398)); Value e_76406 = ({ const Value t180162 = ({ const Value t180160 = get(self, NM(3025), SITE(114159)); ({ const Value t180161[] = {who3_76392}; invoke(t180160, NM(75), SITE(114160), t180161, uint32_t(1)); }); }); truthy(t180162) ? t180162 : listed({call(rnd5_76402, undefined, nullptr, uint32_t(0)), call(rnd5_76402, undefined, nullptr, uint32_t(0))}); });
if ((q2_76405 <= 0.0)) {
return undefined;
}
(void)({ const Value t180163 = e_76406; const Value t180164 = Value(0.0); const Value t180165 = element(t180163, t180164); const Value t180166 = add(t180165, Value((((num(get(H7_76403, NM(915), SITE(114161))) * num(soft9_76401)) * num(ds_76397)) * q2_76405))); put(t180163, t180164, t180166); t180166; });
(void)({ const Value t180167 = e_76406; const Value t180168 = Value(1.0); const Value t180169 = element(t180167, t180168); const Value t180170 = add(t180169, Value(((num(get(H7_76403, NM(3259), SITE(114162))) * num(ds_76397)) * q2_76405))); put(t180167, t180168, t180170); t180170; });
(void)({ const Value t180171 = get(self, NM(3025), SITE(114163)); ({ const Value t180172[] = {who3_76392, e_76406}; invoke(t180171, NM(76), SITE(114164), t180172, uint32_t(2)); }); });
if (less(get(get(self, NM(3025), SITE(114165)), NM(111), SITE(114166)), Value(80.0), 1)) {
(void)({ const Value t180173 = get(self, NM(3025), SITE(114167)); invoke(t180173, NM(478), SITE(114168), nullptr, uint32_t(0)); });
}
Value put7_76407 = Value(function(w12400, "put7", 2, {kind3_76393, rnd5_76402, ds_76397, Value(a2_76404), H7_76403, X_76394, dir_76400, z_76395, v_76396, col_76399, self}, 2));
for (Walk t180174(listed({Value(0.0), Value(1.0)})); t180174.next();) { Value i_76415 = t180174.now();
{
double n3_76416 = 0.0;
while (less(element(e_76406, i_76415), Value(0.0), 1)) {
{
(void)({ const Value t180175 = e_76406; const Value t180176 = i_76415; const Value t180177 = element(t180175, t180176); const double t180178 = (num(t180177) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76402, undefined, nullptr, uint32_t(0))))))))); put(t180175, t180176, Value(t180178)); t180178; });
(n3_76416 = (n3_76416 + 1.0));
}
}
if (truthy(n3_76416)) {
(void)({ const Value t180179[] = {Value(equal(i_76415, Value(1.0))), Value(Jmin(n3_76416, 9.0))}; call(put7_76407, undefined, t180179, uint32_t(2)); });
}
}
}
return undefined;
}
// function 79932
Value w12417(const Call& c) { (void)c;     Value v_76588 = c[0]; 
return Value((num(v_76588) * 0.95));
}
// function 80765
Value w12459(const Call& c) { (void)c;     Value r4_76817 = c[0]; 
return element(r4_76817, 0.0);
}
// set3 82126
Value w12548(const Call& c) { (void)c;     Value n3_77344 = c[0]; Value f3_77345 = c[1]; 
return ({ const Value t182038 = global(NM(122), SITE(115385)); ({ const Value t182039[] = {made(SHAPE(6), {n3_77344}), Value(function(w12549, "", 2, {f3_77345}, 2))}; invoke(t182038, NM(123), SITE(115386), t182039, uint32_t(2)); }); });
}
// eisstock 89479
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78776 = c[0]; Value q2_78777 = c[1]; Value T6_78778 = c[2]; 
if ((!truthy(({ const Value t185456[] = {K2_78776}; call(G.snowy3_2815, undefined, t185456, uint32_t(1)); })) || !truthy(({ const Value t185457[] = {K2_78776}; call(G.out4_2813, undefined, t185457, uint32_t(1)); })))) {
return undefined;
}
Value P15_78779 = f419(K2_78776, T6_78778, undefined); double u_78780 = Jmod(num(get(K2_78776, NM(507), SITE(117485))), 8.0);
(void)({ const Value t185458 = P15_78779; ({ const Value t185459[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t185460 = K2_78776; ({ const Value t185461[] = {({ const Value t185462 = K2_78776; ({ const Value t185463[] = {get(get(K2_78776, NM(207), SITE(117486)), NM(506), SITE(117487)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_78776, NM(207), SITE(117488)), NM(502), SITE(117489))))))}; invoke(t185462, NM(480), SITE(117490), t185463, uint32_t(3)); }); })}; invoke(t185460, NM(479), SITE(117491), t185461, uint32_t(1)); }); })}; invoke(t185458, NM(488), SITE(117492), t185459, uint32_t(5)); }); });

(void)f12817(6.0, P15_78779);
(void)f12817(7.1, P15_78779);
(void)f12817(((-7.0) + (11.6 * num(({ const Value t185464[] = {Value(u_78780), Value(0.8), Value(4.0)}; call(G.ease_267, undefined, t185464, uint32_t(3)); })))), P15_78779);
{ double e_78783 = 0.0;
for (; (e_78783 < 2.0); (e_78783 = (e_78783 + 1.0))) {
(void)({ const Value t185466[] = {K2_78776, q2_78777, Value(((-8.0) + (e_78783 * (-1.2)))), made(SHAPE(1911), {Value(1.0), (truthy(({ const double t185467 = e_78783; truthy(t185467) ? Value(t185467) : Value((u_78780 > 1.4)); })) ? TX(509) : TX(1080)), Value(3.0), TX(12487)}), Value(e_78783)}; call(G.one6_2816, undefined, t185466, uint32_t(5)); });
} }
{ double e_78784 = 0.0;
for (; (e_78784 < 3.0); (e_78784 = (e_78784 + 1.0))) {
(void)({ const Value t185469[] = {K2_78776, q2_78777, Value((8.4 + e_78784)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(12488), ((e_78784 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78784 + 3.0))}; call(G.one6_2816, undefined, t185469, uint32_t(5)); });
} }
return undefined;
}
// many 90071
Value w12876(const Call& c) { (void)c;     Value l_78995 = c[0]; 
return ({ const Value t185953 = global(NM(50), SITE(117788)); ({ const Value t185954[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78995})}; invoke(t185953, NM(55), SITE(117789), t185954, uint32_t(2)); }); });
}
// function 90709
Value w12920(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79188 = c.fn->held_()[0]; const Value i_79189 = c.fn->held_()[1];   
return ({ const Value t186333[] = {K2_79188, i_79189, Value(3.4), Value((num(get(i_79189, NM(522), SITE(117947))) - 4.5)), Value(Jmod(num(get(i_79189, NM(516), SITE(117948))), 89.0)), made(SHAPE(1928), {TX(509), TX(1078)})}; call(G.people2_2885, undefined, t186333, uint32_t(6)); });
}
// function 91820
Value w13029(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79864 = c.fn->held_()[0]; const Value b_79865 = c.fn->held_()[1];  Value doy_79866 = c[0]; 
double on14_79867 = ({ Value t188533 = ({ const Value t188531[] = {doy_79866, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t188531, uint32_t(3)); }); (num(t188533) * (1.0 - num(({ const Value t188532[] = {doy_79866, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188532, uint32_t(3)); })))); }); Value off3_79868 = ({ Value t188536 = ({ const Value t188534[] = {doy_79866, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t188534, uint32_t(3)); }); add(t188536, Value((1.0 - num(({ const Value t188535[] = {doy_79866, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t188535, uint32_t(3)); }))))); }); Value dry6_79869 = ({ const Value t188537 = a2_79864; ({ const Value t188538[] = {Value(function(w13030, "", 2, {}, 2))}; invoke(t188537, NM(16), SITE(119394), t188538, uint32_t(1)); }); });
return ({ const Value t188539 = a2_79864; ({ const Value t188540[] = {Value(function(w13031, "", 2, {dry6_79869, off3_79868, b_79865, Value(on14_79867)}, 2))}; invoke(t188539, NM(16), SITE(119395), t188540, uint32_t(1)); }); });
}
// kindOf5 92516
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80142 = c[0]; Value i_80143 = c[1]; 
return (equal(i_80143, element(({ const Value t188898[] = {get(K2_80142, NM(515), SITE(119572)), ({ const Value t188899[] = {K2_80142, Value((num(i_80143) * 24.0))}; call(G.townAt_989, undefined, t188899, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_988, undefined, t188898, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188897 = G.ROW__2953; element(t188897, Jmod((Jmod(num(add(i_80143, Value(double(i32((num(({ const Value t188896[] = {get(get(K2_80142, NM(515), SITE(119570)), NM(516), SITE(119571)), Value(1859.0), Value(std::floor((num(i_80143) / 13.0)))}; call(G.hash_268, undefined, t188896, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// dry 92705
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value e_80158 = c[0]; 
return ({ const Value t188927 = ({ const Value t188926[] = {e_80158}; call(G.day4_2960, undefined, t188926, uint32_t(1)); }); !truthy(t188927) ? t188927 : Value(less(get(get(e_80158, NM(504), SITE(119594)), NM(542), SITE(119595)), Value(0.1), 0)); });
}
// fossilhall 95028
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81113 = c[0]; Value i_81114 = c[1]; Value T6_81115 = c[2]; 
Value P15_81116 = ({ const Value t191341[] = {K2_81113, T6_81115}; call(G.kit3_3002, undefined, t191341, uint32_t(2)); }); Value q2_81117 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t191342 = P15_81116; ({ const Value t191343[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_81117}; invoke(t191342, NM(488), SITE(120999), t191343, uint32_t(5)); }); });
(void)({ const Value t191344 = P15_81116; ({ const Value t191345[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191344, NM(488), SITE(121000), t191345, uint32_t(5)); }); });
(void)({ const Value t191346 = P15_81116; ({ const Value t191347[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t191348 = K2_81113; ({ const Value t191349[] = {({ const Value t191350 = K2_81113; ({ const Value t191351[] = {({ const Value t191352 = get(K2_81113, NM(207), SITE(121001)); ({ const Value t191353[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t191352, NM(193), SITE(121002), t191353, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t191354 = get(K2_81113, NM(207), SITE(121003)); ({ const Value t191355[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t191354, NM(220), SITE(121004), t191355, uint32_t(4)); }); }))))}; invoke(t191350, NM(480), SITE(121005), t191351, uint32_t(3)); }); })}; invoke(t191348, NM(479), SITE(121006), t191349, uint32_t(1)); }); })}; invoke(t191346, NM(487), SITE(121007), t191347, uint32_t(2)); }); });
(void)({ const Value t191356 = P15_81116; ({ const Value t191357[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191356, NM(488), SITE(121008), t191357, uint32_t(5)); }); });
Value b_81118 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t191358 = P15_81116; ({ const Value t191359[] = {({ Arr* t191360 = array(4); t191360->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t191360->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t191360->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t191360, ({ const Value t191361 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t191362[] = {Value(function(w13279, "", 1, {}, 2))}; invoke(t191361, NM(16), SITE(121009), t191362, uint32_t(1)); }); })); Value{t191360}; }), b_81118, Value(Jmax(1.4, (0.3 * num(get(P15_81116, NM(302), SITE(121010))))))}; invoke(t191358, NM(210), SITE(121011), t191359, uint32_t(3)); }); });
(void)({ const Value t191363 = P15_81116; ({ const Value t191364[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_81118, Value(false)}; invoke(t191363, NM(487), SITE(121012), t191364, uint32_t(3)); }); });
(void)({ const Value t191365 = P15_81116; ({ const Value t191366[] = {({ const Value t191367 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t191368[] = {Value(function(w13280, "", 1, {}, 2))}; invoke(t191367, NM(16), SITE(121013), t191368, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t191365, NM(210), SITE(121014), t191366, uint32_t(3)); }); });
(void)({ const Value t191369 = P15_81116; ({ const Value t191370[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_81114, NM(516), SITE(121015))}; invoke(t191369, NM(495), SITE(121016), t191370, uint32_t(9)); }); });
(void)({ const Value t191371 = P15_81116; ({ const Value t191372[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t191371, NM(488), SITE(121017), t191372, uint32_t(5)); }); });
(void)({ const Value t191373 = P15_81116; ({ const Value t191374[] = {TX(12870), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t191373, NM(39), SITE(121018), t191374, uint32_t(5)); }); });
(void)({ const Value t191375 = P15_81116; ({ const Value t191376[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t191375, NM(210), SITE(121019), t191376, uint32_t(3)); }); });
(void)({ const Value t191377 = P15_81116; ({ const Value t191378[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t191377, NM(487), SITE(121020), t191378, uint32_t(2)); }); });
(void)({ const Value t191379 = K2_81113; ({ const Value t191380[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_81114, NM(103), SITE(121021))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81114, NM(522), SITE(121022))) - 1.0)), Value(function(w13281, "", 1, {K2_81113, i_81114}, 2))}; invoke(t191379, NM(1604), SITE(121023), t191380, uint32_t(3)); }); });
(void)({ const Value t191381[] = {K2_81113, i_81114, Value((num(get(i_81114, NM(522), SITE(121024))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1959), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1959), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1959), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(758)})})})}; call(G.people3_3008, undefined, t191381, uint32_t(4)); });
return undefined;
}
// pivot 95075
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81139 = c[0]; Value i_81140 = c[1]; Value T6_81141 = c[2]; 
Value P15_81142 = ({ const Value t191433[] = {K2_81139, T6_81141, made(SHAPE(273), {Value((less(({ const Value t191434 = T6_81141; ({ const Value t191435[] = {Value(1.0)}; invoke(t191434, NM(61), SITE(121051), t191435, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191433, uint32_t(3)); }); double n3_81143 = 6.0; double W9_81144 = 26.0; bool wet__81145 = (less(get(get(K2_81139, NM(504), SITE(121052)), NM(608), SITE(121053)), Value(4.0), 1) && less(get(({ const Value t191436 = get(K2_81139, NM(515), SITE(121054)); ({ const Value t191437[] = {get(i_81140, NM(103), SITE(121055)), Value(12.0)}; invoke(t191436, NM(81), SITE(121056), t191437, uint32_t(2)); }); }), NM(608), SITE(121057)), Value(4.0), 1));
(void)({ const Value t191438 = P15_81142; ({ const Value t191439[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191440 = K2_81139; ({ const Value t191441[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t191440, NM(512), SITE(121058), t191441, uint32_t(2)); }); }), Value(false)}; invoke(t191438, NM(487), SITE(121059), t191439, uint32_t(3)); }); });
if (wet__81145) {
{ double e_81148 = 0.0;
for (; (e_81148 < (n3_81143 * 5.0)); (e_81148 = (e_81148 + 1.0))) {
{
double a2_81149 = ((-76.0) + ((e_81148 * W9_81144) / 5.0)); Value g_81150 = ({ const Value t191443 = get(K2_81139, NM(186), SITE(121060)); ({ const Value t191444[] = {Value(0.0), ({ const Value t191445 = P15_81142; ({ const Value t191446[] = {Value(3.6)}; invoke(t191445, NM(485), SITE(121061), t191446, uint32_t(1)); }); }), Value(0.0), ({ const Value t191447 = P15_81142; ({ const Value t191448[] = {Value(0.0)}; invoke(t191447, NM(485), SITE(121062), t191448, uint32_t(1)); }); })}; invoke(t191443, NM(301), SITE(121063), t191444, uint32_t(4)); }); }); Value q2_81151 = ({ const Value t191449 = K2_81139; ({ const Value t191450[] = {get(get(K2_81139, NM(207), SITE(121064)), NM(104), SITE(121065)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_81139, NM(207), SITE(121066)), NM(502), SITE(121067))))))}; invoke(t191449, NM(480), SITE(121068), t191450, uint32_t(3)); }); }); double al_81152 = (0.16 + (0.05 * std::sin(({ double t191451 = (num(get(K2_81139, NM(507), SITE(121069))) * 2.0); (t191451 + e_81148); }))));
(void)({ const Value t191452 = g_81150; ({ const Value t191453[] = {Value(0.0), ({ const Value t191454 = K2_81139; ({ const Value t191455[] = {q2_81151, Value((al_81152 * 1.6))}; invoke(t191454, NM(479), SITE(121070), t191455, uint32_t(2)); }); })}; invoke(t191452, NM(45), SITE(121071), t191453, uint32_t(2)); }); });
(void)({ const Value t191456 = g_81150; ({ const Value t191457[] = {Value(1.0), ({ const Value t191458 = K2_81139; ({ const Value t191459[] = {q2_81151, Value(0.0)}; invoke(t191458, NM(479), SITE(121072), t191459, uint32_t(2)); }); })}; invoke(t191456, NM(45), SITE(121073), t191457, uint32_t(2)); }); });
(void)({ const Value t191460 = P15_81142; ({ const Value t191461[] = {listed({listed({Value(a2_81149), Value(3.5)}), listed({Value((a2_81149 - 3.0)), Value(0.0)}), listed({Value((a2_81149 + 3.0)), Value(0.0)})})}; invoke(t191460, NM(314), SITE(121074), t191461, uint32_t(1)); }); });
(void)({ const Value t191462 = g_81150; set(get(K2_81139, NM(186), SITE(121075)), NM(27), t191462, SITE(121076)); t191462; });
(void)({ const Value t191463 = get(K2_81139, NM(186), SITE(121077)); invoke(t191463, NM(204), SITE(121078), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_81146 = Value(array()); Value low9_81147 = Value(array());
{ double e_81153 = 0.0;
for (; (e_81153 < n3_81143); (e_81153 = (e_81153 + 1.0))) {
{
double a2_81154 = ((-78.0) + (e_81153 * W9_81144)); Value l_81155 = Value(array());
{ double q2_81156 = 0.0;
for (; (q2_81156 <= 6.0); (q2_81156 = (q2_81156 + 1.0))) {
(void)({ const Value t191466 = l_81155; ({ const Value t191467[] = {listed({Value((a2_81154 + ((q2_81156 * W9_81144) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_81156) / 6.0)))))})}; invoke(t191466, NM(2), SITE(121079), t191467, uint32_t(1)); }); });
} }
(void)({ const Value t191468 = pipe6_81146; ({ const Value t191469[] = {l_81155}; invoke(t191468, NM(2), SITE(121080), t191469, uint32_t(1)); }); });
(void)({ const Value t191470 = low9_81147; ({ Arr* t191471 = array(2); t191471->push(listed({listed({Value(a2_81154), Value(3.6)}), listed({Value((a2_81154 + (W9_81144 * 0.3))), Value(3.0)}), listed({Value((a2_81154 + (W9_81144 * 0.7))), Value(3.0)}), listed({Value((a2_81154 + W9_81144)), Value(3.6)})})); spread(t191471, ({ const Value t191472 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t191473[] = {Value(function(w13285, "", 1, {Value(a2_81154), Value(W9_81144)}, 2))}; invoke(t191472, NM(16), SITE(121081), t191473, uint32_t(1)); }); })); const Value t191471r = invoke(t191470, NM(2), SITE(121082), t191471->a, uint32_t(t191471->n)); keep(t191471); t191471r; }); });
}
} }
(void)({ const Value t191474 = P15_81142; ({ const Value t191475[] = {low9_81147, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t191474, NM(210), SITE(121083), t191475, uint32_t(3)); }); });
(void)({ const Value t191476 = P15_81142; ({ const Value t191477[] = {pipe6_81146, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_81142, NM(302), SITE(121084))))))}; invoke(t191476, NM(210), SITE(121085), t191477, uint32_t(3)); }); });
{ double e_81158 = 0.0;
for (; (e_81158 <= n3_81143); (e_81158 = (e_81158 + 1.0))) {
{
double a2_81159 = ((-78.0) + (e_81158 * W9_81144));
(void)({ const Value t191479 = P15_81142; ({ const Value t191480[] = {listed({listed({listed({Value((a2_81159 - 1.9)), Value(0.7)}), listed({Value(a2_81159), Value(3.7)}), listed({Value((a2_81159 + 1.9)), Value(0.7)}), listed({Value((a2_81159 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t191479, NM(210), SITE(121086), t191480, uint32_t(3)); }); });
for (Walk t191481(listed({Value((-1.9)), Value(1.9)})); t191481.next();) { Value d_81160 = t191481.now();
(void)({ const Value t191482 = P15_81142; ({ const Value t191483[] = {add(Value(a2_81159), d_81160), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t191482, NM(349), SITE(121087), t191483, uint32_t(4)); }); });
}
(void)({ const Value t191484 = P15_81142; ({ const Value t191485[] = {Value(a2_81159), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_81158 == n3_81143) ? 0.9 : 0.0))}; invoke(t191484, NM(133), SITE(121088), t191485, uint32_t(5)); }); });
}
} }
return undefined;
}
// grainbins 95144
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81187 = c[0]; Value i_81188 = c[1]; Value T6_81189 = c[2]; 
Value P15_81190 = ({ const Value t191571[] = {K2_81187, T6_81189, made(SHAPE(273), {Value((less(({ const Value t191572 = T6_81189; ({ const Value t191573[] = {Value(1.0)}; invoke(t191572, NM(61), SITE(121139), t191573, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191571, uint32_t(3)); }); Value q2_81191 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_81192 = 0.0;
for (; (e_81192 < 4.0); (e_81192 = (e_81192 + 1.0))) {
{
double a2_81193 = ((-20.0) + (e_81192 * 8.6)); double w_81194 = 7.6; Value h4_81195 = ({ Value t191575 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t191575, e_81192); });
(void)({ const Value t191576 = P15_81190; ({ const Value t191577[] = {Value(a2_81193), Value((-0.5)), Value(w_81194), h4_81195, q2_81191}; invoke(t191576, NM(496), SITE(121140), t191577, uint32_t(5)); }); });
(void)({ const Value t191578 = P15_81190; ({ const Value t191579[] = {({ const Value t191580 = global(NM(122), SITE(121141)); ({ const Value t191581[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13293, "", 2, {Value(a2_81193), h4_81195, Value(w_81194)}, 2))}; invoke(t191580, NM(123), SITE(121142), t191581, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t191578, NM(210), SITE(121143), t191579, uint32_t(3)); }); });
(void)({ const Value t191582 = P15_81190; ({ const Value t191583[] = {listed({listed({Value((a2_81193 - 0.2)), Value((num(h4_81195) - 0.5))}), listed({Value((a2_81193 + (w_81194 * 0.42))), add(h4_81195, Value(2.6))}), listed({Value((a2_81193 + (w_81194 * 0.58))), add(h4_81195, Value(2.6))}), listed({Value(((a2_81193 + w_81194) + 0.2)), Value((num(h4_81195) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t191582, NM(487), SITE(121144), t191583, uint32_t(2)); }); });
}
} }
(void)({ const Value t191584 = P15_81190; ({ const Value t191585[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t191584, NM(488), SITE(121145), t191585, uint32_t(5)); }); });
(void)({ const Value t191586 = P15_81190; ({ const Value t191587[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t191586, NM(210), SITE(121146), t191587, uint32_t(3)); }); });
(void)({ const Value t191588 = P15_81190; ({ const Value t191589[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t191588, NM(133), SITE(121147), t191589, uint32_t(4)); }); });
(void)({ const Value t191590 = P15_81190; ({ const Value t191591[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t191590, NM(488), SITE(121148), t191591, uint32_t(5)); }); });
(void)({ const Value t191592 = P15_81190; ({ const Value t191593[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t191594 = P15_81190; ({ const Value t191595[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t191594, NM(491), SITE(121149), t191595, uint32_t(1)); }); })}; invoke(t191592, NM(487), SITE(121150), t191593, uint32_t(2)); }); });
(void)({ const Value t191596 = K2_81187; ({ const Value t191597[] = {made(SHAPE(1548), {TX(12528), Value((num(get(i_81188, NM(103), SITE(121151))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2083), Value(0.0), Value(1.0)}), Value((num(get(i_81188, NM(522), SITE(121152))) - 1.0)), Value(function(w13294, "", 1, {K2_81187, i_81188}, 2))}; invoke(t191596, NM(1604), SITE(121153), t191597, uint32_t(3)); }); });
return undefined;
}
// cairns 95563
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81486 = c[0]; Value q2_81487 = c[1]; Value T6_81488 = c[2]; 
Value P15_81489 = f419(K2_81486, T6_81488, undefined);
for (Walk t192254(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t192254.next();) { const Value t192255 = listOf(t192254.now()); Value a2_81490 = element(t192255, 0.0); Value n3_81491 = element(t192255, 1.0);
{ double e_81492 = 0.0;
for (; less(Value(e_81492), n3_81491, 0); (e_81492 = (e_81492 + 1.0))) {
(void)({ const Value t192257 = P15_81489; ({ const Value t192258[] = {add(a2_81490, Value((0.06 * std::sin(num(add(Value((e_81492 * 3.0)), a2_81490)))))), Value((0.1 + (e_81492 * 0.17))), Value((0.3 - (e_81492 * 0.033))), Value(0.1), (truthy(double(i32(e_81492) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t192257, NM(490), SITE(121623), t192258, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t192262 = ({ const Value t192259[] = {K2_81486}; call(G.out5_3025, undefined, t192259, uint32_t(1)); }); !truthy(t192262) ? t192262 : Value(less(({ const Value t192260 = T6_81488; ({ const Value t192261[] = {Value(2.0)}; invoke(t192260, NM(61), SITE(121624), t192261, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t192263[] = {K2_81486, q2_81487, Value(2.6), made(SHAPE(1949), {TX(1080), Value((-1.0)), Value(2.0)})}; call(G.one7_3028, undefined, t192263, uint32_t(4)); });
}
return undefined;
}
// mascots 95704
Value w13364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81573 = c[0]; Value q2_81574 = c[1]; Value T6_81575 = c[2]; 
if (less(get(get(K2_81573, NM(504), SITE(121733)), NM(542), SITE(121734)), Value(0.3), 1)) {
return undefined;
}
Value P15_81576 = f419(K2_81573, T6_81575, undefined); Value c2_81577 = ({ Value t192433 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t192433, Jmod(std::fabs(num(get(q2_81574, NM(532), SITE(121735)))), 3.0)); });
(void)({ const Value t192434 = P15_81576; ({ const Value t192435[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_81577}; invoke(t192434, NM(487), SITE(121736), t192435, uint32_t(2)); }); });
(void)({ const Value t192436 = P15_81576; ({ const Value t192437[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_81577}; invoke(t192436, NM(349), SITE(121737), t192437, uint32_t(4)); }); });
(void)({ const Value t192438 = P15_81576; ({ const Value t192439[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_81577}; invoke(t192438, NM(349), SITE(121738), t192439, uint32_t(4)); }); });
(void)({ const Value t192440 = P15_81576; ({ const Value t192441[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_81577}; invoke(t192440, NM(349), SITE(121739), t192441, uint32_t(4)); }); });
(void)({ const Value t192442 = P15_81576; ({ const Value t192443[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t192442, NM(490), SITE(121740), t192443, uint32_t(6)); }); });
(void)({ const Value t192444 = P15_81576; ({ const Value t192445[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t192444, NM(349), SITE(121741), t192445, uint32_t(5)); }); });
(void)({ const Value t192446 = P15_81576; ({ const Value t192447[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t192446, NM(488), SITE(121742), t192447, uint32_t(5)); }); });
(void)({ const Value t192448 = P15_81576; ({ const Value t192449[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t192448, NM(488), SITE(121743), t192449, uint32_t(5)); }); });
(void)({ const Value t192450 = P15_81576; ({ const Value t192451[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192450, NM(133), SITE(121744), t192451, uint32_t(6)); }); });
(void)({ const Value t192452 = P15_81576; ({ const Value t192453[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t192452, NM(133), SITE(121745), t192453, uint32_t(6)); }); });
(void)({ const Value t192454[] = {K2_81573, q2_81574, Value(0.0), made(SHAPE(1981), {Value(0.7), Value(1.0), TX(1417)})}; call(G.one7_3028, undefined, t192454, uint32_t(4)); });
(void)({ const Value t192455[] = {K2_81573, q2_81574, Value(3.2), made(SHAPE(299), {TX(1079), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192455, uint32_t(5)); });
return undefined;
}
// function 96324
Value w13435(const Call& c) { (void)c;   const Value a2_81956 = c.fn->held_()[0]; const Value d_81954 = c.fn->held_()[1]; const double w_81957 = num(c.fn->held_()[2]);  Value __81959 = c[0]; Value e_81960 = c[1]; 
return listed({({ Value t193419 = add(a2_81956, Value((0.4 * num(d_81954)))); add(t193419, Value((1.1 * std::cos(((num(e_81960) * 0.628) + w_81957))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81960) * 0.628) + w_81957)))))});
}
// canalpalace 96791
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82253 = c[0]; Value i_82254 = c[1]; Value T6_82255 = c[2]; 
Value P15_82256 = ({ const Value t194204[] = {K2_82253, T6_82255}; call(G.kit4_3044, undefined, t194204, uint32_t(2)); }); Value d_82257 = get(get(K2_82253, NM(207), SITE(122814)), NM(65), SITE(122815)); Value W9_82258 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_82259 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t194205 = P15_82256; ({ const Value t194206[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t194205, NM(488), SITE(122816), t194206, uint32_t(5)); }); });
(void)({ const Value t194207 = P15_82256; ({ const Value t194208[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_82254, NM(516), SITE(122817))}; invoke(t194207, NM(495), SITE(122818), t194208, uint32_t(9)); }); });
(void)({ const Value t194209 = P15_82256; ({ const Value t194210[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t194209, NM(488), SITE(122819), t194210, uint32_t(5)); }); });
(void)({ const Value t194211[] = {K2_82253, P15_82256, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3049, undefined, t194211, uint32_t(5)); });
(void)({ const Value t194212 = P15_82256; ({ const Value t194213[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_82259}; invoke(t194212, NM(488), SITE(122820), t194213, uint32_t(5)); }); });
(void)({ const Value t194214 = P15_82256; ({ const Value t194215[] = {({ const Value t194216 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t194217[] = {Value(function(w13484, "", 1, {}, 2))}; invoke(t194216, NM(16), SITE(122821), t194217, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t194214, NM(210), SITE(122822), t194215, uint32_t(3)); }); });
(void)({ const Value t194218 = P15_82256; ({ const Value t194219[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_82258}; invoke(t194218, NM(488), SITE(122823), t194219, uint32_t(5)); }); });
{ double e_82264 = 0.0;
for (; (e_82264 < 4.0); (e_82264 = (e_82264 + 1.0))) {
(void)({ const Value t194221 = P15_82256; ({ const Value t194222[] = {listed({listed({Value((37.0 + (e_82264 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_82264 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_82264 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_82264 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_82264 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t194221, NM(487), SITE(122824), t194222, uint32_t(3)); }); });
} }
(void)({ const Value t194223 = P15_82256; ({ const Value t194224[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_82258}; invoke(t194223, NM(488), SITE(122825), t194224, uint32_t(5)); }); });
(void)({ const Value t194225 = P15_82256; ({ const Value t194226[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t194227 = P15_82256; ({ const Value t194228[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t194227, NM(491), SITE(122826), t194228, uint32_t(1)); }); })}; invoke(t194225, NM(487), SITE(122827), t194226, uint32_t(2)); }); });
(void)({ const Value t194229[] = {K2_82253, P15_82256, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t194229, uint32_t(5)); });
(void)({ const Value t194230 = P15_82256; ({ const Value t194231[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_82258}; invoke(t194230, NM(488), SITE(122828), t194231, uint32_t(5)); }); });
(void)({ const Value t194232 = P15_82256; ({ const Value t194233[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t194232, NM(488), SITE(122829), t194233, uint32_t(5)); }); });
{ double e_82265 = 0.0;
for (; (e_82265 < 13.0); (e_82265 = (e_82265 + 1.0))) {
{
double a2_82266 = ((-32.6) + (e_82265 * 4.7));
(void)({ const Value t194235 = P15_82256; ({ const Value t194236[] = {listed({listed({Value(a2_82266), Value(1.0)}), listed({Value(a2_82266), Value(5.4)}), listed({Value((a2_82266 + 1.7)), Value(7.6)}), listed({Value((a2_82266 + 3.4)), Value(5.4)}), listed({Value((a2_82266 + 3.4)), Value(1.0)})}), ({ const Value t194237 = K2_82253; ({ const Value t194238[] = {({ const Value t194239 = K2_82253; ({ const Value t194240[] = {({ const Value t194241 = get(K2_82253, NM(207), SITE(122830)); ({ const Value t194242[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t194241, NM(193), SITE(122831), t194242, uint32_t(1)); }); }), G.WARM3_1031, Value((0.74 * num(({ const Value t194243 = get(K2_82253, NM(207), SITE(122832)); ({ const Value t194244[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194243, NM(220), SITE(122833), t194244, uint32_t(4)); }); }))))}; invoke(t194239, NM(480), SITE(122834), t194240, uint32_t(3)); }); })}; invoke(t194237, NM(479), SITE(122835), t194238, uint32_t(1)); }); }), Value(false)}; invoke(t194235, NM(487), SITE(122836), t194236, uint32_t(3)); }); });
if (truthy(Jmod(e_82265, 2.0))) {
(void)({ const Value t194245 = P15_82256; ({ const Value t194246[] = {listed({listed({Value((a2_82266 + 0.4)), Value(11.0)}), listed({Value((a2_82266 + 0.4)), Value(14.4)}), listed({Value((a2_82266 + 1.7)), Value(16.4)}), listed({Value((a2_82266 + 3.0)), Value(14.4)}), listed({Value((a2_82266 + 3.0)), Value(11.0)})}), ({ const Value t194247 = K2_82253; ({ const Value t194248[] = {({ const Value t194249 = K2_82253; ({ const Value t194250[] = {({ const Value t194251 = get(K2_82253, NM(207), SITE(122837)); ({ const Value t194252[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t194251, NM(193), SITE(122838), t194252, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t194253 = get(K2_82253, NM(207), SITE(122839)); ({ const Value t194254[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194253, NM(220), SITE(122840), t194254, uint32_t(4)); }); }))))}; invoke(t194249, NM(480), SITE(122841), t194250, uint32_t(3)); }); })}; invoke(t194247, NM(479), SITE(122842), t194248, uint32_t(1)); }); })}; invoke(t194245, NM(487), SITE(122843), t194246, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t194255 = P15_82256; ({ const Value t194256[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t194255, NM(210), SITE(122844), t194256, uint32_t(3)); }); });
{ double e_82267 = 0.0;
for (; (e_82267 < 21.0); (e_82267 = (e_82267 + 1.0))) {
(void)({ const Value t194258 = P15_82256; ({ const Value t194259[] = {listed({listed({Value(((-34.0) + (e_82267 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_82267 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_82267 * 3.0))), Value(19.0)})}), W9_82258, Value(false)}; invoke(t194258, NM(487), SITE(122845), t194259, uint32_t(3)); }); });
} }
(void)({ const Value t194260[] = {K2_82253, P15_82256, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194260, uint32_t(5)); });
(void)({ const Value t194261[] = {K2_82253, P15_82256, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3054, undefined, t194261, uint32_t(5)); });
(void)({ const Value t194262 = P15_82256; ({ const Value t194263[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_82258}; invoke(t194262, NM(487), SITE(122846), t194263, uint32_t(2)); }); });
(void)({ const Value t194264 = P15_82256; ({ const Value t194265[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_82258}; invoke(t194264, NM(488), SITE(122847), t194265, uint32_t(5)); }); });
{ double e_82268 = 0.0;
for (; (e_82268 < 3.0); (e_82268 = (e_82268 + 1.0))) {
(void)({ const Value t194267 = P15_82256; ({ const Value t194268[] = {listed({listed({Value((8.8 + (e_82268 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_82268 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_82268 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_82268 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_82268 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t194267, NM(487), SITE(122848), t194268, uint32_t(3)); }); });
} }
(void)({ const Value t194269 = P15_82256; ({ const Value t194270[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t194271 = P15_82256; ({ const Value t194272[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t194271, NM(491), SITE(122849), t194272, uint32_t(1)); }); })}; invoke(t194269, NM(487), SITE(122850), t194270, uint32_t(2)); }); });
{ double e_82269 = 0.0;
for (; (e_82269 < 8.0); (e_82269 = (e_82269 + 1.0))) {
(void)({ const Value t194274 = P15_82256; ({ const Value t194275[] = {listed({listed({listed({Value(((-46.0) + (e_82269 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_82269 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_82269) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t194274, NM(210), SITE(122851), t194275, uint32_t(3)); }); });
} }
Value g_82260 = ({ const Value t194276[] = {K2_82253, Value(30.0), Value(0.8), Value((num(({ const Value t194277 = T6_82255; ({ const Value t194278[] = {Value(4.0)}; invoke(t194277, NM(61), SITE(122852), t194278, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t194276, uint32_t(4)); }); double x_82261 = ((-8.0) + (num(get(g_82260, NM(7), SITE(122853))) * 0.8)); Value s2_82262 = ({ const Value t194279 = get(g_82260, NM(370), SITE(122854)); truthy(t194279) ? t194279 : Value(1.0); });
(void)({ const Value t194280 = P15_82256; ({ const Value t194281[] = {listed({listed({Value((x_82261 - (5.6 * num(s2_82262)))), Value(2.0)}), listed({Value((x_82261 - (5.0 * num(s2_82262)))), Value(0.9)}), listed({Value((x_82261 + (4.6 * num(s2_82262)))), Value(0.9)}), listed({Value((x_82261 + (5.8 * num(s2_82262)))), Value(2.6)}), listed({Value((x_82261 + (5.2 * num(s2_82262)))), Value(1.5)}), listed({Value((x_82261 - (4.6 * num(s2_82262)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t194280, NM(487), SITE(122855), t194281, uint32_t(2)); }); });
if (truthy(({ const bool t194283 = less(get(P15_82256, NM(302), SITE(122856)), Value(1.6), 1); !t194283 ? Value(t194283) : ({ const Value t194282[] = {K2_82253}; call(G.day8_3045, undefined, t194282, uint32_t(1)); }); }))) {
{
(void)({ const Value t194284 = K2_82253; ({ const Value t194285[] = {({ Value t194287 = get(i_82254, NM(103), SITE(122857)); add(t194287, Value(({ double t194286 = (x_82261 - (4.2 * num(s2_82262))); (t194286 * num(get(P15_82256, NM(370), SITE(122858)))); }))); }), Value((num(get(i_82254, NM(522), SITE(122859))) - 1.0)), made(SHAPE(1975), {s2_82262, TX(12919), TX(12974), Value(2.0), TX(11775)})}; invoke(t194284, NM(579), SITE(122860), t194285, uint32_t(3)); }); });
}
}
(void)({ const Value t194288[] = {K2_82253, i_82254, Value((num(get(i_82254, NM(522), SITE(122861))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-28.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1574), {Value(1.0), TX(1417)})})})}; call(G.people4_3047, undefined, t194288, uint32_t(4)); });
for (Walk t194289(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t194289.next();) { Value a2_82270 = t194289.now();
(void)({ const Value t194290[] = {P15_82256, a2_82270, Value(0.0), Value(11.0), Value(double(i32(num(a2_82270)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194290, uint32_t(5)); });
}
return undefined;
}
// function 98037
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82818 = c[0]; 
return ({ const Value t195264[] = {add(s2_82818, Value(60.0)), made(SHAPE(2017), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3086, undefined, t195264, uint32_t(2)); });
}
// each 98640
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value j_83215 = c[0]; Value r4_83216 = c[1]; 
return made(SHAPE(2048), {Value((less(({ const Value t196039[] = {Value(12.0)}; call(r4_83216, undefined, t196039, uint32_t(1)); }), Value(0.7), 0) ? (1.0 + double(i32((num(({ const Value t196038[] = {Value(13.0)}; call(r4_83216, undefined, t196038, uint32_t(1)); })) * 3.0)) | i32(0.0))) : 0.0)), ({ 0.0; undefined; }), ({ Value t196042 = G.COATS4_3137; element(t196042, double(i32(({ Value t196041 = ({ const Value t196040[] = {Value(14.0)}; call(r4_83216, undefined, t196040, uint32_t(1)); }); (num(t196041) * num(lengthOf(G.COATS4_3137, SITE(123800)))); })) | i32(0.0))); })});
}
// fireside 98668
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83229 = c[0]; Value q2_83230 = c[1]; Value T6_83231 = c[2]; 
Value P15_83232 = ({ const Value t196096[] = {K2_83229, q2_83230, T6_83231}; call(G.straight3_3121, undefined, t196096, uint32_t(3)); });
(void)({ const Value t196097[] = {K2_83229, P15_83232, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3117, undefined, t196097, uint32_t(6)); });
{ double j_83233 = 0.0;
for (; (j_83233 < 3.0); (j_83233 = (j_83233 + 1.0))) {
(void)({ const Value t196099 = K2_83229; ({ const Value t196100[] = {({ Value t196102 = get(q2_83230, NM(103), SITE(123831)); add(t196102, ({ Value t196101 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t196101, j_83233); })); }), ({ Value t196104 = get(q2_83230, NM(522), SITE(123832)); add(t196104, ({ Value t196103 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t196103, j_83233); })); }), ({ Obj* t196105 = object(4); copyInto(t196105, ({ const Value t196106 = K2_83229; ({ const Value t196107[] = {({ Value t196108 = get(q2_83230, NM(532), SITE(123833)); add(t196108, Value(j_83233)); })}; invoke(t196106, NM(578), SITE(123834), t196107, uint32_t(1)); }); })); t196105->put(NM(361), TX(1324)); t196105->put(NM(818), TX(2173)); t196105->put(NM(370), Value((truthy(j_83233) ? (-1.0) : 1.0))); Value{t196105}; })}; invoke(t196099, NM(579), SITE(123835), t196100, uint32_t(3)); }); });
} }
(void)f3002(K2_83229, P15_83232, 0.0, 1.0);
(void)({ const Value t196109 = P15_83232; ({ const Value t196110[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t196111 = K2_83229; ({ const Value t196112[] = {G.BLACK10_3111, Value(0.85)}; invoke(t196111, NM(479), SITE(123836), t196112, uint32_t(2)); }); })}; invoke(t196109, NM(487), SITE(123837), t196110, uint32_t(2)); }); });
if (less(({ const Value t196113 = T6_83231; ({ const Value t196114[] = {Value(3.0)}; invoke(t196113, NM(61), SITE(123838), t196114, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t196115 = K2_83229; ({ const Value t196116[] = {Value((num(get(q2_83230, NM(103), SITE(123839))) - 2.9)), add(get(q2_83230, NM(522), SITE(123840)), Value(0.3)), ({ Obj* t196117 = object(2); copyInto(t196117, ({ const Value t196118 = K2_83229; ({ const Value t196119[] = {add(get(q2_83230, NM(532), SITE(123841)), Value(6.0))}; invoke(t196118, NM(578), SITE(123842), t196119, uint32_t(1)); }); })); t196117->put(NM(361), TX(1417)); Value{t196117}; })}; invoke(t196115, NM(579), SITE(123843), t196116, uint32_t(3)); }); });
}
return undefined;
}
// function 100218
Value w13827(const Call& c) { (void)c;   const Value i_84015 = c.fn->held_()[0];  Value t_84027 = c[0]; 
return Value(((equal(get(t_84027, NM(83), SITE(125557)), TX(486)) && ({ Value t198660 = get(i_84015, NM(103), SITE(125558)); less(t198660, get(t_84027, NM(103), SITE(125559)), 1); })) && ({ Value t198661 = get(i_84015, NM(103), SITE(125560)); less(t198661, get(t_84027, NM(101), SITE(125561)), 0); })));
}
// K_ 100328
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84083 = c[0]; Value a2_84084 = c[1]; 
return ({ const Value t198766 = get(S44_84083, NM(1204), SITE(125620)); ({ const Value t198767[] = {G.BLACK11_3160, a2_84084}; invoke(t198766, NM(479), SITE(125621), t198767, uint32_t(2)); }); });
}
// function 100847
Value w13916(const Call& c) { (void)c;   const Value K2_84273 = c.fn->held_()[0]; const Value z_84277 = c.fn->held_()[1];  Value X_84290 = c[0]; 
return ({ const Value t199446 = get(K2_84273, NM(104), SITE(126012)); ({ const Value t199447[] = {X_84290, Value((num(z_84277) - 1.4))}; invoke(t199446, NM(81), SITE(126013), t199447, uint32_t(2)); }); });
}
// loading 100851
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84291 = c[0]; Value i_84292 = c[1]; Value T6_84293 = c[2]; 
Value z_84294 = get(i_84292, NM(522), SITE(126014)); Value mat5_84295 = get(T6_84293, NM(484), SITE(126015)); Value P15_84296 = ({ const Value t199448[] = {K2_84291, ({ const Value t199449 = K2_84291; ({ const Value t199450[] = {get(i_84292, NM(103), SITE(126016)), z_84294}; invoke(t199449, NM(523), SITE(126017), t199450, uint32_t(2)); }); }), add(({ const Value t199451 = K2_84291; ({ const Value t199452[] = {({ const Value t199453 = get(K2_84291, NM(104), SITE(126018)); ({ const Value t199454[] = {get(i_84292, NM(103), SITE(126019)), z_84294}; invoke(t199453, NM(81), SITE(126020), t199454, uint32_t(2)); }); }), z_84294}; invoke(t199451, NM(524), SITE(126021), t199452, uint32_t(2)); }); }), Value(1.0)), get(T6_84293, NM(302), SITE(126022)), get(T6_84293, NM(49), SITE(126023))}; call(G.pen4_2849, undefined, t199448, uint32_t(5)); });
if ((({ Value t199457 = ({ const Value t199455 = P15_84296; ({ const Value t199456[] = {Value((-26.0))}; invoke(t199455, NM(481), SITE(126024), t199456, uint32_t(1)); }); }); less(t199457, get(K2_84291, NM(526), SITE(126025)), 1); }) || ({ Value t199460 = ({ const Value t199458 = P15_84296; ({ const Value t199459[] = {Value(26.0)}; invoke(t199458, NM(481), SITE(126026), t199459, uint32_t(1)); }); }); less(t199460, get(get(K2_84291, NM(488), SITE(126027)), NM(7), SITE(126028)), 0); }))) {
return undefined;
}
(void)({ const Value t199461 = P15_84296; ({ const Value t199462[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t199463[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_84295, undefined, t199463, uint32_t(1)); })}; invoke(t199461, NM(488), SITE(126029), t199462, uint32_t(5)); }); });
(void)({ const Value t199464 = P15_84296; ({ const Value t199465[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t199466[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_84295, undefined, t199466, uint32_t(1)); })}; invoke(t199464, NM(487), SITE(126030), t199465, uint32_t(2)); }); });
{ double e_84297 = 0.0;
for (; (e_84297 < 3.0); (e_84297 = (e_84297 + 1.0))) {
(void)({ const Value t199468 = P15_84296; ({ const Value t199469[] = {Value(((-20.4) + (e_84297 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t199470[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_84295, undefined, t199470, uint32_t(1)); })}; invoke(t199468, NM(488), SITE(126031), t199469, uint32_t(5)); }); });
} }
(void)({ const Value t199471 = P15_84296; ({ const Value t199472[] = {TX(13113), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t199473 = K2_84291; ({ const Value t199474[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t199473, NM(479), SITE(126032), t199474, uint32_t(2)); }); })}; invoke(t199471, NM(39), SITE(126033), t199472, uint32_t(5)); }); });
(void)({ Value t199475 = add(get(i_84292, NM(103), SITE(126034)), Value(19.0)); Value t199476 = add(z_84294, Value(2.0)); f3003(K2_84291, TX(2178), t199475, t199476, Value(9.0), Value(double(i32(num(get(i_84292, NM(516), SITE(126035)))) & i32(15.0))), mat5_84295, undefined, undefined); });
(void)({ const Value t199477 = K2_84291; ({ const Value t199478[] = {made(SHAPE(521), {TX(176), add(get(i_84292, NM(103), SITE(126036)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1419), Value(0.0), Value(1.0), Value(true)}), Value((num(z_84294) - 0.8)), Value(function(w13918, "", 1, {K2_84291, z_84294}, 2))}; invoke(t199477, NM(1604), SITE(126037), t199478, uint32_t(3)); }); });
(void)({ const Value t199479[] = {K2_84291, ({ const Value t199480[] = {K2_84291, get(i_84292, NM(516), SITE(126038)), Value((-1.0))}; call(G.day10_3104, undefined, t199480, uint32_t(3)); }), Value(function(w13919, "", 0, {P15_84296, mat5_84295, K2_84291, i_84292, z_84294}, 2))}; call(G.show_3106, undefined, t199479, uint32_t(3)); });
return undefined;
}
// lines 100923
Value w13929(const Call& c) { (void)c;   const Value c2_84318 = c.fn->held_()[0]; const Value X_84319 = c.fn->held_()[1]; const Value Y_84320 = c.fn->held_()[2]; const Value ink2_84316 = c.fn->held_()[3]; const Value x_84313 = c.fn->held_()[4]; const Value m3_84315 = c.fn->held_()[5]; const Value dir_84317 = c.fn->held_()[6]; const Value y_84314 = c.fn->held_()[7];  Value l_84327 = c[0]; Value col_84328 = c[1]; Value w_84329 = c[2]; 
(void)({ const Value t199535 = c2_84318; invoke(t199535, NM(119), SITE(126078), nullptr, uint32_t(0)); });
for (Walk t199536(l_84327); t199536.next();) { Value q2_84331 = t199536.now();
{ double i_84332 = 0.0;
for (; ({ double t199538 = i_84332; less(Value(t199538), lengthOf(q2_84331, SITE(126079)), 0); }); (i_84332 = (i_84332 + 1.0))) {
(void)({ const Value t199539 = c2_84318; const Value t199540 = element(t199539, (truthy(i_84332) ? TX(257) : TX(258))); ({ const Value t199541[] = {f13926(element(element(q2_84331, i_84332), 0.0), x_84313, m3_84315, dir_84317), Value(f13927(element(element(q2_84331, i_84332), 1.0), y_84314, m3_84315))}; call(t199540, t199539, t199541, uint32_t(2)); }); });
} }
}
(void)({ const Value t199543 = ({ const Value t199542 = col_84328; truthy(t199542) ? t199542 : ink2_84316; }); set(c2_84318, NM(289), t199543, SITE(126080)); t199543; });
Value o_84330 = get(c2_84318, NM(290), SITE(126081));
(void)({ const Value t199545 = ({ const Value t199544 = w_84329; truthy(t199544) ? t199544 : o_84330; }); set(c2_84318, NM(290), t199545, SITE(126082)); t199545; });
(void)({ const Value t199546 = c2_84318; invoke(t199546, NM(291), SITE(126083), nullptr, uint32_t(0)); });
(void)({ const Value t199547 = o_84330; set(c2_84318, NM(290), t199547, SITE(126084)); t199547; });
return undefined;
}
// inside7 101118
Value w13954(const Call& c) { (void)c;     Value l_84498 = c[0]; Value x_84499 = c[1]; Value y_84500 = c[2]; 
bool q2_84501 = false;
{ double i_84502 = 0.0; double j_84503 = (num(lengthOf(l_84498, SITE(126199))) - 1.0);
for (; ({ double t199808 = i_84502; less(Value(t199808), lengthOf(l_84498, SITE(126200)), 0); }); (void)(j_84503 = ({ const double t199806 = i_84502; i_84502 = (t199806 + 1.0); t199806; }))) {
if ((({ bool t199809 = less(element(element(l_84498, i_84502), 1.0), y_84500, 1); !(t199809 == less(element(element(l_84498, j_84503), 1.0), y_84500, 1)); }) && less(x_84499, ({ double t199814 = ({ double t199813 = ({ double t199811 = ({ Value t199810 = element(element(l_84498, j_84503), 0.0); (num(t199810) - num(element(element(l_84498, i_84502), 0.0))); }); (t199811 * (num(y_84500) - num(element(element(l_84498, i_84502), 1.0)))); }); (t199813 / ({ Value t199812 = element(element(l_84498, j_84503), 1.0); (num(t199812) - num(element(element(l_84498, i_84502), 1.0))); })); }); add(Value(t199814), element(element(l_84498, i_84502), 0.0)); }), 0))) {
(void)(q2_84501 = !q2_84501);
}
} }
return Value(q2_84501);
}
// areca 101273
Value w13976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200015[] = {Value(4.0), ({ const Value t200016[] = {G.areca_3214}; call(G.mid3_3228, undefined, t200016, uint32_t(1)); })}; call(G.set7_3205, undefined, t200015, uint32_t(2)); });
}
// function 101287
Value w13996(const Call& c) { (void)c;     const Value t200053 = listOf(c[0]); Value x_84641 = element(t200053, 0.0); Value y_84642 = element(t200053, 1.0); 
return glue({TX(89), Value((num(x_84641) - 0.17)), TX(67), Value((num(y_84642) - 0.62)), TX(1829), Value((num(y_84642) - 0.24)), TX(393), x_84641, TX(67), Value((num(y_84642) - 0.1)), TX(67), add(x_84641, Value(0.17)), TX(67), Value((num(y_84642) - 0.24)), TX(1829), Value((num(y_84642) - 0.62)), TX(13114), add(x_84641, Value(0.12)), TX(67), y_84642, TX(13115), add(x_84641, Value(0.12)), TX(67), add(y_84642, Value(0.01)), TX(4008)});
}
// rise 102044
double f14017(double u_84786, double H7_84763, double side8_84773, Value i_84755) { Globals& G = *now_; 
return ({ double t200389 = (H7_84763 * Jpow(num(({ const Value t200387[] = {Value((1.0 - std::fabs(u_84786))), Value(0.0), Value((((u_84786 * side8_84773) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t200387, uint32_t(3)); })), 1.5)); (t200389 * (1.0 + (0.1 * num(({ const Value t200388[] = {get(i_84755, NM(516), SITE(126488)), Value(3.0), Value((u_84786 * 4.0))}; call(G.noise_269, undefined, t200388, uint32_t(3)); }))))); });
}
// x 102060
double f14018(Value v_84795, Value i_84755) { 
return (({ double t200391 = ((1.6 * std::sin(num(({ double t200390 = (num(v_84795) * 5.0); add(Value(t200390), get(i_84755, NM(516), SITE(126489))); })))) * num(v_84795)); (t200391 * (1.0 - num(v_84795))); }) * 2.0);
}
// toddy 103691
Value w14128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203315[] = {Value(5.0), Value(function(w14129, "", 1, {}, 2))}; call(G.set7_3205, undefined, t203315, uint32_t(2)); });
}
// bowl 106077
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86871 = c[0]; Value i_86872 = c[1]; Value T6_86873 = c[2]; 
Value P15_86874 = ({ const Value t206374[] = {K2_86871, T6_86873}; call(G.P02_3314, undefined, t206374, uint32_t(2)); }); const Value t206375 = K2_86871; needObject(t206375); Value L5_86875 = get(t206375, NM(207), SITE(130270)); const Value t206376 = T6_86873; needObject(t206376); Value r4_86876 = get(t206376, NM(61), SITE(130271));
(void)({ const Value t206377 = P15_86874; ({ const Value t206378[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t206379 = T6_86873; ({ const Value t206380[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t206379, NM(484), SITE(130272), t206380, uint32_t(1)); }); })}; invoke(t206377, NM(722), SITE(130273), t206378, uint32_t(2)); }); });
{ double y_86877 = 0.0;
for (; (y_86877 < 6.0); (y_86877 = (y_86877 + 1.0))) {
{ double e_86878 = 0.0;
for (; (e_86878 < 26.0); (e_86878 = (e_86878 + 1.0))) {
{
double x_86879 = ((-74.0) + (e_86878 * 5.8)); Value k_86880 = ({ const Value t206383[] = {get(i_86872, NM(516), SITE(130274)), Value(y_86877), Value(e_86878)}; call(G.hash_268, undefined, t206383, uint32_t(3)); });
if ((std::fabs((x_86879 + 2.8)) > (62.0 + (y_86877 * 3.0)))) {
continue;
}
(void)({ const Value t206384 = P15_86874; ({ const Value t206385[] = {Value(x_86879), Value((3.0 + (y_86877 * 5.0))), Value(5.2), Value(4.4), ({ const Value t206386 = T6_86873; ({ const Value t206387[] = {({ Value t206388 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t206388, double(i32((num(k_86880) * 5.0)) | i32(0.0))); })}; invoke(t206386, NM(484), SITE(130275), t206387, uint32_t(1)); }); }), Value(false)}; invoke(t206384, NM(488), SITE(130276), t206385, uint32_t(6)); }); });
if (less(k_86880, Value(0.86), 1)) {
(void)({ const Value t206389 = P15_86874; ({ const Value t206390[] = {Value((x_86879 + 0.6)), Value((4.0 + (y_86877 * 5.0))), Value(4.0), Value(2.4), ({ const Value t206391[] = {K2_86871, Value(Jmod((num(k_86880) * 7.0), 1.0))}; call(G.pane7_3197, undefined, t206391, uint32_t(2)); }), Value(false)}; invoke(t206389, NM(488), SITE(130277), t206390, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t206392 = P15_86874; ({ const Value t206393[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t206394 = T6_86873; ({ const Value t206395[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t206394, NM(484), SITE(130278), t206395, uint32_t(1)); }); })}; invoke(t206392, NM(487), SITE(130279), t206393, uint32_t(2)); }); });
for (Walk t206396(listed({Value((-12.0)), Value(12.0)})); t206396.next();) { Value a2_86881 = t206396.now();
(void)({ const Value t206397 = P15_86874; ({ const Value t206398[] = {Value((num(a2_86881) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t206399[] = {K2_86871, Value(0.5)}; call(G.shade8_3316, undefined, t206399, uint32_t(2)); })}; invoke(t206397, NM(488), SITE(130280), t206398, uint32_t(5)); }); });
}
if (less(get(L5_86875, NM(65), SITE(130281)), Value(0.01), 1)) {
(void)({ const Value t206400[] = {K2_86871, ({ const Value t206401 = P15_86874; ({ const Value t206402[] = {Value(0.0)}; invoke(t206401, NM(481), SITE(130282), t206402, uint32_t(1)); }); }), ({ const Value t206403 = P15_86874; ({ const Value t206404[] = {Value(38.0)}; invoke(t206403, NM(485), SITE(130283), t206404, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86873, NM(302), SITE(130284))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86875, NM(65), SITE(130285)))))}; call(G.glow3_3199, undefined, t206400, uint32_t(6)); });
}
(void)({ r4_86876; undefined; });
return undefined;
}
// ksar 106194
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86965 = c[0]; Value i_86966 = c[1]; Value T6_86967 = c[2]; 
const Value t206674 = T6_86967; needObject(t206674); Value r4_86968 = get(t206674, NM(61), SITE(130445)); Value P15_86969 = ({ const Value t206675[] = {K2_86965, T6_86967, ({ const Value t206676[] = {T6_86967}; call(G.flip2_3317, undefined, t206676, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t206675, uint32_t(4)); }); Value base11_86970 = ({ Value t206678 = G.MUD_3331; element(t206678, double(i32((num(({ const Value t206677[] = {Value(2.0)}; call(r4_86968, undefined, t206677, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86971 = less(get(T6_86967, NM(302), SITE(130446)), Value(2.4), 1);
for (Walk t206679(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t206679.next();) { Value a2_86972 = t206679.now();
(void)({ Value t206682 = ({ Value t206680 = get(i_86966, NM(103), SITE(130447)); add(t206680, Value((num(get(P15_86969, NM(370), SITE(130448))) * num(a2_86972)))); }); Value t206683 = add(get(i_86966, NM(522), SITE(130449)), Value(2.0)); double t206684 = (9.0 + (3.0 * num(({ const Value t206681[] = {add(a2_86972, Value(70.0))}; call(r4_86968, undefined, t206681, uint32_t(1)); })))); double t206685 = double(i32(num(a2_86972)) & i32(7.0)); f3003(K2_86965, TX(13190), t206682, t206683, Value(t206684), Value(t206685), get(T6_86967, NM(484), SITE(130450)), undefined, undefined); });
}
{ Box* y_86973 = box(Value(3.0));
for (bool t206686 = false;; t206686 = true) { if (t206686) { y_86973 = box(y_86973->v); (y_86973->v = Value((num(y_86973->v) - 1.0)));
 } if (!less(y_86973->v, Value(0.0), 3)) break;
{ Box* e_86974 = box(Value(0.0));
for (bool t206687 = false;; t206687 = true) { if (t206687) { e_86974 = box(e_86974->v); (e_86974->v = Value((num(e_86974->v) + 1.0)));
 } if (!({ Value t206688 = e_86974->v; less(t206688, Value((9.0 - num(y_86973->v))), 0); })) break;
{
double a2_86976 = ({ double t206691 = ({ double t206690 = ({ Value t206689 = e_86974->v; (num(t206689) - ((8.0 - num(y_86973->v)) / 2.0)); }); (t206690 * (7.4 - (0.3 * num(y_86973->v)))); }); (t206691 + (1.4 * num(f14291(1.0, i_86966, y_86973, e_86974)))); }); double w_86977 = (5.0 + (3.0 * num(f14291(2.0, i_86966, y_86973, e_86974)))); double b_86978 = (num(y_86973->v) * 3.0); bool tower7_86979 = less(f14291(3.0, i_86966, y_86973, e_86974), Value(0.3), 0); double h4_86980 = (tower7_86979 ? (9.0 + (4.0 * num(f14291(4.0, i_86966, y_86973, e_86974)))) : (4.6 + (3.0 * num(f14291(4.0, i_86966, y_86973, e_86974))))); Value col_86981 = ({ const Value t206692 = T6_86967; ({ const Value t206693[] = {({ const Value t206694 = K2_86965; ({ const Value t206695[] = {base11_86970, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14291(5.0, i_86966, y_86973, e_86974))))}; invoke(t206694, NM(480), SITE(130451), t206695, uint32_t(3)); }); })}; invoke(t206692, NM(484), SITE(130452), t206693, uint32_t(1)); }); }); double ww_86982 = (tower7_86979 ? 4.4 : w_86977); double t_86983 = (ww_86982 * 0.1);
(void)({ const Value t206696 = P15_86969; ({ const Value t206697[] = {listed({listed({Value(((a2_86976 - (ww_86982 / 2.0)) - t_86983)), Value((b_86978 - 1.0))}), listed({Value(((a2_86976 - (ww_86982 / 2.0)) + t_86983)), Value((b_86978 + h4_86980))}), listed({Value(((a2_86976 + (ww_86982 / 2.0)) - t_86983)), Value((b_86978 + h4_86980))}), listed({Value(((a2_86976 + (ww_86982 / 2.0)) + t_86983)), Value((b_86978 - 1.0))})}), col_86981}; invoke(t206696, NM(487), SITE(130453), t206697, uint32_t(2)); }); });
if (tower7_86979) {
{
for (Walk t206698(listed({Value((-1.0)), Value(1.0)})); t206698.next();) { Value d_86985 = t206698.now();
(void)({ const Value t206699 = P15_86969; ({ const Value t206700[] = {listed({listed({Value((a2_86976 + (num(d_86985) * ((ww_86982 / 2.0) - t_86983)))), Value((b_86978 + h4_86980))}), listed({Value((a2_86976 + (num(d_86985) * ((ww_86982 / 2.0) - t_86983)))), Value(((b_86978 + h4_86980) + 1.3))}), listed({Value((a2_86976 + (num(d_86985) * (((ww_86982 / 2.0) - t_86983) - 0.5)))), Value(((b_86978 + h4_86980) + 0.9))}), listed({Value((a2_86976 + (num(d_86985) * (((ww_86982 / 2.0) - t_86983) - 0.9)))), Value((b_86978 + h4_86980))})}), col_86981}; invoke(t206699, NM(487), SITE(130454), t206700, uint32_t(2)); }); });
}
if (big4_86971) {
{
Value l_86986 = Value(array());
{ double k_86987 = 0.0;
for (; (k_86987 < 4.0); (k_86987 = (k_86987 + 1.0))) {
(void)({ const Value t206702 = l_86986; ({ const Value t206703[] = {listed({listed({Value(((a2_86976 - (ww_86982 * 0.28)) + ((k_86987 * ww_86982) * 0.19))), Value(((b_86978 + h4_86980) - 1.0))}), listed({Value(((a2_86976 - (ww_86982 * 0.28)) + ((k_86987 * ww_86982) * 0.19))), Value(((b_86978 + h4_86980) - 2.4))})})}; invoke(t206702, NM(2), SITE(130455), t206703, uint32_t(1)); }); });
} }
(void)({ const Value t206704 = P15_86969; ({ const Value t206705[] = {l_86986, ({ const Value t206706[] = {K2_86965, Value(0.34)}; call(G.shade8_3316, undefined, t206706, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86967, NM(302), SITE(130456))))))}; invoke(t206704, NM(210), SITE(130457), t206705, uint32_t(3)); }); });
(void)({ const Value t206707 = P15_86969; ({ const Value t206708[] = {listed({listed({listed({Value((a2_86976 - (ww_86982 * 0.36))), Value(((b_86978 + h4_86980) - 0.5))}), listed({Value((a2_86976 + (ww_86982 * 0.36))), Value(((b_86978 + h4_86980) - 0.5))})}), listed({listed({Value((a2_86976 - (ww_86982 * 0.36))), Value(((b_86978 + h4_86980) - 2.9))}), listed({Value((a2_86976 + (ww_86982 * 0.36))), Value(((b_86978 + h4_86980) - 2.9))})})}), ({ const Value t206709[] = {K2_86965, Value(0.22)}; call(G.shade8_3316, undefined, t206709, uint32_t(2)); }), Value(0.8)}; invoke(t206707, NM(210), SITE(130458), t206708, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t206710 = P15_86969; ({ const Value t206711[] = {Value((a2_86976 - 0.3)), Value((b_86978 + (h4_86980 * 0.5))), Value(0.6), Value(0.8), ({ const Value t206712[] = {K2_86965, f14291(6.0, i_86966, y_86973, e_86974), G.OIL_3313}; call(G.pane7_3197, undefined, t206712, uint32_t(3)); })}; invoke(t206710, NM(488), SITE(130459), t206711, uint32_t(5)); }); });
if (less(f14291(7.0, i_86966, y_86973, e_86974), Value(0.5), 0)) {
(void)({ const Value t206713 = P15_86969; ({ const Value t206714[] = {Value((a2_86976 + (ww_86982 * 0.2))), Value((b_86978 + (h4_86980 * 0.62))), Value(0.5), Value(0.6), ({ const Value t206715[] = {K2_86965, f14291(8.0, i_86966, y_86973, e_86974), G.OIL_3313}; call(G.pane7_3197, undefined, t206715, uint32_t(3)); })}; invoke(t206713, NM(488), SITE(130460), t206714, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t206716 = P15_86969; ({ const Value t206717[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t206718 = T6_86967; ({ const Value t206719[] = {base11_86970}; invoke(t206718, NM(484), SITE(130461), t206719, uint32_t(1)); }); })}; invoke(t206716, NM(487), SITE(130462), t206717, uint32_t(2)); }); });
(void)({ const Value t206720 = P15_86969; ({ const Value t206721[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t206722[] = {K2_86965, Value(0.55)}; call(G.shade8_3316, undefined, t206722, uint32_t(2)); })}; invoke(t206720, NM(722), SITE(130463), t206721, uint32_t(2)); }); });
if (less(get(get(K2_86965, NM(207), SITE(130464)), NM(65), SITE(130465)), Value(0.01), 1)) {
(void)({ const Value t206723[] = {K2_86965, P15_86969, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3313, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t206723, uint32_t(6)); });
}
return undefined;
}
// minttea 106742
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87367 = c[0]; Value q2_87368 = c[1]; Value T6_87369 = c[2]; 
Value P15_87370 = ({ const Value t207930[] = {K2_87367, get(T6_87369, NM(7), SITE(131201)), get(T6_87369, NM(8), SITE(131202)), get(T6_87369, NM(302), SITE(131203)), get(T6_87369, NM(190), SITE(131204))}; call(G.pen5_3198, undefined, t207930, uint32_t(5)); }); Value f3_87371 = get(T6_87369, NM(204), SITE(131205));
(void)({ const Value t207931 = T6_87369; ({ const Value t207932[] = {get(T6_87369, NM(7), SITE(131206)), get(T6_87369, NM(8), SITE(131207)), Value(2.2)}; invoke(t207931, NM(239), SITE(131208), t207932, uint32_t(3)); }); });
(void)({ const Value t207933 = P15_87370; ({ const Value t207934[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207935[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_87371, undefined, t207935, uint32_t(1)); })}; invoke(t207933, NM(487), SITE(131209), t207934, uint32_t(2)); }); });
(void)({ const Value t207936 = P15_87370; ({ const Value t207937[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207938[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_87371, undefined, t207938, uint32_t(1)); }), Value(1.3)}; invoke(t207936, NM(210), SITE(131210), t207937, uint32_t(3)); }); });
(void)({ const Value t207939 = P15_87370; ({ const Value t207940[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207941[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_87371, undefined, t207941, uint32_t(1)); })}; invoke(t207939, NM(488), SITE(131211), t207940, uint32_t(5)); }); });
(void)({ const Value t207942 = P15_87370; ({ const Value t207943[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_87369, NM(190), SITE(131212)), Value(0.8)}; invoke(t207942, NM(210), SITE(131213), t207943, uint32_t(3)); }); });
(void)({ const Value t207944 = P15_87370; ({ const Value t207945[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207946[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_87371, undefined, t207946, uint32_t(1)); })}; invoke(t207944, NM(487), SITE(131214), t207945, uint32_t(2)); }); });
(void)({ const Value t207947 = P15_87370; ({ const Value t207948[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207949[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_87371, undefined, t207949, uint32_t(1)); })}; invoke(t207947, NM(349), SITE(131215), t207948, uint32_t(4)); }); });
for (Walk t207950(listed({Value(0.18), Value(0.3)})); t207950.next();) { Value a2_87372 = t207950.now();
(void)({ const Value t207951 = P15_87370; ({ const Value t207952[] = {a2_87372, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207953[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_87371, undefined, t207953, uint32_t(1)); }), Value(false)}; invoke(t207951, NM(488), SITE(131216), t207952, uint32_t(6)); }); });
}
(void)({ const Value t207954 = K2_87367; ({ const Value t207955[] = {Value((num(get(q2_87368, NM(103), SITE(131217))) - 1.2)), get(q2_87368, NM(522), SITE(131218)), ({ Obj* t207956 = object(3); copyInto(t207956, ({ const Value t207957 = K2_87367; ({ const Value t207958[] = {get(q2_87368, NM(532), SITE(131219))}; invoke(t207957, NM(578), SITE(131220), t207958, uint32_t(1)); }); })); t207956->put(NM(361), TX(1324)); t207956->put(NM(370), Value(1.0)); Value{t207956}; })}; invoke(t207954, NM(579), SITE(131221), t207955, uint32_t(3)); }); });
(void)({ const Value t207959 = K2_87367; ({ const Value t207960[] = {add(get(q2_87368, NM(103), SITE(131222)), Value(1.3)), get(q2_87368, NM(522), SITE(131223)), ({ Obj* t207961 = object(4); copyInto(t207961, ({ const Value t207962 = K2_87367; ({ const Value t207963[] = {add(get(q2_87368, NM(532), SITE(131224)), Value(1.0))}; invoke(t207962, NM(578), SITE(131225), t207963, uint32_t(1)); }); })); t207961->put(NM(361), TX(1324)); t207961->put(NM(370), Value((-1.0))); t207961->put(NM(84), TX(1078)); Value{t207961}; })}; invoke(t207959, NM(579), SITE(131226), t207960, uint32_t(3)); }); });
(void)({ Value t207964 = add(get(q2_87368, NM(103), SITE(131227)), Value(3.3)); Value t207965 = get(q2_87368, NM(522), SITE(131228)); f3278(K2_87367, t207964, t207965, add(get(q2_87368, NM(532), SITE(131229)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// sit 108197
Value w14428(const Call& c) { (void)c;     Value S44_87643 = c[0]; Value x_87644 = c[1]; Value e_87645 = c[2]; Value t208382 = c[3]; if (t208382.undef()) t208382 = Value(object()); Value q2_87646 = t208382; 
return ({ const Value t208383 = get(S44_87643, NM(1204), SITE(131444)); ({ const Value t208384[] = {add(get(S44_87643, NM(481), SITE(131445)), x_87644), Value(({ Value t208386 = get(S44_87643, NM(522), SITE(131446)); (num(t208386) - num(({ const Value t208385 = get(q2_87646, NM(450), SITE(131447)); truthy(t208385) ? t208385 : Value(0.3); }))); })), ({ Obj* t208387 = object(4); copyInto(t208387, ({ const Value t208388 = get(S44_87643, NM(1204), SITE(131448)); ({ const Value t208389[] = {Value(double(i32(num(add(Value((num(get(S44_87643, NM(532), SITE(131449))) * 7.0)), e_87645))) & i32(4095.0)))}; invoke(t208388, NM(578), SITE(131450), t208389, uint32_t(1)); }); })); t208387->put(NM(361), TX(1324)); t208387->put(NM(818), TX(1501)); copyInto(t208387, q2_87646); Value{t208387}; })}; invoke(t208383, NM(579), SITE(131451), t208384, uint32_t(3)); }); });
}
// stalls 108510
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87788 = c[0]; Value t208844 = c[1]; if (t208844.undef()) t208844 = Value(0.9); Value free4_87789 = t208844; 
return f3074(K2_87788, made(SHAPE(2114), {Value(47.0), Value(7.3), free4_87789, Value((less(free4_87789, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14477, "kinds", 1, {}, 2)), (equal(get(({ Value t208847 = get(K2_87788, NM(619), SITE(131726)); element(t208847, get(({ const Value t208845 = get(K2_87788, NM(515), SITE(131727)); ({ const Value t208846[] = {get(K2_87788, NM(103), SITE(131728))}; invoke(t208845, NM(455), SITE(131729), t208846, uint32_t(1)); }); }), NM(199), SITE(131730))); }), NM(256), SITE(131731)), TX(13219)) ? G.DRAWK_3397 : G.draw4_3386)}));
}
// function 110378
Value w14617(const Call& c) { (void)c;     Value a2_88415 = c[0]; Value b_88416 = c[1]; 
return Value(({ Value t210225 = element(b_88416, 3.0); (num(t210225) - num(element(a2_88415, 3.0))); }));
}
// rail_ 110769
double f14652(double x_88683) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88683 + 62.0) * 0.115))))) * (1.0 - ((x_88683 + 62.0) / 150.0))));
}
// W9 116090
double f15108(double u_91145, Value w_91138) { 
return (num(w_91138) * ((0.34 + (0.16 * Jpow(((2.0 * u_91145) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_91145) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// tree 116239
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91250 = c[0]; Value w_91251 = c[1]; Value h4_91252 = c[2]; Value sd_91253 = c[3]; 
double k_91255 = Jmod(num(sd_91253), 3.0); Value tr_91256 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t218103 = B14_91250; ({ const Value t218104[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15122(1.0, sd_91253)) - 0.5)) * num(w_91251))), Value((num(h4_91252) * 0.5))})}), tr_91256, Value((num(h4_91252) * 0.045))}; invoke(t218103, NM(49), SITE(137071), t218104, uint32_t(3)); }); });
if ((k_91255 == 2.0)) {
{
{ double i_91258 = 0.0;
for (; (i_91258 < 7.0); (i_91258 = (i_91258 + 1.0))) {
{
double y_91259 = (num(h4_91252) * (0.2 + (0.11 * i_91258))); double W9_91260 = ({ double t218106 = (num(w_91251) * 0.42); (t218106 * (1.0 - (i_91258 / 8.0))); });
(void)({ const Value t218107 = B14_91250; ({ const Value t218108[] = {listed({listed({Value((-W9_91260)), Value(y_91259)}), listed({Value(((-W9_91260) * 0.3)), Value((y_91259 + (num(h4_91252) * 0.2)))}), listed({Value((W9_91260 * 0.3)), Value((y_91259 + (num(h4_91252) * 0.2)))}), listed({Value(W9_91260), Value(y_91259)})}), element(G.LEAFS_3654, 2.0), Value(0.16)}; invoke(t218107, NM(487), SITE(137072), t218108, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t218109(listed({Value((-0.2)), Value(0.22)})); t218109.next();) { Value x_91261 = t218109.now();
(void)({ const Value t218110 = B14_91250; ({ const Value t218111[] = {listed({listed({Value(0.0), Value((num(h4_91252) * 0.34))}), listed({Value((num(x_91261) * num(w_91251))), Value((num(h4_91252) * 0.6))})}), tr_91256, Value((num(h4_91252) * 0.025))}; invoke(t218110, NM(49), SITE(137073), t218111, uint32_t(3)); }); });
}
{ double e_91262 = 0.0;
for (; (e_91262 < 3.0); (e_91262 = (e_91262 + 1.0))) {
{
Value c2_91263 = get(B14_91250, NM(186), SITE(137074));
(void)({ const Value t218113 = c2_91263; invoke(t218113, NM(119), SITE(137075), nullptr, uint32_t(0)); });
{ double i_91264 = 0.0;
for (; (i_91264 < 9.0); (i_91264 = (i_91264 + 1.0))) {
{
double a2_91265 = ({ double t218115 = (i_91264 / 9.0); (t218115 * G.TAU47_3644); }); double R6_91266 = (num(w_91251) * (0.13 + (0.07 * num(f15122(({ double t218116 = i_91264; (t218116 + (e_91262 * 9.0)); }), sd_91253))))); double X_91267 = ({ double t218118 = ({ double t218117 = (std::cos(a2_91265) * num(w_91251)); (t218117 * (0.27 - (0.06 * e_91262))); }); (t218118 + (((e_91262 - 1.0) * 0.04) * num(w_91251))); }); double Y_91268 = ({ double t218120 = (num(h4_91252) * (0.66 + (0.03 * e_91262))); (t218120 + ({ double t218119 = (std::sin(a2_91265) * num(h4_91252)); (t218119 * (0.19 - (0.05 * e_91262))); })); });
(void)({ const Value t218121 = c2_91263; ({ const Value t218122[] = {Value((X_91267 + R6_91266)), Value(Y_91268)}; invoke(t218121, NM(326), SITE(137076), t218122, uint32_t(2)); }); });
(void)({ const Value t218123 = c2_91263; ({ const Value t218124[] = {Value(X_91267), Value(Y_91268), Value(R6_91266), Value(0.0), Value(G.TAU47_3644)}; invoke(t218123, NM(275), SITE(137077), t218124, uint32_t(5)); }); });
}
} }
(void)({ const Value t218129 = ({ const Value t218125 = B14_91250; ({ const Value t218126[] = {({ const Value t218127[] = {({ Value t218128 = G.LEAFS_3654; element(t218128, double(i32(num(add(sd_91253, Value(k_91255)))) & i32(3.0))); }), (truthy(e_91262) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_91262) ? (0.1 * e_91262) : 0.3))}; call(G.mixc4_3647, undefined, t218127, uint32_t(3)); })}; invoke(t218125, NM(779), SITE(137078), t218126, uint32_t(1)); }); }); set(c2_91263, NM(27), t218129, SITE(137079)); t218129; });
(void)({ const Value t218130 = c2_91263; invoke(t218130, NM(204), SITE(137080), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// sport 116501
Value w15152(const Call& c) { (void)c;     Value r4_91436 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91436))));
}
// boat 116632
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91497 = c[0]; Value w_91498 = c[1]; Value h4_91499 = c[2]; Value sd_91500 = c[3]; 
Value q2_91501 = ({ Value t218682 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218682, double(i32(num(sd_91500)) & i32(3.0))); });
(void)({ const Value t218683 = B14_91497; ({ const Value t218684[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91501}; invoke(t218683, NM(487), SITE(137305), t218684, uint32_t(2)); }); });
(void)({ const Value t218685 = B14_91497; ({ const Value t218686[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3668, Value(0.12)}; invoke(t218685, NM(49), SITE(137306), t218686, uint32_t(3)); }); });
(void)({ const Value t218687 = B14_91497; ({ const Value t218688[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3688, Value(0.11)}; invoke(t218687, NM(49), SITE(137307), t218688, uint32_t(3)); }); });
(void)({ const Value t218689 = B14_91497; ({ const Value t218690[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t218689, NM(487), SITE(137308), t218690, uint32_t(3)); }); });
return undefined;
}
// class 116813
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91607 = c[0]; 
if ((!truthy(get(E2_91607, NM(502), SITE(137503))) || less(get(E2_91607, NM(1141), SITE(137504)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218961 = E2_91607; ({ const Value t218962[] = {Value(1.0), Value((-2.2)), made(SHAPE(2148), {TX(929), Value(1.0), Value(0.0)})}; invoke(t218961, NM(425), SITE(137505), t218962, uint32_t(3)); }); });
{ double k_91608 = 0.0;
for (; (k_91608 < 6.0); (k_91608 = (k_91608 + 1.0))) {
(void)({ const Value t218964[] = {E2_91607, Value((2.0 + k_91608)), Value(((-0.8) + (k_91608 * 0.62))), made(SHAPE(2158), {({ Value t218965 = listed({TX(637), TX(286), TX(635), TX(637), TX(286), TX(1380)}); element(t218965, k_91608); }), Value((-1.0)), TX(1287)})}; call(G.kid2_3694, undefined, t218964, uint32_t(4)); });
} }
return undefined;
}
// juggler 116832
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91611 = c[0]; 
if (less(get(E2_91611, NM(1141), SITE(137519)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218984 = E2_91611; ({ const Value t218985[] = {Value(1.0), Value(0.0), made(SHAPE(2161), {TX(1576), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218984, NM(425), SITE(137520), t218985, uint32_t(3)); }); });
{ double k_91612 = 0.0;
for (; (k_91612 < 7.0); (k_91612 = (k_91612 + 1.0))) {
{
Value b_91613 = ({ const Value t218987[] = {({ Value t218988 = get(E2_91611, NM(174), SITE(137521)); add(t218988, Value((k_91612 * 0.52))); }), Value(3.64)}; call(G.flight2_3690, undefined, t218987, uint32_t(2)); });
(void)({ const Value t218989[] = {E2_91611, Value(({ double t218991 = (truthy(double(i32(num(get(b_91613, NM(126), SITE(137522)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218991 * num(({ const Value t218990[] = {Value((-0.35)), Value(0.35), get(b_91613, NM(125), SITE(137523))}; call(G.mix3_265, undefined, t218990, uint32_t(3)); }))); })), add(Value(1.1), get(b_91613, NM(140), SITE(137524))), ({ Value t218992 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218992, Jmod(k_91612, 3.0)); }), Value(0.07)}; call(G.ball3_3693, undefined, t218989, uint32_t(5)); });
}
} }
for (Walk t218993(({ const Value t218995 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218995, NM(71), SITE(137525), nullptr, uint32_t(0)); })); t218993.next();) { const Value t218994 = listOf(t218993.now()); Value i_91614 = element(t218994, 0.0); Value x_91615 = element(t218994, 1.0);
(void)({ const Value t218996[] = {E2_91611, add(Value(2.0), i_91614), x_91615, made(SHAPE(124), {element(listed({TX(1240), TX(1432), TX(637)}), i_91614), Value((less(x_91615, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3694, undefined, t218996, uint32_t(4)); });
}
return undefined;
}
// may 117139
Value w15242(const Call& c) { (void)c;   const Value d_91745 = c.fn->held_()[0];  Value X_91751 = c[0]; Value z_91752 = c[1]; 
return Value(({ double t219249 = (num(get(d_91745, NM(227), SITE(137714))) * 0.8); (t219249 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219248 = ({ double t219247 = Jpow((num(X_91751) - num(get(d_91745, NM(331), SITE(137715)))), 2.0); (t219247 + Jpow((num(z_91752) - num(get(d_91745, NM(1753), SITE(137716)))), 2.0)); }); (t219248 / Jpow(num(get(d_91745, NM(329), SITE(137717))), 2.0)); }))))); }));
}
// haze 117228
Value w15246(const Call& c) { (void)c;     Value K2_91761 = c[0]; Value col_91762 = c[1]; Value a2_91763 = c[2]; 
if (truthy(get(K2_91761, NM(1728), SITE(137724)))) {
return undefined;
}
(void)({ Value t219260 = get(K2_91761, NM(186), SITE(137726)); ({ const Value t219259 = ({ const Value t219257 = K2_91761; ({ const Value t219258[] = {col_91762, a2_91763}; invoke(t219257, NM(479), SITE(137725), t219258, uint32_t(2)); }); }); set(t219260, NM(27), t219259, SITE(137727)); t219259; }); });
(void)({ const Value t219261 = get(K2_91761, NM(186), SITE(137728)); ({ const Value t219262[] = {get(get(K2_91761, NM(488), SITE(137729)), NM(7), SITE(137730)), get(get(K2_91761, NM(488), SITE(137731)), NM(8), SITE(137732)), Value(({ Value t219263 = get(K2_91761, NM(526), SITE(137733)); (num(t219263) - num(get(get(K2_91761, NM(488), SITE(137734)), NM(7), SITE(137735)))); })), Value(({ Value t219264 = get(K2_91761, NM(521), SITE(137736)); (num(t219264) - num(get(get(K2_91761, NM(488), SITE(137737)), NM(8), SITE(137738)))); }))}; invoke(t219261, NM(46), SITE(137739), t219262, uint32_t(4)); }); });
return undefined;
}
// function 120697
Value w15410(const Call& c) { (void)c;   const Value up6_92520 = c.fn->held_()[0]; const Value u_92525 = c.fn->held_()[1];  const Value t221338 = listOf(c[0]); Value x_92526 = element(t221338, 0.0); Value y_92527 = element(t221338, 1.0); Value i_92528 = c[1]; 
return listed({x_92526, add(y_92527, Value(((num(element(element(up6_92520, i_92528), 1.0)) - num(y_92527)) * num(u_92525))))});
}
// upTo 121856
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value z_92988 = c[0]; 
{ double i_92989 = 1.0;
for (; ({ double t222461 = i_92989; less(Value(t222461), lengthOf(G.RISE2_3894, SITE(139646)), 0); }); (i_92989 = (i_92989 + 1.0))) {
if (less(z_92988, element(({ Value t222462 = G.RISE2_3894; element(t222462, i_92989); }), 0.0), 2)) {
{
const Value t222464 = listOf(({ Value t222463 = G.RISE2_3894; element(t222463, (i_92989 - 1.0)); })); Value a2_92990 = element(t222464, 0.0); Value p_92991 = element(t222464, 1.0); const Value t222466 = listOf(({ Value t222465 = G.RISE2_3894; element(t222465, i_92989); })); Value b_92992 = element(t222466, 0.0); Value q2_92993 = element(t222466, 1.0);
return ({ const Value t222467[] = {p_92991, q2_92993, Value(Jmax(0.0, ({ double t222468 = (num(z_92988) - num(a2_92990)); (t222468 / (num(b_92992) - num(a2_92990))); })))}; call(G.mix3_265, undefined, t222467, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// fireworks 122146
Value w15522(const Call& c) { (void)c;     Value d_93072 = c[0]; 
return Value((less(d_93072, Value(200.0), 1) && less(d_93072, Value(244.0), 0)));
}
// post2 122312
Value f15551(double d_93243, Value P211_93241, Value x_93230, double s2_93237, double w_93238, double y_93240, Value col_93235) { 
return ({ const Value t222892 = P211_93241; ({ const Value t222893[] = {listed({listed({Value((num(add(x_93230, Value((d_93243 * s2_93237)))) - w_93238)), Value(0.0)}), listed({Value((num(add(x_93230, Value(((d_93243 * s2_93237) * 0.95)))) - (w_93238 * 0.84))), Value(y_93240)}), listed({add(add(x_93230, Value(((d_93243 * s2_93237) * 0.95))), Value((w_93238 * 0.84))), Value(y_93240)}), listed({add(add(x_93230, Value((d_93243 * s2_93237))), Value(w_93238)), Value(0.0)})}), col_93235}; invoke(t222892, NM(487), SITE(139844), t222893, uint32_t(2)); }); });
}
// X 125442
double f15696(double x_94087, double k_94085) { 
return (x_94087 * k_94085);
}
// hill2 125518
double f15707(double x_94152, double H7_94146, Value i_94140) { 
return ((((H7_94146 * 1.08) * std::exp((-Jpow((x_94152 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_94152 * 0.31)), get(i_94140, NM(516), SITE(140697))))))) + (1.3 * std::sin((x_94152 * 0.83))));
}
// add8 126387
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value o_94665 = c[0]; 
for (Keys t226158(o_94665); t226158.next();) { Value k_94666 = t226158.now();
(void)({ const Value t226160 = G.BEASTS_2038; const Value t226161 = k_94666; Value t226159 = element(t226160, t226161); if (!truthy(t226159)) { t226159 = ({ const Value t226162[] = {element(o_94665, k_94666)}; call(G.P28_4072, undefined, t226162, uint32_t(1)); }); put(t226160, t226161, t226159); } t226159; });
}
return undefined;
}
// neon 126479
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value t_94750 = c[0]; 
return Value(Jmin(1.0, ({ double t226306 = (0.1 + (0.5 * num(({ const Value t226304[] = {t_94750, Value(13.0), Value(3.0)}; call(G.bump2_4092, undefined, t226304, uint32_t(3)); })))); (t226306 + (0.95 * num(({ const Value t226305[] = {t_94750, Value(20.5), Value(2.6)}; call(G.bump2_4092, undefined, t226305, uint32_t(3)); })))); })));
}
// tanukis 126846
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94998 = c[0]; Value q2_94999 = c[1]; Value T6_95000 = c[2]; 
double n3_95001 = (1.0 + double(i32((num(({ const Value t227116 = T6_95000; ({ const Value t227117[] = {Value(1.0)}; invoke(t227116, NM(61), SITE(141993), t227117, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227118[] = {K2_94998, get(q2_94999, NM(103), SITE(141994)), get(q2_94999, NM(522), SITE(141995)), get(q2_94999, NM(532), SITE(141996)), Value(24.0), Value(0.8), Value(object()), Value(function(w15828, "", 3, {Value(n3_95001), K2_94998, q2_94999}, 2))}; call(G.goes_4040, undefined, t227118, uint32_t(8)); });
if (less(({ const Value t227119[] = {K2_94998}; call(G.eve3_3928, undefined, t227119, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_95006 = ({ const Value t227120[] = {K2_94998, T6_95000}; call(G.at11_4075, undefined, t227120, uint32_t(2)); });
(void)({ const Value t227121 = P15_95006; ({ const Value t227122[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t227124 = ({ const Value t227123[] = {K2_94998}; call(G.near6_3195, undefined, t227123, uint32_t(1)); }); ({ const Value t227125[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t227124, undefined, t227125, uint32_t(1)); }); }), Value(1.0)}; invoke(t227121, NM(210), SITE(141997), t227122, uint32_t(3)); }); });
}
}
return undefined;
}
// species 127977
Value w15957(const Call& c) { (void)c;     Value r4_95715 = c[0]; 
return (less(r4_95715, Value(0.5), 0) ? listed({TX(2433), Value(8.0), Value(14.0)}) : (less(r4_95715, Value(0.8), 0) ? listed({TX(2446), Value(8.0), Value(14.0)}) : listed({TX(2447), Value(8.0), Value(13.0)})));
}
// function 131315
Value w16170(const Call& c) { (void)c;   const Value y_96689 = c.fn->held_()[0];   
return Value((num(y_96689) - 0.11));
}
// function 131795
Value w16205(const Call& c) { (void)c;   const Value c2_96874 = c.fn->held_()[0];  Value i_96882 = c[0]; 
return ({ const Value t230802 = get(c2_96874, NM(3404), SITE(144218)); ({ const Value t230803[] = {i_96882, Value(4.6)}; invoke(t230802, NM(1621), SITE(144219), t230803, uint32_t(2)); }); });
}
// steps 133629
Value w16334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97778 = c[0]; Value w_97779 = c[1]; Value d_97780 = c[2]; Value rows6_97781 = c[3]; Value t232281 = c[4]; if (t232281.undef()) t232281 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97782 = t232281; 
(void)({ const Value t232282 = self; ({ const Value t232283[] = {add(X_97778, Value((num(w_97779) / 2.0))), d_97780}; invoke(t232282, NM(81), SITE(145011), t232283, uint32_t(2)); }); });
{ double r4_97785 = 0.0;
for (; less(Value(r4_97785), rows6_97781, 0); (r4_97785 = (r4_97785 + 1.0))) {
{
double y2_97786 = (0.55 + (r4_97785 * 0.42)); Value e2_97787 = add(d_97780, Value((r4_97785 * 0.8)));
(void)({ const Value t232285 = self; ({ const Value t232286[] = {X_97778, add(X_97778, w_97779), Value((y2_97786 - 0.09)), Value(y2_97786), e2_97787, c2_97782}; invoke(t232285, NM(568), SITE(145012), t232286, uint32_t(6)); }); });
(void)({ const Value t232287 = self; ({ const Value t232288[] = {X_97778, add(X_97778, w_97779), e2_97787, add(e2_97787, Value(0.34)), Value(y2_97786), Value(y2_97786), ({ const Value t232289[] = {c2_97782, Value(1.08)}; call(G.dim10_4391, undefined, t232289, uint32_t(2)); })}; invoke(t232287, NM(675), SITE(145013), t232288, uint32_t(7)); }); });
(void)({ const Value t232290 = self; ({ const Value t232291[] = {X_97778, add(X_97778, w_97779), Value((y2_97786 - 0.42)), Value((y2_97786 - 0.09)), add(e2_97787, Value(0.3)), ({ const Value t232292[] = {get(G.C2_4392, NM(65), SITE(145014)), Value(1.15)}; call(G.dim10_4391, undefined, t232292, uint32_t(2)); })}; invoke(t232290, NM(568), SITE(145015), t232291, uint32_t(6)); }); });
(void)({ const Value t232293 = self; ({ const Value t232294[] = {add(X_97778, Value(0.2)), Value((num(add(X_97778, w_97779)) - 0.2)), add(e2_97787, Value(0.16)), Value(y2_97786)}; invoke(t232293, NM(3411), SITE(145016), t232294, uint32_t(4)); }); });
}
} }
double y_97783 = (0.55 + ((num(rows6_97781) - 1.0) * 0.42)); Value e_97784 = add(d_97780, Value((num(rows6_97781) * 0.8)));
{ double i_97788 = 0.0;
for (; (i_97788 <= 3.0); (i_97788 = (i_97788 + 1.0))) {
{
Value q2_97789 = add(X_97778, Value(((num(w_97779) * i_97788) / 3.0)));
(void)({ const Value t232296 = self; ({ const Value t232297[] = {Value((num(q2_97789) - 0.03)), Value(0.0), d_97780, add(q2_97789, Value(0.03)), Value(y_97783), e_97784, Value(0.05), get(G.C2_4392, NM(1848), SITE(145017))}; invoke(t232296, NM(146), SITE(145018), t232297, uint32_t(8)); }); });
(void)({ const Value t232298 = self; ({ const Value t232299[] = {q2_97789, e_97784, Value(0.0), Value((y_97783 + 1.0)), Value(0.06), get(G.C2_4392, NM(1848), SITE(145019))}; invoke(t232298, NM(700), SITE(145020), t232299, uint32_t(6)); }); });
}
} }
(void)({ const Value t232300 = self; ({ const Value t232301[] = {X_97778, add(X_97778, w_97779), Value((y_97783 + 0.95)), Value((y_97783 + 1.0)), e_97784, get(G.C2_4392, NM(1848), SITE(145021))}; invoke(t232300, NM(568), SITE(145022), t232301, uint32_t(6)); }); });
(void)({ const Value t232302 = self; ({ const Value t232303[] = {X_97778, add(X_97778, w_97779), Value((y_97783 + 0.5)), Value((y_97783 + 0.54)), e_97784, get(G.C2_4392, NM(1848), SITE(145023))}; invoke(t232302, NM(568), SITE(145024), t232303, uint32_t(6)); }); });
return undefined;
}
// odds 133739
Value w16346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97853 = c[0]; Value a2_97854 = c[1]; Value b_97855 = c[2]; 
Box* MAKE_97864 = box();
Value g_97856 = get(get(K2_97853, NM(1903), SITE(145087)), NM(359), SITE(145088)); Value lime_97857 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97858 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97859 = add(get(K2_97853, NM(103), SITE(145089)), Value(2.0));

MAKE_97864->v = made(SHAPE(2257), {Value(function(w16352, "straw", 2, {K2_97853, a2_97854, b_97855, g_97856, S44_97859}, 2)), Value(function(w16354, "tyres", 2, {lime_97857, K2_97853, a2_97854, b_97855, g_97856, S44_97859}, 2)), Value(function(w16356, "drums", 2, {lime_97857, K2_97853, g_97856, a2_97854, b_97855, S44_97859}, 2)), Value(function(w16358, "bags", 2, {K2_97853, a2_97854, b_97855, g_97856, S44_97859}, 2)), Value(function(w16360, "bamboo", 2, {K2_97853, bam_97858, a2_97854, b_97855, g_97856, S44_97859}, 2)), Value(function(w16362, "rope", 2, {K2_97853, lime_97857, a2_97854, b_97855, g_97856, S44_97859, bam_97858}, 2)), Value(function(w16364, "bricks", 2, {K2_97853, a2_97854, b_97855, g_97856, S44_97859}, 2)), Value(function(w16366, "cloth", 2, {K2_97853, a2_97854, b_97855, g_97856, S44_97859, bam_97858}, 2)), Value(function(w16368, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97864), 0), K2_97853, a2_97854, b_97855, g_97856, S44_97859}, 2))});
for (Walk t232447(({ const Value t232449[] = {get(K2_97853, NM(103), SITE(145090))}; call(G.runs3_4402, undefined, t232449, uint32_t(1)); })); t232447.next();) { const Value t232448 = listOf(t232447.now()); Value A3_97978 = element(t232448, 0.0); Value B14_97979 = element(t232448, 1.0); Value kind3_97980 = element(t232448, 2.0);
if ((less(B14_97979, a2_97854, 1) && less(A3_97978, b_97855, 0))) {
(void)({ const Value t232450 = MAKE_97864->v; const Value t232451 = element(t232450, kind3_97980); ({ const Value t232452[] = {A3_97978, B14_97979}; call(t232451, t232450, t232452, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232454 = ({ const Value t232453 = g_97856; !truthy(t232453) ? t232453 : Value(less(element(g_97856, 0.0), a2_97854, 3)); }); !truthy(t232454) ? t232454 : Value(less(element(g_97856, 0.0), b_97855, 0)); }))) {
for (Walk t232455(listed({Value((num(element(g_97856, 0.0)) - 0.1)), add(element(g_97856, 1.0), Value(0.1))})); t232455.next();) { Value X_97981 = t232455.now();
{
(void)f16350(X_97981, 0.3, 2.3, MISSING, K2_97853, bam_97858);
(void)({ const Value t232456 = K2_97853; ({ const Value t232457[] = {listed({listed({X_97981, Value(1.9), Value(0.28)}), listed({add(X_97981, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97981, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97981, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t232456, NM(169), SITE(145091), t232457, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 136585
Value w16596(const Call& c) { (void)c;     Value f3_99155 = c[0]; 
return Value((-num(get(f3_99155, NM(768), SITE(146772)))));
}
// at19 136839
Value f16661(Value p_99511, Value o2_99512, Value y_99513, Value pt_99502) { 
return ({ const Value t235862[] = {p_99511, o2_99512, Value((num(y_99513) - num(get(p_99511, NM(552), SITE(147051)))))}; call(pt_99502, undefined, t235862, uint32_t(3)); });
}
Value w16661(const Call& c) { (void)c; const Value pt_99502 = c.fn->held_()[0]; return Value(f16661(c[0], c[1], c[2], pt_99502)); }
// A3 136883
Value f16690(Value d_99599, Value o_99600, Value y_99601, Value pt_99592, Value f3_99593, Value side8_99596, double last4_99594) { 
Value p_99602 = ({ const Value t235947[] = {f3_99593, Value((num(side8_99596) * (last4_99594 - num(o_99600)))), y_99601}; call(pt_99592, undefined, t235947, uint32_t(3)); });
return listed({({ Value t235948 = element(p_99602, 0.0); add(t235948, Value((num(get(f3_99593, NM(126), SITE(147100))) * num(d_99599)))); }), element(p_99602, 1.0), Value(({ Value t235949 = element(p_99602, 2.0); (num(t235949) - (num(get(f3_99593, NM(186), SITE(147101))) * num(d_99599))); }))});
}
// function 136908
Value w16703(const Call& c) { (void)c;   const Value h4_99626 = c.fn->held_()[0];  Value s2_99635 = c[0]; 
return Value((less(s2_99635, add(get(h4_99626, NM(60), SITE(147130)), Value(8.0)), 1) && less(s2_99635, Value((num(get(h4_99626, NM(129), SITE(147131))) - 8.0)), 0)));
}
// o 136910
Value w16704(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99627 = c.fn->held_()[0]; const Value z_99629 = c.fn->held_()[1];  Value f3_99636 = c[0]; 
return ({ const Value t235987 = self; ({ const Value t235988[] = {get(Q6_99627, NM(271), SITE(147132)), f3_99636, z_99629}; invoke(t235987, NM(651), SITE(147133), t235988, uint32_t(3)); }); });
}
// left 136992
bool f16722(Value t0_99774, Value budget_99773) { 
return less(Value((num(({ const Value t236157 = global(NM(218), SITE(147267)); invoke(t236157, NM(219), SITE(147268), nullptr, uint32_t(0)); })) - num(t0_99774))), budget_99773, 0);
}
// function 137030
Value w16727(const Call& c) { (void)c;   Box* d_99789 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99790 = c[0]; 
(void)(d_99789->v = get(get(K2_99790, NM(207), SITE(147276)), NM(65), SITE(147277)));
return Value(1.0);
}
// cut3 142015
Value f17062(Value q2_101317, Value r4_101318, Value p_101319, double u_101308, double w0_101307, Value at19_101144, Value side8_101183, Value oy_101122) { Globals& G = *now_; 
Value h4_101320 = ({ const Value t239476[] = {get(q2_101317, NM(140), SITE(150009)), get(r4_101318, NM(140), SITE(150010)), Value(u_101308)}; call(G.mix3_265, undefined, t239476, uint32_t(3)); });
return ({ Obj* t239477 = object(4); copyInto(t239477, q2_101317); t239477->put(NM(473), Value(w0_101307)); t239477->put(NM(140), h4_101320); t239477->put(NM(124), f17038(p_101319, Value((num(side8_101183) * num(add((less(side8_101183, Value(0.0), 0) ? get(p_101319, NM(768), SITE(150011)) : get(p_101319, NM(774), SITE(150012))), Value(w0_101307))))), h4_101320, oy_101122)); Value{t239477}; });
}
// function 142471
Value w17155(const Call& c) { (void)c;   const Value i_101705 = c.fn->held_()[0]; const Value s2_101706 = c.fn->held_()[1]; const Value f3_101708 = c.fn->held_()[2];  Value o_101710 = c[0]; 
return Value(((!equal(o_101710, i_101705) && less(get(o_101710, NM(103), SITE(150627)), Value(Jmax(num(s2_101706), num(f3_101708))), 0)) && less(get(o_101710, NM(101), SITE(150628)), Value(Jmin(num(s2_101706), num(f3_101708))), 1)));
}
// function 142495
Value w17163(const Call& c) { (void)c;   Box* X_101738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101739 = c[0]; 
return Value((({ Value t240242 = add(X_101738->v, Value(1.8)); less(t240242, get(q2_101739, NM(103), SITE(150659)), 1); }) && ({ Value t240243 = X_101738->v; less(t240243, add(get(q2_101739, NM(101), SITE(150660)), Value(0.1)), 0); })));
}
// function 142495
Value w17164(const Call& c) { (void)c;   Box* X_101738 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101740 = c[0]; 
return ({ const Value t240247 = ({ const Value t240245 = get(q2_101740, NM(1143), SITE(150661)); !truthy(t240245) ? t240245 : Value(({ Value t240244 = add(X_101738->v, Value(2.6)); less(t240244, get(q2_101740, NM(60), SITE(150662)), 1); })); }); !truthy(t240247) ? t240247 : Value(({ double t240246 = (num(X_101738->v) - 0.9); less(Value(t240246), get(q2_101740, NM(129), SITE(150663)), 0); })); });
}
// over 142631
Value w17185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101885 = c[0]; Value X_101886 = c[1]; 
return Value(({ Value t240435 = ({ const Value t240431 = self; ({ const Value t240432[] = {p_101885, Value((-1.0)), add(get(p_101885, NM(768), SITE(150836)), Value(0.01)), X_101886}; invoke(t240431, NM(775), SITE(150837), t240432, uint32_t(4)); }); }); Jmin(num(t240435), num(({ const Value t240433 = self; ({ const Value t240434[] = {p_101885, Value(1.0), add(get(p_101885, NM(774), SITE(150838)), Value(0.01)), X_101886}; invoke(t240433, NM(775), SITE(150839), t240434, uint32_t(4)); }); }))); }));
}
// function 142909
Value w17226(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_102169 = truthy(c.fn->held_()[0]); const Value i_102121 = c.fn->held_()[1]; const Value H8_102170 = c.fn->held_()[2];  Value K2_102171 = c[0]; 
if (shop2_102169) {
(void)({ Value t241319 = get(i_102121, NM(532), SITE(151859)); f1264(K2_102171, t241319, 1.0, H8_102170, G.hush_1013); });
} else {
(void)f1321(K2_102171, get(i_102121, NM(532), SITE(151860)), H8_102170);
}
return undefined;
}
// bare 143372
Value w17279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102627 = c[0]; Value t241902 = c[1]; if (t241902.undef()) t241902 = Value(0.0); Value lead_102628 = t241902; 
double B14_102629 = ((num(s2_102627) - 30.0) + Jmin(0.0, num(lead_102628))); Value E2_102630 = add(add(s2_102627, Value(300.0)), Value(Jmax(0.0, num(lead_102628))));
{ double k_102631 = std::floor((B14_102629 / G.PIECE_4692));
for (; ({ double t241904 = k_102631; (t241904 <= std::floor((num(E2_102630) / G.PIECE_4692))); }); (k_102631 = (k_102631 + 1.0))) {
if (!truthy(({ const Value t241905 = get(self, NM(450), SITE(152466)); ({ const Value t241906[] = {Value(k_102631)}; invoke(t241905, NM(84), SITE(152467), t241906, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102632 = std::floor((B14_102629 / G.WOOD7_4696));
for (; ({ double t241908 = k_102632; (t241908 <= std::floor((num(E2_102630) / G.WOOD7_4696))); }); (k_102632 = (k_102632 + 1.0))) {
if (!truthy(({ const Value t241909 = get(self, NM(53), SITE(152468)); ({ const Value t241910[] = {Value(k_102632)}; invoke(t241909, NM(84), SITE(152469), t241910, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241911(({ const Value t241912 = get(self, NM(450), SITE(152470)); invoke(t241912, NM(1419), SITE(152471), nullptr, uint32_t(0)); })); t241911.next();) { Value q2_102633 = t241911.now();
if ((less(get(q2_102633, NM(103), SITE(152472)), E2_102630, 0) && less(({ Value t241913 = get(q2_102633, NM(103), SITE(152473)); add(t241913, Value(G.PIECE_4692)); }), Value(B14_102629), 1))) {
{
for (Walk t241914(get(q2_102633, NM(637), SITE(152474))); t241914.next();) { Value i_102634 = t241914.now();
if ((((!truthy(get(i_102634, NM(862), SITE(152475))) && !truthy(get(i_102634, NM(1891), SITE(152476)))) && less(get(i_102634, NM(481), SITE(152477)), E2_102630, 0)) && ((num(get(i_102634, NM(481), SITE(152478))) - num(s2_102627)) > Jmin((-50.0), num(lead_102628))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// paint 143524
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102697 = c[0]; 
Value m3_102698 = ({ const Value t242142 = self; ({ const Value t242143[] = {q2_102697}; invoke(t242142, NM(3533), SITE(152707), t242143, uint32_t(1)); }); });
Value r4_102699 = undefined;
do {
(void)(r4_102699 = ({ const Value t242144 = m3_102698; invoke(t242144, NM(113), SITE(152708), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102699, NM(862), SITE(152709))));
return get(r4_102699, NM(114), SITE(152710));
}
// turnOf3 145382
Value w17373(const Call& c) { (void)c;     Value a2_103041 = c[0]; Value t243091 = c[1]; if (t243091.undef()) t243091 = Value(0.0); Value pitch_103042 = t243091; Value t243092 = c[2]; if (t243092.undef()) t243092 = Value(0.0); Value roll6_103043 = t243092; 
double ca_103044 = std::cos(num(a2_103041)); double sa_103045 = std::sin(num(a2_103041)); double cp_103046 = std::cos(num(pitch_103042)); double sp_103047 = std::sin(num(pitch_103042)); double cr_103048 = std::cos(num(roll6_103043)); double sr_103049 = std::sin(num(roll6_103043));
Value f3_103050 = listed({Value((sa_103045 * cp_103046)), Value(sp_103047), Value(((-ca_103044) * cp_103046))}); Value x02_103051 = listed({Value(ca_103044), Value(0.0), Value(sa_103045)}); Value y02_103052 = listed({Value(((-sa_103045) * sp_103047)), Value(cp_103046), Value((ca_103044 * sp_103047))}); Value x_103053 = ({ const Value t243093 = x02_103051; ({ const Value t243094[] = {Value(function(w17374, "", 2, {Value(cr_103048), y02_103052, Value(sr_103049)}, 2))}; invoke(t243093, NM(16), SITE(153633), t243094, uint32_t(1)); }); }); Value y_103054 = ({ const Value t243095 = y02_103052; ({ const Value t243096[] = {Value(function(w17375, "", 2, {Value(cr_103048), x02_103051, Value(sr_103049)}, 2))}; invoke(t243095, NM(16), SITE(153634), t243096, uint32_t(1)); }); });
return ({ const Value t243097[] = {({ Arr* t243098 = array(12); spread(t243098, x_103053); t243098->push(Value(0.0)); spread(t243098, y_103054); t243098->push(Value(0.0)); t243098->push(Value((-num(element(f3_103050, 0.0))))); t243098->push(Value((-num(element(f3_103050, 1.0))))); t243098->push(Value((-num(element(f3_103050, 2.0))))); t243098->push(Value(0.0)); t243098->push(Value(0.0)); t243098->push(Value(0.0)); t243098->push(Value(0.0)); t243098->push(Value(1.0)); Value{t243098}; })}; construct(global(NM(205), SITE(153635)), t243097, uint32_t(1)); });
}
// air 145758
Value f17453(Value o_103345, Value F6_103343) { 
for (Keys t243567(F6_103343); t243567.next();) { Value k_103346 = t243567.now();
(void)({ const Value t243568 = element(F6_103343, k_103346); put(o_103345, k_103346, t243568); t243568; });
}
return o_103345;
}
Value w17453(const Call& c) { (void)c; const Value F6_103343 = c.fn->held_()[0]; return Value(f17453(c[0], F6_103343)); }
// constructor 146548
Value w17542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244566 = ({ const Value t244565[] = {Value(6000.0)}; construct(G.Heap_4727, t244565, uint32_t(1)); }); set(self, NM(207), t244566, SITE(154970)); t244566; });
(void)({ const Value t244567 = Value(array()); set(self, NM(197), t244567, SITE(154971)); t244567; });
return self;
}
// function 146922
Value w17587(const Call& c) { (void)c;     Value a2_103998 = c[0]; Value b_103999 = c[1]; 
return Value(({ Value t245200 = get(b_103999, NM(103), SITE(155409)); (num(t245200) - num(get(a2_103998, NM(103), SITE(155410)))); }));
}
// glow 148321
Value w17666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104515 = c[0]; Value K2_104516 = c[1]; Value L5_104517 = c[2]; Value time_104518 = c[3]; 
Value e_104519 = get(A3_104515, NM(287), SITE(156850)); double far8_104520 = Jmax(30.0, num(get(get(K2_104516, NM(504), SITE(156851)), NM(730), SITE(156852)))); Value dark5_104521 = get(L5_104517, NM(65), SITE(156853)); double seen4_104522 = Jmax(num(dark5_104521), (0.8 * num(({ const Value t246763[] = {({ const Value t246764 = get(K2_104516, NM(1328), SITE(156854)); truthy(t246764) ? t246764 : Value(0.0); })}; call(G.clamp4_264, undefined, t246763, uint32_t(1)); }))));
for (Walk t246765((truthy(({ const Value t246767 = get(self, NM(1077), SITE(156858)); !truthy(t246767) ? t246767 : get(A3_104515, NM(3634), SITE(156859)); })) ? ({ Arr* t246766 = array(2); spread(t246766, get(self, NM(117), SITE(156855))); t246766->push(get(self, NM(1077), SITE(156856))); Value{t246766}; }) : get(self, NM(117), SITE(156857)))); t246765.next();) { Value q2_104523 = t246765.now();
{
const Value t246768 = q2_104523; needObject(t246768); Value p_104524 = get(t246768, NM(124), SITE(156860)); Value o_104525 = get(t246768, NM(171), SITE(156861)); Value M7_104526 = ({ const Value t246769[] = {get(q2_104523, NM(60), SITE(156862)), get(q2_104523, NM(380), SITE(156863)), get(q2_104523, NM(374), SITE(156864))}; call(G.turnOf3_4768, undefined, t246769, uint32_t(3)); }); Value P15_104527 = Value(function(w17667, "P15", 3, {q2_104523, M7_104526}, 2)); double dist_104528 = ({ double t246772 = ({ Value t246770 = get(q2_104523, NM(7), SITE(156865)); (num(t246770) - num(element(e_104519, 0.0))); }); Jhypot(t246772, ({ Value t246771 = get(q2_104523, NM(522), SITE(156866)); (num(t246771) - num(element(e_104519, 2.0))); })); }); double air_104529 = std::exp((((-1.2) * dist_104528) / far8_104520)); double away3_104530 = ({ double t246777 = ({ double t246774 = ({ Value t246773 = element(e_104519, 0.0); (num(t246773) - num(get(q2_104523, NM(7), SITE(156867)))); }); (t246774 * num(element(M7_104526, 8.0))); }); (t246777 + ({ double t246776 = ({ Value t246775 = element(e_104519, 2.0); (num(t246775) - num(get(q2_104523, NM(522), SITE(156868)))); }); (t246776 * num(element(M7_104526, 10.0))); })); }); double see3_104531 = (away3_104530 / Jmax(1.0, dist_104528)); Value lit8_104532 = ({ const Value t246778 = get(q2_104523, NM(489), SITE(156869)); truthy(t246778) ? t246778 : Value(0.0); }); double grow3_104533 = (1.0 + (dist_104528 * 0.006)); double vo_104534 = (truthy(o_104525) ? ({ Value t246780 = ({ const Value t246779 = get(o_104525, NM(296), SITE(156870)); truthy(t246779) ? t246779 : Value(0.0); }); (num(t246780) * num(get(A3_104515, NM(629), SITE(156871)))); }) : 0.0); Value run9_104535 = (truthy(({ const Value t246784 = get(A3_104515, NM(1057), SITE(156875)); !truthy(t246784) ? t246784 : o_104525; })) ? listed({({ Value t246781 = element(get(A3_104515, NM(1057), SITE(156872)), 0.0); add(t246781, Value((num(element(M7_104526, 8.0)) * vo_104534))); }), ({ Value t246782 = element(get(A3_104515, NM(1057), SITE(156873)), 1.0); add(t246782, Value((num(element(M7_104526, 9.0)) * vo_104534))); }), ({ Value t246783 = element(get(A3_104515, NM(1057), SITE(156874)), 2.0); add(t246783, Value((num(element(M7_104526, 10.0)) * vo_104534))); })}) : null); bool last4_104536 = (!truthy(o_104525) || ({ Value t246792 = get(q2_104523, NM(126), SITE(156876)); equal(t246792, Value((num(({ const Value t246791 = ({ Value t246786; t246786 = ({ const Value t246790 = ({ const Value t246789 = ({ const Value t246787 = get(get(A3_104515, NM(173), SITE(156877)), NM(1516), SITE(156878)); ({ const Value t246788[] = {element(get(o_104525, NM(3624), SITE(156879)), 0.0)}; invoke(t246787, NM(75), SITE(156880), t246788, uint32_t(1)); }); }); if (t246789.none()) goto L246785; get(t246789, NM(815), SITE(156881)); }); if (t246790.none()) goto L246785; lengthOf(t246790, SITE(156882)); }); L246785: t246786; }); truthy(t246791) ? t246791 : Value(1.0); })) - 1.0))); }));
if (((see3_104531 > 0.05) && last4_104536)) {
{
bool br_104540 = (!truthy(({ const Value t246793[] = {p_104524, lit8_104532}; call(G.dumb_4919, undefined, t246793, uint32_t(2)); })) && (truthy(o_104525) ? less(get(o_104525, NM(392), SITE(156883)), Value(0.3), 1) : less(get(q2_104523, NM(392), SITE(156884)), Value(0.05), 1)));
for (Walk t246794(get(p_104524, NM(148), SITE(156885))); t246794.next();) { Value l_104541 = t246794.now();
{
Value two11_104542 = get(l_104541, NM(83), SITE(156886));
if ((((equal(two11_104542, TX(143)) || equal(two11_104542, TX(144))) || equal(two11_104542, TX(117))) || equal(two11_104542, TX(364)))) {
continue;
}
double a2_104543 = ((((br_104540 && !equal(two11_104542, TX(279))) ? 0.85 : (((less(lit8_104532, Value(0.1), 1) && !equal(two11_104542, TX(5218))) && !equal(two11_104542, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104522))) * air_104529);
if ((a2_104543 > 0.02)) {
{
bool mid6_104544 = equal(two11_104542, TX(287)); Value r4_104545 = (mid6_104544 ? Value(0.06) : ({ const Value t246795[] = {get(l_104541, NM(61), SITE(156887)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t246795, uint32_t(3)); }));
(void)({ const Value t246796 = self; ({ const Value t246797[] = {A3_104515, P15_104527, l_104541, add(get(l_104541, NM(522), SITE(156888)), Value(0.04)), Value(((num(r4_104545) * (br_104540 ? 3.4 : 2.4)) * grow3_104533)), G.RED19_4914, Value((mid6_104544 ? (a2_104543 * 0.7) : a2_104543)), run9_104535}; invoke(t246796, NM(641), SITE(156889), t246797, uint32_t(8)); }); });
if ((br_104540 && !mid6_104544)) {
(void)({ const Value t246798 = self; ({ const Value t246799[] = {A3_104515, P15_104527, l_104541, add(get(l_104541, NM(522), SITE(156890)), Value(0.05)), Value(((num(r4_104545) * 1.7) * grow3_104533)), G.HOT2_4913, Value(a2_104543)}; invoke(t246798, NM(641), SITE(156891), t246799, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t246800 = (((see3_104531 > 0.05) && last4_104536) && (dist_104528 < 160.0)); !t246800 ? Value(t246800) : (truthy(o_104525) ? Value(less(get(o_104525, NM(1186), SITE(156892)), Value((-0.05)), 0)) : get(q2_104523, NM(158), SITE(156893))); }))) {
{
for (Walk t246801(get(p_104524, NM(148), SITE(156894))); t246801.next();) { Value l_104546 = t246801.now();
if (equal(get(l_104546, NM(83), SITE(156895)), TX(144))) {
{
(void)({ const Value t246802 = self; ({ const Value t246803[] = {A3_104515, P15_104527, l_104546, add(get(l_104546, NM(522), SITE(156896)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104546, NM(61), SITE(156897)))) * 2.6) * grow3_104533)), G.WHITE33_4917, Value(((0.55 + (0.35 * num(dark5_104521))) * air_104529))}; invoke(t246802, NM(641), SITE(156898), t246803, uint32_t(7)); }); });
(void)({ const Value t246804 = self; ({ const Value t246805[] = {A3_104515, P15_104527, l_104546, add(get(l_104546, NM(522), SITE(156899)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104546, NM(61), SITE(156900)))) * 1.2) * grow3_104533)), G.WHITE33_4917, Value((0.95 * air_104529))}; invoke(t246804, NM(641), SITE(156901), t246805, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104521, Value(0.1), 1) && (dist_104528 < 60.0))) {
(void)({ const Value t246806 = A3_104515; ({ const Value t246807[] = {f17667(Value(0.0), Value(0.04), Value(((num(get(p_104524, NM(85), SITE(156902))) / 2.0) + 1.0)), q2_104523, M7_104526), Value(1.8), G.WHITE33_4917, Value((0.16 * num(dark5_104521))), Value(true)}; invoke(t246806, NM(1059), SITE(156903), t246807, uint32_t(5)); }); });
}
}
}
if ((((last4_104536 && (see3_104531 > 0.0)) && less(dark5_104521, Value(0.1), 1)) && (dist_104528 < 60.0))) {
{
bool br_104547 = (!truthy(({ const Value t246808[] = {p_104524, lit8_104532}; call(G.dumb_4919, undefined, t246808, uint32_t(2)); })) && (truthy(o_104525) ? less(get(o_104525, NM(392), SITE(156904)), Value(0.3), 1) : less(get(q2_104523, NM(392), SITE(156905)), Value(0.05), 1))); double a2_104548 = ((br_104547 ? 0.13 : (less(lit8_104532, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104521));
if ((a2_104548 > 0.02)) {
(void)({ const Value t246809 = A3_104515; ({ const Value t246810[] = {f17667(Value(0.0), Value(0.04), Value(((num(get(p_104524, NM(85), SITE(156906))) / 2.0) + 0.5)), q2_104523, M7_104526), Value(1.5), G.RED19_4914, Value(a2_104548), Value(true)}; invoke(t246809, NM(1059), SITE(156907), t246810, uint32_t(5)); }); });
}
}
}
if (((see3_104531 < (-0.05)) && (!truthy(o_104525) || equal(get(q2_104523, NM(126), SITE(156908)), Value(0.0))))) {
{
Value fl_104549 = ({ const Value t246814 = ({ Value t246812; t246812 = ({ const Value t246813 = o_104525; if (t246813.none()) goto L246811; get(t246813, NM(399), SITE(156909)); }); L246811: t246812; }); !truthy(t246814) ? t246814 : Value((Jmod((num(time_104518) * 5.0), 1.0) < 0.5)); }); double a2_104550 = (({ double t246815 = (num(lit8_104532) * (0.18 + (0.82 * num(dark5_104521)))); Jmax(t246815, (truthy(fl_104549) ? 1.0 : 0.0)); }) * air_104529);
if ((a2_104550 > 0.02)) {
{
for (Walk t246816(get(p_104524, NM(149), SITE(156910))); t246816.next();) { Value l_104551 = t246816.now();
if ((equal(get(l_104551, NM(83), SITE(156911)), TX(117)) || equal(get(l_104551, NM(83), SITE(156912)), TX(364)))) {
(void)({ const Value t246817 = self; ({ const Value t246818[] = {A3_104515, P15_104527, l_104551, Value((num(get(l_104551, NM(522), SITE(156913))) - 0.04)), Value((({ Value t246820 = ({ const Value t246819[] = {get(l_104551, NM(61), SITE(156914)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t246819, uint32_t(3)); }); (num(t246820) * (truthy(fl_104549) ? 7.0 : 4.2)); }) * grow3_104533)), G.WARM26_4912, Value((0.9 * a2_104550)), run9_104535}; invoke(t246817, NM(641), SITE(156915), t246818, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t246822 = ({ const bool t246821 = (((!truthy(o_104525) && equal(q2_104523, get(self, NM(1077), SITE(156916)))) && last4_104536) && (see3_104531 > 0.0)); !t246821 ? Value(t246821) : get(q2_104523, NM(610), SITE(156917)); }); !truthy(t246822) ? t246822 : Value((Jmod(num(time_104518), 0.76) < 0.38)); }))) {
(void)({ const Value t246823 = A3_104515; ({ const Value t246824[] = {({ double t246827 = (({ Value t246825 = get(q2_104523, NM(610), SITE(156918)); (num(t246825) * num(get(p_104524, NM(4), SITE(156919)))); }) * 0.4); Value t246828 = ({ const Value t246826[] = {Value((num(get(p_104524, NM(140), SITE(156920))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246826, uint32_t(3)); }); f17667(Value(t246827), t246828, Value(((num(get(p_104524, NM(85), SITE(156921))) / 2.0) + 0.03)), q2_104523, M7_104526); }), Value((0.17 * grow3_104533)), G.AMBER4_4915, Value((0.9 * air_104529))}; invoke(t246823, NM(1059), SITE(156922), t246824, uint32_t(4)); }); });
}
if (truthy(({ const Value t246833 = ({ const Value t246830 = o_104525; !truthy(t246830) ? t246830 : ({ const Value t246829 = get(o_104525, NM(836), SITE(156923)); truthy(t246829) ? t246829 : get(o_104525, NM(626), SITE(156924)); }); }); !truthy(t246833) ? t246833 : ({ const Value t246832 = get(o_104525, NM(836), SITE(156925)); truthy(t246832) ? t246832 : Value((Jmod(num(add(time_104518, Value((num(({ const Value t246831 = get(o_104525, NM(80), SITE(156926)); truthy(t246831) ? t246831 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right3_104552 = (truthy(get(o_104525, NM(836), SITE(156928))) ? 0.0 : (less(get(o_104525, NM(626), SITE(156927)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104553 = (see3_104531 > 0.0);
if ((back6_104553 ? last4_104536 : equal(get(q2_104523, NM(126), SITE(156929)), Value(0.0)))) {
for (Walk t246834((truthy(right3_104552) ? listed({Value(right3_104552)}) : listed({Value((-1.0)), Value(1.0)}))); t246834.next();) { Value x_104554 = t246834.now();
{
Value l_104555 = (truthy(({ const Value t246840 = get(p_104524, NM(212), SITE(156933)); !truthy(t246840) ? t246840 : Value(!equal(({ Value t246838; t246838 = ({ const Value t246839 = get(o_104525, NM(3635), SITE(156934)); if (t246839.none()) goto L246837; get(t246839, NM(428), SITE(156935)); }); L246837: t246838; }), Value(0.0))); })) ? ({ const Value t246835 = (back6_104553 ? get(p_104524, NM(148), SITE(156930)) : get(p_104524, NM(149), SITE(156931))); ({ const Value t246836[] = {Value(function(w17668, "", 1, {}, 2))}; invoke(t246835, NM(208), SITE(156932), t246836, uint32_t(1)); }); }) : null); Value z_104556 = (truthy(l_104555) ? add(get(l_104555, NM(522), SITE(156936)), Value((back6_104553 ? 0.04 : (-0.04)))) : Value((back6_104553 ? ((num(get(p_104524, NM(85), SITE(156937))) / 2.0) + 0.03) : (((-num(get(p_104524, NM(85), SITE(156938)))) / 2.0) - 0.03))));
(void)({ const Value t246841 = A3_104515; ({ const Value t246842[] = {({ double t246844 = (num(x_104554) * (truthy(l_104555) ? std::fabs(num(get(l_104555, NM(7), SITE(156939)))) : (truthy(get(p_104524, NM(212), SITE(156941))) ? 0.17 : (num(get(p_104524, NM(4), SITE(156940))) * 0.4)))); f17667(Value(t246844), (truthy(l_104555) ? get(l_104555, NM(8), SITE(156942)) : ({ const Value t246843[] = {Value((num(get(p_104524, NM(140), SITE(156943))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246843, uint32_t(3)); })), z_104556, q2_104523, M7_104526); }), Value((0.17 * grow3_104533)), G.AMBER4_4915, Value((0.9 * air_104529))}; invoke(t246841, NM(1059), SITE(156944), t246842, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t246848 = ({ Value t246846; t246846 = ({ const Value t246847 = o_104525; if (t246847.none()) goto L246845; get(t246847, NM(838), SITE(156945)); }); L246845: t246846; }); !truthy(t246848) ? t246848 : Value(equal(get(q2_104523, NM(126), SITE(156946)), Value(0.0))); }))) {
{
Value b_104558 = ({ const Value t246849 = get(p_104524, NM(146), SITE(156947)); truthy(t246849) ? t246849 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104524, NM(140), SITE(156948))) * 100.0) + 4.0)), Value(((num(get(p_104524, NM(140), SITE(156949))) * 100.0) + 14.0))}); }); double n3_104559 = ((Jmod((num(time_104518) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104560 = (equal(get(o_104525, NM(98), SITE(156950)), TX(59)) || ((equal(get(o_104525, NM(98), SITE(156951)), TX(750)) || equal(get(o_104525, NM(98), SITE(156952)), TX(60))) && (n3_104559 > 0.0)));
(void)({ const Value t246850 = A3_104515; ({ const Value t246851[] = {({ double t246854 = ((n3_104559 * num(({ Value t246852 = element(b_104558, 0.0); add(t246852, element(b_104558, 1.0)); }))) / 200.0); f17667(Value(t246854), Value((num(({ Value t246853 = element(b_104558, 2.0); add(t246853, element(b_104558, 3.0)); })) / 200.0)), Value(0.0), q2_104523, M7_104526); }), Value(((0.4 + (0.5 * num(dark5_104521))) * grow3_104533)), (red_104560 ? G.RED19_4914 : G.BLUE4_4916), Value((0.95 * air_104529))}; invoke(t246850, NM(1059), SITE(156953), t246851, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// trail 148511
Value w17683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104657 = c[0]; Value p_104658 = c[1]; Value v_104659 = c[2]; const Value t247064 = c[3]; needObject(t247064); Value len3_104660 = get(t247064, NM(85), SITE(157106)); Value w_104661 = get(t247064, NM(4), SITE(157107)); Value much2_104662 = get(t247064, NM(474), SITE(157108)); Value col_104663 = get(t247064, NM(178), SITE(157109)); Value time_104664 = get(t247064, NM(507), SITE(157110)); Value wind_104665 = get(t247064, NM(505), SITE(157111)); Value t247065 = get(t247064, NM(227), SITE(157112)); if (t247065.undef()) t247065 = Value(1.0); Value high4_104666 = t247065; Value t247066 = get(t247064, NM(516), SITE(157113)); if (t247066.undef()) t247066 = Value(0.0); Value seed2_104667 = t247066; 
double speed_104668 = ({ Value t247067 = element(v_104659, 0.0); Jhypot(num(t247067), num(element(v_104659, 2.0))); });
if ((less(much2_104662, Value(0.02), 0) || (speed_104668 < 5.0))) {
return undefined;
}
double N8_104669 = 11.0; double life_104670 = (0.95 + (0.35 * num(high4_104666))); double dx_104671 = (num(element(v_104659, 0.0)) / speed_104668); double dz_104672 = (num(element(v_104659, 2.0)) / speed_104668);
{ Box* i_104673 = box(Value(0.0));
for (bool t247068 = false;; t247068 = true) { if (t247068) { i_104673 = box(i_104673->v); (i_104673->v = Value((num(i_104673->v) + 1.0)));
 } if (!less(i_104673->v, Value(N8_104669), 0)) break;
{
double u_104675 = ({ double t247070 = ({ double t247069 = (num(time_104664) / life_104670); (t247069 * (0.85 + (0.3 * f17684(1.0, i_104673, seed2_104667)))); }); (t247070 + f17684(2.0, i_104673, seed2_104667)); }); double k_104676 = std::floor(u_104675); double q2_104677 = (u_104675 - k_104676); Value h22_104678 = ({ const Value t247071 = Value(function(w17685, "", 1, {}, 2)); ({ const Value t247072[] = {Value((std::sin(num(add(Value(((k_104676 * 7.13) + (num(i_104673->v) * 3.1))), seed2_104667))) * 9137.3))}; call(t247071, undefined, t247072, uint32_t(1)); }); }); double age2_104679 = (q2_104677 * life_104670); double back6_104680 = (({ double t247073 = (num(len3_104660) * 0.5); (t247073 * (truthy(Jmod(num(i_104673->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104668 * age2_104679) * (1.0 - (0.32 * std::exp(((-age2_104679) * 3.0)))))); double side8_104681 = ({ double t247075 = ({ double t247074 = ((truthy(double(i32(num(i_104673->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104661)); (t247074 * (0.32 + (0.25 * num(h22_104678)))); }); (t247075 + (((num(h22_104678) - 0.5) * age2_104679) * 2.2)); }); double up6_104682 = (0.12 + ((num(high4_104666) * (0.35 + (0.75 * num(h22_104678)))) * (1.0 - std::exp(((-age2_104679) * 3.2))))); double r4_104683 = ((0.3 + (1.5 * Jpow(age2_104679, 0.75))) * (0.65 + (0.35 * num(high4_104666))));
(void)({ const Value t247076 = self; ({ const Value t247077[] = {Value(({ double t247078 = ((num(element(p_104658, 0.0)) - (dx_104671 * back6_104680)) - (dz_104672 * side8_104681)); (t247078 + ((num(element(wind_104665, 0.0)) * age2_104679) * 0.55)); })), add(element(p_104658, 1.0), Value(Jmax(up6_104682, (r4_104683 * 0.85)))), Value(({ double t247079 = ((num(element(p_104658, 2.0)) - (dz_104672 * back6_104680)) + (dx_104671 * side8_104681)); (t247079 + ((num(element(wind_104665, 2.0)) * age2_104679) * 0.55)); })), Value(r4_104683), col_104663, Value((((num(much2_104662) * 0.3) * Jpow((1.0 - q2_104677), 1.4)) * Jmin(1.0, (q2_104677 * 9.0))))}; invoke(t247076, NM(261), SITE(157114), t247077, uint32_t(6)); }); });
}
} }
(void)({ id_104657; undefined; });
return undefined;
}
// css6 148667
Value w17695(const Call& c) { (void)c;     Value c2_104730 = c[0]; Value t247185 = c[1]; if (t247185.undef()) t247185 = Value(1.0); Value a2_104731 = t247185; 
return glue({TX(218), Value(double(i32(num(element(c2_104730, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104730, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104730, 2.0))) | i32(0.0))), TX(1), a2_104731, TX(22)});
}
// before 149005
Value w17702(const Call& c) { (void)c;     Value q2_104792 = c[0]; 
return ({ Obj* t247304 = object(14); copyInto(t247304, q2_104792); t247304->put(NM(683), ({ 0.0; undefined; })); t247304->put(NM(547), Value(14.0)); t247304->put(NM(295), Value(0.0)); t247304->put(NM(551), Value(1.0)); t247304->put(NM(612), Value(0.1)); t247304->put(NM(542), Value(0.0)); t247304->put(NM(729), Value(0.0)); t247304->put(NM(564), Value(0.0)); t247304->put(NM(227), Value(0.0)); t247304->put(NM(548), Value(0.0)); t247304->put(NM(559), Value(0.0)); t247304->put(NM(730), Value(900.0)); t247304->put(NM(215), Value(0.0)); Value{t247304}; });
}
// stamp 149088
Value w17718(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104808 = c[0]; 
(void)({ const Value t247422 = ({ const Value t247421[] = {get(self, NM(4), SITE(157383))}; call(G.heavenOf_2359, undefined, t247421, uint32_t(1)); }); ({ const Value t247423[] = {K2_104808}; invoke(t247422, NM(1293), SITE(157384), t247423, uint32_t(1)); }); });
return K2_104808;
}
// soil_ 149096
Value w17719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104809 = c[0]; Value s2_104810 = c[1]; 
const Value t247426 = listOf(({ const Value t247424 = get(self, NM(4), SITE(157385)); ({ const Value t247425[] = {s2_104810}; invoke(t247424, NM(658), SITE(157386), t247425, uint32_t(1)); }); })); Value a2_104811 = element(t247426, 0.0); Value b_104812 = element(t247426, 1.0); Value t_104813 = element(t247426, 2.0); Value RG_104814 = get(get(get(self, NM(4), SITE(157387)), NM(104), SITE(157388)), NM(649), SITE(157389));
return ({ const Value t247427 = K2_104809; ({ const Value t247428[] = {f17720(element(RG_104814, a2_104811), K2_104809), f17720(element(RG_104814, b_104812), K2_104809), t_104813}; invoke(t247427, NM(480), SITE(157390), t247428, uint32_t(3)); }); });
}
// function 149616
Value w17780(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104959 = c.fn->held_()[0]; const Value g_104960 = c.fn->held_()[1]; const Value s2_104958 = c.fn->held_()[2]; const Value me_104972 = c.fn->held_()[3]; const bool hood_104967 = truthy(c.fn->held_()[4]); Box* hd_104969 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104966 = truthy(c.fn->held_()[6]); const Value off3_104979 = c.fn->held_()[7]; const Value f3_104993 = c.fn->held_()[8]; const Value h4_104957 = c.fn->held_()[9];   
return ({ const Value t248604 = self; ({ const Value t248605[] = {gl_104959, g_104960, s2_104958, me_104972, ({ const bool t248606 = hood_104967; !t248606 ? Value(t248606) : hd_104969->v; }), Value(cock_104966), off3_104979, Value((num(f3_104993) / num(h4_104957)))}; invoke(t248604, NM(1070), SITE(158445), t248605, uint32_t(8)); }); });
}
// drop 150713
Value w17893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105847 = c[0]; 
Value D11_105848 = get(self, NM(1084), SITE(160115)); double a2_105849 = (num(i_105847) * G.S21_5010); double b_105850 = ({ double t250397 = ({ const Value t250393 = self; const Value t250395 = get(t250393, NM(126), SITE(160116)); const double t250396 = (num(t250395) - 1.0); set(t250393, NM(126), Value(t250396), SITE(160117)); t250396; }); (t250397 * G.S21_5010); });
if (!(a2_105849 == b_105850)) {
{
(void)({ const Value t250398 = D11_105848; ({ const Value t250399[] = {Value(a2_105849), Value(b_105850), Value((b_105850 + G.S21_5010))}; invoke(t250398, NM(3742), SITE(160118), t250399, uint32_t(3)); }); });
(void)({ const Value t250400 = get(self, NM(143), SITE(160119)); ({ const Value t250401[] = {Value((num(i_105847) * 48.0)), Value((num(get(self, NM(126), SITE(160120))) * 48.0)), Value(((num(get(self, NM(126), SITE(160121))) * 48.0) + 48.0))}; invoke(t250400, NM(3742), SITE(160122), t250401, uint32_t(3)); }); });
(void)({ const Value t250402 = get(self, NM(584), SITE(160123)); ({ const Value t250403[] = {Value((num(i_105847) * 4.0)), Value((num(get(self, NM(126), SITE(160124))) * 4.0)), Value(((num(get(self, NM(126), SITE(160125))) * 4.0) + 4.0))}; invoke(t250402, NM(3742), SITE(160126), t250403, uint32_t(3)); }); });
(void)({ Value t250406 = get(self, NM(169), SITE(160129)); ({ const Value t250405 = ({ Value t250404 = get(self, NM(169), SITE(160127)); element(t250404, get(self, NM(126), SITE(160128))); }); put(t250406, i_105847, t250405); t250405; }); });
}
}
return undefined;
}
// clamp19 151228
Value w17925(const Call& c) { (void)c;     Value x_106216 = c[0]; Value t251102 = c[1]; if (t251102.undef()) t251102 = Value(0.0); Value a2_106217 = t251102; Value t251103 = c[2]; if (t251103.undef()) t251103 = Value(1.0); Value b_106218 = t251103; 
return (less(x_106216, a2_106217, 0) ? a2_106217 : (less(x_106216, b_106218, 1) ? b_106218 : x_106216));
}
// scratch 151769
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value o_106380 = c[0]; Value u_106381 = c[1]; 
(void)({ const Value t251330[] = {o_106380, Value(G.STAND2_5056), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t251331[] = {u_106381}; call(G.ease10_5039, undefined, t251331, uint32_t(1)); }))))), TX(1213), TX(278)}; call(G.pose3_5072, undefined, t251330, uint32_t(6)); });
(void)({ const Value t251332 = o_106380; const Value t251333 = Value(11.0); const Value t251334 = element(t251332, t251333); const Value t251335 = add(t251334, Value(({ double t251337 = (0.025 * std::sin((num(u_106381) * 19.0))); (t251337 * num(({ const Value t251336[] = {Value(((num(u_106381) * 3.0) - 0.8))}; call(G.ease10_5039, undefined, t251336, uint32_t(1)); }))); }))); put(t251332, t251333, t251335); t251335; });
(void)({ const Value t251338 = o_106380; const Value t251339 = Value(12.0); const Value t251340 = element(t251338, t251339); const Value t251341 = add(t251340, Value((0.02 * std::cos((num(u_106381) * 19.0))))); put(t251338, t251339, t251341); t251341; });
return undefined;
}
// kicked 152887
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106762 = c[0]; 
Value g_106763 = get(self, NM(3464), SITE(161696)); Value x_106764 = get(self, NM(321), SITE(161697));
if (((!equal(get(self, NM(83), SITE(161698)), TX(2744)) && !equal(get(self, NM(83), SITE(161699)), TX(773))) || less(get(self, NM(677), SITE(161700)), Value(2.0), 0))) {
return undefined;
}
bool old3_106765 = less(get(self, NM(652), SITE(161701)), Value(1994.0), 0); Value w_106766 = (({ double t252635 = std::fabs(({ Value t252633 = get(a2_106762, NM(7), SITE(161704)); (num(t252633) - num(add(x_106764, get(g_106763, NM(148), SITE(161705))))); })); (t252635 < std::fabs(({ Value t252634 = get(a2_106762, NM(7), SITE(161706)); (num(t252634) - num(add(x_106764, get(g_106763, NM(149), SITE(161707))))); }))); }) ? get(g_106763, NM(148), SITE(161702)) : get(g_106763, NM(149), SITE(161703)));
if ((old3_106765 && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t252636 = self; ({ const Value t252637[] = {get(G.BIT_4584, NM(3809), SITE(161708)), add(add(x_106764, get(g_106763, NM(394), SITE(161709))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t252636, NM(3465), SITE(161710), t252637, uint32_t(8)); }); });
{ double n3_106767 = 0.0;
for (; (n3_106767 < 5.0); (n3_106767 = (n3_106767 + 1.0))) {
(void)({ const Value t252639 = self; ({ const Value t252640[] = {Value(5.0), ({ Value t252641 = add(add(x_106764, get(g_106763, NM(394), SITE(161711))), Value(0.5)); add(t252641, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4577, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t252639, NM(1033), SITE(161712), t252640, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106765)) {
(void)({ const Value t252642 = self; ({ const Value t252643[] = {get(G.BIT_4584, NM(440), SITE(161713)), add(x_106764, w_106766), get(g_106763, NM(61), SITE(161714)), Value((-num(({ const Value t252644[] = {Value(1.2), Value(2.0)}; call(G.between4_4578, undefined, t252644, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252642, NM(3465), SITE(161715), t252643, uint32_t(8)); }); });
}
}
return undefined;
}
// sail 153461
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107040 = c[0]; Value v_107041 = c[1]; 
Value c2_107042 = get(self, NM(1930), SITE(162595));
if (!truthy(c2_107042)) {
return undefined;
}
Value k_107043 = get(v_107041, NM(152), SITE(162596)); Value y_107044 = get(v_107041, NM(8), SITE(162597)); Value g_107045 = get(self, NM(3464), SITE(162598));
(void)({ const Value t253651 = get(G.C_30, NM(32), SITE(162599)); set(x_107040, NM(289), t253651, SITE(162600)); t253651; });
(void)({ const double t253652 = 1.2; set(x_107040, NM(290), Value(t253652), SITE(162601)); t253652; });
(void)({ const Value t253653 = TX(14053); set(x_107040, NM(27), t253653, SITE(162602)); t253653; });
if (truthy(get(c2_107042, NM(2053), SITE(162603)))) {
{
double r5_107057 = (0.9 * num(k_107043));
(void)({ const Value t253654 = x_107040; invoke(t253654, NM(35), SITE(162604), nullptr, uint32_t(0)); });
(void)({ const Value t253655 = x_107040; ({ const Value t253656[] = {({ const Value t253657 = v_107041; ({ const Value t253658[] = {get(c2_107042, NM(7), SITE(162605))}; invoke(t253657, NM(481), SITE(162606), t253658, uint32_t(1)); }); }), Value((num(y_107044) - (num(get(c2_107042, NM(8), SITE(162607))) * num(k_107043))))}; invoke(t253655, NM(187), SITE(162608), t253656, uint32_t(2)); }); });
(void)({ const Value t253659 = x_107040; ({ const Value t253660[] = {get(c2_107042, NM(60), SITE(162609))}; invoke(t253659, NM(279), SITE(162610), t253660, uint32_t(1)); }); });
(void)({ const Value t253661 = x_107040; invoke(t253661, NM(119), SITE(162611), nullptr, uint32_t(0)); });
{ double i_107058 = 0.0;
for (; (i_107058 <= 12.0); (i_107058 = (i_107058 + 1.0))) {
{
double a2_107059 = ((M_PI * i_107058) / 12.0); double f4_107060 = (1.0 + (0.14 * std::sin(({ double t253663 = (i_107058 * 2.4); (t253663 + (num(get(c2_107042, NM(174), SITE(162612))) * 6.0)); }))));
(void)({ const Value t253664 = x_107040; ({ const Value t253665[] = {Value((((-std::cos(a2_107059)) * r5_107057) * f4_107060)), Value((((((-std::sin(a2_107059)) * r5_107057) * 0.5) * f4_107060) + (truthy(Jmod(i_107058, 2.0)) ? (0.06 * num(k_107043)) : 0.0)))}; invoke(t253664, NM(276), SITE(162613), t253665, uint32_t(2)); }); });
}
} }
(void)({ const Value t253666 = x_107040; invoke(t253666, NM(277), SITE(162614), nullptr, uint32_t(0)); });
(void)({ const Value t253667 = x_107040; invoke(t253667, NM(204), SITE(162615), nullptr, uint32_t(0)); });
(void)({ const Value t253668 = x_107040; invoke(t253668, NM(291), SITE(162616), nullptr, uint32_t(0)); });
(void)({ const Value t253669 = x_107040; invoke(t253669, NM(119), SITE(162617), nullptr, uint32_t(0)); });
{ double i_107061 = (-1.0);
for (; (i_107061 < 2.0); (i_107061 = (i_107061 + 1.0))) {
{
(void)({ const Value t253671 = x_107040; ({ const Value t253672[] = {Value(((i_107061 * r5_107057) * 0.7)), Value(0.0)}; invoke(t253671, NM(326), SITE(162618), t253672, uint32_t(2)); }); });
(void)({ const Value t253673 = x_107040; ({ const Value t253674[] = {Value(({ double t253676 = ((i_107061 * r5_107057) * 0.3); (t253676 + ((std::sin(({ double t253675 = (num(get(c2_107042, NM(174), SITE(162619))) * 5.0); (t253675 + i_107061); })) * 0.2) * num(k_107043))); })), Value((r5_107057 * 0.7)), Value(({ double t253677 = (0.1 * num(k_107043)); (t253677 * i_107061); })), Value((r5_107057 * 1.3))}; invoke(t253673, NM(327), SITE(162620), t253674, uint32_t(4)); }); });
}
} }
(void)({ const double t253678 = 0.6; set(x_107040, NM(30), Value(t253678), SITE(162621)); t253678; });
(void)({ const Value t253679 = x_107040; invoke(t253679, NM(291), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t253680 = x_107040; invoke(t253680, NM(40), SITE(162623), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253681 = self; ({ const Value t253682[] = {get(get(g_107045, NM(1930), SITE(162624)), NM(7), SITE(162625)), get(get(g_107045, NM(1930), SITE(162626)), NM(8), SITE(162627))}; invoke(t253681, NM(1145), SITE(162628), t253682, uint32_t(2)); }); });
Value ax2_107046 = ({ const Value t253683 = v_107041; ({ const Value t253684[] = {({ Value t253685 = get(self, NM(321), SITE(162629)); add(t253685, get(self, NM(185), SITE(162630))); })}; invoke(t253683, NM(481), SITE(162631), t253684, uint32_t(1)); }); }); double ay2_107047 = (num(y_107044) - (num(get(self, NM(881), SITE(162632))) * num(k_107043))); double cx_107048 = (num(ax2_107046) - (num(get(c2_107042, NM(473), SITE(162633))) * num(k_107043))); Value f3_107049 = get(c2_107042, NM(280), SITE(162634)); double r4_107050 = (Jmax(0.14, (num(get(c2_107042, NM(61), SITE(162635))) * num(f3_107049))) * num(k_107043)); double cy_107051 = ({ double t253686 = (num(y_107044) - (r4_107050 * 0.3)); Jmin(t253686, (num(y_107044) - (num(get(c2_107042, NM(140), SITE(162636))) * num(k_107043)))); }); double tilt2_107052 = (num(get(c2_107042, NM(60), SITE(162637))) * 0.8); double deep4_107053 = (r4_107050 * (0.55 + (0.25 * num(f3_107049)))); double flap_107054 = (((std::sin((num(get(self, NM(507), SITE(162638))) * 31.0)) * 0.03) * num(k_107043)) * num(f3_107049));
if ((less(f3_107049, Value(0.12), 0) && less(get(c2_107042, NM(174), SITE(162639)), Value(0.6), 1))) {
{
(void)({ const Value t253687 = x_107040; invoke(t253687, NM(119), SITE(162640), nullptr, uint32_t(0)); });
(void)({ const Value t253688 = x_107040; ({ const Value t253689[] = {ax2_107046, Value(ay2_107047)}; invoke(t253688, NM(326), SITE(162641), t253689, uint32_t(2)); }); });
(void)({ const Value t253690 = x_107040; ({ const Value t253691[] = {Value((num(ax2_107046) - (0.8 * num(k_107043)))), Value((num(y_107044) - 1.0)), Value((num(add(ax2_107046, Value(cx_107048))) / 2.0)), Value((num(y_107044) - 1.0))}; invoke(t253690, NM(327), SITE(162642), t253691, uint32_t(4)); }); });
(void)({ const Value t253692 = x_107040; ({ const Value t253693[] = {Value((cx_107048 + (0.5 * num(k_107043)))), Value((num(y_107044) - (0.05 * num(k_107043))))}; invoke(t253692, NM(276), SITE(162643), t253693, uint32_t(2)); }); });
(void)({ const Value t253694 = x_107040; invoke(t253694, NM(291), SITE(162644), nullptr, uint32_t(0)); });
(void)({ const Value t253695 = x_107040; invoke(t253695, NM(119), SITE(162645), nullptr, uint32_t(0)); });
(void)({ const Value t253696 = x_107040; ({ const Value t253697[] = {Value((cx_107048 - (0.9 * num(k_107043)))), Value((num(y_107044) - 1.0))}; invoke(t253696, NM(326), SITE(162646), t253697, uint32_t(2)); }); });
{ double i_107062 = 0.0;
for (; (i_107062 < 9.0); (i_107062 = (i_107062 + 1.0))) {
(void)({ const Value t253699 = x_107040; ({ const Value t253700[] = {Value((cx_107048 + (((-0.85) + (i_107062 * 0.18)) * num(k_107043)))), Value((num(y_107044) - ((0.1 + (0.13 * std::fabs(std::sin((i_107062 * 1.9))))) * num(k_107043)))), Value((cx_107048 + (((-0.75) + (i_107062 * 0.18)) * num(k_107043)))), Value((num(y_107044) - (0.03 * num(k_107043))))}; invoke(t253699, NM(327), SITE(162647), t253700, uint32_t(4)); }); });
} }
(void)({ const Value t253701 = x_107040; invoke(t253701, NM(277), SITE(162648), nullptr, uint32_t(0)); });
(void)({ const Value t253702 = x_107040; invoke(t253702, NM(204), SITE(162649), nullptr, uint32_t(0)); });
(void)({ const Value t253703 = x_107040; invoke(t253703, NM(291), SITE(162650), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t253704 = x_107040; invoke(t253704, NM(35), SITE(162651), nullptr, uint32_t(0)); });
(void)({ const Value t253705 = x_107040; ({ const Value t253706[] = {Value(cx_107048), Value(cy_107051)}; invoke(t253705, NM(187), SITE(162652), t253706, uint32_t(2)); }); });
(void)({ const Value t253707 = x_107040; ({ const Value t253708[] = {Value((-tilt2_107052))}; invoke(t253707, NM(279), SITE(162653), t253708, uint32_t(1)); }); });
(void)({ const Value t253709 = x_107040; invoke(t253709, NM(119), SITE(162654), nullptr, uint32_t(0)); });
(void)({ const Value t253710 = x_107040; ({ const Value t253711[] = {Value(0.0), Value((-r4_107050))}; invoke(t253710, NM(326), SITE(162655), t253711, uint32_t(2)); }); });
(void)({ const Value t253712 = x_107040; ({ const Value t253713[] = {Value(((-deep4_107053) * 1.25)), Value((((-r4_107050) * 1.02) + flap_107054)), Value(((-deep4_107053) * 1.25)), Value(((r4_107050 * 1.02) + flap_107054)), Value(0.0), Value(r4_107050)}; invoke(t253712, NM(338), SITE(162656), t253713, uint32_t(6)); }); });
(void)({ const Value t253714 = x_107040; ({ const Value t253715[] = {Value((deep4_107053 * 0.1)), Value(0.0), Value(0.0), Value((-r4_107050))}; invoke(t253714, NM(327), SITE(162657), t253715, uint32_t(4)); }); });
(void)({ const Value t253716 = x_107040; invoke(t253716, NM(204), SITE(162658), nullptr, uint32_t(0)); });
(void)({ const Value t253717 = x_107040; invoke(t253717, NM(291), SITE(162659), nullptr, uint32_t(0)); });
(void)({ const double t253718 = 0.8; set(x_107040, NM(290), Value(t253718), SITE(162660)); t253718; });
(void)({ const double t253719 = 0.75; set(x_107040, NM(30), Value(t253719), SITE(162661)); t253719; });
(void)({ const Value t253720 = x_107040; invoke(t253720, NM(119), SITE(162662), nullptr, uint32_t(0)); });
{ double i_107063 = 0.0;
for (; (i_107063 < 3.0); (i_107063 = (i_107063 + 1.0))) {
{
Value q2_107064 = ({ Value t253722 = G.CANOPY_5104; element(t253722, i_107063); });
(void)({ const Value t253723 = x_107040; ({ const Value t253724[] = {Value(0.0), Value((r4_107050 * num(q2_107064)))}; invoke(t253723, NM(326), SITE(162663), t253724, uint32_t(2)); }); });
(void)({ const Value t253725 = x_107040; ({ const Value t253726[] = {Value(((-deep4_107053) * 0.55)), Value(((r4_107050 * num(q2_107064)) * 1.08)), Value((((-deep4_107053) * 0.92) * std::sqrt((1.0 - ((num(q2_107064) * num(q2_107064)) * 0.8))))), Value(((r4_107050 * num(q2_107064)) * 0.75))}; invoke(t253725, NM(327), SITE(162664), t253726, uint32_t(4)); }); });
}
} }
(void)({ const Value t253727 = x_107040; invoke(t253727, NM(291), SITE(162665), nullptr, uint32_t(0)); });
(void)({ const Value t253728 = x_107040; invoke(t253728, NM(40), SITE(162666), nullptr, uint32_t(0)); });
(void)({ const double t253729 = 0.8; set(x_107040, NM(290), Value(t253729), SITE(162667)); t253729; });
(void)({ const Value t253730 = x_107040; invoke(t253730, NM(119), SITE(162668), nullptr, uint32_t(0)); });
Value jx_107055 = ({ const Value t253731[] = {Value(cx_107048), ax2_107046, Value(0.62)}; call(G.mix12_5038, undefined, t253731, uint32_t(3)); }); Value jy_107056 = ({ const Value t253732[] = {Value(cy_107051), Value(ay2_107047), Value(0.62)}; call(G.mix12_5038, undefined, t253732, uint32_t(3)); });
{ double i_107065 = 0.0;
for (; (i_107065 < 5.0); (i_107065 = (i_107065 + 1.0))) {
{
(void)({ const Value t253734 = x_107040; ({ const Value t253735[] = {Value((cx_107048 + ((std::sin(tilt2_107052) * r4_107050) * num(({ Value t253736 = G.LINES4_5105; element(t253736, i_107065); }))))), Value((cy_107051 + ((r4_107050 * num(({ Value t253737 = G.LINES4_5105; element(t253737, i_107065); }))) * std::cos(tilt2_107052))))}; invoke(t253734, NM(326), SITE(162669), t253735, uint32_t(2)); }); });
(void)({ const Value t253738 = x_107040; ({ const Value t253739[] = {jx_107055, jy_107056}; invoke(t253738, NM(276), SITE(162670), t253739, uint32_t(2)); }); });
}
} }
(void)({ const Value t253740 = x_107040; ({ const Value t253741[] = {jx_107055, jy_107056}; invoke(t253740, NM(326), SITE(162671), t253741, uint32_t(2)); }); });
(void)({ const Value t253742 = x_107040; ({ const Value t253743[] = {ax2_107046, Value(ay2_107047)}; invoke(t253742, NM(276), SITE(162672), t253743, uint32_t(2)); }); });
(void)({ const Value t253744 = x_107040; invoke(t253744, NM(291), SITE(162673), nullptr, uint32_t(0)); });
return undefined;
}
// wants 154998
Value w18172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(164547)), NM(143), SITE(164548))));
}
// ahead 155191
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107990 = c[0]; Value box11_107991 = c[1]; Value st6_107992 = c[2]; Value q2_107993 = c[3]; 
if (truthy(({ const Value t256035 = get(q2_107993, NM(1464), SITE(164803)); !truthy(t256035) ? t256035 : ({ const Value t256034 = ({ Value t256029; t256029 = ({ const Value t256030 = get(q2_107993, NM(1572), SITE(164804)); if (t256030.none()) goto L256028; get(t256030, NM(1402), SITE(164805)); }); L256028: t256029; }); truthy(t256034) ? t256034 : Value(((equal(get(q2_107993, NM(1464), SITE(164806)), Value(1.0)) && equal(({ Value t256032; t256032 = ({ const Value t256033 = get(q2_107993, NM(1572), SITE(164807)); if (t256033.none()) goto L256031; get(t256033, NM(83), SITE(164808)); }); L256031: t256032; }), TX(2788))) && equal(get(get(get(q2_107993, NM(1572), SITE(164809)), NM(186), SITE(164810)), NM(83), SITE(164811)), TX(776)))); }); }))) {
(void)(q2_107993 = ({ Obj* t256036 = object(2); copyInto(t256036, q2_107993); t256036->put(NM(1464), Value(0.0)); Value{t256036}; }));
}
(void)({ const double t256037 = 0.0; set(self, NM(2025), Value(t256037), SITE(164812)); t256037; });
Value t_107994 = get(self, NM(174), SITE(164813)); Value now5_107995 = ({ const Value t256038 = G.TICK_248; invoke(t256038, NM(219), SITE(164814), nullptr, uint32_t(0)); }); Value dt_107996 = ({ const Value t256039[] = {Value(((num(now5_107995) - num(get(self, NM(1294), SITE(164815)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp23_5125, undefined, t256039, uint32_t(3)); });
(void)({ const Value t256040 = now5_107995; set(self, NM(1294), t256040, SITE(164816)); t256040; });
if (truthy(get(self, NM(2373), SITE(164817)))) {
return null;
}
if (truthy(({ const Value t256044 = get(self, NM(1510), SITE(164818)); !truthy(t256044) ? t256044 : ({ const bool t256043 = ({ Value t256041 = get(get(self, NM(1510), SITE(164819)), NM(4), SITE(164820)); !equal(t256041, get(t_107994, NM(515), SITE(164821))); }); t256043 ? Value(t256043) : ({ const Value t256042 = get(get(self, NM(1510), SITE(164822)), NM(537), SITE(164823)); invoke(t256042, NM(441), SITE(164824), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t256045 = get(get(self, NM(1510), SITE(164825)), NM(537), SITE(164826)); invoke(t256045, NM(441), SITE(164827), nullptr, uint32_t(0)); }))) {
(void)({ const Value t256046 = self; ({ const Value t256047[] = {now5_107995}; invoke(t256046, NM(441), SITE(164828), t256047, uint32_t(1)); }); });
}
(void)({ const Value t256048 = self; invoke(t256048, NM(101), SITE(164829), nullptr, uint32_t(0)); });
(void)({ const Value t256049 = now5_107995; set(self, NM(1691), t256049, SITE(164830)); t256049; });
}
}
if (truthy(({ const Value t256050 = get(self, NM(1691), SITE(164831)); !truthy(t256050) ? t256050 : Value(((num(now5_107995) - num(get(self, NM(1691), SITE(164832)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t256051 = false; set(self, NM(2261), Value(t256051), SITE(164833)); t256051; });
Value want_107997 = ({ const Value t256052 = self; invoke(t256052, NM(1530), SITE(164834), nullptr, uint32_t(0)); });
if (!truthy(want_107997)) {
{
(void)({ const double t256053 = 0.0; set(self, NM(152), Value(t256053), SITE(164835)); t256053; });
(void)({ const Value t256054 = self; invoke(t256054, NM(1009), SITE(164836), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1510), SITE(164837)))) {
{
{ try {
(void)({ const Value t256057 = ({ const Value t256056[] = {get(t_107994, NM(515), SITE(164838))}; construct(G.Ahead_4976, t256056, uint32_t(1)); }); set(self, NM(1510), t256057, SITE(164839)); t256057; });
}
 catch (Thrown& t256055) { (void)t256055; Value e2_108017 = t256055.v;
(void)({ const Value t256058 = global(NM(2510), SITE(164840)); ({ const Value t256059[] = {TX(14088), get(e2_108017, NM(2831), SITE(164841))}; invoke(t256058, NM(32), SITE(164842), t256059, uint32_t(2)); }); });
(void)({ const Value t256060 = TX(14089); set(self, NM(2373), t256060, SITE(164843)); t256060; });
return null;
} }
}
}
(void)({ const Value t256061 = get(self, NM(721), SITE(164844)); ({ const Value t256062[] = {({ const Value t256063 = G.TICK_248; invoke(t256063, NM(81), SITE(164845), nullptr, uint32_t(0)); })}; invoke(t256061, NM(655), SITE(164846), t256062, uint32_t(1)); }); });
Value bare6_107998 = ({ const Value t256065 = ({ const Value t256064 = get(self, NM(280), SITE(164847)); !truthy(t256064) ? t256064 : Value(!equal(get(x_107990, NM(537), SITE(164848)), Value(true))); }); !truthy(t256065) ? t256065 : Value(!!truthy(get(get(x_107990, NM(1626), SITE(164849)), NM(3863), SITE(164850)))); });
Value i_107999 = ({ const Value t256067 = ({ const Value t256066[] = {get(st6_107992, NM(83), SITE(164851))}; call(G.bodyOf_127, undefined, t256066, uint32_t(1)); }); set(self, NM(1146), t256067, SITE(164852)); t256067; }); Value A3_108000 = element(G.ART2_708, i_107999); Value p_108001 = ({ const Value t256068[] = {get(st6_107992, NM(83), SITE(164853))}; call(G.worn_383, undefined, t256068, uint32_t(1)); }); Value id_108002 = ({ Value t256078 = ({ Value t256076 = ({ Value t256073 = ({ Value t256072 = add(({ Value t256070 = add(TX(1087), i_107999); add(t256070, (truthy(({ Value t256069 = G.OUT2_2516; element(t256069, get(st6_107992, NM(83), SITE(164855))); })) ? add(TX(2687), get(st6_107992, NM(83), SITE(164854))) : TX(2))); }), TX(115)); add(t256072, ({ const Value t256071 = get(p_108001, NM(126), SITE(164856)); truthy(t256071) ? t256071 : TX(2); })); }); add(t256073, get(p_108001, NM(186), SITE(164857))); }); add(t256076, ({ const Value t256075 = ({ const Value t256074 = get(p_108001, NM(13), SITE(164858)); truthy(t256074) ? t256074 : get(p_108001, NM(736), SITE(164859)); }); truthy(t256075) ? t256075 : TX(2); })); }); add(t256078, (truthy(({ const Value t256077 = get(A3_108000, NM(378), SITE(164860)); !truthy(t256077) ? t256077 : get(st6_107992, NM(457), SITE(164861)); })) ? TX(246) : TX(2))); }); Value len3_108003 = lengthOf(A3_108000, SITE(164862));
if (({ Value t256079 = get(self, NM(3864), SITE(164863)); !equal(t256079, get(p_108001, NM(186), SITE(164864))); })) {
{
(void)({ const Value t256080 = get(p_108001, NM(186), SITE(164865)); set(self, NM(3864), t256080, SITE(164866)); t256080; });
Value n3_108018 = ({ const Value t256081[] = {({ const Value t256082 = get(p_108001, NM(186), SITE(164868)); ({ const Value t256083[] = {Value(1.0)}; invoke(t256082, NM(74), SITE(164869), t256083, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164867)), undefined, t256081, uint32_t(2)); });
(void)({ const double t256088 = ({ Value t256087 = ({ const Value t256084 = element(G.NOSE_5130, i_107999); truthy(t256084) ? t256084 : Value(0.0); }); Jmax(num(t256087), (({ double t256086 = ({ double t256085 = (double(i32(num(n3_108018)) >> (u32(16.0) & 31)) * 0.3); (t256085 + (double(i32(double(i32(num(n3_108018)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t256086 + (double(i32(num(n3_108018)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1232), Value(t256088), SITE(164870)); t256088; });
}
}
(void)({ const Value t256089 = id_108002; set(self, NM(221), t256089, SITE(164871)); t256089; });
(void)({ const Value t256090 = get(st6_107992, NM(103), SITE(164872)); set(self, NM(3854), t256090, SITE(164873)); t256090; });
double dpr2_108004 = ({ Value t256093 = get(get(self, NM(721), SITE(164874)), NM(3), SITE(164875)); Jmin(num(t256093), ({ Value t256092 = get(get(x_107990, NM(1626), SITE(164876)), NM(29), SITE(164877)); (num(t256092) / Jmax(1.0, num(({ const Value t256091 = get(get(x_107990, NM(1626), SITE(164878)), NM(3865), SITE(164879)); truthy(t256091) ? t256091 : get(box11_107991, NM(4), SITE(164880)); })))); })); });
(void)({ const Value t256094 = null; set(self, NM(604), t256094, SITE(164881)); t256094; });
(void)({ const Value t256097 = (less(get(self, NM(152), SITE(164885)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107993, NM(710), SITE(164882))))) : ({ const Value t256095[] = {({ Value t256096 = get(self, NM(627), SITE(164883)); add(t256096, Value((num((truthy(get(q2_107993, NM(710), SITE(164884))) ? dt_107996 : Value((-num(dt_107996))))) / 0.6))); })}; call(G.clamp23_5125, undefined, t256095, uint32_t(1)); })); set(self, NM(627), t256097, SITE(164886)); t256097; });
Value near14_108005 = (truthy(get(q2_107993, NM(1464), SITE(164888))) ? Value(0.0) : ({ const Value t256098 = get(q2_107993, NM(450), SITE(164887)); truthy(t256098) ? t256098 : Value(0.0); })); Value l0_108006 = (truthy(get(q2_107993, NM(1464), SITE(164890))) ? Value(0.0) : ({ const Value t256099 = get(q2_107993, NM(3866), SITE(164889)); truthy(t256099) ? t256099 : Value(0.0); })); Value e_108007 = ({ const Value t256100[] = {Value(((std::fabs(num(({ const Value t256101 = get(st6_107992, NM(296), SITE(164891)); truthy(t256101) ? t256101 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp23_5125, undefined, t256100, uint32_t(1)); });
(void)({ const Value t256102 = l0_108006; set(get(get(self, NM(1510), SITE(164892)), NM(544), SITE(164893)), NM(456), t256102, SITE(164894)); t256102; });
Value pane__108008 = (truthy(({ const Value t256109 = ({ const bool t256106 = equal(get(q2_107993, NM(1464), SITE(164896)), Value(2.0)); !t256106 ? Value(t256106) : ({ Value t256104; t256104 = ({ const Value t256105 = element(G.ENDS_940, i_107999); if (t256105.none()) goto L256103; get(t256105, NM(1582), SITE(164897)); }); L256103: t256104; }); }); !truthy(t256109) ? t256109 : Value(!truthy(({ const Value t256108 = ({ const Value t256107 = get(element(G.ENDS_940, i_107999), NM(212), SITE(164898)); truthy(t256107) ? t256107 : get(get(element(G.ENDS_940, i_107999), NM(1582), SITE(164899)), NM(137), SITE(164900)); }); truthy(t256108) ? t256108 : get(A3_108000, NM(137), SITE(164901)); }))); })) ? get(self, NM(228), SITE(164895)) : null);
if (truthy(pane__108008)) {
{
Value k_108019 = ({ const Value t256110[] = {box11_107991}; call(G.scaleOf_5127, undefined, t256110, uint32_t(1)); }); double v_108020 = std::fabs(num(({ const Value t256111 = get(st6_107992, NM(296), SITE(164902)); truthy(t256111) ? t256111 : Value(0.0); })));
(void)({ const Value t256112 = pane__108008; ({ const Value t256113[] = {made(SHAPE(2492), {i_107999, k_108019, get(box11_107991, NM(4), SITE(164903)), ({ const Value t256114 = get(get(self, NM(1582), SITE(164904)), NM(868), SITE(164905)); truthy(t256114) ? t256114 : Value((num(get(box11_107991, NM(140), SITE(164906))) / 2.0)); }), Value(({ double t256116 = (num(get(box11_107991, NM(4), SITE(164907))) / 2.0); (t256116 - (num(({ const Value t256115[] = {i_107999, box11_107991, k_108019}; call(G.aside5_4989, undefined, t256115, uint32_t(3)); })) * num(k_108019))); })), Value(dpr2_108004), dt_107996, Value(v_108020), get(t_107994, NM(2651), SITE(164908)), ({ const Value t256117 = self; ({ const Value t256118[] = {Value(v_108020)}; invoke(t256117, NM(1804), SITE(164909), t256118, uint32_t(1)); }); }), ({ const Value t256122 = ({ Value t256120; t256120 = ({ const Value t256121 = get(t_107994, NM(2651), SITE(164910)); if (t256121.none()) goto L256119; get(t256121, NM(2540), SITE(164911)); }); L256119: t256120; }); !t256122.none() ? t256122 : Value(1.0); })})}; invoke(t256112, NM(76), SITE(164912), t256113, uint32_t(1)); }); });
}
} else {
(void)({ const Value t256123 = get(self, NM(228), SITE(164913)); ({ const Value t256124[] = {made(SHAPE(2385), {Value((-1.0))})}; invoke(t256123, NM(76), SITE(164914), t256124, uint32_t(1)); }); });
}
Value rise_108009 = ({ const Value t256125 = self; ({ const Value t256126[] = {st6_107992}; invoke(t256125, NM(611), SITE(164915), t256126, uint32_t(1)); }); });
Value r4_108010 = ({ const Value t256127 = get(self, NM(1510), SITE(164916)); ({ const Value t256128[] = {x_107990, box11_107991, ({ Obj* t256129 = object(20); copyInto(t256129, st6_107992); t256129->put(NM(627), ({ const Value t256133 = ({ Value t256131; t256131 = ({ const Value t256132 = rise_108009; if (t256132.none()) goto L256130; get(t256132, NM(8), SITE(164917)); }); L256130: t256131; }); truthy(t256133) ? t256133 : Value(0.0); })); t256129->put(NM(2962), pane__108008); copyInto(t256129, (truthy(l0_108006) ? made(SHAPE(1373), {Value(({ double t256135 = (num(l0_108006) * (1.0 - ({ double t256134 = ((0.15 * num(e_108007)) * num(e_108007)); (t256134 * (3.0 - (2.0 * num(e_108007)))); }))); (t256135 * (1.0 + (0.28 * num(near14_108005)))); }))}) : Value(object()))); t256129->put(NM(2825), Value(dpr2_108004)); t256129->put(NM(294), bare6_107998); t256129->put(NM(780), Value(1.0)); t256129->put(NM(450), near14_108005); t256129->put(NM(287), ((equal(get(q2_107993, NM(1464), SITE(164919)), Value(2.0)) && !truthy(({ Value t256139; t256139 = ({ const Value t256140 = element(G.ENDS_940, i_107999); if (t256140.none()) goto L256138; get(t256140, NM(1582), SITE(164920)); }); L256138: t256139; }))) ? TX(2593) : ({ const Value t256137 = ({ Value t256136 = G.EYE5_5126; element(t256136, get(q2_107993, NM(1464), SITE(164918))); }); truthy(t256137) ? t256137 : TX(765); }))); t256129->put(NM(818), ({ Value t256144 = ({ const Value t256141[] = {i_107999}; call(G.seat2_4994, undefined, t256141, uint32_t(1)); }); add(t256144, Value((equal(get(q2_107993, NM(1464), SITE(164921)), Value(2.0)) ? (num(({ const Value t256142[] = {i_107999, box11_107991, ({ const Value t256143[] = {box11_107991}; call(G.scaleOf_5127, undefined, t256143, uint32_t(1)); })}; call(G.aside5_4989, undefined, t256142, uint32_t(3)); })) / 100.0) : 0.0))); })); t256129->put(NM(227), ({ const Value t256145[] = {Value((num(get(A3_108000, NM(42), SITE(164922))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp23_5125, undefined, t256145, uint32_t(3)); })); t256129->put(NM(3650), ({ const Value t256146[] = {i_107999}; call(G.lensOf_5019, undefined, t256146, uint32_t(1)); })); t256129->put(NM(85), len3_108003); t256129->put(NM(1572), get(q2_107993, NM(1572), SITE(164923))); t256129->put(NM(2241), get(q2_107993, NM(2241), SITE(164924))); t256129->put(NM(3649), ({ const Value t256151 = (truthy(get(q2_107993, NM(62), SITE(164927))) ? ({ const Value t256147 = self; ({ const Value t256148[] = {i_107999, box11_107991, q2_107993}; invoke(t256147, NM(62), SITE(164925), t256148, uint32_t(3)); }); }) : ({ const Value t256149 = self; ({ const Value t256150[] = {i_107999, box11_107991, q2_107993}; invoke(t256149, NM(677), SITE(164926), t256150, uint32_t(3)); }); })); set(self, NM(506), t256151, SITE(164928)); t256151; })); t256129->put(NM(158), Value(({ double t256161 = ({ double t256154 = Jmax(0.0, ((num(len3_108003) / 2.0) - 2.2)); (t256154 + (truthy(({ const Value t256153 = ({ const Value t256152 = get(q2_107993, NM(62), SITE(164931)); !truthy(t256152) ? t256152 : Value(!truthy(get(q2_107993, NM(1464), SITE(164932)))); }); !truthy(t256153) ? t256153 : Value(less(get(box11_107991, NM(4), SITE(164933)), Value(700.0), 0)); })) ? (equal(i_107999, Value(15.0)) ? (truthy(get(q2_107993, NM(654), SITE(164929))) ? 2.6 : 1.3) : (truthy(get(q2_107993, NM(654), SITE(164930))) ? 0.95 : 0.0)) : 0.0)); }); (t256161 + ({ double t256160 = (truthy(get(q2_107993, NM(62), SITE(164934))) ? 15.0 : 10.5); (t256160 * num(({ const Value t256159 = ({ Value t256156; t256156 = ({ const Value t256158 = ({ const Value t256157 = get(st6_107992, NM(457), SITE(164935)); if (t256157.none()) goto L256155; get(t256157, NM(1930), SITE(164936)); }); if (t256158.none()) goto L256155; get(t256158, NM(280), SITE(164937)); }); L256155: t256156; }); truthy(t256159) ? t256159 : Value(0.0); }))); })); }))); t256129->put(NM(898), Value(({ double t256167 = (truthy(get(q2_107993, NM(62), SITE(164938))) ? 3.4 : 3.0); (t256167 * num(({ const Value t256166 = ({ Value t256163; t256163 = ({ const Value t256165 = ({ const Value t256164 = get(st6_107992, NM(457), SITE(164939)); if (t256164.none()) goto L256162; get(t256164, NM(1930), SITE(164940)); }); if (t256165.none()) goto L256162; get(t256165, NM(280), SITE(164941)); }); L256162: t256163; }); truthy(t256166) ? t256166 : Value(0.0); }))); }))); t256129->put(NM(375), (less(get(self, NM(152), SITE(164944)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164943)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164942))))); t256129->put(NM(1146), made(SHAPE(2493), {get(q2_107993, NM(1572), SITE(164945)), Value(less(({ const Value t256171 = ({ Value t256169; t256169 = ({ const Value t256170 = get(st6_107992, NM(457), SITE(164946)); if (t256170.none()) goto L256168; get(t256170, NM(1913), SITE(164947)); }); L256168: t256169; }); !t256171.none() ? t256171 : Value(2.0); }), Value(1.0), 1)), id_108002, i_107999, made(SHAPE(2494), {i_107999, Value(!!truthy(get(st6_107992, NM(457), SITE(164948)))), get(st6_107992, NM(83), SITE(164949)), ({ Obj* t256172 = object(1); copyInto(t256172, p_108001); Value{t256172}; }), Value(true)}), Value(!!truthy(get(st6_107992, NM(1580), SITE(164950)))), ({ const Value t256176 = ({ Value t256174; t256174 = ({ const Value t256175 = rise_108009; if (t256175.none()) goto L256173; get(t256175, NM(8), SITE(164951)); }); L256173: t256174; }); truthy(t256176) ? t256176 : Value(0.0); }), ({ const Value t256180 = ({ Value t256178; t256178 = ({ const Value t256179 = rise_108009; if (t256179.none()) goto L256177; get(t256179, NM(380), SITE(164952)); }); L256177: t256178; }); truthy(t256180) ? t256180 : Value(0.0); }), ({ const Value t256184 = ({ Value t256182; t256182 = ({ const Value t256183 = rise_108009; if (t256183.none()) goto L256181; get(t256183, NM(374), SITE(164953)); }); L256181: t256182; }); truthy(t256184) ? t256184 : Value(0.0); }), ({ const Value t256185 = get(st6_107992, NM(2222), SITE(164954)); truthy(t256185) ? t256185 : Value(0.0); }), ({ const Value t256186 = get(q2_107993, NM(66), SITE(164955)); truthy(t256186) ? t256186 : Value(0.0); }), ({ const Value t256190 = ({ Value t256188; t256188 = ({ const Value t256189 = get(st6_107992, NM(197), SITE(164956)); if (t256189.none()) goto L256187; get(t256189, NM(392), SITE(164957)); }); L256187: t256188; }); truthy(t256190) ? t256190 : Value(0.0); }), ({ Value t256192; t256192 = ({ const Value t256193 = get(st6_107992, NM(197), SITE(164958)); if (t256193.none()) goto L256191; get(t256193, NM(158), SITE(164959)); }); L256191: t256192; }), ({ const Value t256194 = self; ({ const Value t256195[] = {st6_107992}; invoke(t256194, NM(3867), SITE(164960), t256195, uint32_t(1)); }); }), get(q2_107993, NM(2450), SITE(164961))})); Value{t256129}; })}; invoke(t256127, NM(451), SITE(164962), t256128, uint32_t(3)); }); });
(void)({ const bool t256196 = !!truthy(r4_108010); set(self, NM(2261), Value(t256196), SITE(164963)); t256196; });
if (truthy(get(self, NM(2325), SITE(164964)))) {
(void)({ const bool t256197 = true; set(self, NM(3853), Value(t256197), SITE(164965)); t256197; });
}
if (truthy(bare6_107998)) {
(void)({ const Value t256198 = self; ({ const Value t256199[] = {get(x_107990, NM(1626), SITE(164966)), box11_107991}; invoke(t256198, NM(145), SITE(164967), t256199, uint32_t(2)); }); });
}
if ((!truthy(r4_108010) || (less(get(self, NM(152), SITE(164968)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1510), SITE(164969)), NM(1195), SITE(164970)), NM(1077), SITE(164971)))))) {
return null;
}
Value whole3_108011 = (truthy(get(box11_107991, NM(394), SITE(164974))) ? ({ Obj* t256200 = object(2); copyInto(t256200, box11_107991); t256200->put(NM(140), ({ Value t256201 = get(box11_107991, NM(140), SITE(164972)); add(t256201, get(box11_107991, NM(394), SITE(164973))); })); Value{t256200}; }) : box11_107991);
double cool_108012 = ({ Value t256202 = get(t_107994, NM(515), SITE(164975)); f59(t256202, get(st6_107992, NM(103), SITE(164976))); }); double kin5_108013 = ({ Value t256203 = get(t_107994, NM(515), SITE(164977)); f60(t256203, get(st6_107992, NM(103), SITE(164978))); }); Value soon2_108014 = ({ const bool t256208 = (kin5_108013 > 0.0); t256208 ? Value(t256208) : ({ const Value t256206 = ({ const Value t256204 = get(t_107994, NM(515), SITE(164979)); ({ const Value t256205[] = {Value((num(get(st6_107992, NM(103), SITE(164980))) - 60.0)), add(get(st6_107992, NM(103), SITE(164981)), Value(420.0)), TX(61)}; invoke(t256204, NM(100), SITE(164982), t256205, uint32_t(3)); }); }); ({ const Value t256207[] = {Value(function(w18204, "", 1, {st6_107992}, 2))}; invoke(t256206, NM(73), SITE(164983), t256207, uint32_t(1)); }); }); }); Value lampLit_108015 = ({ const Value t256210 = self; Value t256209 = get(t256210, NM(3868), SITE(164984)); if (!truthy(t256209)) { t256209 = made(SHAPE(1871), {Value(function(w18205, "paint", 1, {}, 2))}); set(t256210, NM(3868), t256209, SITE(164985)); } t256209; }); Value tone3_108016 = Value(function(w18207, "tone3", 1, {r4_108010, Value(kin5_108013)}, 2));
(void)({ const double t256211 = 1.0; set(lampLit_108015, NM(65), Value(t256211), SITE(164986)); t256211; });
(void)({ const double t256212 = cool_108012; set(lampLit_108015, NM(2355), Value(t256212), SITE(164987)); t256212; });
if (less(get(self, NM(152), SITE(164988)), Value(1.0), 3)) {
(void)({ Value t256219 = made(SHAPE(2495), {x_107990, G.css2_2578, G.mixc3_2579, whole3_108011, get(r4_108010, NM(189), SITE(164989)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2275(t256219, (({ Value t256218 = ({ const Value t256215 = ({ const Value t256214 = self; Value t256213 = get(t256214, NM(287), SITE(164990)); if (!truthy(t256213)) { t256213 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t256214, NM(287), t256213, SITE(164991)); } t256213; }); ({ const Value t256216[] = {Value(kin5_108013), get(st6_107992, NM(103), SITE(164992)), get(t_107994, NM(507), SITE(164993))}; invoke(t256215, NM(655), SITE(164994), t256216, uint32_t(3)); }); }); (num(t256218) * num(({ const Value t256217 = get(get(r4_108010, NM(189), SITE(164995)), NM(502), SITE(164996)); truthy(t256217) ? t256217 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t256221 = equal(get(q2_107993, NM(1464), SITE(164997)), Value(1.0)); !t256221 ? Value(t256221) : ({ const Value t256220[] = {i_107999}; call(G.lensOf_5019, undefined, t256220, uint32_t(1)); }); }))) {
{
Value O2_108029 = get(get(self, NM(1510), SITE(164998)), NM(1195), SITE(164999)); Value v_108030 = ({ const Value t256222 = get(st6_107992, NM(296), SITE(165000)); truthy(t256222) ? t256222 : Value(0.0); }); Value h4_108031 = ({ const Value t256223 = get(p_108001, NM(186), SITE(165001)); ({ const Value t256224[] = {TX(1791), TX(2)}; invoke(t256223, NM(1662), SITE(165002), t256224, uint32_t(2)); }); }); Value body3_108032 = ({ const Value t256225 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t256226[] = {Value(function(w18209, "", 1, {h4_108031}, 2))}; invoke(t256225, NM(16), SITE(165003), t256226, uint32_t(1)); }); });
(void)f5349(x_107990, whole3_108011, made(SHAPE(2496), {Value(!!truthy(get(box11_107991, NM(394), SITE(165004)))), i_107999, get(r4_108010, NM(116), SITE(165005)), get(r4_108010, NM(868), SITE(165006)), get(st6_107992, NM(103), SITE(165007)), v_108030, body3_108032, tone3_108016, Value(({ double t256229 = (truthy(get(get(self, NM(1510), SITE(165008)), NM(12), SITE(165009))) ? (-1.0) : 1.0); (t256229 * (({ Value t256228 = get(st6_107992, NM(610), SITE(165012)); !equal(t256228, ({ 0.0; undefined; })); }) ? (0.5 * num(get(st6_107992, NM(610), SITE(165010)))) : ({ double t256227 = (((2.7 * 24.0) * num(get(O2_108029, NM(374), SITE(165011)))) / 0.0048); (t256227 / Jmax(90.0, (num(v_108030) * num(v_108030)))); }))); })), (less(get(self, NM(152), SITE(165014)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(165013)))}));
}
}
if (truthy(({ const bool t256233 = equal(get(q2_107993, NM(1464), SITE(165015)), Value(2.0)); !t256233 ? Value(t256233) : ({ Value t256231; t256231 = ({ const Value t256232 = element(G.ENDS_940, i_107999); if (t256232.none()) goto L256230; get(t256232, NM(1582), SITE(165016)); }); L256230: t256231; }); }))) {
{
Value O2_108034 = get(get(self, NM(1510), SITE(165017)), NM(1195), SITE(165018)); double v_108035 = std::fabs(num(({ const Value t256234 = get(st6_107992, NM(296), SITE(165019)); truthy(t256234) ? t256234 : Value(0.0); }))); Value k_108036 = ({ const Value t256235[] = {box11_107991}; call(G.scaleOf_5127, undefined, t256235, uint32_t(1)); }); Value open11_108037 = ({ const Value t256237 = ({ const Value t256236 = get(element(G.ENDS_940, i_107999), NM(212), SITE(165020)); truthy(t256236) ? t256236 : get(get(element(G.ENDS_940, i_107999), NM(1582), SITE(165021)), NM(137), SITE(165022)); }); truthy(t256237) ? t256237 : get(A3_108000, NM(137), SITE(165023)); }); Value J4_108038 = get(get(self, NM(1510), SITE(165024)), NM(3197), SITE(165025)); Value T6_108039 = ({ Value t256239; t256239 = ({ const Value t256240 = J4_108038; if (t256240.none()) goto L256238; get(t256240, NM(1582), SITE(165026)); }); L256238: t256239; }); Value w_108040 = get(q2_107993, NM(1572), SITE(165027)); Value cx_108041 = ({ Value t256241 = get(box11_107991, NM(7), SITE(165028)); add(t256241, Value((num(get(box11_107991, NM(4), SITE(165029))) / 2.0))); }); double ax2_108042 = (num(cx_108041) - (num(({ const Value t256242[] = {i_107999, box11_107991, k_108036}; call(G.aside5_4989, undefined, t256242, uint32_t(3)); })) * num(k_108036))); Value cy_108043 = ({ Value t256243 = get(box11_107991, NM(8), SITE(165030)); add(t256243, get(r4_108010, NM(868), SITE(165031))); }); double m3_108044 = (truthy(get(get(self, NM(1510), SITE(165032)), NM(12), SITE(165033))) ? (-1.0) : 1.0); Value hit3_108045 = (truthy(({ const Value t256244 = T6_108039; !truthy(t256244) ? t256244 : Value(equal(get(w_108040, NM(83), SITE(165034)), TX(2788))); })) ? made(SHAPE(2497), {k_108036, Value(ax2_108042), cy_108043}) : null); Value side8_108046 = ({ const Value t256246 = ({ Value t256245 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t256245, get(get(element(G.ENDS_940, i_107999), NM(1582), SITE(165035)), NM(271), SITE(165036))); }); truthy(t256246) ? t256246 : Value(0.0); });
(void)({ const Value t256247 = x_107990; invoke(t256247, NM(35), SITE(165037), nullptr, uint32_t(0)); });
if (truthy(T6_108039)) {
{
double f3_108047 = (70.0 * num(k_108036)); double dx_108048 = ((m3_108044 * num(get(T6_108039, NM(7), SITE(165038)))) * f3_108047); double dy_108049 = ({ double t256250 = ((-num(get(T6_108039, NM(8), SITE(165039)))) * f3_108047); (t256250 + ({ double t256249 = Jpow(num(({ const Value t256248 = get(J4_108038, NM(1144), SITE(165040)); truthy(t256248) ? t256248 : Value(0.0); })), 2.0); (t256249 * num(get(box11_107991, NM(140), SITE(165041)))); })); }); double z_108050 = ({ double t256252 = (1.0 / (1.0 - num(({ const Value t256251[] = {Value((num(get(T6_108039, NM(450), SITE(165042))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp23_5125, undefined, t256251, uint32_t(3)); })))); Jmax(t256252, (1.0 + ((2.0 * std::fabs(dx_108048)) / num(get(box11_107991, NM(4), SITE(165043)))))); });
(void)({ const Value t256253 = x_107990; invoke(t256253, NM(119), SITE(165044), nullptr, uint32_t(0)); });
(void)({ const Value t256254 = x_107990; ({ const Value t256255[] = {get(box11_107991, NM(7), SITE(165045)), get(box11_107991, NM(8), SITE(165046)), get(box11_107991, NM(4), SITE(165047)), get(whole3_108011, NM(140), SITE(165048))}; invoke(t256254, NM(120), SITE(165049), t256255, uint32_t(4)); }); });
(void)({ const Value t256256 = x_107990; invoke(t256256, NM(121), SITE(165050), nullptr, uint32_t(0)); });
(void)({ const Value t256257 = x_107990; ({ const Value t256258[] = {add(cx_108041, Value(dx_108048)), add(cy_108043, Value(dy_108049))}; invoke(t256257, NM(187), SITE(165051), t256258, uint32_t(2)); }); });
(void)({ const Value t256259 = x_107990; ({ const Value t256260[] = {Value(z_108050), Value(z_108050)}; invoke(t256259, NM(188), SITE(165052), t256260, uint32_t(2)); }); });
(void)({ const Value t256261 = x_107990; ({ const Value t256262[] = {Value((-num(cx_108041))), Value((-num(cy_108043)))}; invoke(t256261, NM(187), SITE(165053), t256262, uint32_t(2)); }); });
if (!truthy(get(J4_108038, NM(1144), SITE(165054)))) {
{
(void)({ const Value t256263 = TX(5849); set(x_107990, NM(27), t256263, SITE(165055)); t256263; });
(void)({ const Value t256264 = x_107990; ({ const Value t256265[] = {get(box11_107991, NM(7), SITE(165056)), Value((num(({ Value t256266 = get(box11_107991, NM(8), SITE(165057)); add(t256266, get(whole3_108011, NM(140), SITE(165058))); })) - 1.0)), get(box11_107991, NM(4), SITE(165059)), get(whole3_108011, NM(140), SITE(165060))}; invoke(t256264, NM(46), SITE(165061), t256265, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256268 = ({ const Value t256267 = hit3_108045; !truthy(t256267) ? t256267 : Value(!truthy(get(element(G.ENDS_940, i_107999), NM(212), SITE(165062)))); }); !truthy(t256268) ? t256268 : get(get(element(G.ENDS_940, i_107999), NM(1582), SITE(165063)), NM(2448), SITE(165064)); }))) {
(void)({ const Value t256269[] = {x_107990, w_108040, ({ Obj* t256270 = object(3); copyInto(t256270, hit3_108045); t256270->put(NM(58), Value(((-num(side8_108046)) * 24.0))); t256270->put(NM(189), get(r4_108010, NM(189), SITE(165065))); Value{t256270}; })}; call(G.sheet7_8228, undefined, t256269, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t256271 = hit3_108045; !truthy(t256271) ? t256271 : Value(!truthy(open11_108037)); }))) {
(void)({ const Value t256272[] = {x_107990, w_108040, ({ Obj* t256273 = object(3); copyInto(t256273, hit3_108045); t256273->put(NM(65), get(get(r4_108010, NM(189), SITE(165066)), NM(65), SITE(165067))); t256273->put(NM(271), ({ const Value t256274 = side8_108046; truthy(t256274) ? t256274 : Value((-1.0)); })); Value{t256273}; })}; call(G.pane9_8229, undefined, t256272, uint32_t(3)); });
}
(void)({ const Value t256275 = get(self, NM(1582), SITE(165068)); ({ const Value t256276[] = {x_107990, box11_107991, made(SHAPE(2498), {pane__108008, get(st6_107992, NM(83), SITE(165069)), Value(!truthy(get(q2_107993, NM(260), SITE(165070)))), i_107999, get(q2_107993, NM(2444), SITE(165071)), ({ Value t256278; t256278 = ({ const Value t256280 = ({ const Value t256279 = get(q2_107993, NM(2444), SITE(165072)); if (t256279.none()) goto L256277; get(t256279, NM(2359), SITE(165073)); }); if (t256280.none()) goto L256277; get(t256280, NM(2007), SITE(165074)); }); L256277: t256278; }), get(q2_107993, NM(174), SITE(165075)), Value(Jmax(0.001, num(dt_107996))), p_108001, get(r4_108010, NM(189), SITE(165076)), get(r4_108010, NM(1507), SITE(165077)), Value(kin5_108013), soon2_108014, lampLit_108015, ({ const Value t256281 = get(q2_107993, NM(66), SITE(165078)); truthy(t256281) ? t256281 : Value(0.0); }), ({ const Value t256282 = self; ({ const Value t256283[] = {dt_107996}; invoke(t256282, NM(1275), SITE(165079), t256283, uint32_t(1)); }); }), ({ const Value t256284[] = {({ const Value t256288 = ({ Value t256286; t256286 = ({ const Value t256287 = get(get(self, NM(1510), SITE(165080)), NM(1204), SITE(165081)); if (t256287.none()) goto L256285; get(t256287, NM(559), SITE(165082)); }); L256285: t256286; }); truthy(t256288) ? t256288 : Value(0.0); })}; call(G.clamp23_5125, undefined, t256284, uint32_t(1)); }), get(st6_107992, NM(174), SITE(165083)), Value(dpr2_108004), ({ double t256296 = ({ double t256291 = (truthy(get(get(self, NM(1510), SITE(165084)), NM(12), SITE(165085))) ? (-1.0) : 1.0); (t256291 * num((({ Value t256290 = get(st6_107992, NM(610), SITE(165088)); !equal(t256290, ({ 0.0; undefined; })); }) ? Value((1.5 * num(get(st6_107992, NM(610), SITE(165086))))) : ({ const Value t256289[] = {Value(((((2.7 * 24.0) * num(get(O2_108034, NM(374), SITE(165087)))) / 0.0048) / Jmax(90.0, (v_108035 * v_108035)))), Value((-1.3)), Value(1.3)}; call(G.clamp23_5125, undefined, t256289, uint32_t(3)); })))); }); add(Value(t256296), ({ const Value t256295 = ({ Value t256293; t256293 = ({ const Value t256294 = T6_108039; if (t256294.none()) goto L256292; get(t256294, NM(610), SITE(165089)); }); L256292: t256293; }); truthy(t256295) ? t256295 : Value(0.0); })); }), get(r4_108010, NM(868), SITE(165090)), get(self, NM(604), SITE(165091)), k_108036, (({ Value t256299 = get(box11_107991, NM(4), SITE(165093)); less(t256299, get(box11_107991, NM(140), SITE(165094)), 1); }) ? ({ const Value t256297 = G.Cab_5005; ({ const Value t256298[] = {i_107999, box11_107991, k_108036, q2_107993}; invoke(t256297, NM(3861), SITE(165092), t256298, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(165096)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(165095)))})}; invoke(t256275, NM(451), SITE(165097), t256276, uint32_t(3)); }); });
(void)({ Value t256302 = get(self, NM(228), SITE(165101)); ({ const double t256301 = ({ Value t256300 = get(r4_108010, NM(868), SITE(165098)); (num(t256300) - num(get(get(self, NM(1582), SITE(165099)), NM(868), SITE(165100)))); }); set(t256302, NM(898), Value(t256301), SITE(165102)); t256301; }); });
if (truthy(({ const Value t256303 = hit3_108045; !truthy(t256303) ? t256303 : Value(!truthy(open11_108037)); }))) {
{
Value C7_108051 = get(element(G.ENDS_940, i_107999), NM(1582), SITE(165103));
(void)({ const Value t256304[] = {x_107990, w_108040, made(SHAPE(2499), {k_108036, Value((ax2_108042 + (num(get(get(C7_108051, NM(150), SITE(165104)), NM(7), SITE(165105))) * num(k_108036)))), Value(({ Value t256308 = ({ Value t256305 = get(box11_107991, NM(8), SITE(165106)); add(t256305, get(get(self, NM(1582), SITE(165107)), NM(868), SITE(165108))); }); (num(t256308) - (num(({ const Value t256306 = G.Cab_5005; ({ const Value t256307[] = {i_107999}; invoke(t256306, NM(3716), SITE(165109), t256307, uint32_t(1)); }); })) * num(k_108036))); })), get(r4_108010, NM(189), SITE(165110))})}; call(G.bag_8230, undefined, t256304, uint32_t(3)); });
}
}
(void)({ const Value t256309 = x_107990; invoke(t256309, NM(40), SITE(165111), nullptr, uint32_t(0)); });
}
}
(void)({ const double t256310 = 1.0; set(self, NM(152), Value(t256310), SITE(165112)); t256310; });
if (truthy(({ const bool t256311 = less(get(self, NM(152), SITE(165113)), Value(1.0), 3); !t256311 ? Value(t256311) : want_107997; }))) {
{
(void)({ const Value t256313 = add(({ const Value t256312 = get(self, NM(282), SITE(165114)); truthy(t256312) ? t256312 : Value(0.0); }), dt_107996); set(self, NM(282), t256313, SITE(165115)); t256313; });
if (less(get(self, NM(282), SITE(165116)), Value(5.0), 1)) {
{
(void)({ const double t256314 = (-20.0); set(self, NM(282), Value(t256314), SITE(165117)); t256314; });
(void)({ Value t256316; t256316 = ({ const Value t256319 = get(({ const Value t256317[] = {({ const Value t256318 = get(t_107994, NM(456), SITE(165118)); truthy(t256318) ? t256318 : get(t_107994, NM(515), SITE(165119)); })}; call(G.liveOf_2693, undefined, t256317, uint32_t(1)); }), NM(1471), SITE(165120)); if (t256319.none()) goto L256315; invoke(t256319, NM(478), SITE(165121), nullptr, uint32_t(0)); }); L256315: t256316; });
}
}
}
} else {
(void)({ const double t256320 = 0.0; set(self, NM(282), Value(t256320), SITE(165122)); t256320; });
}
return r4_108010;
}
// function 155246
Value w18204(const Call& c) { (void)c;   const Value st6_107992 = c.fn->held_()[0];  Value q3_108021 = c[0]; 
return Value(((({ Value t256321 = get(q3_108021, NM(103), SITE(165123)); (num(t256321) - num(get(st6_107992, NM(103), SITE(165124)))); }) < 400.0) && (({ Value t256322 = get(q3_108021, NM(101), SITE(165125)); (num(t256322) - num(get(st6_107992, NM(103), SITE(165126)))); }) > (-40.0))));
}
// function 156165
Value w18293(const Call& c) { Globals& G = *now_; (void)c;     Value p_108435 = c[0]; 
return ({ Obj* t257693 = object(4); copyInto(t257693, p_108435); t257693->put(NM(219), Value(({ Value t257694 = get(p_108435, NM(80), SITE(166507)); equal(t257694, get(G.D8_5169, NM(219), SITE(166508))); }))); t257693->put(NM(3891), ({ const Value t257695[] = {add(({ const Value t257696[] = {get(p_108435, NM(80), SITE(166509))}; call(G.pre_5165, undefined, t257696, uint32_t(1)); }), TX(14133)), Value(object())}; call(G.read5_5162, undefined, t257695, uint32_t(2)); })); t257693->put(NM(2085), ({ const Value t257697[] = {add(({ const Value t257698[] = {get(p_108435, NM(80), SITE(166510))}; call(G.pre_5165, undefined, t257698, uint32_t(1)); }), TX(5101)), null}; call(G.read5_5162, undefined, t257697, uint32_t(2)); })); Value{t257693}; });
}
// function 156509
Value w18347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108516 = c.fn->held_()[0]; const Value t_108522 = c.fn->held_()[1];  Value e_108557 = c[0]; 
Value u_108558 = ({ const Value t258137 = get(e_108557, NM(3895), SITE(166961)); ({ const Value t258138[] = {TX(14245)}; invoke(t258137, NM(2615), SITE(166962), t258138, uint32_t(1)); }); });
if (truthy(u_108558)) {
{
(void)({ const Value t258139 = get(self, NM(3876), SITE(166963)); ({ const Value t258140[] = {i_108516, Value(num(get(get(u_108558, NM(105), SITE(166964)), NM(1206), SITE(166965))))}; invoke(t258139, NM(193), SITE(166966), t258140, uint32_t(2)); }); });
(void)({ const Value t258143 = ({ const Value t258141 = get(self, NM(488), SITE(166967)); ({ const Value t258142[] = {TX(14245)}; invoke(t258141, NM(2590), SITE(166968), t258142, uint32_t(1)); }); }); ({ const Value t258144[] = {Value(function(w18348, "", 1, {u_108558}, 2))}; invoke(t258143, NM(21), SITE(166969), t258144, uint32_t(1)); }); });
(void)({ Value t258149 = ({ const Value t258146 = get(self, NM(488), SITE(166971)); ({ const Value t258147[] = {TX(14246)}; invoke(t258146, NM(2586), SITE(166972), t258147, uint32_t(1)); }); }); ({ const Value t258148 = get(({ const Value t258145[] = {i_108516}; call(G.worn_383, undefined, t258145, uint32_t(1)); }), NM(126), SITE(166970)); set(t258149, NM(109), t258148, SITE(166973)); t258148; }); });
(void)({ const Value t258150 = self; invoke(t258150, NM(271), SITE(166974), nullptr, uint32_t(0)); });
Value c3_108562 = ({ const Value t258151 = get(self, NM(100), SITE(166975)); ({ const Value t258152[] = {glue({TX(14247), i_108516, TX(14248)})}; invoke(t258151, NM(2586), SITE(166976), t258152, uint32_t(1)); }); });
if (truthy(c3_108562)) {
(void)f5414(c3_108562, i_108516, made(SHAPE(809), {Value(17.0), get(G.C_30, NM(39), SITE(166977))}));
}
return undefined;
}
}
Value l_108559 = ({ Value t258154; t258154 = ({ const Value t258155 = get(get(e_108557, NM(3895), SITE(166978)), NM(105), SITE(166979)); if (t258155.none()) goto L258153; get(t258155, NM(460), SITE(166980)); }); L258153: t258154; });
if (!looseEqual(l_108559, null)) {
{
(void)({ const double t258156 = num(l_108559); set(t_108522, NM(460), Value(t258156), SITE(166981)); t258156; });
return ({ const Value t258157 = self; invoke(t258157, NM(35), SITE(166982), nullptr, uint32_t(0)); });
}
}
Value k_108560 = ({ Value t258159; t258159 = ({ const Value t258160 = get(get(e_108557, NM(3895), SITE(166983)), NM(105), SITE(166984)); if (t258160.none()) goto L258158; get(t258160, NM(174), SITE(166985)); }); L258158: t258159; });
if (!looseEqual(k_108560, null)) {
{
(void)({ const double t258161 = num(k_108560); set(t_108522, NM(995), Value(t258161), SITE(166986)); t258161; });
(void)({ const Value t258162 = self; invoke(t258162, NM(35), SITE(166987), nullptr, uint32_t(0)); });
(void)({ const Value t258165 = ({ const Value t258163 = get(self, NM(488), SITE(166988)); ({ const Value t258164[] = {TX(14249)}; invoke(t258163, NM(2590), SITE(166989), t258164, uint32_t(1)); }); }); ({ const Value t258166[] = {Value(function(w18349, "", 1, {k_108560}, 2))}; invoke(t258165, NM(21), SITE(166990), t258166, uint32_t(1)); }); });
(void)({ Value t258170 = ({ const Value t258167 = get(self, NM(488), SITE(166991)); ({ const Value t258168[] = {TX(14250)}; invoke(t258167, NM(2586), SITE(166992), t258168, uint32_t(1)); }); }); ({ const Value t258169 = element(element(G.TYRES_5180, k_108560), 1.0); set(t258170, NM(109), t258169, SITE(166993)); t258169; }); });
return undefined;
}
}
Value x_108561 = ({ Value t258172; t258172 = get(({ const Value t258176 = ({ const Value t258173 = get(e_108557, NM(3895), SITE(166994)); const Value t258174 = get(t258173, NM(2615), SITE(166995)); if (t258174.none()) goto L258171; ({ const Value t258175[] = {TX(14251)}; call(t258174, t258173, t258175, uint32_t(1)); }); }); if (t258176.none()) goto L258171; get(t258176, NM(105), SITE(166996)); }), NM(7), SITE(166997)); L258171: t258172; });
if (!truthy(x_108561)) {
return undefined;
}
if (equal(x_108561, TX(13891))) {
return ({ const Value t258177 = self; invoke(t258177, NM(3911), SITE(166998), nullptr, uint32_t(0)); });
}
if (equal(x_108561, TX(14252))) {
return ({ Value t258179; t258179 = ({ const Value t258182 = ({ const Value t258180 = get(self, NM(488), SITE(166999)); ({ const Value t258181[] = {TX(14253)}; invoke(t258180, NM(2586), SITE(167000), t258181, uint32_t(1)); }); }); if (t258182.none()) goto L258178; ({ const Value t258183[] = {made(SHAPE(2530), {TX(3027), TX(14254)})}; invoke(t258182, NM(3902), SITE(167001), t258183, uint32_t(1)); }); }); L258178: t258179; });
}
if (((equal(x_108561, TX(2387)) || equal(x_108561, TX(3063))) || equal(x_108561, TX(52)))) {
(void)({ const Value t258184 = get(self, NM(3876), SITE(167002)); ({ const Value t258185[] = {x_108561}; invoke(t258184, NM(1136), SITE(167003), t258185, uint32_t(1)); }); });
}
if (equal(x_108561, TX(3356))) {
(void)({ const Value t258186 = get(self, NM(3876), SITE(167004)); ({ const Value t258187[] = {TX(3027)}; invoke(t258186, NM(3913), SITE(167005), t258187, uint32_t(1)); }); });
}
if (equal(x_108561, TX(14255))) {
{
(void)({ const Value t258188 = get(self, NM(3876), SITE(167006)); invoke(t258188, NM(2483), SITE(167007), nullptr, uint32_t(0)); });
(void)({ const Value t258189 = TX(14256); set(get(e_108557, NM(3895), SITE(167008)), NM(109), t258189, SITE(167009)); t258189; });
}
}
if (equal(x_108561, TX(5102))) {
{
(void)({ const Value t258190 = get(get(self, NM(3876), SITE(167010)), NM(1645), SITE(167011)); ({ const Value t258191[] = {add(TX(14257), i_108516), null}; invoke(t258190, NM(76), SITE(167012), t258191, uint32_t(2)); }); });
(void)({ const Value t258192 = get(get(self, NM(3876), SITE(167013)), NM(1645), SITE(167014)); ({ const Value t258193[] = {add(TX(14149), i_108516), null}; invoke(t258192, NM(76), SITE(167015), t258193, uint32_t(2)); }); });
(void)({ const Value t258194 = get(self, NM(3876), SITE(167016)); invoke(t258194, NM(3898), SITE(167017), nullptr, uint32_t(0)); });
(void)({ const Value t258195 = self; ({ const Value t258196[] = {i_108516}; invoke(t258195, NM(137), SITE(167018), t258196, uint32_t(1)); }); });
}
}
if (equal(x_108561, TX(3249))) {
(void)({ const Value t258197 = get(self, NM(3876), SITE(167019)); ({ const Value t258198[] = {TX(3249)}; invoke(t258197, NM(3913), SITE(167020), t258198, uint32_t(1)); }); });
}
return undefined;
}
// function 156513
Value w18348(const Call& c) { (void)c;   const Value u_108558 = c.fn->held_()[0];  Value b2_108563 = c[0]; 
bool on14_108564 = equal(b2_108563, u_108558);
(void)({ const Value t258199 = get(b2_108563, NM(18), SITE(167021)); ({ const Value t258200[] = {TX(2613), Value(!!on14_108564)}; invoke(t258199, NM(19), SITE(167022), t258200, uint32_t(2)); }); });
(void)({ const Value t258201 = b2_108563; ({ const Value t258202[] = {TX(5170), Value(on14_108564)}; invoke(t258201, NM(106), SITE(167023), t258202, uint32_t(2)); }); });
return undefined;
}
// wetShare 156696
Value w18369(const Call& c) { Globals& G = *now_; (void)c;     Value v_108623 = c[0]; Value h4_108624 = c[1]; 
double mm_108625 = Jmin(60.0, num(h4_108624)); double vf_108626 = (22.2 * Jpow((Jmax(mm_108625, 0.3) / 7.0), (-0.259))); double swim2_108627 = ({ Value t258377 = ({ const Value t258375[] = {Value(mm_108625), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t258375, uint32_t(3)); }); (num(t258377) * num(({ const Value t258376[] = {v_108623, Value((0.66 * vf_108626)), Value((1.21 * vf_108626))}; call(G.ease_267, undefined, t258376, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108625)) * Jmin(num(v_108623), 36.0)) / 36.0)) * (1.0 - ({ double t258379 = (0.09 * num(({ const Value t258378[] = {Value(mm_108625), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t258378, uint32_t(3)); }))); (t258379 * Jmin(1.0, (num(v_108623) / 14.0))); }))) * (1.0 - (0.9 * swim2_108627))));
}
// step 157747
Value w18443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108871 = c[0]; 
Value dt_108872 = ({ const Value t259086[] = {({ const Value t259087 = get(o_108871, NM(2649), SITE(167861)); truthy(t259087) ? t259087 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp27_5265, undefined, t259086, uint32_t(3)); });
(void)({ const Value t259088 = null; set(self, NM(860), t259088, SITE(167862)); t259088; });
(void)({ const double t259089 = 0.0; set(self, NM(2065), Value(t259089), SITE(167863)); t259089; });
if (!less(dt_108872, Value(0.0), 1)) {
return self;
}
double n3_108873 = std::ceil((num(dt_108872) / G.STEP14_5274)); double h4_108874 = (num(dt_108872) / n3_108873);
Value scrub3_108875 = Value(0.0); double slip3_108876 = 0.0; double use_108877 = 0.0;
{ double i_108878 = 0.0;
for (; (i_108878 < n3_108873); (i_108878 = (i_108878 + 1.0))) {
{
if (truthy(get(self, NM(710), SITE(167864)))) {
(void)({ const Value t259091[] = {self, Value(h4_108874), o_108871}; call(G.roll5_8256, undefined, t259091, uint32_t(3)); });
} else {
(void)({ const Value t259092 = self; ({ const Value t259093[] = {Value(h4_108874), o_108871}; invoke(t259092, NM(1315), SITE(167865), t259093, uint32_t(2)); }); });
}
(void)(scrub3_108875 = ({ Value t259094 = scrub3_108875; add(t259094, get(self, NM(1546), SITE(167866))); }));
(void)(slip3_108876 = ({ double t259095 = slip3_108876; Jmax(t259095, num(get(self, NM(219), SITE(167867)))); }));
(void)(use_108877 = ({ double t259096 = use_108877; Jmax(t259096, num(get(self, NM(855), SITE(167868)))); }));
}
} }
(void)({ const double t259097 = (num(scrub3_108875) / n3_108873); set(self, NM(1546), Value(t259097), SITE(167869)); t259097; });
(void)({ const double t259098 = use_108877; set(self, NM(855), Value(t259098), SITE(167870)); t259098; });
(void)({ const Value t259099 = self; const Value t259101 = get(t259099, NM(2222), SITE(167871)); const Value t259102 = add(t259101, Value(({ double t259106 = ({ double t259103 = slip3_108876; (t259103 - num(get(self, NM(2222), SITE(167872)))); }); (t259106 * (1.0 - std::exp(({ double t259105 = (-num(dt_108872)); (t259105 / (({ double t259104 = slip3_108876; less(Value(t259104), get(self, NM(2222), SITE(167873)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t259099, NM(2222), t259102, SITE(167874)); t259102; });
if ((less(get(self, NM(2222), SITE(167875)), Value(0.004), 0) && !truthy(slip3_108876))) {
(void)({ const double t259107 = 0.0; set(self, NM(2222), Value(t259107), SITE(167876)); t259107; });
}
return self;
}
// stop 157867
Value w18447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108928 = c[0]; Value h4_108929 = c[1]; Value hard_108930 = c[2]; Value t259299 = c[3]; if (t259299.undef()) t259299 = Value(0.0); Value push_108931 = t259299; Value t259300 = c[4]; if (t259300.undef()) t259300 = Value(8.0); Value A3_108932 = t259300; 
if (!truthy(wall6_108928)) {
return undefined;
}
double s2_108933 = (({ Value t259302 = get(self, NM(8), SITE(168013)); less(t259302, element(wall6_108928, 0.0), 0); }) ? (-1.0) : (({ Value t259301 = get(self, NM(8), SITE(168012)); less(t259301, element(wall6_108928, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108933)) {
return undefined;
}
(void)({ const Value t259303 = ((s2_108933 < 0.0) ? element(wall6_108928, 0.0) : element(wall6_108928, 1.0)); set(self, NM(8), t259303, SITE(168014)); t259303; });
double u_108934 = (num(get(self, NM(866), SITE(168015))) * s2_108933);
if (truthy(({ const Value t259304 = hard_108930; !truthy(t259304) ? t259304 : Value(!truthy(element(hard_108930, ((s2_108933 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2077), SITE(168016)))) {
{
(void)({ const double t259305 = Jmax(u_108934, 0.0); set(self, NM(452), Value(t259305), SITE(168017)); t259305; });
(void)({ const Value t259306 = self; ({ const Value t259307[] = {Value(u_108934), A3_108932}; invoke(t259306, NM(2062), SITE(168018), t259307, uint32_t(2)); }); });
if ((u_108934 > 1.0)) {
(void)({ const Value t259308 = self; const Value t259310 = get(t259308, NM(2057), SITE(168019)); const double t259311 = (num(t259310) - Jmin(5.0, (0.6 * (u_108934 - 1.0)))); set(t259308, NM(2057), Value(t259311), SITE(168020)); t259311; });
}
}
}
(void)({ const double t259312 = s2_108933; set(self, NM(2077), Value(t259312), SITE(168021)); t259312; });
(void)({ const double t259313 = (((-s2_108933) * 0.9) * (less(get(self, NM(2058), SITE(168022)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(866), Value(t259313), SITE(168023)); t259313; });
return undefined;
}
}
(void)({ const Value t259314 = self; ({ const Value t259315[] = {Value(u_108934), A3_108932}; invoke(t259314, NM(2062), SITE(168024), t259315, uint32_t(2)); }); });
{
double p_108935 = Jmax(0.0, (num(push_108931) * s2_108933));
(void)({ const double t259316 = Jmax(num(get(self, NM(2065), SITE(168025))), p_108935); set(self, NM(2065), Value(t259316), SITE(168026)); t259316; });
(void)({ const Value t259317 = self; const Value t259319 = get(t259317, NM(1546), SITE(168027)); const Value t259320 = add(t259319, Value((1.1 * p_108935))); set(t259317, NM(1546), t259320, SITE(168028)); t259320; });
}
if ((u_108934 > 0.0)) {
{
if (((u_108934 > 0.25) && !less(({ Value t259322; t259322 = ({ const Value t259323 = get(self, NM(860), SITE(168029)); if (t259323.none()) goto L259321; get(t259323, NM(296), SITE(168030)); }); L259321: t259322; }), Value(u_108934), 1))) {
(void)({ const Value t259324 = made(SHAPE(804), {Value((-s2_108933)), Value(u_108934)}); set(self, NM(860), t259324, SITE(168031)); t259324; });
}
(void)({ const Value t259325 = self; const Value t259327 = get(t259325, NM(1546), SITE(168032)); const Value t259328 = add(t259327, Value(((0.5 * u_108934) / num(h4_108929)))); set(t259325, NM(1546), t259328, SITE(168033)); t259328; });
(void)({ const double t259329 = ((-s2_108933) * ((u_108934 > 0.6) ? (0.22 * u_108934) : 0.0)); set(self, NM(866), Value(t259329), SITE(168034)); t259329; });
}
}
return undefined;
}
// drive 157958
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108962 = c[0]; Value gas_108963 = c[1]; Value brake_108964 = c[2]; Value t259380 = c[3]; if (t259380.undef()) t259380 = Value(0.0); Value slope2_108965 = t259380; Value t259381 = c[4]; if (t259381.undef()) t259381 = Value(1.0); Value air_108966 = t259381; Value t259382 = c[5]; if (t259382.undef()) t259382 = Value(0.0); Value tow_108967 = t259382; Value t259383 = c[6]; if (t259383.undef()) t259383 = Value(1.0); Value mu_108968 = t259383; Value t259384 = c[7]; if (t259384.undef()) t259384 = Value(0.0); Value sloppy_108969 = t259384; 
Value q2_108970 = get(self, NM(779), SITE(168074)); Value v_108971 = get(self, NM(296), SITE(168075)); Value M7_108972 = get(self, NM(2011), SITE(168076));
(void)({ const Value t259385 = gas_108963; set(self, NM(2027), t259385, SITE(168077)); t259385; });
if ((less(get(self, NM(859), SITE(168078)), Value(0.0), 1) && less(gas_108963, Value(0.0), 1))) {
{
(void)({ const Value t259386 = self; const Value t259388 = get(t259386, NM(859), SITE(168079)); const double t259389 = (num(t259388) - num(dt_108962)); set(t259386, NM(859), Value(t259389), SITE(168080)); t259389; });
if (less(get(self, NM(859), SITE(168081)), Value(0.0), 1)) {
(void)(gas_108963 = Value(0.0));
}
}
}
Value k_108973 = ({ Value t259390 = get(q2_108970, NM(2026), SITE(168082)); element(t259390, (num(get(self, NM(38), SITE(168083))) - 1.0)); }); Value lim9_108974 = ({ const Value t259392 = ({ Value t259391 = get(q2_108970, NM(2069), SITE(168084)); element(t259391, (num(get(self, NM(38), SITE(168085))) - 1.0)); }); truthy(t259392) ? t259392 : get(q2_108970, NM(24), SITE(168086)); });
double r4_108975 = ({ double t259393 = (num(v_108971) * num(k_108973)); (t259393 * G.K_5279); });
if (less(get(self, NM(1997), SITE(168087)), Value(0.0), 1)) {
{
(void)({ const Value t259394 = self; const Value t259396 = get(t259394, NM(1997), SITE(168088)); const double t259397 = (num(t259396) - num(dt_108962)); set(t259394, NM(1997), Value(t259397), SITE(168089)); t259397; });
(void)(gas_108963 = Value(0.0));
}
} else {
if (((less(gas_108963, Value(0.3), 1) && ({ Value t259398 = get(self, NM(38), SITE(168090)); less(t259398, get(q2_108970, NM(2068), SITE(168091)), 0); })) && less(Value(r4_108975), lim9_108974, 1))) {
{
({ const Value t259399 = self; const Value t259401 = get(t259399, NM(38), SITE(168092)); const double t259402 = (num(t259401) + 1.0); set(t259399, NM(38), Value(t259402), SITE(168093)); t259402; });
(void)({ const Value t259403 = add(get(q2_108970, NM(1997), SITE(168094)), sloppy_108969); set(self, NM(1997), t259403, SITE(168095)); t259403; });
(void)(gas_108963 = Value(0.0));
(void)(r4_108975 = ({ double t259405 = (num(v_108971) * num(({ Value t259404 = get(q2_108970, NM(2026), SITE(168096)); element(t259404, (num(get(self, NM(38), SITE(168097))) - 1.0)); }))); (t259405 * G.K_5279); }));
}
} else {
if (less(get(self, NM(38), SITE(168098)), Value(1.0), 1)) {
{
double d_108987 = ({ double t259407 = (num(v_108971) * num(({ Value t259406 = get(q2_108970, NM(2026), SITE(168099)); element(t259406, (num(get(self, NM(38), SITE(168100))) - 2.0)); }))); (t259407 * G.K_5279); });
if (((d_108987 < (0.93 * num(({ const Value t259409 = ({ Value t259408 = get(q2_108970, NM(2069), SITE(168101)); element(t259408, (num(get(self, NM(38), SITE(168102))) - 2.0)); }); truthy(t259409) ? t259409 : get(q2_108970, NM(24), SITE(168103)); })))) && (({ double t259410 = r4_108975; (t259410 < (0.35 * num(get(q2_108970, NM(24), SITE(168104))))); }) || ({ double t259417 = ({ Value t259414 = ({ const Value t259411 = self; ({ const Value t259412[] = {Value(d_108987)}; invoke(t259411, NM(2676), SITE(168105), t259412, uint32_t(1)); }); }); (num(t259414) * num(({ Value t259413 = get(q2_108970, NM(2026), SITE(168106)); element(t259413, (num(get(self, NM(38), SITE(168107))) - 2.0)); }))); }); (t259417 > ((1.12 * num(({ const Value t259415 = self; ({ const Value t259416[] = {Value(r4_108975)}; invoke(t259415, NM(2676), SITE(168108), t259416, uint32_t(1)); }); }))) * num(k_108973))); })))) {
{
({ const Value t259418 = self; const Value t259420 = get(t259418, NM(38), SITE(168109)); const double t259421 = (num(t259420) - 1.0); set(t259418, NM(38), Value(t259421), SITE(168110)); t259421; });
if (!truthy(brake_108964)) {
(void)({ const double t259422 = (num(get(q2_108970, NM(1997), SITE(168111))) * 0.7); set(self, NM(1997), Value(t259422), SITE(168112)); t259422; });
}
(void)(r4_108975 = d_108987);
}
}
}
}
}
}
Value k1_108976 = ({ Value t259423 = get(q2_108970, NM(2026), SITE(168113)); element(t259423, (num(get(self, NM(38), SITE(168114))) - 1.0)); }); bool slip3_108977 = (equal(get(self, NM(38), SITE(168115)), Value(1.0)) && ({ double t259424 = r4_108975; (t259424 < (0.55 * num(get(q2_108970, NM(24), SITE(168116))))); }));
(void)({ const double t259427 = ((slip3_108977 && less(gas_108963, Value(0.0), 1)) ? ({ double t259425 = r4_108975; Jmax(t259425, (0.45 * num(get(q2_108970, NM(24), SITE(168117))))); }) : ({ Value t259426 = get(q2_108970, NM(2025), SITE(168118)); Jmax(num(t259426), r4_108975); })); set(self, NM(0), Value(t259427), SITE(168119)); t259427; });
(void)({ const Value t259428 = self; const Value t259430 = get(t259428, NM(3133), SITE(168120)); const Value t259431 = add(t259430, Value(({ double t259433 = ({ double t259432 = (less(gas_108963, Value(0.0), 1) ? 1.0 : 0.0); (t259432 - num(get(self, NM(3133), SITE(168121)))); }); (t259433 * Jmin(1.0, (num(dt_108962) * (less(gas_108963, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t259428, NM(3133), t259431, SITE(168122)); t259431; });
(void)({ const Value t259434 = self; const Value t259436 = get(t259434, NM(2065), SITE(168123)); const Value t259437 = add(t259436, Value(({ double t259439 = ({ double t259438 = (less(gas_108963, Value(0.5), 1) ? 1.0 : 0.0); (t259438 - num(get(self, NM(2065), SITE(168124)))); }); (t259439 * Jmin(1.0, (num(dt_108962) / (less(gas_108963, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t259434, NM(2065), t259437, SITE(168125)); t259437; });
Value b_108978 = get(q2_108970, NM(2070), SITE(168126)); double full_108979 = (truthy(b_108978) ? ({ double t259441 = (1.0 + ({ double t259440 = (num(b_108978) * num(get(self, NM(2065), SITE(168127)))); (t259440 * num(get(self, NM(2065), SITE(168128)))); })); (t259441 / num(add(Value(1.0), b_108978))); }) : 1.0);
double load_108980 = (({ double t259442 = (num(M7_108972) * G.G21_5278); (t259442 + (((num(get(q2_108970, NM(1009), SITE(168129))) * num(air_108966)) * num(v_108971)) * num(v_108971))); }) * num(mu_108968)); double push_108981 = ({ double t259450 = ({ double t259449 = ({ double t259448 = ({ double t259447 = ({ double t259446 = (({ double t259445 = (num(({ const Value t259443 = self; ({ const Value t259444[] = {get(self, NM(0), SITE(168130))}; invoke(t259443, NM(2676), SITE(168131), t259444, uint32_t(1)); }); })) * num(k1_108976)); (t259445 * num(get(q2_108970, NM(2052), SITE(168132)))); }) * full_108979); (t259446 * num(get(self, NM(2075), SITE(168133)))); }); (t259447 * num((truthy(b_108978) ? Value((0.5 + (0.5 * num(air_108966)))) : air_108966))); }); Jmin(t259448, (load_108980 * num(get(q2_108970, NM(183), SITE(168134))))); }); (t259449 * num(gas_108963)); }); (t259450 * num(get(self, NM(3133), SITE(168135)))); }); double wind_108982 = ((({ double t259452 = (({ Value t259451 = get(q2_108970, NM(2071), SITE(168136)); (num(t259451) * num(get(q2_108970, NM(732), SITE(168137)))); }) * num(air_108966)); (t259452 * (1.0 - num(tow_108967))); }) * num(v_108971)) * num(v_108971)); double roll6_108983 = ((less(v_108971, Value(0.05), 1) || (push_108981 > 0.0)) ? (({ Value t259453 = get(q2_108970, NM(2072), SITE(168138)); (num(t259453) * G.G21_5278); }) * num(M7_108972)) : 0.0); double heavy2_108984 = ({ double t259454 = (num(M7_108972) * 1.05); (t259454 + ((slip3_108977 || !truthy(gas_108963)) ? 0.0 : ((num(get(q2_108970, NM(412), SITE(168139))) * num(k1_108976)) * num(k1_108976)))); });
double F6_108985 = ((push_108981 - wind_108982) - roll6_108983);
if (less(v_108971, get(q2_108970, NM(13), SITE(168140)), 3)) {
(void)(F6_108985 = ({ double t259459 = F6_108985; Jmin(t259459, ({ double t259458 = (({ Value t259455 = get(q2_108970, NM(2071), SITE(168141)); (num(t259455) * num(get(q2_108970, NM(732), SITE(168142)))); }) * num(air_108966)); (t259458 * ({ double t259457 = ({ Value t259456 = get(q2_108970, NM(13), SITE(168143)); (num(t259456) * num(get(q2_108970, NM(13), SITE(168144)))); }); (t259457 - (num(v_108971) * num(v_108971))); })); })); }));
}
(void)(F6_108985 = ({ double t259460 = F6_108985; (t259460 - ((G.G21_5278 * num(slope2_108965)) * num(M7_108972))); }));
if ((({ double t259461 = r4_108975; (t259461 > (num(get(q2_108970, NM(24), SITE(168145))) * 1.02)); }) && (F6_108985 > 0.0))) {
(void)(F6_108985 = 0.0);
}
double a2_108986 = (F6_108985 / heavy2_108984);
if (less(brake_108964, Value(0.0), 1)) {
(void)(a2_108986 = ({ double t259464 = a2_108986; (t259464 - ({ double t259463 = ((num(get(q2_108970, NM(392), SITE(168146))) * num(mu_108968)) * num(brake_108964)); (t259463 * (1.0 + ({ double t259462 = ((((0.5 * num(get(q2_108970, NM(1009), SITE(168147)))) * num(air_108966)) * num(v_108971)) * num(v_108971)); (t259462 / (num(M7_108972) * G.G21_5278)); }))); })); }));
}
(void)({ const double t259465 = a2_108986; set(self, NM(60), Value(t259465), SITE(168148)); t259465; });
(void)({ const double t259466 = Jmax(0.0, num(add(v_108971, Value((a2_108986 * num(dt_108962)))))); set(self, NM(296), Value(t259466), SITE(168149)); t259466; });
return get(self, NM(296), SITE(168150));
}
// away 158588
Value w18501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168775)), NM(3956), SITE(168776));
}
// start 158861
Value w18538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109358 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
(void)({ const Value t260395 = ({ const Value t260394 = ({ const Value t260393 = TX(2); set(self, NM(2334), t260393, SITE(169116)); t260393; }); set(self, NM(3966), t260394, SITE(169117)); t260394; }); set(self, NM(2832), t260395, SITE(169118)); t260395; });
(void)({ const Value t260397 = ({ const Value t260396 = get(self, NM(60), SITE(169119)); invoke(t260396, NM(3969), SITE(169120), nullptr, uint32_t(0)); }); set(self, NM(91), t260397, SITE(169121)); t260397; });
if (!truthy(({ const Value t260398 = n3_109358; ({ const Value t260399[] = {get(self, NM(91), SITE(169122)), Value(equal(get(self, NM(2537), SITE(169123)), TX(14310)))}; invoke(t260398, NM(137), SITE(169124), t260399, uint32_t(2)); }); }))) {
{
(void)({ const Value t260400 = TX(14312); set(self, NM(2832), t260400, SITE(169125)); t260400; });
return undefined;
}
}
if (equal(get(self, NM(2537), SITE(169126)), TX(14310))) {
(void)({ const Value t260401 = n3_109358; invoke(t260401, NM(2428), SITE(169127), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260402 = n3_109358; invoke(t260402, NM(3970), SITE(169128), nullptr, uint32_t(0)); });
(void)({ const Value t260403 = n3_109358; ({ const Value t260404[] = {Value(true)}; invoke(t260403, NM(2194), SITE(169129), t260404, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160113
Value w18668(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_109785 = c.fn->held_()[0]; const Value m3_109784 = c.fn->held_()[1];  Value buf2_109787 = c[0]; 
(void)({ const bool t262161 = false; set(b_109785, NM(859), Value(t262161), SITE(170991)); t262161; });
if (truthy(({ const Value t262166 = ({ const Value t262164 = ({ const bool t262162 = !truthy(buf2_109787); t262162 ? Value(t262162) : get(b_109785, NM(2373), SITE(170992)); }); truthy(t262164) ? t262164 : Value(!truthy(({ const Value t262163 = self; invoke(t262163, NM(4052), SITE(170993), nullptr, uint32_t(0)); }))); }); truthy(t262166) ? t262166 : Value(({ Value t262165 = get(self, NM(2220), SITE(170994)); !equal(t262165, get(get(self, NM(140), SITE(170995)), NM(2220), SITE(170996))); })); }))) {
{
(void)({ const bool t262167 = true; set(b_109785, NM(2373), Value(t262167), SITE(170997)); t262167; });
return undefined;
}
}
Value c2_109788 = get(self, NM(2220), SITE(170998)); Value s2_109789 = ({ const Value t262168 = c2_109788; invoke(t262168, NM(4071), SITE(170999), nullptr, uint32_t(0)); }); Value g_109790 = ({ const Value t262169 = c2_109788; invoke(t262169, NM(4066), SITE(171000), nullptr, uint32_t(0)); });
(void)({ const Value t262170 = buf2_109787; set(s2_109789, NM(1788), t262170, SITE(171001)); t262170; });
(void)({ const bool t262171 = true; set(s2_109789, NM(1153), Value(t262171), SITE(171002)); t262171; });
(void)({ const Value t262172 = element(get(m3_109784, NM(1153), SITE(171003)), 0.0); set(s2_109789, NM(4080), t262172, SITE(171004)); t262172; });
(void)({ const Value t262173 = element(get(m3_109784, NM(1153), SITE(171005)), 1.0); set(s2_109789, NM(4081), t262173, SITE(171006)); t262173; });
(void)({ const double t262174 = 0.0; set(get(g_109790, NM(886), SITE(171007)), NM(114), Value(t262174), SITE(171008)); t262174; });
(void)({ const Value t262175 = s2_109789; ({ const Value t262176[] = {g_109790}; invoke(t262175, NM(4058), SITE(171009), t262176, uint32_t(1)); }); });
(void)({ const Value t262177 = g_109790; ({ const Value t262178[] = {(equal(get(buf2_109787, NM(4077), SITE(171012)), Value(1.0)) ? get(self, NM(62), SITE(171010)) : get(self, NM(158), SITE(171011)))}; invoke(t262177, NM(4058), SITE(171013), t262178, uint32_t(1)); }); });
(void)({ const Value t262179 = Value(function(w18669, "", 0, {g_109790, s2_109789}, 2)); set(s2_109789, NM(4078), t262179, SITE(171014)); t262179; });
(void)({ const Value t262180 = s2_109789; ({ const Value t262181[] = {Value(0.0), ({ Value t262185 = element(get(m3_109784, NM(1153), SITE(171015)), 0.0); add(t262185, Value(({ Value t262184 = ({ const Value t262182 = self; invoke(t262182, NM(1391), SITE(171016), nullptr, uint32_t(0)); }); (num(t262184) * ({ Value t262183 = element(get(m3_109784, NM(1153), SITE(171017)), 1.0); (num(t262183) - num(element(get(m3_109784, NM(1153), SITE(171018)), 0.0))); })); }))); })}; invoke(t262180, NM(1148), SITE(171019), t262181, uint32_t(2)); }); });
(void)({ const Value t262186 = s2_109789; set(b_109785, NM(1076), t262186, SITE(171020)); t262186; });
(void)({ const Value t262187 = g_109790; set(b_109785, NM(886), t262187, SITE(171021)); t262187; });
return undefined;
}
// function 160254
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value e_109860 = c[0]; 
return Value(({ double t262584 = (({ double t262583 = ({ Value t262580 = ({ Value t262578 = ({ const Value t262575 = e_109860; ({ const Value t262576[] = {TX(1969)}; invoke(t262575, NM(81), SITE(171272), t262576, uint32_t(1)); }); }); add(t262578, Value((0.5 * num(({ const Value t262577[] = {e_109860, TX(11660), TX(11659), TX(14446)}; call(G.at16_5367, undefined, t262577, uint32_t(4)); }))))); }); (num(t262580) * num(({ Value t262579 = get(e_109860, NM(549), SITE(171273)); add(t262579, Value((0.7 * num(get(e_109860, NM(426), SITE(171274)))))); }))); }); (t262583 * num(add(Value(0.15), ({ const Value t262581 = e_109860; ({ const Value t262582[] = {Value(335.0), Value(100.0)}; invoke(t262581, NM(652), SITE(171275), t262582, uint32_t(2)); }); })))); }) * 0.8); (t262584 * double(less(get(e_109860, NM(140), SITE(171276)), Value(1700.0), 0))); }));
}
// function 160377
Value w18822(const Call& c) { (void)c;     Value e_109973 = c[0]; 
return Value((({ double t263403 = ({ double t263400 = ({ Value t263399 = ({ const Value t263395 = e_109973; ({ const Value t263396[] = {TX(179)}; invoke(t263395, NM(81), SITE(171652), t263396, uint32_t(1)); }); }); (num(t263399) * num(({ Value t263398 = get(e_109973, NM(4086), SITE(171653)); add(t263398, Value(({ double t263397 = (0.6 * num(get(e_109973, NM(502), SITE(171654)))); (t263397 * num(get(e_109973, NM(4087), SITE(171655)))); }))); }))); }); (t263400 * (equal(get(e_109973, NM(2136), SITE(171656)), Value(0.0)) ? 0.0 : 1.0)); }); (t263403 * num(({ const Value t263401 = e_109973; ({ const Value t263402[] = {Value(155.0), Value(245.0)}; invoke(t263401, NM(652), SITE(171657), t263402, uint32_t(2)); }); }))); }) * 0.3));
}
// function 160459
Value w18893(const Call& c) { (void)c;     Value e_110047 = c[0]; 
return ({ const Value t263770 = e_110047; ({ const Value t263771[] = {Value(285.0), Value(110.0)}; invoke(t263770, NM(652), SITE(171838), t263771, uint32_t(2)); }); });
}
// stopMusic 161757
Value w19179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266729 = c[0]; if (t266729.undef()) t266729 = Value(0.3); Value s2_110711 = t266729; 
Value m3_110712 = get(self, NM(219), SITE(174182));
if (!truthy(m3_110712)) {
return undefined;
}
(void)({ const Value t266730 = null; set(self, NM(219), t266730, SITE(174183)); t266730; });
(void)({ const bool t266731 = true; set(m3_110712, NM(2373), Value(t266731), SITE(174184)); t266731; });
(void)({ Value t266733; t266733 = ({ const Value t266734 = self; const Value t266735 = get(t266734, NM(2104), SITE(174185)); if (t266735.none()) goto L266732; ({ const Value t266736[] = {made(SHAPE(2636), {get(self, NM(174), SITE(174186)), get(m3_110712, NM(152), SITE(174187))})}; call(t266735, t266734, t266736, uint32_t(1)); }); }); L266732: t266733; });
if (truthy(get(m3_110712, NM(886), SITE(174188)))) {
{ try {
Value a2_110713 = get(get(self, NM(2220), SITE(174189)), NM(4048), SITE(174190));
(void)({ const Value t266738 = get(get(m3_110712, NM(886), SITE(174191)), NM(886), SITE(174192)); ({ const Value t266739[] = {Value(0.0), a2_110713, Value((num(s2_110711) / 3.0))}; invoke(t266738, NM(4050), SITE(174193), t266739, uint32_t(3)); }); });
(void)({ const Value t266740 = get(m3_110712, NM(1076), SITE(174194)); ({ const Value t266741[] = {add(a2_110713, Value((num(s2_110711) * 1.6)))}; invoke(t266740, NM(1159), SITE(174195), t266741, uint32_t(1)); }); });
}
 catch (Thrown& t266737) { (void)t266737; 
} }
}
return undefined;
}
// function 162211
Value w19221(const Call& c) { (void)c;   const Value b_110886 = c.fn->held_()[0];  Value q2_110897 = c[0]; 
return Value(({ Value t267417 = element(q2_110897, 0.0); equal(t267417, get(b_110886, NM(152), SITE(174909))); }));
}
// rnd5 162311
double f19232(Box* r4_110944) { 
return (num((r4_110944->v = Value(double(i32((Jimul(num(r4_110944->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 163739
Value w19425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111666 = c[0]; Value i_111667 = c[1]; 
return listed({r4_111666, element(get(self, NM(2003), SITE(176832)), i_111667)});
}
// mood 164402
Value w19465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111914 = get(get(self, NM(3870), SITE(177560)), NM(633), SITE(177561));
return made(SHAPE(2681), {Value((less(h4_111914, Value(5.5), 1) && less(h4_111914, Value(17.5), 0))), Value(less(({ const Value t270585 = ({ Value t270583; t270583 = ({ const Value t270584 = get(self, NM(504), SITE(177562)); if (t270584.none()) goto L270582; get(t270584, NM(608), SITE(177563)); }); L270582: t270583; }); !t270585.none() ? t270585 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(611), SITE(177564)), NM(176), SITE(177565)), Value(2.0), 3))});
}
// function 164758
Value w19517(const Call& c) { (void)c;     Value f3_112189 = c[0]; 
return Value(less(get(f3_112189, NM(473), SITE(178132)), Value((-0.2)), 1));
}
// function 164800
Value w19536(const Call& c) { (void)c;   const Value L5_112200 = c.fn->held_()[0]; const Value q__112229 = c.fn->held_()[1];  Value p_112264 = c[0]; 
return ({ const Value t271446 = ({ const Value t271444 = L5_112200; ({ const Value t271445[] = {p_112264}; invoke(t271444, NM(193), SITE(178295), t271445, uint32_t(1)); }); }); ({ const Value t271447[] = {q__112229}; invoke(t271446, NM(16), SITE(178296), t271447, uint32_t(1)); }); });
}
// ashore 166832
Value w19704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113140 = c[0]; 
if (truthy(({ const Value t273639 = ({ const bool t273636 = !truthy(get(self, NM(4212), SITE(180414))); t273636 ? Value(t273636) : ({ const Value t273635 = get(D11_113140, NM(638), SITE(180415)); !truthy(t273635) ? t273635 : Value(!((less(get(D11_113140, NM(473), SITE(180416)), Value(100.0), 1) && less(get(D11_113140, NM(456), SITE(180417)), Value(0.9), 0)) && (std::fabs(({ Value t273634 = get(D11_113140, NM(442), SITE(180418)); (num(t273634) - num(get(D11_113140, NM(456), SITE(180419)))); })) < 0.1))); }); }); truthy(t273639) ? t273639 : ({ const Value t273638 = ({ const bool t273637 = !truthy(get(D11_113140, NM(638), SITE(180420))); !t273637 ? Value(t273637) : get(D11_113140, NM(610), SITE(180421)); }); !truthy(t273638) ? t273638 : Value(!truthy(get(D11_113140, NM(1291), SITE(180422)))); }); }))) {
return undefined;
}
(void)({ const bool t273640 = false; set(self, NM(4212), Value(t273640), SITE(180423)); t273640; });
(void)({ const Value t273641 = made(SHAPE(2716), {Value((-num(get(D11_113140, NM(456), SITE(180424))))), Value((-num(get(D11_113140, NM(125), SITE(180425)))))}); set(self, NM(123), t273641, SITE(180426)); t273641; });
if (truthy(get(D11_113140, NM(638), SITE(180427)))) {
(void)({ const bool t273642 = false; set(D11_113140, NM(610), Value(t273642), SITE(180428)); t273642; });
}
(void)({ const bool t273643 = false; set(D11_113140, NM(638), Value(t273643), SITE(180429)); t273643; });
(void)({ const double t273647 = ({ const double t273646 = ({ const double t273645 = ({ const double t273644 = 0.0; set(D11_113140, NM(867), Value(t273644), SITE(180430)); t273644; }); set(D11_113140, NM(125), Value(t273645), SITE(180431)); t273645; }); set(D11_113140, NM(442), Value(t273646), SITE(180432)); t273646; }); set(D11_113140, NM(456), Value(t273647), SITE(180433)); t273647; });
return undefined;
}
// depart 167866
Value w19780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_113561 = get(self, NM(690), SITE(181910));
if (!truthy(H7_113561)) {
return undefined;
}
(void)({ const Value t275163 = ({ const Value t275162 = null; set(self, NM(1128), t275162, SITE(181911)); t275162; }); set(self, NM(690), t275163, SITE(181912)); t275163; });
(void)({ const Value t275164 = global(NM(50), SITE(181913)); ({ const Value t275165[] = {self, H7_113561, made(SHAPE(2745), {null, null})}; invoke(t275164, NM(55), SITE(181914), t275165, uint32_t(3)); }); });
(void)({ const Value t275166 = self; invoke(t275166, NM(137), SITE(181915), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 168683
Value w19857(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113850 = c.fn->held_()[0]; const Value x_113839 = c.fn->held_()[1]; const Value w_113841 = c.fn->held_()[2];  Value Y_113874 = c[0]; Value air_113875 = c[1]; 
return ({ const Value t276551 = prof_113850; !truthy(t276551) ? t276551 : ({ const Value t276549 = self; ({ const Value t276550[] = {x_113839, made(SHAPE(2235), {Value(0.0), Y_113874, w_113841, (less(prof_113850, Value(30.0), 0) ? prof_113850 : Value(62.0))}), get(self, NM(515), SITE(183619)), made(SHAPE(343), {air_113875})}; invoke(t276549, NM(4276), SITE(183620), t276550, uint32_t(4)); }); }); });
}
// function 168984
Value w19893(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113883 = c.fn->held_()[0]; const Value t_113882 = c.fn->held_()[1]; Box* X_114073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113905 = num(c.fn->held_()[3]); const Value soft9_113908 = c.fn->held_()[4]; const double tight2_114070 = num(c.fn->held_()[5]);  Value q2_114077 = c[0]; Value k_114078 = c[1]; 
(void)({ const Value t277391[] = {x_113883, (truthy(({ const Value t277393 = k_114078; truthy(t277393) ? t277393 : Value(!truthy(get(G.HUD_71, NM(2304), SITE(184631)))); })) ? q2_114077 : ({ const Value t277392[] = {t_113882}; call(G.nitrous_84, undefined, t277392, uint32_t(1)); })), X_114073->v, Value((y_113905 + 18.0)), Value(17.5), soft9_113908}; call(G.figure_105, undefined, t277391, uint32_t(6)); });
(void)(X_114073->v = ({ Value t277394 = X_114073->v; add(t277394, Value(f19890(q2_114077, tight2_114070))); }));
return undefined;
}
// wide_ 169051
Value f19904(Value q2_114127, Value x_113883) { 
return ({ double t277443 = (truthy(element(q2_114127, 4.0)) ? 16.0 : 0.0); add(Value(t277443), get(({ const Value t277441 = x_113883; ({ const Value t277442[] = {element(q2_114127, 1.0)}; invoke(t277441, NM(28), SITE(184656), t277442, uint32_t(1)); }); }), NM(29), SITE(184657))); });
}
// constructor 169200
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_114166 = c[0]; Value may_114167 = c[1]; 
(void)({ const Value t277467 = steer3_114166; set(self, NM(2625), t277467, SITE(184666)); t277467; });
(void)({ const Value t277468 = may_114167; set(self, NM(1314), t277468, SITE(184667)); t277468; });
(void)({ const double t277469 = 0.0; set(self, NM(2201), Value(t277469), SITE(184668)); t277469; });
(void)({ const Value t277470 = Value(object()); set(self, NM(2357), t277470, SITE(184669)); t277470; });
(void)({ const bool t277471 = false; set(self, NM(150), Value(t277471), SITE(184670)); t277471; });
(void)({ const double t277472 = 0.0; set(self, NM(610), Value(t277472), SITE(184671)); t277472; });
(void)({ const Value t277473 = TX(2); set(self, NM(754), t277473, SITE(184672)); t277473; });
(void)({ const bool t277474 = false; set(self, NM(220), Value(t277474), SITE(184673)); t277474; });
(void)({ const Value t277475 = self; invoke(t277475, NM(2665), SITE(184674), nullptr, uint32_t(0)); });
(void)({ const Value t277476 = Value(function(w19917, "", 0, {self}, 2)); set(self, NM(2605), t277476, SITE(184675)); t277476; });
(void)({ const Value t277477 = Value(function(w19918, "", 1, {self}, 2)); set(self, NM(2198), t277477, SITE(184676)); t277477; });
return self;
}
// function 169380
Value w19930(const Call& c) { (void)c;     Value q2_114217 = c[0]; 
return get(q2_114217, NM(140), SITE(184843));
}
// pic2 169546
Value w19942(const Call& c) { (void)c;     Value n3_114321 = c[0]; Value name_114322 = c[1]; Value t277791 = c[2]; if (t277791.undef()) t277791 = TX(2); Value more8_114323 = t277791; 
return glue({TX(14787), n3_114321, TX(14788), (truthy(name_114322) ? glue({TX(14789), name_114322, TX(14790)}) : TX(2)), more8_114323, TX(14791)});
}
// function 170105
Value w20006(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114573 = c.fn->held_()[0]; const Value c2_114576 = c.fn->held_()[1];  Value a2_114577 = c[0]; 
return ({ const Value t278507 = ({ const Value t278500 = G.LONG11_5632; ({ const Value t278501[] = {a2_114577}; invoke(t278500, NM(84), SITE(185611), t278501, uint32_t(1)); }); }); !truthy(t278507) ? t278507 : ({ const Value t278503 = ({ const Value t278502[] = {element(m3_114573, a2_114577)}; call(G.codes_5630, undefined, t278502, uint32_t(1)); }); ({ const Value t278504[] = {({ const Value t278505 = c2_114576; ({ const Value t278506[] = {Value(0.0), Value((-1.0))}; invoke(t278505, NM(74), SITE(185612), t278506, uint32_t(2)); }); })}; invoke(t278503, NM(443), SITE(185613), t278504, uint32_t(1)); }); }); });
}
// yes 170150
Value w20016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t278548 = ({ const Value t278547 = self; invoke(t278547, NM(4310), SITE(185645), nullptr, uint32_t(0)); }); equal(t278548, get(G.NAMES11_5628, NM(4308), SITE(185646))); }) ? 1.0 : 0.0));
}
// constructor 170669
Value w20065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_114735 = c[0]; Value world_114736 = c[1]; Value t279055 = c[2]; if (t279055.undef()) t279055 = Value(object()); Value o_114737 = t279055; 
(void)({ const Value t279056 = course2_114735; set(self, NM(1831), t279056, SITE(186098)); t279056; });
(void)({ const Value t279057 = world_114736; set(self, NM(515), t279057, SITE(186099)); t279057; });
(void)({ const Value t279058 = get(course2_114735, NM(103), SITE(186100)); set(self, NM(461), t279058, SITE(186101)); t279058; });
(void)({ const Value t279059 = get(course2_114735, NM(85), SITE(186102)); set(self, NM(85), t279059, SITE(186103)); t279059; });
(void)({ const double t279060 = G.STEP17_5652; set(self, NM(655), Value(t279060), SITE(186104)); t279060; });
(void)({ const Value t279062 = ({ const Value t279061 = get(o_114737, NM(2020), SITE(186105)); !t279061.none() ? t279061 : Value(1.0); }); set(self, NM(2020), t279062, SITE(186106)); t279062; });
double n3_114738 = ({ const double t279065 = std::ceil(({ Value t279064 = ({ Value t279063 = get(course2_114735, NM(85), SITE(186107)); add(t279063, Value(G.TAIL2_5653)); }); (num(t279064) / G.STEP17_5652); })); set(self, NM(126), Value(t279065), SITE(186108)); t279065; });
for (Walk t279066(listed({TX(14433), TX(14930), TX(1005), TX(2681), TX(14931), TX(9), TX(13), TX(14932), TX(14933)})); t279066.next();) { Value k_114739 = t279066.now();
(void)({ const Value t279068 = ({ const Value t279067[] = {Value((n3_114738 + 1.0))}; construct(global(NM(205), SITE(186109)), t279067, uint32_t(1)); }); put(self, k_114739, t279068); t279068; });
}
(void)({ const Value t279070 = ({ const Value t279069[] = {Value((n3_114738 + 1.0))}; construct(global(NM(77), SITE(186110)), t279069, uint32_t(1)); }); set(self, NM(659), t279070, SITE(186111)); t279070; });
(void)({ const Value t279072 = ({ const Value t279071[] = {Value((n3_114738 + 1.0))}; construct(global(NM(77), SITE(186112)), t279071, uint32_t(1)); }); set(self, NM(459), t279072, SITE(186113)); t279072; });
{ double k_114740 = 0.0;
for (; (k_114740 <= n3_114738); (k_114740 = (k_114740 + 1.0))) {
{
Value s2_114741 = ({ Value t279075 = get(self, NM(461), SITE(186114)); add(t279075, Value(({ double t279074 = k_114740; (t279074 * G.STEP17_5652); }))); }); Value p_114742 = ({ const Value t279076 = world_114736; ({ const Value t279077[] = {s2_114741, Value(12.0)}; invoke(t279076, NM(81), SITE(186115), t279077, uint32_t(2)); }); }); Value q2_114743 = ({ const Value t279078 = world_114736; ({ const Value t279079[] = {s2_114741}; invoke(t279078, NM(661), SITE(186116), t279079, uint32_t(1)); }); }); Value c2_114744 = (truthy(get(course2_114735, NM(81), SITE(186118))) ? ({ const Value t279080 = course2_114735; ({ const Value t279081[] = {s2_114741}; invoke(t279080, NM(81), SITE(186117), t279081, uint32_t(1)); }); }) : null); double K2_114745 = std::fabs(num(get(p_114742, NM(722), SITE(186119))));
(void)({ Value t279087 = get(self, NM(722), SITE(186122)); double t279088 = k_114740; ({ const Value t279086 = ({ const Value t279085 = ({ Value t279083; t279083 = ({ const Value t279084 = c2_114744; if (t279084.none()) goto L279082; get(t279084, NM(722), SITE(186120)); }); L279082: t279083; }); !t279085.none() ? t279085 : get(p_114742, NM(722), SITE(186121)); }); put(t279087, Value(t279088), t279086); t279086; }); });
(void)({ Value t279090 = get(self, NM(648), SITE(186124)); double t279091 = k_114740; ({ const Value t279089 = get(p_114742, NM(648), SITE(186123)); put(t279090, Value(t279091), t279089); t279089; }); });
(void)({ Value t279097 = get(self, NM(2074), SITE(186126)); double t279098 = k_114740; ({ const double t279096 = Jmin(999.0, num(({ const Value t279095 = ({ Value t279093; t279093 = ({ const Value t279094 = c2_114744; if (t279094.none()) goto L279092; get(t279094, NM(2074), SITE(186125)); }); L279092: t279093; }); truthy(t279095) ? t279095 : Value(((K2_114745 > 0.000001) ? std::sqrt((9.81 / K2_114745)) : 999.0)); }))); put(t279097, Value(t279098), Value(t279096)); t279096; }); });
(void)({ Value t279104 = get(self, NM(732), SITE(186130)); double t279105 = k_114740; ({ const Value t279103 = (truthy(({ Value t279101; t279101 = ({ const Value t279102 = get(world_114736, NM(104), SITE(186128)); if (t279102.none()) goto L279100; get(t279102, NM(1079), SITE(186129)); }); L279100: t279101; })) ? Value(1.0) : ({ const Value t279099[] = {Value((num(get(p_114742, NM(728), SITE(186127))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t279099, uint32_t(3)); })); put(t279104, Value(t279105), t279103); t279103; }); });
double own9_114746 = Jmax(1.0, num(({ const Value t279106[] = {q2_114743, Value(1.0)}; call(G.lanesOf_300, undefined, t279106, uint32_t(2)); }))); double other2_114747 = Jmax(0.0, num(({ const Value t279107[] = {q2_114743, Value((-1.0))}; call(G.lanesOf_300, undefined, t279107, uint32_t(2)); }))); bool fenced_114748 = less(get(q2_114743, NM(740), SITE(186131)), Value(0.02), 1); double all6_114749 = (truthy(({ const Value t279108 = get(course2_114735, NM(629), SITE(186132)); !truthy(t279108) ? t279108 : Value(!fenced_114748); })) ? (own9_114746 + other2_114747) : own9_114746);
(void)({ Value t279110 = get(self, NM(459), SITE(186133)); ({ const double t279109 = own9_114746; put(t279110, Value(k_114740), Value(t279109)); t279109; }); });
(void)({ Value t279112 = get(self, NM(1430), SITE(186135)); double t279113 = k_114740; ({ const Value t279111 = get(q2_114743, NM(1430), SITE(186134)); put(t279112, Value(t279113), t279111); t279111; }); });
(void)({ Value t279115 = get(self, NM(659), SITE(186136)); ({ const double t279114 = all6_114749; put(t279115, Value(k_114740), Value(t279114)); t279114; }); });
Value v_114750 = (truthy(get(p_114742, NM(695), SITE(186144))) ? get(G.VERGE_5654, NM(695), SITE(186137)) : (truthy(({ const Value t279117 = get(p_114742, NM(726), SITE(186142)); truthy(t279117) ? t279117 : get(p_114742, NM(491), SITE(186143)); })) ? get(G.VERGE_5654, NM(726), SITE(186138)) : (truthy(get(p_114742, NM(462), SITE(186141))) ? get(G.VERGE_5654, NM(462), SITE(186139)) : (truthy(({ const Value t279116[] = {world_114736, s2_114741}; call(G.deckOn_1470, undefined, t279116, uint32_t(2)); })) ? get(G.VERGE_5654, NM(1253), SITE(186140)) : Value(G.WIDE15_5655))))); double r4_114751 = (-num(({ const Value t279123 = ({ Value t279119; t279119 = ({ const Value t279121 = ({ const Value t279120 = c2_114744; if (t279120.none()) goto L279118; get(t279120, NM(647), SITE(186145)); }); if (t279121.none()) goto L279118; element(t279121, 0.0); }); L279118: t279119; }); !t279123.none() ? t279123 : ({ double t279122 = G.HALF_290; add(Value(t279122), get(q2_114743, NM(203), SITE(186146))); }); }))); Value l_114752 = ({ const Value t279135 = ({ Value t279125; t279125 = ({ const Value t279127 = ({ const Value t279126 = c2_114744; if (t279126.none()) goto L279124; get(t279126, NM(647), SITE(186147)); }); if (t279127.none()) goto L279124; element(t279127, 1.0); }); L279124: t279125; }); !t279135.none() ? t279135 : ((all6_114749 > own9_114746) ? ({ Value t279132 = ({ Value t279131 = ({ double t279130 = ({ double t279129 = G.LANE_288; (t279129 * num(({ double t279128 = (num(get(q2_114743, NM(126), SITE(186148))) - 1.0); add(Value(t279128), get(q2_114743, NM(302), SITE(186149))); }))); }); add(Value(t279130), get(q2_114743, NM(1430), SITE(186150))); }); add(t279131, Value(G.HALF_290)); }); add(t279132, get(q2_114743, NM(57), SITE(186151))); }) : Value(({ double t279134 = ({ double t279133 = G.LANE_288; (t279133 * (num(get(q2_114743, NM(126), SITE(186152))) - 1.0)); }); (t279134 + G.HALF_290); }))); });
(void)({ Value t279137 = get(self, NM(526), SITE(186153)); ({ const double t279136 = r4_114751; put(t279137, Value(k_114740), Value(t279136)); t279136; }); });
(void)({ Value t279139 = get(self, NM(12), SITE(186154)); ({ const Value t279138 = l_114752; put(t279139, Value(k_114740), t279138); t279138; }); });
(void)({ Value t279141 = get(self, NM(2049), SITE(186155)); double t279142 = k_114740; ({ const double t279140 = (r4_114751 - num(v_114750)); put(t279141, Value(t279142), Value(t279140)); t279140; }); });
(void)({ Value t279147 = get(self, NM(2050), SITE(186158)); double t279148 = k_114740; ({ const Value t279146 = (fenced_114748 ? Value(({ double t279145 = ({ double t279144 = ({ double t279143 = G.LANE_288; (t279143 * (num(get(q2_114743, NM(126), SITE(186156))) - 1.0)); }); (t279144 + G.HALF_290); }); (t279145 + Jmax(0.3, ((num(get(q2_114743, NM(1430), SITE(186157))) / 2.0) - 0.5))); })) : add(l_114752, v_114750)); put(t279147, Value(t279148), t279146); t279146; }); });
}
} }
return self;
}
// monthOf 171671
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value week2_115118 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t280377[] = {week2_115118}; call(G.yearDay_5698, undefined, t280377, uint32_t(1)); })) - 1.0) / 30.44))));
}
// none 172266
Value w20158(const Call& c) { (void)c;     Value x_115144 = c[0]; 
(void)({ const double t280404 = 1.0; set(get(x_115144, NM(116), SITE(187654)), NM(765), Value(t280404), SITE(187655)); t280404; });
return TX(14973);
}
// none 172298
Value w20165(const Call& c) { (void)c;      
return TX(15003);
}
// ask 172313
Value w20168(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(15016), TX(15017)}), listed({TX(15018), TX(15019), TX(15020)})})});
}
// lines 172323
Value w20173(const Call& c) { (void)c;     Value x_115158 = c[0]; 
return listed({listed({TX(2), TX(15034)}), listed({TX(3235), TX(15035), TX(15036)}), listed({TX(3235), TX(15037), TX(15036)}), listed({TX(248), TX(1143)}), listed({TX(2), TX(15038)}), listed({TX(2650), TX(15039), TX(15040)}), listed({TX(3235), TX(15041), TX(15042)}), listed({TX(2), TX(15043)})});
}
// log 172512
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value x_115207 = c[0]; Value k_115208 = c[1]; 
return (equal(k_115208, TX(52)) ? glue({TX(15263), G.FOOT4_5710, TX(15264)}) : glue({TX(15265), k_115208, TX(3039), (equal(k_115208, TX(2681)) ? TX(15266) : TX(15267))}));
}
// ask 172559
Value w20241(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15018), TX(15346), TX(15347)}), listed({TX(1324), TX(15348), TX(15349)})})});
}
// tease 172611
Value w20261(const Call& c) { (void)c;      
return TX(15406);
}
// none 172916
Value w20347(const Call& c) { (void)c;     Value x_115322 = c[0]; 
(void)({ const Value t280528 = TX(3240); set(get(get(x_115322, NM(103), SITE(187850)), NM(2212), SITE(187851)), NM(101), t280528, SITE(187852)); t280528; });
return TX(15716);
}
// lines 173055
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value x_115364 = c[0]; 
return listed({listed({TX(2), TX(15906)}), listed({TX(2651), TX(15907), TX(14984)}), listed({TX(14953), TX(15908), TX(15073)}), listed({TX(3248), TX(15909), TX(14978)}), listed({TX(2), (truthy(({ const Value t280559[] = {x_115364}; call(G.comes_5717, undefined, t280559, uint32_t(1)); })) ? TX(15910) : TX(15911))}), listed({TX(3160), TX(15912), TX(2581)}), listed({TX(2), (truthy(get(get(x_115364, NM(116), SITE(187948)), NM(765), SITE(187949))) ? TX(15913) : TX(15914))})});
}
// function 174383
Value w20590(const Call& c) { (void)c;     Value q2_115697 = c[0]; 
return Value(equal(get(q2_115697, NM(152), SITE(188349)), TX(770)));
}
// function 174722
Value w20714(const Call& c) { (void)c;   const Value id_115822 = c.fn->held_()[0];  Value x_115824 = c[0]; 
return Value(({ Value t281333 = get(x_115824, NM(80), SITE(188549)); equal(t281333, Value(num(id_115822))); }));
}
// gear 174993
Value w20749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115941 = c[0]; Value k_115942 = c[1]; Value id_115943 = c[2]; 
(void)({ const Value t281800[] = {s2_115941}; call(G.free2_5944, undefined, t281800, uint32_t(1)); });
Value g_115944 = element(G.GEAR_5872, k_115942);
(void)({ const Value t281801[] = {s2_115941, get(g_115944, NM(718), SITE(188894))}; call(G.cash_5946, undefined, t281801, uint32_t(2)); });
if (equal(get(g_115944, NM(425), SITE(188895)), TX(3155))) {
{
(void)({ const Value t281802[] = {Value(!truthy(element(get(s2_115941, NM(38), SITE(188896)), k_115942))), TX(16104)}; call(G.need2_5943, undefined, t281802, uint32_t(2)); });
if (truthy(get(g_115944, NM(2188), SITE(188897)))) {
(void)({ const Value t281803[] = {s2_115941, get(g_115944, NM(2188), SITE(188898))}; call(G.evening_5945, undefined, t281803, uint32_t(2)); });
}
(void)({ const bool t281804 = true; put(get(s2_115941, NM(38), SITE(188899)), k_115942, Value(t281804)); t281804; });
}
} else {
{
Value c2_115945 = ({ const Value t281805[] = {s2_115941, id_115943}; call(G.own8_5871, undefined, t281805, uint32_t(2)); });
(void)({ const Value t281806[] = {({ const Value t281807 = c2_115945; !truthy(t281807) ? t281807 : Value(!truthy(element(get(c2_115945, NM(2074), SITE(188900)), k_115942))); }), TX(16105)}; call(G.need2_5943, undefined, t281806, uint32_t(2)); });
(void)({ const double t281808 = 1.0; put(get(c2_115945, NM(2074), SITE(188901)), k_115942, Value(t281808)); t281808; });
}
}
(void)f5776(s2_115941, Value((-num(get(g_115944, NM(718), SITE(188902))))), TX(16106));
if (equal(k_115942, TX(3360))) {
(void)({ const Value t281809[] = {s2_115941, TX(16107), TX(3062)}; call(G.note_5833, undefined, t281809, uint32_t(3)); });
}
return undefined;
}
// function 175113
Value w20763(const Call& c) { (void)c;   const Value keep4_115986 = c.fn->held_()[0];  Value c2_115990 = c[0]; 
return ({ const Value t281992 = get(c2_115990, NM(2337), SITE(188999)); truthy(t281992) ? t281992 : Value((equal(c2_115990, keep4_115986) && (f5780(keep4_115986) < 1500.0))); });
}
// on 175481
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116085 = c[0]; 
(void)({ const Value t282463[] = {({ const Value t282464 = get(s2_116085, NM(2222), SITE(189402)); truthy(t282464) ? t282464 : get(s2_116085, NM(159), SITE(189403)); }), TX(16234)}; call(G.need2_5943, undefined, t282463, uint32_t(2)); });
if (truthy(({ const Value t282465 = get(s2_116085, NM(159), SITE(189404)); !truthy(t282465) ? t282465 : Value(!truthy(get(s2_116085, NM(2222), SITE(189405)))); }))) {
{
(void)({ const Value t282466[] = {Value(false), TX(16235)}; call(G.need2_5943, undefined, t282466, uint32_t(2)); });
}
}
(void)({ const Value t282467 = null; set(s2_116085, NM(2222), t282467, SITE(189406)); t282467; });
return undefined;
}
// refsOf 176579
Value w20872(const Call& c) { (void)c;     Value s2_116234 = c[0]; 
return ({ Arr* t282754 = array(3); spread(t282754, (truthy(get(s2_116234, NM(2103), SITE(189672))) ? listed({TX(3615)}) : Value(array()))); spread(t282754, ({ const Value t282755 = get(s2_116234, NM(1516), SITE(189673)); ({ const Value t282756[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t282755, NM(16), SITE(189674), t282756, uint32_t(1)); }); })); spread(t282754, ({ const Value t282757 = get(s2_116234, NM(2291), SITE(189675)); ({ const Value t282758[] = {Value(function(w20874, "", 2, {}, 2))}; invoke(t282757, NM(16), SITE(189676), t282758, uint32_t(1)); }); })); Value{t282754}; });
}
// pits 176710
Value w20911(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116317 = c[0]; 
Value e_116318 = get(s2_116317, NM(2255), SITE(190085)); Value c2_116319 = ({ const Value t283084[] = {s2_116317}; call(G.carOf2_5967, undefined, t283084, uint32_t(1)); }); Value g_116320 = Value(array()); Value l_116321 = ({ const Value t283085[] = {({ const Value t283086 = c2_116319; truthy(t283086) ? t283086 : made(SHAPE(985), {Value(array())}); }), get(e_116318, NM(1458), SITE(190086)), ({ const Value t283087[] = {e_116318}; call(G.groundOf_5857, undefined, t283087, uint32_t(1)); })}; call(G.lastRuns_5863, undefined, t283085, uint32_t(3)); }); Value facts_116322 = listed({listed({(truthy(get(e_116318, NM(1177), SITE(190087))) ? TX(16388) : TX(16389)), (truthy(get(e_116318, NM(1177), SITE(190093))) ? glue({Value(Jmax(1.0, num(get(e_116318, NM(15), SITE(190088))))), TX(2938), get(e_116318, NM(1177), SITE(190089))}) : (equal(get(e_116318, NM(83), SITE(190092)), TX(3552)) ? glue({get(e_116318, NM(293), SITE(190090)), TX(16390)}) : glue({get(e_116318, NM(2340), SITE(190091)), TX(16390)})))}), listed({TX(3965), ({ const Value t283088[] = {get(s2_116317, NM(2121), SITE(190094))}; call(G.money_5756, undefined, t283088, uint32_t(1)); })})});
if (truthy(c2_116319)) {
(void)({ const Value t283089 = facts_116322; ({ const Value t283090[] = {listed({TX(2814), ({ const Value t283091[] = {get(c2_116319, NM(2001), SITE(190095))}; call(G.cond_6012, undefined, t283091, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116319, NM(1845), SITE(190096)), NM(12), SITE(190097))))), TX(5114))})}; invoke(t283089, NM(2), SITE(190098), t283090, uint32_t(2)); }); });
}
if (equal(get(e_116318, NM(1913), SITE(190099)), TX(3307))) {
return made(SHAPE(2867), {TX(3638), TX(16391), ({ const Value t283095 = glue({get(e_116318, NM(2374), SITE(190100)), TX(67), ({ const Value t283093 = ({ const Value t283092 = get(e_116318, NM(1884), SITE(190101)); truthy(t283092) ? t283092 : Value(array()); }); ({ const Value t283094[] = {TX(67)}; invoke(t283093, NM(17), SITE(190102), t283094, uint32_t(1)); }); })}); invoke(t283095, NM(328), SITE(190103), nullptr, uint32_t(0)); }), ({ Arr* t283096 = array(2); spread(t283096, ({ const Value t283097[] = {e_116318}; call(G.ran2_6010, undefined, t283097, uint32_t(1)); })); spread(t283096, facts_116322); Value{t283096}; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t283098[] = {TX(16392), listed({TX(5221)}), made(SHAPE(2868), {Value(true), ({ const Value t283099[] = {s2_116317, e_116318}; call(G.roundPay_5991, undefined, t283099, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283098, uint32_t(3)); }), ({ const Value t283100[] = {TX(16393), listed({TX(3336)}), ({ Obj* t283101 = object(2); copyInto(t283101, ({ const Value t283102[] = {s2_116317}; call(G.homeSum_5990, undefined, t283102, uint32_t(1)); })); t283101->put(NM(717), TX(16394)); Value{t283101}; })}; call(G.ch_6013, undefined, t283100, uint32_t(3)); })})})})});
}
if ((equal(get(e_116318, NM(1913), SITE(190104)), TX(3306)) || equal(get(e_116318, NM(1913), SITE(190105)), TX(2896)))) {
return made(SHAPE(2867), {TX(3638), (truthy(get(e_116318, NM(2266), SITE(190111))) ? (equal(get(e_116318, NM(83), SITE(190106)), TX(3552)) ? TX(16395) : TX(16396)) : (equal(get(e_116318, NM(83), SITE(190110)), TX(3552)) ? TX(16397) : (equal(get(e_116318, NM(1913), SITE(190109)), TX(2896)) ? TX(16398) : (truthy(({ const Value t283103 = listed({TX(3555), TX(771)}); ({ const Value t283104[] = {get(e_116318, NM(83), SITE(190107))}; invoke(t283103, NM(443), SITE(190108), t283104, uint32_t(1)); }); })) ? TX(16399) : TX(2920))))), ({ const Value t283109 = glue({({ const Value t283105 = get(e_116318, NM(2374), SITE(190112)); truthy(t283105) ? t283105 : TX(2); }), TX(67), ({ const Value t283107 = ({ const Value t283106 = get(e_116318, NM(1884), SITE(190113)); truthy(t283106) ? t283106 : Value(array()); }); ({ const Value t283108[] = {TX(67)}; invoke(t283107, NM(17), SITE(190114), t283108, uint32_t(1)); }); })}); invoke(t283109, NM(328), SITE(190115), nullptr, uint32_t(0)); }), ({ Arr* t283110 = array(2); spread(t283110, ({ const Value t283111[] = {e_116318}; call(G.ran2_6010, undefined, t283111, uint32_t(1)); })); spread(t283110, facts_116322); Value{t283110}; }), listed({made(SHAPE(847), {TX(2), ({ Arr* t283112 = array(2); spread(t283112, (truthy(get(e_116318, NM(2375), SITE(190119))) ? listed({({ const Value t283113[] = {TX(16400), listed({TX(16401)}), made(SHAPE(2869), {get(e_116318, NM(2341), SITE(190116)), Value(({ Value t283114 = get(s2_116317, NM(2121), SITE(190117)); less(t283114, get(e_116318, NM(2341), SITE(190118)), 3); })), TX(16402)})}; call(G.ch_6013, undefined, t283113, uint32_t(3)); })}) : Value(array()))); t283112->push(({ const Value t283115[] = {TX(16403), listed({TX(3336)}), ({ Obj* t283116 = object(2); copyInto(t283116, ({ const Value t283117[] = {s2_116317}; call(G.homeSum_5990, undefined, t283117, uint32_t(1)); })); t283116->put(NM(2191), Value((!truthy(get(e_116318, NM(2375), SITE(190120))) || ({ Value t283118 = get(s2_116317, NM(2121), SITE(190121)); less(t283118, get(e_116318, NM(2341), SITE(190122)), 0); })))); Value{t283116}; })}; call(G.ch_6013, undefined, t283115, uint32_t(3)); })); Value{t283112}; })})})});
}
if (truthy(({ const Value t283119 = get(e_116318, NM(2347), SITE(190123)); !truthy(t283119) ? t283119 : get(e_116318, NM(2211), SITE(190124)); }))) {
{
Value p_116325 = (truthy(get(e_116318, NM(2035), SITE(190126))) ? null : ({ const Value t283120[] = {s2_116317, get(e_116318, NM(2347), SITE(190125))}; call(G.person5_5875, undefined, t283120, uint32_t(2)); })); Value r4_116326 = ({ Value t283121 = G.RIVALS_5820; element(t283121, get(e_116318, NM(2347), SITE(190127))); }); Value m3_116327 = ({ Value t283122 = get(s2_116317, NM(2181), SITE(190128)); element(t283122, get(e_116318, NM(2347), SITE(190129))); });
(void)({ const Value t283123 = g_116320; ({ const Value t283124[] = {made(SHAPE(2870), {get(get(e_116318, NM(2211), SITE(190130)), NM(532), SITE(190131)), (truthy(get(e_116318, NM(2035), SITE(190134))) ? ({ const Value t283125[] = {get(e_116318, NM(2035), SITE(190132))}; call(G.carName_5773, undefined, t283125, uint32_t(1)); }) : ({ const Value t283126[] = {s2_116317, get(e_116318, NM(2347), SITE(190133))}; call(G.nameOf2_5876, undefined, t283126, uint32_t(2)); })), (truthy(get(e_116318, NM(2035), SITE(190139))) ? ({ const Value t283127[] = {get(e_116318, NM(2035), SITE(190135))}; call(G.carName_5773, undefined, t283127, uint32_t(1)); }) : glue({({ const Value t283128[] = {s2_116317, get(e_116318, NM(2347), SITE(190136))}; call(G.nameOf2_5876, undefined, t283128, uint32_t(2)); }), TX(2835), ({ const Value t283129[] = {get(get(e_116318, NM(2211), SITE(190137)), NM(532), SITE(190138))}; call(G.carName_5773, undefined, t283129, uint32_t(1)); })})), ({ const Value t283142 = glue({(truthy(r4_116326) ? add(get(r4_116326, NM(49), SITE(190140)), TX(67)) : TX(2)), (truthy(get(e_116318, NM(2305), SITE(190144))) ? glue({(truthy(get(e_116318, NM(211), SITE(190141))) ? TX(16404) : TX(16405)), TX(67), ({ const Value t283130[] = {get(get(e_116318, NM(2211), SITE(190142)), NM(2306), SITE(190143))}; call(G.sec5_5758, undefined, t283130, uint32_t(1)); }), TX(3039)}) : glue({TX(16406), ({ const Value t283131[] = {f5904(s2_116317, e_116318)}; call(G.sec5_5758, undefined, t283131, uint32_t(1)); }), TX(3039)})), (truthy(({ const Value t283133 = m3_116327; !truthy(t283133) ? t283133 : ({ Value t283132 = get(m3_116327, NM(4), SITE(190148)); add(t283132, get(m3_116327, NM(117), SITE(190149))); }); })) ? glue({TX(14375), get(m3_116327, NM(117), SITE(190145)), TX(2835), (equal(get(r4_116326, NM(4349), SITE(190146)), TX(250)) ? TX(15944) : TX(15945)), TX(67), get(m3_116327, NM(4), SITE(190147)), TX(3039)}) : TX(2)), (truthy(({ const Value t283140 = ({ Value t283138; t283138 = ({ const Value t283139 = m3_116327; if (t283139.none()) goto L283137; get(t283139, NM(2300), SITE(190151)); }); L283137: t283138; }); !truthy(t283140) ? t283140 : get(e_116318, NM(2305), SITE(190152)); })) ? glue({({ const Value t283134[] = {({ const Value t283135[] = {r4_116326}; call(G.he_5828, undefined, t283135, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283134, uint32_t(1)); }), TX(16407), ({ const Value t283136[] = {r4_116326}; call(G.he_5828, undefined, t283136, uint32_t(1)); }), TX(16408), (less(get(r4_116326, NM(211), SITE(190150)), Value(0.04), 1) ? TX(2577) : TX(16409)), TX(2884)}) : TX(2)), ({ const Value t283141 = get(e_116318, NM(2356), SITE(190153)); truthy(t283141) ? t283141 : TX(2); })}); invoke(t283142, NM(328), SITE(190154), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t283123, NM(2), SITE(190155), t283124, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t283146 = ({ const Value t283144 = ({ const Value t283143 = c2_116319; !truthy(t283143) ? t283143 : Value(!truthy(get(c2_116319, NM(2182), SITE(190156)))); }); !truthy(t283144) ? t283144 : Value(!truthy(get(e_116318, NM(233), SITE(190157)))); }); !truthy(t283146) ? t283146 : ({ const Value t283145 = get(get(c2_116319, NM(815), SITE(190158)), NM(2304), SITE(190159)); truthy(t283145) ? t283145 : get(get(c2_116319, NM(815), SITE(190160)), NM(2070), SITE(190161)); }); }))) {
(void)({ const Value t283147 = g_116320; ({ const Value t283148[] = {made(SHAPE(2871), {TX(16410), TX(2), ({ const Value t283149[] = {c2_116319}; call(G.tuneLimits_5982, undefined, t283149, uint32_t(1)); }), ({ const Value t283150[] = {s2_116317, c2_116319}; call(G.dials_5996, undefined, t283150, uint32_t(2)); })})}; invoke(t283147, NM(2), SITE(190162), t283148, uint32_t(1)); }); });
}
if (less(get(e_116318, NM(2340), SITE(190163)), Value(0.0), 1)) {
(void)({ const Value t283151 = g_116320; ({ const Value t283152[] = {made(SHAPE(850), {(equal(get(e_116318, NM(83), SITE(190164)), TX(3554)) ? TX(16411) : TX(16412)), ({ const Value t283165 = ({ const bool t283158 = equal(({ Value t283154; t283154 = ({ const Value t283157 = ({ const Value t283155 = get(e_116318, NM(2104), SITE(190165)); ({ const Value t283156[] = {Value((-1.0))}; invoke(t283155, NM(81), SITE(190166), t283156, uint32_t(1)); }); }); if (t283157.none()) goto L283153; get(t283157, NM(1230), SITE(190167)); }); L283153: t283154; }), TX(3657)); !t283158 ? Value(t283158) : get(e_116318, NM(2374), SITE(190168)); }); truthy(t283165) ? t283165 : (truthy(lengthOf(l_116321, SITE(190172))) ? glue({TX(16413), ({ const Value t283161 = ({ const Value t283159 = l_116321; ({ const Value t283160[] = {Value(function(w20912, "", 1, {}, 2))}; invoke(t283159, NM(16), SITE(190169), t283160, uint32_t(1)); }); }); ({ const Value t283162[] = {TX(2835)}; invoke(t283161, NM(17), SITE(190170), t283162, uint32_t(1)); }); }), TX(2884)}) : ({ const Value t283163[] = {c2_116319, get(e_116318, NM(1458), SITE(190171)), ({ const Value t283164[] = {e_116318}; call(G.groundOf_5857, undefined, t283164, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283163, uint32_t(3)); })); }), listed({({ const Value t283166[] = {(equal(get(e_116318, NM(83), SITE(190173)), TX(3554)) ? TX(16414) : TX(16415)), listed({TX(3657)}), made(SHAPE(2858), {glue({get(e_116318, NM(2340), SITE(190174)), TX(16416)}), Value((equal(get(e_116318, NM(83), SITE(190175)), TX(3554)) || !truthy(lengthOf(l_116321, SITE(190176)))))})}; call(G.ch_6013, undefined, t283166, uint32_t(3)); })})})}; invoke(t283151, NM(2), SITE(190177), t283152, uint32_t(1)); }); });
}
Value byEar_116323 = ({ const Value t283171 = get(e_116318, NM(1445), SITE(190178)); !truthy(t283171) ? t283171 : Value(less(({ const Value t283170 = ({ Value t283168; t283168 = ({ const Value t283169 = c2_116319; if (t283169.none()) goto L283167; get(t283169, NM(2201), SITE(190179)); }); L283167: t283168; }); truthy(t283170) ? t283170 : Value(0.0); }), Value(45.0), 3)); }); Value look7_116324 = ({ const Value t283172[] = {TX(16417), listed({TX(16418), TX(2584)}), made(SHAPE(852), {glue({(less(({ const Value t283176 = ({ Value t283174; t283174 = ({ const Value t283175 = c2_116319; if (t283175.none()) goto L283173; get(t283175, NM(2201), SITE(190180)); }); L283173: t283174; }); truthy(t283176) ? t283176 : Value(0.0); }), Value(70.0), 3) ? TX(16419) : TX(16420)), TX(16421)})})}; call(G.ch_6013, undefined, t283172, uint32_t(3)); });
if (truthy(({ const Value t283177 = byEar_116323; !truthy(t283177) ? t283177 : Value(!truthy(get(e_116318, NM(2074), SITE(190181)))); }))) {
(void)({ const Value t283178 = g_116320; ({ const Value t283179[] = {made(SHAPE(850), {TX(16422), TX(16423), listed({look7_116324})})}; invoke(t283178, NM(2), SITE(190182), t283179, uint32_t(1)); }); });
}
if (truthy(({ const Value t283180 = get(e_116318, NM(1445), SITE(190183)); !truthy(t283180) ? t283180 : Value(!truthy(get(e_116318, NM(2138), SITE(190184)))); }))) {
(void)({ const Value t283181 = g_116320; ({ const Value t283182[] = {made(SHAPE(850), {TX(16424), TX(16425), ({ Arr* t283183 = array(4); t283183->push(({ const Value t283184[] = {TX(16426), listed({TX(16418), TX(16226)}), made(SHAPE(852), {TX(16427)})}; call(G.ch_6013, undefined, t283184, uint32_t(3)); })); spread(t283183, (truthy(byEar_116323) ? Value(array()) : listed({look7_116324}))); t283183->push(({ const Value t283185[] = {TX(16428), listed({TX(16418), TX(5388)}), made(SHAPE(852), {TX(16429)})}; call(G.ch_6013, undefined, t283185, uint32_t(3)); })); t283183->push(({ const Value t283186[] = {glue({TX(16430), ({ const Value t283187[] = {({ const Value t283188[] = {s2_116317, get(e_116318, NM(2347), SITE(190185))}; call(G.nameOf2_5876, undefined, t283188, uint32_t(2)); })}; call(G.short_5916, undefined, t283187, uint32_t(1)); })}), listed({TX(16418), TX(14042)}), made(SHAPE(852), {TX(16431)})}; call(G.ch_6013, undefined, t283186, uint32_t(3)); })); Value{t283183}; })})}; invoke(t283181, NM(2), SITE(190186), t283182, uint32_t(1)); }); });
}
if (equal(get(e_116318, NM(83), SITE(190187)), TX(3552))) {
(void)({ const Value t283189 = g_116320; ({ const Value t283190[] = {made(SHAPE(850), {TX(16432), (truthy(({ const Value t283193 = regex(TX(16434), ""); ({ const Value t283194[] = {get(e_116318, NM(2374), SITE(190191))}; invoke(t283193, NM(72), SITE(190192), t283194, uint32_t(1)); }); })) ? get(e_116318, NM(2374), SITE(190188)) : glue({({ const Value t283191[] = {get(e_116318, NM(1002), SITE(190189)), Value(3.0)}; call(G.sec5_5758, undefined, t283191, uint32_t(2)); }), TX(3039), ({ const Value t283192 = get(e_116318, NM(2374), SITE(190190)); truthy(t283192) ? t283192 : TX(16433); })})), listed({({ const Value t283195[] = {TX(14651), listed({TX(2357)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283195, uint32_t(3)); })})})}; invoke(t283189, NM(2), SITE(190193), t283190, uint32_t(1)); }); });
} else {
if (!equal(get(e_116318, NM(83), SITE(190194)), TX(3554))) {
{
if (truthy(get(e_116318, NM(211), SITE(190195)))) {
(void)({ const Value t283196 = g_116320; ({ const Value t283197[] = {made(SHAPE(850), {TX(14371), (truthy(({ const Value t283205 = lengthOf(l_116321, SITE(190210)); truthy(t283205) ? t283205 : Value(!truthy(get(e_116318, NM(2340), SITE(190211)))); })) ? glue({(truthy(lengthOf(l_116321, SITE(190198))) ? glue({TX(16435), ({ const Value t283198[] = {get(e_116318, NM(2306), SITE(190196))}; call(G.sec5_5758, undefined, t283198, uint32_t(1)); }), TX(16436)}) : glue({TX(16437), ({ const Value t283199[] = {get(e_116318, NM(2306), SITE(190197))}; call(G.sec5_5758, undefined, t283199, uint32_t(1)); }), TX(16436)})), TX(67), ({ const Value t283200[] = {get(get(e_116318, NM(2211), SITE(190199)), NM(2306), SITE(190200))}; call(G.sec5_5758, undefined, t283200, uint32_t(1)); }), TX(3039), (({ Value t283204 = get(e_116318, NM(2306), SITE(190207)); equal(t283204, get(get(e_116318, NM(2211), SITE(190208)), NM(2306), SITE(190209))); }) ? TX(16438) : glue({(({ Value t283201 = get(e_116318, NM(2306), SITE(190201)); less(t283201, get(get(e_116318, NM(2211), SITE(190202)), NM(2306), SITE(190203)), 1); }) ? TX(16439) : TX(16440)), TX(67), ({ const Value t283202[] = {Value(std::fabs(({ Value t283203 = get(e_116318, NM(2306), SITE(190204)); (num(t283203) - num(get(get(e_116318, NM(2211), SITE(190205)), NM(2306), SITE(190206)))); })))}; call(G.sec5_5758, undefined, t283202, uint32_t(1)); }), TX(16441)}))}) : TX(16442)), listed({({ const Value t283206[] = {TX(16443), listed({TX(2357)}), made(SHAPE(903), {Value((!!truthy(lengthOf(l_116321, SITE(190212))) || !truthy(get(e_116318, NM(2340), SITE(190213)))))})}; call(G.ch_6013, undefined, t283206, uint32_t(3)); })})})}; invoke(t283196, NM(2), SITE(190214), t283197, uint32_t(1)); }); });
} else {
if (truthy(get(e_116318, NM(2305), SITE(190215)))) {
{
Value x_116329 = ({ const Value t283207[] = {c2_116319, get(e_116318, NM(1458), SITE(190216)), ({ const Value t283208[] = {e_116318}; call(G.groundOf_5857, undefined, t283208, uint32_t(1)); })}; call(G.expected_5864, undefined, t283207, uint32_t(3)); }); double sp_116330 = (less(lengthOf(l_116321, SITE(190219)), Value(2.0), 1) ? std::sqrt(({ Value t283212 = ({ const Value t283209[] = {({ const Value t283210 = l_116321; ({ const Value t283211[] = {Value(function(w20913, "", 1, {l_116321}, 2))}; invoke(t283210, NM(16), SITE(190217), t283211, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283209, uint32_t(1)); }); (num(t283212) / num(lengthOf(l_116321, SITE(190218)))); })) : 0.06);
(void)({ const Value t283213 = g_116320; ({ const Value t283214[] = {made(SHAPE(2872), {glue({TX(16444), ({ const Value t283215[] = {({ Value t283217; t283217 = ({ const Value t283218 = c2_116319; if (t283218.none()) goto L283216; get(t283218, NM(532), SITE(190220)); }); L283216: t283217; })}; call(G.marked_5783, undefined, t283215, uint32_t(1)); })}), ({ const Value t283219[] = {({ Value t283221; t283221 = ({ const Value t283222 = c2_116319; if (t283222.none()) goto L283220; get(t283222, NM(532), SITE(190221)); }); L283220: t283221; })}; call(G.marked_5783, undefined, t283219, uint32_t(1)); }), ({ const Value t283235 = glue({(truthy(lengthOf(l_116321, SITE(190231))) ? glue({TX(16445), (less(lengthOf(l_116321, SITE(190222)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2954), ({ const Value t283225 = ({ const Value t283223 = l_116321; ({ const Value t283224[] = {Value(function(w20915, "", 1, {}, 2))}; invoke(t283223, NM(16), SITE(190223), t283224, uint32_t(1)); }); }); ({ const Value t283226[] = {TX(2835)}; invoke(t283225, NM(17), SITE(190224), t283226, uint32_t(1)); }); }), TX(2884)}) : ((less(get(e_116318, NM(2340), SITE(190226)), Value(0.0), 1) && !truthy(({ const bool t283234 = equal(({ Value t283230; t283230 = ({ const Value t283233 = ({ const Value t283231 = get(e_116318, NM(2104), SITE(190227)); ({ const Value t283232[] = {Value((-1.0))}; invoke(t283231, NM(81), SITE(190228), t283232, uint32_t(1)); }); }); if (t283233.none()) goto L283229; get(t283233, NM(1230), SITE(190229)); }); L283229: t283230; }), TX(3657)); !t283234 ? Value(t283234) : get(e_116318, NM(2374), SITE(190230)); }))) ? TX(2) : ({ const Value t283227[] = {c2_116319, get(e_116318, NM(1458), SITE(190225)), ({ const Value t283228[] = {e_116318}; call(G.groundOf_5857, undefined, t283228, uint32_t(1)); })}; call(G.noRuns_5867, undefined, t283227, uint32_t(3)); }))), TX(16446)}); invoke(t283235, NM(328), SITE(190232), nullptr, uint32_t(0)); }), made(SHAPE(2873), {get(e_116318, NM(2306), SITE(190233)), Value(0.01)}), listed({f20914(Value((num(x_116329) - (sp_116330 * 0.8))), TX(16447), TX(16448), e_116318), ({ Obj* t283236 = object(2); copyInto(t283236, f20914(x_116329, TX(16449), ({ Value t283239 = made(SHAPE(2860), {TX(16450), TX(16451), TX(16452), TX(16453)}); element(t283239, ({ const Value t283237[] = {c2_116319, get(e_116318, NM(1458), SITE(190234)), ({ const Value t283238[] = {e_116318}; call(G.groundOf_5857, undefined, t283238, uint32_t(1)); })}; call(G.basis_5866, undefined, t283237, uint32_t(3)); })); }), e_116318)); t283236->put(NM(2191), Value(true)); Value{t283236}; }), f20914(add(x_116329, Value((sp_116330 * 1.2))), TX(16454), TX(16455), e_116318)})})}; invoke(t283213, NM(2), SITE(190235), t283214, uint32_t(1)); }); });
}
} else {
(void)({ const Value t283240 = g_116320; ({ const Value t283241[] = {made(SHAPE(850), {TX(16456), (truthy(get(e_116318, NM(1143), SITE(190239))) ? glue({(less(get(e_116318, NM(1143), SITE(190237)), Value(0.0), 1) ? TX(16439) : glue({({ const Value t283242[] = {s2_116317, get(e_116318, NM(2347), SITE(190236))}; call(G.nameOf2_5876, undefined, t283242, uint32_t(2)); }), TX(16457)})), TX(67), ({ const Value t283243[] = {Value(std::fabs(num(get(e_116318, NM(1143), SITE(190238)))))}; call(G.sec5_5758, undefined, t283243, uint32_t(1)); }), TX(16441)}) : TX(16458)), ({ Arr* t283244 = array(2); t283244->push(({ const Value t283245[] = {(equal(({ Value t283247; t283247 = ({ const Value t283248 = get(e_116318, NM(544), SITE(190240)); if (t283248.none()) goto L283246; get(t283248, NM(542), SITE(190241)); }); L283246: t283247; }), TX(3556)) ? TX(16459) : TX(16443)), listed({TX(2357)}), ({ Obj* t283249 = object(2); t283249->put(NM(2191), Value(true)); copyInto(t283249, (equal(({ Value t283251; t283251 = ({ const Value t283252 = get(e_116318, NM(544), SITE(190242)); if (t283252.none()) goto L283250; get(t283252, NM(542), SITE(190243)); }); L283250: t283251; }), TX(3556)) ? made(SHAPE(852), {TX(16460)}) : Value(object()))); Value{t283249}; })}; call(G.ch_6013, undefined, t283245, uint32_t(3)); })); spread(t283244, (truthy(({ const bool t283258 = equal(({ Value t283255; t283255 = ({ const Value t283256 = get(e_116318, NM(544), SITE(190244)); if (t283256.none()) goto L283254; get(t283256, NM(542), SITE(190245)); }); L283254: t283255; }), TX(3556)); !t283258 ? Value(t283258) : ({ const Value t283257[] = {s2_116317, e_116318}; call(G.roadRubber_5966, undefined, t283257, uint32_t(2)); }); })) ? listed({({ const Value t283253[] = {TX(16461), listed({TX(14629)}), made(SHAPE(852), {TX(16462)})}; call(G.ch_6013, undefined, t283253, uint32_t(3)); })}) : Value(array()))); Value{t283244}; })})}; invoke(t283240, NM(2), SITE(190246), t283241, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t283259 = g_116320; ({ const Value t283260[] = {made(SHAPE(847), {TX(2), listed({({ const Value t283261[] = {(equal(get(e_116318, NM(83), SITE(190247)), TX(3554)) ? TX(16403) : TX(3335)), listed({TX(3336)}), ({ Obj* t283262 = object(2); copyInto(t283262, ({ const Value t283263[] = {s2_116317}; call(G.homeSum_5990, undefined, t283263, uint32_t(1)); })); t283262->put(NM(717), ((equal(get(e_116318, NM(83), SITE(190251)), TX(3554)) || !truthy(get(e_116318, NM(1177), SITE(190252)))) ? TX(2) : (less(get(e_116318, NM(15), SITE(190250)), Value(1.0), 1) ? (less(get(({ const Value t283264[] = {s2_116317}; call(G.homeSum_5990, undefined, t283264, uint32_t(1)); }), NM(2209), SITE(190248)), Value(0.0), 1) ? TX(16463) : TX(16464)) : (equal(get(e_116318, NM(83), SITE(190249)), TX(3555)) ? TX(16465) : TX(3337))))); Value{t283262}; })}; call(G.ch_6013, undefined, t283261, uint32_t(3)); })})})}; invoke(t283259, NM(2), SITE(190253), t283260, uint32_t(1)); }); });
return made(SHAPE(2867), {TX(3638), get(e_116318, NM(91), SITE(190254)), ({ const Value t283270 = ({ Value t283266; t283266 = ({ const Value t283267 = get(e_116318, NM(1884), SITE(190255)); if (t283267.none()) goto L283265; ({ const Value t283268[] = {TX(67)}; invoke(t283267, NM(17), SITE(190256), t283268, uint32_t(1)); }); }); L283265: t283266; }); truthy(t283270) ? t283270 : ({ const Value t283269[] = {e_116318}; call(G.skyText_5965, undefined, t283269, uint32_t(1)); }); }), facts_116322, g_116320});
}
// function 176749
Value w20928(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116339 = c.fn->held_()[0]; const Value c2_116342 = c.fn->held_()[1];  Value x_116362 = c[0]; 
return ({ const Value t283386[] = {s2_116339, c2_116342, x_116362}; call(G.spell3_5900, undefined, t283386, uint32_t(3)); });
}
// rival 177233
Value w21099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284681 = get(self, NM(3876), SITE(191786)); needObject(t284681); Value S44_116700 = get(t284681, NM(863), SITE(191787)); Value cars6_116701 = get(t284681, NM(1516), SITE(191788)); Value track3_116702 = get(t284681, NM(1565), SITE(191789)); Value describe2_116703 = get(t284681, NM(3901), SITE(191790)); Value run9_116704 = get(get(S44_116700, NM(654), SITE(191791)), NM(563), SITE(191792)); Value t_116705 = ({ Value t284683; t284683 = ({ const Value t284684 = run9_116704; if (t284684.none()) goto L284682; get(t284684, NM(2211), SITE(191793)); }); L284682: t284683; });
if (!truthy(t_116705)) {
return null;
}
Value c2_116706 = element(cars6_116701, get(t_116705, NM(532), SITE(191794))); Value tr_116707 = ({ const Value t284685[] = {get(t_116705, NM(532), SITE(191795))}; call(track3_116702, undefined, t284685, uint32_t(1)); }); Value car3_116708 = ({ Obj* t284686 = object(1); copyInto(t284686, ({ const Value t284687[] = {get(t_116705, NM(532), SITE(191796)), TX(52)}; call(describe2_116703, undefined, t284687, uint32_t(2)); })); Value{t284686}; }); Value g_116709 = f5428(get(c2_116706, NM(1198), SITE(191797)), MISSING); Value end2_116710 = ({ Value t284688 = get(tr_116707, NM(1853), SITE(191798)); add(t284688, get(tr_116707, NM(2024), SITE(191799))); }); Value go4_116711 = ({ const Value t284689 = g_116709; ({ const Value t284690[] = {Value(function(w21100, "", 1, {}, 2))}; invoke(t284689, NM(686), SITE(191800), t284690, uint32_t(1)); }); }); double t0_116712 = (less(go4_116711, Value(0.0), 1) ? ((num(go4_116711) - ({ double t284692 = (num(element(g_116709, go4_116711)) - 0.305); (t284692 / Jmax(0.000001, ({ Value t284691 = element(g_116709, go4_116711); (num(t284691) - num(element(g_116709, (num(go4_116711) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_116713 = (num(({ const Value t284693[] = {g_116709, get(tr_116707, NM(1853), SITE(191801))}; call(G.crossing_5198, undefined, t284693, uint32_t(2)); })) - t0_116712); Value et_116714 = ({ const Value t284695 = ({ const Value t284694 = get(t_116705, NM(2105), SITE(191802)); !t284694.none() ? t284694 : get(t_116705, NM(2306), SITE(191803)); }); !t284695.none() ? t284695 : Value(base11_116713); }); double k_116715 = (base11_116713 / num(et_116714)); Value pos_116716 = Value(array());
{ double n3_116723 = 0.0;
for (; (n3_116723 < 1800.0); (n3_116723 = (n3_116723 + 1.0))) {
{
Value p_116724 = ({ const Value t284697[] = {g_116709, Value((Jmax(0.0, (t0_116712 + (({ double t284698 = (n3_116723 / 10.0); (t284698 - num(get(t_116705, NM(1600), SITE(191804)))); }) * k_116715))) * 10.0))}; call(G.along2_5196, undefined, t284697, uint32_t(2)); });
(void)({ const Value t284699 = pos_116716; ({ const Value t284700[] = {p_116724}; invoke(t284699, NM(2), SITE(191805), t284700, uint32_t(1)); }); });
if (less(p_116724, (looseEqual(get(t_116705, NM(2105), SITE(191808)), null) ? Value((num(get(tr_116707, NM(1853), SITE(191806))) * 0.4)) : get(tr_116707, NM(1853), SITE(191807))), 3)) {
break;
}
}
} }
Value all6_116717 = (looseEqual(get(t_116705, NM(2105), SITE(191811)), null) ? f5433(pos_116716, Value((num(get(tr_116707, NM(1853), SITE(191809))) * 0.4)), end2_116710) : f5433(pos_116716, get(tr_116707, NM(1853), SITE(191810)), end2_116710)); Value own9_116718 = ({ Obj* t284701 = object(3); copyInto(t284701, car3_116708); t284701->put(NM(2026), get(get(c2_116706, NM(1274), SITE(191812)), NM(2026), SITE(191813))); t284701->put(NM(2069), get(c2_116706, NM(2069), SITE(191814))); Value{t284701}; }); Value v_116719 = ({ Value t284702 = get(own9_116718, NM(2069), SITE(191815)); Value t284703 = get(c2_116706, NM(2563), SITE(191816)); f5435(own9_116718, t284702, t284703, all6_116717, get(tr_116707, NM(1853), SITE(191817))); }); Value d_116720 = ({ const Value t284704 = self; ({ const Value t284705[] = {run9_116704}; invoke(t284704, NM(859), SITE(191818), t284705, uint32_t(1)); }); }); Value x_116721 = (looseEqual(get(t_116705, NM(2105), SITE(191820)), null) ? null : add(({ const Value t284706[] = {all6_116717, get(tr_116707, NM(1853), SITE(191819))}; call(G.crossing_5198, undefined, t284706, uint32_t(2)); }), d_116720));
return made(SHAPE(2923), {get(t_116705, NM(91), SITE(191821)), all6_116717, get(t_116705, NM(532), SITE(191822)), d_116720, x_116721, (looseEqual(get(t_116705, NM(2105), SITE(191824)), null) ? Value((num(get(tr_116707, NM(1853), SITE(191823))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2924), {get(t_116705, NM(532), SITE(191825)), ({ Value t284709 = get(own9_116718, NM(2025), SITE(191826)); add(t284709, Value(({ Value t284708 = get(c2_116706, NM(2563), SITE(191827)); (num(t284708) * ({ Value t284707 = get(own9_116718, NM(2006), SITE(191828)); (num(t284707) - num(get(own9_116718, NM(2025), SITE(191829)))); })); }))); }), all6_116717, get(v_116719, NM(0), SITE(191830)), get(v_116719, NM(2027), SITE(191831)), d_116720})});
}
// function 178395
Value w21215(const Call& c) { (void)c;     Value c2_117010 = c[0]; 
return ({ const Value t285488 = c2_117010; ({ const Value t285489[] = {TX(4215), Value(function(w21216, "", 1, {c2_117010}, 2))}; invoke(t285488, NM(2445), SITE(192669), t285489, uint32_t(2)); }); });
}
// heightFor 178589
Value w21286(const Call& c) { (void)c;     Value G23_117101 = c[0]; 
return Value((equal(get(G23_117101, NM(83), SITE(192814)), TX(770)) ? 0.0 : 0.36));
}
// fits 178737
Value w21297(const Call& c) { (void)c;     Value G23_117126 = c[0]; 
return get(G23_117126, NM(1146), SITE(192822));
}
// function 179209
Value w21327(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_117229 = c.fn->held_()[0]; const Value R6_117234 = c.fn->held_()[1]; const double deck4_117232 = num(c.fn->held_()[2]);  Value p2_117236 = c[0]; 
if (!truthy(near14_117229)) {
{
(void)({ const Value t286027 = p2_117236; ({ const Value t286028[] = {Value(0.04), Value(0.14), Value(function(w21328, "", 1, {R6_117234, Value(deck4_117232)}, 2))}; invoke(t286027, NM(638), SITE(193021), t286028, uint32_t(3)); }); });
(void)({ const Value t286029 = p2_117236; ({ const Value t286030[] = {Value((-num(R6_117234))), Value(((deck4_117232 - G.DECK3_6112) + 0.03)), Value((2.0 * num(R6_117234))), Value((G.DECK3_6112 - 0.03)), TX(16918)}; invoke(t286029, NM(61), SITE(193022), t286030, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t286031[] = {p2_117236, R6_117234, Value(deck4_117232), Value(1.0)}; call(G.posts2_6140, undefined, t286031, uint32_t(4)); });
for (Walk t286032(listed({Value((-1.0)), Value(1.0)})); t286032.next();) { Value d_117238 = t286032.now();
(void)({ const Value t286033 = p2_117236; ({ const Value t286034[] = {Value(((num(d_117238) * (num(R6_117234) - 0.02)) - 0.07)), Value(((deck4_117232 - G.DECK3_6112) - 0.02)), Value(0.14), Value(0.13), TX(16910)}; invoke(t286033, NM(61), SITE(193023), t286034, uint32_t(5)); }); });
}
(void)({ const Value t286035 = p2_117236; ({ const Value t286036[] = {Value((-num(R6_117234))), Value((deck4_117232 - G.DECK3_6112)), Value((2.0 * num(R6_117234))), Value(G.DECK3_6112), ({ const Value t286037 = p2_117236; ({ const Value t286038[] = {Value(0.0), Value((deck4_117232 - G.DECK3_6112)), Value(0.0), Value(deck4_117232), listed({Value(0.0), TX(16919)}), listed({Value(0.75), TX(16920)}), listed({Value(1.0), TX(16921)})}; invoke(t286037, NM(127), SITE(193024), t286038, uint32_t(7)); }); })}; invoke(t286035, NM(61), SITE(193025), t286036, uint32_t(5)); }); });
(void)({ const Value t286039 = p2_117236; ({ const Value t286040[] = {listed({listed({Value(((-num(R6_117234)) + 0.02)), Value((deck4_117232 - 0.012))}), listed({Value((num(R6_117234) - 0.02)), Value((deck4_117232 - 0.012))})}), TX(16922), Value(0.008)}; invoke(t286039, NM(117), SITE(193026), t286040, uint32_t(3)); }); });
{ double n3_117239 = 0.0;
for (; (n3_117239 < 5.0); (n3_117239 = (n3_117239 + 1.0))) {
(void)({ const Value t286042 = p2_117236; ({ const Value t286043[] = {Value((({ double t286045 = ((-num(R6_117234)) + 0.5); (t286045 + (({ double t286044 = n3_117239; (t286044 * ((2.0 * num(R6_117234)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_117232 - 0.1)), Value(0.04), Value(0.03), TX(16923), Value(0.0)}; invoke(t286042, NM(61), SITE(193027), t286043, uint32_t(6)); }); });
} }
(void)({ const Value t286046 = p2_117236; ({ const Value t286047[] = {Value(((-num(R6_117234)) - 0.02)), Value((deck4_117232 - 0.02)), Value(0.05), Value(0.09), TX(4290)}; invoke(t286046, NM(61), SITE(193028), t286047, uint32_t(5)); }); });
(void)({ const Value t286048 = p2_117236; ({ const Value t286049[] = {Value((num(R6_117234) - 0.03)), Value((deck4_117232 - 0.02)), Value(0.05), Value(0.13), TX(4290)}; invoke(t286048, NM(61), SITE(193029), t286049, uint32_t(5)); }); });
return undefined;
}
// function 179364
Value w21359(const Call& c) { (void)c;   const double a2_117302 = num(c.fn->held_()[0]);  Value q2_117314 = c[0]; Value r4_117315 = c[1]; 
return Value(({ double t286223 = std::sin(num(add(Value(a2_117302), r4_117315))); (t286223 - std::sin(num(add(Value(a2_117302), q2_117314)))); }));
}
// lidAt 179426
Value w21373(const Call& c) { (void)c;     Value shop2_117357 = c[0]; Value x_117358 = c[1]; 
Value L5_117359 = get(get(get(shop2_117357, NM(1146), SITE(193261)), NM(1254), SITE(193262)), NM(1082), SITE(193263)); Value q2_117360 = ({ const Value t286318 = L5_117359; !truthy(t286318) ? t286318 : (truthy(get(get(shop2_117357, NM(678), SITE(193266)), NM(148), SITE(193267))) ? get(L5_117359, NM(408), SITE(193264)) : get(L5_117359, NM(164), SITE(193265))); });
Value y_117361 = Value(0.0); double r4_117362 = 0.0;
if (truthy(q2_117360)) {
{ double n3_117363 = 1.0;
for (; ({ double t286320 = n3_117363; less(Value(t286320), lengthOf(q2_117360, SITE(193268)), 0); }); (n3_117363 = (n3_117363 + 1.0))) {
{
const Value t286321 = listOf(element(q2_117360, (n3_117363 - 1.0))); Value a2_117364 = element(t286321, 0.0); Value b_117365 = element(t286321, 1.0); const Value t286322 = listOf(element(q2_117360, n3_117363)); Value c2_117366 = element(t286322, 0.0); Value d_117367 = element(t286322, 1.0);
if ((((std::fabs((num(c2_117366) - num(a2_117364))) > 0.01) && less(x_117358, Value(Jmin(num(a2_117364), num(c2_117366))), 3)) && less(x_117358, Value(Jmax(num(a2_117364), num(c2_117366))), 2))) {
{
Value v_117368 = add(b_117365, Value(({ double t286324 = ({ double t286323 = (num(d_117367) - num(b_117365)); (t286323 * (num(x_117358) - num(a2_117364))); }); (t286324 / (num(c2_117366) - num(a2_117364))); })));
if (less(v_117368, y_117361, 1)) {
{
(void)(y_117361 = v_117368);
(void)(r4_117362 = std::atan(({ double t286325 = (num(d_117367) - num(b_117365)); (t286325 / (num(c2_117366) - num(a2_117364))); })));
}
}
}
}
}
} }
}
return (less(y_117361, Value(0.3), 1) ? listed({y_117361, Value(r4_117362)}) : null);
}
// function 179656
Value w21410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117460 = c[0]; 
const Value t286543 = c2_117460; needObject(t286543); Value P15_117461 = get(t286543, NM(892), SITE(193436)); double x_117462 = (num(get(get(get(P15_117461, NM(81), SITE(193437)), NM(4410), SITE(193438)), NM(7), SITE(193439))) - 0.16); Value w_117463 = ({ const Value t286544[] = {TX(3160), get(P15_117461, NM(690), SITE(193440)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286544, uint32_t(3)); });
(void)({ const Value t286547 = ({ const Value t286545 = w_117463; ({ const Value t286546[] = {Value(x_117462), Value(1.0)}; invoke(t286545, NM(1136), SITE(193441), t286546, uint32_t(2)); }); }); ({ const Value t286548[] = {Value(1.0)}; invoke(t286547, NM(169), SITE(193442), t286548, uint32_t(1)); }); });
Value t0_117464 = get(w_117463, NM(174), SITE(193443));
(void)({ const Value t286555 = ({ const Value t286553 = ({ const Value t286551 = ({ const Value t286549 = w_117463; ({ const Value t286550[] = {TX(4392), Value(3.2), made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t286549, NM(1140), SITE(193444), t286550, uint32_t(3)); }); }); ({ const Value t286552[] = {TX(1213), Value(1.6)}; invoke(t286551, NM(1140), SITE(193445), t286552, uint32_t(2)); }); }); ({ const Value t286554[] = {get(P15_117461, NM(690), SITE(193446)), Value(1.0)}; invoke(t286553, NM(1136), SITE(193447), t286554, uint32_t(2)); }); }); invoke(t286555, NM(101), SITE(193448), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117463, NM(174), SITE(193449)), listed({listed({add(t0_117464, Value(2.4)), TX(3160), TX(16958)})}), Value(array()), Value(function(w21411, "at", 1, {t0_117464, w_117463, P15_117461}, 2))});
}
// function 179681
Value w21419(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117479 = c[0]; 
const Value t286596 = c2_117479; needObject(t286596); Value P15_117480 = get(t286596, NM(892), SITE(193477)); Value x_117481 = add(get(get(get(P15_117480, NM(81), SITE(193478)), NM(2442), SITE(193479)), NM(7), SITE(193480)), Value(0.1)); Value w_117482 = ({ const Value t286597[] = {TX(3160), get(P15_117480, NM(690), SITE(193481)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286597, uint32_t(3)); });
(void)({ const Value t286600 = ({ const Value t286598 = w_117482; ({ const Value t286599[] = {x_117481, Value(1.0)}; invoke(t286598, NM(1136), SITE(193482), t286599, uint32_t(2)); }); }); ({ const Value t286601[] = {Value(1.0)}; invoke(t286600, NM(169), SITE(193483), t286601, uint32_t(1)); }); });
Value t0_117483 = get(w_117482, NM(174), SITE(193484));
(void)({ const Value t286606 = ({ const Value t286604 = ({ const Value t286602 = w_117482; ({ const Value t286603[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.24)})})})}; invoke(t286602, NM(1140), SITE(193485), t286603, uint32_t(3)); }); }); ({ const Value t286605[] = {add(x_117481, Value(0.5)), Value(0.8)}; invoke(t286604, NM(1136), SITE(193486), t286605, uint32_t(2)); }); }); ({ const Value t286607[] = {Value(1.0)}; invoke(t286606, NM(169), SITE(193487), t286607, uint32_t(1)); }); });
Value t2_117484 = get(w_117482, NM(174), SITE(193488));
(void)({ const Value t286612 = ({ const Value t286610 = ({ const Value t286608 = w_117482; ({ const Value t286609[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.1)})})})}; invoke(t286608, NM(1140), SITE(193489), t286609, uint32_t(3)); }); }); ({ const Value t286611[] = {add(x_117481, Value(0.95)), Value(0.8)}; invoke(t286610, NM(1136), SITE(193490), t286611, uint32_t(2)); }); }); ({ const Value t286613[] = {Value(1.0)}; invoke(t286612, NM(169), SITE(193491), t286613, uint32_t(1)); }); });
Value t3_117485 = get(w_117482, NM(174), SITE(193492));
(void)({ const Value t286614 = w_117482; ({ const Value t286615[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.3)})})})}; invoke(t286614, NM(1140), SITE(193493), t286615, uint32_t(3)); }); });
Value t1_117486 = get(w_117482, NM(174), SITE(193494));
(void)({ const Value t286620 = ({ const Value t286618 = ({ const Value t286616 = w_117482; ({ const Value t286617[] = {TX(1265), Value(1.6)}; invoke(t286616, NM(1140), SITE(193495), t286617, uint32_t(2)); }); }); ({ const Value t286619[] = {get(P15_117480, NM(690), SITE(193496)), Value(1.0)}; invoke(t286618, NM(1136), SITE(193497), t286619, uint32_t(2)); }); }); invoke(t286620, NM(101), SITE(193498), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117482, NM(174), SITE(193499)), listed({listed({Value((num(t1_117486) - 3.2)), TX(3160), TX(16964)})}), ({ const Value t286621 = listed({add(t0_117483, Value(0.02)), add(t0_117483, Value(1.5)), t2_117484, add(t2_117484, Value(1.5)), t3_117485, t1_117486}); ({ const Value t286622[] = {Value(function(w21420, "", 2, {}, 2))}; invoke(t286621, NM(16), SITE(193500), t286622, uint32_t(1)); }); }), Value(function(w21421, "at", 1, {w_117482, t0_117483, t1_117486}, 2))});
}
// HIGH 179792
Value w21474(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6173);
}
// function 180220
Value w21508(const Call& c) { (void)c;     Value c2_117577 = c[0]; 
if (!equal(get(get(c2_117577, NM(892), SITE(193720)), NM(1145), SITE(193721)), TX(3638))) {
return undefined;
}
const Value t286903 = get(c2_117577, NM(806), SITE(193722)); needObject(t286903); Value k_117578 = get(t286903, NM(152), SITE(193723)); Value B14_117579 = get(t286903, NM(456), SITE(193724)); Value w_117580 = get(t286903, NM(4), SITE(193725)); double L5_117581 = (num(w_117580) / num(k_117578)); double S03_117582 = (L5_117581 * 0.1); double T03_117583 = (L5_117581 * 0.56); Value u_117584 = ({ const Value t286904 = get(get(c2_117577, NM(103), SITE(193726)), NM(403), SITE(193727)); truthy(t286904) ? t286904 : Value(0.0); });
if (truthy(u_117584)) {
(void)({ const Value t286905 = get(c2_117577, NM(124), SITE(193728)); ({ const Value t286906[] = {Value(0.0), B14_117579, Value(function(w21509, "", 1, {Value(S03_117582), u_117584, c2_117577}, 2))}; invoke(t286905, NM(81), SITE(193729), t286906, uint32_t(3)); }); });
}
if (({ Value t286907 = get(get(c2_117577, NM(103), SITE(193730)), NM(1868), SITE(193731)); !equal(t286907, ({ 0.0; undefined; })); })) {
(void)({ const Value t286908 = get(c2_117577, NM(124), SITE(193732)); ({ const Value t286909[] = {Value(((T03_117583 + 0.1) * num(k_117578))), Value((num(B14_117579) - (2.4 * num(k_117578)))), Value(function(w21510, "", 1, {c2_117577}, 2))}; invoke(t286908, NM(81), SITE(193733), t286909, uint32_t(3)); }); });
}
return undefined;
}
// trestle 180447
Value w21547(const Call& c) { (void)c;     Value p_117690 = c[0]; 
(void)({ const Value t287201 = p_117690; ({ const Value t287202[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t287201, NM(239), SITE(193962), t287202, uint32_t(3)); }); });
for (Walk t287203(listed({Value(0.16), Value(1.2)})); t287203.next();) { Value a2_117691 = t287203.now();
{
(void)({ const Value t287204 = p_117690; ({ const Value t287205[] = {listed({listed({Value((num(a2_117691) - 0.1)), Value(0.0)}), listed({a2_117691, Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287204, NM(117), SITE(193963), t287205, uint32_t(3)); }); });
(void)({ const Value t287206 = p_117690; ({ const Value t287207[] = {listed({listed({add(a2_117691, Value(0.14)), Value(0.0)}), listed({add(a2_117691, Value(0.04)), Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287206, NM(117), SITE(193964), t287207, uint32_t(3)); }); });
(void)({ const Value t287208 = p_117690; ({ const Value t287209[] = {listed({listed({Value((num(a2_117691) - 0.06)), Value(0.3)}), listed({add(a2_117691, Value(0.1)), Value(0.3)})}), TX(4298), Value(0.03)}; invoke(t287208, NM(117), SITE(193965), t287209, uint32_t(3)); }); });
}
}
(void)({ const Value t287210 = p_117690; ({ const Value t287211[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t287212 = p_117690; ({ const Value t287213[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17035)}), listed({Value(1.0), TX(17036)})}; invoke(t287212, NM(127), SITE(193966), t287213, uint32_t(6)); }); })}; invoke(t287210, NM(61), SITE(193967), t287211, uint32_t(5)); }); });
(void)({ const Value t287214 = p_117690; ({ const Value t287215[] = {Value(1.3), Value(0.77), Value(0.02), TX(4162)}; invoke(t287214, NM(171), SITE(193968), t287215, uint32_t(4)); }); });
(void)({ const Value t287216 = p_117690; ({ const Value t287217[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17037), Value(0.0)}; invoke(t287216, NM(61), SITE(193969), t287217, uint32_t(6)); }); });
(void)({ const Value t287218 = listed({listed({Value(0.44), TX(4378), TX(17038)}), listed({Value(0.66), TX(17039), TX(17040)}), listed({Value(0.88), TX(4481), TX(17041)})}); ({ const Value t287219[] = {Value(function(w21548, "", 2, {p_117690}, 2))}; invoke(t287218, NM(21), SITE(193970), t287219, uint32_t(1)); }); });
return undefined;
}
// function 181129
Value w21612(const Call& c) { (void)c;     Value q2_117853 = c[0]; 
return Value((equal(element(q2_117853, 2.0), TX(3027)) || equal(element(q2_117853, 2.0), TX(4394))));
}
// function 181206
Value w21632(const Call& c) { (void)c;   const Value P15_117905 = c.fn->held_()[0];  Value p_117908 = c[0]; 
return ({ const Value t287864 = p_117908; ({ const Value t287865[] = {add(get(P15_117905, NM(690), SITE(194430)), Value(0.52)), Value(1.5), Value(function(w21633, "", 1, {}, 2))}; invoke(t287864, NM(638), SITE(194431), t287865, uint32_t(3)); }); });
}
// things 181302
Value w21675(const Call& c) { (void)c;      
return Value(array());
}
// still 181622
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     Value x_118082 = c[0]; Value V5_118083 = c[1]; Value P15_118084 = c[2]; Value s2_118085 = c[3]; 
const Value t288426 = V5_118083; needObject(t288426); Value k_118086 = get(t288426, NM(152), SITE(194777)); Value X_118087 = get(t288426, NM(481), SITE(194778)); Value g_118088 = get(t288426, NM(8), SITE(194779)); Value w_118089 = get(t288426, NM(4), SITE(194780)); Value h4_118090 = get(t288426, NM(140), SITE(194781)); Value B14_118091 = get(V5_118083, NM(456), SITE(194782)); Value R6_118092 = ({ const Value t288427[] = {Value(31.0)}; call(G.rng6_6244, undefined, t288427, uint32_t(1)); }); Value p_118093 = ({ const Value t288428[] = {x_118082, k_118086}; construct(G.Pen2_2429, t288428, uint32_t(2)); }); double L5_118094 = (num(w_118089) / num(k_118086));
Value G23_118095 = ({ const Value t288429 = x_118082; ({ const Value t288430[] = {Value(0.0), Value(0.0), Value(0.0), B14_118091}; invoke(t288429, NM(301), SITE(194783), t288430, uint32_t(4)); }); });
(void)({ const Value t288431 = G23_118095; ({ const Value t288432[] = {Value(0.0), TX(17191)}; invoke(t288431, NM(45), SITE(194784), t288432, uint32_t(2)); }); });
(void)({ const Value t288433 = G23_118095; ({ const Value t288434[] = {Value(1.0), TX(17192)}; invoke(t288433, NM(45), SITE(194785), t288434, uint32_t(2)); }); });
(void)({ const Value t288435 = G23_118095; set(x_118082, NM(27), t288435, SITE(194786)); t288435; });
(void)({ const Value t288436 = x_118082; ({ const Value t288437[] = {Value(0.0), Value(0.0), w_118089, B14_118091}; invoke(t288436, NM(46), SITE(194787), t288437, uint32_t(4)); }); });
(void)({ const Value t288438 = p_118093; ({ const Value t288439[] = {Value(0.0), B14_118091, Value(function(w21712, "", 1, {Value(L5_118094), R6_118092}, 2))}; invoke(t288438, NM(81), SITE(194788), t288439, uint32_t(3)); }); });
(void)(G23_118095 = ({ const Value t288440 = x_118082; ({ const Value t288441[] = {Value(0.0), B14_118091, Value(0.0), g_118088}; invoke(t288440, NM(301), SITE(194789), t288441, uint32_t(4)); }); }));
(void)({ const Value t288442 = G23_118095; ({ const Value t288443[] = {Value(0.0), TX(17193)}; invoke(t288442, NM(45), SITE(194790), t288443, uint32_t(2)); }); });
(void)({ const Value t288444 = G23_118095; ({ const Value t288445[] = {Value(1.0), TX(17194)}; invoke(t288444, NM(45), SITE(194791), t288445, uint32_t(2)); }); });
(void)({ const Value t288446 = G23_118095; set(x_118082, NM(27), t288446, SITE(194792)); t288446; });
(void)({ const Value t288447 = x_118082; ({ const Value t288448[] = {Value(0.0), B14_118091, w_118089, Value((num(h4_118090) - num(B14_118091)))}; invoke(t288447, NM(46), SITE(194793), t288448, uint32_t(4)); }); });
{ double n3_118101 = 0.0;
for (; (n3_118101 < (L5_118094 * 110.0)); (n3_118101 = (n3_118101 + 1.0))) {
{
(void)({ const Value t288450 = (less(call(R6_118092, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17195) : TX(17196)); set(x_118082, NM(27), t288450, SITE(194794)); t288450; });
(void)({ const Value t288451 = x_118082; ({ const Value t288452[] = {Value((num(call(R6_118092, undefined, nullptr, uint32_t(0))) * num(w_118089))), add(B14_118091, Value(({ Value t288453 = call(R6_118092, undefined, nullptr, uint32_t(0)); (num(t288453) * (num(h4_118090) - num(B14_118091))); }))), Value(2.2), Value(1.5)}; invoke(t288451, NM(46), SITE(194795), t288452, uint32_t(4)); }); });
}
} }
(void)({ const Value t288454 = TX(17197); set(x_118082, NM(289), t288454, SITE(194796)); t288454; });
for (Walk t288455(listed({Value(0.2), Value(0.04)})); t288455.next();) { Value y_118102 = t288455.now();
{
(void)({ const double t288456 = (0.11 * num(k_118086)); set(x_118082, NM(290), Value(t288456), SITE(194797)); t288456; });
(void)({ const Value t288457 = x_118082; invoke(t288457, NM(119), SITE(194798), nullptr, uint32_t(0)); });
(void)({ const Value t288458 = x_118082; ({ const Value t288459[] = {({ const Value t288460[] = {add(get(P15_118084, NM(568), SITE(194799)), Value(0.3))}; call(X_118087, undefined, t288460, uint32_t(1)); }), Value((num(g_118088) - (num(y_118102) * num(k_118086))))}; invoke(t288458, NM(326), SITE(194800), t288459, uint32_t(2)); }); });
(void)({ const Value t288461 = x_118082; ({ const Value t288462[] = {({ const Value t288463[] = {add(get(P15_118084, NM(186), SITE(194801)), Value(1.0))}; call(X_118087, undefined, t288463, uint32_t(1)); }), Value((num(g_118088) - ((num(y_118102) - 0.05) * num(k_118086)))), add(w_118089, Value(9.0)), Value((num(g_118088) - ((num(y_118102) - 0.16) * num(k_118086))))}; invoke(t288461, NM(327), SITE(194802), t288462, uint32_t(4)); }); });
(void)({ const Value t288464 = x_118082; invoke(t288464, NM(291), SITE(194803), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t288465 = TX(17008); set(x_118082, NM(27), t288465, SITE(194804)); t288465; });
(void)({ const Value t288466 = x_118082; ({ const Value t288467[] = {Value(0.0), B14_118091, w_118089, Value((0.03 * num(k_118086)))}; invoke(t288466, NM(46), SITE(194805), t288467, uint32_t(4)); }); });
return undefined;
}
// view 181831
Value w21748(const Call& c) { Globals& G = *now_; (void)c;   const double a2_118225 = num(c.fn->held_()[0]);  Value t_118231 = c[0]; 
return listed({Value((a2_118225 + 0.9)), Value(1.15), ({ const Value t288800[] = {Value(1.35), Value(1.6), ({ const Value t288801[] = {t_118231, Value(0.0), Value(5.0)}; call(G.S37_6242, undefined, t288801, uint32_t(3)); })}; call(G.mix24_6237, undefined, t288800, uint32_t(3)); })});
}
// function 183543
Value w21903(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118632 = c[0]; 
const Value t289571 = c2_118632; needObject(t289571); Value P15_118633 = get(t289571, NM(892), SITE(195555)); Value w_118634 = ({ const Value t289572[] = {TX(3161), get(P15_118633, NM(690), SITE(195556))}; construct(G.Way2_6083, t289572, uint32_t(2)); });
(void)({ const Value t289581 = ({ const Value t289579 = ({ const Value t289577 = ({ const Value t289575 = ({ const Value t289573 = w_118634; ({ const Value t289574[] = {Value((-1.0))}; invoke(t289573, NM(169), SITE(195557), t289574, uint32_t(1)); }); }); ({ const Value t289576[] = {TX(509), Value(3.0)}; invoke(t289575, NM(1140), SITE(195558), t289576, uint32_t(2)); }); }); ({ const Value t289578[] = {TX(509), Value(1.2), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.5)})})}; invoke(t289577, NM(1140), SITE(195559), t289578, uint32_t(3)); }); }); ({ const Value t289580[] = {TX(1213), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.4)})})}; invoke(t289579, NM(1140), SITE(195560), t289580, uint32_t(3)); }); }); invoke(t289581, NM(101), SITE(195561), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(10.0), listed({listed({Value(4.4), TX(3161), TX(17278)})}), Value(array()), Value(function(w21904, "at", 1, {P15_118633, w_118634}, 0))});
}
// function 183559
Value w21911(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118653 = c[0]; 
return ({ const Value t289624[] = {p3_118653, Value(0.17), TX(4069)}; call(G.spanner_2463, undefined, t289624, uint32_t(3)); });
}
// function 185114
Value w22164(const Call& c) { (void)c;   const Value id_119348 = c.fn->held_()[0];  Value q2_119355 = c[0]; 
return Value(({ Value t292044 = get(q2_119355, NM(80), SITE(197910)); equal(t292044, ({ const Value t292043[] = {id_119348}; call(global(NM(414), SITE(197911)), undefined, t292043, uint32_t(1)); })); }));
}
// title 185763
Value w22276(const Call& c) { Globals& G = *now_; (void)c;     Value d_119637 = c[0]; 
return made(SHAPE(2974), {glue({get(d_119637, NM(2310), SITE(198396)), TX(17424), get(d_119637, NM(652), SITE(198397))}), listed({({ const Value t292616[] = {d_119637, made(SHAPE(3054), {TX(3336), Value(17.7), Value(0.0), Value(function(w22277, "play", 1, {d_119637}, 2))})}; call(G.at17_6426, undefined, t292616, uint32_t(2)); })})});
}
// open 185889
Value w22294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_119675 = c[0]; Value done2_119676 = c[1]; 
Value F6_119677 = ({ Value t292758; t292758 = ({ const Value t292759 = G.FILMS4_6428; const Value t292760 = element(t292759, ({ Value t292762; t292762 = ({ const Value t292763 = f3_119675; if (t292763.none()) goto L292761; get(t292763, NM(80), SITE(198519)); }); L292761: t292762; })); if (t292760.none()) goto L292757; ({ const Value t292764[] = {get(f3_119675, NM(473), SITE(198520))}; call(t292760, t292759, t292764, uint32_t(1)); }); }); L292757: t292758; });
if ((!truthy(F6_119677) || !truthy(({ const Value t292769 = ({ Value t292766; t292766 = ({ const Value t292767 = get(self, NM(3876), SITE(198521)); const Value t292768 = get(t292767, NM(2584), SITE(198522)); if (t292768.none()) goto L292765; call(t292768, t292767, nullptr, uint32_t(0)); }); L292765: t292766; }); !t292769.none() ? t292769 : Value(2.0); })))) {
{
(void)({ Value t292771; t292771 = ({ const Value t292772 = done2_119676; if (t292772.none()) goto L292770; call(t292772, undefined, nullptr, uint32_t(0)); }); L292770: t292771; });
return Value(false);
}
}
(void)({ const Value t292773 = done2_119676; set(self, NM(1449), t292773, SITE(198523)); t292773; });
(void)({ Value t292775; t292775 = ({ const Value t292776 = get(self, NM(1122), SITE(198524)); if (t292776.none()) goto L292774; invoke(t292776, NM(4436), SITE(198525), nullptr, uint32_t(0)); }); L292774: t292775; });
(void)({ const Value t292778 = ({ const Value t292777 = get(F6_119677, NM(4422), SITE(198526)); invoke(t292777, NM(74), SITE(198527), nullptr, uint32_t(0)); }); set(self, NM(4422), t292778, SITE(198528)); t292778; });
(void)({ const Value t292781 = ({ const Value t292779 = get(self, NM(4422), SITE(198529)); ({ const Value t292780[] = {Value(function(w22295, "", 1, {self}, 2))}; invoke(t292779, NM(16), SITE(198530), t292780, uint32_t(1)); }); }); set(self, NM(1328), t292781, SITE(198531)); t292781; });
(void)({ const double t292782 = (-1.0); set(self, NM(2193), Value(t292782), SITE(198532)); t292782; });
(void)({ const Value t292783 = f3_119675; set(self, NM(116), t292783, SITE(198533)); t292783; });
(void)({ const bool t292784 = true; set(self, NM(220), Value(t292784), SITE(198534)); t292784; });
(void)({ Value t292788 = ({ const Value t292785 = get(self, NM(488), SITE(198536)); ({ const Value t292786[] = {TX(13986)}; invoke(t292785, NM(2586), SITE(198537), t292786, uint32_t(1)); }); }); ({ const Value t292787 = get(F6_119677, NM(107), SITE(198535)); set(t292788, NM(109), t292787, SITE(198538)); t292787; }); });
(void)({ const Value t292789 = get(self, NM(488), SITE(198539)); ({ const Value t292790[] = {TX(64), get(F6_119677, NM(107), SITE(198540))}; invoke(t292789, NM(106), SITE(198541), t292790, uint32_t(2)); }); });
(void)({ Value t292793 = get(self, NM(2338), SITE(198543)); ({ const Value t292792 = ({ const Value t292791 = get(F6_119677, NM(39), SITE(198542)); truthy(t292791) ? t292791 : TX(2); }); set(t292793, NM(109), t292792, SITE(198544)); t292792; }); });
(void)({ const Value t292794 = get(get(self, NM(547), SITE(198545)), NM(18), SITE(198546)); ({ const Value t292795[] = {TX(4925)}; invoke(t292794, NM(307), SITE(198547), t292795, uint32_t(1)); }); });
(void)({ const Value t292796 = get(self, NM(547), SITE(198548)); ({ const Value t292797[] = {get(self, NM(488), SITE(198549))}; invoke(t292796, NM(2565), SITE(198550), t292797, uint32_t(1)); }); });
(void)({ const Value t292800 = ({ const Value t292798 = get(self, NM(488), SITE(198551)); ({ const Value t292799[] = {TX(14147)}; invoke(t292798, NM(2586), SITE(198552), t292799, uint32_t(1)); }); }); ({ const Value t292801[] = {made(SHAPE(3059), {Value(true)})}; invoke(t292800, NM(3758), SITE(198553), t292801, uint32_t(1)); }); });
(void)({ const Value t292802 = self; invoke(t292802, NM(113), SITE(198554), nullptr, uint32_t(0)); });
return Value(true);
}
// line7 185977
Value w22307(const Call& c) { (void)c;     Value s2_119693 = c[0]; Value l_119694 = c[1]; 
return ({ const Value t292906 = listed({get(s2_119693, NM(516), SITE(198650)), get(l_119694, NM(8), SITE(198651)), get(l_119694, NM(4), SITE(198652)), ({ const Value t292904 = get(l_119694, NM(174), SITE(198653)); ({ const Value t292905[] = {Value(0.0), Value(24.0)}; invoke(t292904, NM(74), SITE(198654), t292905, uint32_t(2)); }); })}); ({ const Value t292907[] = {TX(254)}; invoke(t292906, NM(17), SITE(198655), t292907, uint32_t(1)); }); });
}
// cam 186570
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120088 = c[0]; 
return made(SHAPE(288), {Value((truthy(get(c2_120088, NM(433), SITE(199104))) ? 0.0 : ({ double t293773 = (1.1 * num(({ const Value t293771[] = {get(c2_120088, NM(174), SITE(199102)), Value(3.4), Value(G.STOP2_6482)}; call(G.st3_6442, undefined, t293771, uint32_t(3)); }))); (t293773 * (1.0 - num(({ const Value t293772[] = {get(c2_120088, NM(174), SITE(199103)), Value((G.GO4_6484 + 0.4)), Value((G.OFF4_6485 - 0.4))}; call(G.st3_6442, undefined, t293772, uint32_t(3)); })))); }))), Value(1.0)});
}
// put 186803
Value w22425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120202 = c[0]; 
(void)({ const Value t294099 = made(SHAPE(3071), {get(d_120202, NM(2282), SITE(199308)), get(d_120202, NM(1318), SITE(199309)), get(d_120202, NM(2190), SITE(199310)), get(d_120202, NM(3763), SITE(199311))}); set(self, NM(473), t294099, SITE(199312)); t294099; });
(void)({ const Value t294100 = get(d_120202, NM(2394), SITE(199313)); set(self, NM(2394), t294100, SITE(199314)); t294100; });
for (Walk t294101(get(d_120202, NM(2394), SITE(199315))); t294101.next();) { Value s2_120203 = t294101.now();
(void)({ Value t294104 = ({ Value t294102 = get(self, NM(4458), SITE(199318)); element(t294102, get(s2_120203, NM(80), SITE(199319))); }); ({ const Value t294103 = glue({TX(14165), get(s2_120203, NM(91), SITE(199316)), TX(17621), get(s2_120203, NM(167), SITE(199317)), TX(17622)}); set(t294104, NM(108), t294103, SITE(199320)); t294103; }); });
}
(void)({ const Value t294106 = ({ const Value t294105 = null; set(self, NM(1294), t294105, SITE(199321)); t294105; }); set(self, NM(220), t294106, SITE(199322)); t294106; });
(void)({ const Value t294107 = null; set(self, NM(1435), t294107, SITE(199323)); t294107; });
(void)({ const double t294108 = 0.0; set(self, NM(174), Value(t294108), SITE(199324)); t294108; });
(void)({ const Value t294109 = Value(object()); set(self, NM(4016), t294109, SITE(199325)); t294109; });
(void)({ const bool t294110 = false; set(self, NM(563), Value(t294110), SITE(199326)); t294110; });
(void)({ const Value t294111 = null; set(self, NM(4464), t294111, SITE(199327)); t294111; });
(void)({ const Value t294112 = made(SHAPE(3070), {TX(17614), null, Value(1.0)}); set(self, NM(446), t294112, SITE(199328)); t294112; });
(void)({ const Value t294113 = made(SHAPE(3069), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t294113, SITE(199329)); t294113; });
(void)({ const Value t294114 = Value(object()); set(self, NM(4465), t294114, SITE(199330)); t294114; });
(void)({ const Value t294115 = null; set(self, NM(1146), t294115, SITE(199331)); t294115; });
(void)({ const bool t294116 = true; set(self, NM(1398), Value(t294116), SITE(199332)); t294116; });
(void)({ const Value t294117 = self; invoke(t294117, NM(2184), SITE(199333), nullptr, uint32_t(0)); });
return undefined;
}
// layout 187009
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120246 = c[0]; Value h4_120247 = c[1]; 
(void)({ const Value t294376 = w_120246; set(self, NM(4), t294376, SITE(199591)); t294376; });
(void)({ const Value t294377 = h4_120247; set(self, NM(140), t294377, SITE(199592)); t294377; });
(void)({ const Value t294378 = global(NM(422), SITE(199593)); set(self, NM(2825), t294378, SITE(199594)); t294378; });
double d_120248 = ({ const double t294380 = Jmin(2.0, num(({ const Value t294379 = global(NM(422), SITE(199595)); truthy(t294379) ? t294379 : Value(1.0); }))); set(self, NM(4207), Value(t294380), SITE(199596)); t294380; });
(void)({ Value t294382 = get(self, NM(186), SITE(199597)); ({ const double t294381 = Jround((num(w_120246) * d_120248)); set(t294382, NM(29), Value(t294381), SITE(199598)); t294381; }); });
(void)({ Value t294384 = get(self, NM(186), SITE(199599)); ({ const double t294383 = Jround((num(h4_120247) * d_120248)); set(t294384, NM(42), Value(t294383), SITE(199600)); t294383; }); });
bool low9_120249 = ({ const bool t294385 = less(w_120246, Value((num(h4_120247) * 1.15)), 1); set(self, NM(433), Value(t294385), SITE(199601)); t294385; }); bool big4_120250 = ({ const bool t294386 = (less(w_120246, Value(1000.0), 1) && less(h4_120247, Value(620.0), 1)); set(self, NM(34), Value(t294386), SITE(199602)); t294386; }); Value A3_120251 = ({ const Value t294387 = get(self, NM(488), SITE(199603)); invoke(t294387, NM(11), SITE(199604), nullptr, uint32_t(0)); }); Value B14_120252 = ({ const Value t294388 = get(get(self, NM(488), SITE(199605)), NM(3863), SITE(199606)); invoke(t294388, NM(11), SITE(199607), nullptr, uint32_t(0)); }); double l_120253 = Jmax(0.0, ({ Value t294389 = get(B14_120252, NM(12), SITE(199608)); (num(t294389) - num(get(A3_120251, NM(12), SITE(199609)))); })); double W9_120254 = ({ double t294390 = (num(w_120246) - l_120253); Jmin(t294390, num(get(B14_120252, NM(29), SITE(199610)))); }); double b_120255 = Jmax(0.0, ({ Value t294391 = get(A3_120251, NM(2096), SITE(199611)); (num(t294391) - num(get(B14_120252, NM(2096), SITE(199612)))); })); double col_120256 = (W9_120254 / 3.0); Value L5_120257 = ({ const Value t294392 = Value(object()); set(self, NM(207), t294392, SITE(199613)); t294392; });
double foot8_120258 = (b_120255 + (low9_120249 ? (big4_120250 ? 56.0 : 30.0) : 88.0)); double lab2_120259 = (low9_120249 ? 40.0 : 48.0);
(void)({ const double t294393 = (low9_120249 ? Jmin(((col_120256 * 0.5) / 0.16), (num(h4_120247) * 1.2)) : Jmin(((col_120256 * 0.75) / 0.16), (num(h4_120247) * 0.95))); set(L5_120257, NM(152), Value(t294393), SITE(199614)); t294393; });
double thing2_120260 = ({ double t294394 = (0.2 * G.F5_6499); (t294394 * num(get(L5_120257, NM(152), SITE(199615)))); });
(void)({ const double t294395 = ((((num(h4_120247) - foot8_120258) - lab2_120259) - (low9_120249 ? 8.0 : 4.0)) - (thing2_120260 / 2.0)); set(L5_120257, NM(330), Value(t294395), SITE(199616)); t294395; });
(void)({ const double t294396 = (num(get(L5_120257, NM(330), SITE(199617))) - (thing2_120260 / 2.0)); set(L5_120257, NM(13), Value(t294396), SITE(199618)); t294396; });
(void)({ const double t294397 = (low9_120249 ? (0.075 * num(get(L5_120257, NM(152), SITE(199619)))) : (0.118 * num(get(L5_120257, NM(152), SITE(199620))))); set(L5_120257, NM(1121), Value(t294397), SITE(199621)); t294397; });
(void)({ const double t294399 = Jround((({ Value t294398 = get(L5_120257, NM(13), SITE(199622)); (num(t294398) - num(get(L5_120257, NM(1121), SITE(199623)))); }) - (low9_120249 ? 6.0 : 12.0))); set(L5_120257, NM(807), Value(t294399), SITE(199624)); t294399; });
if (!low9_120249) {
(void)({ const double t294401 = ({ Value t294400 = get(L5_120257, NM(807), SITE(199625)); Jmin(num(t294400), Jround((num(h4_120247) * 0.63))); }); set(L5_120257, NM(807), Value(t294401), SITE(199626)); t294401; });
}
(void)({ const Value t294404 = ({ const Value t294402 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t294403[] = {Value(function(w22447, "", 1, {Value(l_120253), Value(col_120256), Value(low9_120249)}, 2))}; invoke(t294402, NM(16), SITE(199627), t294403, uint32_t(1)); }); }); set(L5_120257, NM(331), t294404, SITE(199628)); t294404; });
if (low9_120249) {
{
double x_120262 = Jmax(226.0, (W9_120254 * 0.235));
(void)({ const double t294405 = (l_120253 + (W9_120254 * 0.955)); set(L5_120257, NM(2409), Value(t294405), SITE(199629)); t294405; });
(void)({ const Value t294406 = made(SHAPE(2235), {Value((l_120253 + x_120262)), Value((big4_120250 ? 34.0 : 14.0)), Value(((W9_120254 - x_120262) - (big4_120250 ? 44.0 : 20.0))), Value((num(get(L5_120257, NM(807), SITE(199630))) - (big4_120250 ? 90.0 : 34.0)))}); set(L5_120257, NM(2962), t294406, SITE(199631)); t294406; });
double cw_120263 = Jmin(Jmin((big4_120250 ? 190.0 : 118.0), ((num(get(L5_120257, NM(807), SITE(199632))) - 78.0) / 1.42)), (x_120262 - 40.0));
(void)({ const Value t294407 = made(SHAPE(3073), {Value((l_120253 + (big4_120250 ? 24.0 : 18.0))), Value(58.0), Value(cw_120263)}); set(L5_120257, NM(438), t294407, SITE(199633)); t294407; });
(void)({ const Value t294408 = made(SHAPE(3074), {Value((l_120253 + Jmin((x_120262 - (big4_120250 ? 60.0 : 40.0)), (((18.0 + cw_120263) + (((x_120262 - 18.0) - cw_120263) / 2.0)) - 4.0)))), Value((58.0 + (cw_120263 * 0.32))), Value(Jmin(26.0, (((x_120262 - cw_120263) - 40.0) / 2.3)))}); set(L5_120257, NM(2227), t294408, SITE(199634)); t294408; });
(void)({ const Value t294409 = made(SHAPE(3074), {Value((num(w_120246) * 0.5)), Value((big4_120250 ? 86.0 : 44.0)), Value((big4_120250 ? 74.0 : 50.0))}); set(L5_120257, NM(133), t294409, SITE(199635)); t294409; });
}
} else {
{
double pw_120264 = (num(w_120246) * 0.63); double ph_120265 = ({ double t294411 = (num(get(L5_120257, NM(807), SITE(199636))) * 0.56); Jmax(t294411, (({ Value t294410 = get(L5_120257, NM(807), SITE(199637)); (num(t294410) - Jmax(116.0, (num(get(L5_120257, NM(807), SITE(199638))) * 0.3))); }) - 30.0)); }); double y_120266 = ((num(get(L5_120257, NM(807), SITE(199639))) - 32.0) - ph_120265);
(void)({ const Value t294412 = made(SHAPE(2235), {Value(16.0), Value(y_120266), Value(pw_120264), Value(ph_120265)}); set(L5_120257, NM(2962), t294412, SITE(199640)); t294412; });
double cw_120267 = (((num(w_120246) - pw_120264) - 16.0) - 30.0);
(void)({ const Value t294413 = made(SHAPE(3073), {Value(((num(w_120246) - cw_120267) - 10.0)), Value((y_120266 + Jmax(0.0, ((ph_120265 * 0.5) - (cw_120267 * 0.5))))), Value(cw_120267)}); set(L5_120257, NM(438), t294413, SITE(199641)); t294413; });
(void)({ const Value t294414 = made(SHAPE(3074), {Value(((num(w_120246) - 10.0) - (cw_120267 / 2.0))), Value(((y_120266 + Jmax(0.0, ((ph_120265 * 0.5) - (cw_120267 * 0.5)))) - (cw_120267 * 0.62))), Value((cw_120267 * 0.36))}); set(L5_120257, NM(2227), t294414, SITE(199642)); t294414; });
(void)({ const Value t294415 = made(SHAPE(3074), {Value((num(w_120246) * 0.57)), Value(Jmin((y_120266 - 14.0), (y_120266 * 0.8))), Value(Jmin(56.0, (num(w_120246) * 0.12)))}); set(L5_120257, NM(133), t294415, SITE(199643)); t294415; });
}
}
(void)({ const double t294416 = (low9_120249 ? (num(get(get(L5_120257, NM(2962), SITE(199644)), NM(140), SITE(199645))) / 1.05) : (num(get(get(L5_120257, NM(2962), SITE(199646)), NM(4), SITE(199647))) / 1.12)); set(L5_120257, NM(647), Value(t294416), SITE(199648)); t294416; });
(void)({ const double t294417 = (low9_120249 ? 1.0 : ((num(w_120246) / num(get(get(L5_120257, NM(2962), SITE(199649)), NM(4), SITE(199650)))) * 1.03)); set(L5_120257, NM(2), Value(t294417), SITE(199651)); t294417; });
(void)({ const double t294419 = (low9_120249 ? (num(get(get(L5_120257, NM(2962), SITE(199652)), NM(140), SITE(199653))) / 4.85) : ({ double t294418 = (num(w_120246) / 7.4); Jmin(t294418, ((num(get(L5_120257, NM(807), SITE(199654))) - 16.0) / 6.9)); })); set(L5_120257, NM(4471), Value(t294419), SITE(199655)); t294419; });
(void)({ const double t294421 = ({ Value t294420 = (low9_120249 ? get(get(L5_120257, NM(2962), SITE(199656)), NM(4), SITE(199657)) : w_120246); (num(t294420) / num(get(L5_120257, NM(4471), SITE(199658)))); }); set(L5_120257, NM(296), Value(t294421), SITE(199659)); t294421; });
(void)({ const double t294422 = (low9_120249 ? 0.85 : 1.35); set(L5_120257, NM(1795), Value(t294422), SITE(199660)); t294422; });
(void)({ const double t294423 = (low9_120249 ? 1.0 : 0.74); set(L5_120257, NM(57), Value(t294423), SITE(199661)); t294423; });
(void)({ const double t294424 = (low9_120249 ? 0.5 : 0.8); set(L5_120257, NM(245), Value(t294424), SITE(199662)); t294424; });
(void)({ const double t294429 = ({ Value t294428 = ({ Value t294425 = get(get(L5_120257, NM(2962), SITE(199663)), NM(8), SITE(199664)); add(t294425, get(get(L5_120257, NM(2962), SITE(199665)), NM(140), SITE(199666))); }); (num(t294428) - ({ double t294427 = ({ Value t294426 = add(get(L5_120257, NM(1795), SITE(199667)), Value(1.6)); (num(t294426) * num(get(L5_120257, NM(4471), SITE(199668)))); }); (t294427 * num(get(L5_120257, NM(57), SITE(199669)))); })); }); set(L5_120257, NM(2706), Value(t294429), SITE(199670)); t294429; });
(void)({ const Value t294430 = Value(object()); set(self, NM(4465), t294430, SITE(199671)); t294430; });
(void)({ const Value t294431 = get(get(self, NM(488), SITE(199672)), NM(18), SITE(199673)); ({ const Value t294432[] = {TX(117), Value(!!low9_120249)}; invoke(t294431, NM(19), SITE(199674), t294432, uint32_t(2)); }); });
(void)({ const Value t294433 = get(get(self, NM(488), SITE(199675)), NM(18), SITE(199676)); ({ const Value t294434[] = {TX(3581), Value(!!big4_120250)}; invoke(t294433, NM(19), SITE(199677), t294434, uint32_t(2)); }); });
(void)({ Value t294436 = get(get(self, NM(2338), SITE(199678)), NM(22), SITE(199679)); ({ const Value t294435 = add(Value((foot8_120258 - b_120255)), TX(8)); set(t294436, NM(42), t294435, SITE(199680)); t294435; }); });
(void)({ const Value t294437 = listed({TX(3346), TX(3344), TX(3345)}); ({ const Value t294438[] = {Value(function(w22448, "", 2, {L5_120257, Value(low9_120249), Value(l_120253), Value(col_120256), h4_120247, Value(foot8_120258), self}, 2))}; invoke(t294437, NM(21), SITE(199681), t294438, uint32_t(1)); }); });
return undefined;
}
// calendar 187396
Value w22474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294986 = self; needObject(t294986); Value x_120489 = get(t294986, NM(7), SITE(200224)); Value L5_120490 = get(t294986, NM(207), SITE(200225)); Value T6_120491 = get(t294986, NM(807), SITE(200226)); Value c2_120492 = get(L5_120490, NM(438), SITE(200227)); Value k_120493 = get(c2_120492, NM(4), SITE(200228)); Value p_120494 = ({ const Value t294987[] = {x_120489, k_120493}; construct(G.Pen5_6492, t294987, uint32_t(2)); }); Value on14_120495 = (equal(get(self, NM(220), SITE(200230)), TX(3345)) ? get(self, NM(174), SITE(200229)) : Value((-1.0))); double z_120496 = (num(k_120493) * num(get(get(self, NM(1464), SITE(200231)), NM(103), SITE(200232))));
(void)({ const Value t294988 = p_120494; ({ const Value t294989[] = {add(get(c2_120492, NM(7), SITE(200233)), Value(2.0)), add(get(c2_120492, NM(8), SITE(200234)), Value(4.0)), Value(function(w22475, "", 1, {}, 2))}; invoke(t294988, NM(81), SITE(200235), t294989, uint32_t(3)); }); });
(void)({ const Value t294990 = p_120494; ({ const Value t294991[] = {get(c2_120492, NM(7), SITE(200236)), get(c2_120492, NM(8), SITE(200237)), Value(function(w22476, "", 1, {Value(z_120496), on14_120495, T6_120491, self}, 2))}; invoke(t294990, NM(81), SITE(200238), t294991, uint32_t(3)); }); });
return undefined;
}
// key 187501
Value w22487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_120570 = ({ const Value t295173 = get(get(self, NM(4016), SITE(200359)), NM(2282), SITE(200360)); truthy(t295173) ? t295173 : Value(0.0); }); double turn8_120571 = (truthy(get(self, NM(3867), SITE(200361))) ? 1.0 : 0.0);
(void)({ const Value t295177 = (truthy(get(self, NM(757), SITE(200364))) ? Value(0.0) : ({ Value t295176 = ({ const Value t295174 = get(self, NM(1312), SITE(200362)); truthy(t295174) ? t295174 : Value(0.0); }); add(t295176, Value(((turn8_120571 - num(({ const Value t295175 = get(self, NM(1312), SITE(200363)); truthy(t295175) ? t295175 : Value(0.0); }))) * 0.3))); })); set(self, NM(1312), t295177, SITE(200365)); t295177; });
Value q2_120572 = get(self, NM(1312), SITE(200366)); double z_120573 = (0.012 * num(a2_120570));
(void)({ const Value t295178 = self; ({ const Value t295179[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t295178, NM(4474), SITE(200367), t295179, uint32_t(6)); }); });
(void)({ const Value t295180 = self; ({ const Value t295181[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t295180, NM(4474), SITE(200368), t295181, uint32_t(6)); }); });
for (Walk t295182(listed({Value(0.0), Value(0.004), Value(0.008)})); t295182.next();) { Value e_120574 = t295182.now();
(void)({ const Value t295183 = self; ({ const Value t295184[] = {Value(0.0), add(e_120574, Value(z_120573)), Value(function(w22488, "", 1, {e_120574, q2_120572}, 2))}; invoke(t295183, NM(1309), SITE(200369), t295184, uint32_t(3)); }); });
}
(void)({ const Value t295185 = self; ({ const Value t295186[] = {Value(0.0), Value((0.006 + z_120573)), Value(function(w22490, "", 1, {}, 2))}; invoke(t295185, NM(1309), SITE(200370), t295186, uint32_t(3)); }); });
(void)({ const Value t295187 = self; ({ const Value t295188[] = {Value(0.0), Value((0.007 + z_120573)), Value(function(w22491, "", 1, {q2_120572}, 2))}; invoke(t295187, NM(1309), SITE(200371), t295188, uint32_t(3)); }); });
return undefined;
}
// function 188070
Value w22584(const Call& c) { (void)c;   const Value tip2_120887 = c.fn->held_()[0];  Value p2_120892 = c[0]; 
return ({ const Value t295952 = p2_120892; ({ const Value t295953[] = {Value((num(tip2_120887) * 0.1)), Value((0.11 + (0.03 * num(tip2_120887)))), Value(0.5), Value(0.009)}; invoke(t295952, NM(239), SITE(200888), t295953, uint32_t(4)); }); });
}
// heardrival 188935
Value w22698(const Call& c) { (void)c;     Value q2_121387 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.4), Value(8.0), listed({TX(3638), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4709), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4898), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1184), Value((-15.0)), Value(0.3)})}), Value(function(w22699, "live", 2, {q2_121387}, 2))});
}
// back 189132
Value w22734(const Call& c) { Globals& G = *now_; (void)c;     Value p_121475 = c[0]; Value w_121476 = c[1]; Value h4_121477 = c[2]; 
(void)({ const Value t297345[] = {p_121475, Value((-0.1)), add(w_121476, Value(0.2)), h4_121477, TX(17959)}; call(G.block7_6589, undefined, t297345, uint32_t(5)); });
(void)({ const Value t297346 = p_121475; ({ const Value t297347[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17960), G.INK21_6567}; invoke(t297346, NM(61), SITE(201604), t297347, uint32_t(6)); }); });
(void)({ const Value t297348 = p_121475; ({ const Value t297349[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4419), G.INK21_6567}; invoke(t297348, NM(61), SITE(201605), t297349, uint32_t(6)); }); });
(void)({ const Value t297350 = p_121475; ({ const Value t297351[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1867)}; invoke(t297350, NM(61), SITE(201606), t297351, uint32_t(5)); }); });
(void)({ const Value t297352 = p_121475; ({ const Value t297353[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17961), G.INK21_6567, Value(0.02)}; invoke(t297352, NM(61), SITE(201607), t297353, uint32_t(7)); }); });
for (Walk t297354(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t297354.next();) { const Value t297355 = listOf(t297354.now()); Value a2_121478 = element(t297355, 0.0); Value y_121479 = element(t297355, 1.0);
{
(void)({ const Value t297356 = p_121475; ({ const Value t297357[] = {a2_121478, y_121479, Value(0.38), Value(0.27), TX(17962), G.INK21_6567, Value(0.01)}; invoke(t297356, NM(61), SITE(201608), t297357, uint32_t(7)); }); });
(void)({ const Value t297358 = p_121475; ({ const Value t297359[] = {add(a2_121478, Value(0.04)), add(y_121479, Value(0.05)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297358, NM(61), SITE(201609), t297359, uint32_t(6)); }); });
(void)({ const Value t297360 = p_121475; ({ const Value t297361[] = {add(a2_121478, Value(0.04)), add(y_121479, Value(0.15)), Value(0.3), Value(0.05), TX(4461), Value(0.0)}; invoke(t297360, NM(61), SITE(201610), t297361, uint32_t(6)); }); });
}
}
(void)({ const Value t297362[] = {p_121475, w_121476, TX(17963)}; call(G.tarmac2_6588, undefined, t297362, uint32_t(3)); });
{ double i_121480 = 0.0;
for (; (i_121480 < 26.0); (i_121480 = (i_121480 + 1.0))) {
{
double a2_121481 = (num(({ const Value t297364[] = {Value(9.0), Value(i_121480)}; call(G.hash_268, undefined, t297364, uint32_t(2)); })) * num(w_121476));
(void)({ const Value t297365 = p_121475; ({ const Value t297366[] = {listed({listed({Value(a2_121481), Value(G.BACK7_6571)}), listed({Value((a2_121481 + (0.04 * (num(({ const Value t297367[] = {Value(8.0), Value(i_121480)}; call(G.hash_268, undefined, t297367, uint32_t(2)); })) - 0.5)))), Value(({ double t297369 = (G.BACK7_6571 + 0.08); (t297369 + (0.1 * num(({ const Value t297368[] = {Value(7.0), Value(i_121480)}; call(G.hash_268, undefined, t297368, uint32_t(2)); })))); }))})}), TX(17964), Value(0.014)}; invoke(t297365, NM(117), SITE(201611), t297366, uint32_t(3)); }); });
}
} }
return undefined;
}
// before 189244
Value w22751(const Call& c) { (void)c;     Value q2_121524 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(9.0), listed({TX(3336), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4705), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4710), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11918), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22752, "live", 2, {q2_121524}, 2))});
}
// function 189701
Value w22827(const Call& c) { (void)c;   const Value bw_121703 = c.fn->held_()[0]; const Value bh_121704 = c.fn->held_()[1]; const Value u_121722 = c.fn->held_()[2]; const Value big4_121702 = c.fn->held_()[3]; const Value t_121716 = c.fn->held_()[4];  Value p3_121724 = c[0]; 
return ({ double t298123 = (1.05 / num(big4_121702)); f6359(p3_121724, bw_121703, bh_121704, u_121722, t298123, (0.97 / num(big4_121702)), t_121716); });
}
// at19 190302
Value f22895(double u_121976, Value x02_121968, Value x12_121970, Value y02_121969, Value y12_121971, Value sag_121972) { Globals& G = *now_; 
return listed({({ const Value t298627[] = {x02_121968, x12_121970, Value(u_121976)}; call(G.mix38_6624, undefined, t298627, uint32_t(3)); }), Value(({ Value t298629 = ({ const Value t298628[] = {y02_121969, y12_121971, Value(u_121976)}; call(G.mix38_6624, undefined, t298628, uint32_t(3)); }); (num(t298629) - (((num(sag_121972) * 4.0) * u_121976) * (1.0 - u_121976))); }))});
}
// function 190318
Value w22900(const Call& c) { (void)c;     Value p2_121996 = c[0]; 
(void)({ const Value t298641 = p2_121996; ({ const Value t298642[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18152), Value(0.02)}; invoke(t298641, NM(117), SITE(202198), t298642, uint32_t(3)); }); });
for (Walk t298643(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t298643.next();) { const Value t298644 = listOf(t298643.now()); Value x_121997 = element(t298644, 0.0); Value y_121998 = element(t298644, 1.0); Value d_121999 = element(t298644, 2.0);
(void)({ const Value t298645 = p2_121996; ({ const Value t298646[] = {listed({listed({x_121997, y_121998}), listed({add(x_121997, Value((num(d_121999) * 0.11))), add(y_121998, Value(0.05))}), listed({add(x_121997, Value((num(d_121999) * 0.05))), add(y_121998, Value(0.01))}), listed({add(x_121997, Value((num(d_121999) * 0.1))), Value((num(y_121998) - 0.01))})}), TX(18153)}; invoke(t298645, NM(124), SITE(202199), t298646, uint32_t(2)); }); });
}
(void)({ const Value t298647 = p2_121996; ({ const Value t298648[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18153)}; invoke(t298647, NM(171), SITE(202200), t298648, uint32_t(4)); }); });
(void)({ const Value t298649 = p2_121996; ({ const Value t298650[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18154)}; invoke(t298649, NM(124), SITE(202201), t298650, uint32_t(2)); }); });
return undefined;
}
// stopped 190605
Value w22948(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299051[] = {made(SHAPE(3139), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6652, undefined, t299051, uint32_t(1)); });
}
// function 191735
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122678 = c[0]; 
(void)({ const Value t300648 = p3_122678; ({ const Value t300649[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17759), G.INK22_6622, Value(0.003)}; invoke(t300648, NM(472), SITE(203111), t300649, uint32_t(7)); }); });
(void)({ const Value t300650 = p3_122678; ({ const Value t300651[] = {TX(18507), TX(17759), G.INK22_6622, Value(0.003)}; invoke(t300650, NM(473), SITE(203112), t300651, uint32_t(4)); }); });
(void)({ const Value t300652 = p3_122678; ({ const Value t300653[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4033), Value(0.0)}; invoke(t300652, NM(61), SITE(203113), t300653, uint32_t(6)); }); });
return undefined;
}
// live 192017
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value p_122872 = c[0]; Value t_122873 = c[1]; Value q3_122874 = c[2]; 
bool laugh_122875 = (equal(get(q3_122874, NM(1137), SITE(203330)), TX(3232)) && less(({ const Value t301104[] = {q3_122874, t_122873}; call(G.now4_6672, undefined, t301104, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t301109 = (num(({ const Value t301105[] = {q3_122874, Value(1.25)}; call(G.pit2_6670, undefined, t301105, uint32_t(2)); })) - 0.06); f6780(p_122872, TX(3248), 0.62, Value(t301109), 1.25, made(SHAPE(3210), {t_122873, TX(1379), listed({Value(0.16), Value((-0.46))}), TX(4985), Value(function(w23213, "what", 1, {}, 2)), ({ const Value t301106 = q3_122874; ({ const Value t301107[] = {TX(3248), t_122873}; invoke(t301106, NM(2515), SITE(203331), t301107, uint32_t(2)); }); }), (truthy(({ const Value t301108 = get(q3_122874, NM(1137), SITE(203332)); !truthy(t301108) ? t301108 : Value(!laugh_122875); })) ? TX(3003) : TX(2)), (laugh_122875 ? TX(4958) : TX(4957)), Value(1.0)})); });
(void)({ const Value t301110[] = {p_122872, t_122873, Value(1.0), Value((num(get(q3_122874, NM(552), SITE(203333))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6619, undefined, t301110, uint32_t(6)); });
return undefined;
}
// function 192809
Value w23354(const Call& c) { (void)c;   const Value z_123263 = c.fn->held_()[0]; const Value i_123280 = c.fn->held_()[1];  Value j_123281 = c[0]; 
return glue({TX(3000), ({ const Value t302287 = ({ Value t302286 = element(z_123263, 0.0); add(t302286, Value((num(i_123280) * 3.4))); }); ({ const Value t302288[] = {Value(1.0)}; invoke(t302287, NM(437), SITE(204293), t302288, uint32_t(1)); }); }), TX(2988), ({ const Value t302290 = Value(({ double t302289 = (num(element(z_123263, 1.0)) - 14.0); (t302289 + (num(j_123281) * 3.8)); })); ({ const Value t302291[] = {Value(1.0)}; invoke(t302290, NM(437), SITE(204294), t302291, uint32_t(1)); }); }), TX(18685), (truthy(Jmod(num(add(i_123280, j_123281)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// back 193204
Value w23431(const Call& c) { Globals& G = *now_; (void)c;   const double X_123594 = num(c.fn->held_()[0]); const double W9_123593 = num(c.fn->held_()[1]);  Value p_123595 = c[0]; 
(void)({ const Value t302981[] = {p_123595, Value((X_123594 + 0.1))}; call(G.line8_6747, undefined, t302981, uint32_t(2)); });
(void)({ const Value t302982[] = {p_123595, Value((X_123594 - 0.25)), Value((W9_123593 - 0.2)), Value(2.75), TX(18856)}; call(G.gantry_6749, undefined, t302982, uint32_t(5)); });
return undefined;
}
// shake 193210
double f23433(Value k_123602, Value t_123597) { Globals& G = *now_; 
return (0.005 * num(({ const Value t302995[] = {Value(({ double t302996 = (num(t_123597) * 31.0); (t302996 + (num(k_123602) * 2.0)); }))}; call(G.sin13_6708, undefined, t302995, uint32_t(1)); })));
}
// function 193860
Value w23550(const Call& c) { (void)c;   const Value f3_123844 = c.fn->held_()[0];  Value k_123847 = c[0]; 
return Value((equal(element(get(get(f3_123844, NM(473), SITE(205414)), NM(302), SITE(205415)), k_123847), Value(true)) || less(element(get(get(f3_123844, NM(473), SITE(205416)), NM(302), SITE(205417)), k_123847), Value(0.08), 1)));
}
// draw 193991
Value w23567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123874 = c[0]; 
Value y_123875 = (truthy(stay_123874) ? ({ Value t303975; t303975 = ({ const Value t303978 = ({ const Value t303976 = get(self, NM(547), SITE(205535)); ({ const Value t303977[] = {TX(18921)}; invoke(t303976, NM(2586), SITE(205536), t303977, uint32_t(1)); }); }); if (t303978.none()) goto L303974; get(t303978, NM(2587), SITE(205537)); }); L303974: t303975; }) : Value(0.0));
(void)({ const Value t303979 = Value(array()); set(self, NM(100), t303979, SITE(205538)); t303979; });
Value s2_123876 = get(self, NM(103), SITE(205539));
Value p_123877 = undefined;
if (!truthy(s2_123876)) {
{
(void)({ const Value t303980 = null; set(self, NM(1642), t303980, SITE(205540)); t303980; });
(void)({ const Value t303981 = get(self, NM(606), SITE(205541)); invoke(t303981, NM(1149), SITE(205542), nullptr, uint32_t(0)); });
(void)({ const Value t303982 = get(get(self, NM(547), SITE(205543)), NM(18), SITE(205544)); ({ const Value t303983[] = {TX(1593)}; invoke(t303982, NM(2593), SITE(205545), t303983, uint32_t(1)); }); });
(void)({ const Value t303984 = get(get(self, NM(547), SITE(205546)), NM(18), SITE(205547)); ({ const Value t303985[] = {TX(18922)}; invoke(t303984, NM(307), SITE(205548), t303985, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4494), SITE(205549)), NM(488), SITE(205550)), NM(2017), SITE(205551)))) {
(void)({ const Value t303986 = get(self, NM(547), SITE(205552)); ({ const Value t303987[] = {get(get(self, NM(4494), SITE(205553)), NM(488), SITE(205554))}; invoke(t303986, NM(4505), SITE(205555), t303987, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205556)), NM(220), SITE(205557)))) {
(void)({ const Value t303988 = get(self, NM(547), SITE(205558)); ({ const Value t303989[] = {get(get(self, NM(744), SITE(205559)), NM(488), SITE(205560))}; invoke(t303988, NM(2565), SITE(205561), t303989, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t303990 = get(get(self, NM(547), SITE(205562)), NM(18), SITE(205563)); ({ const Value t303991[] = {TX(18922)}; invoke(t303990, NM(2593), SITE(205564), t303991, uint32_t(1)); }); });
{
Value v_123879 = ({ const Value t303993 = ({ Arr* t303992 = array(2); t303992->push(s2_123876); spread(t303992, get(self, NM(81), SITE(205565))); const Value t303992r = call(G.view9_8368, undefined, t303992->a, uint32_t(t303992->n)); keep(t303992); t303992r; }); set(self, NM(296), t303993, SITE(205566)); t303993; });
if (!equal(get(v_123879, NM(2185), SITE(205567)), TX(3638))) {
(void)({ const Value t303994 = null; set(self, NM(2306), t303994, SITE(205568)); t303994; });
}
(void)(p_123877 = ({ const Value t303997 = ({ const Value t303996 = element(self, ({ Value t303995 = made(SHAPE(3261), {TX(3336), TX(18923), TX(18923), TX(18923), TX(3933), TX(3638), TX(969), TX(3025), TX(14687), TX(3932), TX(1113)}); element(t303995, get(v_123879, NM(2185), SITE(205569))); })); truthy(t303996) ? t303996 : get(self, NM(424), SITE(205570)); }); ({ const Value t303998[] = {self, v_123879}; invoke(t303997, NM(467), SITE(205571), t303998, uint32_t(2)); }); }));
}
Value word5_123878 = (truthy(get(self, NM(1642), SITE(205573))) ? glue({TX(18924), ({ const Value t303999[] = {get(self, NM(1642), SITE(205572))}; call(G.h3_6769, undefined, t303999, uint32_t(1)); }), TX(2804)}) : TX(2));
(void)({ const Value t304000 = null; set(self, NM(1642), t304000, SITE(205574)); t304000; });
(void)({ Value t304008 = get(self, NM(547), SITE(205589)); ({ const Value t304007 = glue({TX(18925), (truthy(get(p_123877, NM(158), SITE(205575))) ? TX(2) : TX(3336)), TX(5098), (truthy(get(p_123877, NM(158), SITE(205579))) ? glue({TX(18926), ({ const Value t304001 = global(NM(2616), SITE(205576)); ({ const Value t304002[] = {get(p_123877, NM(158), SITE(205577))}; invoke(t304001, NM(2617), SITE(205578), t304002, uint32_t(1)); }); }), TX(18927)}) : TX(2)), TX(2945), (truthy(get(p_123877, NM(1459), SITE(205582))) ? glue({TX(18928), ({ const Value t304003[] = {get(p_123877, NM(107), SITE(205580))}; call(G.h3_6769, undefined, t304003, uint32_t(1)); }), TX(18929)}) : ({ const Value t304004[] = {get(p_123877, NM(107), SITE(205581))}; call(G.h3_6769, undefined, t304004, uint32_t(1)); })), (truthy(get(p_123877, NM(1643), SITE(205584))) ? glue({TX(2964), ({ const Value t304005[] = {get(p_123877, NM(1643), SITE(205583))}; call(G.h3_6769, undefined, t304005, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2802), (truthy(s2_123876) ? ({ const Value t304006 = self; invoke(t304006, NM(2248), SITE(205585), nullptr, uint32_t(0)); }) : TX(2)), TX(18930), word5_123878, get(p_123877, NM(6), SITE(205586)), TX(14836), (truthy(get(p_123877, NM(191), SITE(205588))) ? glue({TX(18931), get(p_123877, NM(191), SITE(205587)), TX(2849)}) : TX(2))}); set(t304008, NM(108), t304007, SITE(205590)); t304007; }); });
{
Value t_123880 = ({ const Value t304009 = get(self, NM(547), SITE(205591)); ({ const Value t304010[] = {TX(18932)}; invoke(t304009, NM(2586), SITE(205592), t304010, uint32_t(1)); }); });
if (truthy(t_123880)) {
{
(void)({ const Value t304011 = t_123880; ({ const Value t304012[] = {get(get(self, NM(1899), SITE(205593)), NM(488), SITE(205594))}; invoke(t304011, NM(2702), SITE(205595), t304012, uint32_t(1)); }); });
(void)({ const Value t304013 = get(self, NM(1899), SITE(205596)); ({ const Value t304014[] = {Value(true)}; invoke(t304013, NM(1973), SITE(205597), t304014, uint32_t(1)); }); });
}
}
}
{
Value t_123881 = ({ const Value t304015 = get(self, NM(547), SITE(205598)); ({ const Value t304016[] = {TX(18933)}; invoke(t304015, NM(2586), SITE(205599), t304016, uint32_t(1)); }); });
if (truthy(t_123881)) {
(void)({ const Value t304017 = t_123881; ({ const Value t304018[] = {get(get(self, NM(101), SITE(205600)), NM(488), SITE(205601))}; invoke(t304017, NM(2702), SITE(205602), t304018, uint32_t(1)); }); });
}
}
{
Value t_123882 = ({ const Value t304019 = get(self, NM(547), SITE(205603)); ({ const Value t304020[] = {TX(18934)}; invoke(t304019, NM(2586), SITE(205604), t304020, uint32_t(1)); }); });
if (truthy(t_123882)) {
(void)({ const Value t304021 = t_123882; ({ const Value t304022[] = {get(get(self, NM(219), SITE(205605)), NM(488), SITE(205606))}; invoke(t304021, NM(2702), SITE(205607), t304022, uint32_t(1)); }); });
}
}
{
Value t_123883 = ({ const Value t304023 = get(self, NM(547), SITE(205608)); ({ const Value t304024[] = {TX(18935)}; invoke(t304023, NM(2586), SITE(205609), t304024, uint32_t(1)); }); });
if (truthy(t_123883)) {
(void)({ const Value t304025 = t_123883; ({ const Value t304026[] = {get(get(self, NM(778), SITE(205610)), NM(488), SITE(205611))}; invoke(t304025, NM(2702), SITE(205612), t304026, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t304027 = equal(element(get(self, NM(81), SITE(205613)), 0.0), TX(3167)); !t304027 ? Value(t304027) : get(s2_123876, NM(2212), SITE(205614)); }))) {
{
Value g_123884 = ({ const Value t304028 = G.tale_6026; ({ const Value t304029[] = {s2_123876}; invoke(t304028, NM(2216), SITE(205615), t304029, uint32_t(1)); }); });
if (truthy(g_123884)) {
(void)({ const Value t304030 = get(self, NM(2251), SITE(205616)); ({ const Value t304031[] = {made(SHAPE(584), {g_123884})}; invoke(t304030, NM(2445), SITE(205617), t304031, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2251), SITE(205618)), NM(220), SITE(205619)))) {
(void)({ const Value t304032 = get(self, NM(547), SITE(205620)); ({ const Value t304033[] = {get(get(self, NM(2251), SITE(205621)), NM(488), SITE(205622))}; invoke(t304032, NM(2565), SITE(205623), t304033, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(744), SITE(205624)), NM(220), SITE(205625)))) {
(void)({ const Value t304034 = get(self, NM(547), SITE(205626)); ({ const Value t304035[] = {get(get(self, NM(744), SITE(205627)), NM(488), SITE(205628))}; invoke(t304034, NM(2565), SITE(205629), t304035, uint32_t(1)); }); });
}
if (truthy(get(p_123877, NM(606), SITE(205630)))) {
(void)({ const Value t304038 = ({ const Value t304036 = get(self, NM(547), SITE(205631)); ({ const Value t304037[] = {TX(18936)}; invoke(t304036, NM(2586), SITE(205632), t304037, uint32_t(1)); }); }); ({ const Value t304039[] = {get(get(self, NM(606), SITE(205633)), NM(488), SITE(205634))}; invoke(t304038, NM(1449), SITE(205635), t304039, uint32_t(1)); }); });
} else {
(void)({ const Value t304040 = get(self, NM(606), SITE(205636)); invoke(t304040, NM(1149), SITE(205637), nullptr, uint32_t(0)); });
}
(void)({ const Value t304041 = get(get(self, NM(547), SITE(205638)), NM(18), SITE(205639)); ({ const Value t304042[] = {TX(1593), Value(!!truthy(get(p_123877, NM(606), SITE(205640))))}; invoke(t304041, NM(19), SITE(205641), t304042, uint32_t(2)); }); });
(void)({ Value t304047 = ({ const Value t304044 = get(self, NM(547), SITE(205642)); ({ const Value t304045[] = {TX(18921)}; invoke(t304044, NM(2586), SITE(205643), t304045, uint32_t(1)); }); }); ({ const Value t304046 = ({ const Value t304043 = y_123875; truthy(t304043) ? t304043 : Value(0.0); }); set(t304047, NM(2587), t304046, SITE(205644)); t304046; }); });
(void)({ const Value t304048 = self; invoke(t304048, NM(4293), SITE(205645), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(205646)))) {
(void)({ const Value t304049 = self; invoke(t304049, NM(1112), SITE(205647), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 194088
Value w23594(const Call& c) { (void)c;     Value q2_123944 = c[0]; 
return element(q2_123944, 1.0);
}
// shifting 194231
Value w23659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_124086 = ({ const Value t304739 = ({ Value t304736; t304736 = get(({ const Value t304737 = get(self, NM(3876), SITE(206344)); const Value t304738 = get(t304737, NM(4468), SITE(206345)); if (t304738.none()) goto L304735; call(t304738, t304737, nullptr, uint32_t(0)); }), NM(488), SITE(206346)); L304735: t304736; }); truthy(t304739) ? t304739 : Value(1.0); });
return glue({TX(19049), ({ const Value t304742 = ({ const Value t304740 = listed({listed({Value(1.0), TX(5160)}), listed({Value(2.0), TX(18725)})}); ({ const Value t304741[] = {Value(function(w23660, "", 1, {b_124086}, 2))}; invoke(t304740, NM(16), SITE(206347), t304741, uint32_t(1)); }); }); ({ const Value t304743[] = {TX(2)}; invoke(t304742, NM(17), SITE(206348), t304743, uint32_t(1)); }); }), TX(2849)});
}
// over 194398
Value w23729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_124235 = c[0]; Value again4_124236 = c[1]; 
if (((!truthy(again4_124236) && ({ Value t305224 = get(self, NM(2131), SITE(206824)); equal(t305224, get(q2_124235, NM(80), SITE(206825))); })) || !truthy(({ const Value t305225 = self; invoke(t305225, NM(123), SITE(206826), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t305226 = self; invoke(t305226, NM(1159), SITE(206827), nullptr, uint32_t(0)); });
Value me_124237 = get(self, NM(610), SITE(206828)); Value room9_124238 = ({ const Value t305227[] = {get(q2_124235, NM(2237), SITE(206829))}; call(G.hall4_6780, undefined, t305227, uint32_t(1)); }); Value l_124239 = ({ const Value t305228 = get(q2_124235, NM(210), SITE(206830)); ({ const Value t305229[] = {Value(function(w23730, "", 1, {}, 2))}; invoke(t305228, NM(70), SITE(206831), t305229, uint32_t(1)); }); });
(void)({ const Value t305235 = ({ const Value t305230 = self; ({ const Value t305231[] = {({ const Value t305232[] = {({ const Value t305233 = l_124239; ({ const Value t305234[] = {Value(function(w23731, "", 1, {}, 2))}; invoke(t305233, NM(16), SITE(206832), t305234, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206833)), t305232, uint32_t(1)); })}; invoke(t305230, NM(834), SITE(206834), t305231, uint32_t(1)); }); }); ({ const Value t305236[] = {Value(function(w23732, "", 1, {me_124237, l_124239, q2_124235, room9_124238, again4_124236, self}, 2))}; invoke(t305235, NM(1340), SITE(206835), t305236, uint32_t(1)); }); });
return undefined;
}
// function 194728
Value w23771(const Call& c) { Globals& G = *now_; (void)c;     Value t_124293 = c[0]; Value sec7_124294 = c[1]; Value who3_124295 = c[2]; 
Value e_124296 = ({ const Value t305419[] = {TX(14090)}; call(G.__6783, undefined, t305419, uint32_t(1)); });
(void)({ const Value t305420[] = {G.capT_6836}; call(global(NM(1335), SITE(207046)), undefined, t305420, uint32_t(1)); });
(void)({ const bool t305421 = !truthy(t_124293); set(e_124296, NM(1167), Value(t305421), SITE(207047)); t305421; });
if (!truthy(t_124293)) {
return undefined;
}
(void)({ const Value t305422 = t_124293; set(e_124296, NM(109), t305422, SITE(207048)); t305422; });
if (truthy(who3_124295)) {
{
Value b_124297 = ({ const Value t305423 = global(NM(5), SITE(207049)); ({ const Value t305424[] = {TX(74)}; invoke(t305423, NM(41), SITE(207050), t305424, uint32_t(1)); }); });
(void)({ const Value t305425 = who3_124295; set(b_124297, NM(109), t305425, SITE(207051)); t305425; });
(void)({ const Value t305426 = e_124296; ({ const Value t305427[] = {b_124297, TX(67)}; invoke(t305426, NM(4517), SITE(207052), t305427, uint32_t(2)); }); });
}
}
(void)(G.capT_6836 = ({ const Value t305428[] = {Value(function(w23772, "", 0, {e_124296}, 2)), Value((num(sec7_124294) * 1000.0))}; call(global(NM(223), SITE(207053)), undefined, t305428, uint32_t(2)); }));
return undefined;
}
// pull 195658
Value w23851(const Call& c) { Globals& G = *now_; (void)c;     Value v_124412 = c[0]; 
bool first4_124413 = (less(G.drawn_6931, Value(0.0), 2) && less(v_124412, Value(0.0), 1));
(void)(G.drawn_6931 = v_124412);
if (first4_124413) {
{
(void)(G.wasSet_6915 = G.handOn_6909);
(void)(G.most_6917 = 0.0);
if (!truthy(G.wasSet_6915)) {
(void)({ const Value t306091[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t306091, uint32_t(1)); });
}
}
}
(void)(G.most_6917 = Jmax(G.most_6917, num(v_124412)));
if (truthy(G.wasSet_6915)) {
{
(void)(G.pulled_6914 = false);
if (truthy(({ const bool t306092 = less(v_124412, Value(0.3), 1); !t306092 ? Value(t306092) : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306093[] = {Value(false)}; call(G.hand6_6913, undefined, t306093, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6914 = less(v_124412, Value(0.3), 1));
if (less(v_124412, Value(0.0), 1)) {
{
(void)(G.handOn_6909 = Value(true));
return ({ const Value t306094 = G.host4_6791; ({ const Value t306095[] = {TX(3010), made(SHAPE(1211), {Value(70.0), (truthy(G.latch_6916) ? Value(G.most_6917) : v_124412)})}; invoke(t306094, NM(2539), SITE(207692), t306095, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t306097 = ({ const Value t306096 = G.latch_6916; !truthy(t306096) ? t306096 : Value((G.most_6917 > 0.3)); }); !truthy(t306097) ? t306097 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6909 = Value(false));
return call(G.setHand_6923, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6909 = Value(false));
(void)(G.handSelf_6912 = false);
(void)({ const Value t306098 = G.host4_6791; ({ const Value t306099[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(0.0)})}; invoke(t306098, NM(2539), SITE(207693), t306099, uint32_t(2)); }); });
return undefined;
}
// isOn 196410
Value w23966(const Call& c) { (void)c;     Value v_124511 = c[0]; Value on14_124512 = c[1]; 
return Value(({ Value t306678 = Value(toStr(v_124511)); equal(t306678, Value(toStr(on14_124512))); }));
}
// calLine 196415
Value w23971(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124522 = c[0]; 
return (truthy(get(get(G.S43_6810, NM(2577), SITE(208236)), NM(1237), SITE(208237))) ? ({ const Value t306687 = h4_124522; ({ const Value t306688[] = {TX(18965), glue({TX(19326), (truthy(({ const Value t306689 = h4_124522; ({ const Value t306690[] = {TX(19328)}; invoke(t306689, NM(443), SITE(208234), t306690, uint32_t(1)); }); })) ? TX(19327) : TX(2)), TX(19329)})}; invoke(t306687, NM(1662), SITE(208235), t306688, uint32_t(2)); }); }) : h4_124522);
}
// function 196437
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124556 = c.fn->held_()[0];  Value n3_124558 = c[0]; 
return ({ const Value t306749[] = {n3_124558, on14_124556}; call(G.isOn_7052, undefined, t306749, uint32_t(2)); });
}
// function 196534
Value w24035(const Call& c) { (void)c;     Value a2_124639 = c[0]; 
return listed({element(a2_124639, 0.0), element(a2_124639, 1.0)});
}
// learn2 196566
Value w24061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307253 = get(G.body2_6784, NM(18), SITE(208714)); ({ const Value t307254[] = {TX(19723), Value(({ Value t307257 = ({ const Value t307255 = G.store4_5170; ({ const Value t307256[] = {TX(5260), Value(0.0)}; invoke(t307255, NM(75), SITE(208715), t307256, uint32_t(2)); }); }); less(t307257, Value(G.LEARN_7090), 0); }))}; invoke(t307253, NM(19), SITE(208716), t307254, uint32_t(2)); }); });
}
// function 197063
Value w24129(const Call& c) { Globals& G = *now_; (void)c;     Value e_124762 = c[0]; 
if (truthy(({ const bool t307849 = equal(get(get(e_124762, NM(3895), SITE(209193)), NM(80), SITE(209194)), TX(19765)); !t307849 ? Value(t307849) : ({ const Value t307847 = G.evening2_7047; ({ const Value t307848[] = {get(get(e_124762, NM(3895), SITE(209195)), NM(114), SITE(209196))}; invoke(t307847, NM(4541), SITE(209197), t307848, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t307850 = get(e_124762, NM(3895), SITE(209198)); invoke(t307850, NM(1407), SITE(209199), nullptr, uint32_t(0)); });
(void)f6871(TX(3027), Value(true));
}
}
return undefined;
}
// hereFirst 197343
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124804 = get(get(G.tour_7129, NM(76), SITE(209330)), NM(104), SITE(209331));
if (truthy(({ const Value t307982 = ({ const Value t307980 = ({ const Value t307979 = ({ const Value t307978 = ({ const Value t307977 = get(G.S43_6810, NM(654), SITE(209332)); truthy(t307977) ? t307977 : get(G.tour_7129, NM(2540), SITE(209333)); }); truthy(t307978) ? t307978 : get(G.tour_7129, NM(690), SITE(209334)); }); truthy(t307979) ? t307979 : get(G.evening2_7047, NM(736), SITE(209335)); }); truthy(t307980) ? t307980 : Value(equal(get(G.pick6_7139, NM(123), SITE(209336)), n3_124804)); }); truthy(t307982) ? t307982 : Value(!truthy(lengthOf(({ const Value t307981[] = {n3_124804}; call(G.coursesIn_7142, undefined, t307981, uint32_t(1)); }), SITE(209337)))); }))) {
return undefined;
}
(void)({ Value t307985 = G.pick6_7139; ({ const Value t307984 = ({ const Value t307983 = n3_124804; set(G.pick6_7139, NM(104), t307983, SITE(209338)); t307983; }); set(t307985, NM(123), t307984, SITE(209339)); t307984; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return undefined;
}
// writes 197748
Value w24240(const Call& c) { Globals& G = *now_; (void)c;     Value e_124870 = c[0]; Value d_124871 = c[1]; 
Value s2_124872 = get(e_124870, NM(114), SITE(209590)); bool big4_124873 = equal(get(e_124870, NM(80), SITE(209591)), TX(19765)); Value low9_124874 = ({ const bool t308280 = (!big4_124873 && less(lengthOf(s2_124872, SITE(209592)), Value(1.0), 1)); !t308280 ? Value(t308280) : ({ const Value t308276 = regex(TX(19814), "i"); ({ const Value t308277[] = {({ const Value t308278 = s2_124872; ({ const Value t308279[] = {Value((-2.0))}; invoke(t308278, NM(81), SITE(209593), t308279, uint32_t(1)); }); })}; invoke(t308276, NM(72), SITE(209594), t308277, uint32_t(1)); }); }); }); Value c2_124875 = ({ const Value t308283 = ({ const Value t308281 = s2_124872; ({ const Value t308282[] = {Value((-1.0))}; invoke(t308281, NM(74), SITE(209595), t308282, uint32_t(1)); }); }); invoke(t308283, NM(1697), SITE(209596), nullptr, uint32_t(0)); }); Value l_124876 = (big4_124873 ? ({ const Value t308284 = G.LETTERS2_7182; ({ const Value t308285[] = {Value(0.0), Value(26.0)}; invoke(t308284, NM(74), SITE(209597), t308285, uint32_t(2)); }); }) : G.LETTERS2_7182); Value n3_124877 = lengthOf(l_124876, SITE(209598));
if (equal(d_124871, TX(13))) {
(void)({ const Value t308288 = ({ const Value t308286 = s2_124872; ({ const Value t308287[] = {Value(0.0), Value((-1.0))}; invoke(t308286, NM(74), SITE(209599), t308287, uint32_t(2)); }); }); set(e_124870, NM(114), t308288, SITE(209600)); t308288; });
} else {
if (equal(d_124871, TX(9))) {
{
if (({ Value t308289 = lengthOf(s2_124872, SITE(209601)); less(t308289, (big4_124873 ? Value(4.0) : (less(get(e_124870, NM(4549), SITE(209603)), Value(0.0), 1) ? get(e_124870, NM(4549), SITE(209602)) : Value(18.0))), 0); })) {
(void)({ const Value t308293 = add(s2_124872, (truthy(({ const bool t308292 = (big4_124873 || !truthy(s2_124872)); t308292 ? Value(t308292) : ({ const Value t308290 = s2_124872; ({ const Value t308291[] = {TX(67)}; invoke(t308290, NM(202), SITE(209604), t308291, uint32_t(1)); }); }); })) ? TX(11838) : TX(72))); set(e_124870, NM(114), t308293, SITE(209605)); t308293; });
}
}
} else {
(void)({ const Value t308300 = (truthy(s2_124872) ? ({ Value t308299 = ({ const Value t308294 = s2_124872; ({ const Value t308295[] = {Value(0.0), Value((-1.0))}; invoke(t308294, NM(74), SITE(209606), t308295, uint32_t(2)); }); }); add(t308299, f24241(element(l_124876, Jmod(num(add(Value(({ double t308298 = Jmax(0.0, num(({ const Value t308296 = l_124876; ({ const Value t308297[] = {c2_124875}; invoke(t308296, NM(229), SITE(209607), t308297, uint32_t(1)); }); }))); (t308298 + (equal(d_124871, TX(286)) ? 1.0 : (-1.0))); })), n3_124877)), num(n3_124877))), low9_124874)); }) : TX(11838)); set(e_124870, NM(114), t308300, SITE(209608)); t308300; });
}
}
return undefined;
}
// lineOf 197763
Value w24253(const Call& c) { Globals& G = *now_; (void)c;     Value k_124892 = c[0]; 
return ({ const Value t308362 = ({ const Value t308358 = k_124892; !truthy(t308358) ? t308358 : ({ const Value t308356 = G.shEl_7038; ({ const Value t308357[] = {glue({TX(19820), k_124892, TX(14283)})}; invoke(t308356, NM(2586), SITE(209629), t308357, uint32_t(1)); }); }); }); truthy(t308362) ? t308362 : ({ const Value t308361 = k_124892; !truthy(t308361) ? t308361 : ({ const Value t308359 = G.shEl_7038; ({ const Value t308360[] = {glue({TX(19821), k_124892, TX(14283)})}; invoke(t308359, NM(2586), SITE(209630), t308360, uint32_t(1)); }); }); }); });
}
// function 197840
Value w24291(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_7201, undefined, nullptr, uint32_t(0));
}
// function 197850
Value w24295(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308457[] = {G.againT_7192}; call(global(NM(1335), SITE(209697)), undefined, t308457, uint32_t(1)); });
}
// function 198858
Value w24342(const Call& c) { (void)c;     Value w_124994 = c[0]; 
return ({ const Value t308813 = get(global(NM(5), SITE(210030)), NM(4459), SITE(210031)); ({ const Value t308814[] = {add(w_124994, TX(19858))}; invoke(t308813, NM(834), SITE(210032), t308814, uint32_t(1)); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w45, "roadshape.js:45 function"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f322, "carart.js:1545 crease"},
{(const void*)w436, "germanykit.js:22 long"},
{(const void*)w626, "road.js:64 trend"},
{(const void*)w652, "road.js:134 function"},
{(const void*)w666, "road.js:143 function"},
{(const void*)w725, "road.js:49 function"},
{(const void*)f771, "road.js:221 profile2"}, {(const void*)w771, "road.js:221 profile2"},
{(const void*)w775, "road.js:222 wires"},
{(const void*)f831, "townfolk.js:46 townPieces"},
{(const void*)f884, "roadcars.js:72 kindOf4"},
{(const void*)f950, "townlight.js:13 lightAt2"},
{(const void*)f978, "figure.js:162 arm3"},
{(const void*)w1003, "figure.js:207 beer"},
{(const void*)w1049, "figure.js:212 grinder"},
{(const void*)w1068, "figure.js:214 bar"},
{(const void*)w1148, "wildkin.js:21 eye"},
{(const void*)f1285, "restplace.js:23 near14"}, {(const void*)w1285, "restplace.js:23 near14"},
{(const void*)g1427, "stationlocal.js:103 function"}, {(const void*)w1427, "stationlocal.js:103 function"},
{(const void*)w1594, "stationwild.js:33 function"},
{(const void*)g1776, "stationmoonrest.js:17 function"}, {(const void*)w1776, "stationmoonrest.js:17 function"},
{(const void*)g1783, "stationmoonrest.js:30 function"}, {(const void*)w1783, "stationmoonrest.js:30 function"},
{(const void*)g1788, "stationmoonrest.js:32 function"}, {(const void*)w1788, "stationmoonrest.js:32 function"},
{(const void*)g1833, "stationplays.js:48 rider2"}, {(const void*)w1833, "stationplays.js:48 rider2"},
{(const void*)g1866, "stationmoon.js:23 function"}, {(const void*)w1866, "stationmoon.js:23 function"},
{(const void*)w1908, "stationmoon.js:35 function"},
{(const void*)f2028, "weather.js:228 forget"},
{(const void*)f2093, "roadcut.js:21 shape12"},
{(const void*)w2120, "groundwork.js:19 function"},
{(const void*)f2148, "roadpaint.js:33 wide4"},
{(const void*)w2222, "roadpaint.js:88 function"},
{(const void*)f2275, "lightview.js:36 dazzle"},
{(const void*)f2339, "roadview.js:419 mouth2"},
{(const void*)w2352, "roadview.js:456 function"},
{(const void*)f2361, "roadview.js:469 foam"},
{(const void*)w2391, "roadview.js:516 function"},
{(const void*)w2409, "roadview.js:555 function"},
{(const void*)w2410, "roadview.js:556 function"},
{(const void*)f2412, "roadview.js:563 eachTree"},
{(const void*)f2467, "roadview.js:653 folk4"}, {(const void*)w2467, "roadview.js:653 folk4"},
{(const void*)w2654, "roadview.js:319 function"},
{(const void*)f2698, "roadview.js:775 inTown2"},
{(const void*)f2722, "roadview.js:937 end2"},
{(const void*)w2739, "roadview.js:955 function"},
{(const void*)f2747, "alpsvillage.js:34 e"},
{(const void*)f2767, "alpsland.js:77 fronts3"}, {(const void*)w2767, "alpsland.js:77 fronts3"},
{(const void*)w2906, "nevadaland.js:145 function"},
{(const void*)w2924, "nevadaland.js:173 function"},
{(const void*)w2928, "nevadaland.js:180 function"},
{(const void*)w2951, "nevadasights.js:168 function"},
{(const void*)f3068, "stalls.js:40 heap3"},
{(const void*)f3124, "asiaview.js:154 strip6"},
{(const void*)w3145, "asiaview.js:189 function"},
{(const void*)f3232, "africaplaces.js:34 sodalakes"},
{(const void*)f3303, "floridaview.js:108 grass"},
{(const void*)w3533, "mooncity.js:129 function"},
{(const void*)f3549, "mooncity.js:147 P15"},
{(const void*)f3550, "mooncity.js:147 F6"},
{(const void*)w3631, "moonsky.js:11 before"},
{(const void*)f3663, "moonlockview.js:51 live"},
{(const void*)f3694, "moonlockview.js:121 lockPanels"},
{(const void*)f3728, "dreamview.js:42 r4"},
{(const void*)w3775, "japankit.js:130 function"},
{(const void*)w3968, "japansights.js:37 function"},
{(const void*)f4128, "earth.js:26 parched"},
{(const void*)w4134, "earth.js:47 function"},
{(const void*)f4204, "earth.js:100 share9"}, {(const void*)w4204, "earth.js:100 share9"},
{(const void*)w4415, "borewall.js:39 function"},
{(const void*)f4436, "fans.js:32 blob3"},
{(const void*)w4472, "sites.js:319 function"},
{(const void*)f4517, "mend.js:22 line10"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4617, "form3.js:102 function"},
{(const void*)f4632, "form3.js:144 uv"}, {(const void*)w4632, "form3.js:144 uv"},
{(const void*)f4717, "form3.js:199 e"},
{(const void*)w4757, "houses.js:36 sheet"},
{(const void*)f4785, "lineup.js:15 plate6"},
{(const void*)f4797, "storypeople.js:8 people6"},
{(const void*)f4903, "gate.js:19 h4"},
{(const void*)f4909, "gate.js:27 face7"},
{(const void*)f4950, "tokyo.js:34 near14"}, {(const void*)w4950, "tokyo.js:34 near14"},
{(const void*)w5151, "solid.js:73 f3"},
{(const void*)w5254, "solid.js:151 function"},
{(const void*)w5255, "solid.js:151 function"},
{(const void*)f5357, "fork.js:28 edge8"},
{(const void*)f5414, "garage.js:12 portrait2"},
{(const void*)f5548, "retuned.js:38 retune"},
{(const void*)w5591, "builder.js:118 function"},
{(const void*)w5655, "builder.js:69 ok"},
{(const void*)f5680, "story.js:545 begin4"}, {(const void*)w5680, "story.js:545 begin4"},
{(const void*)w5763, "careerroad.js:71 done"},
{(const void*)f5784, "career.js:258 on14"},
{(const void*)f5795, "career.js:291 ladderWithout"},
{(const void*)f5797, "career.js:324 age"}, {(const void*)w5797, "career.js:324 age"},
{(const void*)w5848, "career.js:441 function"},
{(const void*)w5862, "career.js:522 function"},
{(const void*)w5883, "career.js:701 function"},
{(const void*)w5897, "career.js:724 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6139, "shopunder.js:37 at"},
{(const void*)w6331, "shophome.js:70 function"},
{(const void*)w6360, "shopshed.js:30 function"},
{(const void*)f6501, "shopshed.js:276 roll6"},
{(const void*)w6675, "shopdeal.js:9 function"},
{(const void*)w6920, "main.js:798 function"},
{(const void*)w6938, "shim.js:2 createElement"},
{(const void*)w6987, "draw.js:63 end"},
{(const void*)w7033, "draw.js:192 nitrous"},
{(const void*)w7087, "draw.js:256 function"},
{(const void*)w7088, "draw.js:257 at"},
{(const void*)w7108, "draw.js:293 function"},
{(const void*)w7199, "dials2.js:72 function"},
{(const void*)w7202, "dials2.js:82 back"},
{(const void*)w7204, "dials2.js:94 back"},
{(const void*)w7336, "dials2.js:426 function"},
{(const void*)w7339, "dials2.js:432 back"},
{(const void*)f7406, "dials.js:95 rnd5"},
{(const void*)w7482, "dials.js:232 back"},
{(const void*)w7491, "dials.js:270 live"},
{(const void*)w7559, "dials.js:401 function"},
{(const void*)w7570, "dials.js:410 back"},
{(const void*)w7577, "dials.js:416 function"},
{(const void*)w7602, "dials.js:439 live"},
{(const void*)w7746, "clocks.js:220 tank"},
{(const void*)w7903, "roadshape.js:39 wantOf"},
{(const void*)w8017, "loads.js:29 rod"},
{(const void*)w8128, "traffic.js:115 beam"},
{(const void*)w8204, "traffic.js:267 function"},
{(const void*)w8265, "traffic.js:367 back"},
{(const void*)w8288, "traffic.js:420 back"},
{(const void*)w8367, "traffic.js:546 bars2"},
{(const void*)w8763, "young.js:369 dash"},
{(const void*)w8798, "young.js:650 draw"},
{(const void*)w8855, "street.js:5 function"},
{(const void*)w8880, "street.js:197 bonnet"},
{(const void*)w9071, "cars2.js:85 rear"},
{(const void*)w9228, "room.js:22 top"},
{(const void*)w9244, "room.js:36 edge"},
{(const void*)w9362, "blades.js:29 constructor"},
{(const void*)w9486, "germanyview.js:37 burg"},
{(const void*)w9571, "germanydom.js:36 oldfront"},
{(const void*)w9699, "pumproofs.js:70 rect"},
{(const void*)w9935, "germanysights.js:112 boathouses"},
{(const void*)w10091, "germanylittles.js:22 pigeons"},
{(const void*)w10112, "germanylittles.js:65 cranes"},
{(const void*)w10154, "europe.js:23 juniper"},
{(const void*)w10170, "bends.js:8 feelOf"},
{(const void*)w10171, "bends.js:9 rampOf"},
{(const void*)w10203, "gallery.js:6 function"},
{(const void*)w10291, "townfolk.js:29 placeNear"},
{(const void*)w10366, "shadows.js:10 function"},
{(const void*)w10443, "roadcars.js:91 function"},
{(const void*)w10458, "roadhorn.js:18 side"},
{(const void*)w10571, "roadclose.js:11 rnd"},
{(const void*)w10606, "roadknown.js:6 constructor"},
{(const void*)w10611, "roadknown.js:12 step"},
{(const void*)w10614, "roadsolid.js:24 mine2"},
{(const void*)w10759, "roadpast.js:62 beside"},
{(const void*)w10815, "traffic.js:92 zips"},
{(const void*)w10824, "traffic.js:111 patience"},
{(const void*)w10828, "traffic.js:128 aims"},
{(const void*)w10888, "roadage.js:53 function"},
{(const void*)w10921, "roadage.js:90 function"},
{(const void*)w10988, "figure.js:5 ease3"},
{(const void*)w11010, "figure.js:30 yawn"},
{(const void*)w11093, "figure.js:114 slap"},
{(const void*)w11405, "stationplays.js:12 P8"},
{(const void*)g11424, "stationplays.js:85 function"}, {(const void*)w11424, "stationplays.js:85 function"},
{(const void*)w11461, "stationplays.js:107 function"},
{(const void*)w11473, "stationplays.js:112 function"},
{(const void*)w11540, "stationlife.js:73 p"},
{(const void*)w11599, "stationlife.js:148 all"},
{(const void*)w11716, "stationlife.js:263 hat"},
{(const void*)w11839, "shopthings.js:1 clamp"},
{(const void*)w11860, "shopthings.js:1 laptop"},
{(const void*)f12036, "weather.js:199 u"},
{(const void*)w12245, "shopthings.js:86 turbo"},
{(const void*)w12399, "roaddust.js:22 roll"},
{(const void*)w12417, "roaddust.js:79 function"},
{(const void*)w12459, "light.js:51 function"},
{(const void*)w12548, "roadview.js:158 set3"},
{(const void*)w12816, "alpslittles.js:77 eisstock"},
{(const void*)w12876, "nevadaview.js:25 many"},
{(const void*)w12920, "nevadaview.js:172 function"},
{(const void*)w13029, "nevadaland.js:6 function"},
{(const void*)w13094, "nevadaland.js:152 kindOf5"},
{(const void*)w13102, "nevadaregions.js:6 dry"},
{(const void*)w13278, "nevadasights.js:146 fossilhall"},
{(const void*)w13284, "nevadasights.js:153 pivot"},
{(const void*)w13292, "nevadasights.js:159 grainbins"},
{(const void*)w13351, "nevadalittles.js:66 cairns"},
{(const void*)w13364, "nevadalittles.js:86 mascots"},
{(const void*)w13435, "nevadalittles.js:166 function"},
{(const void*)w13483, "nevadacity.js:56 canalpalace"},
{(const void*)w13586, "africaplants.js:35 function"},
{(const void*)w13688, "africalittles.js:68 each"},
{(const void*)w13692, "africalittles.js:73 fireside"},
{(const void*)w13827, "stalls.js:16 function"},
{(const void*)w13849, "stalls.js:42 K_"},
{(const void*)w13916, "africamarket.js:78 function"},
{(const void*)w13917, "africamarket.js:81 loading"},
{(const void*)w13929, "asiaview.js:13 lines"},
{(const void*)w13954, "asiaview.js:47 inside7"},
{(const void*)w13976, "asiaview.js:65 areca"},
{(const void*)w13996, "asiaview.js:80 function"},
{(const void*)f14017, "asiaview.js:242 rise"},
{(const void*)f14018, "asiaview.js:246 x"},
{(const void*)w14128, "asiaplaces.js:16 toddy"},
{(const void*)w14275, "africaplaces.js:136 bowl"},
{(const void*)w14290, "africaplaces.js:150 ksar"},
{(const void*)w14347, "africaplaces.js:219 minttea"},
{(const void*)w14428, "asiabazaar.js:8 sit"},
{(const void*)w14476, "asiabazaar.js:54 stalls"},
{(const void*)w14617, "floridaview.js:165 function"},
{(const void*)f14652, "floridaview.js:203 rail_"},
{(const void*)f15108, "moonstamp.js:66 W9"},
{(const void*)w15121, "moonstamp.js:82 tree"},
{(const void*)w15152, "moontown.js:46 sport"},
{(const void*)w15170, "moontown.js:66 boat"},
{(const void*)w15196, "moontown.js:98 class"},
{(const void*)w15199, "moontown.js:102 juggler"},
{(const void*)w15242, "mooncity.js:16 may"},
{(const void*)w15246, "mooncity.js:43 haze"},
{(const void*)w15410, "moonrest.js:9 function"},
{(const void*)w15493, "dream.js:11 upTo"},
{(const void*)w15522, "japankit.js:16 fireworks"},
{(const void*)f15551, "japankit.js:74 post2"},
{(const void*)f15696, "japanplaces.js:35 X"},
{(const void*)f15707, "japanplaces.js:41 hill2"},
{(const void*)w15771, "japanlittles.js:5 add8"},
{(const void*)w15790, "japanlittles.js:40 neon"},
{(const void*)w15827, "japanlittles.js:81 tanukis"},
{(const void*)w15957, "japan.js:39 species"},
{(const void*)w16170, "roofs.js:77 function"},
{(const void*)w16205, "rails.js:19 function"},
{(const void*)w16334, "sites.js:118 steps"},
{(const void*)w16346, "sites.js:137 odds"},
{(const void*)w16596, "moon.js:112 function"},
{(const void*)f16661, "moon.js:155 at19"}, {(const void*)w16661, "moon.js:155 at19"},
{(const void*)f16690, "moon.js:159 A3"},
{(const void*)w16703, "moon.js:162 function"},
{(const void*)w16704, "moon.js:162 o"},
{(const void*)f16722, "moon.js:173 left"},
{(const void*)w16727, "moon.js:180 function"},
{(const void*)f17062, "scene.js:210 cut3"},
{(const void*)w17155, "scene.js:294 function"},
{(const void*)w17163, "scene.js:297 function"},
{(const void*)w17164, "scene.js:297 function"},
{(const void*)w17185, "scene.js:325 over"},
{(const void*)w17226, "scene.js:380 function"},
{(const void*)w17279, "scene.js:462 bare"},
{(const void*)w17296, "sky.js:12 paint"},
{(const void*)w17373, "solid.js:168 turnOf3"},
{(const void*)f17453, "maker.js:18 air"}, {(const void*)w17453, "maker.js:18 air"},
{(const void*)w17542, "moonview.js:7 constructor"},
{(const void*)w17587, "moonview.js:99 function"},
{(const void*)w17666, "others.js:63 glow"},
{(const void*)w17683, "fall.js:37 trail"},
{(const void*)w17695, "rear.js:35 css6"},
{(const void*)w17702, "hall.js:6 before"},
{(const void*)w17718, "view.js:10 stamp"},
{(const void*)w17719, "view.js:12 soil_"},
{(const void*)w17780, "view.js:90 function"},
{(const void*)w17893, "glass.js:16 drop"},
{(const void*)w17925, "fork.js:3 clamp19"},
{(const void*)w17960, "scene.js:127 scratch"},
{(const void*)w18049, "scene.js:402 kicked"},
{(const void*)w18077, "scene.js:548 sail"},
{(const void*)w18172, "ride.js:11 wants"},
{(const void*)w18203, "ride.js:69 ahead"},
{(const void*)w18204, "ride.js:80 function"},
{(const void*)w18293, "profile.js:12 function"},
{(const void*)w18347, "garage.js:67 function"},
{(const void*)w18348, "garage.js:67 function"},
{(const void*)w18369, "ground.js:22 wetShare"},
{(const void*)w18443, "wheel.js:34 step"},
{(const void*)w18447, "wheel.js:66 stop"},
{(const void*)w18461, "pace.js:31 drive"},
{(const void*)w18501, "eveningroad.js:5 away"},
{(const void*)w18538, "evening.js:31 start"},
{(const void*)w18668, "crowd.js:290 function"},
{(const void*)w18709, "surroundlife.js:39 function"},
{(const void*)w18822, "surroundlife.js:159 function"},
{(const void*)w18893, "surroundlife.js:210 function"},
{(const void*)w19179, "station.js:130 stopMusic"},
{(const void*)w19221, "station.js:207 function"},
{(const void*)f19232, "station.js:225 rnd5"},
{(const void*)w19425, "stage.js:120 function"},
{(const void*)w19465, "venue.js:39 mood"},
{(const void*)w19517, "venue.js:119 function"},
{(const void*)w19536, "venue.js:128 function"},
{(const void*)w19704, "reins.js:35 ashore"},
{(const void*)w19780, "tour.js:45 depart"},
{(const void*)w19857, "tour.js:233 strip6"},
{(const void*)w19893, "tour.js:294 function"},
{(const void*)f19904, "tour.js:312 wide_"},
{(const void*)w19916, "tilt.js:13 constructor"},
{(const void*)w19930, "jpg.js:24 function"},
{(const void*)w19942, "hello.js:20 pic2"},
{(const void*)w20006, "pad.js:16 function"},
{(const void*)w20016, "pad.js:35 yes"},
{(const void*)w20065, "track.js:11 constructor"},
{(const void*)w20136, "yearday.js:4 monthOf"},
{(const void*)w20158, "story.js:41 none"},
{(const void*)w20165, "story.js:57 none"},
{(const void*)w20168, "story.js:67 ask"},
{(const void*)w20173, "story.js:75 lines"},
{(const void*)w20230, "story.js:179 log"},
{(const void*)w20241, "story.js:208 ask"},
{(const void*)w20261, "story.js:240 tease"},
{(const void*)w20347, "story.js:372 none"},
{(const void*)w20393, "story.js:446 lines"},
{(const void*)w20590, "career.js:408 function"},
{(const void*)w20714, "career.js:555 function"},
{(const void*)w20749, "career.js:580 gear"},
{(const void*)w20763, "career.js:593 function"},
{(const void*)w20798, "career.js:639 on"},
{(const void*)w20872, "career.js:926 refsOf"},
{(const void*)w20911, "career.js:991 pits"},
{(const void*)w20928, "career.js:1009 function"},
{(const void*)w21099, "careerrun.js:102 rival"},
{(const void*)w21215, "shopmarta.js:40 function"},
{(const void*)w21286, "shopunder.js:9 heightFor"},
{(const void*)w21297, "shopollie.js:12 fits"},
{(const void*)w21327, "shopollie.js:84 function"},
{(const void*)w21359, "shopollie.js:108 function"},
{(const void*)w21373, "shopollie.js:118 lidAt"},
{(const void*)w21410, "shopollie.js:181 function"},
{(const void*)w21419, "shopollie.js:183 function"},
{(const void*)w21474, "shopdrive.js:1 HIGH"},
{(const void*)w21508, "shopdrive.js:62 function"},
{(const void*)w21547, "shophome.js:29 trestle"},
{(const void*)w21612, "shophome.js:122 function"},
{(const void*)w21632, "shophome.js:134 function"},
{(const void*)w21675, "shopshed.js:5 things"},
{(const void*)w21711, "shopshed.js:67 still"},
{(const void*)w21748, "shopshed.js:109 view"},
{(const void*)w21903, "shoplife.js:37 function"},
{(const void*)w21911, "shoplife.js:38 function"},
{(const void*)w22164, "shopview.js:25 function"},
{(const void*)w22276, "shopbig.js:67 title"},
{(const void*)w22294, "shopfilm.js:40 open"},
{(const void*)w22307, "shopfilm.js:57 line7"},
{(const void*)w22391, "firstplaces.js:142 cam"},
{(const void*)w22425, "firstevening.js:43 put"},
{(const void*)w22446, "firstevening.js:79 layout"},
{(const void*)w22474, "firstevening.js:147 calendar"},
{(const void*)w22487, "firstevening.js:166 key"},
{(const void*)w22584, "tin.js:109 function"},
{(const void*)w22698, "weekcard.js:97 heardrival"},
{(const void*)w22734, "weekcard.js:122 back"},
{(const void*)w22751, "weekcard.js:132 before"},
{(const void*)w22827, "weekcard.js:182 function"},
{(const void*)f22895, "storyart.js:37 at19"},
{(const void*)w22900, "storyart.js:40 function"},
{(const void*)w22948, "storyart.js:90 stopped"},
{(const void*)w23148, "storyart.js:189 function"},
{(const void*)w23212, "storyart.js:210 live"},
{(const void*)w23354, "roadpages.js:32 function"},
{(const void*)w23431, "roadcards.js:68 back"},
{(const void*)f23433, "roadcards.js:70 shake"},
{(const void*)w23550, "careerview.js:110 function"},
{(const void*)w23567, "careerview.js:134 draw"},
{(const void*)w23594, "careerview.js:157 function"},
{(const void*)w23659, "careerview.js:226 shifting"},
{(const void*)w23729, "storyvoice.js:22 over"},
{(const void*)w23771, "main.js:93 function"},
{(const void*)w23851, "main.js:279 pull"},
{(const void*)w23966, "main.js:383 isOn"},
{(const void*)w23971, "main.js:386 calLine"},
{(const void*)w23986, "main.js:398 function"},
{(const void*)w24035, "main.js:435 function"},
{(const void*)w24061, "main.js:454 learn2"},
{(const void*)w24129, "main.js:516 function"},
{(const void*)w24192, "main.js:557 hereFirst"},
{(const void*)w24240, "main.js:620 writes"},
{(const void*)w24253, "main.js:623 lineOf"},
{(const void*)w24291, "main.js:634 function"},
{(const void*)w24295, "main.js:635 function"},
{(const void*)w24342, "main.js:819 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
